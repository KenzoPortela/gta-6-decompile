#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"

void sub_1401fec90(struct class_1465f1cc0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_1401fed20(a1->f0x1d0_32, a1->f0x478_32);
    v2 = (uint32_t)sub_1401fed20(a1->f0x120_32, a1->f0x470_32);
    sub_1401fed50((void *)a1 + 56, (void *)a1 + 60, a2, a3, v2, (uint32_t)v1);
    return;
}

uint128_t sub_1401fed20(uint128_t a1, uint128_t a2)
{
    return sub_1401fed40(a2, a1);
}

uint128_t sub_1401fed40(uint128_t a1, uint128_t a2)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), a2, a1);
}

void sub_1401fed50(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a5;
    v2 = a6;
    local_24 = as_u32(a4);
    local_28 = as_u32(a3);
    sub_1401fedb0(&local_28, &local_24, v1, v2);
    *(uint32_u *)a1 = local_28;
    *(uint32_u *)a2 = local_24;
    return;
}

void sub_1401fedb0(void *a1, void *a2, uint128_t a3, float a4)
{
    uint32_t local_4;

    local_4 = 0;
    sub_1401fede0(a1, a2, &local_4, a3, a4);
    return;
}

void sub_1401fede0(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v6, v7, v9, v10, v11, v12;
    uint128_t v2, v3, v4, v5, v8, v13, v14;

    v1 = as_f32(a5);
    v2 = *(uint32_u *)a1;
    v3 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)a2, 0, 4, 2, 3), (uint128_t)*(uint32_u *)a3, 0, 1, 4, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    if (!(a4 > as_f32((uint32_t)v8))) {
        v9 = 1.0f - (a4 + v1);
        if (v9 != 0.0f) {
            v10 = as_f32((uint32_t)v8) - a4;
            if (v10 != 0.0f) {
                v11 = v10 / v9;
                v12 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32)));
            } else {
                v12 = 0.0f;
            }
        } else {
            v12 = 0.0f;
        }
        v13 = (uint128_t)as_u32(v12 / as_f32((uint32_t)v8));
        v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v3, v2, 0, 1, 2, 4));
        *(uint32_u *)a1 = v14;
        *(uint32_u *)a2 = (uint32_t)(v14 >> 32);
        *(uint32_u *)a3 = (uint32_t)(v14 >> 64);
    } else {
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a1 = 0;
    }
    return;
}
