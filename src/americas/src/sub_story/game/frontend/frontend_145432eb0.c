#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145432eb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/scene/scene_140981a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abd50.h"

int32_t sub_145432eb0(struct s_145432eb0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v71, v72, v74, v75, v77, v78, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v191, v197,
        v198, v199, v200, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v279, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v303, v309, v310, v311, v313, v315, v316, v319, v325, v326, v327, v328, v329, v330, v331, v332,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348,
        v349, v350, v351, v352, v353, v354, v355, v356;
    uint32_t v67, v70, v73, v76, v79, v201, v202, v203, v204, v205, v280, v302, v304, v318;
    uint64_t v94, v192, v193, v194, v195, v196, v278, v301, v305, v307, v308, v314, v320, v322, v323;
    bool v95, v96, v109, v110, v133;
    struct s_145432eb0_32 *v185;
    uint8_t v186, v187, v188, v189, v190;
    struct s_145432eb0_33 *v306;
    int32_t v312, v317, v321, v324;
    uint8_t local_d38[144];
    uint8_t local_ca8[32];
    uint8_t local_c88[32];
    uint8_t local_c68[32];
    uint8_t local_c48[160];
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint128_t local_b68;
    uint128_t local_b58;
    uint128_t local_b48;
    uint8_t local_b38[32];
    uint8_t local_b18[48];
    uint8_t local_ae8[48];
    uint8_t local_ab8[64];
    uint8_t local_8b8[48];
    uint8_t local_778[1668];

    v1 = a1->f0x5d0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)((void *)a1 + 16);
    v5 = *(uint128_t *)((void *)a1 + 32);
    v6 = *(uint128_t *)((void *)a1 + 48);
    if (as_f32((uint32_t)v2) > 0.0f) {
        v6 = v_fmuladd32x4(v5, v2, v6);
    }
    v7 = a1->f0x48_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fmul32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)a3);
    v10 = (uint32_t)v9;
    v11 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    v12 = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6);
    v13 = v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v6);
    v14 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
    v15 = v_fmuladd32x4(v8, v5, v_fmuladd32x4(v11, v4, v12));
    v16 = v_fmuladd32x4(v8, v5, v_fmuladd32x4(v14, v4, v12));
    v17 = v_fmuladd32x4(v8, v5, v_fmuladd32x4(v4, v11, v13));
    v18 = v_fmuladd32x4(v8, v5, v_fmuladd32x4(v14, v4, v13));
    v19 = v_fsub32x4(v15, v6);
    v20 = v_fsub32x4(v16, v6);
    *(uint128_t *)&local_d38[96] = v15;
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    *(uint128_t *)&local_d38[112] = v21;
    v24 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    *(uint128_t *)&local_d38[48] = v23;
    *(uint128_t *)&local_c48[112] = v22;
    *(uint128_t *)&local_c48[96] = v24;
    v25 = v_fmuladd32x4(v_fneg32x4(v24), v23, v_fmul32x4(v21, v22));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fsub32x4(v16, v15);
    v31 = v_fsub32x4(v18, v15);
    *(uint128_t *)&local_d38[64] = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    v32 = v_fsub32x4(v17, v6);
    v33 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v35 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
    *(uint128_t *)&local_d38[80] = v34;
    *(uint128_t *)&local_d38[128] = v33;
    v36 = v_fmuladd32x4(v_fneg32x4(v34), v22, v_fmul32x4(v24, v33));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v42 = v_fsub32x4(v18, v6);
    v43 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    *(uint128_t *)&local_c48[144] = v41;
    *(uint128_t *)&local_c48[64] = v43;
    *(uint128_t *)&local_c48[48] = v44;
    v45 = v_fmuladd32x4(v_fneg32x4(v44), v33, v_fmul32x4(v34, v43));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
    v51 = v_fmuladd32x4(v_fneg32x4(v43), *(uint128_u *)&local_d38[112], v_fmul32x4(v44, *(uint128_u *)&local_d38[48]));
    *(uint128_t *)&local_c48[80] = v50;
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    v57 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_c48[32] = v56;
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    v62 = *(uint128_t *)((void *)a1 + 128);
    v63 = v_fmul32x4(v62, *(uint128_u *)&local_d38[64]);
    *(uint128_t *)&local_c48[128] = v61;
    v64 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v63, 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), 0));
    v68 = v_shuffle32x4(v_fmul32x4(v41, v62), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0));
    v71 = v_shuffle32x4(v_fmul32x4(v50, v62), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0));
    v74 = v_shuffle32x4(v_fmul32x4(v56, v62), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), 0));
    v77 = v_shuffle32x4(v_fmul32x4(v62, v61), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), 0));
    v80 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    a1->f0x5d4_8 = v79 == 0;
    v81 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v17, v6), v_fadd32x4(v15, v16)), v18), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    v82 = (uint32_t)v6;
    *(uint128_t *)((void *)a1 + 1456) = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 176), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 160), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 144))));
    if (__builtin_expect(!!((v67 == 0) ^ (v70 == 0)), 0)) {
        v83 = v_fmuladd32x4(v_fneg32x4(v64), *(uint128_t *)&local_c48[112], v_fmul32x4(v80, *(uint128_u *)&local_c48[96]));
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = rsqrtps(v86);
        v88 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
        v89 = v_shuffle32x4(v_fmul32x4(v6, v88), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_shuffle32x4(v_fmul32x4(v88, v81), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        *(uint128_t *)a2 = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), v91) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v88, v91 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = 1;
    } else {
        v94 = 0;
    }
    v95 = (uint8_t)v73 == 0;
    v96 = (uint8_t)v70 == 0;
    if (v96 ^ v95) {
        v97 = *(uint128_t *)&local_d38[96];
        v98 = v_fmuladd32x4(v_fneg32x4(v64), *(uint128_t *)&local_d38[128], v_fmul32x4(v80, *(uint128_u *)&local_d38[80]));
        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = rsqrtps(v101);
        v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v101);
        v104 = v_shuffle32x4(v_fmul32x4(v6, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_shuffle32x4(v_fmul32x4(v103, v81), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v106) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v103, v106 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    } else {
        v97 = *(uint128_t *)&local_d38[96];
    }
    v109 = (uint8_t)v76 == 0;
    v110 = (uint8_t)v67 == 0;
    if (v110 ^ v109) {
        v111 = v_fmuladd32x4(v_fneg32x4(v64), *(uint128_t *)&local_d38[48], v_fmul32x4(v80, *(uint128_u *)&local_d38[112]));
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = rsqrtps(v114);
        v116 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111);
        v117 = v_shuffle32x4(v_fmul32x4(v6, v116), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_shuffle32x4(v_fmul32x4(v116, v81), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v119) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v116, v119 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    }
    if (v95 ^ v109) {
        v122 = v_fmuladd32x4(v_fneg32x4(v64), *(uint128_t *)&local_c48[64], v_fmul32x4(v80, *(uint128_u *)&local_c48[48]));
        v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
        v128 = v_shuffle32x4(v_fmul32x4(v6, v127), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = v_shuffle32x4(v_fmul32x4(v127, v81), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)), v130) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v127, v130 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    }
    v133 = (uint8_t)v79 == 0;
    if (v110 ^ v133) {
        v134 = v_fsub32x4(v97, v16);
        v135 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v134, v134, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v134, v134, 1, 2, 4, 7)));
        v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = rsqrtps(v138);
        v140 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v135);
        v141 = v_shuffle32x4(v_fmul32x4(v140, v16), 0, 0, 1, 2, 7);
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_shuffle32x4(v_fmul32x4(v140, v81), 0, 0, 1, 2, 7);
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)), v143) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v140, v143 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    }
    if (v96 ^ v133) {
        v146 = v_fsub32x4(v17, v97);
        v147 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v146, v146, 1, 2, 4, 7)));
        v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = rsqrtps(v150);
        v152 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v150) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v147);
        v153 = v_shuffle32x4(v_fmul32x4(v152, v97), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = v_shuffle32x4(v_fmul32x4(v152, v81), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)), v155) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v152, v155 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    }
    if (v95 ^ v133) {
        v158 = v_fsub32x4(v18, v17);
        v159 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v158, v158, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v158, v158, 1, 2, 4, 7)));
        v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = rsqrtps(v162);
        v164 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v159);
        v165 = v_shuffle32x4(v_fmul32x4(v17, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = v_shuffle32x4(v_fmul32x4(v164, v81), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)), v167) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v164, v167 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    }
    if (v109 ^ v133) {
        v170 = v_fsub32x4(v16, v18);
        v171 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v170, v170, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v170, v170, 1, 2, 4, 7)));
        v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = rsqrtps(v174);
        v176 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v174) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v175, v175), v174), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175), v171);
        v177 = v_shuffle32x4(v_fmul32x4(v176, v18), 0, 0, 1, 2, 7);
        v178 = v_shuffle32x4(v_fmul32x4(v176, v81), 0, 0, 1, 2, 7);
        v179 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v181 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)), v181) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v176, v181 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = (uint32_t)v94 + 1;
    }
    *(uint32_u *)&local_d38[80] = v67;
    *(uint32_u *)&local_d38[128] = v70;
    *(uint32_u *)&local_d38[96] = v73;
    *(uint32_u *)&local_d38[112] = v76;
    *(uint32_u *)&local_d38[48] = v79;
    *(ptr_u *)&local_d38[40] = a1;
    v182 = v_fmin_x86_32x4(v6, v_fmin_x86_32x4(v_fmin_x86_32x4(v97, v16), v_fmin_x86_32x4(v17, v18)));
    v183 = a1->f0xc0_32;
    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v184) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v185 = *(ptr_u *)&local_d38[40];
        v186 = *(uint32_u *)&local_d38[80];
        v187 = *(uint32_u *)&local_d38[128];
        v188 = *(uint32_u *)&local_d38[96];
        v189 = *(uint32_u *)&local_d38[112];
        v190 = *(uint32_u *)&local_d38[48];
    } else {
        v191 = v_shuffle32x4(v184 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f800000, 0x0), 4, 5, 6, 3);
        *(uint128_t *)local_ab8 = v6;
        *(uint128_t *)&local_ab8[16] = v17;
        *(uint128_t *)local_8b8 = v6;
        *(uint128_t *)&local_8b8[16] = v16;
        *(uint128_t *)local_ae8 = v6;
        *(uint128_t *)&local_ae8[16] = v18;
        *(uint128_t *)local_b18 = v6;
        *(uint128_t *)&local_b18[16] = v97;
        *(uint128_t *)local_778 = v97;
        *(uint128_t *)&local_778[16] = v16;
        *(uint128_t *)&local_778[32] = v18;
        *(uint128_t *)&local_ab8[32] = v18;
        *(uint128_t *)&local_8b8[32] = v97;
        *(uint128_t *)&local_ae8[32] = v16;
        *(uint128_t *)&local_b18[32] = v17;
        *(uint128_t *)&local_778[48] = v17;
        local_b48 = v191;
        v192 = sub_1454346b0(local_b38, local_ab8, 3, &local_b48);
        local_b58 = v191;
        v193 = sub_1454346b0(local_c48, local_8b8, 3, &local_b58);
        local_b68 = v191;
        v194 = sub_1454346b0(local_c68, local_ae8, 3, &local_b68);
        local_b78 = v191;
        v195 = sub_1454346b0(local_c88, local_b18, 3, &local_b78);
        local_b88 = v191;
        v196 = sub_1454346b0(local_ca8, local_778, 4, &local_b88);
        v197 = *(uint128_t *)local_b38;
        v198 = *(uint128_t *)&local_b38[16];
        if ((uint8_t)v192 != 0) {
            v199 = v_fadd32x4(v197, v198);
            v200 = u128(0x4000000040000000, 0x4000000040000000);
        } else {
            v199 = 0;
            v200 = 0;
        }
        v201 = *(uint32_u *)&local_d38[80];
        v202 = *(uint32_u *)&local_d38[48];
        v203 = *(uint32_u *)&local_d38[112];
        v204 = *(uint32_u *)&local_d38[96];
        v205 = *(uint32_u *)&local_d38[128];
        if ((uint8_t)v193 != 0) {
            v199 = v_fadd32x4(v_fadd32x4(v199, *(uint128_u *)&local_c48[16]), *(uint128_u *)local_c48);
            v200 = v_fadd32x4(v200, u128(0x4000000040000000, 0x4000000040000000));
        }
        if ((uint8_t)v194 != 0) {
            v199 = v_fadd32x4(v_fadd32x4(v199, *(uint128_u *)&local_c68[16]), *(uint128_u *)local_c68);
            v200 = v_fadd32x4(v200, u128(0x4000000040000000, 0x4000000040000000));
        }
        if ((uint8_t)v195 != 0) {
            v199 = v_fadd32x4(v_fadd32x4(v199, *(uint128_u *)&local_c88[16]), *(uint128_u *)local_c88);
            v200 = v_fadd32x4(v200, u128(0x4000000040000000, 0x4000000040000000));
        }
        if ((uint8_t)v196 != 0) {
            v200 = v_fadd32x4(v200, u128(0x4000000040000000, 0x4000000040000000));
            v199 = v_fadd32x4(v_fadd32x4(v199, *(uint128_u *)&local_ca8[16]), *(uint128_u *)local_ca8);
        }
        v206 = rcpps(v200);
        v207 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v200, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206), v199);
        if (__builtin_expect(!!((((uint8_t)v193 ^ 1) | ((uint8_t)v201 != 0)) == 0), 0)) {
            v208 = *(uint128_t *)local_c48;
            v209 = v_fsub32x4(*(uint128_t *)&local_c48[16], v208);
            v210 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v209, v209, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v209, v209, 1, 2, 4, 7)));
            v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
            v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v214 = rsqrtps(v213);
            v215 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v210);
            v216 = v_shuffle32x4(v_fmul32x4(v215, v208), 0, 0, 1, 2, 7);
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
            v219 = v_shuffle32x4(v_fmul32x4(v215, v207), 0, 0, 1, 2, 7);
            v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)), v218) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v215, v218 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = (uint32_t)v94 + 1;
        }
        if ((((uint8_t)v195 ^ 1) | ((uint8_t)v205 != 0)) == 0) {
            v221 = *(uint128_t *)local_c88;
            v222 = v_fsub32x4(*(uint128_t *)&local_c88[16], v221);
            v223 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v222, v222, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v222, v222, 1, 2, 4, 7)));
            v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = rsqrtps(v226);
            v228 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v226) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227), v223);
            v229 = v_shuffle32x4(v_fmul32x4(v228, v221), 0, 0, 1, 2, 7);
            v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
            v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
            v232 = v_shuffle32x4(v_fmul32x4(v228, v207), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7)), v231) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v228, v231 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = (uint32_t)v94 + 1;
        }
        if ((((uint8_t)v192 ^ 1) | ((uint8_t)v204 != 0)) == 0) {
            v234 = v_fsub32x4(v198, v197);
            v235 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v234, v234, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v234, v234, 1, 2, 4, 7)));
            v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
            v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
            v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
            v239 = rsqrtps(v238);
            v240 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v238) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239), v235);
            v241 = v_shuffle32x4(v_fmul32x4(v240, v197), 0, 0, 1, 2, 7);
            v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
            v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
            v244 = v_shuffle32x4(v_fmul32x4(v240, v207), 0, 0, 1, 2, 7);
            v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
            *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7)), v243) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v240, v243 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = (uint32_t)v94 + 1;
        }
        v185 = *(ptr_u *)&local_d38[40];
        if (__builtin_expect(!!((((uint8_t)v194 ^ 1) | ((uint8_t)v203 != 0)) == 0), 0)) {
            v246 = *(uint128_t *)local_c68;
            v247 = v_fsub32x4(*(uint128_t *)&local_c68[16], v246);
            v248 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v247, v247, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v247, v247, 1, 2, 4, 7)));
            v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
            v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
            v252 = rsqrtps(v251);
            v253 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v251) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v248);
            v254 = v_shuffle32x4(v_fmul32x4(v253, v246), 0, 0, 1, 2, 7);
            v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
            v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
            v257 = v_shuffle32x4(v_fmul32x4(v253, v207), 0, 0, 1, 2, 7);
            v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
            *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7)), v256) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v253, v256 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = (uint32_t)v94 + 1;
        }
        if (__builtin_expect(!!((((uint8_t)v196 ^ 1) | ((uint8_t)v202 != 0)) != 0), 0)) {
            v186 = v201;
            v187 = v205;
            v188 = v204;
            v189 = v203;
            v190 = v202;
        } else {
            v259 = *(uint128_t *)local_ca8;
            v260 = v_fsub32x4(*(uint128_t *)&local_ca8[16], v259);
            v261 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v260, v260, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v260, v260, 1, 2, 4, 7)));
            v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
            v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
            v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
            v265 = rsqrtps(v264);
            v266 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v264) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265), v261);
            v267 = v_shuffle32x4(v_fmul32x4(v266, v259), 0, 0, 1, 2, 7);
            v268 = v_shuffle32x4(v_fmul32x4(v266, v207), 0, 0, 1, 2, 7);
            v269 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
            v270 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
            v271 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
            *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = (v_fsub32x4(v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)), v271) & u128(0x8000000080000000, 0x8000000080000000)) ^ (v_shuffle32x4(v266, v271 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = (uint32_t)v94 + 1;
            v186 = v201;
            v187 = v205;
            v188 = v204;
            v189 = v203;
            v190 = v202;
        }
    }
    v272 = *(uint128_t *)((void *)v185 + 96);
    v273 = v185->f0x26c_32;
    v274 = *(uint128_t *)((void *)v185 + 112);
    v275 = v185->f0x27c_32;
    v276 = v185->f0x28c_32;
    v277 = *(uint128_t *)((void *)v185 + 656);
    v278 = (uint32_t)v94;
    v279 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v276, v276, 0, 0, 0, 0), *(uint128_u *)((void *)v185 + 128), v_fmuladd32x4(v274, v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmul32x4(v272, v_shuffle32x4(v273, v273, 0, 0, 0, 0)))), v277, 0, 1, 2, 7);
    if (__builtin_expect(!!(v185->f0x5d6_8 != 0), 0)) {
        v280 = v278;
    } else {
        if (v186 == 0) {
            v280 = v278;
        } else {
            v281 = *(uint128_t *)&local_d38[64];
            v282 = v_shuffle32x4(v_fmul32x4(v6, v281), 0, 0, 1, 2, 7);
            v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
            *(uint128_t *)(a2 + ((uint32_t)v94 << 4)) = v_shuffle32x4(v281, v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v280 = v94 + 1;
        }
        if (v187 != 0) {
            v284 = *(uint128_t *)&local_c48[144];
            v285 = v_shuffle32x4(v_fmul32x4(v6, v284), 0, 0, 1, 2, 7);
            v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
            *(uint128_t *)(a2 + (v280 << 4)) = v_shuffle32x4(v284, v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v280 = v280 + 1;
        }
        if (__builtin_expect(!!(v188 != 0), 0)) {
            v287 = *(uint128_t *)&local_c48[80];
            v288 = v_shuffle32x4(v_fmul32x4(v6, v287), 0, 0, 1, 2, 7);
            v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
            *(uint128_t *)(a2 + (v280 << 4)) = v_shuffle32x4(v287, v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v280 = v280 + 1;
        }
        if (v189 != 0) {
            v290 = *(uint128_t *)&local_c48[32];
            v291 = v_shuffle32x4(v_fmul32x4(v6, v290), 0, 0, 1, 2, 7);
            v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
            *(uint128_t *)(a2 + (v280 << 4)) = v_shuffle32x4(v290, v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v280 = v280 + 1;
        }
        if (v190 != 0) {
            v293 = *(uint128_t *)&local_c48[128];
            v294 = v_shuffle32x4(v_fmul32x4(v293, v97), 0, 0, 1, 2, 7);
            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
            *(uint128_t *)(a2 + (v280 << 4)) = v_shuffle32x4(v293, v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v280 = v280 + 1;
        }
    }
    v296 = v_fmul32x4(v_shuffle32x4(v277, v277, 3, 3, 7, 7), u128(0x4120000041200000, 0x4120000041200000));
    v297 = v_fmul32x4(v296, v272);
    v298 = v_fmul32x4(v296, v274);
    v299 = v_fsub32x4(v279, v297);
    v300 = v_fadd32x4(v279, v297);
    *(uint128_t *)local_ab8 = v_shuffle32x4(v_fsub32x4(v299, v298), 0xbf800000, 0, 1, 2, 4);
    *(uint128_t *)&local_ab8[16] = v_shuffle32x4(v_fsub32x4(v300, v298), 0xbf800000, 0, 1, 2, 4);
    *(uint128_t *)&local_ab8[32] = v_shuffle32x4(v_fadd32x4(v300, v298), 0xbf800000, 0, 1, 2, 4);
    *(uint128_t *)&local_ab8[48] = v_shuffle32x4(v_fadd32x4(v299, v298), 0xbf800000, 0, 1, 2, 4);
    if ((uint32_t)v94 != 0) {
        *(uint64_u *)&local_d38[48] = v94;
        *(ptr_u *)&local_d38[64] = a2;
        v301 = 1;
        v302 = 4;
        for (;;) {
            v303 = (uint128_t)as_u32((float)(int32_t)(v301 - 1));
            local_b98 = v_shuffle32x4(v303, v303, 0, 0, 0, 0);
            local_ba8 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v304 = (uint32_t)sub_145434590(local_778, local_ab8, v302, &local_ba8, &local_b98);
            if ((int32_t)v304 < 1) break;
            memcpy(local_ab8, local_778, (uint64_t)v304 << 4);
            if (v301 < v278) goto continue_145433fcc;
        L_145433fdd:
            if (v304 < 3) break;
            v305 = v304;
            v94 = *(uint64_u *)&local_d38[48];
            a2 = *(ptr_u *)&local_d38[64];
            v306 = *(ptr_u *)&local_d38[40];
            goto L_b54;
        continue_145433fcc:
            if (v304 <= 2) goto L_145433fdd;
            v301 = v301 + 1;
            v302 = v304;
            a2 = a2 + 16;
        }
        a2 = *(ptr_u *)&local_d38[64];
        v306 = *(ptr_u *)&local_d38[40];
        goto L_b66;
    }
    v305 = 4;
    v306 = *(ptr_u *)&local_d38[40];
L_b54:
    *(uint32_u *)&local_778[1664] = 0;
    v307 = (uint64_t)local_ab8;
    v308 = (uint32_t)v305;
    v309 = *(uint128_t *)(local_d38 + ((uint64_t)(uint32_t)(v305 - 1) << 4) + 640);
    do {
        v310 = *(uint128_t *)v307;
        v311 = *(uint32_u *)(v307 + 12);
        v312 = *(uint32_u *)&local_778[1664];
        *(uint32_u *)&local_778[1664] = v312 + 1;
        v313 = v_fsub32x4(v310, v309);
        v314 = (uint64_t)local_d38 + ((int64_t)v312 << 5);
        *(uint128_t *)(v314 + 1472) = v_shuffle32x4(v311, v311, 0, 0, 0, 0);
        v315 = v_shuffle32x4(v_fmul32x4(v313, v313), 0, 0, 1, 2, 7);
        v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
        *(uint128_t *)(v314 + 1488) = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
        v307 = v307 + 16;
        v308 = v308 - 1;
        v309 = v310;
    } while (v308 != 0);
    if (__builtin_expect(!!((int32_t)v94 < (int32_t)v280), 1)) {
        do {
            v317 = *(uint32_u *)&local_778[1664];
            v318 = (uint32_t)v94 + 1;
            v319 = (uint128_t)as_u32((float)(int32_t)v94);
            *(uint32_u *)&local_778[1664] = v317 + 1;
            v320 = (uint64_t)local_d38 + ((int64_t)v317 << 5);
            *(uint128_t *)(v320 + 1472) = v_shuffle32x4(v319, v319, 0, 0, 0, 0);
            *(uint128_t *)(v320 + 1488) = 0;
            v94 = v318;
        } while (v280 != v318);
    }
    qsort(local_778, (int64_t)*(int32_u *)&local_778[1664], 32, sub_1455abd50);
    if ((int32_t)v280 >= 1) {
        memcpy(local_8b8, a2, v280 << 4);
    }
    v321 = *(uint32_u *)&local_778[1664];
    if (__builtin_expect(!!(v321 < 1), 0)) {
        v280 = 0;
    } else {
        v322 = (int64_t)v321 << 5;
        v323 = 0;
        v280 = 0;
        do {
            v324 = f32_to_i32_trunc(*(float_u *)(local_d38 + v323 + 1472));
            if (v324 != -1) {
                *(uint128_t *)(a2 + ((int64_t)(int32_t)v280 << 4)) = *(uint128_t *)(local_d38 + ((int64_t)v324 << 4) + 1152);
                v280 = v280 + 1;
            }
            v323 = v323 + 32;
        } while (v322 != v323);
    }
L_b66:
    if ((int32_t)v280 <= 15) {
        memset(a2 + ((int64_t)(int32_t)v280 << 4), 0, ((uint64_t)(15 - v280) << 4) + 16);
    }
    v325 = *(uint128_t *)a2;
    v326 = *(uint128_t *)(a2 + 32);
    v327 = *(uint128_t *)(a2 + 16);
    v328 = *(uint128_t *)(a2 + 48);
    v329 = v_shuffle32x4(v325, v326, 0, 4, 1, 5);
    v330 = v_shuffle32x4(v327, v328, 0, 4, 1, 5);
    v331 = v_shuffle32x4(v327, v328, 2, 6, 3, 7);
    v332 = v_shuffle32x4(v325, v326, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 208) = v_shuffle32x4(v329, v330, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 224) = v_shuffle32x4(v329, v330, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 240) = v_shuffle32x4(v332, v331, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 256) = v_shuffle32x4(v332, v331, 2, 6, 3, 7);
    v333 = *(uint128_t *)(a2 + 64);
    v334 = *(uint128_t *)(a2 + 96);
    v335 = *(uint128_t *)(a2 + 80);
    v336 = *(uint128_t *)(a2 + 112);
    v337 = v_shuffle32x4(v333, v334, 0, 4, 1, 5);
    v338 = v_shuffle32x4(v335, v336, 0, 4, 1, 5);
    v339 = v_shuffle32x4(v335, v336, 2, 6, 3, 7);
    v340 = v_shuffle32x4(v333, v334, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 272) = v_shuffle32x4(v337, v338, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 288) = v_shuffle32x4(v337, v338, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 304) = v_shuffle32x4(v340, v339, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 320) = v_shuffle32x4(v340, v339, 2, 6, 3, 7);
    v341 = *(uint128_t *)(a2 + 128);
    v342 = *(uint128_t *)(a2 + 160);
    v343 = *(uint128_t *)(a2 + 144);
    v344 = *(uint128_t *)(a2 + 176);
    v345 = v_shuffle32x4(v341, v342, 0, 4, 1, 5);
    v346 = v_shuffle32x4(v343, v344, 0, 4, 1, 5);
    v347 = v_shuffle32x4(v343, v344, 2, 6, 3, 7);
    v348 = v_shuffle32x4(v341, v342, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 336) = v_shuffle32x4(v345, v346, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 352) = v_shuffle32x4(v345, v346, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 368) = v_shuffle32x4(v348, v347, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 384) = v_shuffle32x4(v348, v347, 2, 6, 3, 7);
    v349 = *(uint128_t *)(a2 + 192);
    v350 = *(uint128_t *)(a2 + 224);
    v351 = *(uint128_t *)(a2 + 208);
    v352 = *(uint128_t *)(a2 + 240);
    v353 = v_shuffle32x4(v349, v350, 0, 4, 1, 5);
    v354 = v_shuffle32x4(v351, v352, 0, 4, 1, 5);
    v355 = v_shuffle32x4(v351, v352, 2, 6, 3, 7);
    v356 = v_shuffle32x4(v349, v350, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 400) = v_shuffle32x4(v353, v354, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 416) = v_shuffle32x4(v353, v354, 2, 6, 3, 7);
    *(uint128_t *)((void *)v306 + 432) = v_shuffle32x4(v356, v355, 0, 4, 1, 5);
    *(uint128_t *)((void *)v306 + 448) = v_shuffle32x4(v356, v355, 2, 6, 3, 7);
    sub_140981a70(v306);
    v306->f0x1d0_32 = v280;
    return v280;
}

int32_t sub_145434590(void *a1, void *a2, uint32_t a3, struct s_145434590_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19;
    uint32_t v8, v9, v15;
    bool v16;

    v1 = (void *)a5;
    v2 = a3;
    v3 = a4->f0xc_32;
    v4 = *(uint128_t *)(a2 + (v2 << 4) - 16);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v8 = (v_fcmp_ugt32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v9 = 0;
    do {
        v10 = *(uint128_t *)a2;
        v11 = a4->f0xc_32;
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        v15 = movemask32x4(v_fcmp_ugt32x4(0, v14));
        v16 = v15 == 0;
        if (__builtin_expect(!!(v8 != v16), 0)) {
            if (v8 != 0) {
                v17 = v10;
            } else {
                v17 = *(uint128_t *)v1;
            }
            v18 = v_fsub32x4(v14, v7);
            v19 = rcpps(v18);
            *(uint128_t *)(a1 + ((int64_t)(int32_t)v9 << 4)) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v14, v4))), v17, 0, 1, 2, 7);
            v9 = v9 + 1;
        }
        if ((uint8_t)v15 == 0) {
            *(uint128_t *)(a1 + ((int64_t)(int32_t)v9 << 4)) = v10;
            v9 = v9 + 1;
        }
        a2 = a2 + 16;
        v8 = v16;
        v4 = v10;
        v7 = v14;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v9;
}

int8_t sub_1454346b0(void *a1, void *a2, uint32_t a3, struct s_1454346b0_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16;
    uint32_t v8, v17;
    int32_t v9;
    bool v14;

    v2 = *(uint128_t *)a4;
    v1 = a3;
    v3 = a4->f0xc_32;
    v4 = *(uint128_t *)(a2 + (v1 << 4) - 16);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v8 = (v_fcmp_ugt32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v9 = 0;
    for (;;) {
        v10 = *(uint128_t *)a2;
        v11 = v_shuffle32x4(v_fmul32x4(v2, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 3, 3, 7, 7));
        v14 = (v_fcmp_ugt32x4(0, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v8 == v14) goto continue_b4;
        v15 = v_fsub32x4(v13, v7);
        v16 = rcpps(v15);
        *(uint128_t *)(a1 + ((int64_t)v9 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v13, v4)));
        if (v9 > 0) {
            v17 = 2;
            break;
        }
        v9 = v9 + 1;
        v2 = *(uint128_t *)a4;
    continue_b4:
        if (v1 == 1) {
            v17 = v9;
            break;
        }
        a2 = a2 + 16;
        v8 = v14;
        v4 = v10;
        v7 = v13;
        v1 = v1 - 1;
    }
    return v17 == 2;
}
