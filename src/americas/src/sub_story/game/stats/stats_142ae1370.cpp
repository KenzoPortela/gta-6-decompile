#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae1370.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/task/ai_142ae2420.h"

int8_t class_1463248d0::vf15(struct s_140005a50_0 *a2, struct s_140005a50_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55;
    uint32_t v51;
    uint8_t v56;
    uint8_t local_a8[64];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, a2)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, a3)   != 0) {
            return 0;
        }
    }
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    this->sub_142ae2420(local_a8);
    v1 = *(uint128_t *)local_a8;
    v2 = *(uint128_t *)&local_a8[16];
    v3 = *(uint128_t *)&local_a8[32];
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v10), v6, v_fmul32x4(v8, v9));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v9, v_fmul32x4(v7, v10));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
    v20 = v_shuffle32x4(v12, v11, 0, 4, 1, 5);
    v21 = *(uint32_u *)&local_a8[56];
    v22 = v_fmul32x4(v_shuffle32x4(v20, v16, 2, 6, 3, 7), v19);
    v23 = v_fmul32x4(v_shuffle32x4(v20, v16, 0, 4, 1, 5), v19);
    v24 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v19);
    v25 = *(uint32_u *)&local_a8[48];
    v26 = *(uint32_u *)&local_a8[52];
    v27 = a2->f0x0_32;
    v28 = a2->f0x4_32;
    v29 = v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23)));
    v30 = a2->f0x8_32;
    v31 = v_fneg32x4(v23);
    v32 = v_fneg32x4(v22);
    v33 = a3->f0x0_32;
    v34 = v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v32, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v29))));
    v35 = a3->f0x4_32;
    v36 = v_fmuladd32x4(v24, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v29))));
    v37 = v_fsub32x4(v36, v34);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v40) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v41 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v47 = v_fmuladd32x4(v46, v46, v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45), v40));
    if ((v_fcmp_uge32x4(v47, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v48 = rcpps(v40);
        v49 = rsqrtps(v47);
        v50 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v47), v46), v_fmuladd32x4(v_fmuladd32x4(v48, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)));
        if ((v_fcmp_uge32x4(v50, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50)) == 0) {
            return 0;
        }
        v51 = v50;
    } else {
        if ((v_fcmp_uge32x4(v40, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v52 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) != 0)) {
            return 0;
        }
        v54 = rsqrtps(v47);
        v55 = rcpps(v40);
        v51 = v_fmul32x4(v_fsub32x4(v46, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v47)), v_fmuladd32x4(v_fmuladd32x4(v55, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)));
    }
    v56 = 1;
    if (a4 == NULL) {
        return v56;
    }
    *(uint32_u *)a4 = v51;
    return v56;
}
