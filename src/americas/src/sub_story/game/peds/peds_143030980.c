#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143030980(struct s_143030980_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint16_t v3;
    uint8_t local_34[17];
    uint8_t local_20[17];

    sub_141d458a0(local_34, a1->f0x8_64, a1->f0x0_64);
    *(uint8_t *)&local_34[15] = 1;
    v1 = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_20 = *(uint64_u *)local_34;
    *(uint32_u *)&local_20[8] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_20[12] = *(uint8_t *)&local_34[12];
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_20[12] = *(uint8_t *)&local_34[12];
    }
    v3 = *(uint16_u *)&local_34[14];
    *(uint8_t *)&local_20[13] = *(uint8_t *)&local_34[13];
    *(uint16_u *)&local_20[14] = v3;
    v4 = *(uint8_t *)&local_34[16];
    *(uint8_t *)&local_20[16] = v4;
    ((void (*)(FD_ANYARGS))sub_1418175e0)(local_20, v4);
    return;
}
