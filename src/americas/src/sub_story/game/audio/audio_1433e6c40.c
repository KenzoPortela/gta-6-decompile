#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433e6c40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14201bb70.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

void sub_1433e6c40(struct s_1433e6c40_0 *a1, uint32_t a2)
{
    struct s_1433e6c40_32 *v1;
    struct s_1433e6c40_33 *v2;
    struct s_1433e6c40_34 *v3;

    a1->f0x8_32 = a2;
    a1->f0x4_32 = 0;
    if (a2 > 30) {
        return;
    }
    v1 = (struct s_1433e6c40_32 *)sub_14201bb70(a1->f0x0_32, a1->f0x10_64);
    if (v1 != NULL) {
        v2 = (struct s_1433e6c40_33 *)v1->f0xc8_64;
        if (v2 != NULL) {
            v3 = (struct s_1433e6c40_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                a1->f0x4_32 = (uint32_t)sub_144ee6940(v3->f0xd8_64, a2);
            }
        }
    }
    return;
}
