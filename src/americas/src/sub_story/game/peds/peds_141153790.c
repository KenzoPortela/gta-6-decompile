#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141153790_0 *sub_141153790(struct s_141153790_0 *a1, struct s_141153790_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x28_32 = 0;
    }
    a1->f0x28_32 = a2->f0x38_32;
    a1->f0x2c_64 = 0xffffffff00000000;
    a1->f0x34_32 = 0xffffffff;
    a1->f0x4c_16 = 258;
    a1->f0x48_32 = 0;
    a1->f0x40_64 = (uint64_t)&g_146472588;
    sub_1411538f0((void *)a1 + 80);
    a1->f0xa0_64 = 0;
    a1->f0xa8_8 = a2->f0x35_8;
    a1->f0xa9_8 = a2->f0x3c_8;
    a1->f0xaa_8 = 0;
    a1->f0xab_8 = a2->f0x3d_8;
    a1->f0xac_8 = a2->f0x3e_8;
    a1->f0xb0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb8_64 = 0;
    v1 = a2->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x30_32;
        if (__builtin_expect(!!(v2 > -1), 0)) {
            a1->f0xb0_32 = 1;
            a1->f0x30_32 = v2;
        } else if (a2->f0x34_8 == 1) {
            *(v256_u *)a1 = *(v256_u *)((void *)a2 + 16);
        }
    } else {
        local_28 = *(uint128_t *)((void *)a2 + 32);
        local_38 = *(uint128_t *)((void *)a2 + 16);
        sub_141153990(a1, v1, a2->f0x48_64, &local_38, &local_28);
    }
    return a1;
}

struct s_1411538f0_0 *sub_1411538f0(struct s_1411538f0_0 *a1)
{
    uint32_t v1;

    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_16 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = a1->f0x38_32 | 0x40;
    } else {
        v1 = 64;
    }
    a1->f0x3c_16 = 256;
    a1->f0x3e_8 = 0;
    a1->f0x40_64 = 0xffffffff;
    a1->f0x48_64 = 0;
    a1->f0x38_32 = v1;
    return a1;
}

void sub_141153990(struct s_141153990_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    a1->f0xb0_32 = 2;
    a1->f0x2c_32 = a2;
    v2 = (void *)a1->f0xc8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 3)(v2, 1);
    }
    a1->f0xc8_64 = sub_141153a10(a3, VCALL(a3, 27)(a3));
    *(uint128_t *)a1 = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v1;
    return;
}
