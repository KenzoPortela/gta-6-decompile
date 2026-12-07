#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1412e6720_0 *sub_1412e66f0(void)
{
    struct s_1412e6720_0 *v1;

    v1 = (struct s_1412e6720_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(496, 16);
    if (v1 != NULL) {
        sub_1412e6720(v1);
    }
    return v1;
}

struct s_1412e6720_0 *sub_1412e6720(struct s_1412e6720_0 *a1)
{
    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_64 = 0;
    }
    a1->f0x10_64 = 0;
    *(uint64_u *)((void *)a1 + 24) = 0xbf80000042c80000;
    *(uint64_u *)((void *)a1 + 32) = 0x4100000040000000;
    a1->f0x28_64 = 0xc1000000;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x90_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0xac_64 = 0xbf800000bf800000;
    a1->f0xb4_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 256) = 0;
    a1->f0x110_32 = 0;
    *(uint128_t *)((void *)a1 + 304) = 0;
    a1->f0x140_64 = 0;
    *(uint128_t *)((void *)a1 + 352) = 0;
    a1->f0x170_64 = 0;
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 412) = v256(0, 0, 0, 0);
    a1->f0x1e1_16 = 1;
    a1->f0x1e4_32 = 0;
    return a1;
}
