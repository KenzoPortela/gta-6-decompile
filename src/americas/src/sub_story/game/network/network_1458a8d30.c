#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8d30.h"

void sub_1458a8d30(struct s_1458a8d30_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32;
    float v4, v5, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a3;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > 0.0f) {
        v5 = f32_sqrt(v4);
        v6 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v7 = rcpps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v1);
        v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v10 = v_shuffle64x2(v8, v8, 1, 2);
        v11 = cosf(v5);
        v12 = sinf(v5);
        v13 = 1.0f - as_f32((uint32_t)v11);
        v14 = as_f32((uint32_t)v8) * v13;
        v15 = as_f32((uint32_t)v10) * as_f32((uint32_t)v12);
        v16 = as_f32((uint32_t)v9) * v14;
        v17 = as_f32((uint32_t)v10) * v14;
        v18 = as_f32((uint32_t)v10) * (as_f32((uint32_t)v9) * v13);
        v19 = as_f32((uint32_t)v9) * as_f32((uint32_t)v12);
        v20 = as_f32((uint32_t)v8) * as_f32((uint32_t)v12);
        v21 = a1->f0x24_32;
        v22 = a1->f0x0_32;
        v23 = v_shuffle32x4(v_shuffle32x4(insert128(v8, as_u32(f32_fma(v13, as_f32((uint32_t)v8) * as_f32((uint32_t)v8), as_f32((uint32_t)v11))), 0, 32), insert128(v9, as_u32(v16 + v15), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(v17 - v19), 0, 32), 0, 1, 4, 3);
        v24 = a1->f0x8_32;
        v25 = v_shuffle32x4(v_shuffle32x4(insert128(v9, as_u32(v16 - v15), 0, 32), insert128(v9, as_u32(f32_fma(v13, as_f32((uint32_t)v9) * as_f32((uint32_t)v9), as_f32((uint32_t)v11))), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(v18 + v20), 0, 32), 0, 1, 4, 3);
        v26 = a1->f0x18_32;
        v27 = a1->f0x28_32;
        v28 = v_shuffle32x4(v_shuffle32x4(insert128(v10, as_u32(v17 + v19), 0, 32), insert128(v10, as_u32(v18 - v20), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(f32_fma(v13, as_f32((uint32_t)v10) * as_f32((uint32_t)v10), as_f32((uint32_t)v11))), 0, 32), 0, 1, 4, 3);
        v29 = a1->f0x4_32;
        v30 = a1->f0x10_32;
        v31 = a1->f0x14_32;
        v32 = a1->f0x20_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    }
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a2;
    a1->f0x3c_32 = 0x3f800000;
    return;
}
