#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_141a7c3a0(struct s_141a7c3a0_0 *a1, struct class_1466e5550 *a2)
{
    a2->f0x8_32 = a1->f0x0_32;
    sub_141a7c3e0((void *)a1 + 16, (void *)a2 + 16);
    a2->f0xa0_32 = a1->f0x90_32;
    return;
}

void sub_141a7c3e0(struct s_141a7c3e0_0 *a1, struct s_141a7c3e0_1 *a2)
{
    struct s_141a7c3e0_32 *v1;
    uint32_t v2, v3, v7, v12;
    uint64_t v4, v5;
    void *v6;
    uint128_t v8, v9, v10, v11;

    a2->f0x0_8 = a1->f0x0_8;
    a2->f0x4_32 = a1->f0x4_32;
    v1 = (struct s_141a7c3e0_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x8_32 != 0) {
        v2 = 0;
        do {
            v3 = a2->f0xc_32;
            v4 = v1->f0x10_32 * v2;
            if (v3 != a2->f0x8_32) {
                v5 = v3;
            } else {
                sub_14571fe80((void *)a2 + 8, (v3 < 2 ? 1 : v3 >> 1) + v3);
                v5 = a2->f0xc_32;
            }
            v6 = (void *)a2->f0x10_64;
            v7 = v2 + 1;
            a2->f0xc_32 = v5 + 1;
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = *(uint32_u *)((void *)v1 + v4 + 40);
            v1 = (struct s_141a7c3e0_32 *)a1->f0x8_64;
            v2 = v7;
        } while (v2 < v1->f0x8_32);
    }
    a2->f0x18_32 = a1->f0x10_32;
    a2->f0x1c_32 = a1->f0x14_32;
    v8 = *(uint128_u *)((void *)a1 + 28);
    v9 = a1->f0x18_32;
    *(uint128_t *)((void *)a2 + 32) = v_shuffle32x4(v_shuffle32x4(insert128(v9, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    v10 = *(uint128_u *)((void *)a1 + 40);
    v11 = a1->f0x24_32;
    *(uint128_t *)((void *)a2 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v11, (uint64_t)v10, 64, 64), v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    a2->f0x40_32 = a1->f0x30_32;
    v12 = a1->f0x34_32;
    if (v12 != 0) {
        a2->f0x44_32 = v12;
    }
    a2->f0x48_8 = a1->f0x38_8;
    a2->f0x49_8 = a1->f0x39_8;
    a2->f0x4a_8 = a1->f0x3a_8;
    a2->f0x72_8 = a1->f0x3b_8;
    a2->f0x4c_32 = a1->f0x3c_32;
    a2->f0x50_8 = a1->f0x40_8;
    a2->f0x51_8 = a1->f0x41_8;
    *(uint128_t *)((void *)a2 + 96) = *(uint128_t *)((void *)a1 + 80);
    a2->f0x70_8 = a1->f0x60_8;
    a2->f0x71_8 = a1->f0x61_8;
    a2->f0x74_32 = a1->f0x64_32;
    a2->f0x78_32 = a1->f0x68_32;
    a2->f0x7c_32 = a1->f0x6c_32;
    a2->f0x80_8 = a1->f0x70_8;
    a2->f0x81_8 = a1->f0x71_8;
    a2->f0x84_32 = a1->f0x74_32;
    a2->f0x88_8 = a1->f0x78_8;
    a2->f0x8c_32 = a1->f0x7c_32;
    return;
}
