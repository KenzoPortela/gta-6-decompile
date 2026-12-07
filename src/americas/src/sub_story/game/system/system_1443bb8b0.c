#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bb8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443bb8b0(struct s_1443bb8b0_0 *a1, struct s_1443bb8b0_1 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)((void *)a1 + 4) = *(uint128_u *)((void *)a2 + 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x14_64 = 0;
    }
    a1->f0x14_64 = a2->f0x14_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x40_64 = a2->f0x40_64;
    return;
}
