#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ca220.h"

void sub_1455ca220(struct s_1455ca220_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85;

    v1 = (void *)a5;
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = a1->f0x44_32;
    v4 = *(uint128_t *)((void *)a1 + 176);
    v5 = a1->f0x4c_32;
    v6 = *(uint128_t *)((void *)a1 + 128);
    v7 = a1->f0x40_32;
    v8 = *(uint128_t *)((void *)a1 + 160);
    v9 = a1->f0x48_32;
    v10 = a1->f0x5c_32;
    v11 = a1->f0x6c_32;
    v12 = a1->f0x7c_32;
    v13 = (uint128_t)as_u32(a2);
    v14 = (uint128_t)as_u32(a3);
    v15 = a1->f0x58_32;
    v16 = a1->f0x54_32;
    v17 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0)))));
    v18 = a1->f0x50_32;
    v19 = a1->f0x68_32;
    v20 = a1->f0x64_32;
    v21 = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
    v22 = a1->f0x60_32;
    v23 = a1->f0x78_32;
    v24 = a1->f0x70_32;
    v25 = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    v26 = a1->f0x74_32;
    v27 = (uint32_t)v17;
    v28 = *(uint128_t *)((void *)a1 + 512);
    v29 = *(uint128_t *)((void *)a1 + 528);
    v30 = *(uint128_t *)((void *)a1 + 544);
    v31 = v_fmuladd32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v2))));
    v32 = *(uint128_t *)((void *)a1 + 560);
    v33 = (uint32_t)v21;
    v34 = v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v29))));
    v35 = (uint32_t)v25;
    v36 = v_fmuladd32x4(v30, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v29))));
    v37 = (uint32_t)v31;
    v38 = v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v29))));
    v39 = v_shuffle32x4(v34, v36, 0, 2, 4, 6);
    v40 = v_shuffle32x4(v34, v36, 1, 3, 5, 7);
    v41 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_fmul32x4(v29, v_shuffle32x4(v31, v31, 1, 1, 5, 5)))));
    v42 = v_shuffle32x4(v38, v41, 0, 2, 4, 6);
    v43 = v_shuffle32x4(v38, v41, 1, 3, 5, 7);
    v44 = v_shuffle32x4(v39, v42, 1, 3, 5, 7);
    v45 = v_shuffle32x4(v43, v40, 1, 3, 5, 7);
    v46 = v_shuffle32x4(v39, v42, 0, 2, 4, 6);
    v47 = v_shuffle32x4(v43, v40, 0, 2, 4, 6);
    v48 = v_fmul32x4(v44, v45);
    v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 6);
    v50 = v_shuffle64x2(v49, v49, 1, 2);
    v51 = v_fmuladd32x4(v46, v50, v_fneg32x4(v_fmul32x4(v46, v49)));
    v52 = v_fneg32x4(v47);
    v53 = v_fmul32x4(v44, v47);
    v54 = v_shuffle64x2(v44, v44, 1, 2);
    v55 = v_shuffle32x4(v53, v53, 1, 0, 7, 6);
    v56 = v_fneg32x4(v45);
    v57 = v_shuffle64x2(v55, v55, 1, 2);
    v58 = v_fneg32x4(v46);
    v59 = v_fmuladd32x4(v58, v57, v_fmul32x4(v55, v46));
    v60 = v_fmul32x4(v_shuffle32x4(v40, v43, 2, 0, 6, 4), v_shuffle32x4(v43, v40, 3, 1, 7, 5));
    v61 = v_shuffle64x2(v60, v60, 1, 2);
    v62 = v_fmuladd32x4(v58, v61, v_fmul32x4(v60, v46));
    v63 = v_fmuladd32x4(v_fneg32x4(v61), v54, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v54), v60, v_fmuladd32x4(v57, v45, v_fmuladd32x4(v56, v55, v_fmuladd32x4(v52, v50, v_fmul32x4(v47, v49)))))));
    v64 = v_fmul32x4(v46, v47);
    v65 = v_shuffle32x4(v64, v64, 1, 0, 7, 6);
    v66 = v_shuffle64x2(v65, v65, 1, 2);
    v67 = v_fmul32x4(v46, v45);
    v68 = v_fmul32x4(v63, v46);
    v69 = v_shuffle32x4(v67, v67, 1, 0, 7, 6);
    v70 = v_shuffle64x2(v69, v69, 1, 2);
    v71 = v_fmul32x4(v_shuffle32x4(v39, v42, 2, 0, 6, 4), v_shuffle32x4(v42, v39, 3, 1, 7, 5));
    v72 = v_shuffle64x2(v71, v71, 1, 2);
    v73 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v_shuffle32x4(v68, v68, 2, 2, 6, 6)));
    v75 = rcpps(v74);
    v76 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
    v77 = v_fmul32x4(v_fmuladd32x4(v52, v70, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v69), v47, v_fmuladd32x4(v56, v66, v_fmuladd32x4(v65, v45, v_fneg32x4(v_shuffle64x2(v62, v62, 1, 2))))))), v76);
    v78 = v_fmul32x4(v_fmul32x4(v63, v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v76);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), v45, v_fneg32x4(v_fmuladd32x4(v56, v71, v_fmuladd32x4(v_fneg32x4(v70), v54, v_fmuladd32x4(v69, v54, v_fneg32x4(v_shuffle64x2(v51, v51, 1, 2))))))), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v47, v72, v_fneg32x4(v_fmuladd32x4(v71, v47, v_fmuladd32x4(v54, v66, v_fneg32x4(v_fmuladd32x4(v54, v65, v_shuffle64x2(v59, v59, 1, 2)))))))), v76);
    v80 = v_fadd32x4(v_fadd32x4(v78, v77), v79);
    v81 = v_fadd32x4(v79, v_fmuladd32x4(v77, 0, v78));
    v82 = v_shuffle32x4(v81, v81, 3, 3, 7, 7);
    v83 = rcpps(v82);
    v84 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
    v85 = rcpps(v84);
    *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v81);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v80);
    return;
}
