#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8e7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143c8e7f0_0 *sub_143c8e7f0(struct s_143c8e7f0_0 *a1)
{
    a1->f0x0_64 = 0xbf800000bf800000;
    a1->f0x8_32 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f80000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x30_32 = 0;
    a1->f0x80_32 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x1c_32 = 0;
    return a1;
}
