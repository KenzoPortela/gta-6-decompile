#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420be840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420be840(struct s_145234970_0 *a1, struct s_145392fe0_0 *a2)
{
    uint32_t v1;
    uint8_t local_50[24];
    uint8_t local_38[28];

    *(uint64_u *)local_50 = 0x4096b852c096b852;
    *(uint32_u *)&local_50[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_38[12] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)&local_50[12] = 0x200000006;
    *(uint32_u *)&local_50[20] = 1;
    v1 = (uint32_t)(sub_145234970(a1, 0, 0) == 0) + 13;
    sub_1453a0550(local_38, 2, v1, 1);
    sub_145392fb0(a2, local_50, 1);
    return;
}
