#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140880f20.h"
#include "unsorted/1452445a0.h"

uint128_t sub_140880f20(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    float v4, v13, v18, v22, v23, v24, v25, v26, v27;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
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
    v13 = v4 * v4;
    v14 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5, v_fsub32x4(v2, v3));
    v17 = v_fmul32x4(v16, v16);
    if (v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
        v18 = as_f32(rsqrtss((uint32_t)v8));
        local_d8 = *(uint128_t *)a6;
        sub_1452445a0(local_c8, &local_d8);
        v19 = *(uint128_t *)local_c8;
        v20 = *(uint128_t *)&local_c8[16];
        v21 = *(uint128_t *)&local_c8[32];
        v22 = as_f32((uint32_t)v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v8)), 0, 32), insert128(v8, as_u32(f32_fma(v18, as_f32((uint32_t)v8) * v18, -3.0f) * (v18 * -0.5f * 0.1f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (!(0.5f > as_f32((uint32_t)v14) - v22) || !(as_f32((uint32_t)v14) + v22 > 0.5f)) {
            if (!(0.5f > as_f32((uint32_t)v14))) {
                if (!(as_f32((uint32_t)v14) > 0.5f)) {
                    v23 = 0.1f;
                    v24 = 0.1f;
                } else {
                    v25 = as_f32((uint32_t)v14) + -0.5f;
                    if (v25 != 0.0f) {
                        v26 = v25 + v25;
                        v23 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3dcccccd, as_u32(f32_fma(-f32_min_x86(1.0f, v26), 0.1f, 0.1f)), 0, 32)));
                    } else {
                        v23 = 0.1f;
                    }
                    v24 = (0.1f - v23) / as_f32((uint32_t)v14) + v23;
                }
            } else {
                if (f32_lessgreater(as_f32((uint32_t)v14), 0.0f) || f32_unordered(as_f32((uint32_t)v14), 0.0f)) {
                    v27 = as_f32((uint32_t)v14) + as_f32((uint32_t)v14);
                    v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27) * 0.1f));
                } else {
                    v24 = 0.0f;
                }
                v23 = (0.1f - v24) / (1.0f - as_f32((uint32_t)v14)) + v24;
            }
        } else {
            v23 = 0.1f;
            v24 = 0.1f;
        }
        v28 = v_shuffle32x4(v19, v21, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v_shuffle32x4(v19, v21, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        v33 = (uint32_t)v3;
        v34 = (uint32_t)v2;
        v35 = v_fmuladd32x4(v30, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31)));
        v36 = v_fneg32x4(v31);
        v37 = v_fneg32x4(v32);
        v38 = (uint32_t)v1;
        v39 = v_fmuladd32x4(v30, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v35))));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v30, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35))));
        v42 = (uint128_t)as_u32(f32_max_x86(v23, as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3))));
        v43 = (uint32_t)v41;
        v44 = (uint128_t)as_u32(f32_max_x86(v24, as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3))));
        v2 = v_fmuladd32x4(v21, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v3)));
        v1 = v_fmuladd32x4(v21, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v3)));
    } else {
        v21 = (uint128_t)as_u32(v13);
    }
    *(uint128_t *)a1 = v2;
    *(uint128_t *)(a1 + 16) = v1;
    return v21;
}
