#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454f7120.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"

void sub_1454f7120(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v20, v25, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37;
    uint64_t v12, v13, v21, v22, v24;
    float v17, v18, v23, v27;
    uint8_t local_c8[48];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    if (v4 == NULL) {
        if (a1 < 1) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (uint128_t)as_u32(a4);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (uint64_t)(uint32_t)a1 << 4;
            v13 = 0;
            v5 = 0;
            v6 = 0;
            v9 = 0;
            v7 = 0;
            v8 = 0;
            do {
                v14 = v_fmul32x4(v11, *(uint128_u *)(a2 + v13));
                v15 = v_fmul32x4(v11, *(uint128_u *)(a3 + v13));
                v13 = v13 + 16;
                v16 = (uint32_t)v14;
                v5 = v_fadd32x4(v14, v5);
                v6 = v_fadd32x4(v15, v6);
                v9 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9);
                v7 = v_fmuladd32x4(v15, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v7);
                v8 = v_fmuladd32x4(v15, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v8);
            } while (v12 != v13);
        }
        v17 = (float)a1;
        v18 = v17;
    } else {
        if (a1 < 1) {
            v17 = 0.0f;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
        } else {
            v19 = (uint128_t)as_u32(a4);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = (uint64_t)(uint32_t)a1 << 2;
            v22 = 0;
            v17 = 0.0f;
            v7 = 0;
            v5 = 0;
            v6 = 0;
            v9 = 0;
            v8 = 0;
            do {
                v23 = *(float_u *)(v4 + v22);
                v24 = v22 << 2;
                v25 = v_fmul32x4(v20, *(uint128_u *)(a2 + v24));
                v26 = v_fmul32x4(v20, *(uint128_u *)(a3 + v24));
                v22 = v22 + 4;
                v27 = as_f32((uint32_t)-(int32_t)(0.0f < v23) & as_u32(1.0f / v23));
                v17 = v27 + v17;
                v28 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
                v7 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v7);
                v5 = v_fmuladd32x4(v28, v25, v5);
                v6 = v_fmuladd32x4(v26, v28, v6);
                v29 = (uint32_t)v25;
                v9 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v9);
                v8 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v8);
            } while (v21 != v22);
        }
        v18 = (float)a1;
    }
    v30 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v17), insert128(0x3f800000, as_u32(1.0f / v17), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fmul32x4(v31, v5);
    v33 = v_fmul32x4(v31, v6);
    v34 = (uint128_t)as_u32(as_f32((uint32_t)v32) * v18);
    v35 = v_fneg32x4(v_fmul32x4(v33, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    *(uint128_t *)local_c8 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v9);
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v7);
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v8);
    sub_1452a7a60(local_c8, v3);
    v36 = (uint128_t)as_u32(1.0f / a4);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    *(uint128_t *)v2 = v_fmul32x4(v32, v37);
    *(uint128_t *)v1 = v_fmul32x4(v33, v37);
    return;
}
