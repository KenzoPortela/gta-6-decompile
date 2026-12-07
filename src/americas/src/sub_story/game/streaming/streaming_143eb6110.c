#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb6110.h"

int8_t sub_143eb6110(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21;
    float v12, v13, v14, v15;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a2;
    v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v14 = f32_fma(v13, f32_fma(a4, a4, -as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), v12 * v12);
    if (!(0.0f > v14)) {
        v15 = as_f32(as_u32(as_f32((uint32_t)-(int32_t)(0.0f < v14) & as_u32(f32_sqrt(v14))) + v12) ^ 0x80000000) / v13;
        *(float_u *)v3 = v15;
        v16 = v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), *(uint128_u *)a1);
        *(uint128_t *)v2 = v16;
        v17 = v_fsub32x4(v16, *(uint128_u *)a3);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        *(uint128_t *)v1 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    }
    return !(0.0f > v14);
}
