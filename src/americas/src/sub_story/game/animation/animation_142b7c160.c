#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7c160.h"

uint64_t sub_142b7c160(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v51;
    uint64_t v50;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(v1 + 48);
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)(v1 + 16);
    v7 = *(uint128_t *)(v1 + 32);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
    v10 = v_fsub32x4(*(uint128_t *)a3, v9);
    v11 = v_fsub32x4(*(uint128_t *)a4, v9);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v11, v6), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v7), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v23 = v_shuffle32x4(0, v3, 0, 1, 6, 3);
    v24 = v_fsub32x4(v_shuffle32x4(0, v2, 0, 1, 6, 3), v23);
    v25 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7)), v22);
    v26 = v_fsub32x4(v23, v22);
    v27 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v25, v26), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v24, v26), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v41 = v_fmuladd32x4(v_fneg32x4(v31), v31, v_fmul32x4(v32, v39));
    v42 = rcpps(v41);
    v43 = v_fadd32x4(v31, v40);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v_fmuladd32x4(v31, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v39, v40))));
    v45 = rcpps(v32);
    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
    v47 = v_fmul32x4(v46, v_fmin_x86_32x4(v40, v43));
    v48 = v_select32x4(v_fcmp_olt32x4(v47, v44), v_fmin_x86_32x4(v44, v_fmul32x4(v46, v_fmax_x86_32x4(v40, v43))), v47);
    v49 = v_fmuladd32x4(v25, v_fcmp_olt32x4(0, v48) & v_fmin_x86_32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000)), v22);
    if (((uint8_t)(v_fcmp_ugt32x4(v3, v49) >> 64) & 1) != 0 || ((uint8_t)(v_fcmp_ugt32x4(v49, v2) >> 64) & 1) != 0) {
        v50 = 0;
    } else {
        v51 = v_fmul32x4(v49, v49);
        v50 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    }
    return v50;
}
