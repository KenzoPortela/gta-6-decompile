#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445147c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_140a03eb0.h"
#include "americas/src/sub_story/game/camera/camera_1440f9030.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_1445147c0(uint8_t a1, struct s_1440f9030_1 *a2)
{
    struct s_1445147c0_32 *v1;
    struct s_1445147c0_33 *v2;
    struct s_1440f9030_0 *v3;

    v1 = (struct s_1445147c0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_1445147c0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440f9030_0 *)v2->f0x10e0_64;
            if (v3 != NULL) {
                return sub_1440f9030(v3, a2);
            }
        }
    }
    return 0;
}
