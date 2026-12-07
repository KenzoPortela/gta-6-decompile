#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f6a7c0.h"

uint32_t sub_144f6a7c0(struct s_144f6a7c0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v8, v9, v10, v12, v13;
    float v4, v5, v6, v7, v11, v14, v15, v16;
    int32_t v17, v18;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
    if (0.0001f > v6) {
        v7 = 0.0001f;
    } else {
        v7 = v6;
    }
    v8 = v_fmul32x4(v_shuffle32x4(v1, 0, 0, 1, 2, 7), *(uint128_u *)((void *)a1 + 352));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint128_t)as_u32(1.0f / v7);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) / a1->f0x150_f32;
    v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff);
    if (0.0f > v11) {
        v11 = 0.0f;
    }
    v15 = a1->f0x144_f32;
    v16 = f32_fma(-f32_min_x86(v11, 1.0f), v14, v15) / (v15 - a1->f0x148_f32);
    if (__builtin_expect(!!(0.0f > v16), 0)) {
        v16 = 0.0f;
    }
    v17 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log2f(f32_round_floor(v6 * a1->f0x130_f32 * f32_fma(f32_min_x86(v16, 1.0f), a1->f0x14c_f32, 1.0f))))));
    v18 = v17 > 8 ? v17 : 8;
    return v18 < 15 ? v18 : 15;
}
