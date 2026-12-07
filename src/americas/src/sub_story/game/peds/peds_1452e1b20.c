#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1452e1b20_0 *sub_1452e1b20(struct s_1452e1b20_0 *a1)
{
    uint64_t v1, v2;

    sub_145071840(a1);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    a1->f0x8c_32 = 1000;
    a1->f0x90_64 = 0xbf800000bf800000;
    a1->f0xa8_64 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xb0_8 = 1;
    a1->f0xb4_32 = 0xbf800000;
    a1->f0xd0_64 = 0;
    a1->f0xf8_64 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xc8_32 = 0;
    *(uint128_t *)((void *)a1 + 224) = 0;
    a1->f0xf0_8 = 0;
    *(uint64_u *)((void *)a1 + 256) = 0xbf8000003f800000;
    *(uint64_u *)((void *)a1 + 264) = 0;
    a1->f0x110_64 = 0xbf80000000000000;
    a1->f0x118_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 296) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 284) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x148_32 = 0;
    }
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x15c_8 = 0;
    *(uint128_t *)((void *)a1 + 352) = 0;
    *(uint128_u *)((void *)a1 + 363) = 0;
    a1->f0x17b_8 = 1;
    a1->f0x17c_64 = 0xbf80000000000000;
    a1->f0x184_32 = 0;
    a1->f0x188_8 = 0;
    a1->f0x18c_64 = 0;
    *(uint128_t *)((void *)a1 + 416) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1b0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1b8_64 = 0;
    }
    *(uint128_t *)((void *)a1 + 448) = 0;
    return a1;
}
