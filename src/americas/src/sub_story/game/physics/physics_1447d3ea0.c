#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d3ea0.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"

void sub_1447d3ea0(int32_t a1, void *a2, void *a3, struct s_1447d3ea0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v7, *v11, *v13, *v15, *v16, *v20, *v95, *v106;
    float v4, v5, v12, v48, v53, v74, v76, v115, v116, v152, v156, v187, v188;
    int32_t v6, v203;
    uint64_t v8, v10, v14;
    uint32_t v9;
    uint128_t v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v153, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 >= 1) {
        v4 = a4->f0xc_f32;
        v6 = a4->f0x0_32;
        v5 = a4->f0x18_f32;
        v7 = a2 + 76;
        v8 = (uint64_t)(uint32_t)a1 << 5;
        v9 = 0;
        do {
            v10 = 0;
            v11 = v7;
            v12 = 0.0f;
            do {
                v13 = v2 + v10;
                if (__builtin_expect(!!(!(0.0f >= *(float_u *)(v13 + 12))), 0)) {
                    v14 = (int64_t)*(int32_u *)(v11 - 64) << 5;
                    v15 = v1 + v14;
                    v16 = v15 + 16;
                    v17 = *(uint128_t *)v16;
                    v18 = *(uint32_u *)(v15 + 28);
                    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                    v20 = a3 + v14;
                    v21 = *(uint32_u *)(v20 + 24);
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = *(uint32_u *)(v20 + 20);
                    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                    v25 = *(uint32_u *)(v20 + 4);
                    v26 = *(uint32_u *)(v20 + 16);
                    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                    v28 = v_fadd32x4(v17, v17);
                    v29 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                    v30 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                    v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                    v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                    v33 = v_fmuladd32x4(v_fneg32x4(v19), v32, v_fmul32x4(v29, v28));
                    v34 = v_fmuladd32x4(v30, v28, v_fmul32x4(v19, v31));
                    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v36 = v_shuffle32x4(v35, v_shuffle32x4(v34, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                    v37 = v_shuffle32x4(v33, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
                    v38 = *(uint32_u *)v20;
                    v39 = v_shuffle32x4(v34, v_shuffle32x4(v33, v35, 0, 5, 2, 3), 4, 5, 2, 3);
                    v40 = v_fmuladd32x4(v27, v36, v_fmuladd32x4(v39, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v22, v37)));
                    v41 = *(uint32_u *)(v20 + 8);
                    v42 = (uint32_t)v35;
                    v43 = v_fmuladd32x4(v24, v36, v_fmuladd32x4(v22, v39, v_fmul32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
                    v44 = (uint32_t)v34;
                    v45 = v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v27, v39, v_fmul32x4(v24, v37)));
                    v46 = (uint32_t)v33;
                    v47 = v_fmuladd32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                    v48 = v5 * *(float_u *)v11;
                    v49 = v_fmuladd32x4(v45, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v34, v34, 1, 1, 5, 5))));
                    v50 = *(uint32_u *)(v15 + 24);
                    v51 = *(uint32_u *)v16;
                    v52 = v_fmuladd32x4(v45, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmul32x4(v43, v_shuffle32x4(v33, v33, 2, 2, 6, 6))));
                    v53 = v5 * *(float_u *)(v11 - 8);
                    v54 = *(uint128_t *)(v11 - 60);
                    v55 = *(uint32_u *)(v15 + 20);
                    v56 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v57 = v_shuffle32x4(v56, v54, 0, 5, 2, 7);
                    v58 = v_shuffle32x4(v56, v54, 4, 1, 2, 7);
                    v59 = *(uint128_t *)(v13 + 16);
                    v60 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle64x2(v54, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v19, v54))));
                    v61 = v_shuffle32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59, 0, 1, 2, 7);
                    v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v63 = v_shuffle32x4(v62, v61, 0, 5, 2, 7);
                    v64 = (uint32_t)v60;
                    v65 = v_shuffle32x4(v62, v61, 4, 1, 2, 7);
                    v66 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle64x2(v61, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v61))));
                    v67 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v68 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v69 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68);
                    v70 = rsqrtps(v69);
                    v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
                    v72 = v_fmul32x4(v67, v67);
                    v73 = v_fmuladd32x4(v_fmul32x4(v72, v72), v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v74 = as_f32((uint32_t)v_select32x4(v67, v_fmuladd32x4(v_fneg32x4(v73), v71, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v73, v71)));
                    v75 = (uint128_t)as_u32(v74 + v74);
                    v76 = f32_max_x86(v48, 1.0000009e-18f);
                    v77 = insert128(v47, as_u32(as_f32((uint32_t)v47) + f32_max_x86(v53, 1.0000009e-18f)), 0, 32);
                    v78 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
                    v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                    v80 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                    v81 = v_shuffle32x4(v49, insert128(v78, as_u32(as_f32((uint32_t)v78) + v76), 0, 32), 0, 4, 2, 3);
                    v82 = v_shuffle64x2(v52, v52, 1, 2);
                    v83 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                    v84 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                    v85 = v_shuffle32x4(v52, insert128(v82, as_u32(as_f32((uint32_t)v82) + v76), 0, 32), 0, 1, 4, 3);
                    v86 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                    v87 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                    v88 = v_fmuladd32x4(v_fneg32x4(v84), v80, v_fmul32x4(v79, v83));
                    v89 = v_fmuladd32x4(v_fneg32x4(v87), v83, v_fmul32x4(v84, v86));
                    v90 = v_fmuladd32x4(v_fneg32x4(v79), v86, v_fmul32x4(v87, v80));
                    v91 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = rsqrtps(v93);
                    v95 = v3 + v10;
                    v96 = *(uint128_t *)v95;
                    v97 = *(uint32_u *)(v20 + 12);
                    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                    v99 = v_shuffle32x4(v_fmul32x4(v88, v85), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rcpps(v101);
                    v103 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
                    v104 = v_shuffle32x4(v89, v88, 0, 4, 1, 5);
                    v105 = v_shuffle32x4(v90, 0, 0, 4, 1, 5);
                    v106 = v95 + 16;
                    v107 = *(uint128_t *)v106;
                    v108 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v93) & v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v107, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v48), 0, 4, 2, 3), (uint128_t)as_u32(v48), 0, 1, 4, 3), (uint128_t)as_u32(v53), 0, 1, 2, 4)));
                    v109 = (uint32_t)v108;
                    v110 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v89, v88, 2, 6, 3, 7), v_shuffle32x4(v90, 0, 2, 6, 3, 7), 0, 4, 1, 5), v103)), v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v104, v105, 2, 6, 3, 7), v103), v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v105, 0, 4, 1, 5), v_shuffle32x4(v109, v109, 0, 0, 0, 0)), v103))));
                    v111 = (uint32_t)v110;
                    v112 = v_fmuladd32x4(v52, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v111, v111, 0, 0, 0, 0))));
                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) * 0.0625f;
                    v116 = 1.0f + v115;
                    v117 = (uint128_t)as_u32(v116 + v116);
                    v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                    v119 = rcpps(v118);
                    v120 = (uint128_t)as_u32((1.0f - v115) / v116);
                    v121 = v_fmul32x4(v112, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119));
                    v122 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v123 = v_shuffle32x4(v122, v17, 0, 5, 2, 7);
                    v124 = (uint32_t)v121;
                    v125 = v_shuffle32x4(v122, v17, 4, 1, 2, 7);
                    v126 = v_fmuladd32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v125, v125, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle64x2(v17, v122, 1, 2), v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v123, v123, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v17))));
                    *(uint128_t *)v106 = v_fadd32x4(v110, v107);
                    v127 = *(uint128_t *)(v11 - 76);
                    v128 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
                    v129 = v_fneg32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7));
                    v130 = v_fmuladd32x4(v129, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v128, v_shuffle32x4(v127, v127, 2, 0, 5, 7)));
                    v131 = v_fadd32x4(v130, v130);
                    v132 = v_fadd32x4(v_fmuladd32x4(v131, v_shuffle32x4(v126, v126, 3, 3, 7, 7), v127), v_fmuladd32x4(v129, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v128)));
                    v133 = v_shuffle32x4(v132, v132, 1, 1, 3, 3);
                    v134 = v_shuffle64x2(v132, v132, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v135 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v136 = v_shuffle32x4(v_shuffle32x4(v133, v132, -1, 6, -1, -1), v135, 0, 1, 4, 3);
                    v137 = v_shuffle32x4(insert128(v_shuffle32x4(0, v134, 4, 1, 2, 3), (uint64_t)v132, 64, 64), v134, 0, 1, 2, 4);
                    v138 = (uint32_t)v47;
                    v139 = (uint32_t)v49;
                    v140 = (uint32_t)v52;
                    v141 = v_fmuladd32x4(v137, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v136, v_shuffle32x4(v140, v140, 0, 0, 0, 0)));
                    v142 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v143 = (uint32_t)v142;
                    v144 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v141, v132, 5, -1, -1, -1), v142, 0, 4, 2, 3), v132, 0, 1, 2, 5);
                    v145 = v_fmuladd32x4(v144, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v136, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
                    v146 = v_fmuladd32x4(v144, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v136, v_shuffle32x4(v139, v139, 0, 0, 0, 0))));
                    v147 = v_fmuladd32x4(v144, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v141);
                    v148 = (uint32_t)v135;
                    v149 = v_fneg32x4(v147);
                    v150 = v_fmuladd32x4(v149, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v146, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmul32x4(v145, 0))));
                    v151 = (uint32_t)v134;
                    v152 = v5 * *(float_u *)(v11 - 12);
                    v153 = (uint32_t)v132;
                    v154 = v_fmuladd32x4(v149, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v146, 0, v_fmul32x4(v145, v_shuffle32x4(v151, v151, 0, 0, 0, 0)))));
                    v155 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v147, v_fneg32x4(v_fmuladd32x4(v146, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v145))));
                    v156 = f32_max_x86(v152, 1.0000009e-18f) + as_f32((uint32_t)v98);
                    v157 = v_shuffle32x4(v154, v154, 1, 1, 3, 3);
                    v158 = insert128(v150, as_u32(as_f32((uint32_t)v150) + v156), 0, 32);
                    v159 = v_shuffle32x4(v154, insert128(v157, as_u32(as_f32((uint32_t)v157) + v156), 0, 32), 0, 4, 2, 3);
                    v160 = v_shuffle64x2(v155, v155, 1, 2);
                    v161 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
                    v162 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
                    v163 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
                    v164 = v_shuffle32x4(v155, insert128(v160, as_u32(as_f32((uint32_t)v160) + v156), 0, 32), 0, 1, 4, 3);
                    v165 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
                    v166 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
                    v167 = v_fmuladd32x4(v_fneg32x4(v165), v162, v_fmul32x4(v163, v161));
                    v168 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
                    v169 = v_fmuladd32x4(v_fneg32x4(v168), v163, v_fmul32x4(v165, v166));
                    v170 = *(uint128_t *)v15;
                    v171 = v_fmuladd32x4(v_fneg32x4(v161), v166, v_fmul32x4(v168, v162));
                    v172 = v_shuffle32x4(v_fmul32x4(v167, v164), 0, 0, 1, 2, 7);
                    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v175 = rcpps(v174);
                    v176 = v_shuffle32x4(v171, 0, 0, 4, 1, 5);
                    v177 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), v175, v175);
                    v178 = v_shuffle32x4(v169, v167, 0, 4, 1, 5);
                    v179 = v_fadd32x4(v_fmuladd32x4(v96, v_shuffle32x4((uint128_t)as_u32(v152), (uint128_t)as_u32(v152), 0, 0, 0, 0), v_fsub32x4(v170, *(uint128_t *)v13)), v132);
                    v180 = (uint32_t)v179;
                    v181 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v169, v167, 2, 6, 3, 7), v_shuffle32x4(v171, 0, 2, 6, 3, 7), 0, 4, 1, 5), v177)), v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v178, v176, 2, 6, 3, 7), v177), v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v178, v176, 0, 4, 1, 5)), v177))));
                    v182 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7)), v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7), v_shuffle32x4(v132, v132, 1, 2, 4, 7)));
                    v183 = (uint32_t)v182;
                    v184 = v_fmuladd32x4(v52, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v47)));
                    v185 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
                    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                    v187 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))) * 0.0625f;
                    v188 = v187 + 1.0f;
                    v189 = (uint128_t)as_u32(v188 + v188);
                    v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                    v191 = rcpps(v190);
                    v192 = (uint128_t)as_u32((1.0f - v187) / v188);
                    v193 = v_fmul32x4(v184, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191));
                    v194 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v195 = (uint32_t)v193;
                    v196 = v_shuffle32x4(v194, v126, 0, 5, 2, 7);
                    v197 = v_shuffle32x4(v194, v126, 4, 1, 2, 7);
                    v198 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    *(uint128_t *)v15 = v_fmuladd32x4(v181, v98, v170);
                    *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle32x4(v193, v193, 2, 2, 6, 6), v_shuffle32x4(v197, v197, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), v_shuffle64x2(v126, v194, 1, 2), v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v196, v196, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v126))));
                    *(uint128_t *)v95 = v_fadd32x4(v181, v96);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v201 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v12 = as_f32((uint32_t)v200) + v12 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                }
                v10 = v10 + 32;
                v11 = v11 + 176;
            } while (v8 != v10);
            v203 = v9 + 1;
            if (v203 >= v6) {
                return;
            }
            v9 = v203;
        } while (v12 > v4);
    }
    return;
}
