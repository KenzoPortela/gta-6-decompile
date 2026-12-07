#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145bd8d00.h"

int32_t sub_141dd2830(struct class_1466582e0 *a1, uint64_t a2)
{
    float v1;
    struct s_141dd2830_33 *v2;
    uint32_t v3;
    struct s_141dd2830_36 *v4;

    v1 = a1->f0xd8_f32;
    v2 = (struct s_141dd2830_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 > *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) && (a1->f0x6a8_8 & 0x40) != 0) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_141dd2830_36 *)sub_1450f21c0(v3);
        if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) == 0) {
            if ((*(uint8_t *)(sub_144fa1860(v3) + 3648) & 8) != 0) {
                return sub_145bd8d00(v2, a2);
            }
        }
    }
    return 0;
}
