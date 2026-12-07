#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a56a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5a30.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/network/network_141873e60.h"
#include "americas/src/sub_story/game/frontend/frontend_144366f80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145750760.h"
#include "americas/src/sub_story/game/animation/animation_1457507b0.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31df0.h"

void sub_1412ec740(struct s_1412ec740_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_1412ec7d0(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_1412ec7d0(struct s_1412ec800_0 *a1, struct class_1466998a0 *a2)
{
    sub_1412ec800(a1, a2);
    sub_1412eca50(a1, a2); return;
}

void sub_1412ec800(struct s_1412ec800_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v3;
    struct s_1412ec800_32 *v2;
    uint64_t v4;
    uint32_t v5;
    struct s_1412ec800_34 *v6, *v9;
    float v7, v12, v14;
    struct s_1412ec800_40 *v8;
    uint128_t v10, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1412ec800_35 *v11;
    struct s_1412ec800_36 *v13;
    struct s_1412ec800_39 *v16;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (void *)a1->f0x20_64;
    if (*(uint8_t *)(((char *)(v1)) + 1841) != 1 || *(uint8_t *)(((char *)(v1)) + 169) != 1) {
        return;
    }
    v2 = (struct s_1412ec800_32 *)a1->f0xf40_64;
    v3 = ((char *)((void *)v2)) + 560;
    v4 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v2->f0x78c_32);
    v5 = (uint32_t)v4 + 1;
    if (__builtin_expect(!!(v5 == v2->f0x24c_32), 1)) {
        v6 = (struct s_1412ec800_34 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
        v7 = v6->f0x160_f32 + v6->f0x140_f32;
    } else if ((*(uint8_t *)(sub_1412eed10(((struct s_140a584c0_0 *)(v3)), v5) + 228) & 2) != 0) {
        v8 = (struct s_1412ec800_40 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), v5);
        v7 = f32_fma(v8->f0xa4_f32, v8->f0x140_f32, v8->f0x160_f32);
    } else {
        v9 = (struct s_1412ec800_34 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
        v7 = v9->f0x160_f32 + v9->f0x140_f32;
    }
    v10 = sub_141570640(a1);
    v11 = (struct s_1412ec800_35 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
    v12 = v11->f0x160_f32 + v11->f0x140_f32;
    v13 = (struct s_1412ec800_36 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
    if (!(0.85f > as_f32((uint32_t)v10))) {
        return;
    }
    v14 = v13->f0x160_f32;
    if (!(v7 > f32_fma(v12 - v14, as_f32((uint32_t)v10), v14))) {
        return;
    }
    a2->vt->vf22(a2, &local_b8);
    if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1), 0)) {
        v15 = local_b8;
    } else {
        v16 = (struct s_1412ec800_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v17 = v16->f0x40_32;
        v18 = v16->f0x44_32;
        v19 = v16->f0x48_32;
        a2->vt->vf17(a2, local_a8);
        v20 = *(uint128_t *)local_a8;
        v21 = *(uint128_t *)&local_a8[32];
        v22 = *(uint128_t *)&local_a8[16];
        v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0))))), local_b8);
    }
    a2->vt->vf17(a2, local_a8);
    v25 = (uint32_t)v15;
    *(uint128_t *)(((char *)((void *)a1)) + 3840) = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_a8)));
    return;
}

void sub_1412eca50(struct s_1412eca50_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v4, *v109, *v145;
    struct s_1412eca50_32 *v2;
    int32_t v3, v348;
    uint64_t v5, v6, v7, v26, v76, v80, v103, v106, v108, v112, v129, v211, v213, v216, v218, v260, v265,
        v275, v280, v294, v299, v310, v339, v354;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v30,
        v33, v35, v36, v39, v40, v41, v42, v44, v45, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v68, v69, v70, v71, v72, v79, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v92, v93, v100, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v209, v217, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v263, v264, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v278, v279, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v297, v298, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v328, v329, v330, v331, v332, v333, v334, v335, v338, v340, v341, v344, v345, v349, v352,
        v353, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369,
        v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381;
    struct s_1412eca50_33 *v25;
    uint8_t v27, v32, v34, v43, v48, v66, v75, v91, v208, v212, v346;
    bool v28, v37, v49, v67, v210, v347;
    uint32_t v29, v31, v38, v46, v47, v73, v74, v78, v97, v98, v105, v110, v111, v215, v220, v262, v277,
        v296, v336, v343, v350;
    struct s_1412eca50_40 *v77;
    struct class_1465e2470 *v94;
    struct class_14633d7c0 *v95;
    struct class_14633d7c0 *v96;
    struct s_1412eca50_41 *v99;
    uint16_t v101;
    struct s_1412eca50_44 *v102;
    struct s_1412eca50_43 *v104, *v107;
    float v190;
    struct s_1412eca50_47 *v214;
    struct s_1412eca50_49 *v219;
    struct s_1412eca50_52 *v261;
    struct s_1412eca50_54 *v276;
    struct s_1412eca50_56 *v295;
    struct s_1412eca50_57 *v337;
    struct s_1450661f0_0 *v342;
    struct s_1412eca50_58 *v351;
    uint8_t local_748[16];
    uint64_t local_730;
    uint128_t local_728;
    uint8_t local_718[32];
    uint8_t local_6f8[32];
    uint8_t local_6d8[28];
    uint8_t local_6b8[64];
    uint128_t local_678;
    uint8_t local_668[160];
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint8_t local_5a8[64];
    uint8_t local_558[64];
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[12];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[12];
    uint8_t local_358[64];
    uint8_t local_128[64];

    v1 = (void *)a1->f0x20_64;
    if (*(uint8_t *)(((char *)(v1)) + 1841) != 1) {
        return;
    }
    if ((a1->f0xf7a_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_1412eca50_32 *)a1->f0xf40_64;
    v3 = v2->f0x78c_32;
    v4 = ((char *)((void *)v2)) + 560;
    *(ptr_u *)local_748 = v2;
    v5 = sub_1415707e0(((struct s_140a584c0_0 *)(v4)), (uint32_t)v3);
    v6 = sub_1412eed00(((struct s_140a584c0_0 *)(v4)), (uint32_t)v5);
    if (v3 < 0) {
        v7 = *(uint64_u *)local_748 + 1120;
    } else {
        v7 = sub_1415707a0(((struct s_140a584c0_0 *)(v4)), (uint32_t)v3) + 264;
    }
    v8 = *(uint64_u *)v7;
    sub_141570d30(a1, local_668, ((struct class_146696f80 *)(a2)));
    a2->vt->vf19(a2, &local_378, 1);
    v9 = local_378;
    a2->vt->vf17(a2, local_358);
    v10 = *(uint128_t *)&local_358[16];
    v11 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(v10, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)), v9);
    a2->vt->vf17(a2, local_5a8);
    v12 = *(uint128_t *)&local_5a8[48];
    v13 = (uint32_t)v11;
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_5a8[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_5a8[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_5a8, v12)));
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    v17 = *(uint128_t *)(*(uint64_u *)local_748 + 1040);
    *(uint128_t *)&local_668[144] = v17;
    v18 = v_shuffle32x4(v_fadd32x4(v17, v8), *(uint128_u *)&local_668[144], 0, 1, 2, 7);
    v19 = *(uint128_t *)local_668;
    v20 = v_fround_rtz32x4(v_fmul32x4(v18, v16));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    *(uint128_t *)&local_668[128] = v_sub16x8(v19, v22);
    v23 = v_shuffle32x4(v_fsub32x4(v19, v22), *(uint128_u *)&local_668[128], 0, 1, 2, 7);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 169) != 1), 0)) {
        return;
    }
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = (struct s_1412eca50_33 *)sub_1412eed00(((struct s_140a584c0_0 *)(v4)), (uint32_t)v5 + 1);
    v26 = sub_1415707e0(((struct s_140a584c0_0 *)(v4)), *(uint32_u *)(a1->f0xf40_64 + 1932));
    v27 = a1->f0x60_8;
    local_730 = v6;
    v28 = v27 == 0;
    if (v27 < 2) {
        v29 = v28;
    } else {
        v29 = a1->f0x1060_32;
    }
    v30 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    v31 = 1 - v29;
    v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v29) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_5a8))->ctor_2(a2, v32, v31);
    *(ptr_u *)local_5a8 = (void *)&g_14669b0e0;
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5a8[8] + 0x3b30) + 8))));
    v33 = sub_14169fac0(((struct s_140a584c0_0 *)(v4)), (uint32_t)v26, sub_141570640(a1));
    v34 = a1->f0x60_8;
    v35 = (uint32_t)v33;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v34 == 0;
    if (v34 < 2) {
        v38 = v37;
    } else {
        v38 = a1->f0x1060_32;
    }
    sub_1403a4260(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v38) * 560 + 176)), local_6b8, a2);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_388);
    v39 = *(uint128_t *)local_6b8;
    a2->vt->vf19(a2, &local_398, 1);
    v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_398, v39), local_388), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    a2->vt->vf17(a2, local_358);
    v42 = *(uint128_u *)&local_358[16];
    v43 = a1->f0xf78_64;
    v44 = rcpps(v36);
    v45 = v_fmul32x4(v30, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((v43 & 1) == 0) {
        v46 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v4)), *(uint32_u *)(a1->f0xf40_64 + 1932) + 1) + 1;
        v47 = (uint32_t)sub_14013d470(*(uint32_u *)(*(uint64_u *)local_748 + 588));
        local_3a8 = v45;
        sub_1415d2ad0(a1, local_358, ((struct class_146699e40 *)(a2)), &local_3a8, v46 == v47, 0, 0);
        v43 = a1->f0xf78_64;
        v45 = *(uint128_t *)local_358;
    }
    sub_1412ee8c0(((struct s_140a584c0_0 *)(v4)), local_6f8, (uint32_t)v26, 1.0f);
    v48 = v43 & 1;
    v49 = v48 == 0;
    if (v49) {
        v50 = u128(0xbecccccdbecccccd, 0xbecccccdbecccccd);
    } else {
        v50 = u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd);
    }
    if (v49) {
        v51 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    } else {
        v51 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    }
    v52 = *(uint128_t *)local_6f8;
    *(uint128_t *)&local_668[16] = v12;
    v53 = v_shuffle32x4(v15, v12, 0, 1, 2, 7);
    *(uint128_t *)&local_6f8[16] = v15;
    v54 = v_fmul32x4(v45, v52);
    v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = *(uint32_u *)&local_6f8[4];
    v57 = *(uint32_u *)local_6f8;
    v58 = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v59 = v_fmul32x4(v45, v58);
    v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v62 = v_fmuladd32x4(v58, v61, v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v50), v51), v52));
    if (v48 == 0) {
        a2->vt->vf61(a2, local_3b8, v52, v61);
        v63 = *(uint32_u *)local_3b8;
        v64 = *(uint32_u *)&local_3b8[4];
        v65 = *(uint32_u *)&local_3b8[8];
        a2->vt->vf17(a2, local_358);
        v66 = a1->f0x60_8;
        v67 = v66 == 0;
        v68 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_358[32], v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_358[16], v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_358)));
        v69 = (uint32_t)-(int32_t)v67;
        v70 = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68);
        v71 = v_fmul32x4(v70, v_fsub32x4(v62, v30));
        v72 = (uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_shuffle32x4(v72, v72, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            if (v66 < 2) {
                v73 = v67;
            } else {
                v73 = a1->f0x1060_32;
            }
            v74 = 1 - v73;
            v75 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v73) + 140);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_5a8))->ctor_2(a2, v75, v74);
            *(ptr_u *)local_5a8 = (void *)&g_14669b0e0;
            a2->vt->vf19(a2, &local_5b8, 1, v74);
            v76 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5a8[8] + 0x3b30) + 8))));
            v77 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_5a8[8]));
            v78 = *(uint32_u *)(v76 + ((int64_t)*(int32_u *)&local_5a8[24] << 2) + 76);
            if (v78 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v77->f0x8_64)))) {
                v79 = 0;
            } else {
                v80 = VCALL(v77, 30)(v77, v78);
                VCALL(v77, 33)(v77, (uint32_t)v80, local_358);
                v79 = *(uint128_t *)&local_358[16];
            }
            v81 = v_fsub32x4(v79, local_5b8);
            a2->vt->vf17(a2, local_358);
            v82 = (uint32_t)v81;
            v83 = v_fmul32x4(v70, v62);
            v84 = v_fmul32x4(v70, v30);
            v85 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            v87 = (uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v88 = v_fmul32x4(v70, v_fmuladd32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), *(uint128_u *)&local_358[32], v_fmuladd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), *(uint128_u *)&local_358[16], v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)local_358))));
            v89 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) + -0.1f);
            v90 = v_fmax_x86_32x4(v_fmin_x86_32x4(v86, v_shuffle32x4(v89, v89, 0, 0, 0, 0)), v_shuffle32x4(v87, v87, 0, 0, 0, 0));
            if (__builtin_expect(!!((v_fcmp_une32x4(v90, v86) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                local_3c8 = v70;
                local_3d8 = v62;
                local_4a8 = v_fmul32x4(v70, v90);
                ((struct class_1466a2700 *)(local_358))->sub_145750760(&local_3d8, &local_4a8, &local_3c8);
                v62 = *(uint128_t *)local_358;
            }
        }
    }
    *(ptr_u *)local_358 = (void *)&g_1466a2700;
    *(uint64_u *)&local_358[8] = 0x100000010;
    *(uint16_u *)&local_358[16] = 0;
    sub_1412ef870(((uint64_t)(a1)), a2, ((struct class_1466a2700 *)(local_358)));
    v91 = *(uint8_t *)&g_149fee3e0;
    local_728 = v16;
    *(uint64_u *)&local_718[16] = 0x8000000080000000;
    *(uint64_u *)&local_718[24] = 0x8000000080000000;
    if (__builtin_expect(!!(v91 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 != 0), 0)) {
            v92 = v16;
            v93 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v94 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v94 == NULL) {
                v95 = NULL;
            } else {
                ((struct class_1465e2470 *)(v94))->ctor();
                v95 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v95 != NULL) {
                    v95->f0x8_64 = 0x100000001;
                    v95->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v95->f0x10_64 = (uint64_t)v94;
                }
            }
            v96 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v96 != NULL), 0)) {
                v97 = atomic_add32((uint64_t)&v96->f0x8_32, 0xffffffff);
                if (v97 == 1) {
                    v96->vt->vf1(v96);
                    v98 = atomic_add32((uint64_t)&v96->f0xc_32, 0xffffffff);
                    if (v98 == 1) {
                        v96->vt->vf2(v96);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v94;
            *(ptr_u *)&g_149fee410 = v95;
            *(uint8_t *)&g_149fee3e0 = 1;
            v92 = local_728;
            v93 = *(uint128_t *)&local_718[16];
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    } else {
        v92 = v16;
        v93 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v99 = ((struct s_1412eca50_41 *)(*(ptr_u *)&g_149fee408));
    v100 = v_fround_rtz32x4(v_fmul32x4(v53, v16));
    v101 = v99->f0x48_16;
    if (v101 == 0) {
        v102 = (struct s_1412eca50_44 *)local_730;
        v103 = 0;
    } else {
        v104 = (struct s_1412eca50_43 *)v99->f0x40_64;
        v105 = *(uint32_u *)(a1->f0xf48_64 + 24);
        v106 = v101;
        v107 = v104;
        do {
            v108 = v106 >> 1;
            v109 = ((char *)((void *)v107)) + (v108 << 4);
            v110 = *(uint32_u *)v109;
            v106 = v110 >= v105 ? v108 : ~v108 + v106;
            v107 = (struct s_1412eca50_43 *)(v110 < v105 ? (uint64_t)v109 + 16 : (uint64_t)v107);
        } while ((int64_t)v106 > 0);
        if ((uint64_t)v107 == (uint64_t)v104 + ((uint32_t)v101 << 4)) {
            v102 = (struct s_1412eca50_44 *)local_730;
            v103 = 0;
        } else {
            v102 = (struct s_1412eca50_44 *)local_730;
            if (v107->f0x0_32 != v105) {
                v103 = 0;
            } else {
                v103 = v107->f0x8_64;
            }
        }
    }
    v111 = a1->f0x1084_32;
    v112 = a1->f0xf40_64 + 560;
    *(ptr_u *)local_558 = (void *)&g_14669b930;
    *(uint64_u *)&local_558[8] = v112;
    *(ptr_u *)&local_558[16] = local_358;
    *(uint64_u *)&local_558[24] = v103;
    *(uint8_t *)&local_558[32] = (uint8_t)(v111 >> 13) & 1;
    *(uint8_t *)&local_558[33] = 1;
    v113 = sub_141570690(a1);
    v114 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v113) - a1->f0x48_f32, 0.0f));
    local_3e8 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    sub_1412ee850(a2, &local_3e8, local_128, local_6d8);
    v115 = *(uint128_t *)local_128;
    a2->vt->vf17(a2, local_5a8);
    v116 = *(uint128_t *)&local_5a8[16];
    v117 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v116, v_shuffle32x4(v116, *(uint128_u *)&local_5a8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v115);
    a2->vt->vf17(a2, local_6b8);
    v118 = *(uint128_t *)&local_6b8[48];
    v119 = (uint32_t)v117;
    v120 = v_fmuladd32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), *(uint128_u *)&local_6b8[32], v_fmuladd32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), *(uint128_u *)&local_6b8[16], v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)local_6b8, v118)));
    v121 = v_shuffle32x4(v120, v118, 0, 1, 2, 7);
    v122 = v_fround_rtz32x4(v_fmul32x4(v121, v92));
    v123 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
    v124 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v121), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v118), 0, 1, 2, 7);
    *(uint128_t *)&local_668[112] = v124;
    v125 = v_shuffle32x4(v_fadd32x4(v124, (uint128_t)(uint64_t)v62), *(uint128_u *)&local_668[112], 0, 1, 2, 7);
    v126 = v25->f0x104_32;
    v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
    v128 = v_fround_rtz32x4(v_fmul32x4(v125, v92));
    v129 = *(uint64_u *)local_748 + 660;
    v130 = -(v25->f0x14c_32 & 1);
    v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
    v132 = v25->f0xf8_64;
    v133 = v_shuffle32x4(v_shuffle32x4(v125, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v125), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v125), 0, 1, 2, 7);
    v134 = v25->f0x100_32;
    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
    v136 = v_shuffle32x4(v127, v93 ^ v135, 0, 4, 1, 5);
    v137 = v_select32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v136, v93 ^ v136);
    v138 = *(uint128_t *)local_668;
    *(uint128_t *)&local_668[96] = v_sub16x8(v133, v138);
    v139 = v_shuffle32x4(v_fsub32x4(v133, v138), *(uint128_u *)&local_668[96], 0, 1, 2, 7);
    v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v141 = v_fmuladd32x4(v_shuffle64x2(v140, v140, 1, 3), 0x4200000042000000, v139);
    v142 = v102->f0xf0_64;
    local_4c8 = v25->f0xf0_64;
    local_4b8 = v142;
    sub_1413a5960(&local_3f8, &local_4b8, &local_4c8);
    v143 = v_fadd32x4(v141, local_3f8);
    *(uint128_t *)local_6b8 = 0;
    *(uint64_u *)&local_6b8[16] = 0xffffffff;
    *(uint8_t *)&local_6b8[24] = 0;
    local_418 = v_shuffle32x4(v135, v127, 0, 5, 2, 3);
    local_428 = v_fadd32x4(v141, v_shuffle32x4(v132, v132, 0, 1, 4, 4));
    local_408 = v137;
    local_3f8 = v143;
    sub_141688e90(local_5a8, &local_3f8, &local_428, &local_418, ((uint64_t)(&local_408)), v129, ((uint64_t)(((char *)((void *)v25)) + 16)));
    sub_1413a5a30(local_558, local_5a8, ((struct s_1413a5a30_2 *)(local_6b8)));
    v144 = v_fsub32x4(*(uint128_t *)local_6b8, v143);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v144, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v144, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 3) != 0), 1)) {
        v62 = v_fadd32x4(v62, v144);
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0) {
        v145 = ((char *)((void *)a1)) + 2944;
    } else {
        v145 = (void *)(a1->f0xf40_64 + 416);
    }
    v146 = *(uint128_t *)v145;
    v147 = *(uint128_t *)local_6f8;
    v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
    v149 = sub_141570640(a1);
    v150 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v151 = (uint128_t)as_u32(as_f32((uint32_t)v149) + -0.5f);
    v152 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v150), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v150, v150), v_shuffle32x4(v151, v151, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((v_fcmp_uge32x4(0, v152) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v153 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
        v154 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
        v155 = *(uint128_t *)&local_718[16];
        v156 = v_fmuladd32x4(v154, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v153, u128(0x3f800000, 0x0)));
        v157 = v_fadd32x4(v156, v156);
        v158 = v_shuffle32x4(v155 ^ v_shuffle32x4(v147, v147, 1, 1, 3, 3), v147, 0, 0, 4, 4);
        v159 = v_fadd32x4(v_fmuladd32x4(v157, v_shuffle32x4(v146, v146, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v154), v_shuffle32x4(v157, v157, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 7), v153)));
        v160 = v_fmul32x4(v147, v159);
        v161 = (uint64_t)v159;
        v162 = v_fmul32x4(v_shuffle32x4(v158, v158, 0, 2, 5, 7), v_shuffle64x2(v161, v161, 0, 0));
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = (uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v166 = rcpps(v165);
        v167 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166), v163);
        v168 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v169 = rcpps(v167);
        v170 = v_select32x4(v168, v_fmuladd32x4(v_fmuladd32x4(v167, v169, u128(0xbf800000bf800000, 0xbf800000bf800000)), v169, v_fneg32x4(v169)), v167);
        v171 = v_fmul32x4(v170, v170);
        v172 = v_fmul32x4(v171, v171);
        v173 = v_fmuladd32x4(v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v172, v172), v170), v_fmuladd32x4(v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v171, v170), v_fadd32x4(v168 & ((v167 & v155) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v170)));
        v174 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v165, 0), v_select32x4(v_fcmp_olt32x4(0, v163), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v165, 0), v_fadd32x4(v173, v_select32x4(v_fcmp_olt32x4(v163, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v173)), v152);
        v175 = v_fmul32x4(v174, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v176 = v_ftosi_rtz32x4(v_fadd32x4(v175, (v155 & v175) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v177 = v_sitof32x4(v176);
        v178 = v_fmuladd32x4(v177, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v177, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v174));
        v179 = v_fmul32x4(v178, v178);
        v180 = v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v181 = v_fmuladd32x4(v_fmul32x4(v179, v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v178);
        v182 = v176 & u128(0x100000001, 0x100000001);
        v183 = v_select32x4(v_eq32x4(v182, 0), v181, v180);
        v184 = v_select32x4(v_sub32x4(0, v182), v181, v180);
        v185 = v_eq32x4(v176 & u128(0x200000002, 0x200000002), 0);
        v186 = v_fmul32x4(v62, v_select32x4(v185, v183, v155 ^ v183));
        v187 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v_sub32x4(v176, v_eq32x4(v185, v185)) & u128(0x200000002, 0x200000002), 0), v184, v155 ^ v184));
        v188 = v_shuffle32x4(v187, v187, 1, 0, 7, 7);
        v189 = v_shuffle32x4(v_fsub32x4(v188, v186), v_fadd32x4(v186, v188), 4, 1, 2, 3);
        v62 = v_shuffle32x4(v189, v189, 1, 0, 7, 7);
    }
    v190 = a1->f0x48_f32;
    v191 = v_shuffle32x4(v_fmuladd32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v100, v53), *(uint128_u *)&local_6f8[16], 0, 1, 6, 7);
    v192 = v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_u *)&local_668[16]);
    if (v190 != 0.0f) {
        v193 = sub_141570640(a1);
        v194 = local_728;
        if (as_f32((uint32_t)v193) > 0.8f) {
            v195 = a1->f0x1010_64;
            local_4e8 = 0;
            local_4d8 = v62;
            local_508 = 0;
            v196 = v_fmul32x4(v195, v195);
            v197 = (uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
            v199 = rsqrtps(v198);
            local_4f8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v198) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), v198);
            sub_140a59550(local_358, &local_4d8, &local_4e8, &local_4f8, ((uint64_t)(&local_508)));
            v200 = v_fsub32x4(*(uint128_t *)local_358, v62);
            v201 = v_fmul32x4(v200, v200);
            v202 = (uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
            v204 = rsqrtps(v203);
            if (((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v203)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v203)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v205 = sub_141570640(a1);
                v206 = rcpps(u128(0x3dccccc83dccccc8, 0x3dccccc83dccccc8));
                v207 = (uint128_t)as_u32(as_f32((uint32_t)v205) + -0.8f);
                v62 = v_fmuladd32x4(v200, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v206), u128(0x3dccccc83dccccc8, 0x3dccccc83dccccc8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v206, v206), v_shuffle32x4(v207, v207, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62);
            }
        }
    } else {
        v194 = local_728;
    }
    v208 = a1->f0x60_8;
    v209 = v_shuffle32x4(v191, v192, 0, 1, 2, 7);
    v210 = v208 == 0;
    if (v208 < 2) {
        v211 = v210;
    } else {
        v211 = a1->f0x1060_32;
    }
    v212 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v211 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_6d8))->ctor_2(a2, v212, (uint32_t)v211);
    *(ptr_u *)local_6d8 = (void *)&g_14669b0e0;
    v213 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_6d8[8] + 0x3b30) + 8))));
    v214 = ((struct s_1412eca50_47 *)(*(ptr_u *)&local_6d8[8]));
    v215 = *(uint32_u *)(v213 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 76);
    *(ptr_u *)local_368 = v214;
    *(uint32_u *)&local_368[8] = v215;
    v216 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v214->f0x3b30_64 + 8))));
    v217 = *(uint32_u *)&local_668[8];
    v218 = *(int32_u *)&local_6d8[24];
    v219 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_6d8[8]));
    *(uint128_t *)local_748 = v62;
    *(uint128_t *)&local_6f8[16] = v209;
    v220 = *(uint32_u *)(v216 + (v218 << 2) + 60);
    *(ptr_u *)local_718 = v219;
    *(uint32_u *)&local_718[8] = v220;
    *(uint128_t *)&local_668[80] = v209;
    v221 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v62, 4, 5, 2, 3), v209), *(uint128_u *)&local_668[80], 0, 1, 2, 7);
    local_448 = 0;
    v222 = v_fround_rtz32x4(v_fmul32x4(v221, v194));
    v223 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v222));
    v224 = v_shuffle32x4(v221, v_fmuladd32x4(v_fneg32x4(v222), u128(0x4200000042000000, 0x4200000042000000), v221), 4, 5, 2, 3);
    v225 = v_shuffle32x4(v224, v_add16x8(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v221), 0, 1, 2, 7);
    a2->vt->vf17(a2, local_358, v224);
    v226 = *(uint128_t *)&local_358[48];
    *(uint128_t *)&local_668[64] = v_sub16x8(v225, v226);
    v227 = v_shuffle32x4(v_fsub32x4(v225, v226), *(uint128_u *)&local_668[64], 0, 1, 2, 7);
    v228 = *(uint128_t *)&local_358[16];
    v229 = *(uint128_t *)&local_358[32];
    v230 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v227, v227, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v231 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v230, v230, 1, 3), v227);
    v232 = *(uint128_t *)local_358;
    v233 = v_shuffle32x4(v228, 0, 0, 4, 1, 5);
    v234 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v228, v_shuffle32x4(v229, v228, 3, 0, 7, 4), 3, 3, 4, 6));
    v235 = v_shuffle32x4(v232, v229, 0, 4, 1, 5);
    v236 = (uint32_t)v231;
    v237 = rcpps(v234);
    local_458 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v232, v229, 2, 6, 3, 7), v_shuffle32x4(v228, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v231, v231, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v235, v233, 2, 6, 3, 7), v_shuffle32x4(v231, v231, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_shuffle32x4(v235, v233, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v237, v234, u128(0xbf800000bf800000, 0xbf800000bf800000)), v237, v_fneg32x4(v237)));
    sub_1415715b0(((struct s_141571630_0 *)(local_368)), &local_438, &local_458, &local_448);
    v238 = local_438;
    a2->vt->vf17(a2, local_358);
    v239 = *(uint128_t *)&local_358[16];
    v240 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v239, v_shuffle32x4(v239, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)), v238);
    a2->vt->vf17(a2, local_5a8);
    v241 = *(uint128_t *)&local_5a8[48];
    v242 = (uint32_t)v240;
    v243 = v_fmuladd32x4(v_shuffle32x4(v240, v240, 2, 2, 6, 6), *(uint128_u *)&local_5a8[32], v_fmuladd32x4(v_shuffle32x4(v240, v240, 1, 1, 5, 5), *(uint128_u *)&local_5a8[16], v_fmuladd32x4(v_shuffle32x4(v242, v242, 0, 0, 0, 0), *(uint128_u *)local_5a8, v241)));
    v244 = v_shuffle32x4(v243, v241, 0, 1, 2, 7);
    v245 = v_fround_rtz32x4(v_fmul32x4(v244, v194));
    v246 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v245));
    v247 = v_shuffle32x4(v_shuffle32x4(v243, v_fmuladd32x4(v_fneg32x4(v245), u128(0x4200000042000000, 0x4200000042000000), v244), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v241), 0, 1, 2, 7);
    a2->vt->vf17(a2, local_358, v245, v241);
    v248 = *(uint128_t *)&local_358[48];
    *(uint128_t *)&local_668[48] = v_sub16x8(v247, v248);
    v249 = v_shuffle32x4(v_fsub32x4(v247, v248), *(uint128_u *)&local_668[48], 0, 1, 2, 7);
    v250 = *(uint128_t *)&local_358[16];
    v251 = *(uint128_t *)&local_358[32];
    v252 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v249, v249, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v253 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v252, v252, 1, 3), v249);
    v254 = *(uint128_t *)local_358;
    v255 = v_shuffle32x4(v250, 0, 0, 4, 1, 5);
    v256 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v250, v_shuffle32x4(v251, v250, 3, 0, 7, 4), 3, 3, 4, 6));
    v257 = rcpps(v256);
    v258 = v_shuffle32x4(v254, v251, 0, 4, 1, 5);
    v259 = (uint32_t)v253;
    v260 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_6d8[8] + 0x3b30) + 8))));
    v261 = ((struct s_1412eca50_52 *)(*(ptr_u *)&local_6d8[8]));
    v262 = *(uint32_u *)(v260 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 60);
    if (v262 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v261->f0x8_64)))) {
        v263 = u128(0x3f80000000000000, 0x0);
        v264 = 0;
    } else {
        v265 = VCALL(v261, 30)(v261, v262);
        VCALL(v261, 33)(v261, (uint32_t)v265, local_358);
        v263 = *(uint128_t *)local_358;
        v264 = *(uint128_t *)&local_358[16];
        v261 = ((struct s_1412eca50_52 *)(*(ptr_u *)&local_6d8[8]));
    }
    v266 = v_fadd32x4(v263, v263);
    v267 = v_shuffle32x4(v263, v263, 3, 3, 7, 7);
    v268 = v_shuffle32x4(v263, v263, 1, 2, 4, 7);
    v269 = v_shuffle32x4(v263, v263, 2, 0, 5, 7);
    v270 = v_shuffle32x4(v266, v266, 1, 2, 4, 7);
    v271 = v_shuffle32x4(v266, v266, 2, 0, 5, 7);
    v272 = v_fmuladd32x4(v269, v266, v_fmul32x4(v270, v267));
    v273 = v_fmuladd32x4(v_fneg32x4(v267), v271, v_fmul32x4(v268, v266));
    v274 = v_fmuladd32x4(v_fneg32x4(v271), v269, v_fneg32x4(v_fmuladd32x4(v268, v270, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_6b8 = v_shuffle32x4(v273, v_shuffle32x4(v274, v272, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_6b8[16] = v_shuffle32x4(v272, v_shuffle32x4(v273, v274, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_6b8[32] = v_shuffle32x4(v274, v_shuffle32x4(v272, v273, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_6b8[48] = v264;
    v275 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v261->f0x3b30_64 + 8))));
    v276 = ((struct s_1412eca50_54 *)(*(ptr_u *)&local_6d8[8]));
    v277 = *(uint32_u *)(v275 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 68);
    if (v277 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v276->f0x8_64)))) {
        v278 = u128(0x3f80000000000000, 0x0);
        v279 = 0;
    } else {
        v280 = VCALL(v276, 30)(v276, v277);
        VCALL(v276, 33)(v276, (uint32_t)v280, local_358);
        v278 = *(uint128_t *)local_358;
        v279 = *(uint128_t *)&local_358[16];
        v276 = ((struct s_1412eca50_54 *)(*(ptr_u *)&local_6d8[8]));
    }
    v281 = v_fadd32x4(v278, v278);
    v282 = v_shuffle32x4(v278, v278, 3, 3, 7, 7);
    v283 = v_shuffle32x4(v278, v278, 1, 2, 4, 7);
    v284 = v_shuffle32x4(v278, v278, 2, 0, 5, 7);
    v285 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v254, v251, 2, 6, 3, 7), v_shuffle32x4(v250, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v258, v255, 2, 6, 3, 7), v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_shuffle32x4(v258, v255, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v257, v256, u128(0xbf800000bf800000, 0xbf800000bf800000)), v257, v_fneg32x4(v257)));
    v286 = local_728;
    v287 = *(uint128_t *)&local_718[16];
    v288 = v_shuffle32x4(v281, v281, 1, 2, 4, 7);
    v289 = v_shuffle32x4(v281, v281, 2, 0, 5, 7);
    v290 = v_fmuladd32x4(v284, v281, v_fmul32x4(v288, v282));
    v291 = v_fmuladd32x4(v_fneg32x4(v282), v289, v_fmul32x4(v283, v281));
    v292 = v_fmuladd32x4(v_fneg32x4(v289), v284, v_fneg32x4(v_fmuladd32x4(v283, v288, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v293 = v_shuffle32x4(v290, v_shuffle32x4(v291, v292, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_558 = v_shuffle32x4(v291, v_shuffle32x4(v292, v290, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_558[16] = v293;
    *(uint128_t *)&local_558[32] = v_shuffle32x4(v292, v_shuffle32x4(v290, v291, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_558[48] = v279;
    v294 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v276->f0x3b30_64 + 8))));
    v295 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_6d8[8]));
    v296 = *(uint32_u *)(v294 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 76);
    if (__builtin_expect(!!(v296 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v295->f0x8_64)))), 0)) {
        v297 = u128(0x3f80000000000000, 0x0);
        v298 = 0;
    } else {
        v299 = VCALL(v295, 30)(v295, v296);
        VCALL(v295, 33)(v295, (uint32_t)v299, local_358);
        v297 = *(uint128_t *)local_358;
        v298 = *(uint128_t *)&local_358[16];
    }
    v300 = v_fadd32x4(v297, v297);
    v301 = v_shuffle32x4(v297, v297, 3, 3, 7, 7);
    v302 = v_shuffle32x4(v297, v297, 1, 2, 4, 7);
    v303 = v_shuffle32x4(v297, v297, 2, 0, 5, 7);
    local_478 = v293;
    local_488 = v285;
    v304 = v_shuffle32x4(v300, v300, 1, 2, 4, 7);
    v305 = v_shuffle32x4(v300, v300, 2, 0, 5, 7);
    v306 = v_fmuladd32x4(v303, v300, v_fmul32x4(v304, v301));
    v307 = v_fmuladd32x4(v_fneg32x4(v301), v305, v_fmul32x4(v302, v300));
    v308 = v_fmuladd32x4(v_fneg32x4(v305), v303, v_fneg32x4(v_fmuladd32x4(v302, v304, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_128 = v_shuffle32x4(v307, v_shuffle32x4(v308, v306, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v306, v_shuffle32x4(v307, v308, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_128[32] = v_shuffle32x4(v308, v_shuffle32x4(v306, v307, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_128[48] = v298;
    local_468 = u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4);
    sub_141873e60(((struct s_140103c40_33 *)(local_6b8)), ((struct s_140103c40_33 *)(local_558)), local_128, &local_488, ((uint64_t)(&local_478)), ((uint64_t)(&local_468)), 0);
    if (v220 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v219->f0x8_64)))) {
        v309 = 0;
    } else {
        v310 = VCALL(v219, 30)(v219, v220);
        VCALL(v219, 33)(v219, (uint32_t)v310, local_358);
        v309 = *(uint128_t *)&local_358[16];
    }
    v311 = *(uint128_t *)local_6b8;
    v312 = *(uint128_t *)&local_6b8[16];
    v313 = *(uint128_t *)&local_6b8[32];
    v314 = v_shuffle32x4(v313, v_shuffle32x4(v311, v312, 0, 5, 2, 3), 4, 5, 2, 3);
    v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 2, 0, 5, 6), v_shuffle32x4(v314, v314, 1, 2, 4, 5));
    v316 = v_fadd32x4(v315, v_shuffle32x4(v314, v314, 0, 1, 6, 4));
    v317 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v314, v315), v316, 0, 1, 2, 7));
    v318 = rsqrtps(v317);
    v319 = v_shuffle32x4(v_shuffle32x4(v312, v313, 4, 5, 2, 3), v311, 2, 0, 5, 4);
    v320 = v_shuffle32x4(v_shuffle32x4(v311, v312, 4, 5, 2, 3), v313, 0, 5, 2, 3);
    v321 = v_shuffle32x4(v320, v320, 1, 2, 4, 4);
    v322 = v_fadd32x4(v319, v321);
    v323 = v_fsub32x4(v319, v321);
    v324 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v318, v318), v317), u128(0x3f0000003f000000, 0x3f0000003f000000)), v318, v318), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v325 = *(uint32_u *)&local_6b8[40];
    v326 = v_shuffle32x4(v325, v325, 0, 0, 0, 0);
    v327 = v_shuffle32x4(v322, v323, 4, 1, 2, 3);
    v328 = v_shuffle32x4(v322, v323, 0, 5, 2, 3);
    v329 = (uint32_t)v324;
    v330 = *(uint32_u *)local_6b8;
    v331 = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
    v332 = *(uint32_u *)&local_6b8[20];
    v333 = v_shuffle32x4(v332, v332, 0, 0, 0, 0);
    v334 = (uint32_t)v_fcmp_olt32x4(0, v316);
    v335 = v_select32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v324, v324, 3, 3, 7, 7), v_shuffle32x4(v323, v317, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v331, v326) & v_fcmp_olt32x4(v333, v326), v_fmul32x4(v_shuffle32x4(v324, v324, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v322, v323, 1, 0, 6, 6), v317, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v331, v333), v_fmul32x4(v_shuffle32x4(v324, v324, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v328, v328, 1, 2), v317, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v327, v327, 0, 2, 5, 4), v317, 4, 1, 2, 3)))));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_718)), ((struct s_14001cf40_32 *)(local_5a8)));
    v336 = *(uint32_u *)&local_5a8[8];
    v337 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_5a8));
    if (v336 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v337->f0x8_64)))) {
        v338 = u128(0x3f80000000000000, 0x0);
    } else {
        v339 = VCALL(v337, 30)(v337, v336);
        VCALL(v337, 33)(v337, (uint32_t)v339, local_358);
        v338 = *(uint128_t *)local_358;
    }
    v340 = v335 ^ v287;
    v341 = (uint32_t)v338;
    v342 = ((struct class_146696f80 *)(*(ptr_u *)local_718));
    v343 = *(uint32_u *)&local_718[8];
    v344 = v_shuffle32x4(v340, v335, 0, 5, 2, 7);
    v345 = v_shuffle32x4(v340, v335, 4, 1, 2, 7);
    local_678 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v338, v338, 2, 2, 6, 6)), v_shuffle32x4(v345, v345, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v338, v338, 1, 1, 5, 5), v_shuffle64x2(v335, v340, 1, 2), v_fmuladd32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), v_shuffle32x4(v344, v344, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v335, v_shuffle32x4(v338, v338, 3, 3, 7, 7)))))));
    sub_1450661f0(v342, v343, &local_5c8);
    v346 = a1->f0x60_8;
    v347 = v346 == 0;
    if (v346 < 2) {
        v348 = v347;
    } else {
        v348 = a1->f0x1060_32;
    }
    local_518 = local_5c8;
    sub_144e066d0(&local_498, ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + ((int64_t)v348 << 7) + 2128)), &local_678, ((struct s_14007c4d0_32 *)(&local_518)));
    if (local_498 == 0) {
        a1->f0x1010_64 = *(uint128_t *)local_748;
        return;
    }
    v349 = v_fsub32x4(v285, v309);
    sub_14505ef20(((struct s_14001cf40_32 *)(local_718)), ((struct s_14001cf40_32 *)(local_5a8)));
    v350 = *(uint32_u *)&local_5a8[8];
    v351 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_5a8));
    v352 = local_678;
    if (v350 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v351->f0x8_64)))) {
        v353 = u128(0x3f80000000000000, 0x0);
    } else {
        v354 = VCALL(v351, 30)(v351, v350);
        VCALL(v351, 33)(v351, (uint32_t)v354, local_358);
        v353 = *(uint128_t *)local_358;
    }
    v355 = v287 ^ v352;
    v356 = (uint32_t)v353;
    v357 = v_shuffle32x4(v355, v352, 0, 5, 2, 7);
    v358 = v_shuffle32x4(v355, v352, 4, 1, 2, 7);
    v359 = v_fmuladd32x4(v_shuffle32x4(v353, v353, 2, 2, 6, 6), v_shuffle32x4(v358, v358, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v353, v353, 1, 1, 5, 5), v_shuffle64x2(v352, v355, 1, 2), v_fmuladd32x4(v_shuffle32x4(v356, v356, 0, 0, 0, 0), v_shuffle32x4(v357, v357, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v353, v353, 3, 3, 7, 7), v352))));
    v360 = v_shuffle32x4(v340, v335, 0, 1, 2, 7);
    v361 = v287 ^ v360;
    v362 = v_shuffle32x4(v361, v360, 0, 5, 2, 7);
    v363 = (uint32_t)v359;
    v364 = v_shuffle32x4(v361, v360, 4, 1, 2, 7);
    v365 = v_fmuladd32x4(v_shuffle32x4(v359, v359, 2, 2, 6, 6), v_shuffle32x4(v364, v364, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v359, v359, 1, 1, 5, 5), v_shuffle64x2(v360, v361, 1, 2), v_fmuladd32x4(v_shuffle32x4(v363, v363, 0, 0, 0, 0), v_shuffle32x4(v362, v362, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v359, v359, 3, 3, 7, 7), v360))));
    v366 = v_shuffle32x4(v365, v365, 1, 2, 4, 7);
    v367 = v_shuffle32x4(v365, v365, 2, 0, 5, 7);
    v368 = v_fmuladd32x4(v_fneg32x4(v367), v_shuffle32x4(v349, v349, 1, 2, 4, 7), v_fmul32x4(v366, v_shuffle32x4(v349, v349, 2, 0, 5, 7)));
    v369 = v_fadd32x4(v368, v368);
    a2->vt->vf17(a2, local_358, v367, v369);
    v370 = *(uint128_t *)&local_358[16];
    v371 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v367, v_shuffle32x4(v369, v369, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v369, v369, 2, 0, 5, 7), v366))), v_fmuladd32x4(v_fneg32x4(v369), v_shuffle32x4(v365, v365, 3, 3, 7, 7), v_fneg32x4(v285))), v_fsub32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v370, v_shuffle32x4(v370, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a2->vt->vf17(a2, local_5a8, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v372 = *(uint128_t *)&local_5a8[48];
    v373 = (uint32_t)v371;
    v374 = v_fmuladd32x4(v_shuffle32x4(v371, v371, 2, 2, 6, 6), *(uint128_u *)&local_5a8[32], v_fmuladd32x4(v_shuffle32x4(v371, v371, 1, 1, 5, 5), *(uint128_u *)&local_5a8[16], v_fmuladd32x4(v_shuffle32x4(v373, v373, 0, 0, 0, 0), *(uint128_u *)local_5a8, v372)));
    v375 = v_shuffle32x4(v374, v372, 0, 1, 2, 7);
    v376 = v_fround_rtz32x4(v_fmul32x4(v286, v375));
    v377 = *(uint128_t *)&local_6f8[16];
    v378 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v376));
    v379 = v_shuffle32x4(v_shuffle32x4(v374, v_fmuladd32x4(v376, u128(0xc2000000c2000000, 0xc2000000c2000000), v375), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v378, v378, 0, 0, 0, 0), v372), 0, 1, 2, 7);
    *(uint128_t *)&local_668[32] = v_sub16x8(v379, v377);
    v380 = v_shuffle32x4(v_fsub32x4(v379, v377), *(uint128_u *)&local_668[32], 0, 1, 2, 7);
    v381 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v380, v380, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_748 = v_fmuladd32x4(v_shuffle64x2(v381, v381, 1, 3), 0x4200000042000000, v380);
    a1->f0x1010_64 = *(uint128_t *)local_748;
    return;
}

void sub_1412ee850(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 19)(a1, &local_48, 1);
    VCALL(a1, 22)(a1, &local_58);
    *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)a2, local_58, local_48);
    *(uint128_t *)a4 = local_58;
    return;
}

void sub_1412ee8c0(struct s_1412ee8c0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_1412ee8c0_32 *v1;
    uint32_t v2, v3, v6, v10;
    bool v4;
    uint8_t v5, v11;
    uint128_t v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    uint64_t v8, v9;
    float v12, v25;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;

    v1 = (struct s_1412ee8c0_32 *)sub_1412eed00(a1, a3);
    v2 = a3 + 1;
    v3 = v1->f0xe4_32 & 0x10;
    v4 = v2 == (uint32_t)sub_14013d470(a1->f0x1c_32);
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(sub_1412eed10(a1, v2) + 228);
        if ((v3 & v6) != 0) {
            sub_1412ef000(a1, a2, a3, a4); return;
        }
        v5 = (v6 & 0x10) >> 4;
    }
    v7 = v1->f0x6c_32;
    local_b8 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v8 = 0;
    } else {
        local_ac = *(uint32_u *)(sub_1412eed00(a1, a3 - 1) + 108);
        v8 = (uint64_t)&local_ac;
    }
    if (v4) {
        v9 = 0;
    } else {
        local_b0 = *(uint32_u *)(sub_1412eed00(a1, v2) + 108);
        v9 = (uint64_t)&local_b0;
    }
    v10 = v1->f0x68_32;
    v11 = v1->f0x14c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v12 = as_f32((uint32_t)sub_1412eed40(((void *)(v8)), v7, ((void *)(v9)), 0.0f, v11 & 1, v10, 0));
        v13 = (uint128_t)as_u32(v12 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        local_a8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        sub_1412ef1b0(a1, ((void *)(local_b8)), a3, a4, ((uint64_t)(&local_a8)));
    } else {
        v25 = as_f32((uint32_t)sub_1412eed40(((void *)(v8)), v7, ((void *)(v9)), a4, v11 & 1, v10, v3 != 0));
        v26 = (uint128_t)as_u32(v25 * 0.63661975f);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
        v30 = v_sitof32x4(v29);
        v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
        v34 = v29 & u128(0x100000001, 0x100000001);
        v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
        v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
        *(uint128_t *)local_b8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    }
    return;
}

uint64_t sub_1412eed00(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return sub_1412eed10(a1, a2);
}

uint64_t sub_1412eed10(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1412eed20(a1, a2)));
}

void *sub_1412eed20(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return (void *)((uint64_t)((a2 + a1->f0x18_32) % a1->f0x20_32) * 368 + a1->f0x10_64);
}

uint128_t sub_1412eed40(void *a1, uint128_t a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rdi;
    uint128_t xmm8;
    uint8_t v1, v3, v4;
    float v2;
    uint64_t v5;
    uint32_t v6;
    bool v7, v8;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = a7;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = 0;
    } else if (((uint64_t)a1 | (uint64_t)a3) == 0 || !(as_f32(as_u32(v2) & 0x7fffffff) > 3.1415927f)) {
        v4 = 0;
    } else {
        v4 = (v2 > 0.0f) + 1;
    }
    v5 = (rdi & 0xffffffffffffff00) | v1;
    if (1.0f > as_f32((uint32_t)a4)) {
        if (((a1 == NULL) | v3) != 0) {
            xmm8 = a2;
        } else {
            v6 = v4 != 0 ? (uint32_t)v4 : (uint32_t)(uint8_t)(v5 + 1);
            xmm8 = sub_1412eeeb0(0.5f, *(uint32_u *)a1, a2, (uint8_t)v6);
            v4 = v6;
        }
        v7 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !v7) {
            a2 = xmm8;
            return a2;
        }
    }
    if (a3 != NULL) {
        a2 = sub_1412eeeb0(0.5f, a2, *(uint32_u *)a3, (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)(2 - v1) : (uint32_t)v4));
    }
    v8 = f32_unordered(as_f32((uint32_t)a4), 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || v8), 0)) {
        return sub_1412eeeb0(a4, xmm8, a2, 0);
    }
    return a2;
}

float sub_1412eeeb0(float a1, float a2, float a3, uint8_t a4)
{
    float v1, v2, v4, v8, v9, v10, v12;
    uint128_t v3, v6, v11;
    uint32_t v5, v7;

    v1 = a3 - a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = a4;
    v6 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    v7 = -3.1415927f >= v4 ? v5 : (as_f32(as_u32(v4) & 0x7fffffff) > 1.5707964f ? v5 : 0);
    if (__builtin_expect(!!((uint8_t)v7 == 2), 1)) {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32)));
    } else if (v7 == 1) {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32), v6));
    } else {
        v8 = as_f32((uint32_t)v6);
    }
    v9 = f32_fma(v8, a1, a2);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    return as_f64(v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
}

void sub_1412ef000(struct s_1412eed20_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_78;

    v1 = sub_1412eed00(a1, a3) + 108;
    v2 = *(uint32_u *)v1;
    v3 = (uint128_t)as_u32(*(float_u *)v1 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    local_78 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    sub_1412ef1b0(a1, a2, a3, a4, ((uint64_t)(&local_78)));
    return;
}

void sub_1412ef1b0(struct s_1412ef1b0_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = a3 + 1;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_14013d470(a1->f0x1c_32)), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        v3 = sub_1412eed10(a1, v2) + 108;
        v4 = *(uint32_u *)v3;
        v5 = (uint128_t)as_u32(*(float_u *)v3 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = (uint128_t)as_u32(a4);
        local_88 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v18 = *(uint128_t *)v1;
        local_a8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_98 = v18;
        sub_1412ef3a0(a2, &local_a8, &local_98, &local_88);
    }
    return;
}

void sub_1412ef3a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)a4;
    v3 = (uint64_t)v1;
    v4 = v_fmul32x4(v_shuffle64x2(v3, v3, 0, 0), v_shuffle64x2(v2, v2, 0, 0));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v7 = v_eq32x4(v6, v6);
    if (__builtin_expect(!!((~(v6 & v_fcmp_ole32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fadd32x4(v5, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & v7) == 0), 0)) {
        v8 = *(uint128_t *)a2;
        v9 = v_fmul32x4(v8, u128(0xc0000000c0000000, 0xc0000000c0000000));
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v7) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
        v22 = v_shuffle32x4(v_fsub32x4(v21, v20), v_fadd32x4(v20, v21), 4, 1, 2, 3);
        *(uint128_t *)a1 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    } else {
        local_68 = *(uint128_t *)a4;
        local_78 = *(uint128_t *)a3;
        local_88 = *(uint128_t *)a2;
        sub_1412ef5c0(a1, &local_88, &local_78, &local_68);
    }
    return;
}

void sub_1412ef5c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v2 = *(uint128_t *)a3;
    } else {
        if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v3 = *(uint128_t *)a4;
            v4 = *(uint128_t *)a3;
            v5 = v_fmul32x4(v4, v3);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
            v12 = v_fmul32x4(v7, v7);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v14 = v_select32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v11));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v15 = v_fmuladd32x4(v_fsub32x4(v3, v4), v1, v4);
                v16 = v_fmul32x4(v15, v15);
                v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = rsqrtps(v18);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            } else {
                v21 = v_fmul32x4(v14, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(0x3f800000, v1), 0x3f800000, 0, 4, 2, 3), v1, 0, 4, 1, 5));
                v22 = v_fround_rne32x4(v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v23 = v_fmuladd32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v26 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v22) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v25, v23), v_fmuladd32x4(v_fneg32x4(v23), v25, u128(0x8000000080000000, 0x8000000080000000)));
                v27 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                v28 = (uint32_t)v26;
                v29 = rcpps(v27);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v4, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v3)));
            }
            *(uint128_t *)a1 = v20;
            return;
        }
        v2 = *(uint128_t *)a4;
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1412ef870(uint64_t a1, struct class_1466998a0 *a2, struct class_1466a2700 *a3)
{
    uint64_t v1, v3, v6, v12, v13, v16, v35, v86, v92, v110, v159, v163, v164, v169, v175, v181, v182,
        v193;
    struct s_1412ef870_32 *v2;
    void *v4, *v8, *v29, *v37, *v39, *v43, *v95, *v107, *v111, *v162, *v176, *v194, *v195, *v199;
    struct s_1412ef870_35 *v5;
    struct s_1412ef870_36 *v7, *v108;
    struct s_141688ed0_0 *v9;
    struct s_1412ef870_37 *v10;
    int32_t v11, v135;
    uint8_t v14, v57, v94, v160, v170;
    uint128_t v15, v17, v20, v21, v24, v25, v26, v27, v28, v33, v34, v36, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v87, v88, v89, v90,
        v91, v93, v96, v97, v98, v99, v100, v101, v102, v103, v104, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v165, v171, v183, v184, v185, v186, v187, v188, v189, v190,
        v191;
    float v18, v19, v22, v166, v167, v168, v172, v173;
    bool v23, v32;
    struct s_1412ef870_39 *v30;
    int32_t v31, v38, v58, v105, v109, v157, v161, v174, v178, v179, v192, v196, v197;
    struct s_1412ef870_45 *v59;
    struct s_1412ef870_46 *v60;
    struct s_1412ef870_49 *v85;
    uint16_t v106, v180, v198;
    struct s_1412ef870_51 *v158;
    struct s_1412ef870_42 *v177;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint128_t local_248;
    uint8_t local_238[112];
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint8_t local_188[96];
    uint8_t local_128[64];

    v1 = a1 + 40;
    v2 = ((struct s_1412ef870_32 *)(*(ptr_u *)v1));
    v3 = *(uint8_t *)&g_14a952378;
    local_260 = (uint64_t)a2;
    v4 = *(ptr_u *)(v2->f0x38_64 + 152);
    v5 = (struct s_1412ef870_35 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + v3 + 192) << 3) + 16) + 40))));
    v6 = a1 + 3904;
    v7 = ((struct s_1412ef870_36 *)(*(ptr_u *)v6));
    v8 = ((char *)((void *)v7)) + 560;
    v9 = (struct s_141688ed0_0 *)sub_1415707a0(((struct s_140a584c0_0 *)(v8)), v7->f0x78c_32);
    if (v9 != NULL) {
        sub_141688ed0(v9, v7->f0x298_32, v7->f0x29c_32, ((uint64_t)(local_128)));
    }
    v10 = (struct s_1412ef870_37 *)v5->f0x90_64;
    local_258 = (uint64_t)v10;
    v11 = v10->f0x540_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (int64_t)v11 * 112;
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
            v16 = local_258 + v13;
            v17 = *(uint128_t *)(v16 + 960);
            v18 = *(float_u *)(v16 + 968);
            v19 = v7->f0x418_f32;
            *(uint128_t *)&local_188[80] = v_sub16x8(v17, v15);
            v20 = v_shuffle32x4(v_fsub32x4(v17, v15), *(uint128_u *)&local_188[80], 0, 1, 2, 7);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = *(float_u *)(v16 + 992);
            v23 = f32_unordered(v22, 3.4028235e38f);
            if (f32_lessgreater(v22, 3.4028235e38f) || v23) {
                v18 = v22;
            }
            v24 = *(uint128_t *)(local_258 + v13 + 976);
            *(ptr_u *)local_238 = (void *)&g_14669b8f0;
            local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v25 = v_fmul32x4(v24, v24);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = rsqrtps(v27);
            *(uint128_u *)&local_238[20] = insert128(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 64, 64);
            *(uint64_u *)&local_238[36] = 0x3f000000bf000000;
            *(float_u *)&local_238[44] = v18 - v19;
            *(uint64_u *)&local_238[8] = (uint64_t)as_u32(v22) | (((uint64_t)v14 << 32) | ((uint64_t)(3.4028235e38f != v22) << 40));
            *(uint8_t *)&local_238[16] = 2;
            ((struct class_14669b8f0 *)(local_238))->sub_1413a6540(local_1c8, &local_248, local_128);
            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                ((struct class_1466a2700 *)(a3))->sub_145f31df0(((struct class_14669b8f0 *)(local_238)));
            }
            v14 = v14 + 1;
            v13 = v13 + 112;
            if (v12 == v13) break;
        }
    }
    v29 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 56) + 152);
    v30 = (struct s_1412ef870_39 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)(((char *)(v29)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    *(ptr_u *)&local_238[72] = v30;
    v31 = *(uint32_u *)(v30->f0x30_64 + 324);
    v32 = v31 != 0;
    if (__builtin_expect(!!(v32), 0)) {
        v33 = *(uint128_t *)local_128;
        v34 = *(uint128_t *)&local_128[48];
        *(uint64_u *)&local_1c8[40] = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 5);
        v35 = 0;
        v36 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        for (;;) {
            v37 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_238[72] + 48) + 328);
            v38 = *(uint32_u *)(((char *)(v37)) + v35 + 28);
            local_250 = (uint64_t)v37;
            if (__builtin_expect(!!(v38 != 0), 0)) {
                v39 = (void *)local_250;
                v40 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
                v41 = v_fsub32x4(v33, v34);
                *(uint128_t *)&local_238[80] = v36;
                *(uint128_t *)&local_238[96] = v34;
                v42 = v_fmul32x4(v41, v41);
                v43 = ((char *)(v39)) + v35;
                v44 = *(uint128_t *)v43;
                v45 = v_fsub32x4(v44, v40);
                *(uint128_t *)&local_188[64] = v_sub16x8(v44, v40);
                v46 = v_shuffle32x4(v45, *(uint128_u *)&local_188[64], 0, 1, 2, 7);
                v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v48 = *(uint128_t *)(((char *)(v43)) + 32);
                local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                *(ptr_u *)local_238 = (void *)&g_14669b8f0;
                v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = v_fmul32x4(v48, v48);
                v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = rsqrtps(v53);
                *(uint128_u *)&local_238[20] = insert128(v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46), (uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000))), v54, v_fneg32x4(v54)), v48), 0x3f80000000000000), 64, 64);
                *(uint64_u *)&local_238[36] = 0x7f7fffffff7fffff;
                *(uint32_u *)&local_238[44] = (uint32_t)(v45 >> 64);
                v55 = rsqrtps(v50);
                *(uint8_t *)&local_238[16] = 1;
                v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
                ((struct class_14669b8f0 *)(local_238))->sub_1413a6540(local_1c8, &local_248, local_128);
                if ((v_fcmp_uge32x4(v56, *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    ((struct class_1466a2700 *)(a3))->sub_145f31df0(((struct class_14669b8f0 *)(local_238)));
                }
                v36 = *(uint128_t *)&local_238[80];
                v34 = *(uint128_t *)&local_238[96];
            } else {
                v57 = *(uint8_t *)(a1 + 96);
                *(uint64_u *)&local_238[96] = v57;
                if (v57 <= 1) {
                    v58 = *(uint32_u *)(*(uint64_u *)v6 + 1932);
                    v59 = (struct s_1412ef870_45 *)sub_1415707a0(((struct s_140a584c0_0 *)(v8)), v58);
                    v60 = (struct s_1412ef870_46 *)sub_1415707a0(((struct s_140a584c0_0 *)(v8)), v58 + 1);
                    if (v60 != NULL) {
                        v61 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
                        v62 = *(uint128_t *)(local_250 + v35);
                        *(uint128_t *)&local_188[48] = v_sub16x8(v62, v61);
                        v63 = v_shuffle32x4(v_fsub32x4(v62, v61), *(uint128_u *)&local_188[48], 0, 1, 2, 7);
                        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v65 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
                        v66 = v59->f0xf8_64;
                        v67 = v_fsub32x4(v65, v_shuffle32x4(v66, v66, 0, 1, 4, 4));
                        v68 = v_fmul32x4(v67, v67);
                        v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                        v71 = rsqrtps(v70);
                        if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v72 = v59->f0x6c_32;
                            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                            v74 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v73));
                            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                            v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, v36 | (v75 & u128(0x8000000080000000, 0x8000000080000000))));
                            v77 = v_sitof32x4(v76);
                            v78 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v77, v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v73));
                            v79 = v_fmul32x4(v78, v78);
                            v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v81 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
                            v82 = v76 & u128(0x100000001, 0x100000001);
                            v83 = v_select32x4(v_eq32x4(v82, 0), v81, v80);
                            v84 = v_select32x4(v_sub32x4(0, v82), v81, v80);
                            v85 = (struct s_1412ef870_49 *)local_260;
                            v86 = *(uint64_u *)&local_238[96];
                            v87 = v59->f0x13c_32;
                            v88 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v76, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
                            v89 = v60->f0xf0_64;
                            *(uint128_t *)&local_238[80] = v_fsub32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v87, v87, 0, 0, 0, 0));
                            v90 = (uint64_t)v_fsub32x4(v89, (uint128_t)v59->f0xf0_64);
                            v91 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 7), v_shuffle64x2(v90, v90, 0, 0));
                            v92 = v86 ^ 1;
                            v93 = (uint32_t)-(int32_t)(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) != 0);
                            v94 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v85->f0x3b30_64 + 8)))) + v92 + 144);
                            ((struct class_146698b00 *)((struct class_146698b00 *)local_1c8))->ctor_2(((void *)(local_260)), v94, (uint32_t)v92);
                            *(ptr_u *)local_1c8 = (void *)&g_14669b0e0;
                            sub_144e48af0(((struct s_14212dc80_1 *)(local_1c8)), &local_248);
                            v95 = *(ptr_u *)&local_1c8[8];
                            VCALL(v95, 17)(v95, local_238);
                            v96 = *(uint128_u *)&local_238[16];
                            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), u128(0x3ee666663ee66666, 0x3ee666663ee66666), u128(0x3e8000003e800000, 0x3e8000003e800000)), local_248), v_fadd32x4(v_shuffle32x4(v96, v96, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_238[80]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v97 = *(uint128_t *)(local_250 + v35 + 32);
                                v98 = v_fmul32x4(v97, v97);
                                v99 = (uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                                v101 = rsqrtps(v100);
                                v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
                                v103 = v_fmul32x4(v102, v102);
                                v104 = (uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v104, v104, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v105 = a3->f0xc_32;
                                    v106 = *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)(v105 - 1) << 1) + 16);
                                    if (((v106 < 464) & (v105 != a3->f0x8_32)) == 1) {
                                        v107 = ((char *)((void *)a3)) + v106;
                                        *(ptr_u *)(((char *)(v107)) + 48) = (void *)&g_14669b8f0;
                                        a3->f0xc_32 = v105 + 1;
                                        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v105 << 1) + 16) = (uint64_t)v106 + 48;
                                        *(uint128_u *)(((char *)(v107)) + 68) = insert128(v65, (uint64_t)v102, 64, 64);
                                        *(uint64_u *)(((char *)(v107)) + 84) = 0x3e99999abe99999a;
                                        *(uint32_u *)(((char *)(v107)) + 92) = (uint32_t)(v65 >> 64);
                                        *(uint8_t *)(((char *)(v107)) + 64) = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v35 = v35 + 48;
            if (*(uint64_u *)&local_1c8[40] == v35) break;
        }
    }
    v108 = ((struct s_1412ef870_36 *)(*(ptr_u *)v6));
    v109 = v108->f0x504_32;
    if (v109 != 0) {
        v110 = (uint64_t)v108 + (uint64_t)v109 * 144 + 1296;
        local_260 = local_258 + 896;
        v111 = ((char *)((void *)v108)) + 1296;
        for (;;) {
            v112 = *(uint128_t *)v111;
            v113 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
            v114 = v_fsub32x4(v112, v113);
            *(uint128_t *)&local_188[32] = v_sub16x8(v112, v113);
            v115 = v_shuffle32x4(v114, *(uint128_u *)&local_188[32], 0, 1, 2, 7);
            v116 = *(uint128_t *)(((char *)(v111)) + 16);
            v117 = *(uint128_t *)(((char *)(v111)) + 32);
            v118 = *(uint128_t *)(((char *)(v111)) + 48);
            v119 = *(uint128_t *)(((char *)(v111)) + 64);
            v120 = v_fmul32x4(v116, v116);
            v121 = (uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v123 = rsqrtps(v122);
            v124 = *(uint128_t *)(((char *)(v111)) + 80);
            v125 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v122), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v116), 0x3f80000000000000);
            v126 = *(uint32_u *)(((char *)(v111)) + 96);
            v127 = *(uint32_u *)(((char *)(v111)) + 112);
            v128 = (uint32_t)v125;
            v129 = v_shuffle32x4(v_shuffle32x4(v125, v125, 1, 1, 3, 3), v_shuffle32x4(v128, v128, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v130 = *(uint32_u *)(((char *)(v111)) + 100);
            v131 = *(uint32_u *)(((char *)(v111)) + 104);
            v132 = v_fmuladd32x4(v119, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v118, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v124)));
            v133 = *(uint32_u *)(((char *)(v111)) + 116);
            v134 = *(uint32_u *)(((char *)(v111)) + 120);
            *(ptr_u *)local_238 = (void *)&g_14669b8f0;
            v135 = *(uint32_u *)(local_258 + 1344);
            v136 = v_fmuladd32x4(v119, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v118, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v124)));
            v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v138 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v137, v137, 1, 3), v112);
            v139 = v_fmul32x4(v129, v_fsub32x4(v132, v138));
            v140 = v_fmul32x4(v129, v_fsub32x4(v_shuffle32x4(v132, v136, 0, 5, 2, 3), v138));
            v141 = v_fmul32x4(v129, v_fsub32x4(v_shuffle32x4(v136, v132, 0, 5, 2, 3), v138));
            v142 = (uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            v144 = (uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
            v146 = (uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
            v148 = v_fmul32x4(v129, v_fsub32x4(v136, v138));
            v149 = (uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
            v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
            v151 = v_fmin_x86_32x4(v150, v_fmin_x86_32x4(v150, v_fmin_x86_32x4(v147, v_fmin_x86_32x4(v147, v_fmin_x86_32x4(v145, v_fmin_x86_32x4(v145, v_fmin_x86_32x4(v143, v143)))))));
            v152 = v_fmax_x86_32x4(v150, v_fmax_x86_32x4(v150, v_fmax_x86_32x4(v147, v_fmax_x86_32x4(v147, v_fmax_x86_32x4(v145, v_fmax_x86_32x4(v145, v_fmax_x86_32x4(v143, v143)))))));
            v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v154 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v153, v153, 1, 3), v115);
            v155 = v_select32x4(v_fcmp_olt32x4(v151, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0xff7fffff, v151);
            v156 = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v152), 0x7f7fffff, v152);
            if (v135 != 0) {
                v157 = *(uint32_u *)(((char *)(v111)) + 128);
                if (v157 != 0) {
                    v158 = (struct s_1412ef870_51 *)local_260;
                    v159 = (int64_t)v135 * 112 + (uint64_t)v158;
                    v160 = 0;
                    for (;;) {
                        v161 = v158->f0x4_32;
                        if (v161 != 0) {
                            v162 = (void *)v158->f0x8_64;
                            v163 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v162)) + (v163 << 2)) == v157) {
                                    v164 = v160;
                                    v165 = insert128(v154, (uint64_t)v125, 64, 64);
                                    v166 = f32_min_x86(0.0f, as_f32((uint32_t)v155));
                                    v167 = f32_max_x86(0.0f, as_f32((uint32_t)v156));
                                    v168 = *(float_u *)(local_260 + v164 * 112 + 96);
                                    *(uint128_u *)&local_238[20] = v165;
                                    *(float_u *)&local_238[36] = v166;
                                    *(float_u *)&local_238[40] = v167;
                                    *(uint32_u *)&local_238[44] = (uint32_t)(v114 >> 64);
                                    v169 = (v164 << 32) | ((uint64_t)(v168 != 3.4028235e38f) << 40);
                                    *(uint64_u *)&local_238[8] = (uint64_t)as_u32(v168) | v169;
                                    v170 = 2;
                                    v125 = (uint128_t)as_u32(v167);
                                    v171 = (uint128_t)as_u32(v166);
                                    goto L_b10;
                                }
                                v163 = v163 + 1;
                            } while (v161 != v163);
                        }
                        v160 = v160 + 1;
                        v158 = ((struct s_1400095e0_32 *)(((char *)((void *)v158)) + 112));
                        if ((uint64_t)v158 == v159) break;
                    }
                }
            }
            v165 = insert128(v154, (uint64_t)v125, 64, 64);
            v172 = f32_min_x86(0.0f, as_f32((uint32_t)v155));
            v173 = f32_max_x86(0.0f, as_f32((uint32_t)v156));
            *(uint128_u *)&local_238[20] = v165;
            *(float_u *)&local_238[36] = v172;
            *(float_u *)&local_238[40] = v173;
            *(uint32_u *)&local_238[44] = (uint32_t)(v114 >> 64);
            v170 = 0;
            v156 = (uint128_t)as_u32(v173);
            v171 = (uint128_t)as_u32(v172);
        L_b10:
            *(uint8_t *)&local_238[16] = v170;
            if (((uint32_t (*)(FD_ANYARGS))a3->vt->vf0)(a3, v125, v156, v171)   != 0) {
                v174 = 0;
                for (;;) {
                    v175 = v174;
                    v176 = (void *)a3->vt->vf4(a3, v175);
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v176, 1))(v176)   != 0) goto continue_b37;
                    v177 = (struct s_1412ef870_42 *)a3->vt->vf4(a3, v175);
                    if ((uint8_t)sub_1412f07c0(((struct s_1412ef870_42 *)(local_238)), v177) != 0) goto L_b16;
                    if ((uint8_t)sub_1412f07c0(v177, ((struct s_1412ef870_42 *)(local_238))) != 0) goto L_b15;
                continue_b37:
                    v178 = v174 + 1;
                    if (v178 < ((uint32_t (*)(FD_ANYARGS))a3->vt->vf0)(a3)) {
                        v174 = v178;
                    } else {
                        break;
                    }
                }
            }
            local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            ((struct class_14669b8f0 *)(local_238))->sub_1413a6540(local_1c8, &local_248, local_128);
            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v179 = a3->f0xc_32;
                if (v179 == a3->f0x8_32) goto L_b16;
                v180 = *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)(v179 - 1) << 1) + 16);
                if (v180 > 463) goto L_b16;
                v177 = ((struct s_1412ef870_42 *)(((char *)((void *)a3)) + v180 + 48));
                *(ptr_u *)v177 = (void *)&g_14669b8f0;
                a3->f0xc_32 = v179 + 1;
                *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v179 << 1) + 16) = v180 + 48;
            L_b15:
                v177->f0x10_32 = *(uint32_u *)&local_238[16];
                v177->f0x8_64 = *(uint64_u *)&local_238[8];
                v177->f0x14_64 = v154;
                v177->f0x1c_64 = (uint64_t)(v165 >> 64);
                v177->f0x24_64 = *(uint64_u *)&local_238[36];
                v177->f0x2c_32 = *(uint32_u *)&local_238[44];
            }
        L_b16:
            v111 = ((char *)(v111)) + 144;
            if ((uint64_t)v111 == v110) {
                a1 = (uint64_t)local_238;
                break;
            }
        }
    }
    if (!v32) {
        return;
    }
    v181 = 0;
    for (;;) {
        v182 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[72] + 48) + 328) + v181 * 48;
        if (*(uint32_u *)(v182 + 28) == 0) {
            v183 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
            v184 = *(uint128_t *)v182;
            v185 = v_fsub32x4(v184, v183);
            *(uint128_t *)&local_188[16] = v_sub16x8(v184, v183);
            v186 = v_shuffle32x4(v185, *(uint128_u *)&local_188[16], 0, 1, 2, 7);
            v187 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v186, v186, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v188 = v_fmuladd32x4(v_shuffle64x2(v187, v187, 1, 3), 0x4200000042000000, v186);
            v189 = *(uint128_t *)(v182 + 16);
            v190 = v_fsub32x4(v188, v189);
            v191 = insert128(v190, (uint64_t)v_fadd32x4(v188, v189), 64, 64);
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))a3->vt->vf0)(a3, v188, v185)   != 0), 1)) {
                v192 = 0;
                a1 = (a1 & 0xffffffffffffff00) | 1;
                for (;;) {
                    v193 = v192;
                    v194 = (void *)a3->vt->vf4(a3, v193);
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v194, 1))(v194)   == 0) {
                        v195 = (void *)a3->vt->vf4(a3, v193);
                        local_198 = v_shuffle64x2(v191, v191, 1, 2);
                        *(uint128_t *)local_188 = v190;
                        a1 = (a1 & 0xffffffffffffff00) | ((uint8_t)a1 & ((uint8_t)sub_1457507b0(local_188, &local_198, v195) ^ 1));
                    }
                    v196 = v192 + 1;
                    if (v196 < ((uint32_t (*)(FD_ANYARGS))a3->vt->vf0)(a3)) {
                        v192 = v196;
                    } else {
                        break;
                    }
                }
                if (((uint8_t)a1 & 1) == 0) goto L_b35;
            }
            v197 = a3->f0xc_32;
            if (v197 != a3->f0x8_32) {
                v198 = *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)(v197 - 1) << 1) + 16);
                if (v198 <= 487) {
                    v199 = ((char *)((void *)a3)) + v198;
                    *(ptr_u *)(((char *)(v199)) + 48) = (void *)&g_14669b910;
                    a3->f0xc_32 = v197 + 1;
                    *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v197 << 1) + 16) = (uint64_t)v198 + 24;
                    *(uint128_u *)(((char *)(v199)) + 56) = v191;
                }
            }
        }
    L_b35:
        v181 = v181 + 1;
        if (v181 == v31) break;
    }
    return;
}

int8_t sub_1412f07c0(struct s_1412f07c0_0 *a1, struct s_1412f07c0_1 *a2)
{
    uint128_t v1, v2, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17;
    float v3;
    bool v4, v10;
    uint32_t v8;
    uint64_t v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_u *)(((char *)((void *)a2)) + 28);
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 28);
    v3 = a1->f0x24_f32;
    v4 = f32_unordered(v3, -3.4028235e38f);
    v5 = v_fmul32x4(v2, v1);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = movemask32x4(v_fcmp_uge32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v7));
    if (__builtin_expect(!!(f32_lessgreater(v3, -3.4028235e38f) || v4), 0)) {
        v9 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v10 = (uint8_t)v8 == 0;
        if (__builtin_expect(!!(!v10), 0)) {
            if (!f32_lessgreater(as_f32((uint32_t)v9), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v9), 3.4028235e38f)) {
                return 0;
            }
        }
        if (v10) {
            v11 = v_fmul32x4(v_fsub32x4(*(uint128_u *)&a1->f0x14_64, *(uint128_u *)&a2->f0x14_64), v2);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
        if ((v_fcmp_ugt32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v13 = (uint32_t)v2;
            v14 = a2->f0x14_64;
            v15 = v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v16 = a1->f0x14_64;
            local_78 = v14;
            local_88 = v1;
            v17 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
            local_68 = v_fmuladd32x4(v15, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v17);
            if ((uint8_t)sub_144366f80(&local_68, &local_78, &local_88) != 0) {
                local_a8 = v14;
                local_b8 = v1;
                local_98 = v_fmuladd32x4(v15, v9, v17);
                v18 = sub_144366f80(&local_98, &local_a8, &local_b8);
                return v18;
            }
        }
    } else if ((uint8_t)v8 == 0) {
        v11 = v_fmul32x4(v_fsub32x4(*(uint128_u *)&a1->f0x14_64, *(uint128_u *)&a2->f0x14_64), v2);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return 0;
}
