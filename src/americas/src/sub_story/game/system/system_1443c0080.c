#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c0080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443c0080(struct s_1443c0080_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 8) = 0;
        v1 = 576;
        v2 = 0x1000000;
    } else {
        v1 = a1->f0x0_32 | 0x240;
        v2 = a1->f0x4_32 | 0x1000000;
    }
    a1->f0x4_32 = v2;
    v3 = a2 == 0 ? v1 : v1 | 0x4000000;
    a1->f0x0_32 = a3 == 0 ? v3 : v3 | 0x40000;
    return;
}
