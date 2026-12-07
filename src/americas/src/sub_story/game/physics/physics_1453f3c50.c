#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c50.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_14027aaa0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

int8_t sub_1453f3c50(struct s_1453f3d10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t v7;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a3 = 0;
    v1 = *(uint128_u *)((void *)a1 + 12);
    v2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
    v3 = v_shuffle16x8(v2, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v4 = v_shuffle16x8(v_lshr32x4(v2, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v5 = *(uint128_t *)((void *)a1 + 560);
    v6 = *(uint128_t *)a2;
    v7 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v5)) & v_fcmp_ole32x4(v5, v6)) & 7;
    if (v7 == 7) {
        local_38 = v6;
        sub_1453f3d10(a1, &local_28, &local_38);
        *(uint128_t *)a3 = local_28;
    }
    return v7 == 7;
}

void sub_1453f3d10(struct s_1453f3d10_0 *a1, void *a2, void *a3)
{
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm4;
    void *v1;
    uint128_t v2, v9, v10, v11, v12, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v134,
        v135, v136, v137, v141, v142, v143, v146, v149, v150, v151, v152, v153, v154, v155, v156, v158,
        v159, v160, v161, v162, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v176,
        v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v188, v189, v190, v191, v192, v194,
        v195, v196, v197, v198, v199, v200, v202, v203, v204, v205, v206, v207, v209, v210, v211, v212,
        v213, v214, v216, v217, v218, v219, v220, v221, v222, v224, v225, v226, v227, v228, v229, v231,
        v232, v233, v234, v235, v236, v238, v239, v240, v241, v242, v243, v245, v246, v247, v248, v249,
        v250, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282,
        v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317;
    float v3, v13, v14, v15, v27, v33, v35, v36, v133, v201, v208, v215, v223, v230, v237, v244;
    uint32_t v4, v5, v6, v7, v8, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v34, v37, v38, v39,
        v40, v41, v42, v43, v54, v69, v86, v95, v111, v130, v132, v138, v139, v140, v144, v145, v147,
        v148, v157, v166, v175, v184, v193, v251;
    int32_t v16, v17, v18, v19, v20, v21;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];

    v1 = (void *)a1->f0x240_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_f32;
        v4 = a1->f0x18_32 >> 1;
        v5 = a1->f0x1c_32 >> 1;
        v6 = a1->f0x20_32 >> 1;
        v7 = v4 - 1;
        v8 = v5 - 1;
        v9 = (uint128_t)as_u32(v3 + v3);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rcpps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fsub32x4(*(uint128_t *)((void *)a1 + 560), *(uint128_u *)a3));
        v13 = as_f32((uint32_t)v12) + -0.5f;
        v14 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) + -0.5f;
        v15 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + -0.5f;
        v16 = f32_to_i32_trunc(v13);
        v17 = ~(v16 >> 31) & v16;
        v18 = f32_to_i32_trunc(v14);
        *(uint64_u *)local_3c8 = (uint32_t)v17;
        v19 = ~(v18 >> 31) & v18;
        v20 = f32_to_i32_trunc(v15);
        *(uint64_u *)local_3a8 = (uint32_t)v19;
        v22 = v17 + 1;
        v21 = ~(v20 >> 31) & v20;
        v23 = v22 < v7 ? v22 : v7;
        v24 = v19 + 1;
        v25 = v6 - 1;
        v26 = v21 + 1;
        v27 = v15 - (float)v21;
        v28 = v26 < v25 ? v26 : v25;
        v29 = v5 * v4;
        v31 = v21 * v29;
        v30 = (v24 < v8 ? v24 : v8) * v4;
        v32 = v30 + v23;
        *(uint64_u *)local_3b8 = v32;
        v33 = v14 - (float)v19;
        v34 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v32 + v31) << 2));
        v35 = v13 - (float)v17;
        v36 = (float)(int32_t)((v34 >> 16) & 0xff) * 0.003921569f;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14027aaa0)(__noarg)   == 0) {
            v37 = v28 * v29;
            v38 = *(uint64_u *)local_3c8;
            v39 = v30 + v38;
            v40 = (uint32_t)*(uint64_u *)local_3a8 * v4;
            v41 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v39 + v31) << 2));
            v43 = v40 + v38;
            v42 = v23 + v40;
            v44 = insert128(xmm4, as_u32((float)(int32_t)(v34 & 0xff) * 0.003921569f), 0, 32);
            v45 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v44, insert128(xmm4, as_u32((float)(int32_t)((v34 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v44, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v46 = (uint32_t)v45;
            v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v49 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v45, v47, 0, 1, 6, 3)), v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48), v45), v47, 0, 1, 6, 3);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v42 + v31) << 2));
            v55 = insert128(xmm13, as_u32((float)(int32_t)(v41 & 0xff) * 0.003921569f), 0, 32);
            v56 = (uint128_t)as_u32((float)(int32_t)((v41 >> 16) & 0xff) * 0.003921569f);
            v57 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v55, insert128(xmm13, as_u32((float)(int32_t)((v41 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v55, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v58 = (uint32_t)v57;
            v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v58, v58, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v57, v59, 0, 1, 6, 3)), v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60), v57), v59, 0, 1, 6, 3);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
            v67 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), v_shuffle32x4(v56, v56, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
            v68 = (uint128_t)as_u32((float)(int32_t)((v54 >> 16) & 0xff) * 0.003921569f);
            v69 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v31 + v43) << 2));
            v70 = insert128(xmm14, as_u32((float)(int32_t)(v54 & 0xff) * 0.003921569f), 0, 32);
            v71 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v70, insert128(xmm14, as_u32((float)(int32_t)((v54 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v70, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v72 = (uint32_t)v71;
            v73 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v72, v72, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v71, v73, 0, 1, 6, 3)), v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74), v71), v73, 0, 1, 6, 3);
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v80 = insert128(0x3b808081, as_u32((float)(int32_t)(v69 & 0xff) * 0.003921569f), 0, 32);
            v81 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v80, insert128(0x3b808081, as_u32((float)(int32_t)((v69 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v80, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v82 = (uint32_t)v81;
            v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v82, v82, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v84 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v85 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v81, v83, 0, 1, 6, 3)), v84 ^ u128(0x8000000080000000, 0x8000000080000000), v84), v81), v83, 0, 1, 6, 3);
            v86 = *(uint32_u *)(v1 + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)local_3b8 + v37) << 2));
            v87 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v88 = (uint128_t)as_u32((float)(int32_t)((v69 >> 16) & 0xff) * 0.003921569f);
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v85)), 0, 0, 1, 2, 7);
            v93 = v_fmuladd32x4(v66, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75), v_shuffle32x4(v68, v68, 0, 0, 0, 0)), 0, 0, 1, 2, 7), v92), v92);
            v94 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v95 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v39 + v37) << 2));
            v96 = insert128(0x3b808081, as_u32((float)(int32_t)(v86 & 0xff) * 0.003921569f), 0, 32);
            v97 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v96, insert128(0x3b808081, as_u32((float)(int32_t)((v86 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v96, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v98 = (uint32_t)v97;
            v99 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v98, v98, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v100 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v101 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v97, v99, 0, 1, 6, 3)), v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100), v97), v99, 0, 1, 6, 3);
            v102 = insert128(0x3b808081, as_u32((float)(int32_t)(v95 & 0xff) * 0.003921569f), 0, 32);
            v103 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v102, insert128(0x3b808081, as_u32((float)(int32_t)((v95 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v102, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v104 = (uint32_t)v103;
            v105 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v106 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v107 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = rsqrtps(v109);
            v111 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v42 + v37) << 2));
            v112 = (uint128_t)as_u32((float)(int32_t)((v86 >> 16) & 0xff) * 0.003921569f);
            v113 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v103, v105, 0, 1, 6, 3)), v106 ^ u128(0x8000000080000000, 0x8000000080000000), v106), v103), v105, 0, 1, 6, 3);
            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = insert128(0x3b808081, as_u32((float)(int32_t)(v111 & 0xff) * 0.003921569f), 0, 32);
            v118 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v117, insert128(0x3b808081, as_u32((float)(int32_t)((v111 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v117, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v119 = (uint32_t)v118;
            v120 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v119, v119, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v121 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v122 = rsqrtps(v116);
            v123 = (uint128_t)as_u32((float)(int32_t)((v95 >> 16) & 0xff) * 0.003921569f);
            v124 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v113)), 0, 0, 1, 2, 7);
            v125 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v118, v120, 0, 1, 6, 3)), v121 ^ u128(0x8000000080000000, 0x8000000080000000), v121), v118), v120, 0, 1, 6, 3);
            v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = rsqrtps(v128);
            v130 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v37 + v43) << 2));
            v131 = (uint128_t)as_u32((float)(int32_t)((v111 >> 16) & 0xff) * 0.003921569f);
            v132 = v130;
            v133 = (float)(int32_t)((v130 >> 16) & 0xff) * 0.003921569f;
            v134 = 0;
            v135 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v128) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v125), v_shuffle32x4(v131, v131, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
            v136 = v_fmuladd32x4(v66, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v109, v_fmul32x4(v110, v110)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v101), v_shuffle32x4(v112, v112, 0, 0, 0, 0)), 0, 0, 1, 2, 7), v124), v124);
            v137 = v_fmuladd32x4(v94, v_fsub32x4(v_fmuladd32x4(v66, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0)), 0, 0, 1, 2, 7), v67), v67), v93), v93);
        } else {
            v138 = v28 * v29;
            v139 = *(uint64_u *)local_3c8;
            v140 = v30 + v139;
            v141 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v34 >> 24) & 0xf), 1.0f));
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v143 = (v142 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v144 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v140 + v31) << 2));
            v145 = (uint32_t)*(uint64_u *)local_3a8 * v4;
            v146 = insert128(0x3f800000, as_u32((float)(int32_t)(v34 & 0xff) * 0.003921569f), 0, 32);
            v147 = v23 + v145;
            v148 = v145 + v139;
            v149 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v146, insert128(0x3f800000, as_u32((float)(int32_t)((v34 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v146, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v150 = (uint32_t)v149;
            v151 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v149, v149, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v150, v150, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v152 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v151, v151, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v153 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v144 >> 24) & 0xf), 1.0f));
            v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
            v155 = (v154 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v156 = insert128(0x3f800000, as_u32((float)(int32_t)(v144 & 0xff) * 0.003921569f), 0, 32);
            v157 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v147 + v31) << 2));
            v158 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v156, insert128(0x3f800000, as_u32((float)(int32_t)((v144 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v156, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v159 = (uint32_t)v158;
            v160 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v159, v159, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v161 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v160, v160, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v162 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v157 >> 24) & 0xf), 1.0f));
            v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
            v164 = (v163 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v165 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(v157 & 0xff) * 0.003921569f), 0, 32);
            v166 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v31 + v148) << 2));
            v167 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v165, insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)((v157 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v165, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v168 = (uint32_t)v167;
            *(uint128_t *)local_3a8 = v167;
            v169 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v168, v168, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v170 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v171 = (uint128_t)as_u32(f32_fma(-(float)(int32_t)((v166 >> 24) & 0xf), 0.06666667f, 1.0f));
            v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
            v173 = (v172 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v174 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(v166 & 0xff) * 0.003921569f), 0, 32);
            v175 = *(uint32_u *)(v1 + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)local_3b8 + v138) << 2));
            v176 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v174, insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)((v166 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v174, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v177 = (uint32_t)v176;
            *(uint128_t *)local_3c8 = v176;
            v178 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v177, v177, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v179 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v178, v178, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v180 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v175 >> 24) & 0xf), 1.0f));
            v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
            v182 = (v181 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v183 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(v175 & 0xff) * 0.003921569f), 0, 32);
            v184 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v140 + v138) << 2));
            v185 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v183, insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)((v175 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v183, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v186 = (uint32_t)v185;
            *(uint128_t *)local_3b8 = v185;
            v187 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v185, v185, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v186, v186, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v188 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v189 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v184 >> 24) & 0xf), 1.0f));
            v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
            v191 = (v190 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v192 = insert128(u128(0xffffff81ffffff81, 0xffffff81ffffff81), as_u32((float)(int32_t)(v184 & 0xff) * 0.003921569f), 0, 32);
            v193 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v147 + v138) << 2));
            v194 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v192, insert128(u128(0xffffff81ffffff81, 0xffffff81ffffff81), as_u32((float)(int32_t)((v184 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v192, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v195 = (uint32_t)v194;
            v196 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v194, v194, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v195, v195, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v197 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v196, v196, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v198 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v193 >> 24) & 0xf), 1.0f));
            v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
            v200 = (v199 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v201 = *(float_u *)&g_14a01ad50;
            v202 = (uint128_t)as_u32(2.0f - (v201 + v36));
            v203 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v204 = rcpps(v203);
            v205 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204), v_select32x4(v_fcmp_oeq32x4(0, v142), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v143, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v142, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v206 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v205));
            v207 = v_fsub32x4(v205, v_sitof32x4(v206));
            v208 = 0.003921569f * (float)(int32_t)((v144 >> 16) & 0xff);
            v209 = (uint128_t)as_u32(2.0f - (v201 + v208));
            v210 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v211 = rcpps(v210);
            v212 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v211, v210, u128(0xbf800000bf800000, 0xbf800000bf800000))), v211, v211), v_select32x4(v_fcmp_oeq32x4(0, v154), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v155), v_sitof32x4(v_add32x4(v_lshr32x4(v154, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v213 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v212));
            v214 = v_fsub32x4(v212, v_sitof32x4(v213));
            v215 = 0.003921569f * (float)(int32_t)((v157 >> 16) & 0xff);
            v216 = (uint128_t)as_u32(2.0f - (v201 + v215));
            v217 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v218 = rcpps(v217);
            v219 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v218, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))), v218, v218), v_select32x4(v_fcmp_oeq32x4(0, v163), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v164, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v163, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v220 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v219));
            v221 = v_fsub32x4(v219, v_sitof32x4(v220));
            v222 = v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016));
            v223 = (float)(int32_t)((v166 >> 16) & 0xff) * 0.003921569f;
            v224 = (uint128_t)as_u32(2.0f - (v201 + v223));
            v225 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v226 = rcpps(v225);
            v227 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v226, v225, u128(0xbf800000bf800000, 0xbf800000bf800000))), v226, v226), v_select32x4(v_fcmp_oeq32x4(0, v172), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v173, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v172, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v228 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v227));
            v229 = v_fsub32x4(v227, v_sitof32x4(v228));
            v230 = (float)(int32_t)((v175 >> 16) & 0xff) * 0.003921569f;
            v231 = (uint128_t)as_u32(2.0f - (v201 + v230));
            v232 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v233 = rcpps(v232);
            v234 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v233, v232, u128(0xbf800000bf800000, 0xbf800000bf800000))), v233, v233), v_select32x4(v_fcmp_oeq32x4(0, v181), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v182, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v181, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v235 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v234));
            v236 = v_fsub32x4(v234, v_sitof32x4(v235));
            v237 = (float)(int32_t)((v184 >> 16) & 0xff) * 0.003921569f;
            v238 = (uint128_t)as_u32(2.0f - (v201 + v237));
            v239 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v240 = rcpps(v239);
            v241 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v240, v239, u128(0xbf800000bf800000, 0xbf800000bf800000))), v240, v240), v_select32x4(v_fcmp_oeq32x4(0, v190), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v191, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v190, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v242 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v241));
            v243 = v_fsub32x4(v241, v_sitof32x4(v242));
            v244 = (float)(int32_t)((v193 >> 16) & 0xff) * 0.003921569f;
            v245 = (uint128_t)as_u32(2.0f - (v201 + v244));
            v246 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v247 = rcpps(v246);
            v248 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v247, v246, u128(0xbf800000bf800000, 0xbf800000bf800000))), v247, v247), v_select32x4(v_fcmp_oeq32x4(0, v199), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v200, v_fmuladd32x4(v200, v_fmuladd32x4(v200, v_fmuladd32x4(v200, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v200, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v199, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v249 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v248));
            v250 = v_fsub32x4(v248, v_sitof32x4(v249));
            v251 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v138 + v148) << 2));
            v252 = insert128(v222, as_u32((float)(int32_t)(v193 & 0xff) * 0.003921569f), 0, 32);
            v253 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v252, insert128(v222, as_u32((float)(int32_t)((v193 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v252, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v254 = (uint32_t)v253;
            v255 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v254, v254, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v256 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v255, v255, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v257 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v251 >> 24) & 0xf), 1.0f));
            v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
            v259 = (v258 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v260 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v149, v151, 0, 1, 6, 3)), v152 ^ u128(0x8000000080000000, 0x8000000080000000), v152), v149), v151, 0, 1, 6, 3);
            v261 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
            v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
            v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
            v264 = rsqrtps(v263);
            v66 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
            v265 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v158, v160, 0, 1, 6, 3)), v161 ^ u128(0x8000000080000000, 0x8000000080000000), v161), v158), v160, 0, 1, 6, 3);
            v266 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
            v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
            v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
            v269 = rsqrtps(v268);
            v270 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v268) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v269, v269), v268), u128(0x3f0000003f000000, 0x3f0000003f000000)), v269, v269), v265), v_shuffle32x4((uint128_t)as_u32(v208), (uint128_t)as_u32(v208), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v213, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v271 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v167, v169, 0, 1, 6, 3)), v170 ^ u128(0x8000000080000000, 0x8000000080000000), v170), *(uint128_u *)local_3a8), v169, 0, 1, 6, 3);
            v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
            v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
            v275 = rsqrtps(v274);
            v276 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v176, v178, 0, 1, 6, 3)), v179 ^ u128(0x8000000080000000, 0x8000000080000000), v179), *(uint128_u *)local_3c8), v178, 0, 1, 6, 3);
            v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
            v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
            v280 = rsqrtps(v279);
            v281 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v223), (uint128_t)as_u32(v223), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v279) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v280, v280), v279), u128(0x3f0000003f000000, 0x3f0000003f000000)), v280, v280), v276)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v228, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v94 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v282 = v_fmuladd32x4(v66, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v215), (uint128_t)as_u32(v215), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v274) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275), v271)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v220, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v222, u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7), v281), v281);
            v283 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v185, v187, 0, 1, 6, 3)), v188 ^ u128(0x8000000080000000, 0x8000000080000000), v188), *(uint128_u *)local_3b8), v187, 0, 1, 6, 3);
            v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
            v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
            v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
            v287 = rsqrtps(v286);
            v288 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v194, v196, 0, 1, 6, 3)), v197 ^ u128(0x8000000080000000, 0x8000000080000000), v197), v194), v196, 0, 1, 6, 3);
            v289 = v_shuffle32x4(v_fmul32x4(v288, v288), 0, 0, 1, 2, 7);
            v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
            v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
            v292 = rsqrtps(v291);
            v293 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v291) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v292, v292), v291), u128(0x3f0000003f000000, 0x3f0000003f000000)), v292, v292), v288), v_shuffle32x4((uint128_t)as_u32(v237), (uint128_t)as_u32(v237), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v242, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v243, v_fmuladd32x4(v243, v_fmuladd32x4(v243, v_fmuladd32x4(v243, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v133 = (float)(int32_t)((v251 >> 16) & 0xff) * 0.003921569f;
            v294 = v_shuffle32x4(v_fadd32x4(v253, v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v253, v255, 0, 1, 6, 3)), v256 ^ u128(0x8000000080000000, 0x8000000080000000), v256)), v255, 0, 1, 6, 3);
            v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v297 = (uint128_t)as_u32(2.0f - (v133 + v201));
            v298 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v299 = rcpps(v298);
            v300 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            v301 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v299, v298, u128(0xbf800000bf800000, 0xbf800000bf800000))), v299, v299), v_select32x4(v_fcmp_oeq32x4(v258, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v259, v_fmuladd32x4(v259, v_fmuladd32x4(v259, v_fmuladd32x4(v259, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v259, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v258, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v302 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v301));
            v303 = v_fsub32x4(v301, v_sitof32x4(v302));
            v304 = rsqrtps(v300);
            v132 = v251;
            v134 = v_fmuladd32x4(v_add32x4(v_shl32x4(v302, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v_fneg32x4(v303), u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9)), u128(0xbe773cc5be773cc5, 0xbe773cc5be773cc5)), u128(0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3)), u128(0xbf800016bf800016, 0xbf800016bf800016)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v135 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v244), (uint128_t)as_u32(v244), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v300) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v304, v304), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v294)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v249, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v136 = v_fmuladd32x4(v66, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v286) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v283), v_shuffle32x4((uint128_t)as_u32(v230), (uint128_t)as_u32(v230), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v235, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v236, v_fmuladd32x4(v236, v_fmuladd32x4(v236, v_fmuladd32x4(v236, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7), v293), v293);
            v137 = v_fmuladd32x4(v94, v_fsub32x4(v_fmuladd32x4(v66, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v263) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v264, v264), v263), u128(0x3f0000003f000000, 0x3f0000003f000000)), v264, v264), v260)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v206, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7), v270), v270), v282), v282);
        }
        v305 = insert128(v94, as_u32((float)(int32_t)(v132 & 0xff) * 0.003921569f), 0, 32);
        v306 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v305, insert128(v94, as_u32((float)(int32_t)((v132 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v305, 0, 1, -1, 4), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v307 = (uint32_t)v306;
        v308 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v306, v306, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v307, v307, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v309 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v308, v308, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v310 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v306, v308, 0, 1, 6, 3)), v309 ^ u128(0x8000000080000000, 0x8000000080000000), v309), v306), v308, 0, 1, 6, 3);
        v311 = v_shuffle32x4(v_fmul32x4(v310, v310), 0, 0, 1, 2, 7);
        v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
        v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
        v314 = rsqrtps(v313);
        v315 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v313) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v314, v314), v313), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v314, v314), v310), v_shuffle32x4((uint128_t)as_u32(v133), (uint128_t)as_u32(v133), 0, 0, 0, 0)), v134, 0, 1, 2, 7);
        v316 = v_fmuladd32x4(v66, v_fsub32x4(v135, v315), v315);
        v2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v94, v_fsub32x4(v136, v316), v316), v137), v137);
    }
    v317 = a1->f0x24_32;
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), 0x3f800000, 0, 1, 2, 4), v2);
    return;
}
