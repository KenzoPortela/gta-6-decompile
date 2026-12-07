#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451676d0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451685d0.h"
#include "americas/src/sub_story/game/scene/scene_145383ba0.h"

void sub_1451676d0(struct s_1451676d0_0 *a1, struct s_1451676d0_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v188, v189, v190, v191, v192, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220;
    uint8_t v8, v9;
    uint64_t v33, v38, v66, v74, v131, v141, v147, v177, v187, v193;
    uint8_t local_1d8[144];
    uint8_t local_148[96];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)(a4 + 32);
    v5 = *(uint128_t *)(a3 + 16);
    v6 = *(uint128_t *)(a3 + 48);
    v7 = *(uint128_t *)(a4 + 16);
    v8 = a2->f0x10_8;
    v9 = a5;
    *(uint128_t *)&local_1d8[112] = *(uint128_t *)(a4 + 48);
    v10 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v1, v2, 2, 6, 3, 7);
    v12 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v3, v4, 2, 6, 3, 7);
    *(uint128_t *)&local_1d8[96] = v6;
    *(uint128_t *)&local_1d8[48] = v7;
    *(uint128_t *)&local_148[80] = v3;
    *(uint128_t *)&local_1d8[32] = v1;
    *(uint128_t *)&local_1d8[16] = v4;
    *(uint128_t *)&local_148[64] = v2;
    *(uint128_t *)&local_1d8[128] = v5;
    if (v8 == 7) {
        *(uint128_t *)&local_1d8[64] = v11;
        *(uint128_t *)&local_1d8[80] = v13;
        v14 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v10, v14, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v10, v14, 2, 6, 3, 7);
        v17 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v11, v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v19 = v_shuffle32x4(v12, v17, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v12, v17, 2, 6, 3, 7);
        v21 = a2->f0xa0_32;
        v22 = v_shuffle32x4(v13, v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v23 = a2->f0xa4_32;
        v24 = a2->f0xa8_32;
        *(uint128_t *)&local_148[32] = v15;
        *(uint128_t *)&local_148[48] = v19;
        v25 = *(uint128_t *)&a2->f0xa0_32;
        v26 = v_fmuladd32x4(v4, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v3)));
        v27 = (uint32_t)v26;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        v31 = v_fmuladd32x4(v_fneg32x4(v30), v18, v_fneg32x4(v_fmuladd32x4(v29, v16, v_fmul32x4(v15, v28))));
        v32 = v_fmuladd32x4(v22, v30, v_fmuladd32x4(v20, v29, v_fmul32x4(v28, v19)));
        *(uint128_t *)local_1d8 = v31;
        v33 = *(uint64_u *)(a1->f0x0_64 + 160);
        if (__builtin_expect(!!(v33 != (uint64_t)class_14667b290__vf20), 0)) {
            ((fn_t)v33)(a1, local_1d8, local_148, v29);
            v34 = *(uint128_t *)local_148;
        } else {
            v35 = v_fcmp_olt32x4(v31, 0);
            v36 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
            v37 = v_shuffle32x4(0, v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0, 5, 2, 3);
            v34 = v_fadd32x4(v_select32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), *(uint128_u *)&a1->f0x40_32);
        }
        *(uint128_t *)local_1d8 = v32;
        v38 = *(uint64_u *)(a2->f0x0_64 + 160);
        if (v38 != (uint64_t)class_14667c280__vf20) {
            ((fn_t)v38)(a2, local_1d8, local_148);
            v39 = *(uint128_t *)local_148;
        } else {
            v40 = *(uint128_t *)((void *)a2 + 112);
            v41 = *(uint128_t *)((void *)a2 + 128);
            v42 = *(uint128_t *)((void *)a2 + 144);
            v43 = v_shuffle32x4(v_fmul32x4(v40, v32), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v_fmul32x4(v41, v32), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v42, v32), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v39 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fmax_x86_32x4(v49, v50)), v_select32x4(v_fcmp_olt32x4(v50, v49), v40, v41), v42);
        }
        v51 = (uint32_t)v34;
        v52 = *(uint128_t *)&local_148[80];
        v53 = *(uint128_t *)&local_1d8[48];
        v54 = *(uint128_t *)&local_1d8[16];
        v55 = (uint32_t)v39;
        v56 = (uint32_t)v25;
        v57 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v53, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v52))));
        v58 = (uint32_t)v57;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
        v61 = v_shuffle32x4(v_fmul32x4(v26, v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6)), *(uint128_u *)&local_148[64], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_1d8[128], v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], *(uint128_t *)&local_1d8[96])))))), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
        v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v64 = v_fmuladd32x4(v_fneg32x4(v62), v18, v_fneg32x4(v_fmuladd32x4(v60, v16, v_fmul32x4(v59, *(uint128_u *)&local_148[32]))));
        v65 = v_fmuladd32x4(v62, v22, v_fmuladd32x4(v60, v20, v_fmul32x4(v59, *(uint128_u *)&local_148[48])));
        *(uint128_t *)local_1d8 = v64;
        v66 = *(uint64_u *)(a1->f0x0_64 + 160);
        v67 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        if (v66 != (uint64_t)class_14667b290__vf20) {
            ((fn_t)v66)(a1, local_1d8, local_148, u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
            v68 = *(uint128_t *)local_148;
        } else {
            v69 = v_fcmp_olt32x4(v64, 0);
            v70 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
            v71 = v_shuffle32x4(0, v_shuffle32x4(v70, v70, 0, 0, 0, 0), 0, 5, 2, 3);
            v68 = v_fadd32x4(v_select32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71), *(uint128_u *)&a1->f0x40_32);
        }
        *(uint128_t *)local_1d8 = v65;
        v72 = v_fmin_x86_32x4(v67, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v73 = v26 & v_fcmp_olt32x4(v67, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v74 = *(uint64_u *)(a2->f0x0_64 + 160);
        if (__builtin_expect(!!(v74 != (uint64_t)class_14667c280__vf20), 0)) {
            ((fn_t)v74)(a2, local_1d8, local_148);
            v75 = *(uint128_t *)local_148;
        } else {
            v76 = *(uint128_t *)((void *)a2 + 112);
            v77 = *(uint128_t *)((void *)a2 + 128);
            v78 = *(uint128_t *)((void *)a2 + 144);
            v79 = v_shuffle32x4(v_fmul32x4(v65, v76), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmul32x4(v65, v77), 0, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v_fmul32x4(v65, v78), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v75 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v_fmax_x86_32x4(v85, v86)), v_select32x4(v_fcmp_olt32x4(v86, v85), v76, v77), v78);
        }
        v87 = (uint32_t)v68;
        v3 = *(uint128_t *)&local_148[80];
        v7 = *(uint128_t *)&local_1d8[48];
        v4 = *(uint128_t *)&local_1d8[16];
        v2 = *(uint128_t *)&local_148[64];
        v88 = (uint32_t)v75;
        v89 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), *(uint128_u *)&local_1d8[128], v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], *(uint128_t *)&local_1d8[96]))))), v57), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        v11 = *(uint128_t *)&local_1d8[64];
        v13 = *(uint128_t *)&local_1d8[80];
        v92 = v_fmin_x86_32x4(v91, v72);
        v93 = v_select32x4(v_fcmp_olt32x4(v91, v72), v57, v73);
    } else {
        v92 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v93 = 0;
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v94 = a1->f0x40_32;
        v95 = *(uint128_t *)&local_1d8[32];
        v96 = a1->f0x44_32;
        v97 = a1->f0x48_32;
        *(uint128_t *)&local_1d8[80] = v13;
        v98 = a2->f0x48_32;
        *(uint128_t *)&local_1d8[64] = v11;
        v99 = *(uint128_t *)&local_1d8[128];
        v100 = a2->f0x40_32;
        v101 = a2->f0x44_32;
        v102 = v_fadd32x4(v_fmuladd32x4(v2, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v99, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96]))), v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v7, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112])))));
        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = rsqrtps(v105);
        v107 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v105), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102), u128(0x3f800000, 0x0));
        v108 = v_shuffle32x4(v99, 0, 0, 4, 1, 5);
        v109 = (uint32_t)v107;
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
        v112 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v113 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
        v114 = *(uint128_t *)&local_1d8[80];
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(*(uint128_t *)&local_1d8[64], v_shuffle32x4(v99, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v111, v_shuffle32x4(v10, v108, 2, 6, 3, 7), v_fmul32x4(v110, v_shuffle32x4(v10, v108, 0, 4, 1, 5)))));
        VCALL(a1, 20)(a1, local_1d8, local_148, v114);
        v115 = *(uint32_u *)local_148;
        v116 = *(uint32_u *)&local_148[4];
        v117 = *(uint32_u *)&local_148[8];
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v113, v_shuffle32x4(v114, v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v111, v_shuffle32x4(v12, v112, 2, 6, 3, 7), v_fmul32x4(v110, v_shuffle32x4(v12, v112, 0, 4, 1, 5))));
        VCALL(a2, 20)(a2, local_1d8, local_148);
        v118 = *(uint32_u *)&local_148[4];
        v119 = *(uint32_u *)local_148;
        v120 = *(uint32_u *)&local_148[8];
        v121 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v99, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)&local_1d8[32], v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96])))), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)&local_1d8[16], v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)&local_1d8[48], v_fmuladd32x4(v3, v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112])))), v107), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        v93 = v_select32x4(v_fcmp_olt32x4(v123, v92), v107, v93);
        v124 = v_fmin_x86_32x4(v123, v92);
    } else {
        v125 = *(uint128_t *)&local_1d8[128];
        v126 = v_shuffle32x4(v125, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v10, v126, 0, 4, 1, 5);
        v127 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v128 = *(uint128_t *)&local_1d8[32];
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v10, v126, 2, 6, 3, 7);
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v11, v_shuffle32x4(v125, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v129 = v_shuffle32x4(v12, v127, 2, 6, 3, 7);
        v130 = v_shuffle32x4(v13, v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_148[32] = v_shuffle32x4(v12, v127, 0, 4, 1, 5);
        v131 = 0;
        do {
            v132 = *(uint32_u *)(g_1467279c0 + v131);
            v133 = *(uint32_u *)(g_1467279c4 + v131);
            v134 = *(uint32_u *)(g_1467279c8 + v131);
            v135 = v_fmuladd32x4(v2, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v128, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
            v136 = (uint32_t)v135;
            v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            v138 = v_shuffle32x4(v135, v135, 1, 1, 5, 5);
            v139 = v_shuffle32x4(v135, v135, 2, 2, 6, 6);
            v140 = v_fmuladd32x4(v_fneg32x4(v139), *(uint128_u *)&local_148[48], v_fneg32x4(v_fmuladd32x4(v138, *(uint128_u *)&local_1d8[64], v_fmul32x4(v137, *(uint128_u *)&local_1d8[80]))));
            *(uint128_t *)local_1d8 = v140;
            v141 = *(uint64_u *)(a1->f0x0_64 + 160);
            if (__builtin_expect(!!(v141 != (uint64_t)class_14667b290__vf20), 0)) {
                ((fn_t)v141)(a1, local_1d8, local_148, v13);
                v142 = *(uint128_t *)local_148;
                v4 = *(uint128_t *)&local_1d8[16];
            } else {
                v143 = v_fcmp_olt32x4(v140, 0);
                v144 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
                v145 = v_shuffle32x4(0, v_shuffle32x4(v144, v144, 0, 0, 0, 0), 0, 5, 2, 3);
                v142 = v_fadd32x4(v_select32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), v145 ^ u128(0x8000000080000000, 0x8000000080000000), v145), *(uint128_u *)&a1->f0x40_32);
            }
            v146 = v_fmuladd32x4(v130, v139, v_fmuladd32x4(v129, v138, v_fmul32x4(v137, *(uint128_u *)&local_148[32])));
            *(uint128_t *)local_1d8 = v146;
            v147 = *(uint64_u *)(a2->f0x0_64 + 160);
            if (__builtin_expect(!!(v147 == (uint64_t)class_14667c280__vf20), 0)) {
                v148 = *(uint128_t *)((void *)a2 + 112);
                v149 = *(uint128_t *)((void *)a2 + 128);
                v150 = *(uint128_t *)((void *)a2 + 144);
                v151 = v_shuffle32x4(v_fmul32x4(v146, v148), 0, 0, 1, 2, 7);
                v152 = v_shuffle32x4(v_fmul32x4(v146, v149), 0, 0, 1, 2, 7);
                v153 = v_shuffle32x4(v_fmul32x4(v146, v150), 0, 0, 1, 2, 7);
                v154 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v155 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v157 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v158 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v128 = *(uint128_t *)&local_1d8[32];
                v159 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7)), v_fmax_x86_32x4(v157, v158)), v_select32x4(v_fcmp_olt32x4(v158, v157), v148, v149), v150);
                v160 = *(uint128_t *)&local_1d8[48];
                v4 = *(uint128_t *)&local_1d8[16];
            } else {
                v128 = *(uint128_t *)&local_1d8[32];
                v160 = *(uint128_t *)&local_1d8[48];
                if (__builtin_expect(!!(v147 == (uint64_t)class_14667c1b0__vf20), 0)) {
                    v161 = v_fmul32x4(v146, v146);
                    v162 = a2->f0x2c_32;
                    v163 = *(uint128_t *)&a2->f0x40_32;
                    v164 = (uint32_t)v161;
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v161, v161, 2, 2, 6, 6));
                    v166 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v_fadd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v163));
                    v167 = (uint32_t)v166;
                    v159 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v165) & v_fmul32x4(v146, rsqrtps(v165)), v_shuffle32x4(v167, v167, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v146, 0), v166 ^ u128(0x8000000080000000, 0x8000000080000000), v166), 0, 5, 2, 3), v163);
                } else if (v147 != (uint64_t)class_14667b090__vf20) {
                    ((fn_t)v147)(a2, local_1d8, local_148);
                    v159 = *(uint128_t *)local_148;
                    v4 = *(uint128_t *)&local_1d8[16];
                } else {
                    v168 = a2->f0x2c_32;
                    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                    v159 = v_select32x4(v_fcmp_olt32x4(0, v146), v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v169), v_fadd32x4(v169, *(uint128_u *)((void *)a2 + 48)));
                }
            }
            v170 = (uint32_t)v142;
            v125 = *(uint128_t *)&local_1d8[128];
            v171 = *(uint128_t *)&local_148[80];
            v2 = *(uint128_t *)&local_148[64];
            v172 = (uint32_t)v159;
            v13 = v_shuffle32x4(v159, v159, 1, 1, 5, 5);
            v173 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v160, v13, v_fmuladd32x4(v171, v_shuffle32x4(v172, v172, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v125, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmuladd32x4(v128, v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96]))))), v135), 0, 0, 1, 2, 7);
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
            v176 = v_fmin_x86_32x4(v175, v92);
            v93 = v_select32x4(v_fcmp_olt32x4(v175, v92), v135, v93);
            v131 = v131 + 16;
            v92 = v176;
        } while (v131 != 416);
        v177 = 0;
        do {
            v178 = *(uint32_u *)(g_1467279c0 + v177);
            v179 = *(uint32_u *)(g_1467279c4 + v177);
            v180 = *(uint32_u *)(g_1467279c8 + v177);
            v181 = v_fmuladd32x4(v4, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fmuladd32x4(v160, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v171)));
            v182 = (uint32_t)v181;
            v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
            v184 = v_shuffle32x4(v181, v181, 1, 1, 5, 5);
            v185 = v_shuffle32x4(v181, v181, 2, 2, 6, 6);
            v186 = v_fmuladd32x4(v_fneg32x4(v185), *(uint128_u *)&local_148[48], v_fneg32x4(v_fmuladd32x4(v184, *(uint128_u *)&local_1d8[64], v_fmul32x4(v183, *(uint128_u *)&local_1d8[80]))));
            *(uint128_t *)local_1d8 = v186;
            v187 = *(uint64_u *)(a1->f0x0_64 + 160);
            if (__builtin_expect(!!(v187 != (uint64_t)class_14667b290__vf20), 0)) {
                ((fn_t)v187)(a1, local_1d8, local_148, v13);
                v188 = *(uint128_t *)local_148;
            } else {
                v189 = v_fcmp_olt32x4(v186, 0);
                v190 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
                v191 = v_shuffle32x4(0, v_shuffle32x4(v190, v190, 0, 0, 0, 0), 0, 5, 2, 3);
                v188 = v_fadd32x4(v_select32x4(v_shuffle32x4(v189, v189, 1, 1, 5, 5), v191 ^ u128(0x8000000080000000, 0x8000000080000000), v191), *(uint128_u *)&a1->f0x40_32);
            }
            v192 = v_fmuladd32x4(v130, v185, v_fmuladd32x4(v129, v184, v_fmul32x4(v183, *(uint128_u *)&local_148[32])));
            *(uint128_t *)local_1d8 = v192;
            v193 = *(uint64_u *)(a2->f0x0_64 + 160);
            if (v193 == (uint64_t)class_14667c280__vf20) {
                v194 = *(uint128_t *)((void *)a2 + 112);
                v195 = *(uint128_t *)((void *)a2 + 128);
                v196 = *(uint128_t *)((void *)a2 + 144);
                v197 = v_shuffle32x4(v_fmul32x4(v192, v194), 0, 0, 1, 2, 7);
                v198 = v_shuffle32x4(v_fmul32x4(v192, v195), 0, 0, 1, 2, 7);
                v199 = v_shuffle32x4(v_fmul32x4(v192, v196), 0, 0, 1, 2, 7);
                v200 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                v201 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v202 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v203 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                v205 = *(uint128_t *)&local_1d8[32];
                v206 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)), v_fmax_x86_32x4(v203, v204)), v_select32x4(v_fcmp_olt32x4(v204, v203), v194, v195), v196);
                v160 = *(uint128_t *)&local_1d8[48];
                v4 = *(uint128_t *)&local_1d8[16];
            } else {
                v160 = *(uint128_t *)&local_1d8[48];
                v205 = *(uint128_t *)&local_1d8[32];
                if (v193 == (uint64_t)class_14667c1b0__vf20) {
                    v207 = v_fmul32x4(v192, v192);
                    v208 = a2->f0x2c_32;
                    v209 = *(uint128_t *)&a2->f0x40_32;
                    v210 = (uint32_t)v207;
                    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v207, v207, 2, 2, 6, 6));
                    v212 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v_fadd32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v209));
                    v213 = (uint32_t)v212;
                    v206 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v211) & v_fmul32x4(v192, rsqrtps(v211)), v_shuffle32x4(v213, v213, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v192, 0), v212 ^ u128(0x8000000080000000, 0x8000000080000000), v212), 0, 5, 2, 3), v209);
                    v4 = *(uint128_t *)&local_1d8[16];
                } else {
                    v4 = *(uint128_t *)&local_1d8[16];
                    if (v193 != (uint64_t)class_14667b090__vf20) {
                        ((fn_t)v193)(a2, local_1d8, local_148);
                        v206 = *(uint128_t *)local_148;
                        v4 = *(uint128_t *)&local_1d8[16];
                    } else {
                        v214 = a2->f0x2c_32;
                        v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
                        v206 = v_select32x4(v_fcmp_olt32x4(0, v192), v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v215), v_fadd32x4(v215, *(uint128_u *)((void *)a2 + 48)));
                    }
                }
            }
            v171 = *(uint128_t *)&local_148[80];
            v216 = (uint32_t)v188;
            v217 = (uint32_t)v206;
            v13 = v_shuffle32x4(v206, v206, 1, 1, 5, 5);
            v218 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v160, v13, v_fmuladd32x4(v171, v_shuffle32x4(v217, v217, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v188, v188, 2, 2, 6, 6)), *(uint128_u *)&local_148[64], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v188, v188, 1, 1, 5, 5), *(uint128_u *)&local_1d8[128], v_fmuladd32x4(v205, v_shuffle32x4(v216, v216, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96]))))), v181), 0, 0, 1, 2, 7);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
            v124 = v_fmin_x86_32x4(v220, v176);
            v93 = v_select32x4(v_fcmp_olt32x4(v220, v176), v181, v93);
            v177 = v177 + 16;
            v176 = v124;
        } while (v177 != 416);
    }
    *(uint128_t *)a6 = v93;
    *(uint128_t *)a7 = v_fmax_x86_32x4(v_fadd32x4(v124, u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a)), 0);
    return;
}
