#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437600f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1437600f0_0 *sub_1437600f0(struct s_1437600f0_0 *a1)
{
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 68) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 304) = 0;
        *(uint128_u *)((void *)a1 + 292) = 0;
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x208_64 = 0;
    a1->f0x210_32 = 0;
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x290_64 = 0;
    a1->f0x298_32 = 0;
    a1->f0x2dc_32 = 0;
    a1->f0x310_32 = 0;
    return a1;
}
