#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2f20.h"
#include "americas/src/sub_story/game/physics/physics_1452f24e0.h"

void sub_1443a2f20(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198;
    void *v4, *v5;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v4 = (void *)a6;
    v5 = (void *)a5;
    local_e8 = v3;
    local_f8 = *(uint128_t *)a2;
    local_108 = v2;
    local_118 = v1;
    if ((uint8_t)sub_1452f24e0(&local_e8, &local_f8, &local_108, &local_118, v5, v4) != 0) {
        return;
    }
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)a1;
    v9 = *(uint128_t *)a2;
    v10 = v_fsub32x4(v7, v8);
    v11 = v_fadd32x4(v7, v6);
    v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rcpps(v16);
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
    v21 = v_fcmp_olt32x4(v17, v19) & v_select32x4(v_fcmp_olt32x4(v19, v16), v_fmul32x4(v20, v19), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fsub32x4(v7, v_fadd32x4(v9, v8));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v6), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_select32x4(v_fcmp_olt32x4(v26, v16), v_fmul32x4(v20, v26), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v25, v26);
    if (__builtin_expect(!!((v_fcmp_une32x4(v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v28 = v_fsub32x4(v8, v7);
        if (__builtin_expect(!!((v_fcmp_une32x4(v21, v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v29 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v9), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v35 = rcpps(v33);
            v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fcmp_olt32x4(v34, v36) & v_select32x4(v_fcmp_olt32x4(v36, v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v21;
            goto L_b32;
        }
        local_138 = v21;
        v38 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        local_128 = v28;
        local_148 = u128(0x8000000080000000, 0x8000000080000000);
        v40 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v38, v_shuffle32x4(v28, v28, 1, 2, 4, 7)));
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rcpps(v43);
        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v47);
        v49 = rsqrtps(v48);
        v50 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v43) & v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49);
        if (__builtin_expect(!!((v_fcmp_une32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v51 = local_148;
            v52 = v_fsub32x4(v8, v11);
            v53 = v_fmuladd32x4(v39 ^ v51, v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fmul32x4(v38, v_shuffle32x4(v52, v52, 1, 2, 4, 7)));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rcpps(v56);
            v58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v47);
            v59 = rsqrtps(v58);
            v60 = rcpps(v47);
            if ((v_fcmp_uge32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v56)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v61 = v_fmul32x4(v9, local_128);
                v27 = local_138;
            } else {
                v61 = v_fmul32x4(v52, v9);
            }
            v62 = v_shuffle32x4(v61, 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v51 ^ v64;
            v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v65);
            v67 = v_fcmp_olt32x4(v65, v47);
            v68 = v_fcmp_olt32x4(v64, v65);
            v37 = v68 & v_select32x4(v67, v66, u128(0x3f8000003f800000, 0x3f8000003f800000));
            goto L_b32;
        }
        v69 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = local_148;
        v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rcpps(v73);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v16);
        v76 = rsqrtps(v75);
        if ((v_fcmp_uge32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v73)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v37 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            goto L_b32;
        }
        v77 = v_fmul32x4(v9, local_128);
    } else {
        if ((v_fcmp_une32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v78 = v_shuffle32x4(v6, v6, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (__builtin_expect(!!((v_fcmp_une32x4(v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v79 = v_fmuladd32x4(v78, v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = rcpps(v82);
                v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v16);
                v85 = rsqrtps(v84);
                v86 = v_fsub32x4(v8, v7);
                v87 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v86, v86, 1, 2, 4, 7)));
                v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = rcpps(v90);
                v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v95 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v94);
                v96 = rsqrtps(v95);
                if ((v_fcmp_uge32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v90), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v82)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v37 = 0;
                    v27 = v21;
                    goto L_b32;
                }
                v97 = rcpps(v94);
                v98 = v_shuffle32x4(v_fmul32x4(v86, v9), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
                v102 = v_fmuladd32x4(v_fmuladd32x4(v97, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v97, v_fneg32x4(v97));
                v103 = v_fcmp_olt32x4(v101, v94);
                v104 = v_fcmp_olt32x4(v100, v101);
                v27 = 0;
            } else {
                v105 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v106 = v_fmuladd32x4(v78, v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v105));
                    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = rcpps(v109);
                    v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v16);
                    v112 = rsqrtps(v111);
                    v113 = v_fmuladd32x4(v78, v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v105));
                    v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = rcpps(v116);
                    v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v16);
                    v119 = rsqrtps(v118);
                    if ((v_fcmp_uge32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v116) & v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v109) & v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v37 = 0;
                        v27 = v21;
                        goto L_b32;
                    }
                    v37 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    goto L_b32;
                }
                v120 = v_fmuladd32x4(v78, v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v105));
                v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v124 = rcpps(v123);
                v125 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124), v16);
                v126 = rsqrtps(v125);
                v127 = v_fsub32x4(v8, v11);
                v128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v127, v127, 1, 2, 4, 7)));
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = rcpps(v131);
                v135 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v136 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v131, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134), v135);
                v137 = rsqrtps(v136);
                if ((v_fcmp_uge32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v131), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v123)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v37 = 0;
                    v27 = v21;
                    goto L_b32;
                }
                v138 = rcpps(v135);
                v139 = v_shuffle32x4(v_fmul32x4(v127, v9), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v141 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
                v102 = v_fmuladd32x4(v_fmuladd32x4(v138, v135, u128(0xbf800000bf800000, 0xbf800000bf800000)), v138, v_fneg32x4(v138));
                v103 = v_fcmp_olt32x4(v141, v135);
                v104 = v_fcmp_olt32x4(v100, v141);
                v27 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            v142 = v_select32x4(v103, v_fmul32x4(v102, v100), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = v104 & v142;
            goto L_b32;
        }
        v143 = v_fsub32x4(v8, v11);
        if (__builtin_expect(!!((v_fcmp_une32x4(v21, v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v144 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v145 = v_shuffle32x4(v_fmul32x4(v143, v9), 0, 0, 1, 2, 7);
            v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v147 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v148 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v150 = rcpps(v148);
            v151 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fcmp_olt32x4(v149, v151) & v_select32x4(v_fcmp_olt32x4(v151, v148), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v150, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v150, v_fneg32x4(v150)), v149), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v21;
            goto L_b32;
        }
        local_138 = v21;
        v152 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        local_148 = v143;
        v153 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v154 = v_fmuladd32x4(v_fneg32x4(v153), v_shuffle32x4(v143, v143, 2, 0, 5, 7), v_fmul32x4(v152, v_shuffle32x4(v143, v143, 1, 2, 4, 7)));
        v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
        v156 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v158 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = rcpps(v159);
        v161 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160), v47);
        v162 = rsqrtps(v161);
        v163 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v159);
        if ((v_fcmp_une32x4(v163, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v164 = v_fsub32x4(v8, v7);
            v165 = v_fmuladd32x4(v153 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v164, v164, 2, 0, 5, 7), v_fmul32x4(v152, v_shuffle32x4(v164, v164, 1, 2, 4, 7)));
            v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = rcpps(v168);
            v170 = v_fmul32x4(v47, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v169, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169));
            v171 = rsqrtps(v170);
            v172 = rcpps(v47);
            v173 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172);
            if ((v_fcmp_uge32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v168), v163) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v174 = v_shuffle32x4(v_fmul32x4(v9, local_148), 0, 0, 1, 2, 7);
                v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                v177 = v176 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_fcmp_olt32x4(v176, v177) & v_select32x4(v_fcmp_olt32x4(v177, v47), v_fmul32x4(v173, v177), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                goto L_b32;
            }
            v178 = v_shuffle32x4(v_fmul32x4(v164, v9), 0, 0, 1, 2, 7);
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v181 = v180 ^ u128(0x8000000080000000, 0x8000000080000000);
            v182 = v_fmul32x4(v173, v181);
            v183 = v_fcmp_olt32x4(v181, v47);
            v184 = v_fcmp_olt32x4(v180, v181);
            v37 = v184 & v_select32x4(v183, v182, u128(0x3f8000003f800000, 0x3f8000003f800000));
            goto L_b32;
        }
        v185 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
        v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v189 = rcpps(v188);
        v190 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v188, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))), v189, v189), v16);
        v191 = rsqrtps(v190);
        if ((v_fcmp_uge32x4(v163, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v188)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v37 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            goto L_b32;
        }
        v77 = v_fmul32x4(v9, local_148);
        v71 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v192 = rcpps(v47);
    v193 = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v196 = v195 ^ v71;
    v197 = v_fcmp_olt32x4(v195, v196);
    v198 = v_select32x4(v_fcmp_olt32x4(v196, v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v192, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v192, v_fneg32x4(v192)), v195), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = local_138;
    v37 = v197 & v198;
L_b32:
    *(uint128_t *)v5 = v37;
    *(uint128_t *)v4 = v27;
    return;
}
