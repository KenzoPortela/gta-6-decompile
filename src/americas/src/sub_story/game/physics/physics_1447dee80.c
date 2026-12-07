#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447dee80.h"

int32_t sub_1447dee80(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v6, *v14, *v35, *v42, *v44, *v46, *v49, *v51, *v56, *v57, *v71;
    struct s_1447dee80_32 *v4;
    uint64_t v5, v16, v31, v33, v34, v37, v38, v39, v41, v43, v45;
    uint128_t v7, v8, v9, v10, v18, v20, v22, v32, v36, v40, v47, v48, v50, v52, v53, v54, v55, v58, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v89, v91, v93, v95, v96, v97, v99, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v159, v160, v161, v163, v164, v166, v168, v169, v170, v172, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213;
    float v11, v15;
    int32_t v12, v13, v214;
    uint16_t v17, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v59, v88, v90, v92, v94, v98, v158,
        v162, v165, v167, v171;
    uint32_t v100, v173;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (struct s_1447dee80_32 *)a5;
    v5 = a1 & 0x7ffffffc;
    v6 = a2 + 62;
    v7 = v4->f0x14_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v4->f0x18_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v4->f0xc_f32;
    v12 = v4->f0x0_32;
    v13 = 0;
    do {
        v14 = v6;
        v15 = 0.0f;
        v16 = 0;
        do {
            v17 = *(uint16_u *)v14;
            if (v17 == 0) {
                v18 = 0xbf800000;
            } else if (v17 != 0xffff) {
                v18 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v17 * 1.5259255e-5f);
            } else {
                v18 = 0x7f7fffff;
            }
            v19 = *(uint16_u *)(v14 - 16);
            if (v19 == 0) {
                v20 = 0xbf800000;
            } else if (v19 != 0xffff) {
                v20 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v19 * 1.5259255e-5f);
            } else {
                v20 = 0x7f7fffff;
            }
            v21 = *(uint16_u *)(v14 - 32);
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v22 = 0xbf800000;
            } else if (v21 != 0xffff) {
                v22 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v21 * 1.5259255e-5f);
            } else {
                v22 = 0x7f7fffff;
            }
            v23 = *(uint16_u *)(v14 - 62);
            v24 = *(uint16_u *)(v14 - 46);
            v25 = *(uint16_u *)(v14 - 30);
            v26 = *(uint16_u *)(v14 - 60);
            v27 = *(uint16_u *)(v14 - 44);
            v28 = *(uint16_u *)(v14 - 28);
            v29 = *(uint16_u *)(v14 - 12);
            v30 = *(uint16_u *)(v14 - 14);
            v31 = v16 << 2;
            v32 = *(uint128_u *)(v1 + v31);
            v33 = (uint32_t)v23 << 4;
            v34 = (uint32_t)v30 << 4;
            v35 = v2 + v33;
            v37 = (uint32_t)v24 << 4;
            v36 = *(uint128_t *)v35;
            v38 = (uint32_t)v29 << 4;
            v39 = (uint32_t)v26 << 4;
            v40 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)v23 << 2)), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v24 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v25 << 2)), 0, 1, 4, 3);
            v41 = (uint32_t)v25 << 4;
            v42 = v2 + v37;
            v43 = (uint32_t)v27 << 4;
            v44 = v2 + v41;
            v45 = (uint32_t)v28 << 4;
            v46 = v2 + v43;
            v47 = v_fsub32x4(*(uint128_t *)v42, *(uint128_u *)v46);
            v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)v26 << 2)), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v27 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v28 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v29 << 2)), 0, 1, 2, 4);
            v49 = v2 + v45;
            v50 = v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v49);
            v51 = v2 + v39;
            v52 = v_fsub32x4(v36, *(uint128_u *)v51);
            v53 = rcpps(v32);
            v54 = v_shuffle32x4(v52, v50, 0, 4, 1, 5);
            v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
            v56 = v2 + v34;
            v57 = v2 + v38;
            v58 = v_fsub32x4(*(uint128_t *)v56, *(uint128_u *)v57);
            v59 = *(uint16_u *)(v14 - 48);
            v60 = v_shuffle32x4(v47, v58, 0, 4, 1, 5);
            v61 = v_shuffle32x4(v_shuffle32x4(v52, v50, 2, 6, 3, 7), v_shuffle32x4(v47, v58, 2, 6, 3, 7), 0, 4, 1, 5);
            v62 = v_shuffle32x4(v54, v60, 0, 4, 1, 5);
            v63 = v_shuffle32x4(v54, v60, 2, 6, 3, 7);
            v64 = rcpps(rsqrtps(v_fmuladd32x4(v61, v61, v_fmuladd32x4(v63, v63, v_fmul32x4(v62, v62)))));
            v65 = rcpps(v64);
            v66 = v_fcmp_une32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (v59 == 0) {
                v67 = 0xbf800000;
            } else if (v59 != 0xffff) {
                v67 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v59 * 1.5259255e-5f);
            } else {
                v67 = 0x7f7fffff;
            }
            v68 = v_fmul32x4(v55, v64);
            v69 = v66 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65);
            v70 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v67, v22, 0, 4, 2, 3), v20, 0, 1, 4, 3), v18, 0, 1, 2, 4);
            v71 = v3 + v31;
            v72 = *(uint128_u *)v71;
            v73 = v_shuffle32x4(v40, (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v30 << 2)), 0, 1, 2, 4);
            v74 = v_fcmp_olt32x4(v70, 0);
            v75 = v74 & v_fcmp_olt32x4(v32, v64);
            v76 = v_fcmp_oeq32x4(v70, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v77 = ~((v76 & v_fcmp_olt32x4(v64, v32)) | v75) & u128(0x3f8000003f800000, 0x3f8000003f800000);
            v78 = rcpps(v68);
            v79 = v_fcmp_une32x4(v70, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v80 = v_select32x4(~(v_fcmp_uge32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v70) | v74) & v79, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
            v81 = v_fcmp_oeq32x4(v80, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v82 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (__builtin_expect(!!((v81 & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v83 = v_fsub32x4(v64, v32);
                v84 = v_select32x4(v75, u128(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v70, v68)) & v79, 0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v14 - 54), (uint128_t)*(uint32_u *)(v14 - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v14 - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v14 - 6), 0, 1, 2, 4)));
                v85 = v_fmax_x86_32x4(v_fmul32x4(v84, v10), u128(0x219392f7219392f7, 0x219392f7219392f7));
                v86 = v_fmul32x4(v61, v69);
                v87 = v_fmul32x4(v63, v69);
                v88 = *(uint16_u *)(v14 - 34);
                v89 = insert128(v87, v88, 0, 16);
                v90 = *(uint16_u *)(v14 - 2);
                v91 = insert128(v87, v90, 0, 16);
                v92 = *(uint16_u *)(v14 - 18);
                v93 = insert128(v87, v92, 0, 16);
                v94 = *(uint16_u *)(v14 - 50);
                v95 = insert128(v87, v94, 0, 16);
                __unknown("unlifted vcvtph2ps",   v88,   &v96);
                __unknown("unlifted vcvtph2ps",   v94,   &v97);
                v98 = f32_unordered(as_f32((uint32_t)v96), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v96), 0.0f) ? (uint32_t)0xffff : 0);
                __unknown("unlifted vcvtph2ps",   v92,   &v99);
                v100 = f32_unordered(as_f32((uint32_t)v97), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v97), 0.0f) ? (uint32_t)0xffff : 0);
                __unknown("unlifted vcvtph2ps",   v90,   &v101);
                v102 = v_fmul32x4(v62, v69);
                v103 = insert128(insert128(insert128((uint128_t)v100, v98, 16, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v99), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v99), 0.0f) ? (uint32_t)0xffff : 0)), 32, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v101), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v101), 0.0f) ? (uint32_t)0xffff : 0)), 48, 16);
                v104 = v_fmuladd32x4(v85, v72, v83);
                if ((v_shuffle16x8(v103, v103, 0, 8, 1, 9, 2, 10, 3, 11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v105 = v_fmuladd32x4(v55, v_fadd32x4(v_fadd32x4(v73, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v48), v85);
                    v106 = rcpps(v105);
                    v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v106, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v104);
                } else {
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(v95, v89, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v93, v91, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, -1, -1),   &v108);
                    v109 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v8), v84), v108);
                    v110 = v_fsub32x4(*(uint128_t *)(a4 + v34), *(uint128_u *)(a4 + v38));
                    v111 = v_fsub32x4(*(uint128_t *)(a4 + v41), *(uint128_u *)(a4 + v45));
                    v112 = v_fsub32x4(*(uint128_t *)(a4 + v37), *(uint128_u *)(a4 + v43));
                    v113 = v_fsub32x4(*(uint128_t *)(a4 + v33), *(uint128_u *)(a4 + v39));
                    v114 = v_shuffle32x4(v112, v110, 0, 4, 1, 5);
                    v115 = v_shuffle32x4(v113, v111, 0, 4, 1, 5);
                    v116 = v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109), v_fmul32x4(v55, v_fadd32x4(v_fadd32x4(v73, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v48)), v85);
                    v117 = rcpps(v116);
                    v107 = v_fmul32x4(v_fmuladd32x4(v109, v_fmuladd32x4(v86, v_fsub32x4(v61, v_shuffle32x4(v_shuffle32x4(v113, v111, 2, 6, 3, 7), v_shuffle32x4(v112, v110, 2, 6, 3, 7), 0, 4, 1, 5)), v_fmuladd32x4(v87, v_fsub32x4(v63, v_shuffle32x4(v115, v114, 2, 6, 3, 7)), v_fmul32x4(v_fsub32x4(v62, v_shuffle32x4(v115, v114, 0, 4, 1, 5)), v102))), v104), v_fmuladd32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)));
                }
                v118 = v_fmul32x4(v_select32x4(v76, v_fmin_x86_32x4(v107, 0), v107), v77);
                v119 = v_fmul32x4(v55, v118);
                v120 = v_fmul32x4(v119, v86);
                v121 = v_fmul32x4(v119, v102);
                v122 = v_fmul32x4(v119, v87);
                v123 = v_fmul32x4(v73, v120);
                v124 = v_fmul32x4(v73, v121);
                v125 = v_fmul32x4(v73, v122);
                v126 = v_shuffle32x4(v124, v123, 0, 4, 1, 5);
                v127 = v_shuffle32x4(v125, 0, 0, 4, 1, 5);
                v128 = v_shuffle32x4(v124, v123, 2, 6, 3, 7);
                v129 = v_shuffle32x4(v125, 0, 2, 6, 3, 7);
                v130 = v_fmul32x4(v82, v122);
                v131 = v_fmul32x4(v82, v120);
                v132 = v_fmul32x4(v82, v121);
                v133 = v_shuffle32x4(v130, 0, 2, 6, 3, 7);
                v134 = v_shuffle32x4(v132, v131, 2, 6, 3, 7);
                v135 = v_shuffle32x4(v132, v131, 0, 4, 1, 5);
                v136 = v_shuffle32x4(v130, 0, 0, 4, 1, 5);
                v137 = v_shuffle32x4(v126, v127, 0, 4, 1, 5);
                v138 = v_shuffle32x4(v126, v127, 2, 6, 3, 7);
                v139 = v_shuffle32x4(v128, v129, 0, 4, 1, 5);
                v140 = v_shuffle32x4(v134, v133, 0, 4, 1, 5);
                v141 = v_shuffle32x4(v128, v129, 2, 6, 3, 7);
                v142 = v_shuffle32x4(v134, v133, 2, 6, 3, 7);
            } else {
                v143 = v_fmul32x4(v61, v69);
                v144 = v_fmul32x4(v63, v69);
                v145 = v_fmul32x4(v69, v62);
                v146 = rcpps(v70);
                v147 = v_fmul32x4(v32, v_select32x4(v_fcmp_oeq32x4(v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146)));
                v148 = v_fmul32x4(v55, v_fadd32x4(v_fadd32x4(v73, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v48));
                v149 = v_fadd32x4(v148, u128(0x219392f7219392f7, 0x219392f7219392f7));
                v150 = rcpps(v149);
                v151 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v150, v149, u128(0xbf800000bf800000, 0xbf800000bf800000)), v150, v_fneg32x4(v150)), v_fmax_x86_32x4(v_fsub32x4(v64, v147), 0));
                v152 = v_fmul32x4(v_fmul32x4(v77, v_fmul32x4(v70, v55)), v_select32x4(v76, v_fmin_x86_32x4(v151, 0), v151));
                v153 = v_fsub32x4(v_select32x4(v81, v147, v64), v32);
                v154 = v_fmul32x4(v80, v_fmul32x4(v143, v152));
                v155 = v_fmul32x4(v80, v_fmul32x4(v144, v152));
                v156 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v14 - 54), (uint128_t)*(uint32_u *)(v14 - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v14 - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v14 - 6), 0, 1, 2, 4);
                v157 = v_fmul32x4(v73, v154);
                v158 = *(uint16_u *)(v14 - 18);
                v159 = insert128(v156, v158, 0, 16);
                v160 = v_fmul32x4(v80, v_fmul32x4(v152, v145));
                v161 = v_fmul32x4(v73, v155);
                v162 = *(uint16_u *)(v14 - 50);
                v163 = insert128(v156, v162, 0, 16);
                v164 = v_select32x4(v81, v156, v_select32x4(v75, u128(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v70, v68)) & v79, 0, v156)));
                v165 = *(uint16_u *)(v14 - 34);
                v166 = insert128(v156, v165, 0, 16);
                v167 = *(uint16_u *)(v14 - 2);
                v168 = insert128(v156, v167, 0, 16);
                __unknown("unlifted vcvtph2ps",   v165,   &v169);
                __unknown("unlifted vcvtph2ps",   v162,   &v170);
                v171 = f32_unordered(as_f32((uint32_t)v169), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v169), 0.0f) ? (uint32_t)0xffff : 0);
                __unknown("unlifted vcvtph2ps",   v158,   &v172);
                v173 = f32_unordered(as_f32((uint32_t)v170), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v170), 0.0f) ? (uint32_t)0xffff : 0);
                __unknown("unlifted vcvtph2ps",   v167,   &v174);
                v175 = insert128(insert128(insert128((uint128_t)v173, v171, 16, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v172), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v172), 0.0f) ? (uint32_t)0xffff : 0)), 32, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v174), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v174), 0.0f) ? (uint32_t)0xffff : 0)), 48, 16);
                v176 = v_fmul32x4(v82, v155);
                v177 = v_fmul32x4(v82, v154);
                v178 = v_fmul32x4(v82, v160);
                v179 = v_fmul32x4(v73, v160);
                v180 = v_fmax_x86_32x4(v_fmul32x4(v164, v10), u128(0x219392f7219392f7, 0x219392f7219392f7));
                v181 = v_fmuladd32x4(v180, v72, v153);
                if ((v_shuffle16x8(v175, v175, 0, 8, 1, 9, 2, 10, 3, 11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v182 = v_fadd32x4(v180, v148);
                    v183 = rcpps(v182);
                    v184 = v_fmul32x4(v181, v_fmuladd32x4(v_fmuladd32x4(v183, v182, u128(0xbf800000bf800000, 0xbf800000bf800000)), v183, v_fneg32x4(v183)));
                } else {
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(v163, v166, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v159, v168, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, -1, -1),   &v185);
                    v186 = v_fmul32x4(v_fmul32x4(v153 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v164, v8)), v185);
                    v187 = v_fsub32x4(*(uint128_t *)(a4 + v34), *(uint128_u *)(a4 + v38));
                    v188 = v_fsub32x4(*(uint128_t *)(a4 + v41), *(uint128_u *)(a4 + v45));
                    v189 = v_fsub32x4(*(uint128_t *)(a4 + v37), *(uint128_u *)(a4 + v43));
                    v190 = v_fsub32x4(*(uint128_t *)(a4 + v33), *(uint128_u *)(a4 + v39));
                    v191 = v_shuffle32x4(v190, v188, 0, 4, 1, 5);
                    v192 = v_shuffle32x4(v189, v187, 0, 4, 1, 5);
                    v193 = v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v186), v148, v180);
                    v194 = rcpps(v193);
                    v184 = v_fmul32x4(v_fmuladd32x4(v186, v_fmuladd32x4(v143, v_fsub32x4(v_fadd32x4(v157, v61), v_fadd32x4(v177, v_shuffle32x4(v_shuffle32x4(v190, v188, 2, 6, 3, 7), v_shuffle32x4(v189, v187, 2, 6, 3, 7), 0, 4, 1, 5))), v_fmuladd32x4(v144, v_fsub32x4(v_fadd32x4(v161, v63), v_fadd32x4(v176, v_shuffle32x4(v191, v192, 2, 6, 3, 7))), v_fmul32x4(v_fsub32x4(v_fadd32x4(v179, v62), v_fadd32x4(v178, v_shuffle32x4(v191, v192, 0, 4, 1, 5))), v145))), v181), v_fmuladd32x4(v_fmuladd32x4(v194, v193, u128(0xbf800000bf800000, 0xbf800000bf800000)), v194, v_fneg32x4(v194)));
                }
                v118 = v_fmul32x4(v_select32x4(v76, v_fmin_x86_32x4(v184, 0), v184), v77);
                v195 = v_fmul32x4(v55, v118);
                v196 = v_fmul32x4(v195, v143);
                v197 = v_fmul32x4(v144, v195);
                v198 = v_fmul32x4(v195, v145);
                v199 = v_fmuladd32x4(v198, v73, v179);
                v200 = v_fmuladd32x4(v197, v73, v161);
                v201 = v_fmuladd32x4(v196, v73, v157);
                v202 = v_fneg32x4(v48);
                v203 = v_fmuladd32x4(v202, v198, v178);
                v204 = v_fmuladd32x4(v_fneg32x4(v196), v48, v177);
                v205 = v_fmuladd32x4(v202, v197, v176);
                v206 = v_shuffle32x4(v199, v201, 0, 4, 1, 5);
                v207 = v_shuffle32x4(v199, v201, 2, 6, 3, 7);
                v208 = v_shuffle32x4(v200, 0, 2, 6, 3, 7);
                v209 = v_shuffle32x4(v200, 0, 0, 4, 1, 5);
                v210 = v_shuffle32x4(v203, v204, 2, 6, 3, 7);
                v211 = v_shuffle32x4(v205, 0, 2, 6, 3, 7);
                v135 = v_shuffle32x4(v203, v204, 0, 4, 1, 5);
                v136 = v_shuffle32x4(v205, 0, 0, 4, 1, 5);
                v137 = v_shuffle32x4(v206, v209, 0, 4, 1, 5);
                v138 = v_shuffle32x4(v206, v209, 2, 6, 3, 7);
                v139 = v_shuffle32x4(v207, v208, 0, 4, 1, 5);
                v140 = v_shuffle32x4(v210, v211, 0, 4, 1, 5);
                v141 = v_shuffle32x4(v207, v208, 2, 6, 3, 7);
                v142 = v_shuffle32x4(v210, v211, 2, 6, 3, 7);
            }
            *(uint128_t *)v35 = v_fadd32x4(v137, v36);
            *(uint128_t *)v51 = v_fadd32x4(v_shuffle32x4(v135, v136, 0, 4, 1, 5), *(uint128_u *)v51);
            *(uint128_t *)v42 = v_fadd32x4(v138, *(uint128_u *)v42);
            *(uint128_t *)v46 = v_fadd32x4(v_shuffle32x4(v135, v136, 2, 6, 3, 7), *(uint128_u *)v46);
            *(uint128_t *)v44 = v_fadd32x4(v139, *(uint128_u *)v44);
            *(uint128_t *)v49 = v_fadd32x4(v140, *(uint128_u *)v49);
            *(uint128_t *)v56 = v_fadd32x4(v141, *(uint128_u *)v56);
            *(uint128_t *)v57 = v_fadd32x4(v142, *(uint128_u *)v57);
            *(uint128_u *)v71 = v_fadd32x4(v72, v118);
            v212 = v_fmul32x4(v118, v118);
            v16 = v16 + 4;
            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v15 = v15 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)));
            v14 = v14 + 64;
        } while (v16 < v5);
        v214 = v13 + 1;
        v13 = v214;
    } while (v13 < v12 && v15 > v11);
    return v214;
}
