#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141473ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141473ac0_0 *sub_141473ac0(struct s_141473ac0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615da40;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x24_16 = 1;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0;
    *(v256_u *)((void *)a1 + 88) = v1;
    *(uint64_u *)((void *)a1 + 120) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 128) = 0xbf800000bf800000;
    a1->f0x88_64 = 0xffffffff00000000;
    a1->f0x90_32 = 0x1010001;
    a1->f0x94_16 = 0;
    a1->f0x96_8 = 0;
    a1->f0x98_64 = 0xbf800000bf800000;
    a1->f0xa0_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 164) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 188) = v256(0, 0, 0, 0);
    a1->f0xdc_64 = 0xffffff;
    a1->f0xe4_16 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xec_64 = 0x3f80000000000000;
    a1->f0xf4_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 248) = 0;
    a1->f0x108_64 = 0;
    *(uint64_u *)((void *)a1 + 272) = 0x3f800000bf800000;
    *(uint64_u *)((void *)a1 + 280) = 0x3d4ccccdbf800000;
    a1->f0x120_64 = 0xbf80000040200000;
    *(uint128_u *)((void *)a1 + 296) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 312) = 0;
    }
    *(uint128_u *)((void *)a1 + 328) = 0;
    return a1;
}
