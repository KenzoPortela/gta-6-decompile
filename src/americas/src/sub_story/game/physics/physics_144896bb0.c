#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4050.h"

void sub_144896bb0(struct s_144896bb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v17, v19, v21, v22, v26, v29, v31;
    float v7, v8, v9, v15, v16, v18, v20, v23, v24, v25, v27, v28, v30, v32, v33, v34;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    sub_1402a4050(a1);
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)((void *)a1 + 16);
    v6 = *(uint128_t *)((void *)a1 + 32);
    v7 = a1->f0x8_f32;
    v8 = a1->f0x18_f32;
    v9 = a1->f0x24_f32;
    v10 = v_fsub32x4(v5, v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v4), v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v16 = a1->f0x14_f32;
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) / v15);
    v18 = a1->f0x28_f32;
    v19 = v_fadd32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v4)));
    v20 = a1->f0x4_f32;
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32))) * f32_sqrt(v15);
    v26 = v_fadd32x4(v5, v4);
    v27 = v25 * 0.083333336f;
    v28 = v25 * -0.041666668f;
    v29 = v_fmuladd32x4(v6, v_fadd32x4(v26, v6), v_fmuladd32x4(v26, v5, v_fmul32x4(v4, v4)));
    v30 = v27 * as_f32((uint32_t)v29);
    v31 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_shuffle32x4(v29, v29, 1, 2, 6, 7));
    v32 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
    v33 = as_f32((uint32_t)v6) + as_f32((uint32_t)v4);
    *(float_u *)a2 = as_f32((uint32_t)v31) + v32;
    *(float_u *)a3 = v30 + v32;
    v34 = as_f32((uint32_t)v6) + as_f32((uint32_t)v5);
    *(float_u *)a4 = v30 + as_f32((uint32_t)v31);
    *(float_u *)v1 = v28 * f32_fma(2.0f, f32_fma(v9, as_f32((uint32_t)v6), f32_fma(v16, as_f32((uint32_t)v5), v20 * as_f32((uint32_t)v4))), f32_fma(v9, as_f32((uint32_t)v26), f32_fma(v16, v33, v34 * v20)));
    *(float_u *)v2 = v28 * f32_fma(2.0f, f32_fma(v18, as_f32((uint32_t)v6), f32_fma(v8, as_f32((uint32_t)v5), v7 * as_f32((uint32_t)v4))), f32_fma(v18, as_f32((uint32_t)v26), f32_fma(v8, v33, v34 * v7)));
    *(float_u *)v3 = v28 * f32_fma(2.0f, f32_fma(v18, v9, f32_fma(v8, v16, v7 * v20)), f32_fma(v18, as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)), f32_fma(v8, v9 + v20, (v9 + v16) * v7)));
    return;
}
