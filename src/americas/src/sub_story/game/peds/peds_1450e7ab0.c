#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e7ab0.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"

int8_t sub_1450e7ab0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint32_t v4;
    uint8_t v43;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    *(uint64_u *)local_e8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_e8[24] = 0xff7fffffff7fffff;
    sub_1450e8000(a1, local_e8);
    v4 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&local_e8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_e8, *(uint128_u *)a3));
    if (__builtin_expect(!!((~(uint8_t)v4 & 7) == 0), 0)) {
        v5 = *(uint128_t *)a1;
        v6 = *(uint128_t *)(a1 + 16);
        v7 = *(uint128_t *)(a1 + 32);
        v8 = v_shuffle32x4(v3, v3, 0, 0, 5, 5);
        v9 = v_shuffle32x4(v3, v3, 2, 1, 6, 7);
        local_f8 = v8;
        v10 = v_fsub32x4(v5, v2);
        v11 = v_fsub32x4(v7, v2);
        v12 = v_fsub32x4(v6, v2);
        v13 = v_fsub32x4(v12, v10);
        v14 = v_fsub32x4(v11, v10);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        local_138 = v14;
        local_128 = v17;
        v19 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fmul32x4(v18, v11));
        local_118 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v17));
        v20 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_108 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        local_148 = v21;
        v22 = local_108;
        v23 = local_138;
        local_138 = v15;
        v24 = v_fneg32x4(v16);
        v25 = v_fmuladd32x4(v24, v12, v_fmul32x4(v10, v21));
        v26 = local_148;
        v27 = v23 & v22;
        v28 = v_fmul32x4(v12, local_128);
        *(uint128_t *)&local_e8[32] = v_fcmp_olt32x4(v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v20, v20, 2, 1, 6, 7))), v_fmax_x86_32x4(v_fmax_x86_32x4(v25, v19) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v25, v19)));
        local_128 = v9;
        v29 = v_fmuladd32x4(v24, v11, v_fmul32x4(v15, v10));
        v30 = v_fmuladd32x4(v_fneg32x4(v26), v23, v28);
        v31 = v_fsub32x4(v11, v12);
        v32 = v31 & v22;
        v33 = v_fmuladd32x4(v_fneg32x4(v11), v26, v_fmul32x4(v12, v15));
        v34 = v_fmuladd32x4(v24, v31, v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v10));
        v35 = local_108;
        v36 = local_118;
        v37 = v_fcmp_olt32x4(v_fmuladd32x4(v9, v_shuffle32x4(v27, v27, 0, 0, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 1, 6, 7), v8)), v_fmax_x86_32x4(v_fmax_x86_32x4(v29, v30) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v29, v30))) | *(uint128_u *)&local_e8[32] | (v_fcmp_olt32x4(v3, v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v10, v12), v11) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v_fmin_x86_32x4(v10, v12), v11))) | v_fcmp_olt32x4(v_fmuladd32x4(v9, v_shuffle32x4(v32, v32, 0, 0, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 1, 6, 7), local_f8)), v_fmax_x86_32x4(v_fmax_x86_32x4(v33, v34) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v33, v34))));
        v38 = (uint32_t)v37;
        v39 = v_shuffle32x4(v_fmul32x4(v36, v10), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v36 & v35, v3), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (~(v_shuffle32x4(v37, v37, 2, 2, 6, 6) | v_shuffle32x4(v37, v37, 1, 1, 5, 5) | (v_shuffle32x4(v38, v38, 0, 0, 0, 0) | v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) & v35))) != 0) {
            v43 = 1;
        } else {
            v44 = *(uint128_t *)(a1 + 48);
            v45 = v_fsub32x4(v10, v11);
            v46 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
            local_148 = v46;
            v47 = v_fsub32x4(v44, v2);
            v48 = v_fsub32x4(v47, v11);
            v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v50 = local_128;
            local_118 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v46));
            v51 = v_fsub32x4(v10, v47);
            v52 = v_fmuladd32x4(v48, v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v49, v10));
            v53 = v48 & v35;
            v54 = local_f8;
            v55 = v45 & v35;
            v56 = v51 & v35;
            v57 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v58 = local_138 ^ u128(0x8000000080000000, 0x8000000080000000);
            v59 = v_fmuladd32x4(v58, v47, v_fmul32x4(v11, v57));
            v60 = v_fmuladd32x4(v58, v10, v_fmul32x4(v16, v11));
            v61 = v_fmuladd32x4(v58, v51, v_fmul32x4(v11, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
            v62 = v_fmuladd32x4(v_fneg32x4(v57), v45, v_fmul32x4(v47, local_148));
            v63 = v_fmuladd32x4(v_fneg32x4(v10), v57, v_fmul32x4(v47, v16));
            v64 = local_118;
            v65 = local_108;
            v66 = v_fcmp_olt32x4(v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 1, 6, 7), v54)), v_fmax_x86_32x4(v_fmax_x86_32x4(v60, v62) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v60, v62))) | v_fcmp_olt32x4(v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 1, 6, 7), v54)), v_fmax_x86_32x4(v_fmax_x86_32x4(v59, v52) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v59, v52))) | (v_fcmp_olt32x4(v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 1, 6, 7), v54)), v_fmax_x86_32x4(v_fmax_x86_32x4(v63, v61) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v63, v61))) | v_fcmp_olt32x4(v3, v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v11, v47), v10) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v_fmin_x86_32x4(v11, v47), v10))));
            v67 = v_shuffle32x4(v_fmul32x4(v11, v64), 0, 0, 1, 2, 7);
            v68 = v_shuffle32x4(v_fmul32x4(v64 & v65, v3), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v71 = (uint32_t)v66;
            v43 = ~(v_shuffle32x4(v66, v66, 2, 2, 6, 6) | v_shuffle32x4(v66, v66, 1, 1, 5, 5) | (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) & v65) | v_shuffle32x4(v71, v71, 0, 0, 0, 0))) != 0;
        }
    } else {
        v43 = 0;
    }
    return v43;
}
