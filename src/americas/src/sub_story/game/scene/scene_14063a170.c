#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"

void sub_14063a170(struct s_14063a170_0 *a1, void *a2, float a3)
{
    struct s_14063a170_32 *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10;
    float v5, v6, v11;
    void *v12;

    v1 = (struct s_14063a170_32 *)a1->f0xe0_64;
    if (v1->f0x13c_8 == 1) {
        v2 = *(uint128_t *)a2;
        if (v1->f0x13d_8 != 1 || (a1->f0x10d_8 & 1) != 0) {
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = sub_14063a2a0((void *)v1 + 316, v1->f0x20_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32));
            v8 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v7) * a3 * a1->f0x12c_f32 * a1->f0xd0_f32 * as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32) & 0x3f800000));
            v12 = (void *)a1 + 176;
            *(uint128_t *)v12 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 32), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), *(uint128_u *)v12);
        }
    }
    return;
}

float sub_14063a2a0(struct s_14063a2a0_0 *a1, float a2, uint128_t a3)
{
    uint32_t v1, v8;
    uint128_t v2, v3, v4;
    float v5, v6, v7, v9;

    v1 = a1->f0x14_32;
    v2 = powf(a3, v1);
    v3 = powf(a2 * a1->f0x4_f32, v1);
    v4 = powf(a2 * a1->f0x8_f32, v1);
    v5 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3);
    v6 = a1->f0xc_f32;
    v7 = a1->f0x10_f32;
    if (!(v5 >= 1e-6f)) {
        v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= as_f32((uint32_t)v2)), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(v6));
    } else {
        v9 = (as_f32((uint32_t)v2) - as_f32((uint32_t)v3)) / v5;
        v8 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v7 - v6, v6));
    }
    return as_f32(v8);
}
