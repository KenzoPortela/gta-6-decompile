#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142578b50.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"

void sub_142578b50(struct s_142578b50_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v7, *v15, *v24, *v33, *v42, *v51, *v60, *v67, *v76, *v83, *v90, *v97, *v110,
        *v111, *v118, *v134, *v135, *v142;
    uint128_t v2, v3, v5, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v68,
        v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89,
        v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v108, v109, v112, v113, v114,
        v115, v116, v117, v120, v121, v122, v123, v124, v125, v126, v127, v132, v133, v136, v137, v138,
        v139, v140, v141, v144, v145, v146, v147, v148, v149, v150, v151;
    int32_t v104, v128;
    uint64_t v105, v106, v107, v129, v130, v131;
    uint32_t v119, v143;

    v1 = a2 + 48;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = (void *)a1 + 240;
    v5 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v3, v3, 1, 3), v_fneg32x4(v2)), *(uint128_u *)v4);
    v6 = a2 + 16;
    v7 = a2 + 32;
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    *(uint128_t *)v4 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v13 = *(uint128_t *)v1;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = (void *)a1 + 256;
    v16 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)), *(uint128_u *)v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)v15 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v22 = *(uint128_t *)v1;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = (void *)a1 + 272;
    v25 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v23, v23, 1, 3), v_fneg32x4(v22)), *(uint128_u *)v24);
    v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    *(uint128_t *)v24 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v31 = *(uint128_t *)v1;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = (void *)a1 + 288;
    v34 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v32, v32, 1, 3), v_fneg32x4(v31)), *(uint128_u *)v33);
    v35 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
    *(uint128_t *)v33 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    v40 = *(uint128_t *)v1;
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = (void *)a1 + 304;
    v43 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v41, v41, 1, 3), v_fneg32x4(v40)), *(uint128_u *)v42);
    v44 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
    *(uint128_t *)v42 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
    v49 = *(uint128_t *)v1;
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = (void *)a1 + 320;
    v52 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v50, v50, 1, 3), v_fneg32x4(v49)), *(uint128_u *)v51);
    v53 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
    *(uint128_t *)v51 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v58 = *(uint128_t *)v1;
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = (void *)a1 + 336;
    v61 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v59, v59, 1, 3), v_fneg32x4(v58)), *(uint128_u *)v60);
    v62 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
    *(uint128_t *)v60 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
    v67 = (void *)a1 + 352;
    v68 = *(uint128_t *)v67;
    v69 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
    *(uint128_t *)v67 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
    v74 = *(uint128_t *)v1;
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v76 = (void *)a1 + 464;
    v77 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v75, v75, 1, 3), v_fneg32x4(v74)), *(uint128_u *)v76);
    v78 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v78, v79, 0, 2, 4, 6), v_shuffle32x4(v78, v79, 1, 3, 5, 7));
    *(uint128_t *)v76 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
    v83 = (void *)a1 + 480;
    v84 = *(uint128_t *)v83;
    v85 = v_shuffle32x4(v_fmul32x4(v84, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_fmul32x4(v84, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v87 = v_shuffle32x4(v_fmul32x4(v84, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
    *(uint128_t *)v83 = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
    v90 = (void *)a1 + 496;
    v91 = *(uint128_t *)v90;
    v92 = v_shuffle32x4(v_fmul32x4(v91, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v93 = v_shuffle32x4(v_fmul32x4(v91, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v94 = v_shuffle32x4(v_fmul32x4(v91, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v92, v93, 0, 2, 4, 6), v_shuffle32x4(v92, v93, 1, 3, 5, 7));
    *(uint128_t *)v90 = v_fadd32x4(v_shuffle32x4(v96, v95, 0, 2, 4, 6), v_shuffle32x4(v96, v95, 1, 3, 5, 7));
    v97 = (void *)a1 + 512;
    v98 = *(uint128_t *)v97;
    v99 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v100 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v101 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v100, 0, 2, 4, 6), v_shuffle32x4(v101, v100, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
    *(uint128_t *)v97 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
    v104 = a1->f0xa80_32;
    if (v104 >= 1) {
        v105 = *(uint64_u *)atan2f;
        v106 = ((int64_t)v104 << 5) + ((int64_t)v104 << 6);
        v107 = 0;
        do {
            v108 = *(uint128_t *)v1;
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v110 = (void *)a1 + v107;
            v111 = v110 + 2704;
            v112 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v109, v109, 1, 3)), 0x4200000042000000, v_fneg32x4(v108)), *(uint128_u *)v111);
            v113 = v_shuffle32x4(v_fmul32x4(v112, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v114 = v_shuffle32x4(v_fmul32x4(v112, *(uint128_u *)v6), 0, 0, 1, 2, 7);
            v115 = v_shuffle32x4(v_fmul32x4(v112, *(uint128_u *)v7), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v114, 0, 2, 4, 6), v_shuffle32x4(v115, v114, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v113, v114, 0, 2, 4, 6), v_shuffle32x4(v113, v114, 1, 3, 5, 7));
            *(uint128_t *)v111 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
            v118 = v110 + 2736;
            v119 = *(uint32_u *)v118;
            v120 = cosf(v119);
            v121 = as_u128(sinf(v119)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v122 = v_shuffle32x4(v_shuffle32x4(v121, v120, 0, 4, -1, -1), v121, 0, 1, -1, 4);
            v123 = v_shuffle32x4(v_fmul32x4(v122, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v124 = v_shuffle32x4(v_fmul32x4(v122, *(uint128_u *)v6), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            *(uint32_u *)v118 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v105))(v127 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v127);
            v107 = v107 + 96;
        } while (v106 != v107);
    }
    v128 = a1->f0x1690_32;
    if (v128 >= 1) {
        v129 = (int64_t)v128 * 336;
        v130 = *(uint64_u *)atan2f;
        v131 = 0;
        do {
            v132 = *(uint128_t *)v1;
            v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v134 = (void *)a1 + v131;
            v135 = v134 + 5792;
            v136 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v133, v133, 1, 3)), 0x4200000042000000, v_fneg32x4(v132)), *(uint128_u *)v135);
            v137 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v138 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)v6), 0, 0, 1, 2, 7);
            v139 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)v7), 0, 0, 1, 2, 7);
            v140 = v_fadd32x4(v_shuffle32x4(v139, v138, 0, 2, 4, 6), v_shuffle32x4(v139, v138, 1, 3, 5, 7));
            v141 = v_fadd32x4(v_shuffle32x4(v137, v138, 0, 2, 4, 6), v_shuffle32x4(v137, v138, 1, 3, 5, 7));
            *(uint128_t *)v135 = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
            v142 = v134 + 6092;
            v143 = *(uint32_u *)v142;
            v144 = cosf(v143);
            v145 = as_u128(sinf(v143)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v146 = v_shuffle32x4(v_shuffle32x4(v145, v144, 0, 4, -1, -1), v145, 0, 1, -1, 4);
            v147 = v_shuffle32x4(v_fmul32x4(v146, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v148 = v_shuffle32x4(v_fmul32x4(v146, *(uint128_u *)v6), 0, 0, 1, 2, 7);
            v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v150 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
            v151 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            *(uint32_u *)v142 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v130))(v151 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)), v151);
            v131 = v131 + 336;
        } while (v129 != v131);
    }
    return;
}
