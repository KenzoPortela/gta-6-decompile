#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145376d80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct s_145376da0_1 *sub_145376d80(struct s_145376da0_1 *a1, struct s_145376da0_0 *a2)
{
    sub_145376da0(a2, a1);
    return a1;
}

void sub_145376da0(struct s_145376da0_0 *a1, struct s_145376da0_1 *a2)
{
    struct s_145376da0_32 *v1;
    int32_t v2, v7, v8, v9, v10, v11;
    struct s_145376da0_33 *v3;
    v256_t v4, v18;
    uint128_t v5, v6, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351,
        v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366;
    void *v12, *v16, *v89, *v261;
    uint64_t v13;
    uint16_t v14, v17;
    uint8_t v15, v30;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_145376da0_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)*(uint64_u *)(a1->f0x0_64 + ((uint32_t)((uint64_t)v1->f0x332_8 * 3) << 4) + 16);
    v3 = (struct s_145376da0_33 *)a1->f0x10_64;
    if (v3->f0x934_32 == v2) {
        v4 = *(v256_u *)((void *)v3 + 1296);
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
        *(v256_u *)local_108 = concat256_128(v6, v5);
    } else {
        if ((uint16_t)v2 == 0) {
            v7 = 0xffffffff;
        } else {
            v8 = v3->f0x0_32;
            if (v8 == 0) {
                v7 = 0xffffffff;
            } else {
                v9 = v8 - 1;
                v10 = (uint32_t)(uint16_t)v2 * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (void *)v3 + 8;
                v13 = ((v11 >> 16) ^ v11) & v9;
                v14 = *(uint16_u *)((void *)v3 + (v13 << 2) + 8);
                v15 = v14 != 0;
                if (v14 != 0 && v14 != (uint16_t)v2) {
                    v16 = (void *)v3 + 12;
                    for (;;) {
                        v13 = (uint32_t)(((uint64_t)v16 + (v13 << 2) - (uint64_t)v12) >> 2) & v9;
                        v17 = *(uint16_u *)(v12 + (v13 << 2));
                        v15 = v17 != 0;
                        if (v17 == 0 || v17 == (uint16_t)v2) break;
                    }
                }
                if (v15 == 0) {
                    v7 = 0xffffffff;
                } else {
                    v7 = *(uint8_t *)(v12 + (v13 << 2) + 2);
                }
            }
        }
        if (__builtin_expect(!!((int32_t)v3->f0x930_32 <= (int32_t)v7), 0)) {
            sub_144e21a40(v3, v7, local_108);
            v1 = (struct s_145376da0_32 *)a1->f0x8_64;
        } else {
            v18 = *(v256_u *)((void *)v3 + ((int64_t)(int32_t)v7 << 5) + 1328);
            v19 = trunc128_256(v18);
            v20 = extract128_256(v18, 128);
            *(v256_u *)local_108 = concat256_128(v20, v19);
        }
    }
    v21 = *(uint128_t *)((void *)v1 + 608);
    v22 = *(uint128_t *)((void *)v1 + 592);
    v23 = *(uint128_t *)local_108;
    v24 = *(uint32_u *)&local_108[12];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)local_108;
    v28 = *(uint32_u *)&local_108[8];
    v27 = *(uint32_u *)&local_108[4];
    v29 = v_fadd32x4(v21, *(uint128_u *)&local_108[16]);
    *(uint64_u *)a2 = 0;
    *(uint64_u *)((void *)a2 + 8) = 0x3f80000000000000;
    v30 = *(uint8_t *)a1->f0x18_64;
    if (__builtin_expect(!!(v30 > 3), 0)) {
        v31 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v32 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v33 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
        v34 = v_fmuladd32x4(v33, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v35 = v_fadd32x4(v34, v34);
        v36 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = v_shuffle32x4(v36, v22, 0, 5, 2, 7);
        v38 = v_shuffle32x4(v36, v22, 4, 1, 2, 7);
        v39 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32)), v_fmuladd32x4(v25, v35, v29));
        v40 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v22, v36, 1, 2), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v22, v25))));
        switch ((uint64_t)v30) {
        case 0:
            v41 = v_fsub32x4(*(uint128_t *)((void *)v1 + 624), v39);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = *(uint128_t *)a1->f0x20_64;
            v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            v48 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v49 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v48));
            v51 = v_fadd32x4(v50, v50);
            v52 = v_fadd32x4(v_fmuladd32x4(v51, v_shuffle32x4(v40, v40, 3, 3, 7, 7), v46), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v48)));
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
            v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v47);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v59), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v65, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v66 = u128(0x3f80000000000000, 0x0);
                v31 = u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a2 = v66;
            } else {
                v67 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v68 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
                v69 = (uint32_t)v67;
                v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                v71 = v_shuffle32x4(v67, v67, 2, 2, 6, 6);
                v72 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v70, v68), v_select32x4(v_fcmp_olt32x4(v70, v71), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v68, v71), 0x3f80000000000000, u128(0x3f800000, 0x0))), v62);
                v73 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7)), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_shuffle32x4(v59, v59, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v65), 0, 1, 2, 4);
                v74 = v_fmul32x4(v73, v73);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
                v31 = u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a2 = v78;
            }
            break;
        case 1:
            v79 = v1->f0x2cc_32;
            v80 = v1->f0x2c0_32;
            v81 = v1->f0x2c4_32;
            v82 = v1->f0x2c8_32;
            v83 = v_shuffle32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40, 0, 1, 2, 7);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            v85 = v_shuffle32x4(v84, v83, 0, 5, 2, 7);
            v86 = v_shuffle32x4(v84, v83, 4, 1, 2, 7);
            v87 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle64x2(v83, v84, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v83))));
            v31 = u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a2 = v87;
            break;
        case 2:
            *(uint128_t *)a2 = *(uint128_t *)&v1->f0x2c0_32;
            v31 = u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 3:
            v88 = *(uint128_t *)((void *)v1 + 624);
            v89 = (void *)a1->f0x20_64;
            v90 = *(uint128_t *)((void *)v1 + 672);
            local_168 = u128(0x8000000080000000, 0x8000000080000000);
            v91 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
            v92 = *(uint128_t *)((void *)v1 + 688);
            v93 = *(uint128_t *)((void *)v1 + 768);
            v94 = v_fsub32x4(v88, v39);
            v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = rsqrtps(v97);
            v99 = *(uint128_t *)v89;
            v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
            v101 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            local_178 = v100;
            v102 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
            v103 = v_fmuladd32x4(v102, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v101));
            v104 = v_fadd32x4(v103, v103);
            v105 = v_fmuladd32x4(v102, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v101));
            v106 = v_fadd32x4(v105, v105);
            v107 = v_fadd32x4(v_fmuladd32x4(v91, v104, v99), v_fmuladd32x4(v102, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v101)));
            *(uint128_t *)&local_108[48] = v107;
            v108 = v_fadd32x4(v_fmuladd32x4(v102, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v101)), v_fmuladd32x4(v91, v106, v90));
            v109 = v_fmuladd32x4(v102, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v101));
            v110 = v_fadd32x4(v109, v109);
            v111 = v_shuffle32x4(v_fmul32x4(v107, v108), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = v_shuffle32x4(v_fmul32x4(v100, v108), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            local_158 = v_fadd32x4(v_fmuladd32x4(v110, v91, v92), v_fmuladd32x4(v102, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v101)));
            v115 = v_fneg32x4(v108);
            v116 = v_fmuladd32x4(v115, v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v107);
            v117 = v_fmuladd32x4(v115, v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), v100);
            v118 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = rsqrtps(v120);
            v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v116);
            v123 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = rsqrtps(v125);
            v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v117);
            local_118 = u128(0x3f80000000000000, 0x0);
            v128 = v_shuffle32x4(v_fmul32x4(v127, v122), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            local_148 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v130, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v131 = u128(0x3f80000000000000, 0x0);
                v132 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            } else {
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v133 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v134 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v135 = local_168;
                } else {
                    v135 = local_168;
                    v136 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7)), v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_shuffle32x4(v122, v122, 1, 2, 4, 7))), v108), 0, 0, 1, 2, 7);
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = v_fmin_x86_32x4(v_fmax_x86_32x4(v130, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v139 = v138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v140 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139);
                    v141 = rsqrtps(v140);
                    v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140);
                    v143 = v_fmul32x4(v138, v138);
                    v144 = v_fmuladd32x4(v_fmul32x4(v143, v143), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v145 = v_select32x4(v138, v_fmuladd32x4(v_fneg32x4(v144), v142, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v144));
                    v146 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v145);
                    v133 = v_fadd32x4((v146 & v135) | u128(0x3f0000003f000000, 0x3f0000003f000000), v146);
                    v134 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v145);
                    v108 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))), v108, v108 ^ v135);
                }
                v147 = v_ftosi_rtz32x4(v133);
                v148 = v_sitof32x4(v147);
                v149 = v_fmuladd32x4(v148, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v148, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v134));
                v150 = v_fmul32x4(v149, v149);
                v151 = v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v152 = v147 & u128(0x100000001, 0x100000001);
                v153 = v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v149);
                v154 = v_select32x4(v_eq32x4(v152, 0), v153, v151);
                v155 = v_select32x4(v_sub32x4(0, v152), v153, v151);
                v131 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v147 & u128(0x200000002, 0x200000002), 0), v154, v154 ^ v135), v108), v_select32x4(v_eq32x4(v_sub32x4(v147, v_eq32x4(v133, v133)) & u128(0x200000002, 0x200000002), 0), v155, v155 ^ v135), 0, 1, 2, 7);
                v132 = local_148;
            }
            v31 = local_168;
            v156 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v157 = v156 & v132;
            v158 = v_fmul32x4(v156, v156);
            v159 = v_fmuladd32x4(v_fmul32x4(v158, v158), v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v160 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v157);
            v161 = rsqrtps(v160);
            v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v160) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v160);
            v163 = v_select32x4(v156, v_fmuladd32x4(v_fneg32x4(v159), v162, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v159, v162));
            v164 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v163), v163, v_fadd32x4(v163, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v163), v93);
            local_128 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v165 = v_fmul32x4(v164, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v166 = v_ftosi_rtz32x4(v_fadd32x4(v165, (v31 & v165) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v167 = v_sitof32x4(v166);
            v168 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v167, v_fmuladd32x4(v167, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v164));
            v169 = v_fmul32x4(v168, v168);
            v170 = v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v168);
            v171 = v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v172 = v166 & u128(0x100000001, 0x100000001);
            local_138 = u128(0x100000001, 0x100000001);
            v173 = v_select32x4(v_eq32x4(v172, 0), v170, v171);
            v174 = v_select32x4(v_sub32x4(0, v172), v170, v171);
            v175 = v_eq32x4(v166 & u128(0x200000002, 0x200000002), 0);
            v176 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = rsqrtps(v178);
            v180 = local_158;
            *(uint128_t *)&local_108[32] = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v178), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v131), v_select32x4(v175, v173, v31 ^ v173)), v_select32x4(v_eq32x4(v_sub32x4(v166, v_eq32x4(v175, v175)) & u128(0x200000002, 0x200000002), 0), v174, v31 ^ v174), 0, 1, 2, 7), v131);
            v181 = *(uint128_t *)&local_108[48];
            v182 = v_shuffle32x4(v_fmul32x4(v180, v181), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = v_fneg32x4(v180);
            v185 = v_fmuladd32x4(v184, v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)), v181);
            v186 = local_178;
            v187 = v_shuffle32x4(v_fmul32x4(v180, v186), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = v_fmuladd32x4(v184, v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)), v186);
            v190 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            v193 = rsqrtps(v192);
            v194 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v185);
            v195 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
            v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v198 = rsqrtps(v197);
            v199 = local_148;
            v200 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v189);
            v201 = v_shuffle32x4(v_fmul32x4(v200, v194), 0, 0, 1, 2, 7);
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
            local_178 = *(uint128_t *)((void *)v1 + 784);
            if ((v_fcmp_uge32x4(v199 & v_fadd32x4(v203, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(v199 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v203), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v204 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v205 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v206 = local_158;
                } else {
                    v207 = local_158;
                    v208 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 7)), v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7), v_shuffle32x4(v194, v194, 1, 2, 4, 7))), v207), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = v_fmin_x86_32x4(v_fmax_x86_32x4(v203, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v211 = v199 & v210;
                    v212 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v211);
                    v213 = rsqrtps(v212);
                    v214 = v_fmul32x4(v210, v210);
                    v215 = v_fmuladd32x4(v_fmul32x4(v214, v214), v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v216 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v212) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v212);
                    v217 = v_select32x4(v210, v_fmuladd32x4(v_fneg32x4(v215), v216, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v216, v215));
                    v218 = v_fmul32x4(v217, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v204 = v_fadd32x4(v218, (v218 & v31) | local_128);
                    v205 = v_fmul32x4(v217, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v206 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))), v207, v31 ^ v207);
                }
                v219 = v_ftosi_rtz32x4(v204);
                v199 = local_148;
                v220 = v_sitof32x4(v219);
                v221 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v220, v_fmuladd32x4(v220, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v205));
                v222 = v_fmul32x4(v221, v221);
                v223 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v224 = v219 & local_138;
                v225 = v_fmuladd32x4(v_fmul32x4(v221, v222), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v221);
                v226 = v_select32x4(v_eq32x4(v224, 0), v225, v223);
                v227 = v_select32x4(v_sub32x4(0, v224), v225, v223);
                v228 = v226 ^ v31;
                local_118 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v219 & u128(0x200000002, 0x200000002), 0), v226, v228), v206), v_select32x4(v_eq32x4(v_sub32x4(v219, v_eq32x4(v228, v228)) & u128(0x200000002, 0x200000002), 0), v227, v227 ^ v31), 0, 1, 2, 7);
            }
            v229 = local_118;
            v230 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v229, v229, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v231 = v199 & v230;
            v232 = v_fmul32x4(v230, v230);
            v233 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v231);
            v234 = v_fmuladd32x4(v_fmul32x4(v232, v232), v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v235 = rsqrtps(v233);
            v236 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v233) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v233);
            v237 = v_select32x4(v230, v_fmuladd32x4(v_fneg32x4(v234), v236, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v234, v236));
            v238 = local_178;
            v239 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v238), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v237), v237, v_fadd32x4(v237, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v237), v238);
            v240 = v_fmul32x4(v239, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v241 = v_ftosi_rtz32x4(v_fadd32x4(v240, (v31 & v240) | local_128));
            v242 = v_sitof32x4(v241);
            v243 = v_fmuladd32x4(v242, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v242, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v239));
            v244 = v241 & local_138;
            v245 = v_fmul32x4(v243, v243);
            v246 = v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v247 = v_fmuladd32x4(v_fmul32x4(v243, v245), v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v243);
            v248 = v_select32x4(v_eq32x4(v244, 0), v247, v246);
            v249 = v_select32x4(v_sub32x4(0, v244), v247, v246);
            v250 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
            v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
            v253 = rsqrtps(v252);
            v254 = *(uint128_t *)&local_108[32];
            v255 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v252), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v229), v_select32x4(v_eq32x4(v241 & u128(0x200000002, 0x200000002), 0), v248, v31 ^ v248)), v_select32x4(v_eq32x4(v_sub32x4(v241, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v249, v31 ^ v249), 0, 1, 2, 7), v229);
            v256 = (uint32_t)v255;
            v257 = v31 ^ v254;
            v258 = v_shuffle32x4(v257, v254, 0, 5, 2, 7);
            v259 = v_shuffle32x4(v257, v254, 4, 1, 2, 7);
            v260 = v_fmuladd32x4(v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_shuffle32x4(v259, v259, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_shuffle64x2(v254, v257, 1, 2), v_fmuladd32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_shuffle32x4(v258, v258, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v255, v255, 3, 3, 7, 7), v254))));
            *(uint128_t *)a2 = v260;
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)a1->f0x28_64 != 1), 1)) {
        return;
    }
    v261 = (void *)a1->f0x30_64;
    v263 = a2->f0xc_32;
    v262 = *(uint128_t *)a2;
    v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
    v265 = *(uint128_t *)v261;
    v266 = v_shuffle32x4(v262, v262, 1, 2, 4, 7);
    local_148 = v264;
    v267 = v_shuffle32x4(v265, v265, 2, 0, 5, 7);
    v268 = v_shuffle32x4(v265, v265, 1, 2, 4, 7);
    local_178 = v267;
    local_168 = v268;
    v269 = v_fneg32x4(v_shuffle32x4(v262, v262, 2, 0, 5, 7));
    v270 = v_fmuladd32x4(v269, v268, v_fmul32x4(v266, v267));
    v271 = v_fadd32x4(v270, v270);
    v272 = v_fadd32x4(v_fmuladd32x4(v264, v271, v265), v_fmuladd32x4(v269, v_shuffle32x4(v271, v271, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v271, v271, 2, 0, 5, 7), v266)));
    v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
    v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
    v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
    v276 = rsqrtps(v275);
    v277 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
    v279 = v_fmul32x4(v272, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v276, v276), v275), u128(0x3f0000003f000000, 0x3f0000003f000000)), v276, v276));
    v280 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
    v281 = rsqrtps(v280);
    v282 = v_fmul32x4(v265, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v281, v281), v280), u128(0x3f0000003f000000, 0x3f0000003f000000)), v281, v281));
    v283 = v_shuffle32x4(v_fmul32x4(v282, v279), 0, 0, 1, 2, 7);
    v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
    v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v285, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v286 = u128(0x3f80000000000000, 0x0);
    } else {
        v287 = v272 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v288 = (uint32_t)v287;
        v289 = v_shuffle32x4(v288, v288, 0, 0, 0, 0);
        v290 = v_shuffle32x4(v287, v287, 1, 1, 5, 5);
        v291 = v_shuffle32x4(v287, v287, 2, 2, 6, 6);
        v292 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v285) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v289, v290), v_select32x4(v_fcmp_olt32x4(v289, v291), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v290, v291), 0x3f80000000000000, u128(0x3f800000, 0x0))), v282);
        v293 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v279, v279, 2, 0, 5, 7)), v_shuffle32x4(v292, v292, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v292, v292, 2, 0, 5, 7), v_shuffle32x4(v279, v279, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v285), 0, 1, 2, 4);
        v294 = v_fmul32x4(v293, v293);
        v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
        v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
        v297 = rsqrtps(v296);
        v286 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v297, v297), v296), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v293);
    }
    v298 = v262 ^ v31;
    v299 = (uint32_t)v286;
    local_158 = v265;
    v300 = v_shuffle32x4(v298, v262, 0, 5, 2, 7);
    v301 = v_shuffle32x4(v298, v262, 4, 1, 2, 7);
    v302 = v_fmuladd32x4(v_shuffle32x4(v286, v286, 2, 2, 6, 6), v_shuffle32x4(v301, v301, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v286, v286, 1, 1, 5, 5), v_shuffle64x2(v262, v298, 1, 2), v_fmuladd32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_shuffle32x4(v300, v300, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v286, v286, 3, 3, 7, 7), v262))));
    v303 = v_shuffle32x4(v302, v302, 3, 3, 7, 7);
    v304 = v_shuffle32x4(v_fmul32x4(v265, v302), 0, 0, 1, 2, 7);
    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
    v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
    v307 = rcpps(v303);
    v308 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v303, v307, u128(0xbf800000bf800000, 0xbf800000bf800000))), v307, v307), v306);
    v309 = rcpps(v308);
    v310 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v308 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v311 = v_select32x4(v310, v_fmuladd32x4(v_fmuladd32x4(v308, v309, u128(0xbf800000bf800000, 0xbf800000bf800000)), v309, v_fneg32x4(v309)), v308);
    v312 = v_fmul32x4(v311, v311);
    v313 = v_fmul32x4(v312, v312);
    v314 = v303 ^ v31;
    v315 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v313, v313), v311), v_fmuladd32x4(v312, v_fmuladd32x4(v312, v_fmuladd32x4(v312, v_fmuladd32x4(v312, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v312, v311), v_fmuladd32x4(v312, v_fmuladd32x4(v312, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v310 & ((v308 & v31) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v311)));
    v316 = v_select32x4(v_fcmp_oeq32x4(v303, v314), v_select32x4(v_fcmp_olt32x4(0, v306), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v303, v314), v_fadd32x4(v315, v_select32x4(v_fcmp_olt32x4(v306, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v315));
    v317 = v_fadd32x4(v316, v316);
    v318 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v317), v_fadd32x4(v317, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v317, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v317, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v317));
    local_118 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v319 = v_fmul32x4(v318, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
    v320 = v_ftosi_rtz32x4(v_fadd32x4(v319, (v319 & v31) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v321 = v_sitof32x4(v320);
    v322 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v321, v_fmuladd32x4(v321, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v318)));
    v323 = v_fmul32x4(v322, v322);
    v324 = v_fmuladd32x4(v_fmul32x4(v323, v322), v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v322);
    v325 = v_fmuladd32x4(v323, v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v326 = v320 & u128(0x100000001, 0x100000001);
    v327 = v_select32x4(v_eq32x4(v326, 0), v324, v325);
    v328 = v_select32x4(v_sub32x4(0, v326), v324, v325);
    v329 = v_select32x4(v_eq32x4(v320 & u128(0x200000002, 0x200000002), 0), v327, v327 ^ v31);
    local_128 = v329;
    v330 = v_select32x4(v_eq32x4(v_sub32x4(v320, v_eq32x4(v329, v329)) & u128(0x200000002, 0x200000002), 0), v328, v328 ^ v31);
    local_138 = v330;
    v331 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v330, v330, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v332 = v331 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v333 = v_fmul32x4(v331, v331);
    v334 = v_fmuladd32x4(v_fmul32x4(v333, v333), v_fmuladd32x4(v332, v_fmuladd32x4(v332, v_fmuladd32x4(v332, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v332, v_fmuladd32x4(v332, v_fmuladd32x4(v332, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v335 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v332);
    v336 = rsqrtps(v335);
    v337 = local_158;
    v338 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v336, v336), v335), u128(0x3f0000003f000000, 0x3f0000003f000000)), v336, v336), v335) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v335);
    v339 = v_select32x4(v331, v_fmuladd32x4(v_fneg32x4(v334), v338, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v334, v338));
    v340 = *(uint128_t *)((void *)v1 + 736);
    v341 = v_fmul32x4(v340, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v340), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v339), v339, v_fadd32x4(v339, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v339));
    v342 = v_fmul32x4(v341, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v343 = v_ftosi_rtz32x4(v_fadd32x4((v342 & v31) | local_118, v342));
    v344 = v_sitof32x4(v343);
    v345 = v_fmuladd32x4(v344, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v344, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v341));
    v346 = v_fmul32x4(v345, v345);
    v347 = v_fmuladd32x4(v346, v_fmuladd32x4(v346, v_fmuladd32x4(v346, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v348 = v343 & u128(0x100000001, 0x100000001);
    v349 = v_fmuladd32x4(v_fmul32x4(v345, v346), v_fmuladd32x4(v346, v_fmuladd32x4(v346, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v345);
    v350 = v_select32x4(v_eq32x4(v348, 0), v349, v347);
    v351 = v_select32x4(v_sub32x4(0, v348), v349, v347);
    v352 = v_fmul32x4(v337, local_128);
    v353 = v_shuffle32x4(v_fmul32x4(v352, v352), 0, 0, 1, 2, 7);
    v354 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
    v355 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
    v356 = rsqrtps(v355);
    v357 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v355), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v343 & u128(0x200000002, 0x200000002), 0), v350, v350 ^ v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v356, v356), v355), u128(0x3f0000003f000000, 0x3f0000003f000000)), v356, v356), v352)), v_select32x4(v_eq32x4(v_sub32x4(v343, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v351, v351 ^ v31), 0, 1, 2, 7), v_shuffle32x4(v352, local_138, 0, 1, 2, 7));
    v358 = (uint32_t)v262;
    v359 = v357 ^ v31;
    v360 = v_shuffle32x4(v359, v357, 0, 5, 2, 7);
    v361 = v_shuffle32x4(v359, v357, 4, 1, 2, 7);
    v362 = v_fmuladd32x4(v_shuffle32x4(v262, v262, 2, 2, 6, 6), v_shuffle32x4(v361, v361, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_shuffle64x2(v357, v359, 1, 2), v_fmuladd32x4(v_shuffle32x4(v358, v358, 0, 0, 0, 0), v_shuffle32x4(v360, v360, 3, 2, 5, 4), v_fmul32x4(v357, local_148))));
    *(uint128_t *)a2 = v362;
    if (v1->f0x333_8 == 1) {
        v363 = v_shuffle32x4(v362, v362, 1, 2, 4, 7);
        v364 = v_fneg32x4(v_shuffle32x4(v362, v362, 2, 0, 5, 7));
        v365 = v_fmuladd32x4(v364, local_168, v_fmul32x4(v363, local_178));
        v366 = v_fadd32x4(v365, v365);
        *(uint128_t *)v261 = v_fadd32x4(v_fmuladd32x4(v366, v_shuffle32x4(v362, v362, 3, 3, 7, 7), v337), v_fmuladd32x4(v364, v_shuffle32x4(v366, v366, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v366, v366, 2, 0, 5, 7), v363)));
    }
    return;
}
