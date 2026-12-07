#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ec360.h"

int8_t sub_1451ec360(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3, *v4;
    float v2, v38, v41, v42, v60;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61;
    uint8_t v7, v8;

    v1 = (void *)a8;
    v2 = as_f32(a6);
    v3 = (void *)a7;
    v4 = (void *)a5;
    if (__builtin_expect(!!(a4 == NULL || v4 == NULL), 0)) {
        return 0;
    }
    v5 = *(uint128_t *)(a4 + 32);
    v6 = *(uint128_t *)(v4 + 32);
    v7 = *(uint8_t *)(a3 + 8);
    v8 = *(uint8_t *)(a3 + 9);
    v9 = v_fsub32x4(v6, v5);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v15 = v_fmul32x4(v14, v9);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v17, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v16));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    v24 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v17));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v5), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint32_u *)v3 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v29 = *(uint128_t *)a1;
    v30 = v_shuffle32x4(v_fmul32x4(v24, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v32 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v33 = v_shuffle32x4(v29, 0, 0, 1, 6, 3);
    v34 = v_fsub32x4(v_shuffle32x4(v6, 0, 0, 1, 6, 3), v32);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v33, v32), v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = (float)(int32_t)(uint32_t)v7 * 0.25f;
    v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v41 = (float)(int32_t)(uint32_t)v8 * 0.25f;
    v42 = f32_max_x86(v38, v41) + v2;
    v43 = rcpps(v40);
    v44 = (uint128_t)as_u32(v42 * v42);
    v45 = v_fsub32x4(v_fmuladd32x4(v34, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v40) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32), v33);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return 0;
    }
    v48 = v_shuffle32x4(v_fmul32x4(v23, v5), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v29, v23), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v52 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
    v53 = (uint128_t)as_u32(v41 + v2);
    if (__builtin_expect(!!((v_fcmp_olt32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return 0;
    }
    v54 = (uint128_t)as_u32(v38 + v2);
    if ((v_fcmp_olt32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v55 = v_shuffle32x4(v_fmul32x4(v15, v5), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v29, v15), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    if ((v_fcmp_olt32x4(v59, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v60 = as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000)));
    } else {
        v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v14, v12);
        if (__builtin_expect(!!((v_fcmp_olt32x4(v61, v59) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v60 = 0.0f;
        } else {
            v60 = as_f32((uint32_t)v59) - as_f32((uint32_t)v61);
        }
    }
    *(float_u *)v1 = v60;
    return 1;
}
