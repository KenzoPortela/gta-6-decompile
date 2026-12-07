#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140880f20.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

void sub_140880f20(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    float v4, v17, v18, v19, v23, v24, v25, v26, v27, v28;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v4 = as_f32(a5);
    v5 = v_fsub32x4(v1, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v8) > 0.001f)) {
        v9 = 0;
    } else {
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v2), v5), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v9 = insert128(v12, as_u32(as_f32((uint32_t)v12) / as_f32((uint32_t)v8)), 0, 32);
    }
    v13 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    v14 = (uint32_t)v13;
    v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v5, v_fsub32x4(v2, v3));
    v16 = v_fmul32x4(v15, v15);
    if (__builtin_expect(!!(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), 0)) {
        v17 = as_f32(rsqrtss((uint32_t)v8));
        v18 = v17 * -0.5f;
        v19 = f32_fma(v17, as_f32((uint32_t)v8) * v17, -3.0f);
        local_d8 = *(uint128_t *)a6;
        sub_1452445a0(local_c8, &local_d8);
        v20 = *(uint128_t *)local_c8;
        v21 = *(uint128_t *)&local_c8[16];
        v22 = *(uint128_t *)&local_c8[32];
        v23 = as_f32((uint32_t)v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v8)), 0, 32), insert128(v8, as_u32(v19 * (v18 * 0.1f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v13) - v23) || !(as_f32((uint32_t)v13) + v23 > 0.5f)), 0)) {
            if (!(0.5f > as_f32((uint32_t)v13))) {
                if (!(as_f32((uint32_t)v13) > 0.5f)) {
                    v24 = 0.1f;
                    v25 = 0.1f;
                } else {
                    v26 = as_f32((uint32_t)v13) + -0.5f;
                    if (v26 != 0.0f) {
                        v27 = v26 + v26;
                        v24 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3dcccccd, as_u32(f32_fma(-f32_min_x86(1.0f, v27), 0.1f, 0.1f)), 0, 32)));
                    } else {
                        v24 = 0.1f;
                    }
                    v25 = (0.1f - v24) / as_f32((uint32_t)v13) + v24;
                }
            } else {
                if (f32_lessgreater(as_f32((uint32_t)v13), 0.0f) || f32_unordered(as_f32((uint32_t)v13), 0.0f)) {
                    v28 = as_f32((uint32_t)v13) + as_f32((uint32_t)v13);
                    v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28) * 0.1f));
                } else {
                    v25 = 0.0f;
                }
                v24 = (0.1f - v25) / (1.0f - as_f32((uint32_t)v13)) + v25;
            }
        } else {
            v24 = 0.1f;
            v25 = 0.1f;
        }
        v29 = v_shuffle32x4(v20, v22, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v32 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
        v34 = (uint32_t)v3;
        v35 = (uint32_t)v2;
        v36 = v_fmuladd32x4(v31, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32)));
        v37 = v_fneg32x4(v32);
        v38 = v_fneg32x4(v33);
        v39 = (uint32_t)v1;
        v40 = v_fmuladd32x4(v31, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v36))));
        v41 = (uint32_t)v40;
        v42 = v_fmuladd32x4(v31, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v36))));
        v43 = (uint128_t)as_u32(f32_max_x86(v24, as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3))));
        v44 = (uint32_t)v42;
        v45 = (uint128_t)as_u32(f32_max_x86(v25, as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3))));
        v2 = v_fmuladd32x4(v22, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v3)));
        v1 = v_fmuladd32x4(v22, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v3)));
    }
    *(uint128_t *)a1 = v2;
    *(uint128_t *)(a1 + 16) = v1;
    return;
}
