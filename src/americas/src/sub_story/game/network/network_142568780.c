#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142568780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b28d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142568780(void *a1, struct s_142568780_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint8_t local_74[12];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 != NULL) {
        if (a2->f0x8_64 >= 16) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)local_74 = 0;
                *(uint32_u *)&local_74[8] = 0;
            }
            sub_144f3ec10(local_74);
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            local_68 = *(uint128_t *)((a2->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_68, local_58);
            v1 = ((uint64_t)local_74 & 0xffffffffffffff00) | (uint8_t)(sub_14103db80(local_58, local_74, 0, local_48) == 0);
        }
    }
    v2 = *(uint64_u *)a1;
    if ((uint8_t)sub_1407b28d0(a2, v2) != 0) {
        if ((uint8_t)sub_142568530(a2->f0x8_64, v2) == 0) {
            if ((uint8_t)sub_142568480(a2->f0x16c_32) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & a2->f0x20_8);
            }
        }
    }
    return 0;
}
