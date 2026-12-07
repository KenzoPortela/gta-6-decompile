#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c40c20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

void sub_140c40c20(uint16_t a1, struct s_140c40c20_1 *a2)
{
    struct s_140c40c20_32 *v1;
    double v2, v3;
    uint16_t v4, v5, v6;
    uint16_t local_3a;

    v1 = (struct s_140c40c20_32 *)sub_1451d3c50(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x80_f64;
    v3 = v1->f0x0_f64;
    sub_140c40d20(&local_3a, (void *)a2 + 80);
    v4 = local_3a;
    if ((uint8_t)sub_144ddb170(v4) != 0) {
        v5 = v4;
    } else {
        sub_140c40cf0(&local_3a);
        v6 = local_3a;
        if ((uint8_t)sub_144ddb170(v6) == 0) {
            v5 = v6;
        } else {
            sub_140c40d90(v1->f0x45e_16, v6, f64_max_x86(v2, v3 + 0.016));
            v5 = local_3a;
        }
    }
    if ((uint8_t)sub_144ddb170(v5) != 0) {
        sub_140c40e40(a2, &local_3a);
        v5 = local_3a;
    }
    sub_144ddb0c0(v5);
    return;
}
