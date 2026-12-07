#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f88000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"

int8_t sub_144f88000(struct s_144f88000_0 *a1, struct s_144f88000_1 *a2, struct s_144f88000_2 *a3, void *a4)
{
    uint64_t r10;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint32_t v26, v28, v76;
    uint8_t v27, v29, v30;

    v1 = *(uint128_t *)((void *)a1 + 208);
    v2 = a2->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a3->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)a1 + 224);
    v7 = a2->f0x4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)((void *)a1 + 240);
    v12 = a2->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a3->f0x8_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)((void *)a1 + 272);
    v17 = *(uint128_t *)((void *)a1 + 288);
    v18 = *(uint128_t *)((void *)a1 + 304);
    v19 = *(uint128_t *)((void *)a1 + 336);
    v20 = *(uint128_t *)((void *)a1 + 352);
    v21 = *(uint128_t *)((void *)a1 + 368);
    v22 = *(uint128_t *)((void *)a1 + 400);
    v23 = *(uint128_t *)((void *)a1 + 416);
    v24 = *(uint128_t *)((void *)a1 + 432);
    v25 = v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, v_select32x4(v_fcmp_ole32x4(v11, 0), v15, v13), v_fmuladd32x4(v6, v_select32x4(v_fcmp_ole32x4(v6, 0), v10, v8), v_fmuladd32x4(v1, v_select32x4(v_fcmp_ole32x4(v1, 0), v5, v3), *(uint128_u *)((void *)a1 + 256)))), v_fmuladd32x4(v18, v_select32x4(v_fcmp_ole32x4(v18, 0), v15, v13), v_fmuladd32x4(v17, v_select32x4(v_fcmp_ole32x4(v17, 0), v10, v8), v_fmuladd32x4(v16, v_select32x4(v_fcmp_ole32x4(v16, 0), v5, v3), *(uint128_u *)((void *)a1 + 320))))), v_fmuladd32x4(v21, v_select32x4(v_fcmp_ole32x4(v21, 0), v15, v13), v_fmuladd32x4(v20, v_select32x4(v_fcmp_ole32x4(v20, 0), v10, v8), v_fmuladd32x4(v19, v_select32x4(v_fcmp_ole32x4(v19, 0), v5, v3), *(uint128_u *)((void *)a1 + 384))))), v_fmuladd32x4(v24, v_select32x4(v_fcmp_ole32x4(v24, 0), v15, v13), v_fmuladd32x4(v23, v_select32x4(v_fcmp_ole32x4(v23, 0), v10, v8), v_fmuladd32x4(v22, v_select32x4(v_fcmp_ole32x4(v22, 0), v5, v3), *(uint128_u *)((void *)a1 + 448))))), 0);
    v26 = movemask32x4(v25);
    if (a4 == NULL) {
        return (v26 == 0) & 1;
    }
    v27 = ((uint8_t)v26 == 0) | a1->f0x5dc_8;
    v28 = (r10 & 0xffffffffffffff00) | v27;
    if (__builtin_expect(!!((v27 & 1) == 0), 0)) {
        v29 = 0;
    } else {
        if (v_eq32x4(v25, v25) == 0) {
            v30 = 0;
        } else {
            v31 = *(uint128_t *)a3;
            v32 = *(uint128_t *)a2;
            v33 = *(uint128_t *)((void *)a1 + 96);
            v34 = *(uint128_t *)((void *)a1 + 112);
            v35 = a1->f0x2b8_32;
            v36 = *(uint128_t *)((void *)a1 + 128);
            v37 = v_fmul32x4(v_fadd32x4(v31, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v38 = v_fmul32x4(v_fsub32x4(v31, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v39 = *(uint128_t *)((void *)a1 + 656);
            v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
            v41 = v_shuffle32x4(v33, v36, 0, 4, 1, 5);
            v42 = (uint32_t)v37;
            v43 = a1->f0x2a0_32;
            v44 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v36, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v41, v40, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v40, 0, 4, 1, 5))));
            v45 = a1->f0x2b0_32;
            v46 = v_fsub32x4(*(uint128_t *)((void *)a1 + 624), v_shuffle32x4(v44, v44, 1, 1, 5, 5));
            v47 = a1->f0x2b4_32;
            v48 = (uint32_t)v44;
            v49 = v_fsub32x4(*(uint128_t *)((void *)a1 + 608), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
            v50 = a1->f0x2a4_32;
            v51 = a1->f0x2c0_32;
            v52 = v_fneg32x4(v39);
            v53 = v_shuffle32x4(v_fmul32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v38), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v38), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v57 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v58 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)((void *)a1 + 736)), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v62 = a1->f0x2a8_32;
            v63 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)((void *)a1 + 720)), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = a1->f0x2c4_32;
            v66 = a1->f0x2c8_32;
            v67 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v68 = v_shuffle32x4(v_fmul32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v38), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)((void *)a1 + 752)), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fmul32x4(v39, *(uint128_u *)((void *)a1 + 1472));
            v73 = v_fcmp_une32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39) & (v_fcmp_ole32x4(v_fmuladd32x4(v52, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v49)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) & v_fcmp_ole32x4(v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v49)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) & (v_fcmp_ole32x4(v_fmuladd32x4(v52, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v49)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) & (v_fcmp_ole32x4(v_fsub32x4(v67, v39), v60) & v_fcmp_ole32x4(v_fsub32x4(v57, v39), v61))));
            v74 = v_fcmp_ole32x4(v_fsub32x4(v57, v72), v61 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_ole32x4(v_fsub32x4(v67, v72), v60 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_ole32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 848), v_shuffle32x4(v44, v44, 2, 2, 6, 6)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)a1 + 832)), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000));
            if (a1->f0x5db_8 != 0) {
                v74 = v_shuffle32x4(v74, 0, 4, 1, 2, 3);
            }
            v75 = v_shuffle32x4(0, v74, 0, 0, 5, 5);
            v76 = movemask32x4(v_shl32x4(~v_lshr32x4((pshufb(v74, u128(0x302010003020100, 0x302010080808080)) | (v75 | v_shuffle32x4(v75, v74, -1, -1, -1, 6))) & *(uint128_u *)((void *)a1 + 864), 31) & v73, 31));
            v30 = (uint8_t)v76 | a1->f0x5d5_8;
        }
        *(uint8_t *)a4 = v30;
        if (__builtin_expect(!!((uint8_t)v26 == 0), 1)) {
            return 1 & 1;
        }
        v29 = v30 & 0xf8;
    }
    *(uint8_t *)a4 = v29;
    return (uint8_t)v28 & 1;
}
