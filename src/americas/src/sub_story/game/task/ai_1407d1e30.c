#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1407d20b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1407d1e30_0 *sub_1407d1e30(struct s_1407d1e30_0 *a1)
{
    uint64_t v1, v2;
    v256_t v3;

    sub_1407d20b0((void *)a1 + 16);
    *(uint64_u *)((void *)a1 + 36) = 0;
    *(uint64_u *)((void *)a1 + 44) = 0xffffffffffffffff;
    a1->f0x34_64 = 0x1ffff0001ffff;
    a1->f0x3c_32 = 0x1ffff;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x78_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x80_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x84_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0x400000007;
    a1->f0x98_64 = 0x400000000;
    *(uint128_t *)((void *)a1 + 160) = 0;
    *(uint128_u *)((void *)a1 + 172) = 0;
    a1->f0xbc_64 = 0x10000000d;
    *(uint128_u *)((void *)a1 + 212) = 0;
    a1->f0x104_32 = 0x2020202;
    a1->f0x107_32 = 0x2020202;
    a1->f0x10c_32 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 272) = 0;
    sub_1401bd1f0((void *)a1 + 288, 0, 0);
    v3 = *(v256_t *)&g_1461653e0;
    a1->f0x130_32 = 0;
    *(uint128_u *)((void *)a1 + 312) = 0;
    *(v256_u *)((void *)a1 + 328) = v3;
    *(uint64_u *)((void *)a1 + 360) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 368) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 376) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 384) = 0xffffffffffffffff;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0xffff0000;
    a1->f0x194_8 = 0;
    a1->f0x199_8 = 1;
    a1->f0x195_32 = 0x1010101;
    a1->f0x19a_64 = 0x101000000;
    a1->f0x1a2_8 = 1;
    a1->f0x1a3_32 = 0;
    a1->f0x1a7_8 = 0;
    a1->f0x1a8_32 = 0x1000001;
    a1->f0x1ac_16 = 0;
    a1->f0x1ae_8 = 1;
    a1->f0x1af_64 = 0;
    a1->f0x1b7_16 = 256;
    a1->f0x1b9_32 = 0;
    a1->f0x1bd_16 = 256;
    a1->f0x1bf_64 = 0;
    a1->f0x1c7_8 = 0;
    a1->f0x1c8_8 = a1->f0x1c8_8 & 0xf8;
    a1->f0x1cc_8 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x80_8 = 255;
    return a1;
}
