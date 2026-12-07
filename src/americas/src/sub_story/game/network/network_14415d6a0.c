#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14415d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void *sub_14415d6a0(struct s_14415d6a0_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v103;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116;

    v1 = (void *)a5;
    v2 = *(uint128_t *)((void *)a1 + 720);
    v3 = a1->f0x284_32;
    v4 = *(uint128_t *)((void *)a1 + 752);
    v5 = a1->f0x28c_32;
    v6 = *(uint128_t *)((void *)a1 + 704);
    v7 = a1->f0x280_32;
    v8 = *(uint128_t *)((void *)a1 + 736);
    v9 = a1->f0x288_32;
    v10 = a1->f0x29c_32;
    v11 = a1->f0x2ac_32;
    v12 = a1->f0x2bc_32;
    v13 = (uint128_t)as_u32(a2);
    v14 = (uint128_t)as_u32(a3);
    v15 = a1->f0x298_32;
    v16 = a1->f0x294_32;
    v17 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0)))));
    v18 = a1->f0x290_32;
    v19 = a1->f0x2a8_32;
    v20 = a1->f0x2a4_32;
    v21 = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
    v22 = a1->f0x2a0_32;
    v23 = a1->f0x2b8_32;
    v24 = a1->f0x2b0_32;
    v25 = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    v26 = a1->f0x2b4_32;
    v27 = a1->f0x1c_32;
    v28 = a1->f0x0_32;
    v29 = a1->f0x3c_32;
    v30 = a1->f0xc_32;
    v31 = a1->f0x8_32;
    v32 = v_fmuladd32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    v33 = a1->f0x4_32;
    v34 = a1->f0x2c_32;
    v35 = a1->f0x18_32;
    v36 = a1->f0x14_32;
    v37 = v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v21))));
    v38 = a1->f0x10_32;
    v39 = a1->f0x28_32;
    v40 = a1->f0x24_32;
    v41 = v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21))));
    v42 = a1->f0x20_32;
    v43 = a1->f0x38_32;
    v44 = a1->f0x30_32;
    v45 = v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v21))));
    v46 = a1->f0x34_32;
    v47 = (uint32_t)v37;
    v48 = *(uint128_t *)((void *)a1 + 528);
    v49 = *(uint128_t *)((void *)a1 + 560);
    v50 = *(uint128_t *)((void *)a1 + 512);
    v51 = v_fmuladd32x4(v25, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v21))));
    v52 = *(uint128_t *)((void *)a1 + 544);
    v53 = (uint32_t)v41;
    v54 = v_fmuladd32x4(v52, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v48))));
    v55 = (uint32_t)v45;
    v56 = v_fmuladd32x4(v52, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v48))));
    v57 = v_shuffle32x4(v54, v56, 0, 2, 4, 6);
    v58 = v_shuffle32x4(v54, v56, 1, 3, 5, 7);
    v59 = (uint32_t)v51;
    v60 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v48))));
    v61 = v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 1, 1, 5, 5)))));
    v62 = v_shuffle32x4(v60, v61, 0, 2, 4, 6);
    v63 = v_shuffle32x4(v60, v61, 1, 3, 5, 7);
    v64 = v_shuffle32x4(v57, v62, 1, 3, 5, 7);
    v65 = v_shuffle32x4(v63, v58, 1, 3, 5, 7);
    v66 = v_shuffle32x4(v57, v62, 0, 2, 4, 6);
    v67 = v_shuffle32x4(v63, v58, 0, 2, 4, 6);
    v68 = v_fmul32x4(v64, v65);
    v69 = v_shuffle32x4(v68, v68, 1, 0, 7, 6);
    v70 = v_shuffle64x2(v69, v69, 1, 2);
    v71 = v_fmuladd32x4(v66, v70, v_fneg32x4(v_fmul32x4(v66, v69)));
    v72 = v_fneg32x4(v67);
    v73 = v_fmul32x4(v64, v67);
    v74 = v_shuffle64x2(v64, v64, 1, 2);
    v75 = v_shuffle32x4(v73, v73, 1, 0, 7, 6);
    v76 = v_fneg32x4(v65);
    v77 = v_shuffle64x2(v75, v75, 1, 2);
    v78 = v_fneg32x4(v66);
    v79 = v_fmuladd32x4(v78, v77, v_fmul32x4(v75, v66));
    v80 = v_fmul32x4(v_shuffle32x4(v58, v63, 2, 0, 6, 4), v_shuffle32x4(v63, v58, 3, 1, 7, 5));
    v81 = v_shuffle64x2(v80, v80, 1, 2);
    v82 = v_fmuladd32x4(v78, v81, v_fmul32x4(v80, v66));
    v83 = v_fmuladd32x4(v_fneg32x4(v81), v74, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v74), v80, v_fmuladd32x4(v77, v65, v_fmuladd32x4(v76, v75, v_fmuladd32x4(v72, v70, v_fmul32x4(v67, v69)))))));
    v84 = v_fmul32x4(v66, v67);
    v85 = v_shuffle32x4(v84, v84, 1, 0, 7, 6);
    v86 = v_shuffle64x2(v85, v85, 1, 2);
    v87 = v_fmul32x4(v66, v65);
    v88 = v_fmul32x4(v83, v66);
    v89 = v_shuffle32x4(v87, v87, 1, 0, 7, 6);
    v90 = v_shuffle64x2(v89, v89, 1, 2);
    v91 = v_fmul32x4(v_shuffle32x4(v57, v62, 2, 0, 6, 4), v_shuffle32x4(v62, v57, 3, 1, 7, 5));
    v92 = v_shuffle64x2(v91, v91, 1, 2);
    v93 = (uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7), v_shuffle32x4(v88, v88, 2, 2, 6, 6)));
    v95 = rcpps(v94);
    v96 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95);
    v97 = v_fmul32x4(v_fmuladd32x4(v72, v90, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v89), v67, v_fmuladd32x4(v76, v86, v_fmuladd32x4(v85, v65, v_fneg32x4(v_shuffle64x2(v82, v82, 1, 2))))))), v96);
    v98 = v_fmul32x4(v_fmul32x4(v83, v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v96);
    v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v92), v65, v_fneg32x4(v_fmuladd32x4(v76, v91, v_fmuladd32x4(v_fneg32x4(v90), v74, v_fmuladd32x4(v89, v74, v_fneg32x4(v_shuffle64x2(v71, v71, 1, 2))))))), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v67, v92, v_fneg32x4(v_fmuladd32x4(v91, v67, v_fmuladd32x4(v74, v86, v_fneg32x4(v_fmuladd32x4(v74, v85, v_shuffle64x2(v79, v79, 1, 2)))))))), v96);
    v100 = v_fadd32x4(v99, v_fmuladd32x4(v97, 0, v98));
    v101 = v_shuffle32x4(v100, v100, 3, 3, 7, 7);
    v102 = rcpps(v101);
    v103 = (void *)a1 + 1024;
    v104 = *(uint128_t *)v103;
    v105 = v_shuffle32x4(v_fmuladd32x4(v100, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v104), v104, 0, 1, 2, 7);
    v106 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v107 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v106, v106);
    v108 = v_fround_rtz32x4(v_fmul32x4(v107, v105));
    v109 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
    v110 = v_fadd32x4(v_fadd32x4(v98, v97), v99);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v105), 0, 1, 2, 7);
    v111 = v_shuffle32x4(v110, v110, 3, 3, 7, 7);
    v112 = rcpps(v111);
    v113 = *(uint128_t *)v103;
    v114 = v_shuffle32x4(v_fmuladd32x4(v110, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v113), v113, 0, 1, 2, 7);
    v115 = v_fround_rtz32x4(v_fmul32x4(v114, v107));
    v116 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v115));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v114), 0, 1, 2, 7);
    return v1;
}
