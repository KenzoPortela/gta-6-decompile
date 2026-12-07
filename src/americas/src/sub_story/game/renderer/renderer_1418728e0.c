#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418728e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/network/network_141873e60.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

int32_t sub_1418728e0(struct s_1418728e0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct class_146696f80 *v1, *v3, *v6, *v9;
    uint64_t v2, v5, v8, v14, v91;
    uint32_t v4, v7, v11, v44;
    struct s_144efb860_0 *v10;
    uint128_t v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332;
    void *v59, *v146, *v147;
    uint32_t local_3dc;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint64_t local_350;
    uint8_t local_348[112];
    uint128_t local_2d8;
    uint8_t local_2c8[64];
    uint8_t local_288[32];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[16];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct class_146696f80 *)a1->f0x8_64;
    local_350 = a3;
    v2 = sub_144f62e80(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v3 = (struct class_146696f80 *)a1->f0x8_64;
    v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 60);
    v5 = sub_144f62e80(*(uint64_u *)(v3->f0x3b30_64 + 8));
    v6 = (struct class_146696f80 *)a1->f0x8_64;
    v7 = *(uint32_u *)(v5 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 68);
    v8 = sub_144f62e80(*(uint64_u *)(v6->f0x3b30_64 + 8));
    v9 = (struct class_146696f80 *)a1->f0x8_64;
    v10 = *(ptr_u *)(v3->f0x3b30_64 + 8);
    local_3dc = *(uint32_u *)(v8 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 76);
    v11 = *(uint32_u *)(sub_144f62e80(v10) + 56);
    if (v11 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
        v12 = 0;
        v13 = u128(0x3f80000000000000, 0x0);
    } else {
        v14 = v3->vt->vf30(v3, v11);
        v3->vt->vf33(v3, (uint32_t)v14, local_288);
        v12 = *(uint128_t *)&local_288[16];
        v13 = *(uint128_t *)local_288;
    }
    local_368 = v12;
    v15 = v_fadd32x4(v13, v13);
    v16 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v18, v15, v_fmul32x4(v19, v16));
    v22 = v_fmuladd32x4(v_fneg32x4(v16), v20, v_fmul32x4(v17, v15));
    v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)&local_348[96] = v23;
    v24 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_1408c8980(v3, v4, local_288);
    v27 = *(uint128_t *)local_288;
    v28 = *(uint32_u *)&local_288[12];
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)&local_288[16];
    v31 = v_fadd32x4(v27, v27);
    v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v29), v35, v_fmul32x4(v32, v31));
    v37 = *(uint32_u *)&local_288[20];
    v38 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v29));
    v39 = *(uint32_u *)&local_288[24];
    v40 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    local_378 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    local_3b8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    sub_1408c8980(v6, v7, local_288);
    v41 = *(uint128_t *)local_288;
    v42 = *(uint32_u *)&local_288[12];
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = local_3dc;
    v45 = v_fadd32x4(v41, v41);
    v46 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v50 = *(uint32_u *)&local_288[16];
    v51 = v_fmuladd32x4(v_fneg32x4(v43), v49, v_fmul32x4(v46, v45));
    v52 = *(uint32_u *)&local_288[20];
    v53 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    local_3d8 = v_fmuladd32x4(v47, v45, v_fmul32x4(v48, v43));
    local_3a8 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v54 = *(uint32_u *)&local_288[24];
    local_398 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    local_388 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    sub_1408c8980(v9, v44, local_288);
    v55 = *(uint128_t *)local_288;
    v56 = *(uint32_u *)&local_288[12];
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), local_368);
    local_368 = v26;
    v59 = (void *)a6;
    *(uint128_t *)&local_348[80] = v25;
    v60 = v_fmuladd32x4(v26, local_378, v58);
    local_378 = v24;
    v61 = v_fadd32x4(v55, v55);
    v62 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v63 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
    v64 = v_fmuladd32x4(v24, local_3b8, v60);
    v65 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v66 = v_fmuladd32x4(v63, v61, v_fmul32x4(v65, v57));
    v67 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v68 = v_fmuladd32x4(v_fneg32x4(v57), v67, v_fmul32x4(v62, v61));
    v69 = v_fmuladd32x4(v_fneg32x4(v67), v63, v_fneg32x4(v_fmuladd32x4(v62, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v70 = (uint32_t)v40;
    v71 = v_fmuladd32x4(v24, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v72 = (uint32_t)v36;
    *(uint128_t *)local_128 = v71;
    v73 = v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    v74 = (uint32_t)v38;
    v75 = local_3d8;
    *(uint128_t *)&local_128[16] = v73;
    v76 = v_fmuladd32x4(v24, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v77 = (uint32_t)v53;
    v78 = (uint32_t)v51;
    v79 = (uint32_t)v75;
    *(uint128_t *)&local_128[32] = v76;
    *(uint128_t *)&local_128[48] = v64;
    v80 = v_fmuladd32x4(v76, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v71)));
    v81 = *(uint32_u *)&local_288[16];
    v82 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v71)));
    v83 = v_fmuladd32x4(v76, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v71)));
    v84 = (uint32_t)v69;
    v85 = v_fmuladd32x4(v76, local_388, v_fmuladd32x4(v73, local_398, v_fmuladd32x4(v71, local_3a8, v64)));
    *(uint128_t *)local_168 = v80;
    *(uint128_t *)&local_168[16] = v82;
    v86 = (uint32_t)v68;
    *(uint128_t *)&local_168[32] = v83;
    v87 = (uint32_t)v66;
    *(uint128_t *)&local_168[48] = v85;
    v88 = *(uint32_u *)&local_288[20];
    v89 = *(uint32_u *)&local_288[24];
    *(uint128_t *)local_2c8 = v_fmuladd32x4(v83, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v80)));
    *(uint128_t *)&local_2c8[16] = v_fmuladd32x4(v83, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v80)));
    *(uint128_t *)&local_2c8[32] = v_fmuladd32x4(v83, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v80)));
    *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v83, v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v80, v85)));
    v90 = *(uint128_t *)v59;
    local_1a8 = v82;
    local_198 = v90;
    local_1b8 = *(uint128_t *)a2;
    v91 = sub_141873e60(local_128, local_168, local_2c8, &local_1b8, &local_1a8, &local_198, 0);
    v92 = *(uint128_t *)&local_128[32];
    v93 = *(uint128_t *)&local_168[16];
    v94 = *(uint128_t *)&local_128[16];
    v95 = *(uint128_t *)local_168;
    v96 = *(uint128_t *)&local_168[32];
    local_398 = *(uint128_t *)local_128;
    local_388 = v92;
    local_3a8 = v93;
    sub_1415d4170(v3, local_348);
    v97 = *(uint128_t *)&local_2c8[48];
    v98 = *(uint128_t *)&local_128[48];
    local_2d8 = *(uint128_t *)local_348;
    local_1c8 = *(uint128_t *)a4;
    local_228 = v97;
    local_218 = v98;
    sub_1413419c0(&local_218, &local_228, &local_2d8);
    v99 = *(uint128_t *)&local_168[48];
    local_1d8 = v97;
    local_1e8 = v98;
    local_248 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_238 = v99;
    sub_1413417e0(&local_1e8, &local_238, &local_1d8, &local_248, &local_1c8);
    v100 = local_2d8;
    v101 = local_1c8;
    v102 = *(uint128_t *)a4;
    v103 = v_shuffle32x4(v_fmul32x4(v101, v100), 0, 0, 1, 2, 7);
    v104 = v_shuffle32x4(v_fmul32x4(v102, v100), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v107 = v_fneg32x4(v100);
    v108 = v_fmuladd32x4(v107, v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), v101);
    v109 = v_fmuladd32x4(v107, v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v102);
    v110 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = rsqrtps(v112);
    v114 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v108);
    v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v118 = rsqrtps(v117);
    v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v109);
    v120 = v_shuffle32x4(v_fmul32x4(v119, v116), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v122, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v123 = u128(0x3f80000000000000, 0x0);
    } else {
        if ((v_fcmp_uge32x4(v_fadd32x4(v122, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v124 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v125 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v126 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7)), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_shuffle32x4(v116, v116, 1, 2, 4, 7))), v100), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = v_fmin_x86_32x4(v_fmax_x86_32x4(v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v129 = v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v130 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v129);
            v131 = rsqrtps(v130);
            v132 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v130);
            v133 = v_fmul32x4(v128, v128);
            v134 = v_fmuladd32x4(v_fmul32x4(v133, v133), v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v135 = v_select32x4(v128, v_fmuladd32x4(v_fneg32x4(v134), v132, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v134, v132));
            v136 = v_fmul32x4(v135, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v122 = (v136 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v124 = v_fadd32x4(v136, v122);
            v125 = v_fmul32x4(v135, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v100 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v137 = v_ftosi_rtz32x4(v124);
        v138 = v_sitof32x4(v137);
        v139 = v_fmuladd32x4(v138, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v138, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v125));
        v140 = v_fmul32x4(v139, v139);
        v141 = v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v142 = v_fmuladd32x4(v_fmul32x4(v140, v139), v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v139);
        v143 = v137 & u128(0x100000001, 0x100000001);
        v144 = v_select32x4(v_eq32x4(v143, 0), v142, v141);
        v145 = v_select32x4(v_sub32x4(0, v143), v142, v141);
        v123 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v137 & u128(0x200000002, 0x200000002), 0), v144, v144 ^ u128(0x8000000080000000, 0x8000000080000000)), v100), v_select32x4(v_eq32x4(v_sub32x4(v137, v_eq32x4(v122, v122)) & u128(0x200000002, 0x200000002), 0), v145, v145 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    v146 = (void *)a7;
    v147 = (void *)a5;
    local_3c8 = v96;
    local_3d8 = v95;
    v148 = v_shuffle32x4(v123, v123, 3, 3, 7, 7);
    v149 = (uint32_t)v123;
    v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
    v151 = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
    v152 = v_shuffle32x4(v123, v123, 2, 2, 6, 6);
    local_3b8 = v152;
    *(uint128_t *)&local_348[64] = v151;
    *(uint128_t *)&local_348[48] = v150;
    *(uint128_t *)&local_348[32] = v148;
    if (v147 != NULL) {
        v153 = local_3d8;
        v154 = local_3c8;
        v155 = *(uint128_t *)v147;
    } else {
        v156 = *(uint128_t *)local_2c8;
        v157 = *(uint128_t *)&local_2c8[16];
        v158 = *(uint128_t *)&local_2c8[32];
        *(uint128_t *)&local_348[16] = v94;
        v159 = *(uint32_u *)&local_2c8[40];
        v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
        v161 = v_shuffle32x4(v158, v_shuffle32x4(v156, v157, 0, 5, 2, 3), 4, 5, 2, 3);
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 2, 0, 5, 6), v_shuffle32x4(v161, v161, 1, 2, 4, 5));
        v163 = v_fadd32x4(v162, v_shuffle32x4(v161, v161, 0, 1, 6, 4));
        v164 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v161, v162), v163, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v165 = rsqrtps(v164);
        v166 = v_shuffle32x4(v_shuffle32x4(v157, v158, 4, 5, 2, 3), v156, 2, 0, 5, 4);
        v167 = v_shuffle32x4(v_shuffle32x4(v156, v157, 4, 5, 2, 3), v158, 0, 5, 2, 3);
        v168 = v_shuffle32x4(v167, v167, 1, 2, 4, 4);
        v169 = v_fadd32x4(v166, v168);
        v170 = v_fsub32x4(v166, v168);
        v171 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165));
        v172 = v_shuffle32x4(v169, v170, 4, 1, 2, 3);
        v173 = v_shuffle32x4(v169, v170, 0, 5, 2, 3);
        v174 = (uint32_t)v171;
        v175 = *(uint32_u *)local_2c8;
        v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
        v177 = *(uint32_u *)&local_2c8[20];
        v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
        v179 = (uint32_t)v_fcmp_olt32x4(0, v163);
        v180 = v_select32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v171, v171, 3, 3, 7, 7), v_shuffle32x4(v170, v164, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v176, v160) & v_fcmp_olt32x4(v178, v160), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v169, v170, 1, 0, 6, 6), v164, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v176, v178), v_fmul32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v173, v173, 1, 2), v164, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v172, v172, 0, 2, 5, 4), v164, 4, 1, 2, 3)))));
        v181 = v180 ^ u128(0x8000000080000000, 0x8000000080000000);
        v182 = v_shuffle32x4(v181, v180, 0, 5, 2, 7);
        v183 = v_shuffle32x4(v181, v180, 4, 1, 2, 7);
        v184 = v_fmuladd32x4(v152, v_shuffle32x4(v183, v183, 1, 0, 7, 6), v_fmuladd32x4(v151, v_shuffle64x2(v180, v181, 1, 2), v_fmuladd32x4(v150, v_shuffle32x4(v182, v182, 3, 2, 5, 4), v_fmul32x4(v180, v148))));
        sub_1451e9330(v9, local_3dc, local_180, 0);
        sub_14536b740(*(uint64_u *)local_180, *(uint64_u *)&local_180[8], local_288);
        v185 = *(uint128_t *)local_288;
        v186 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
        v187 = v_fneg32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7));
        v188 = v_fmuladd32x4(v187, v_shuffle32x4(v185, v185, 1, 2, 4, 7), v_fmul32x4(v186, v_shuffle32x4(v185, v185, 2, 0, 5, 7)));
        v189 = v_fadd32x4(v188, v188);
        v190 = v_fadd32x4(v_fmuladd32x4(v189, v_shuffle32x4(v184, v184, 3, 3, 7, 7), v185), v_fmuladd32x4(v187, v_shuffle32x4(v189, v189, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 7), v186)));
        local_1f8 = *(uint128_t *)local_348;
        v191 = *(uint128_t *)local_348;
        local_208 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7)), v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7), v_shuffle32x4(v191, v191, 1, 2, 4, 7)));
        sub_1416700e0(local_288, &local_208, &local_1f8);
        v192 = local_2d8;
        v193 = *(uint128_t *)local_288;
        v194 = *(uint128_t *)local_350;
        v195 = v_shuffle32x4(v_fmul32x4(v193, v192), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = v_shuffle32x4(v_fmul32x4(v194, v192), 0, 0, 1, 2, 7);
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
        v199 = v_fneg32x4(v192);
        v200 = v_fmuladd32x4(v199, v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)), v193);
        v201 = v_fmuladd32x4(v199, v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)), v194);
        v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = rsqrtps(v204);
        v206 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v200);
        v209 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
        v210 = rsqrtps(v209);
        v211 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v201);
        v212 = v_shuffle32x4(v_fmul32x4(v211, v208), 0, 0, 1, 2, 7);
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v214, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v215 = u128(0x3f80000000000000, 0x0);
            v153 = local_3d8;
            v154 = local_3c8;
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v214, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v216 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v217 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v218 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 7)), v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v211, v211, 2, 0, 5, 7), v_shuffle32x4(v208, v208, 1, 2, 4, 7))), v192), 0, 0, 1, 2, 7);
                v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                v220 = v_fmin_x86_32x4(v_fmax_x86_32x4(v214, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v221 = v220 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v222 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v221);
                v223 = rsqrtps(v222);
                v224 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v222) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), v222);
                v225 = v_fmul32x4(v220, v220);
                v226 = v_fmuladd32x4(v_fmul32x4(v225, v225), v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v227 = v_select32x4(v220, v_fmuladd32x4(v_fneg32x4(v226), v224, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v226, v224));
                v228 = v_fmul32x4(v227, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v214 = (v228 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v216 = v_fadd32x4(v228, v214);
                v217 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v227);
                v192 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7))), v192, v192 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v229 = v_ftosi_rtz32x4(v216);
            v230 = v_sitof32x4(v229);
            v231 = v_fmuladd32x4(v230, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v230, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v217));
            v232 = v_fmul32x4(v231, v231);
            v233 = v_fmuladd32x4(v_fmul32x4(v232, v231), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v231);
            v234 = v229 & u128(0x100000001, 0x100000001);
            v235 = v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v236 = v_select32x4(v_eq32x4(v234, 0), v233, v235);
            v237 = v_select32x4(v_sub32x4(0, v234), v233, v235);
            v215 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v229 & u128(0x200000002, 0x200000002), 0), v236, v236 ^ u128(0x8000000080000000, 0x8000000080000000)), v192), v_select32x4(v_eq32x4(v_sub32x4(v229, v_eq32x4(v214, v214)) & u128(0x200000002, 0x200000002), 0), v237, v237 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v153 = local_3d8;
            v154 = local_3c8;
        }
        v238 = v184 ^ u128(0x8000000080000000, 0x8000000080000000);
        v239 = (uint32_t)v215;
        v240 = v_shuffle32x4(v238, v184, 0, 5, 2, 7);
        v241 = v_shuffle32x4(v238, v184, 4, 1, 2, 7);
        v94 = *(uint128_t *)&local_348[16];
        v155 = v_fmuladd32x4(v_shuffle32x4(v215, v215, 2, 2, 6, 6), v_shuffle32x4(v241, v241, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_shuffle64x2(v184, v238, 1, 2), v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v240, v240, 3, 2, 5, 4), v_fmul32x4(v184, v_shuffle32x4(v215, v215, 3, 3, 7, 7)))));
    }
    v242 = local_3a8;
    v243 = v_shuffle32x4(v154, v_shuffle32x4(v153, v242, 0, 5, 2, 3), 4, 5, 2, 3);
    v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 2, 0, 5, 6), v_shuffle32x4(v243, v243, 1, 2, 4, 5));
    v245 = v_fadd32x4(v244, v_shuffle32x4(v243, v243, 0, 1, 6, 4));
    v246 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v243, v244), v245, 0, 1, 2, 7));
    v247 = rsqrtps(v246);
    v248 = v_shuffle32x4(v_shuffle32x4(v242, v154, 4, 5, 2, 3), v153, 2, 0, 5, 4);
    v249 = v_shuffle32x4(v_shuffle32x4(v153, v242, 4, 5, 2, 3), v154, 0, 5, 2, 3);
    v250 = v_shuffle32x4(v249, v249, 1, 2, 4, 4);
    v251 = v_fsub32x4(v248, v250);
    v252 = v_fadd32x4(v248, v250);
    v253 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v247, v247), v246), u128(0x3f0000003f000000, 0x3f0000003f000000)), v247, v247), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v254 = v_shuffle32x4(v242, v242, 1, 1, 5, 5);
    v255 = v_shuffle32x4(v252, v251, 0, 5, 2, 3);
    v256 = (uint32_t)v253;
    v257 = v_shuffle32x4(v252, v251, 4, 1, 2, 3);
    v258 = (uint32_t)v153;
    v259 = v_shuffle32x4(v258, v258, 0, 0, 0, 0);
    v260 = local_388;
    v261 = (uint32_t)v_fcmp_olt32x4(0, v245);
    v262 = v_shuffle32x4(v154, v154, 2, 2, 6, 6);
    v263 = local_398;
    v264 = v_select32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v253, v253, 3, 3, 7, 7), v_shuffle32x4(v251, v246, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v259, v262) & v_fcmp_olt32x4(v254, v262), v_fmul32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v252, v251, 1, 0, 6, 6), v246, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v259, v254), v_fmul32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v255, v255, 1, 2), v246, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v257, v257, 0, 2, 5, 4), v246, 4, 1, 2, 3)))));
    v265 = v_shuffle32x4(v260, v_shuffle32x4(v263, v94, 0, 5, 2, 3), 4, 5, 2, 3);
    v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 2, 0, 5, 6), v_shuffle32x4(v265, v265, 1, 2, 4, 5));
    v267 = v_fadd32x4(v266, v_shuffle32x4(v265, v265, 0, 1, 6, 4));
    v268 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v265, v266), v267, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v269 = (uint32_t)v_fcmp_olt32x4(0, v267);
    v270 = rsqrtps(v268);
    v271 = v_shuffle32x4(v_shuffle32x4(v94, v260, 4, 5, 2, 3), v263, 2, 0, 5, 4);
    v272 = v_shuffle32x4(v_shuffle32x4(v263, v94, 4, 5, 2, 3), v260, 0, 5, 2, 3);
    v273 = v_shuffle32x4(v272, v272, 1, 2, 4, 4);
    v274 = v_fsub32x4(v271, v273);
    v275 = v_fadd32x4(v271, v273);
    v276 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v270, v270), v268), u128(0x3f0000003f000000, 0x3f0000003f000000)), v270, v270));
    v277 = v_shuffle32x4(v275, v274, 0, 5, 2, 3);
    v278 = (uint32_t)v276;
    v279 = v_shuffle32x4(v275, v274, 4, 1, 2, 3);
    v280 = (uint32_t)v263;
    v281 = v_shuffle32x4(v280, v280, 0, 0, 0, 0);
    v282 = v_shuffle32x4(v94, v94, 1, 1, 5, 5);
    v283 = v_shuffle32x4(v260, v260, 2, 2, 6, 6);
    v284 = *(uint128_t *)&local_348[32];
    v285 = *(uint128_t *)&local_348[96];
    v286 = local_378;
    v287 = v264 ^ u128(0x8000000080000000, 0x8000000080000000);
    v288 = local_368;
    v289 = *(uint128_t *)&local_348[48];
    v290 = v_select32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v276, v276, 3, 3, 7, 7), v_shuffle32x4(v274, v268, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v281, v283) & v_fcmp_olt32x4(v282, v283), v_fmul32x4(v_shuffle32x4(v276, v276, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v275, v274, 1, 0, 6, 6), v268, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v281, v282), v_fmul32x4(v_shuffle32x4(v276, v276, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v277, v277, 1, 2), v268, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v279, v279, 0, 2, 5, 4), v268, 4, 1, 2, 3)))));
    v291 = v_shuffle32x4(v287, v264, 0, 5, 2, 7);
    v292 = v290 ^ u128(0x8000000080000000, 0x8000000080000000);
    v293 = v_shuffle32x4(v292, v290, 0, 5, 2, 7);
    v294 = *(uint128_t *)&local_348[64];
    v295 = v_shuffle32x4(v287, v264, 4, 1, 2, 7);
    v296 = local_3b8;
    v297 = v_fmuladd32x4(v296, v_shuffle32x4(v295, v295, 1, 0, 7, 6), v_fmuladd32x4(v294, v_shuffle64x2(v264, v287, 1, 2), v_fmuladd32x4(v289, v_shuffle32x4(v291, v291, 3, 2, 5, 4), v_fmul32x4(v284, v264))));
    v298 = v_shuffle32x4(v292, v290, 4, 1, 2, 7);
    v299 = *(uint128_t *)&local_348[80];
    v300 = v_fmuladd32x4(v296, v_shuffle32x4(v298, v298, 1, 0, 7, 6), v_fmuladd32x4(v294, v_shuffle64x2(v290, v292, 1, 2), v_fmuladd32x4(v289, v_shuffle32x4(v293, v293, 3, 2, 5, 4), v_fmul32x4(v284, v290))));
    v301 = v_shuffle32x4(v286, v_shuffle32x4(v299, v288, 0, 5, 2, 3), 4, 5, 2, 3);
    v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 2, 0, 5, 6), v_shuffle32x4(v301, v301, 1, 2, 4, 5));
    v303 = v_fadd32x4(v302, v_shuffle32x4(v301, v301, 0, 1, 6, 4));
    v304 = v_shuffle32x4(v_shuffle32x4(v288, v286, 4, 5, 2, 3), v299, 2, 0, 5, 4);
    v305 = v_shuffle32x4(v_shuffle32x4(v299, v288, 4, 5, 2, 3), v286, 0, 5, 2, 3);
    v306 = v_shuffle32x4(v305, v305, 1, 2, 4, 4);
    v307 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v301, v302), v303, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v308 = v_fsub32x4(v304, v306);
    v309 = v_fadd32x4(v304, v306);
    v310 = (uint32_t)v_fcmp_olt32x4(0, v303);
    v311 = rsqrtps(v307);
    v312 = v_shuffle32x4(v309, v308, 0, 5, 2, 3);
    v313 = (uint32_t)v285;
    v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0);
    v315 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v311, v311), v307), u128(0x3f0000003f000000, 0x3f0000003f000000)), v311, v311), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v316 = v_shuffle32x4(v285, v285, 1, 1, 5, 5);
    v317 = (uint32_t)v315;
    v318 = v_shuffle32x4(v309, v308, 4, 1, 2, 3);
    v319 = v_shuffle32x4(v285, v285, 2, 2, 6, 6);
    v320 = v_select32x4(v_shuffle32x4(v310, v310, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v315, v315, 3, 3, 7, 7), v_shuffle32x4(v308, v307, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v316, v319) & v_fcmp_olt32x4(v314, v319), v_fmul32x4(v_shuffle32x4(v315, v315, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v309, v308, 1, 0, 6, 6), v307, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v314, v316), v_fmul32x4(v_shuffle32x4(v315, v315, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v312, v312, 1, 2), v307, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v318, v318, 0, 2, 5, 4), v307, 4, 1, 2, 3)))));
    v321 = v300 ^ u128(0x8000000080000000, 0x8000000080000000);
    v322 = v_shuffle32x4(v321, v300, 0, 5, 2, 7);
    v323 = (uint32_t)v320;
    v324 = v_shuffle32x4(v321, v300, 4, 1, 2, 7);
    v325 = v297 ^ u128(0x8000000080000000, 0x8000000080000000);
    v326 = v_shuffle32x4(v325, v297, 0, 5, 2, 7);
    v327 = (uint32_t)v300;
    v328 = v155 ^ u128(0x8000000080000000, 0x8000000080000000);
    v329 = v_shuffle32x4(v325, v297, 4, 1, 2, 7);
    *(uint128_t *)v146 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v320, v320, 2, 2, 6, 6)), v_shuffle32x4(v324, v324, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v320, v320, 1, 1, 5, 5), v_shuffle64x2(v300, v321, 1, 2), v_fmuladd32x4(v_shuffle32x4(v323, v323, 0, 0, 0, 0), v_shuffle32x4(v322, v322, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v300, v_shuffle32x4(v320, v320, 3, 3, 7, 7)))))));
    v330 = v_shuffle32x4(v328, v155, 0, 5, 2, 7);
    v331 = (uint32_t)v297;
    v332 = v_shuffle32x4(v328, v155, 4, 1, 2, 7);
    *(uint128_t *)(v146 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v300, v300, 2, 2, 6, 6)), v_shuffle32x4(v329, v329, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v300, v300, 1, 1, 5, 5), v_shuffle64x2(v297, v325, 1, 2), v_fmuladd32x4(v_shuffle32x4(v327, v327, 0, 0, 0, 0), v_shuffle32x4(v326, v326, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v300, v300, 3, 3, 7, 7), v297))))));
    *(uint128_t *)(v146 + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v297, v297, 2, 2, 6, 6)), v_shuffle32x4(v332, v332, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v297, v297, 1, 1, 5, 5), v_shuffle64x2(v155, v328, 1, 2), v_fmuladd32x4(v_shuffle32x4(v331, v331, 0, 0, 0, 0), v_shuffle32x4(v330, v330, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v297, v297, 3, 3, 7, 7), v155))))));
    return v91;
}
