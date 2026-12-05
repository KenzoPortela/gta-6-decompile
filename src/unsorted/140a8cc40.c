#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a8cc40.h"

int8_t sub_140a8cc40(void *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    float v1, v35, v38, v43, v46;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v39, v40, v41, v42,
        v44, v45, v47, v48, v49, v50, v52, v55, v56;
    bool v51;
    uint32_t v53, v57;
    uint8_t v54, v58, v59;

    v1 = as_f32(a6);
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    v4 = *(uint128_t *)(a2 + 32);
    v5 = v_fmuladd32x4(0, *(uint128_t *)a1, *(uint128_u *)(a1 + 48));
    v6 = *(uint32_u *)(a5 + 4);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = *(uint128_t *)a2;
    v11 = *(uint128_t *)(a2 + 48);
    v12 = *(uint128_t *)(a2 + 16);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fmul32x4(v13, v15));
    v18 = v_fmuladd32x4(v_fneg32x4(v9), v15, v_fmul32x4(v8, v16));
    v19 = v_fmuladd32x4(v_fneg32x4(v13), v8, v_fmul32x4(v9, v14));
    v20 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rcpps(v22);
    v24 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
    v26 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v28 = v_shuffle32x4(v24, v26, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v24, v26, 2, 6, 3, 7);
    v30 = v_fmul32x4(v25, v_fsub32x4(v_fmuladd32x4(v3, 0, v_fmuladd32x4(v7, v2, v5)), v11));
    v31 = v_fmul32x4(v25, v_fsub32x4(v_fmuladd32x4(0, v3, v_fneg32x4(v_fmuladd32x4(v7, v2, v_fneg32x4(v5)))), v11));
    v32 = (uint32_t)v30;
    v33 = (uint32_t)v31;
    v34 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28)));
    v35 = as_f32((uint32_t)v34) + v1;
    v36 = insert128(v34, as_u32(v35), 0, 32);
    v37 = v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28)));
    v38 = as_f32((uint32_t)v34) - v1;
    v39 = insert128(v34, as_u32(v38), 0, 32);
    v40 = v_shuffle32x4(v36, v36, 0, 1, 2, 4);
    v41 = v_shuffle32x4(v39, v39, 0, 1, 2, 4);
    if (v38 > v35) {
        v42 = v41;
        v41 = v_shuffle32x4(v41, v36, 4, 1, 2, 3);
    } else {
        v42 = v_shuffle32x4(v41, v_fmax_x86_32x4(v40, v41), 4, 1, 2, 3);
    }
    v43 = as_f32((uint32_t)v37) + v1;
    v44 = insert128(v37, as_u32(v43), 0, 32);
    if (((uint8_t)(v_fcmp_olt32x4(v34, v41) >> 64) & 1) != 0) {
        v41 = v_shuffle32x4(v41, v34, 0, 1, 6, 3);
    } else {
        v42 = v_shuffle32x4(v42, v_fmax_x86_32x4(v40, v42), 0, 1, 6, 3);
    }
    v45 = v_shuffle32x4(v44, v44, 0, 1, 2, 4);
    if (as_f32((uint32_t)v41) > v43) {
        v41 = v_shuffle32x4(v41, v44, 4, 1, 2, 3);
    } else {
        v42 = v_shuffle32x4(v42, v_fmax_x86_32x4(v45, v42), 4, 1, 2, 3);
    }
    v46 = as_f32((uint32_t)v37) - v1;
    v47 = insert128(v37, as_u32(v46), 0, 32);
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v37, v41) >> 64) & 1) != 0), 0)) {
        v41 = v_shuffle32x4(v41, v37, 0, 1, 6, 3);
    } else {
        v42 = v_shuffle32x4(v42, v_fmax_x86_32x4(v45, v42), 0, 1, 6, 3);
    }
    v48 = v_shuffle32x4(v47, v47, 0, 1, 2, 4);
    if (as_f32((uint32_t)v41) > v46) {
        v41 = v_shuffle32x4(v41, v47, 4, 1, 2, 3);
    } else {
        v42 = v_shuffle32x4(v42, v_fmax_x86_32x4(v48, v42), 4, 1, 2, 3);
    }
    if (((uint8_t)(v_fcmp_olt32x4(v37, v41) >> 64) & 1) != 0) {
        v41 = v_shuffle32x4(v41, v37, 0, 1, 6, 3);
    } else {
        v42 = v_shuffle32x4(v42, v_fmax_x86_32x4(v48, v42), 0, 1, 6, 3);
    }
    v49 = *(uint128_t *)a3;
    v50 = v_shuffle32x4(v41, v49, 0, 5, 2, 3);
    v51 = a4 != 0;
    if (v51) {
        v52 = v_shuffle32x4(v50, 0xccbebc20, 4, 1, 2, 3);
    } else {
        v52 = v50;
    }
    v53 = movemask32x4(v_fcmp_ole32x4(v52, v49));
    v54 = ~(uint8_t)v53;
    if ((v54 & 7) != 0) {
        return v54;
    }
    v55 = v_shuffle32x4(v42, v49, 0, 5, 2, 3);
    if (v51) {
        v56 = v55;
    } else {
        v56 = v_shuffle32x4(v55, 0x4cbebc20, 4, 1, 2, 3);
    }
    v57 = movemask32x4(v_fcmp_ole32x4(v49, v56));
    v58 = ~(uint8_t)v57;
    v59 = v58;
    if (__builtin_expect(!!((v58 & 7) == 0), 0)) {
        if (!v51) {
            v55 = v50;
        }
        *(uint128_t *)a3 = v_shuffle32x4(v49, v55, 4, 1, 2, 3);
    }
    return v59;
}
