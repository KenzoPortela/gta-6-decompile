#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/network/network_140372780.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/scene/scene_1408a5920.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140b02ec0.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/audio/audio_1411ac3a0.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141669ed0.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/physics/physics_1418f11d0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3400.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/scene/scene_141fa71e0.h"
#include "americas/src/sub_story/game/scene/scene_1420603a0.h"
#include "americas/src/sub_story/game/animation/animation_142060ca0.h"
#include "americas/src/sub_story/game/scene/scene_14208ee60.h"
#include "americas/src/sub_story/game/scene/scene_14208f180.h"
#include "americas/src/sub_story/game/scene/scene_14208f230.h"
#include "americas/src/sub_story/game/stats/stats_14295ef50.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/scene/scene_14388a330.h"
#include "americas/src/sub_story/game/scene/scene_14388a420.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/scene/scene_143988590.h"
#include "americas/src/sub_story/game/scene/scene_1439885c0.h"
#include "americas/src/sub_story/game/scene/scene_143be3bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/physics/physics_144445cf0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/scene/scene_145438830.h"
#include "americas/src/sub_story/game/scene/scene_14544c450.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/network/network_145537e00.h"
#include "americas/src/sub_story/game/scene/scene_1455c5040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_143cf8aa0(struct s_143cf8aa0_0 *a1, struct s_143cf8aa0_1 *a2)
{
    uint64_t v1, v4, v12, v17, v60, v61, v63, v67, v69, v70, v78, v80, v82, v88, v89, v100, v129, v130,
        v134, v138, v140, v152, v166, v171, v172, v202, v232, v260, v275, v279, v309, v333, v337, v345,
        v388;
    uint32_t v2, v5, v8, v10, v11, v21, v23, v24, v25, v26, v27, v30, v31, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v44, v45, v48, v49, v50, v51, v53, v55, v57, v58, v59, v81, v83, v90, v102, v103,
        v104, v132, v136, v137, v149, v155, v233, v235, v236, v237, v238, v239, v242, v243, v246, v247,
        v248, v249, v251, v274, v277, v278, v283, v284, v289, v307, v369, v370, v371, v372, v373, v374,
        v377, v378, v381, v382, v383, v384, v393, v395;
    struct class_146535450 *v3;
    struct s_143cf8aa0_33 *v6;
    void *v7, *v28, *v32, *v46, *v54, *v56, *v62, *v64, *v66, *v68, *v72, *v73, *v77, *v86, *v224, *v240,
        *v244, *v280, *v281, *v305, *v339, *v375, *v379;
    uint128_t v9, v13, v14, v29, v33, v43, v47, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v144, v145, v146, v159, v161, v162, v170, v175, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v204, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v225, v226, v227, v228, v229, v230, v231, v241, v245, v259, v285, v286, v290,
        v293, v294, v297, v298, v299, v300, v301, v302, v304, v306, v308, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v326, v328, v329, v330, v334, v340, v341, v342, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v363,
        v365, v366, v367, v376, v380, v386, v387, v389, v390, v391, v394;
    float v15, v95, v97, v131, v147, v148, v151, v160, v163, v164, v173, v174, v198, v199, v200, v201,
        v292, v295, v296, v303, v322, v323, v324, v325, v362, v401;
    struct s_143cf8aa0_34 *v16;
    uint8_t v18, v52, v133, v153, v154, v234, v255, v258, v261, v262, v263, v264, v265, v266, v267, v268,
        v338, v402, v404, v405;
    struct s_143cf8aa0_35 *v19;
    struct s_143cf8aa0_36 *v20;
    struct s_143cf8aa0_38 *v22;
    uint16_t v65, v71, v87, v142, v143, v158;
    int16_t v74, v75, v79, v84;
    struct s_143cf8aa0_45 *v76;
    struct s_143cf8aa0_46 *v85;
    bool v91, v257, v287, v327;
    struct s_143cf8aa0_47 *v92;
    struct s_143cf8aa0_1 *v93, *v110, *v157, *v398, *v400;
    struct s_143cf8aa0_49 *v94;
    struct s_143cf8aa0_48 *v96;
    struct s_143cf8aa0_50 *v98;
    int32_t v99, v105, v106, v107, v108, v109, v128, v156, v176, v396, v397;
    struct s_143cf8aa0_52 *v101;
    struct s_143cf8aa0_53 *v111;
    struct s_143cf8aa0_54 *v112;
    struct s_143cf8aa0_51 *v113, *v177, *v253, *v254, *v288, *v331, *v335, *v343, *v364;
    struct s_143cf8aa0_55 *v127;
    struct s_143cf8aa0_56 *v135;
    struct s_143cf8aa0_58 *v139;
    struct s_143cf8aa0_60 *v141;
    struct s_141414230_0 *v150;
    struct s_143cf8aa0_64 *v165, *v272;
    struct s_143cf8aa0_66 *v167;
    struct s_1402c5300_1 *v168;
    struct s_143cf8aa0_67 *v169;
    struct s_143cf8aa0_69 *v203;
    struct s_143cf8aa0_70 *v205;
    struct s_143cf8aa0_72 *v250;
    struct s_143cf8aa0_73 *v252;
    struct s_143cf8aa0_74 *v256;
    struct s_143cf8aa0_82 *v269;
    struct s_143cf8aa0_83 *v270;
    struct s_143cf8aa0_84 *v271;
    struct s_143cf8aa0_81 *v273;
    struct s_143cf8aa0_75 *v276, *v291;
    struct s_143cf8aa0_85 *v282;
    struct class_14651ccc0 *v332, *v336, *v344;
    struct s_143cf8aa0_77 *v368;
    struct s_143cf8aa0_80 *v385;
    struct s_144e40a00_0 *v392;
    struct s_143cf8aa0_79 *v399;
    struct s_143cf8aa0_86 *v403;
    struct s_143cf8aa0_87 *v406;
    uint8_t local_578[296];
    uint8_t local_450[40];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[12];
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint8_t local_398[128];
    uint8_t local_318[16];
    uint8_t local_308[104];

    v1 = sub_144e258f0(a1);
    v2 = a1->f0x9c_32;
    *(uint64_u *)&local_578[288] = v1;
    v3 = (struct class_146535450 *)sub_144db7a10(v2);
    *(ptr_u *)&local_578[200] = v3;
    v4 = ((struct class_146535450 *)(v3))->vf26(a2);
    v5 = a1->f0x9c_32;
    *(uint8_t *)&local_578[111] = v4;
    *(uint64_u *)&local_578[152] = ((uint64_u)(sub_144f80af0(v5)));
    v6 = ((struct s_14044d9e0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (__builtin_expect(!!((v6->f0x154_8 & 1) == 0), 0)) {
        v7 = NULL;
    } else {
        v7 = (void *)v6->f0x48_64;
    }
    *(ptr_u *)&local_578[96] = v6;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_578[140] = v8;
    } else {
        VCALL(v7, 70)(v7, local_308);
        v9 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_308[16], *(uint128_u *)local_308), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = movemask32x4(v_fcmp_olt32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        if ((~(uint8_t)v10 & 3) != 0) {
            v11 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))) * 1.5f > as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)));
            *(uint32_u *)&local_578[140] = v11;
        } else {
            *(uint32_u *)&local_578[140] = 0;
        }
    }
    v12 = sub_144eb3750(a1->f0x9c_32);
    *(uint32_u *)&local_578[136] = 0;
    if (v12 != 0 && v12 == *(uint64_u *)&g_14ab56e38) {
        if ((uint8_t)sub_1408a5930() == 0) {
            *(uint32_u *)&local_578[136] = 0;
        } else {
            local_3b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_3b8, local_318);
            *(uint32_u *)&local_578[136] = (uint32_t)sub_14295ef50(local_318);
        }
    }
    v13 = *(uint128_u *)&g_14ab440c8;
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v15 = a1->f0x68_f32;
    *(ptr_u *)&local_578[112] = v7;
    v16 = (struct s_143cf8aa0_34 *)a1->f0x38_64;
    *(uint64_u *)&local_308[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_308 = v13;
    sub_144e43930(v16, ((struct s_14016a100_0 *)(local_398)));
    v17 = sub_140441670(v16, *(uint64_u *)local_398, ((struct s_140004330_32 *)(local_308)));
    *(ptr_u *)&local_578[128] = v16;
    if ((uint8_t)v17 == 0) {
        *(uint32_u *)&local_578[124] = 0;
    } else {
        *(uint32_u *)&local_578[124] = 0;
        v18 = v16->f0x1a_8;
        if (((v18 >> 5) & ((v16->f0x1c_8 & 8) == 0)) == 0 && v16->f0x28_64 == 0) {
            *(uint32_u *)&local_578[124] = (v17 & 0xffffffffffffff00) | (uint8_t)((v18 & 0x10) == 0);
        }
    }
    *(uint64_u *)&local_578[280] = class_1462e6510__vf21((struct class_1462e6510 *)a1);
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_3d8);
    *(ptr_u *)local_450 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_450[8] = 0;
    *(uint8_t *)&local_450[16] = 1;
    v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 22))(v19)   == 0) {
        *(uint64_u *)&local_578[176] = 0;
        *(uint64_u *)&local_578[208] = 0;
    } else {
        *(ptr_u *)&local_578[208] = v19;
        *(uint64_u *)&local_578[176] = ((uint64_u)(sub_14544c450(a1, ((struct class_146208640 *)(v19)))));
    }
    v20 = (struct s_143cf8aa0_36 *)sub_144fe37f0(a1->f0x9c_32);
    v21 = v20->f0x30_32;
    *(uint8_t *)&local_578[95] = 1;
    if (__builtin_expect(!!(v21 == 0), 0)) {
        v22 = NULL;
    } else {
        v23 = v21 - 1;
        v24 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = (void *)v20->f0x38_64;
        v29 = (uint8_t)v27 & 0x7f;
        v30 = v27 >> 7;
        for (;;) {
            v31 = v30 & v23;
            v32 = ((char *)(v28)) + (uint64_t)v31 * 144;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = (uint16_t)v34;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 3) + 16) != v24) goto continue_143cf8e16;
                    v37 = (v31 << 4) | v36;
                    if (v37 == -1) {
                        v22 = NULL;
                        goto break_b33;
                    }
                    v22 = ((struct s_1405e8300_33 *)(*(ptr_u *)(v20->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20) << 3))));
                    goto break_b33;
                continue_143cf8e16:
                    v38 = (v35 - 1) & v35;
                    v35 = v38;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                v22 = NULL;
                break;
            }
            v30 = v31 + 1;
        }
    break_b33:
        v39 = *(uint32_u *)(*(uint64_u *)&g_146c400c0 + 104);
        v40 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
        v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
        v42 = (v41 >> 16) ^ v41;
        v43 = (uint8_t)v42 & 0x7f;
        v44 = v42 >> 7;
        for (;;) {
            v45 = v44 & v23;
            v46 = ((char *)(v28)) + (uint64_t)v45 * 144;
            v47 = *(uint128_t *)v46;
            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v48 != 0) {
                v49 = (uint16_t)v48;
                do {
                    v50 = ctz32(v49);
                    if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 3) + 16) != v39) goto continue_143cf8ed5;
                    v51 = (v45 << 4) | v50;
                    if (v51 == -1) goto break_b42;
                    v52 = *(uint64_u *)(v20->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v28)) + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 20) << 3)) == 0;
                    *(uint8_t *)&local_578[95] = v52;
                    goto break_b42;
                continue_143cf8ed5:
                    v53 = (v49 - 1) & v49;
                    v49 = v53;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
            v44 = v45 + 1;
        }
    }
break_b42:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)&local_578[144] = a1;
    v54 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_578[160] = a2;
    if (*(uint64_u *)(*(uint64_u *)v54 + 5192) == 0) {
        *(v256_u *)&local_398[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_398[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_398[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_398 = v256(0, 0, 0, 0);
    }
    v55 = v22->f0x18_32;
    v56 = (void *)v22->f0x20_64;
    *(ptr_u *)&local_578[272] = v20;
    v57 = v55 << 4;
    if (v57 == 0) {
        v58 = 0;
    } else {
        v58 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 1808 + (v58 & 0xf)))) break;
            v59 = v58 + 1;
            if (v57 == v59) {
                v58 = v57;
                break;
            }
            v58 = v59;
        }
    }
    v60 = (uint64_t)(v55 & 0xfffffff) * 1808;
    *(uint64_u *)&local_578[192] = v60;
    v61 = (uint64_t)(v58 >> 4) * 1808 + (v58 & 0xf) * 112;
    if (v61 != v60) {
        v62 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_578[192] = *(uint64_u *)&local_578[192] + 16;
        *(uint64_u *)&local_578[168] = *(uint64_u *)v62 + 5176;
        v63 = v61 + 16;
        do {
            v64 = ((char *)(v56)) + v63;
            if (*(uint8_t *)(((char *)(v64)) + 96) == 1) {
                v65 = *(uint16_u *)(((char *)(v64)) + 24);
                if (__builtin_expect(!!(v65 != 0), 1)) {
                    v66 = *(ptr_u *)(((char *)(v64)) + 16);
                    v67 = (uint32_t)v65 << 2;
                    v68 = NULL;
                    do {
                        v69 = sub_14010a630(((struct class_146208640 *)(*(uint64_u *)&local_578[288])), *(uint32_u *)(((char *)(v66)) + (uint64_t)v68));
                        if ((((int32_t)v69 > 1023) | ((uint32_t)v69 == -1)) == 0) {
                            v70 = (uint64_t)local_578 + ((uint64_t)((uint32_t)v69 >> 5) << 2) + 480;
                            *(uint32_u *)v70 = *(uint32_u *)v70 | ((uint32_t)1 << ((uint8_t)v69 & 0x1f));
                        }
                        v68 = ((char *)(v68)) + 4;
                    } while (v67 != (uint64_t)v68);
                }
                a2 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_578[208]));
                if (*(uint64_u *)&local_578[176] != 0) {
                    v71 = *(uint16_u *)(((char *)(v64)) + 40);
                    if (v71 != 0) {
                        v72 = *(ptr_u *)(((char *)(v64)) + 32);
                        v73 = ((char *)(v72)) + ((uint64_t)v71 << 2);
                        do {
                            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_578[176] + 16) + 12), local_308);
                            if (*(uint32_u *)v72 != *(uint32_u *)local_308) goto continue_b81;
                            sub_145351650(((struct s_145351650_0 *)(local_308)), ((struct class_146208640 *)(a2)));
                            v74 = *(uint16_u *)&local_308[8];
                            v75 = *(uint16_u *)&local_308[10];
                            if (v74 < v75) {
                                v76 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_308 + 368)));
                                v77 = (void *)v76->f0x158_64;
                                v78 = (uint16_t)v74;
                                do {
                                    v79 = *(uint16_u *)(((char *)(v77)) + (uint64_t)(uint32_t)(int16_t)v78 * 24 + 14);
                                    if (v79 <= 1023) {
                                        v80 = (uint64_t)local_578 + ((uint64_t)((uint32_t)v79 >> 5) << 2) + 480;
                                        *(uint32_u *)v80 = *(uint32_u *)v80 | ((uint32_t)1 << ((uint8_t)v79 & 0x1f));
                                    }
                                    v81 = v78 + 1;
                                    *(uint16_u *)&local_308[8] = v81;
                                    if (__builtin_expect(!!((int16_t)v81 >= v75), 1)) {
                                        v82 = v81;
                                        goto continue_b74;
                                    }
                                    v82 = (int16_t)v81;
                                    v83 = (uint32_t)v78 + 2;
                                    for (;;) {
                                        v84 = *(uint16_u *)(((char *)(v77)) + (uint64_t)(uint32_t)v82 * 24 + 8);
                                        if (v84 != -1 && *(uint16_u *)(v76->f0x180_64 + ((uint64_t)(uint32_t)v84 << 1)) != 0xffff) break;
                                        *(uint16_u *)&local_308[8] = v83;
                                        v82 = v82 + 1;
                                        if ((uint64_t)v75 == v82) goto break_b75;
                                        v83 = v83 + 1;
                                    }
                                continue_b74:
                                    v78 = (uint32_t)v82;
                                } while ((int16_t)v82 < v75);
                            }
                        break_b75:
                            v85 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_308[16]));
                            if (v85 == NULL) goto continue_b81;
                            v86 = *(ptr_u *)&local_308[24];
                            v87 = *(uint16_u *)v86;
                            *(uint16_u *)v86 = v87 - 1;
                            if (v87 != 1) goto continue_b81;
                            v88 = v85->f0x18_64;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v89 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_578[168] = v89;
                            } else {
                                v89 = *(uint64_u *)*(uint64_u *)&local_578[168];
                            }
                            a2 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_578[208]));
                            if (v89 != v88) {
                                sub_1402c59f0(v85);
                            }
                        continue_b81:
                            v72 = ((char *)(v72)) + 4;
                        } while (v72 != v73);
                    }
                }
            }
            if (v58 == v57) {
                v90 = v57;
                goto continue_b92;
            }
            v90 = v58 + 1;
            for (;;) {
                v91 = v90 == v57;
                if (v90 >= v57) {
                    if (v91) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v90 >> 4) * 1808 + (v90 & 0xf)))) goto continue_b92;
                v90 = v90 + 1;
            }
            v90 = v57;
        continue_b92:
            v63 = (uint64_t)(v90 >> 4) * 1808 + (v90 & 0xf) * 112 + 16;
            v58 = v90;
        } while (v63 != *(uint64_u *)&local_578[192]);
    }
    v92 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_578[160]));
    sub_145464ab0(v92);
    v93 = (struct s_143cf8aa0_1 *)v92->f0x30_64;
    if (__builtin_expect(!!(v93 == NULL), 1)) {
        v94 = ((struct s_143cf8aa0_49 *)(*(ptr_u *)&local_578[152]));
        v95 = 0.0f;
    } else {
        v96 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_578[144]));
        v94 = ((struct s_143cf8aa0_49 *)(*(ptr_u *)&local_578[152]));
        *(uint128_t *)&local_450[24] = v14;
        *(uint64_u *)&local_578[168] = 0;
        *(uint8_t *)&local_578[110] = !(v15 > 0.5f);
        *(uint8_t *)&local_578[192] = (*(uint64_u *)&local_578[112] != 0) & (v15 > 0.5f);
        v97 = 0.0f;
        for (;;) {
            v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
            for (;;) {
                if (__builtin_expect(!!(*(uint8_t *)&local_578[95] == 0), 1)) {
                    v99 = v92->f0x0_32;
                    if (lshr32(v93->f0x8c_32, (uint32_t)(v99 != 0)) & 1) {
                        a2 = (struct s_143cf8aa0_1 *)(((uint64_t)a2 & 0xffffffffffff0000) | 0xffff);
                    } else {
                        a2 = (struct s_143cf8aa0_1 *)(uint64_t)*(uint16_u *)(v92->f0x38_64 + ((int64_t)v99 << 1) + 240);
                    }
                    v100 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v92)) + ((int64_t)v99 << 3) + 32))), *(uint16_u *)(((char *)((void *)v93)) + ((uint64_t)(uint32_t)v99 << 1) + 40));
                    v101 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v92)) + ((int64_t)(int32_t)v92->f0x0_32 << 3) + 32)));
                    if (v101 == NULL) {
                        v102 = 0;
                    } else {
                        v103 = v101->f0x10_32;
                        v102 = v103 + (v103 == 0);
                    }
                    sub_140302820(local_308, v102 | (((uint64_t)(uint16_t)v100 << 32) | ((uint64_t)(uint16_t)(uint64_t)a2 << 48)));
                    v104 = (uint32_t)sub_14010a630(((struct class_146208640 *)(*(uint64_u *)&local_578[288])), *(uint32_u *)local_308);
                    if (v104 != -1) {
                        if ((*(uint32_u *)(local_578 + ((uint64_t)(v104 >> 5) << 2) + 480) >> (v104 & 0x1f)) & 1) {
                            v105 = v92->f0xc_32;
                            if ((int32_t)v92->f0x8_32 >= v105) {
                                v106 = v105;
                            } else {
                                for (;;) {
                                    sub_1408c15c0(v92);
                                    v107 = v92->f0x8_32;
                                    v108 = v107 + 1;
                                    v92->f0x8_32 = v108;
                                    v109 = v92->f0xc_32;
                                    if (v108 >= v109) {
                                        v106 = v109;
                                        a2 = (struct s_143cf8aa0_1 *)(uint64_t)v107;
                                        break;
                                    }
                                    v110 = (struct s_143cf8aa0_1 *)v92->f0x30_64;
                                    v111 = (struct s_143cf8aa0_53 *)sub_145165400();
                                    v92->f0x38_64 = *(uint16_u *)(((char *)((void *)v110)) + ((int64_t)v107 << 1) + 114) * v111->f0x14_32 + v111->f0x8_64;
                                }
                            }
                            v92->f0x8_32 = 0;
                            if (v106 >= 1) {
                                a2 = (struct s_143cf8aa0_1 *)v92->f0x30_64;
                                v112 = (struct s_143cf8aa0_54 *)sub_145165400();
                                v92->f0x38_64 = a2->f0x70_16 * v112->f0x14_32 + v112->f0x8_64;
                            }
                        }
                    }
                }
                if ((int32_t)v92->f0x8_32 < (int32_t)v92->f0xc_32) {
                    for (;;) {
                        v113 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                        v114 = *(uint128_t *)(((char *)((void *)v113)) + 64);
                        v115 = v113->f0x60_32;
                        v116 = v113->f0x68_32;
                        v117 = v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v118 = (uint32_t)v117;
                        v119 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v114, v114, 2, 1, 4, 5)));
                        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                        v123 = rsqrtps(v122);
                        v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v119);
                        v125 = v113->f0x64_32;
                        v126 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7)), v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v_shuffle32x4(v114, v114, 1, 2, 4, 7))), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v114)));
                        if (v92->f0x0_32 != 0) {
                            v126 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        sub_145438830(v96, v92);
                        v127 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                        v128 = v92->f0x4_32;
                        v129 = (int64_t)v128 << 3;
                        v130 = v127->f0x10_64 & *(uint64_u *)(v92->f0x38_64 + v129 + 192);
                        if (v130 >= v127->f0x18_32) {
                            v130 = 0;
                        }
                        v131 = v94->f0x690_f32;
                        v132 = v98->f0xf8_64;
                        v133 = (1e-6f > *(float_u *)(v127->f0x20_64 + v127->f0x1c_32 * v130 + 128)) & *(uint8_t *)&local_578[140];
                        if (!((v132 >> 19) & 1)) {
                            v134 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v92)) + v129 + 32))), *(uint16_u *)(v92->f0x30_64 + ((uint64_t)(uint32_t)v128 << 1) + 40));
                            v135 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v92)) + ((int64_t)(int32_t)v92->f0x4_32 << 3) + 32)));
                            if (v135 == NULL) {
                                v136 = 0;
                            } else {
                                v137 = v135->f0x10_32;
                                v136 = v137 + (v137 == 0);
                            }
                            v138 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v136 << 4);
                            if (*(uint16_u *)(v138 + 8) != (uint16_t)(v136 >> 16)) goto L_b129;
                            v139 = ((struct s_143cf8aa0_58 *)(*(ptr_u *)v138));
                            if (v139 == NULL) goto L_b129;
                            v140 = v139->f0xf8_64;
                            if ((uint16_t)v134 != 0xfffe) {
                                v141 = ((struct s_14012c050_35 *)(*(ptr_u *)(v139->f0x8_64 + 32)));
                                if (v141->f0x10_8 == 6) {
                                    if (v141->f0x88_64 != 0) {
                                        v142 = (uint16_t)sub_1403dc2f0(v139, (uint16_t)v134);
                                        if (v142 == 0xffff) goto L_b129;
                                        v140 = v140 & *(uint64_u *)(v141->f0x88_64 + ((uint32_t)v142 << 4));
                                    }
                                }
                            }
                            if (!((v140 >> 19) & 1)) goto L_b129;
                        }
                        v143 = v132 & 0x20;
                        sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_578[200])), local_308);
                        v144 = *(uint128_t *)local_308;
                        v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v147 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
                        v148 = as_f32(rsqrtss(as_u32(v147)));
                        if ((uint8_t)sub_143cfd7b0(v96, ((struct s_140561060_33 *)(v94)), ((struct class_146699e40 *)(*(uint64_u *)&local_578[280])), v92, *(uint32_u *)&local_3d8[8], (uint32_t)-(int32_t)(1.1754944e-38f <= v147) & as_u32(f32_fma(f32_fma(v148 * v148 * v147, -0.5f, 0.5f), v148, v148) * v147), v131, (uint8_t)(v143 >> 5), v133, 1) == 0) {
                            if ((uint8_t)sub_143cfdad0(v96, v92) == 0) goto L_b129;
                        }
                        v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                        goto L_b204;
                    L_b129:
                        v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                        v149 = v98->f0x155_8;
                        if (__builtin_expect(!!((((v149 & 0xfffffffe) != 2) & (v149 - 11 > 5)) == 0), 1)) {
                            if ((uint8_t)sub_14208ee60(v96, v92) != 0) goto L_b204;
                        }
                        v150 = (struct s_141414230_0 *)sub_144ebbf10(v96->f0x9c_32);
                        if (v150 != NULL) {
                            if ((uint8_t)sub_141414230(v150, v92) != 0) goto L_b204;
                        }
                        v151 = *(float_u *)(v92->f0x30_64 + ((int64_t)(int32_t)v92->f0x0_32 << 2) + 48);
                        if (v151 != 0.0f) {
                            if (*(uint8_t *)&local_578[136] != 0 && (v98->f0xf8_8 & 0x20) != 0) {
                                v152 = v92->f0x38_64 + 44;
                                *(float_u *)v152 = 0.05f * *(float_u *)v152;
                            }
                            if (*(uint64_u *)&local_578[112] != 0) {
                                v153 = *(uint8_t *)(*(uint64_u *)&local_578[112] + 48);
                                if (!(v153 == 3)) {
                                    if (v153 != 4) goto L_b148;
                                    if ((uint8_t)sub_144f40600(*(uint32_u *)(*(uint64_u *)&local_578[112] + 156)) == 0) goto L_b148;
                                } else {
                                    if ((*(uint32_u *)(*(uint64_u *)&local_578[96] + 249) & 0x20000014) == 0) goto L_b148;
                                    v154 = v96->f0xfa_8;
                                    if (((v154 == 10) | (uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(v96->f0x20_64)), v154)) != 0) goto L_b148;
                                    if ((uint8_t)sub_140549cc0(v154) != 0) goto L_b148;
                                    v155 = *(uint32_u *)(*(uint64_u *)&local_578[112] + 156);
                                    if ((uint8_t)sub_143988590(v155) != 0) goto L_b148;
                                    if ((uint8_t)sub_1439885c0(v155) != 0) goto L_b148;
                                }
                                v157 = (struct s_143cf8aa0_1 *)v92->f0x30_64;
                                v156 = v92->f0x0_32;
                                v157->f0x40_8 = 1;
                                *(uint32_u *)(((char *)((void *)v157)) + ((int64_t)v156 << 2) + 48) = 0;
                                *(uint32_u *)(((char *)((void *)v157)) + ((int64_t)(1 - v156) << 2) + 48) = 0x3f800000;
                            }
                        L_b148:
                            v158 = v132 & 0x20;
                            sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_578[200])), local_308);
                            v159 = *(uint128_t *)local_308;
                            v160 = *(float_u *)&local_3d8[8];
                            v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                            v163 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)));
                            v164 = as_f32(rsqrtss(as_u32(v163)));
                            if ((uint8_t)sub_143cfd7b0(v96, ((struct s_140561060_33 *)(v94)), ((struct class_146699e40 *)(*(uint64_u *)&local_578[280])), v92, v160, (uint32_t)-(int32_t)(1.1754944e-38f <= v163) & as_u32(f32_fma(f32_fma(v164 * v164 * v163, -0.5f, 0.5f), v164, v164) * v163), v131, (uint8_t)(v158 >> 5), v133, 0) == 0) {
                                v165 = (struct s_143cf8aa0_64 *)v96->f0x20_64;
                                v166 = sub_144e24560(((struct class_1463e5de0 *)(v165)), v96->f0xfa_8);
                                v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                if ((uint8_t)v166 == 0) {
                                    v168 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                    v169 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_578[272]));
                                } else {
                                    v169 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_578[272]));
                                    if ((*(uint8_t *)&local_578[168] & 1) == 0) {
                                        v170 = *(uint128_t *)(v92->f0x38_64 + ((int64_t)(int32_t)v92->f0x0_32 << 4));
                                        *(v256_u *)local_308 = v256(0, 0, 0, 0);
                                        *(uint128_t *)&local_308[32] = v170;
                                        *(uint8_t *)&local_308[56] = 0;
                                        *(uint64_u *)&local_308[48] = 0;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v171 = *(uint64_u *)&g_14ab773dc;
                                        *(uint32_u *)&local_308[88] = 109;
                                        *(uint128_u *)&local_308[72] = 0;
                                        *(uint128_u *)&local_308[60] = 0;
                                        *(uint32_u *)&local_308[76] = 8192;
                                        *(uint32_u *)&local_308[92] = 2;
                                        *(uint64_u *)&local_308[96] = v171;
                                        sub_145024b40(((struct s_140004850_16 *)(local_308)), local_450);
                                        v165 = (struct s_143cf8aa0_64 *)__clobbered_rcx;
                                    }
                                    v172 = *(uint64_u *)&local_450[8];
                                    v168 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                    *(uint64_u *)&local_578[168] = ((uint64_t)v165 & 0xffffffffffffff00) | 1;
                                    if (((v172 != 0) | v133) != 1) {
                                        v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                    } else {
                                        sub_143cfdd70(((struct s_140487990_0 *)(v94)));
                                        if (v172 == 0) {
                                            v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                        } else {
                                            v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                            if (v131 > 0.0f) {
                                                v173 = v131 * 5.0000005f;
                                                v174 = v173 + -1.5000002f;
                                                v175 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v174 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v174), 0, 32) & insert128(0x40200001, as_u32(2.5000002f - v173), 0, 32));
                                                if (as_f32((uint32_t)v175) > 0.0f) {
                                                    v176 = v92->f0x0_32;
                                                    v177 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                                    if (0.25f > v160 - *(float_u *)(((char *)((void *)v177)) + ((int64_t)v176 << 4) + 40)) {
                                                        v178 = *(uint128_t *)(((char *)((void *)v177)) + 64);
                                                        *(uint128_t *)&local_578[176] = v175;
                                                        if (__builtin_expect(!!(v176 != 0), 0)) {
                                                            v178 = v178 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                        }
                                                        sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_578[200])), local_308);
                                                        v179 = v_fmul32x4(v178, v178);
                                                        v180 = *(uint128_t *)local_308;
                                                        *(uint128_t *)&local_578[208] = v178;
                                                        *(uint128_t *)&local_578[256] = v180;
                                                        v181 = (uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                                                        v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                                                        v183 = rsqrtps(v182);
                                                        v184 = v_fmul32x4(v180, v180);
                                                        *(uint128_t *)&local_578[240] = v184;
                                                        v185 = (uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                                                        v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
                                                        v187 = rsqrtps(v186);
                                                        v188 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v186), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000))), v187, v_fneg32x4(v187)), v180), u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v182) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v178));
                                                        v189 = (uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                                                        v190 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                        v191 = v190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                                        v192 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v191);
                                                        v193 = v_fmul32x4(v190, v190);
                                                        v194 = v_fmuladd32x4(v_fmul32x4(v193, v193), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                                        v195 = rsqrtps(v192);
                                                        v196 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v192);
                                                        v197 = v_select32x4(v190, v_fmuladd32x4(v_fneg32x4(v194), v196, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v196, v194));
                                                        v198 = as_f32((uint32_t)v197) * 1.9098593f;
                                                        v199 = v198 + -2.0f;
                                                        v200 = as_f32((uint32_t)v_select32x4(insert128(v197, (uint32_t)-(int32_t)(v199 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v199), 0, 32) & insert128(0x40400000, as_u32(3.0f - v198), 0, 32)));
                                                        if (__builtin_expect(!!(v200 > 0.0f), 0)) {
                                                            v201 = v200 * *(float_u *)&local_578[176];
                                                            v202 = v92->f0x38_64 + 44;
                                                            *(float_u *)v202 = (1.0f - v201) * *(float_u *)v202;
                                                            v203 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_450[8]));
                                                            v204 = *(uint128_t *)(((char *)((void *)v96)) + 80);
                                                            v205 = (struct s_143cf8aa0_70 *)sub_144f93d60(v203->f0x24_32, ((void *)(v203->f0x28_64)), 141);
                                                            if (v205 != NULL) {
                                                                v206 = v_shuffle32x4(0, *(uint128_u *)&local_578[240], 4, 5, 6, 3);
                                                                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                                                                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                                                                v209 = rsqrtps(v208);
                                                                v210 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v208) & v_fmul32x4(v_fmul32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), *(uint128_u *)&local_578[256]), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209)), v204);
                                                                v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                                                                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                                                                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                                                v214 = rsqrtps(v213);
                                                                v215 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v210);
                                                                v216 = *(uint128_t *)&local_578[208];
                                                                v217 = v_shuffle32x4(v_fmul32x4(v215, v216), 0, 0, 1, 2, 7);
                                                                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                                                                v219 = v_fmuladd32x4(v_fneg32x4(v216), v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)), v215);
                                                                v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                                                                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                                                                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                                                                v223 = rsqrtps(v222);
                                                                v224 = ((char *)((void *)v94)) + 1744;
                                                                v225 = *(uint128_t *)v224;
                                                                v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
                                                                v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                                                                v228 = (uint128_t)as_u32(v201 * v205->f0x8_f32);
                                                                v229 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v222) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), v219), v_shuffle32x4(v228, v228, 0, 0, 0, 0));
                                                                v230 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                                                                v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)))) {
                                                                    *(uint128_t *)v224 = v229;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v232 = sub_140b02ec0(v167, v168);
                                *(uint8_t *)&local_578[176] = 1;
                                if ((uint8_t)v232 == 0) {
                                    *(uint8_t *)&local_578[176] = (uint8_t)sub_140b02ec0(v168, v167);
                                }
                                v233 = v169->f0x30_32;
                                if (v233 == 0) {
                                    v234 = 0;
                                } else {
                                    v235 = v233 - 1;
                                    v236 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                                    v237 = ((v236 >> 16) ^ v236) * 0x85ebca6b;
                                    v238 = ((v237 >> 13) ^ v237) * 0xc2b2ae35;
                                    v239 = (v238 >> 16) ^ v238;
                                    v240 = (void *)v169->f0x38_64;
                                    v241 = (uint8_t)v239 & 0x7f;
                                    v242 = v239 >> 7;
                                    for (;;) {
                                        v243 = v242 & v235;
                                        v244 = ((char *)(v240)) + (uint64_t)v243 * 144;
                                        v245 = *(uint128_t *)v244;
                                        v246 = movemask8x16(v_eq8x16(v245, v_shuffle8x16(v241, v241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v246 != 0) {
                                            v247 = (uint16_t)v246;
                                            do {
                                                v248 = ctz32(v247);
                                                if (*(uint32_u *)(((char *)(v244)) + ((uint64_t)v248 << 3) + 16) != v236) goto continue_143cf9eee;
                                                v249 = (v243 << 4) | v248;
                                                if (__builtin_expect(!!(v249 == -1), 0)) {
                                                    v234 = 0;
                                                    goto L_b182;
                                                }
                                                v250 = ((struct s_140154180_32 *)(*(ptr_u *)(v169->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v240)) + (uint64_t)(v249 >> 4) * 144 + ((uint64_t)(v248 & 0xf) << 3) + 20) << 3))));
                                                if (__builtin_expect(!!((((uint8_t)*(uint32_u *)&local_578[124] ^ 1) | (v250 == NULL)) != 0), 0)) {
                                                    v234 = 0;
                                                    goto L_b182;
                                                }
                                                v234 = v250->f0x36_8;
                                                goto L_b182;
                                            continue_143cf9eee:
                                                v251 = (v247 - 1) & v247;
                                                v247 = v251;
                                            } while (v247 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v245, v_neg8x16(v245), v245) & v_ne8x16(v245, 0)) != 0) break;
                                        v242 = v243 + 1;
                                    }
                                    v234 = 0;
                                }
                            L_b182:
                                v252 = (struct s_143cf8aa0_73 *)sub_144dd1230(v96->f0x9c_32);
                                if (v252 == NULL) {
                                    v253 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                    *(uint128_t *)&local_578[208] = *(uint128_t *)(((char *)((void *)v253)) + 128);
                                    local_418 = 0;
                                    sub_145537e00(v253, &local_418);
                                    v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                } else {
                                    v254 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                    v255 = v252->f0x10_8;
                                    *(uint128_t *)&local_578[208] = *(uint128_t *)(((char *)((void *)v254)) + 128);
                                    local_408 = 0;
                                    sub_145537e00(v254, &local_408);
                                    if (((v133 | *(uint8_t *)&local_578[176] | *(uint8_t *)&local_578[110] | ~v255) & 1) != 0) {
                                        v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                    } else {
                                        v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                        if (v234 == 1) {
                                            v256 = ((struct s_14018aa50_32 *)(*(ptr_u *)&local_578[112]));
                                            v257 = v256 == NULL;
                                            if (v257) {
                                                v258 = 0;
                                            } else {
                                                v258 = v256->f0x30_8 == 3;
                                            }
                                            v259 = *(uint128_u *)&g_14ab440c8;
                                            *(uint64_u *)&local_308[16] = *(uint64_u *)&g_14ab440d8;
                                            *(uint128_t *)local_308 = v259;
                                            v260 = sub_140441670(v98, 0xffffffff00000000, ((struct s_140004330_32 *)(local_308)));
                                            v261 = (uint8_t)v260 ^ 1;
                                            v262 = v261;
                                            if (__builtin_expect(!!(v257), 0)) {
                                                v263 = 0;
                                                v264 = 0;
                                                v265 = 0;
                                                v266 = 0;
                                            } else {
                                                v267 = v256->f0x30_8;
                                                v268 = v267;
                                                if (__builtin_expect(!!(v267 != 4), 1)) {
                                                    if (__builtin_expect(!!(v267 != 2), 0)) {
                                                        v265 = 0;
                                                        v263 = 0;
                                                        v264 = 0;
                                                    } else {
                                                        v269 = ((struct s_143cf8aa0_82 *)(*(ptr_u *)&local_578[112]));
                                                        v270 = (struct s_143cf8aa0_83 *)v269->f0x20_64;
                                                        v271 = ((struct s_143cf8aa0_84 *)(*(ptr_u *)v270->f0xf8_64));
                                                        if ((int16_t)v271->f0x216_16 < 0) {
                                                            v264 = 0;
                                                        } else {
                                                            v264 = (int16_t)v271->f0x21a_16 > -1;
                                                        }
                                                        v272 = (struct s_143cf8aa0_64 *)v96->f0x20_64;
                                                        v263 = (uint8_t)sub_142060ca0(v270->f0x3c8_16, v272->f0x60_64, v272->f0x3c8_16);
                                                        v268 = v269->f0x30_8;
                                                        v265 = 0;
                                                    }
                                                } else {
                                                    v273 = (struct s_143cf8aa0_81 *)sub_144dd11e0(v256->f0x9c_32);
                                                    if (v273 == NULL) {
                                                        v265 = 0;
                                                        v263 = 0;
                                                        v264 = 0;
                                                    } else {
                                                        v274 = v273->f0x284_32;
                                                        v275 = (uint64_t)v274 & 0x1ffff;
                                                        if (__builtin_expect(!!(v275 != 0x1ffff), 1)) {
                                                            v276 = ((struct s_143cf8aa0_75 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v274 >> 17) & 0x1f) << 3))));
                                                            if (v276 != NULL) {
                                                                v277 = *(uint32_u *)(v276->f0x28_64 + (v275 << 2));
                                                                v278 = v276->f0x30_32;
                                                                v279 = (((v274 >> 22) ^ ((v277 >> 17) & 0x3ff)) | ((v277 & v278) ^ v278)) != 0 ? 0 : v276->f0x8_32 * (uint32_t)v275 + v276->f0x0_64;
                                                                v265 = v279 == (uint64_t)v96;
                                                                v263 = 0;
                                                                v264 = 0;
                                                                goto L_b225;
                                                            }
                                                            v280 = NULL;
                                                            v265 = v280 == v96;
                                                        } else {
                                                            v281 = NULL;
                                                            v265 = v281 == v96;
                                                        }
                                                        v263 = 0;
                                                        v264 = 0;
                                                    }
                                                }
                                            L_b225:
                                                if (__builtin_expect(!!(((uint32_t)28 >> ((uint32_t)v268 & 0x1f)) & 1), 1)) {
                                                    v256 = ((struct s_14018aa50_32 *)(*(ptr_u *)&local_578[112]));
                                                    v282 = (struct s_143cf8aa0_85 *)sub_141fa71e0(v256->f0x9c_32);
                                                    if (v282 == NULL) {
                                                        v283 = 0;
                                                    } else {
                                                        v283 = v282->f0x1c_8;
                                                    }
                                                } else {
                                                    v283 = 0;
                                                    v256 = ((struct s_14018aa50_32 *)(*(ptr_u *)&local_578[112]));
                                                }
                                                v284 = v261 | (v283 & 1);
                                                if ((uint8_t)v284 == 0) {
                                                    v285 = VCALL(v256, 67)(v256, local_308);
                                                    ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)*(uint64_u *)&local_578[144], local_308,   &v286);
                                                    v266 = as_f32((uint32_t)v286) * 0.8f > as_f32((uint32_t)v285);
                                                    v262 = 0;
                                                } else {
                                                    v266 = 0;
                                                    v262 = v284;
                                                }
                                                v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                            }
                                            v287 = v256 != NULL;
                                            if (__builtin_expect(!!(v263 != 0 || v264 != 0), 0)) {
                                                v94 = ((struct s_143cf8aa0_49 *)(*(ptr_u *)&local_578[152]));
                                                v96 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_578[144]));
                                                v92 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_578[160]));
                                                v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                            } else {
                                                v94 = ((struct s_143cf8aa0_49 *)(*(ptr_u *)&local_578[152]));
                                                if (__builtin_expect(!!(v265 != 0), 1)) {
                                                    v96 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_578[144]));
                                                    v92 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_578[160]));
                                                    v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                                } else {
                                                    v92 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_578[160]));
                                                    v96 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_578[144]));
                                                    if (__builtin_expect(!!(((v258 | (((v287 & (v266 ^ 1)) | v262) ^ 1)) & 1) != 0), 1)) {
                                                        v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                                    } else {
                                                        v288 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                                        v289 = v92->f0x0_32;
                                                        v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                                                        v290 = *(uint128_t *)(((char *)((void *)v288)) + 64);
                                                        if (__builtin_expect(!!(v289 != 0), 0)) {
                                                            v290 = v290 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                        }
                                                        v291 = ((struct s_143cf8aa0_75 *)(*(ptr_u *)&local_578[112]));
                                                        if (v291 == NULL) {
                                                            v292 = 0.8f;
                                                        } else {
                                                            v292 = *(float_u *)(g_1461788e0 + ((uint64_t)(v291->f0x30_8 == 2) << 2));
                                                        }
                                                        v293 = v_shuffle32x4(v_fmul32x4(v290, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                                        v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
                                                        v295 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7)) & 0x7fffffff);
                                                        if (v292 >= v295) {
                                                            if (0.5f > v288->f0x2c_f32) {
                                                                v288->f0x2c_32 = 0x3f000000;
                                                            }
                                                            v296 = v288->f0xc_f32;
                                                            if (0.4f > f32_max_x86(as_f32(as_u32(v296) ^ 0x80000000), v296)) {
                                                                v297 = v_shuffle32x4(v290, 0, 0, 1, 6, 3);
                                                                v298 = v_shuffle32x4(v_fmul32x4(v297, v297), 0, 0, 1, 2, 7);
                                                                v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                                                                v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                                                                v301 = rsqrtps(v300);
                                                                v302 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v300) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), v297);
                                                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v302, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v302, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                                                    *(uint128_t *)local_308 = v302;
                                                                    sub_140874dd0(((struct s_1401936f0_33 *)(v288)), v289, local_308);
                                                                }
                                                            }
                                                            v303 = f32_max_x86(1.0f - v295 / v292, 0.0f);
                                                            v304 = *(uint128_u *)&g_14ab440c8;
                                                            v305 = ((char *)((void *)v96)) + 64;
                                                            v306 = *(uint128_t *)v305;
                                                            v307 = v92->f0x0_32;
                                                            v308 = *(uint128_t *)(v92->f0x38_64 + 64);
                                                            v309 = *(uint64_u *)&g_14ab440d8;
                                                            *(uint128_t *)&local_578[240] = *(uint128_t *)(((char *)((void *)v96)) + 96);
                                                            *(uint64_u *)&local_308[16] = v309;
                                                            *(uint128_t *)local_308 = v304;
                                                            *(uint128_t *)&local_578[256] = v308;
                                                            if (__builtin_expect(!!((uint8_t)sub_140441670(v98, 0xffffffff00000000, ((struct s_140004330_32 *)(local_308))) == 0), 0)) {
                                                                *(float_u *)&local_578[236] = v303;
                                                                if (v307 != 0) {
                                                                    *(uint128_t *)&local_578[256] = *(uint128_t *)&local_578[256] ^ u128(0x8000000080000000, 0x8000000080000000);
                                                                }
                                                                v310 = v_fmul32x4(v306, v306);
                                                                v311 = (uint32_t)v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                                                                v312 = v_shuffle32x4(v311, v311, 0, 0, 0, 0);
                                                                v313 = rsqrtps(v312);
                                                                v314 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v312) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313), v312);
                                                                v315 = *(uint128_t *)&local_578[240];
                                                                *(uint128_t *)&local_578[240] = v306;
                                                                v316 = v_fcmp_olt32x4(v315, 0);
                                                                v317 = v_select32x4(v_shuffle32x4(v316, v316, 2, 2, 6, 6), v314 ^ u128(0x8000000080000000, 0x8000000080000000), v314);
                                                                v318 = rcpps(v317);
                                                                v319 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v317, v318, u128(0xbf800000bf800000, 0xbf800000bf800000))), v318, v318), v_shuffle32x4(v306, v306, 2, 2, 6, 6));
                                                                v320 = rcpps(v319);
                                                                v321 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v319 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                                v322 = as_f32((uint32_t)v_select32x4(v321, v_fmuladd32x4(v_fmuladd32x4(v319, v320, u128(0xbf800000bf800000, 0xbf800000bf800000)), v320, v_fneg32x4(v320)), v319));
                                                                v323 = v322 * v322;
                                                                v324 = v323 * v323;
                                                                v325 = f32_fma(v324 * v324 * v322, f32_fma(v323, f32_fma(v323, f32_fma(v323, f32_fma(v323, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v323 * v322, f32_fma(v323, f32_fma(v323, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v321 & (((uint32_t)v319 & 0x80000000) | 0x3fc90fdb)) + v322));
                                                                v326 = v_shuffle64x2(v306, v306, 1, 2);
                                                                v303 = *(float_u *)&local_578[236];
                                                                v327 = as_f32(as_u32(as_f32((uint32_t)v_select32x4(insert128(v314, (uint32_t)-(int32_t)(as_f32((uint32_t)v314) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v326)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v317, (uint32_t)-(int32_t)(as_f32((uint32_t)v317) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v325 + as_f32((uint32_t)v_select32x4(insert128(v326, (uint32_t)-(int32_t)(as_f32((uint32_t)v326) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v325), 0, 32)))) * 57.295776f) & 0x7fffffff) > 10.0f;
                                                                if (!v327 && (v328 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_578[240], *(uint128_u *)&local_578[256]), 0, 0, 1, 2, 7), v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7)) & 0x7fffffff) > 0.7f)) {
                                                                    v330 = *(uint128_u *)(((char *)((void *)v92)) + 40);
                                                                    v331 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                                                    v332 = (struct class_14651ccc0 *)v92->f0x20_64;
                                                                    v333 = v92->f0x0_32;
                                                                    *(uint128_t *)local_308 = *(uint128_t *)v305;
                                                                    *(uint128_u *)&local_578[32] = v330;
                                                                    sub_144445cf0(((struct s_1401936f0_33 *)(v331)), local_308, v333, v332, *(uint64_u *)&local_578[32], *(uint64_u *)&local_578[40], v303);
                                                                    v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                                                    goto L_b189;
                                                                }
                                                            }
                                                            v334 = *(uint128_u *)(((char *)((void *)v92)) + 40);
                                                            v335 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                                            v336 = (struct class_14651ccc0 *)v92->f0x20_64;
                                                            v337 = v92->f0x0_32;
                                                            *(uint128_t *)local_308 = *(uint128_t *)&local_450[24];
                                                            *(uint128_u *)&local_578[32] = v334;
                                                            sub_1418f11d0(((struct s_1401936f0_33 *)(v335)), ((struct s_140005a50_0 *)(local_308)), v337, v336, *(uint64_u *)&local_578[32], *(uint64_u *)&local_578[40], 0x3f266666, v303);
                                                            v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[128]));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b189:
                                if (*(uint8_t *)&local_578[192] != 0 && (((uint8_t)*(uint32_u *)&local_578[124] ^ 1) | (*(uint8_t *)(*(uint64_u *)&local_578[112] + 48) != 2)) == 0) {
                                    v338 = *(uint8_t *)&local_578[176] | ((v94->f0x7e8_8 & 1) == 0);
                                    *(uint8_t *)&local_578[176] = v338;
                                    if (v338 == 0) {
                                        v339 = *(ptr_u *)&local_578[112];
                                        v340 = VCALL(v339, 67)(v339, local_3a8);
                                        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v96, local_3a8,   &v341);
                                        if (as_f32((uint32_t)v340) > as_f32((uint32_t)v341) * 0.8f) {
                                            v342 = *(uint128_t *)(((char *)((void *)v96)) + 96);
                                            v343 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                            v344 = (struct class_14651ccc0 *)v92->f0x20_64;
                                            v345 = v92->f0x0_32;
                                            v346 = v_shuffle32x4(v_fmul32x4(v342, v342), 0, 0, 1, 2, 7);
                                            v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                                            v348 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            v349 = rsqrtps(v348);
                                            v350 = v_shuffle32x4(v_fmul32x4(v342, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                            v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                                            v352 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v349, v349), v348), u128(0x3f0000003f000000, 0x3f0000003f000000)), v349, v349), v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            v353 = v352 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                            v354 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v353);
                                            v355 = v_fmul32x4(v352, v352);
                                            v356 = v_fmuladd32x4(v_fmul32x4(v355, v355), v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                            v357 = rsqrtps(v354);
                                            v358 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v354) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v357, v357), v354), u128(0x3f0000003f000000, 0x3f0000003f000000)), v357, v357), v354);
                                            v359 = *(uint128_u *)(((char *)((void *)v92)) + 40);
                                            *(uint128_t *)local_308 = v342;
                                            *(uint128_u *)&local_578[32] = v359;
                                            sub_1418f11d0(((struct s_1401936f0_33 *)(v343)), ((struct s_140005a50_0 *)(local_308)), v345, v344, *(uint64_u *)&local_578[32], *(uint64_u *)&local_578[40], 0x3f266666, f32_min_x86(1.0f, as_f32(as_u32(as_f32((uint32_t)v_select32x4(v352, v_fmuladd32x4(v_fneg32x4(v356), v358, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v358, v356))) * 57.295776f) & 0x7fffffff) * 0.2f));
                                        }
                                    }
                                }
                                v360 = *(uint128_t *)(v92->f0x38_64 + 128);
                                sub_144e43930(v167, ((struct s_14016a100_0 *)(local_308)));
                                v361 = VCALL(v167, 8)(v167, *(uint64_u *)local_308, 1, 0);
                                v362 = as_f32((uint32_t)v361) * *(float_u *)(v92->f0x30_64 + ((int64_t)(int32_t)v92->f0x0_32 << 2) + 48);
                                sub_144e43930(v98, ((struct s_14016a100_0 *)(local_308)));
                                v363 = VCALL(v98, 8)(v98, *(uint64_u *)local_308, 1, 0);
                                v364 = (struct s_143cf8aa0_51 *)v92->f0x38_64;
                                v365 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v363), *(float_u *)(v92->f0x30_64 + ((int64_t)(int32_t)v92->f0x4_32 << 2) + 48), v362), 1e-6f));
                                v366 = v_shuffle32x4(v365, v365, 0, 0, 0, 0);
                                v367 = rcpps(v366);
                                local_428 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v362), (uint128_t)as_u32(v362), 0, 0, 0, 0), v360), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v367, v366, u128(0xbf800000bf800000, 0xbf800000bf800000))), v367, v367), *(uint128_u *)&local_578[208]);
                                sub_145537e00(v364, &local_428);
                                v368 = (struct s_143cf8aa0_77 *)sub_144fe37f0(v96->f0x9c_32);
                                if (v368 != NULL) {
                                    v369 = v368->f0x30_32;
                                    if (v369 != 0) {
                                        v370 = v369 - 1;
                                        v371 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                                        v372 = ((v371 >> 16) ^ v371) * 0x85ebca6b;
                                        v373 = ((v372 >> 13) ^ v372) * 0xc2b2ae35;
                                        v374 = (v373 >> 16) ^ v373;
                                        v375 = (void *)v368->f0x38_64;
                                        v376 = (uint8_t)v374 & 0x7f;
                                        v377 = v374 >> 7;
                                        for (;;) {
                                            v378 = v377 & v370;
                                            v379 = ((char *)(v375)) + (uint64_t)v378 * 144;
                                            v380 = *(uint128_t *)v379;
                                            v381 = movemask8x16(v_eq8x16(v380, v_shuffle8x16(v376, v376, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v381 != 0) {
                                                v382 = (uint16_t)v381;
                                                do {
                                                    v383 = ctz32(v382);
                                                    if (*(uint32_u *)(((char *)(v379)) + ((uint64_t)v383 << 3) + 16) != v371) goto continue_143cfa35b;
                                                    v384 = (v378 << 4) | v383;
                                                    if (v384 == -1) goto L_b204;
                                                    v385 = ((struct s_1433c8ed0_1 *)(*(ptr_u *)(v368->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v375)) + (uint64_t)(v384 >> 4) * 144 + ((uint64_t)(v383 & 0xf) << 3) + 20) << 3))));
                                                    if (v385 == NULL || v385->f0x37_8 != 1) goto L_b204;
                                                    v386 = *(uint128_t *)(((char *)((void *)v96)) + 112);
                                                    v387 = *(uint32_u *)&local_3d8[8];
                                                    v388 = v92->f0x38_64 + ((int64_t)(int32_t)v92->f0x0_32 << 4);
                                                    v389 = *(uint32_u *)(v388 + 36);
                                                    v390 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v386, v386, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v391 = *(uint32_u *)(v388 + 32);
                                                    v392 = ((struct class_14653e240 *)(*(ptr_u *)&local_578[200]));
                                                    v393 = v385->f0x38_32;
                                                    v394 = v_fmuladd32x4(v_shuffle32x4(v387, v387, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v96)) + 96), v_fmuladd32x4(v_shuffle32x4(v389, v389, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v96)) + 80), v_fmuladd32x4(v_shuffle32x4(v391, v391, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v96)) + 64), v_fmuladd32x4(v_shuffle64x2(v390, v390, 1, 3), 0x4200000042000000, v386))));
                                                    local_3f8 = u128(0x3f800000, 0x0);
                                                    local_3e8 = v394;
                                                    ((struct class_146535450 *)(v392))->sub_143be3bb0(v92, v98, &local_3f8, ((uint64_t)(&local_3e8)), 0x40a00000, 0x41200000, v393, 0);
                                                    goto L_b204;
                                                continue_143cfa35b:
                                                    v395 = (v382 - 1) & v382;
                                                    v382 = v395;
                                                } while (v382 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v380, v_neg8x16(v380), v380) & v_ne8x16(v380, 0)) != 0) break;
                                            v377 = v378 + 1;
                                        }
                                    }
                                }
                            } else {
                                v98 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_578[96]));
                            }
                        }
                    L_b204:
                        v396 = v92->f0x8_32;
                        v97 = f32_max_x86(v97, as_f32((uint32_t)v_shuffle64x2(v126, v126, 1, 2)));
                        v397 = v396 + 1;
                        v92->f0x8_32 = v397;
                        if (v397 >= (int32_t)v92->f0xc_32) {
                            a2 = (struct s_143cf8aa0_1 *)(uint64_t)v396;
                            break;
                        }
                        v398 = (struct s_143cf8aa0_1 *)v92->f0x30_64;
                        v399 = (struct s_143cf8aa0_79 *)sub_145165400();
                        v92->f0x38_64 = *(uint16_u *)(((char *)((void *)v398)) + ((int64_t)v396 << 1) + 114) * v399->f0x14_32 + v399->f0x8_64;
                    }
                }
                v400 = (struct s_143cf8aa0_1 *)v92->f0x30_64;
                if (v400 == NULL) {
                    v95 = v97;
                    v401 = f32_max_x86(v94->f0x6c4_f32, v95);
                    v94->f0x6c4_f32 = v401;
                    return v401;
                }
                v93 = (struct s_143cf8aa0_1 *)v400->f0x20_64;
                v92->f0x30_64 = (uint64_t)v93;
                if (v93 == NULL) {
                    v95 = v97;
                    v401 = f32_max_x86(v94->f0x6c4_f32, v95);
                    v94->f0x6c4_f32 = v401;
                    return v401;
                }
                v92->f0x8_32 = 0;
                v402 = v93->f0x8b_8;
                v92->f0xc_32 = v402;
                if (v402 == 0) break;
                v403 = (struct s_143cf8aa0_86 *)sub_145165400();
                v92->f0x38_64 = v93->f0x70_16 * v403->f0x14_32 + v403->f0x8_64;
            }
            v93 = (struct s_143cf8aa0_1 *)v93->f0x20_64;
            if ((v92->f0x10_8 & 1) == 0) {
                for (; v93 != NULL; v93 = ((struct s_1401936f0_32 *)(v93->f0x20_64))) {
                    v404 = v93->f0x8b_8;
                    v98 = (struct s_143cf8aa0_50 *)(((uint64_t)v98 & 0xffffffffffffff00) | v404);
                    if (v404 != 0) goto continue_b272;
                }
            } else {
                for (; v93 != NULL; v93 = ((struct s_1401936f0_32 *)(v93->f0x20_64))) {
                    v405 = v93->f0x8b_8;
                    v98 = (struct s_143cf8aa0_50 *)(((uint64_t)v98 & 0xffffffffffffff00) | v405);
                    if (v405 != 0 && v93->f0x4c_8 != 1) goto continue_b272;
                }
            }
            v92->f0x8_32 = v402;
            v92->f0x30_64 = 0;
            v95 = v97;
            break;
        continue_b272:
            v406 = (struct s_143cf8aa0_87 *)sub_145165400();
            v92->f0x38_64 = v93->f0x70_16 * v406->f0x14_32 + v406->f0x8_64;
            v92->f0xc_32 = (uint8_t)(uint64_t)v98;
            v92->f0x30_64 = (uint64_t)v93;
        }
    }
    v401 = f32_max_x86(v94->f0x6c4_f32, v95);
    v94->f0x6c4_f32 = v401;
    return v401;
}

void sub_143cfac80(uint64_t a1, struct s_143cfac80_1 *a2)
{
    struct s_143cfac80_32 *v1;
    struct s_143cfac80_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v16, v18, v19, v20, v21, v22;
    struct s_143cfac80_34 *v11, *v24;
    uint32_t v12, v15;
    int32_t v13, v23;
    struct s_145023c90_0 *v14;
    float v17;
    struct s_143cfac80_35 *v25;
    uint8_t v26, v27, v28;
    struct s_143cfac80_37 *v29;
    struct s_143cfac80_36 *v30;
    uint128_t local_98;

    v1 = ((struct s_143cfac80_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (__builtin_expect(!!((v1->f0x154_8 & 1) == 0), 1)) {
        return;
    }
    v2 = (struct s_143cfac80_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    v3 = (void *)(a1 & 0xfffffffffffffff0);
    v4 = *(uint128_t *)(((char *)(v3)) + 96);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v9, v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > 0.6f)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 144))(v3, 1, v8, v9)   != 0) {
        return;
    }
    sub_145464ab0(a2);
    v11 = (struct s_143cfac80_34 *)a2->f0x30_64;
    if (v11 == NULL) {
        return;
    }
    v12 = a2->f0x8_32;
    v13 = a2->f0xc_32;
    for (;;) {
        if ((int32_t)v12 < v13) {
            do {
                v14 = (struct s_145023c90_0 *)a2->f0x38_64;
                v15 = a2->f0x0_32;
                v16 = *(uint128_t *)(((char *)((void *)v14)) + 64);
                if (v15 != 0) {
                    v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v17 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
                if (0.95f > v17 && v17 > 0.3f) {
                    v18 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    local_98 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                    sub_140874dd0(v14, v15, &local_98);
                    v12 = a2->f0x8_32;
                    v13 = a2->f0xc_32;
                }
                v23 = v12 + 1;
                a2->f0x8_32 = v23;
                if (v23 < v13) {
                    v24 = (struct s_143cfac80_34 *)a2->f0x30_64;
                    v25 = (struct s_143cfac80_35 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v24)) + ((int64_t)v23 << 1) + 112) * v25->f0x14_32 + v25->f0x8_64;
                }
                v12 = v23;
            } while ((int32_t)v12 < v13);
            v11 = (struct s_143cfac80_34 *)a2->f0x30_64;
            if (v11 == NULL) break;
        }
        v11 = (struct s_143cfac80_34 *)v11->f0x20_64;
        a2->f0x30_64 = (uint64_t)v11;
        if (v11 == NULL) break;
        v26 = v11->f0x8b_8;
        a2->f0x8_32 = 0;
        a2->f0xc_32 = v26;
        if (v26 == 0) {
            v27 = a2->f0x10_8;
            v12 = 1;
            for (;;) {
                v28 = v11->f0x8b_8;
                if (v12 < v28) break;
                v11 = (struct s_143cfac80_34 *)v11->f0x20_64;
                if (v11 == NULL || (v27 & 1) == 0) goto continue_b28;
                do {
                    if (v11->f0x8b_8 != 0 && v11->f0x4c_8 != 1) goto continue_b28;
                    v11 = (struct s_143cfac80_34 *)v11->f0x20_64;
                } while (v11 != NULL);
            L_143cfaef4:
                a2->f0x8_32 = v26;
                a2->f0x30_64 = 0;
                return;
            continue_b28:
                if (v11 == NULL) goto L_143cfaef4;
                v12 = 0;
            }
            a2->f0x8_32 = v12;
            v29 = (struct s_143cfac80_37 *)sub_145165400();
            a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 1) + 112) * v29->f0x14_32 + v29->f0x8_64;
            a2->f0xc_32 = v28;
            a2->f0x30_64 = (uint64_t)v11;
            v13 = v28;
        } else {
            v30 = (struct s_143cfac80_36 *)sub_145165400();
            a2->f0x38_64 = v11->f0x70_16 * v30->f0x14_32 + v30->f0x8_64;
            v12 = 0;
            v13 = v26;
        }
    }
    return;
}

int8_t sub_143cfaf30(struct s_143cfaf30_0 *a1, struct s_143cfaf30_1 *a2)
{
    struct s_143cfaf30_32 *v1;
    struct s_143cfaf30_33 *v2;
    struct s_143cfaf30_34 *v3;
    struct s_143cfaf30_35 *v4;
    int32_t v5;
    uint64_t v6, v8, v10, v12;
    struct s_143cfaf30_36 *v7;
    struct s_143cfaf30_37 *v9;
    uint32_t v11;
    int16_t v13;

    if ((uint32_t)sub_141841490(a1->f0x14_32, a1->f0x40_32) != 3) {
        return 0;
    }
    v1 = ((struct s_143cfaf30_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    v2 = (struct s_143cfaf30_33 *)v1->f0x48_64;
    if (((v2 == NULL) | ((v1->f0x154_8 & 1) == 0)) != 0) {
        return 0;
    }
    if (v2->f0x30_8 != 1) {
        return 0;
    }
    v3 = (struct s_143cfaf30_34 *)sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v5 = a2->f0x0_32;
    v4 = (struct s_143cfaf30_35 *)a2->f0x30_64;
    if (lshr32(v4->f0x8c_32, (uint32_t)(v5 != 0)) & 1) {
        v6 = 0xffff000000000000;
    } else {
        v6 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v5 << 1) + 240) << 48;
    }
    v7 = (struct s_143cfaf30_36 *)v3->f0x18_64;
    v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v5 << 3) + 32))), *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v5 << 1) + 40));
    v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = v9->f0x10_32;
        v10 = v11 + (v11 == 0);
    }
    v12 = sub_140193d70(v7, ((uint64_t)(uint16_t)v8 << 32) | (v10 | v6), 1);
    if ((uint16_t)v12 == 0xffff) {
        v13 = 0xffff;
    } else {
        v13 = *(uint16_u *)(*(uint64_u *)(v7->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4) + 72);
    }
    if (__builtin_expect(!!(v13 == a1->f0x4a_16 || v13 == a1->f0x4c_16), 0)) {
        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
        a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        a2->f0x38_64 = 0;
        return 1;
    }
    return 0;
}

void sub_143cfb080(struct s_143cfb080_0 *a1, struct s_143cfb080_1 *a2)
{
    int8_t v1, v17;
    struct s_143cfb080_33 *v2;
    int32_t v3;
    uint64_t v4, v6, v8, v13, v20;
    int16_t v5, v18, v19;
    struct s_143cfb080_34 *v7;
    uint32_t v9, v10, v12, v21;
    void *v11;
    struct s_143cfb080_36 *v14;
    struct s_143cfb080_37 *v15;
    struct s_143cfb080_38 *v16;
    uint8_t local_30[6];
    uint32_t local_24;

    v1 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32) + 341);
    if (__builtin_expect(!!(v1 <= 13 && ((uint32_t)0x3300 >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
        return;
    }
    v3 = a2->f0x0_32;
    v2 = (struct s_143cfb080_33 *)a2->f0x30_64;
    if (lshr32(v2->f0x8c_32, (uint32_t)(v3 != 0)) & 1) {
        v4 = 0xffff000000000000;
    } else {
        v4 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v3 << 1) + 240) << 48;
    }
    v5 = *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v3 << 1) + 40);
    v6 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3) + 32))), v5);
    v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x10_32;
        v8 = v9 + (v9 == 0);
    }
    sub_140302820(&local_24, ((uint64_t)(uint16_t)v6 << 32) | (v8 | v4));
    v10 = local_24;
    v11 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14016a100(((struct s_14016a100_0 *)(local_30)), ((struct s_1400016d0_33 *)(v11)), v10);
    v12 = *(uint32_u *)local_30;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
        return;
    }
    v14 = ((struct s_143cfb080_36 *)(*(ptr_u *)v13));
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_143cfb080_37 *)v14->f0x8_64;
    v16 = (struct s_143cfb080_38 *)v15->f0x20_64;
    if (v16 == NULL) {
        return;
    }
    v17 = 1;
    if (v16->f0x10_8 == 6) {
        v18 = *(uint16_u *)&local_30[4];
        if (v18 != 0xfffe) {
            v19 = (uint16_t)sub_1403dc2f0(v14, v18);
            if (v19 == 0xffff || v19 >= v16->f0x9a_16) {
                return;
            }
            v17 = *(uint64_u *)(v16->f0x70_64 + ((uint64_t)v19 << 3)) != 0;
        }
    }
    if (((v10 == 0x66b2305a) & v17) == 1) {
        v20 = a2->f0x30_64 + 140;
        *(uint16_u *)v20 = *(uint16_u *)v20 | 4;
        v21 = *(uint32_u *)(((char *)(v11)) + 156);
        if (as_f32((uint32_t)sub_14388a420(v21)) > 0.5f) {
            sub_14388a330(v21, 0.5f);
            *(uint32_u *)&g_1492e16e8 = 0x40000000;
        }
    }
    return;
}

void sub_143cfb240(void *a1)
{
    struct s_141aba480_0 *v1;
    uint32_t local_4;

    v1 = ((struct s_140047ce0_0 *)(*(ptr_u *)a1));
    local_4 = 0;
    sub_141aba480(v1, 1.0f, 1, &local_4, 0, 1);
    return;
}

uint64_t sub_143cfb280(void *a1)
{
    struct s_143cfb280_32 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 32);
    local_28 = *(uint128_t *)(((char *)(a1)) + 16);
    return sub_141ae3400(v1->f0x8_64, &local_28, &local_18);
}

void sub_143cfb2c0(struct s_143cfb2c0_0 *a1, struct s_143cfb2c0_1 *a2, float a3)
{
    struct s_143cfb2c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_28;

    v1 = (struct s_143cfb2c0_32 *)a2->f0x38_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    if (a2->f0x0_32 != 0) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = v_shuffle64x2(v2, v2, 1, 2);
    if (0.7f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3))) {
        v1->f0x2c_f32 = a3 * v1->f0x2c_f32;
        a1->f0x4d1_8 = a1->f0x4d1_8 | 0x10;
        v4 = *(uint128_t *)(a2->f0x38_64 + 64);
        if (a2->f0x0_32 != 0) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v5);
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v5));
        local_28 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4);
        sub_1402c9390(a1, &local_28);
    }
    return;
}

void sub_143cfb360(struct class_146545240 *a1, struct s_143cfb360_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143cfb360_32 *r14;
    uint64_t v1, v10, v14, v16, v60, v68, v76, v81, v87, v91, v92, v93, v95, v101, v105, v108, v109, v115,
        v116, v122, v127, v131, v132, v136, v138, v142, v145, v152, v163, v164, v169, v173, v178, v215,
        v220, v223, v227, v233, v286;
    struct s_143cfb360_33 *v2;
    void *v3, *v6, *v19, *v94, *v97, *v107, *v110, *v135, *v137, *v141, *v183, *v185, *v188, *v232, *v236,
        *v285, *v292;
    struct s_143cfb360_34 *v4;
    uint8_t v5, v7, v59, v114, v139, v143, v144, v160, v166, v167, v180, v230, v257, v258, v265, v287;
    int32_t v8, v65, v75, v85, v100, v106, v119, v134, v150, v171, v200, v213, v231;
    struct s_143cfb360_35 *v9;
    struct s_143cfb360_37 *v11;
    uint32_t v12, v13, v62, v70, v71, v78, v79, v83, v89, v90, v103, v104, v113, v125, v126, v140, v154,
        v155, v162, v165, v175, v176, v211, v217, v218, v225, v290;
    struct s_143cfb360_39 *v15;
    uint16_t v17, v61, v66, v72, v80, v86, v120, v151, v156, v172, v214, v219;
    bool v18, v39, v57, v58, v181, v241, v245, v247;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v146, v147, v184, v186, v187, v189, v191, v192,
        v193, v194, v195, v196, v197, v199, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v226, v228, v235, v237, v238, v248, v249, v250, v251, v254, v255, v259, v260, v261, v262, v263,
        v266, v267, v268, v272, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v291,
        v293, v294, v295, v296, v297, v298, v299, v300, v302, v303, v304, v305, v306, v307, v308, v309,
        v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320;
    float v35, v36, v37, v38, v53, v54, v55, v56, v239, v240, v242, v243, v244, v246, v252, v264, v288,
        v301;
    struct s_143cfb360_40 *v63;
    struct s_143cfb360_36 *v64, *v74, *v84, *v99, *v118, *v149, *v170, *v212, *v256;
    struct s_143cfb360_41 *v67;
    struct s_143cfb360_42 *v69;
    struct s_143cfb360_44 *v73;
    struct s_143cfb360_45 *v77;
    struct s_143cfb360_47 *v82;
    struct s_143cfb360_48 *v88;
    struct s_143cfb360_50 *v96;
    struct s_143cfb360_51 *v98;
    struct s_143cfb360_52 *v102;
    struct s_143cfb360_53 *v111;
    struct s_143cfb360_54 *v112;
    struct s_140c96c20_0 *v117;
    struct s_1420603a0_3 *v121;
    struct s_144e25a70_0 *v123;
    struct s_143cfb360_55 *v124;
    struct s_143cfb360_56 *v128;
    struct s_143cfb360_57 *v129;
    struct s_143cfb360_58 *v130;
    struct s_143cfb360_60 *v133;
    struct s_143cfb360_62 *v148, *v159;
    struct s_143cfb360_63 *v153;
    struct s_143cfb360_64 *v157;
    int16_t v158, v222, v270, v271;
    struct s_143cfb360_65 *v161;
    struct s_145275f20_0 *v168;
    struct s_143cfb360_67 *v174;
    struct s_140441670_0 *v177;
    struct s_143cfb360_66 *v179;
    struct s_143cfb360_68 *v182;
    struct s_143cfb360_70 *v190;
    struct s_145023c90_0 *v198, *v224, *v253, *v289;
    struct s_143cfb360_71 *v216;
    struct s_143cfb360_72 *v221;
    struct s_143cfb360_78 *v229;
    struct s_143cfb360_79 *v234;
    struct s_143cfb360_74 *v269;
    struct s_143cfb360_75 *v273;
    uint8_t local_218[16];
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint8_t local_1f8[8];
    uint8_t local_1ec[4];
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[4];
    uint8_t local_1c8[16];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[32];
    uint8_t local_188[64];
    uint128_t local_148;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64;
    v2 = (struct s_143cfb360_33 *)a6;
    local_1fa = a4;
    local_1e0 = a3;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v4 = NULL;
        v5 = 0;
        v2 = NULL;
    } else {
        v4 = (struct s_143cfb360_34 *)sub_144db7a10(v2->f0x9c_32);
        v5 = 1;
    }
    v6 = ((char *)(v3)) + 250;
    v7 = *(uint8_t *)v6;
    if (v7 > 7 || !(((uint32_t)133 >> ((uint32_t)v7 & 0x1f)) & 1)) {
        return;
    }
    v8 = a2->f0x4_32;
    v9 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v8 << 3) + 32)));
    if (__builtin_expect(!!(v9->f0x156_8 == 3), 1)) {
        return;
    }
    v10 = sub_1401c0010(v9, *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v8 << 1) + 40));
    v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x10_32;
        v12 = v13 + (v13 == 0);
    }
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(v14 + 8) == (uint16_t)(v12 >> 16)) {
        v15 = ((struct s_143cfb360_39 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            v16 = v15->f0xf8_64;
            if ((uint16_t)v10 != 0xfffe) {
                r14 = ((struct s_14012c050_35 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                if (r14->f0x10_8 == 6) {
                    if (r14->f0x88_64 != 0) {
                        v17 = (uint16_t)sub_1403dc2f0(v15, (uint16_t)v10);
                        if (v17 == 0xffff) goto L_b18;
                        v16 = v16 & *(uint64_u *)(r14->f0x88_64 + ((uint32_t)v17 << 4));
                    }
                }
            }
            if ((v16 >> 19) & 1) {
                return;
            }
        }
    }
L_b18:
    if ((a1->f0x4d0_8 & 1) == 0) {
        return;
    }
    v18 = v4 == NULL;
    if (!v18 && (v4->f0x4d0_8 & 1) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 144))(v3, 1)   != 0) {
        return;
    }
    v19 = ((char *)(v3)) + 72;
    if ((uint8_t)sub_144f1bdb0(*(uint32_u *)v19) != 0) {
        return;
    }
    if ((uint8_t)sub_144f1bda0(*(uint32_u *)(((char *)(v3)) + 104)) != 0) {
        return;
    }
    v20 = *(uint128_t *)(((char *)(v3)) + 64);
    v21 = *(uint32_u *)v19;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v20, v20);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_fcmp_olt32x4(*(uint128_t *)(((char *)(v3)) + 96), 0);
    v29 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
    v30 = v_select32x4(v29, v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
    v31 = rcpps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v22);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = as_f32((uint32_t)v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32));
    v36 = v35 * v35;
    v37 = v36 * v36;
    v38 = f32_fma(v37 * v37 * v35, f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v36 * v35, f32_fma(v36, f32_fma(v36, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v34 & (((uint32_t)v32 & 0x80000000) | 0x3fc90fdb)) + v35));
    v39 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v38 + as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v38), 0, 32))) & 0x7fffffff) > 0.6981317f;
    if (v39) {
        return;
    }
    v40 = *(uint128_t *)(((char *)(v3)) + 80);
    v41 = v_fmul32x4(v40, v40);
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43);
    v46 = v_select32x4(v29, v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45);
    v47 = *(uint32_u *)(((char *)(v3)) + 88);
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = rcpps(v46);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v48);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = as_f32((uint32_t)v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50));
    v54 = v53 * v53;
    v55 = v54 * v54;
    v56 = f32_fma(v53 * (v55 * v55), f32_fma(v54, f32_fma(v54, f32_fma(v54, f32_fma(v54, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v54 * v53, f32_fma(v54, f32_fma(v54, -0.142089f, 0.19993551f), -0.33333147f), v53 + as_f32((uint32_t)v52 & (((uint32_t)v50 & 0x80000000) | 0x3fc90fdb))));
    v57 = !(as_f32((uint32_t)(v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v56 + as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v56), 0, 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.6981317f);
    if (!v57) {
        return;
    }
    *(uint32_u *)local_1c8 = 0;
    v58 = v5 == 0;
    if (v58) {
        v59 = 0;
    } else {
        v60 = sub_145406060(*(uint32_u *)(((char *)(v3)) + 156));
        if (v60 == 0) {
            v61 = 0;
        } else {
            v62 = v2->f0x9c_32;
            *(uint64_u *)local_1f8 = v60;
            v63 = (struct s_143cfb360_40 *)sub_144e25990(v62);
            v64 = (struct s_143cfb360_36 *)a2->f0x30_64;
            v65 = a2->f0x4_32;
            if (lshr32(v64->f0x8c_32, (uint32_t)(v65 != 0)) & 1) {
                v66 = 0xffff;
            } else {
                v66 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v65 << 1) + 240);
            }
            v67 = (struct s_143cfb360_41 *)v63->f0x18_64;
            v68 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v65 << 3) + 32))), *(uint16_u *)(((char *)((void *)v64)) + ((uint64_t)(uint32_t)v65 << 1) + 40));
            v69 = ((struct class_146208640 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            if (v69 == NULL) {
                v70 = 0;
            } else {
                v71 = v69->f0x10_32;
                v70 = v71 + (v71 == 0);
            }
            v72 = (uint16_t)sub_140193d70(((struct class_146208640 *)(v67)), v70 | (((uint64_t)(uint16_t)v68 << 32) | ((uint64_t)v66 << 48)), 1);
            if (v72 == 0xffff) {
                *(uint16_u *)local_1ec = 0xffff;
            } else {
                *(uint16_u *)local_1ec = *(uint16_u *)(*(uint64_u *)(v67->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v72 * 5) << 4) + 72);
            }
            v73 = (struct s_143cfb360_44 *)sub_144e98af0(a1->f0x8_64);
            v74 = (struct s_143cfb360_36 *)a2->f0x30_64;
            v75 = a2->f0x0_32;
            if (lshr32(v74->f0x8c_32, (uint32_t)(v75 != 0)) & 1) {
                v61 = 0xffff;
            } else {
                v61 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v75 << 1) + 240);
            }
            v76 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v75 << 3) + 32))), *(uint16_u *)(((char *)((void *)v74)) + ((uint64_t)(uint32_t)v75 << 1) + 40));
            v77 = ((struct class_146208640 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
            if (v77 == NULL) {
                v78 = 0;
            } else {
                v79 = v77->f0x10_32;
                v78 = v79 + (v79 == 0);
            }
            v80 = (uint16_t)sub_140193d70(v73, v78 | (((uint64_t)(uint16_t)v76 << 32) | ((uint64_t)v61 << 48)), 1);
            if (v80 == 0xffff) {
                v81 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
            } else {
                v81 = *(uint16_u *)(*(uint64_u *)(v73->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v80 * 5) << 4) + 72);
            }
            if ((uint8_t)sub_1411ac3a0(((struct s_140086830_45 *)(*(uint64_u *)local_1f8)), v2, v81, *(uint16_u *)local_1ec) != 0) {
                return;
            }
        }
        v82 = (struct s_143cfb360_47 *)sub_144f1bf10(v2->f0x9c_32);
        *(ptr_u *)local_1f8 = v82;
        if (v82 == NULL) {
            v83 = 0;
        } else {
            v83 = v82->f0x24_32;
        }
        v84 = (struct s_143cfb360_36 *)a2->f0x30_64;
        v85 = a2->f0x4_32;
        if (lshr32(v84->f0x8c_32, (uint32_t)(v85 != 0)) & 1) {
            v86 = 0xffff;
        } else {
            v86 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v85 << 1) + 240);
        }
        v87 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v85 << 3) + 32))), *(uint16_u *)(((char *)((void *)v84)) + ((uint64_t)(uint32_t)v85 << 1) + 40));
        v88 = ((struct s_1407ecf30_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if (v88 == NULL) {
            v89 = 0;
        } else {
            v90 = v88->f0x10_32;
            v89 = v90 + (v90 == 0);
        }
        v91 = sub_14108d2a0(v89 | (((uint64_t)(uint16_t)v87 << 32) | ((uint64_t)v86 << 48)));
        if ((int32_t)v83 < 1) {
            v59 = 0;
        } else {
            v92 = v83;
            v93 = (v92 << 6) + (v92 << 7);
            v94 = *(ptr_u *)(*(uint64_u *)local_1f8 + 48);
            v95 = 0;
            v59 = 0;
            do {
                v96 = ((struct s_143cfb360_50 *)(*(ptr_u *)(((char *)(v94)) + v95 + 8)));
                if ((v96->f0x18_8 & 2) == 0) {
                    v59 = v59 | ((uint32_t)v91 == v96->f0x30_32);
                }
                v95 = v95 + 192;
            } while (v93 != v95);
        }
    }
    v97 = ((char *)(v3)) + 156;
    v98 = (struct s_143cfb360_51 *)sub_144f1bf10(*(uint32_u *)v97);
    if (v98 != NULL) {
        *(uint32_u *)local_1c8 = v98->f0x24_32;
    }
    v99 = (struct s_143cfb360_36 *)a2->f0x30_64;
    v100 = a2->f0x0_32;
    if (lshr32(v99->f0x8c_32, (uint32_t)(v100 != 0)) & 1) {
        *(uint16_u *)local_1f8 = 0xffff;
    } else {
        *(uint16_u *)local_1f8 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v100 << 1) + 240);
    }
    v101 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v100 << 3) + 32))), *(uint16_u *)(((char *)((void *)v99)) + ((uint64_t)(uint32_t)v100 << 1) + 40));
    v102 = ((struct s_143cfb360_52 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (v102 == NULL) {
        v103 = 0;
    } else {
        v104 = v102->f0x10_32;
        v103 = v104 + (v104 == 0);
    }
    v105 = sub_14108d2a0(v103 | (((uint64_t)(uint16_t)v101 << 32) | ((uint64_t)*(uint16_u *)local_1f8 << 48)));
    v106 = *(uint32_u *)local_1c8;
    if (v106 >= 1) {
        v107 = (void *)v98->f0x30_64;
        v108 = ((uint64_t)(uint32_t)v106 << 6) + ((uint64_t)(uint32_t)v106 << 7);
        v109 = 0;
        do {
            v110 = ((char *)(v107)) + v109;
            if (*(uint32_u *)(((char *)(v110)) + 24) - 3 < 0xfffffffe) goto continue_b77;
            v111 = ((struct s_143cfb360_53 *)(*(ptr_u *)(((char *)(v110)) + 8)));
            if ((v111->f0x18_8 & 2) == 0) {
                v59 = v59 | ((uint32_t)v105 == v111->f0x30_32);
            }
        continue_b77:
            v109 = v109 + 192;
        } while (v108 != v109);
    }
    if (v58) {
        if ((v59 & 1) != 0) {
            return;
        }
    } else {
        if (((((uint8_t)(v2->f0xfa_8 - 7) < 2) | v59) & 1) != 0) {
            return;
        }
        if ((uint8_t)(*(uint8_t *)v6 - 7) < 2) {
            return;
        }
    }
    v112 = (struct s_143cfb360_54 *)a5;
    v113 = v112->f0x155_8;
    v114 = (v113 - 11 < 6) | ((v113 & 0xfffffffe) == 2);
    *(uint8_t *)local_1c8 = v114;
    if (v114 == 1) {
        v115 = ((uint64_t)(sub_144fa4da0(((struct class_146208640 *)(v112)))));
        if (v115 == local_1e0) {
            return;
        }
    }
    v116 = sub_144f8c2c0(((struct class_146208640 *)(v112)));
    if (v116 != 0) {
        if ((uint8_t)sub_145405fa0(((void *)(v116)), *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            return;
        }
    }
    v117 = (struct s_140c96c20_0 *)sub_1450da530(*(uint32_u *)v97);
    if (v117 != NULL) {
        if ((uint8_t)sub_140c96c20(v117, ((struct s_14002cd70_0 *)(v112))) != 0) {
            return;
        }
    }
    v118 = (struct s_143cfb360_36 *)a2->f0x30_64;
    v119 = a2->f0x0_32;
    *(uint64_u *)local_1f8 = v116;
    if (lshr32(v118->f0x8c_32, (uint32_t)(v119 != 0)) & 1) {
        v120 = 0xffff;
    } else {
        v120 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v119 << 1) + 240);
    }
    v121 = (struct s_1420603a0_3 *)a8;
    v122 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v119 << 3) + 32))), *(uint16_u *)(((char *)((void *)v118)) + ((uint64_t)(uint32_t)v119 << 1) + 40));
    v123 = (struct s_144e25a70_0 *)local_1e0;
    v124 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (v124 == NULL) {
        v125 = 0;
    } else {
        v126 = v124->f0x10_32;
        v125 = v126 + (v126 == 0);
    }
    v127 = sub_1420603a0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), v123, v125 | (((uint64_t)(uint16_t)v122 << 32) | ((uint64_t)v120 << 48)), v121);
    v128 = ((struct s_140703c50_48 *)(*(ptr_u *)local_1f8));
    if ((uint8_t)v127 != 0) {
        return;
    }
    if (v128 != NULL) {
        v129 = (struct s_143cfb360_57 *)sub_144dd7540(v128->f0x9c_32);
        if (v129 != NULL && v129->f0x898_64 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
            return;
        }
    }
    v130 = (struct s_143cfb360_58 *)sub_144f8c2c0(((struct class_146208640 *)(local_1e0)));
    if (v130 != NULL) {
        v131 = ((uint64_t)(sub_140233a50(*(uint64_u *)(v130->f0x20_64 + 96))));
        if (v131 != 0) {
            v132 = a1->f0x8_64 & 0xfffffffffffffff0;
            *(uint32_u *)local_1ec = (v131 & 0xffffffffffffff00) | *(uint8_t *)(v131 + 299);
            v133 = (struct s_143cfb360_60 *)sub_14515d910(*(uint32_u *)(v132 + 156));
            if (v133 == NULL) {
                local_1e8 = 0;
                goto L_b113;
            }
            v134 = v133->f0x94_32;
            if (v134 >= 1) {
                v135 = (void *)v133->f0x98_64;
                v136 = a5;
                v137 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v138 = 0;
                v139 = 0;
                do {
                    v140 = *(uint32_u *)(*(uint64_u *)(((char *)(v135)) + (v138 << 3)) + 280);
                    v141 = ((char *)(v137)) + ((uint32_t)(uint16_t)v140 << 4);
                    if (*(uint16_u *)(((char *)(v141)) + 8) != (uint16_t)(v140 >> 16)) {
                        v142 = 0;
                    } else {
                        v142 = *(uint64_u *)v141;
                    }
                    v138 = v138 + 1;
                    v143 = v139 | (v142 == v136);
                    v139 = v143;
                } while ((uint64_t)v134 != v138);
                if ((v143 & 1) != 0) {
                    local_1e8 = 0;
                    goto L_b113;
                }
            }
            v144 = *(uint8_t *)(v131 + 305);
            if (v144 != 0 || *(uint8_t *)(v131 + 306) == 1) {
                v145 = a5;
                v146 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v145 + 112), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                local_1e8 = (v145 & 0xffffffffffffff00) | ((as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.5f) | v144);
                goto L_b113;
            }
            local_1e8 = 0;
            goto L_b113;
        }
    }
    local_1e8 = 0;
    *(uint32_u *)local_1ec = 0;
    v131 = v120;
L_b113:
    if (*(uint8_t *)local_1c8 == 0) {
        v148 = (struct s_143cfb360_62 *)a5;
        if ((uint32_t)v148->f0x155_8 - 3 >= 2) {
            local_1e4 = 0;
            goto L_b135;
        }
    } else {
        v149 = (struct s_143cfb360_36 *)a2->f0x30_64;
        v150 = a2->f0x4_32;
        if (lshr32(v149->f0x8c_32, (uint32_t)(v150 != 0)) & 1) {
            v151 = 0xffff;
        } else {
            v151 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v150 << 1) + 240);
        }
        v152 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v150 << 3) + 32))), *(uint16_u *)(((char *)((void *)v149)) + ((uint64_t)(uint32_t)v150 << 1) + 40));
        v153 = ((struct s_140372780_37 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if (v153 == NULL) {
            v154 = 0;
        } else {
            v155 = v153->f0x10_32;
            v154 = v155 + (v155 == 0);
        }
        v148 = (struct s_143cfb360_62 *)a5;
        v156 = (uint16_t)sub_140193d70(v148, v154 | (((uint64_t)(uint16_t)v152 << 32) | ((uint64_t)v151 << 48)), 0);
        if (v156 != 0xffff) {
            v157 = (struct s_143cfb360_64 *)v148->f0x1a8_64;
            v158 = *(uint16_u *)(v157->f0x28_64 + ((uint32_t)((uint64_t)v156 * 5) << 4) + 72);
            if (v158 != -1) {
                if ((*(uint8_t *)(v157->f0x20_64 + (int64_t)v158 * 112) & 8) != 0) {
                    return;
                }
            }
        }
        if ((uint32_t)v148->f0x155_8 - 3 > 1) goto L_b127;
    }
    v159 = (struct s_143cfb360_62 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(v148)));
    v160 = ((uint8_t (*)(FD_ANYARGS))VCALL(v159, 22))(v159);
    if ((*(uint8_t *)local_1c8 | v160) != 1) {
        local_1e4 = 0;
        goto L_b135;
    }
    v148 = v160 == 0 ? v148 : v159;
L_b127:
    v161 = (struct s_143cfb360_65 *)v148->f0x170_64;
    if (v161 == NULL) {
        local_1e4 = 0;
    } else {
        v162 = v161->f0x4ac_32;
        v163 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v162 << 4);
        if (*(uint16_u *)(v163 + 8) != (uint16_t)(v162 >> 16)) {
            v164 = 0;
        } else {
            v164 = *(uint64_u *)v163;
        }
        local_1e4 = (v164 & 0xffffffffffffff00) | (uint8_t)(v164 == *(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56));
    }
    v148 = (struct s_143cfb360_62 *)a5;
L_b135:
    v165 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144f16df0(v165) == 0) {
        local_1d4 = 0;
    } else {
        local_1d4 = (uint32_t)sub_14208f180(((struct s_1400e7bc0_33 *)(sub_14515d910(v165))));
    }
    v166 = v148->f0x155_8;
    v167 = v166;
    v168 = (struct s_145275f20_0 *)v148->f0x8_64;
    *(uint64_u *)&local_1a8[24] = v148->f0xf8_64;
    *(uint8_t *)local_1c8 = *(uint8_t *)local_1c8 | ((v166 == 10) | (v166 == 13));
    v169 = sub_145275f20(v168);
    local_1f9 = v166;
    if (((uint8_t)v169 & 0x24) == 0) {
        v170 = (struct s_143cfb360_36 *)a2->f0x30_64;
        v171 = a2->f0x0_32;
        if (lshr32(v170->f0x8c_32, (uint32_t)(v171 != 0)) & 1) {
            v172 = 0xffff;
        } else {
            v172 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v171 << 1) + 240);
        }
        v173 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v171 << 3) + 32))), *(uint16_u *)(((char *)((void *)v170)) + ((uint64_t)(uint32_t)v171 << 1) + 40));
        v174 = ((struct s_140007c20_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
        if (v174 == NULL) {
            v175 = 0;
        } else {
            v176 = v174->f0x10_32;
            v175 = v176 + (v176 == 0);
        }
        *(ptr_u *)local_188 = v174;
        v177 = (struct s_140441670_0 *)a5;
        *(uint64_u *)&local_188[8] = v175 | (((uint64_t)(uint16_t)v173 << 32) | ((uint64_t)v172 << 48));
        *(uint16_u *)&local_188[16] = 257;
        v178 = sub_140441670(v177, 0xffffffff00000000, ((struct s_140004330_32 *)(local_188)));
        v167 = local_1f9;
        v179 = (struct s_143cfb360_66 *)local_1e0;
    } else {
        v178 = 0;
        v179 = (struct s_143cfb360_66 *)local_1e0;
    }
    v180 = *(uint8_t *)local_1c8;
    local_1ac = v178;
    v181 = v167 == 13;
    if ((v180 & (v181 | (uint8_t)v178)) != 1) {
        *(uint32_u *)local_1cc = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(a1)), local_188);
        *(uint32_u *)local_1cc = (uint32_t)sub_143cfd540(a2, v181, __noarg);
    }
    v182 = ((struct s_1415c8b60_38 *)(*(ptr_u *)local_1f8));
    if (v182 == NULL) {
        *(uint64_u *)local_1f8 = 0;
    } else {
        *(uint64_u *)local_1f8 = ((uint64_u)(sub_144dd11e0(v182->f0x9c_32)));
    }
    v183 = ((char *)((void *)v179)) + 96;
    v184 = *(uint128_t *)v183;
    v185 = ((char *)((void *)v179)) + 112;
    v186 = *(uint128_t *)v185;
    v187 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4));
    sub_144e43930(((struct s_14002cd70_0 *)(v179)), ((struct s_14016a100_0 *)(local_188)));
    v188 = (void *)v179->f0x20_64;
    if (v188 == NULL) {
        v189 = *(uint128_t *)(((char *)((void *)v179)) + 128);
        v190 = ((struct class_14667ad00 *)(*(ptr_u *)(v179->f0x8_64 + 32)));
        v191 = v190->f0x50_32;
        v192 = v190->f0x58_32;
        v193 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v189, v189, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v194 = v190->f0x54_32;
        v195 = v_fmuladd32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), *(uint128_u *)v185, v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), *(uint128_u *)v183, v_fmuladd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v179)) + 80), v_fmuladd32x4(v_shuffle64x2(v193, v193, 1, 3), 0x4200000042000000, v189))));
        local_148 = v195;
    } else {
        VCALL(v188, 34)(v188, &local_148, *(uint64_u *)local_188);
        v195 = local_148;
    }
    sub_144e40a00(((struct class_14653e240 *)(a1)), &local_108);
    v196 = v_shuffle32x4(v_fmul32x4(v184, local_108), 0, 0, 1, 2, 7);
    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    *(uint128_t *)local_1c8 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    sub_144e40a00(((struct class_14653e240 *)(a1)), &local_118);
    v198 = (struct s_145023c90_0 *)a2->f0x38_64;
    v199 = v_fmul32x4(v184, local_118);
    v200 = a2->f0x0_32;
    *(uint128_t *)&local_188[32] = v186;
    v201 = *(uint128_t *)(((char *)((void *)v198)) + 64);
    if (v200 != 0) {
        v201 = v201 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v202 = *(uint128_t *)(((char *)((void *)v179)) + 128);
    v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v204 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v203, v203, 1, 3)), 0x4200000042000000, v_fneg32x4(v202)), *(uint128_u *)(((char *)((void *)v198)) + ((int64_t)v200 << 4)));
    class_1462e6510__vf70((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0), local_188);
    v205 = v_shuffle32x4(v199, 0, 0, 1, 2, 7);
    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
    v208 = v_shuffle32x4(v_fmul32x4(v204, v184), 0, 0, 1, 2, 7);
    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)*(uint128_t *)local_1c8) > -0.01f)) {
        v211 = v_fcmp_olt32x4(v207, 0x3c23d70a) & v_fcmp_olt32x4(v210, (uint128_t)as_u32(*(float_u *)&local_188[4] * 0.05f));
    } else if (as_f32((uint32_t)v210) > *(float_u *)&local_188[20] * 0.05f) {
        v211 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        v211 = v_fcmp_olt32x4(v207, 0x3c23d70a) & v_fcmp_olt32x4(v210, (uint128_t)as_u32(*(float_u *)&local_188[4] * 0.05f));
    }
    v212 = (struct s_143cfb360_36 *)a2->f0x30_64;
    v213 = a2->f0x0_32;
    *(uint128_t *)&local_188[48] = v207;
    local_1b0 = v211;
    if (lshr32(v212->f0x8c_32, (uint32_t)(v213 != 0)) & 1) {
        v214 = 0xffff;
    } else {
        v214 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v213 << 1) + 240);
    }
    v215 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v213 << 3) + 32))), *(uint16_u *)(((char *)((void *)v212)) + ((uint64_t)(uint32_t)v213 << 1) + 40));
    v216 = ((struct s_140703c50_48 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (v216 == NULL) {
        v217 = 0;
    } else {
        v218 = v216->f0x10_32;
        v217 = v218 + (v218 == 0);
    }
    v219 = (uint16_t)sub_140193d70(v179, v217 | (((uint64_t)(uint16_t)v215 << 32) | ((uint64_t)v214 << 48)), 1);
    if (v219 == 0xffff) {
        v220 = 0;
    } else {
        v221 = (struct s_143cfb360_72 *)v179->f0x1a8_64;
        v222 = *(uint16_u *)(v221->f0x28_64 + ((uint32_t)((uint64_t)v219 * 5) << 4) + 72);
        if (v222 == -1) {
            v220 = 0;
        } else {
            v220 = *(uint32_u *)(v221->f0x20_64 + (int64_t)v222 * 112 + 8);
        }
    }
    v223 = sub_14010a630(v179, v220);
    v224 = (struct s_145023c90_0 *)a2->f0x38_64;
    v225 = a2->f0x0_32;
    local_1d0 = v223;
    v226 = *(uint128_t *)(((char *)((void *)v224)) + 64);
    if (v225 != 0) {
        v226 = v226 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v227 = a1->f0x8_64;
    v228 = v_shuffle64x2(v226, v226, 1, 2);
    if (((uint8_t)local_1e8 | ((uint8_t)*(uint32_u *)local_1ec | *(uint8_t *)local_1cc)) != 1) {
        v229 = (struct s_143cfb360_78 *)sub_14515d910(*(uint32_u *)v97);
        if (v229 == NULL) {
            v230 = 0;
        } else {
            v231 = v229->f0x94_32;
            if (v231 < 1) {
                v230 = 1;
            } else {
                v232 = (void *)v229->f0x98_64;
                v233 = 0;
                v230 = 1;
                do {
                    v234 = ((struct s_143cfb360_79 *)(*(ptr_u *)(((char *)(v232)) + (v233 << 3))));
                    if (v234->f0xa0_32 == 0 || v234->f0x13c_8 == 0) {
                        v230 = 0;
                    }
                    v233 = v233 + 1;
                } while ((uint64_t)v231 != v233);
            }
        }
        if (__builtin_expect(!!(((uint8_t)local_1ac | v5) != 1), 1)) {
            return;
        }
        a1->f0x4d1_8 = a1->f0x4d1_8 | 0x40;
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v227,   &v235);
        sub_144e43930(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32))), ((struct s_14016a100_0 *)(&local_130)));
        v236 = *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
        v237 = VCALL(v236, 7)(v236, local_130, 0, 0, 0);
        v238 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v235)), insert128(v237, as_u32(as_f32((uint32_t)v237) / as_f32((uint32_t)v235)), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
        v239 = f32_fma(as_f32((uint32_t)v228 & 0x7fffffff), -40.00004f, 38.400036f);
        v240 = as_f32((uint32_t)(~insert128(0xc220000a, (uint32_t)-(int32_t)(v239 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v239)), 0, 32)));
        if (((v5 ^ 1) | ((uint64_t)v2 == a7)) != 0) {
            if ((v5 | local_1fa | ((local_1f9 == 9) | (uint8_t)((*(uint32_u *)&local_1a8[24] >> 16) & 1))) != 0) {
                return;
            }
            v241 = (v230 & 1) != 0;
            if (v241) {
                v242 = 0.2f;
            } else {
                v242 = 0.5f;
            }
            v243 = f32_fma(as_f32((uint32_t)v238), 1.5384616f, -2.0769231f);
            v244 = f32_min_x86(1.0f, v243);
            v245 = v243 < 0.0f;
            if (v241) {
                v246 = -0.2f;
            } else {
                v246 = -0.3f;
            }
            sub_14208f230(a2, v240 * 45.0f * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)v245 & as_u32(v244)), v246, v242));
        } else {
            v247 = f32_unordered(as_f32((uint32_t)v235), as_f32((uint32_t)v237));
            if (!(as_f32((uint32_t)v235) > as_f32((uint32_t)v237))) {
                if (f32_lessgreater(as_f32((uint32_t)v235), as_f32((uint32_t)v237)) || v247) goto L_b217;
                v248 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(local_1e0 + 112)), 0, 0, 1, 2, 7);
                v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                v250 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(a5 + 112)), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                if ((!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7)))) | local_1fa) != 0) goto L_b217;
            } else if (local_1fa != 0) goto L_b217;
            v252 = f32_fma(as_f32((uint32_t)v238), 3.3333333f, -0.6666667f);
            sub_14208f230(a2, v240 * 70.0f * as_f32((uint32_t)v_select32x4(insert128(0x40555555, (uint32_t)-(int32_t)(v252 < 0.0f), 0, 32), u128(0x3f9ae1483f9ae148, 0x3f9ae1483f9ae148), insert128(0xbe570a40, as_u32(f32_fma(f32_min_x86(1.0f, v252), -0.21000004f, 1.21f)), 0, 32))));
        L_b217:
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + 56) + 342) != 1 || v18 || *(uint8_t *)v6 > 6) {
                return;
            }
            if ((~a1->f0x4d1_8 & 0xc) == 0) {
                return;
            }
            v253 = (struct s_145023c90_0 *)a2->f0x38_64;
            v254 = *(uint128_t *)(((char *)((void *)v253)) + 64);
            if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
                v254 = v254 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v255 = *(uint128_u *)(((char *)((void *)a2)) + 32);
            v256 = (struct s_143cfb360_36 *)a2->f0x30_64;
            *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)v253)) + 16);
            local_f8 = *(uint128_t *)v253;
            *(uint128_u *)local_218 = v255;
            sub_141669ed0(&local_128, &local_f8, local_1a8, v256, *(uint64_u *)local_218, __unset(stack_30));
            v257 = a1->f0x4d1_8;
            v258 = v257;
            v259 = v_shuffle32x4(v_fmul32x4(v254, local_128), 0, 0, 1, 2, 7);
            v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
            v261 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7)), v254);
            if ((v257 & 4) == 0 && (v262 = v_shuffle32x4(v_fmul32x4(v261, *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64)), 0, 0, 1, 2, 7), v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7)), v264 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))), f32_max_x86(as_f32(as_u32(v264) ^ 0x80000000), v264) > 1.0f)) {
                v265 = v257 | 4;
                a1->f0x4d1_8 = v265;
                v258 = v265;
            }
            if ((v258 & 8) == 0) {
                v266 = v_shuffle32x4(v_fmul32x4(v261, *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80)), 0, 0, 1, 2, 7);
                v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                if (f32_max_x86(as_f32((uint32_t)(v268 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v268)) > 1.0f) {
                    a1->f0x4d1_8 = v258 | 8;
                }
            }
        }
    } else {
        v269 = ((struct s_143cfb360_74 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)((v227 & 0xfffffffffffffff0) + 32) + 248)));
        v270 = v269->f0xc2_16;
        v271 = v269->f0xc4_16;
        sub_144e43930(((struct s_14002cd70_0 *)(v179)), ((struct s_14016a100_0 *)(local_1a8)));
        v272 = VCALL(v179, 7)(v179, *(uint64_u *)local_1a8, 1, 0, 0);
        v273 = (struct s_143cfb360_75 *)a5;
        sub_144e43930(v273, ((struct s_14016a100_0 *)(local_1a8)));
        v274 = VCALL(v273, 7)(v273, *(uint64_u *)local_1a8, 0, 0, 0);
        if (((uint8_t)local_1b0 & (0.9612617f > as_f32((uint32_t)v228))) != 1 || (a1->f0x584_8 & 4) == 0) {
            v275 = v_fsub32x4(v187, v195);
            v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
            v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
            v279 = rsqrtps(v278);
            v280 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v278), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v279, v279), v278), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v279, v279), v275), v184), *(uint128_u *)&local_188[32]), 0, 0, 1, 2, 7);
            v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7)))) {
                v282 = v_shuffle32x4(v_fmul32x4(v201, v184), 0, 0, 1, 2, 7);
                v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                if (((as_f32((uint32_t)*(uint128_t *)local_1c8) > -0.01f && as_f32((uint32_t)v284) > 0.0f && local_1d0 == (uint32_t)v271) || (0.01f > *(float_u *)&local_188[48] && 0.0f > as_f32((uint32_t)v284) && local_1d0 == (uint32_t)v270)) && (a1->f0x584_8 & 4) != 0) {
                    a1->f0x4d1_8 = a1->f0x4d1_8 | 0x20;
                    v285 = (void *)a9;
                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                    a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
                    a2->f0x38_64 = 0;
                    *(uint8_t *)v285 = 1;
                    return;
                }
                if (as_f32((uint32_t)v228) >= 0.94f && (a1->f0x584_8 & 4) != 0) {
                    a1->f0x4d1_8 = a1->f0x4d1_8 | 0x20;
                    if (((uint8_t)local_1e4 | (((uint8_t)local_1d4 ^ 1) | local_1fa | (*(uint64_u *)local_1f8 == 0))) != 0) {
                        return;
                    }
                    v286 = *(uint64_u *)local_1f8 + 548;
                    *(uint8_t *)v286 = *(uint8_t *)v286 | 0x10;
                    return;
                }
            }
            if (*(uint64_u *)local_1f8 != 0) {
                v287 = *(uint8_t *)(*(uint64_u *)local_1f8 + 548);
                if ((((v287 & 0x30) == 0) | local_1fa) == 0 && ((uint8_t)local_1e4 | ((a1->f0x584_8 & 4) == 0)) == 0) {
                    *(uint8_t *)(*(uint64_u *)local_1f8 + 548) = v287 | 0x10;
                }
            }
        } else {
            a1->f0x4d1_8 = a1->f0x4d1_8 | 0x20;
            if (local_1fa != 0) {
                return;
            }
            v288 = f32_min_x86(1.0f, f32_max_x86(0.0f, as_f32((uint32_t)v272) / as_f32((uint32_t)v274) + -2.0f) * 0.020833334f);
            sub_14208f230(a2, f32_fma(v288, 40.0f, 45.0f));
            if (local_1f9 != 13) {
                v289 = (struct s_145023c90_0 *)a2->f0x38_64;
                v290 = a2->f0x0_32;
                v291 = *(uint128_t *)(a5 + 128);
                v292 = (void *)local_1e0;
                v293 = insert128(0x3f800000, as_u32(v288 * 0.17453292f), 0, 32);
                v294 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v291, v291, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v295 = *(uint128_t *)(((char *)(v292)) + 128);
                v296 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v295, v295, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v297 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v294, v294, 1, 3), v291), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v296, v296, 1, 3), v_fneg32x4(v295))), *(uint128_u *)(((char *)(v292)) + 80)), 0, 0, 1, 2, 7);
                v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                v300 = *(uint128_t *)(((char *)((void *)v289)) + 64);
                if (__builtin_expect(!!(v290 != 0), 0)) {
                    v300 = v300 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v301 = as_f32((uint32_t)v_select32x4(insert128(v299, (uint32_t)-(int32_t)(as_f32((uint32_t)v299) < 0.0f), 0, 32), v293, insert128(0x3e32b8c2, as_u32(f32_fma(-v288, 0.17453292f, -0.0f)), 0, 32)));
                v302 = (uint128_t)as_u32(v301 * 0.31830987f);
                v303 = v_shuffle32x4(v302, v302, 0, 0, 0, 0);
                v304 = (uint128_t)as_u32(v301 * 0.5f);
                v305 = (v303 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v306 = v_ftosi_rtz32x4(v_fadd32x4(v303, v305));
                v307 = v_sitof32x4(v306);
                v308 = v_fmuladd32x4(v307, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v307, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v304, v304, 0, 0, 0, 0)));
                v309 = v_fmul32x4(v308, v308);
                v310 = v_fmuladd32x4(v309, v_fmuladd32x4(v309, v_fmuladd32x4(v309, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v311 = v_fmuladd32x4(v_fmul32x4(v309, v308), v_fmuladd32x4(v309, v_fmuladd32x4(v309, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v308);
                v312 = v306 & u128(0x100000001, 0x100000001);
                v313 = v_select32x4(v_eq32x4(v312, 0), v311, v310);
                v314 = v_select32x4(v_sub32x4(0, v312), v311, v310);
                v315 = v_select32x4(v_eq32x4(v_sub32x4(v306, v_eq32x4(v305, v305)) & u128(0x200000002, 0x200000002), 0), v314, v314 ^ u128(0x8000000080000000, 0x8000000080000000));
                v316 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v306 & u128(0x200000002, 0x200000002), 0), v313, v313 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_188[32]), v315, 0, 1, 2, 7);
                v317 = v_shuffle32x4(v316, v316, 1, 2, 4, 7);
                v318 = v_fneg32x4(v_shuffle32x4(v316, v316, 2, 0, 5, 7));
                v319 = v_fmuladd32x4(v318, v_shuffle32x4(v300, v300, 1, 2, 4, 7), v_fmul32x4(v317, v_shuffle32x4(v300, v300, 2, 0, 5, 7)));
                v320 = v_fadd32x4(v319, v319);
                *(uint128_t *)local_1a8 = v_fadd32x4(v_fmuladd32x4(v320, v_shuffle32x4(v315, v315, 3, 3, 7, 7), v300), v_fmuladd32x4(v318, v_shuffle32x4(v320, v320, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v320, v320, 2, 0, 5, 7), v317)));
                sub_140874dd0(v289, v290, local_1a8);
            }
        }
    }
    return;
}

void sub_143cfcd20(struct s_143cfcd20_0 *a1, struct s_143cfcd20_1 *a2)
{
    struct s_143cfcd20_32 *v1;
    struct s_143cfcd20_33 *v2;
    uint8_t v3, v11, v46, v65, v66, v67;
    struct s_143cfcd20_34 *v4, *v6;
    struct s_143cfcd20_35 *v5;
    uint64_t v7;
    int32_t v8, v58, v59;
    uint32_t v9, v20;
    struct s_143cfcd20_38 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v51, v52, v53, v54, v55, v56, v57;
    float v18, v47, v48;
    struct s_145023c90_0 *v19;
    bool v38, v45, v49, v50;
    struct s_143cfcd20_37 *v60;
    int64_t v61, v62, v63;
    struct s_143cfcd20_36 *v64;
    struct s_143cfcd20_40 *v68;
    struct s_143cfcd20_39 *v69;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = (struct s_143cfcd20_32 *)sub_14113c280(a1->f0x9c_32);
    v2 = ((struct s_143cfcd20_33 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    v3 = v2->f0x154_8;
    v4 = (struct s_143cfcd20_34 *)v2->f0x48_64;
    sub_145464ab0(a2);
    v5 = (struct s_143cfcd20_35 *)a2->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (v3 & 1) == 0 ? NULL : v4;
    v7 = a2->f0x8_32;
    v8 = a2->f0xc_32;
    for (;;) {
        if ((int32_t)v7 < v8) {
            if (v6 != NULL) {
                for (;;) {
                    if (v6->f0x30_8 == 2 && (uint8_t)(v6->f0xfa_8 - 13) <= 1) {
                        v9 = v6->f0xe8_32 & 0x380000;
                        v10 = (struct s_143cfcd20_38 *)sub_140830a60(a1->f0x9c_32);
                        if (__builtin_expect(!!(v10 != NULL && v1 != NULL && v10->f0x14_32 != 7), 1)) {
                            v11 = v1->f0x3c_8 | 4;
                            v1->f0x3c_8 = v11;
                            v12 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v14 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v16 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v15, v15, 1, 3), v_fneg32x4(v14))), *(uint128_u *)(((char *)((void *)v6)) + 64)), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                            v1->f0x3c_8 = (v11 & 0xf7) | ((uint8_t)(v9 == 0x180000 ? (uint32_t)(0.0f > v18) : (uint32_t)(v18 >= 0.0f)) << 3);
                        }
                        v19 = (struct s_145023c90_0 *)a2->f0x38_64;
                        v20 = a2->f0x0_32;
                        v21 = *(uint128_t *)(((char *)((void *)v19)) + 64);
                        if (v20 != 0) {
                            v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v22 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                        v23 = *(uint128_t *)(((char *)((void *)v6)) + 80);
                        v24 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
                        v25 = v_shuffle32x4(v_fmul32x4(v23, v21), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(0, v25, 0, 2, 4, 6), v_shuffle32x4(0, v25, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = rsqrtps(v31);
                        v33 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmul32x4(v28, 0x3f80000000000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v35) > -1.0f)) {
                            v7 = v9;
                        } else {
                            v36 = acosf(v35);
                            if (!(as_f32((uint32_t)v35) >= 0.0f)) {
                                v7 = v9;
                            } else if (((uint8_t)(v_fcmp_uge32x4(v35, 0x3f800000) | v_fcmp_olt32x4(v36, 0x3f490fdb)) & 1) == 0) {
                                v7 = v9;
                            } else {
                                v37 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                v38 = v9 == 0x180000;
                                v39 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                v40 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                                v41 = v_shuffle32x4(v_fmul32x4(v21, v40), 0, 0, 1, 2, 7);
                                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                v44 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v43, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0, 4, 1, 5);
                                v45 = !(0.5f > as_f32((uint32_t)v43));
                                if (!v45) {
                                    v44 = v_shuffle32x4(v44, 0x3f000000, 0, 1, 4, 3);
                                }
                                if (v1 == NULL) {
                                    v46 = 0;
                                } else {
                                    v46 = (v1->f0x3c_8 & 8) >> 3;
                                }
                                v47 = *(float_u *)(g_1461782d0 + ((uint64_t)v38 << 2));
                                v48 = as_f32((uint32_t)v44 ^ 0x80000000);
                                v49 = v48 > as_f32((uint32_t)v44);
                                v50 = !(as_f32((uint32_t)v44) > v48);
                                if (__builtin_expect(!!(!(v47 > f32_max_x86(v48, as_f32((uint32_t)v44)))), 1)) {
                                    if ((v49 & v46) == 0 && (v50 | v46) != 0) {
                                        if (v45) {
                                            v7 = v9;
                                            goto L_b35;
                                        }
                                        v51 = (uint32_t)v44;
                                        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                                        goto L_b34;
                                    }
                                }
                                if (v46 == 0) {
                                    v47 = as_f32(as_u32(v47) ^ 0x80000000);
                                }
                                v52 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
                            L_b34:
                                v53 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v40, v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v23, v_fmul32x4(v22, v52)));
                                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v57 = rsqrtps(v56);
                                local_f8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), v21);
                                sub_140874dd0(v19, v20, &local_f8);
                                v7 = v9;
                            }
                        }
                    }
                L_b35:
                    v58 = a2->f0x8_32;
                    v59 = v58 + 1;
                    a2->f0x8_32 = v59;
                    v5 = (struct s_143cfcd20_35 *)a2->f0x30_64;
                    if (v59 >= (int32_t)a2->f0xc_32) break;
                    v60 = (struct s_143cfcd20_37 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v5)) + ((int64_t)v58 << 1) + 114) * v60->f0x14_32 + v60->f0x8_64;
                }
            } else {
                local_100 = (uint64_t)a1;
                v62 = (int32_t)v7;
                v61 = v8;
                v7 = (uint32_t)v7 + 1;
                do {
                    v63 = v62 + 1;
                    a2->f0x8_32 = v7;
                    if (v63 < v61) {
                        v64 = (struct s_143cfcd20_36 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v5)) + (v62 << 1) + 114) * v64->f0x14_32 + v64->f0x8_64;
                    }
                    v7 = (uint32_t)v7 + 1;
                    v62 = v63;
                } while (v62 < v61);
                a1 = (struct s_143cfcd20_0 *)local_100;
            }
            if (v5 == NULL) {
                return;
            }
        }
        v5 = (struct s_143cfcd20_35 *)v5->f0x20_64;
        a2->f0x30_64 = (uint64_t)v5;
        if (v5 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v65 = v5->f0x8b_8;
        a2->f0xc_32 = v65;
        if (v65 == 0) {
            v5 = (struct s_143cfcd20_35 *)v5->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v5 == NULL) goto break_143cfd222;
                    v66 = v5->f0x8b_8;
                    v7 = (v7 & 0xffffffffffffff00) | v66;
                    if (v66 != 0) break;
                    v5 = (struct s_143cfcd20_35 *)v5->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v5 == NULL) goto break_143cfd222;
                    v67 = v5->f0x8b_8;
                    v7 = (v7 & 0xffffffffffffff00) | v67;
                    if (v67 != 0 && v5->f0x4c_8 != 1) break;
                    v5 = (struct s_143cfcd20_35 *)v5->f0x20_64;
                }
            }
            v68 = (struct s_143cfcd20_40 *)sub_145165400();
            a2->f0x38_64 = v5->f0x70_16 * v68->f0x14_32 + v68->f0x8_64;
            a2->f0xc_32 = (uint8_t)v7;
            a2->f0x30_64 = (uint64_t)v5;
            v8 = (uint8_t)v7;
            v7 = 0;
        } else {
            v69 = (struct s_143cfcd20_39 *)sub_145165400();
            a2->f0x38_64 = v5->f0x70_16 * v69->f0x14_32 + v69->f0x8_64;
            v7 = 0;
            v8 = v65;
        }
    }
break_143cfd222:
    a2->f0x8_32 = v65;
    a2->f0x30_64 = 0;
    return;
}

void sub_143cfd290(struct s_143cfd290_0 *a1, struct s_143cfd290_1 *a2)
{
    uint64_t r12;
    uint128_t xmm6;
    struct s_143cfd290_32 *v1;
    uint8_t v2, v4, v8, v24, v25, v26;
    uint16_t v3, v14;
    uint64_t v5, v15, v20;
    struct s_143cfd290_33 *v6;
    struct s_143cfd290_34 *v7, *v11;
    int32_t v9, v10, v12, v21, v22;
    struct s_143cfd290_35 *v13;
    struct s_143cfd290_37 *v16;
    uint32_t v17, v18;
    uint128_t v19;
    struct s_143cfd290_38 *v23;
    struct s_143cfd290_40 *v27;
    struct s_143cfd290_39 *v28;
    uint8_t local_68[24];

    v1 = (struct s_143cfd290_32 *)sub_1454c0f00(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 != 0;
    }
    v3 = v1->f0x26_16;
    if (__builtin_expect(!!((uint8_t)sub_14113ca50(v1->f0x22_16, v3) != 0), 0)) {
        v4 = 0;
    } else if ((uint8_t)sub_143bfc990(v1) == 0) {
        v4 = (v1->f0x3c_8 & 2) == 0;
    } else {
        v4 = 0;
    }
    v5 = VCALL(a1, 107)(a1, v3);
    v6 = (struct s_143cfd290_33 *)sub_144e2a320(a1->f0x9c_32);
    sub_145464ab0(a2);
    v7 = (struct s_143cfd290_34 *)a2->f0x30_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2 & (v4 | (uint8_t)v5);
    v9 = a2->f0x8_32;
    v10 = a2->f0xc_32;
    for (;;) {
        if (v9 < v10) {
            for (;;) {
                v12 = a2->f0x4_32;
                v11 = (struct s_143cfd290_34 *)a2->f0x30_64;
                v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v12 << 3) + 32)));
                if (lshr32(v11->f0x8c_32, (uint32_t)(v12 != 0)) & 1) {
                    v14 = 0xffff;
                } else {
                    v14 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v12 << 1) + 240);
                }
                v15 = sub_1401c0010(v13, *(uint16_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v12 << 1) + 40));
                v16 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v18 = v16->f0x10_32;
                    v17 = v18 + (v18 == 0);
                }
                if ((v13->f0xf8_8 & 4) != 0) {
                    v19 = *(uint128_u *)&g_14ab440c8;
                    *(uint64_u *)&local_68[16] = *(uint64_u *)&g_14ab440d8;
                    *(uint128_t *)local_68 = v19;
                    if ((uint8_t)sub_140441670(v13, v17 | (((uint64_t)(uint16_t)v15 << 32) | ((uint64_t)v14 << 48)), ((struct s_140004330_32 *)(local_68))) == 0) {
                        if (v8 == 0) {
                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                            a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(xmm6, xmm6));
                            a2->f0x38_64 = 0;
                        } else {
                            v20 = a2->f0x38_64 + 12;
                            *(float_u *)v20 = f32_min_x86(v6->f0x1c8_f32, *(float_u *)v20);
                        }
                    }
                }
                v21 = a2->f0x8_32;
                v22 = v21 + 1;
                a2->f0x8_32 = v22;
                v7 = (struct s_143cfd290_34 *)a2->f0x30_64;
                if (v22 >= (int32_t)a2->f0xc_32) break;
                v23 = (struct s_143cfd290_38 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v7)) + ((int64_t)v21 << 1) + 114) * v23->f0x14_32 + v23->f0x8_64;
                v10 = v21;
            }
            if (v7 == NULL) {
                return;
            }
        }
        v7 = (struct s_143cfd290_34 *)v7->f0x20_64;
        a2->f0x30_64 = (uint64_t)v7;
        if (v7 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v24 = v7->f0x8b_8;
        a2->f0xc_32 = v24;
        if (v24 == 0) {
            v7 = (struct s_143cfd290_34 *)v7->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v7 == NULL) goto break_143cfd511;
                    v25 = v7->f0x8b_8;
                    r12 = (r12 & 0xffffffffffffff00) | v25;
                    if (v25 != 0) break;
                    v7 = (struct s_143cfd290_34 *)v7->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v7 == NULL) goto break_143cfd511;
                    v26 = v7->f0x8b_8;
                    r12 = (r12 & 0xffffffffffffff00) | v26;
                    if (v26 != 0 && v7->f0x4c_8 != 1) break;
                    v7 = (struct s_143cfd290_34 *)v7->f0x20_64;
                }
            }
            v27 = (struct s_143cfd290_40 *)sub_145165400();
            a2->f0x38_64 = v7->f0x70_16 * v27->f0x14_32 + v27->f0x8_64;
            a2->f0xc_32 = (uint8_t)r12;
            a2->f0x30_64 = (uint64_t)v7;
            v9 = 0;
            v10 = (uint8_t)r12;
        } else {
            v28 = (struct s_143cfd290_39 *)sub_145165400();
            a2->f0x38_64 = v7->f0x70_16 * v28->f0x14_32 + v28->f0x8_64;
            v9 = 0;
            v10 = v24;
        }
    }
break_143cfd511:
    a2->f0x8_32 = v24;
    a2->f0x30_64 = 0;
    return;
}

uint64_t sub_143cfd540(struct s_143cfd540_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rbp;
    struct s_143cfd540_32 *v1;
    struct s_143cfd540_33 *v2;
    uint64_t v3, v8, v16, v27;
    uint128_t v4, v5, v19, v21, v22, v23, v24, v25;
    uint32_t v6;
    struct s_143cfd540_34 *v7;
    struct s_143cfd540_35 *v9;
    struct s_143cfd540_37 *v10;
    int16_t v11, v12, v15;
    struct s_143cfd540_38 *v13;
    struct s_143cfd540_40 *v14;
    float v17;
    void *v18, *v20;
    int8_t v26;
    uint8_t local_68[8];
    uint8_t local_60[6];

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x0_32 << 3) + 32)));
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x4_32 << 3) + 32)));
    sub_144e43930(v1, ((struct s_14016a100_0 *)(local_68)));
    v3 = (rbp & 0xffffffffffffff00) | 1;
    v4 = VCALL(v1, 7)(v1, *(uint64_u *)local_68, 1, 0, 0);
    sub_144e43930(v2, ((struct s_14016a100_0 *)(local_68)));
    v5 = VCALL(v2, 7)(v2, *(uint64_u *)local_68, 0, 0, 0);
    sub_144e43940(((struct s_14016a100_0 *)(local_68)), v2);
    v6 = *(uint32_u *)local_68;
    v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v8 = v7->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v8 + 8) == (uint16_t)(v6 >> 16)) {
        v9 = ((struct s_143cfd540_35 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            v10 = ((struct s_140039400_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            if (v10 != NULL) {
                if (v10->f0x10_8 == 6) {
                    v11 = *(uint16_u *)&local_68[4];
                    if (v11 != 0xfffe) {
                        v12 = (uint16_t)sub_1403dc2f0(v9, v11);
                        if (v12 == 0xffff || v12 >= v10->f0x9a_16 || *(uint64_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3)) == 0) goto L_b13;
                        v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    }
                }
                sub_144e43940(((struct s_14016a100_0 *)(local_60)), v2);
                v13 = ((struct s_143cfd540_38 *)(*(ptr_u *)(v7->f0x28_64 + ((uint32_t)*(uint16_u *)local_60 << 4))));
                v14 = ((struct s_143cfd540_40 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
                if (v14->f0x10_8 == 6) {
                    v15 = *(uint16_u *)&local_60[4];
                    if (v15 != 0xfffe) {
                        v16 = ((uint64_t)(sub_1403dc2f0(v13, v15)));
                        v14 = ((struct s_143cfd540_40 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)(uint16_t)v16 << 3))));
                    }
                }
                v3 = (rbp & 0xffffffffffffff00) | (uint8_t)(1.0f > v14->f0x6c_f32);
            }
        }
    }
L_b13:
    v17 = as_f32((uint32_t)v4) / as_f32((uint32_t)v5);
    v18 = *(ptr_u *)(v1->f0x8_64 + 32);
    v19 = v_fsub32x4(*(uint128_t *)(((char *)(v18)) + 32), *(uint128_u *)(((char *)(v18)) + 48));
    v20 = *(ptr_u *)(v2->f0x8_64 + 32);
    v21 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + 32), *(uint128_u *)(((char *)(v20)) + 48));
    if (as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) * 0.5f >= as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2))) {
        v22 = insert128(v19, as_u32(as_f32((uint32_t)v19) + 0.5f), 0, 32);
        v23 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
        v24 = insert128(v23, as_u32(f32_fma(as_f32((uint32_t)v23), 0.35f, 0.5f)), 0, 32);
        v25 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        v26 = ((uint32_t)v_fcmp_ole32x4(v25, v22) | (uint32_t)v_fcmp_ole32x4(v25, v24)) & ((uint32_t)v_fcmp_ole32x4(v21, v22) | (uint32_t)v_fcmp_ole32x4(v21, v24));
    } else {
        v26 = 0;
    }
    if (__builtin_expect(!!(v17 >= 2.0f), 0)) {
        v27 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | a2 | v26);
    } else {
        v27 = 0;
    }
    return (uint32_t)((v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 1));
}

uint64_t sub_143cfd770(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143cfd770_32 *v2;

    if (a1 >= 1) {
        v1 = 0;
        do {
            v2 = ((struct s_1405ef4c0_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
            if ((uint32_t)(int16_t)v2->f0x11a0_16 == a3) {
                return (uint64_t)v2;
            }
            v1 = v1 + 1;
        } while ((uint32_t)a1 != v1);
    }
    return 0;
}

float sub_143cfd7a0(uint64_t a1, struct s_143cfd7a0_1 *a2)
{
    return as_f32(a2->f0x68_32);
}

int32_t sub_143cfd7b0(void *a1, struct s_143cfd7b0_1 *a2, struct s_144e06070_0 *a3, struct s_143cfd7b0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    float v1, v2, v3, v28, v29, v30, v31, v32, v34, v35, v36, v37, v40;
    uint8_t v4, v5, v17;
    uint128_t v6, v11, v13, v14, v15, v16, v23, v24, v25, v26, v27, v38;
    struct s_143cfd7b0_32 *v7;
    uint32_t v8;
    struct s_143cfd7b0_33 *v9;
    uint64_t v10, v12, v18, v20, v22, v33, v39;
    struct s_143cfd7b0_34 *v19;
    uint32_t v21;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = as_f32(a7);
    v4 = a10;
    v5 = a9;
    if (__builtin_expect(!!(a8 == 0 && v5 == 0 && v4 == 0), 1)) {
        return 0;
    }
    v6 = *(uint128_t *)(((char *)(a1)) + 112);
    v7 = (struct s_143cfd7b0_32 *)a4->f0x30_64;
    v8 = a4->f0x0_32;
    v10 = (int64_t)v8 << 4;
    v9 = (struct s_143cfd7b0_33 *)a4->f0x38_64;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (lshr32(v7->f0x8c_32, (uint32_t)(v8 != 0)) & 1) {
        v12 = 0xffff000000000000;
    } else {
        v12 = (uint64_t)*(uint16_u *)(((char *)((void *)v9)) + ((int64_t)v8 << 1) + 240) << 48;
    }
    v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)(((char *)((void *)v9)) + v10));
    v14 = *(uint128_t *)(((char *)(a1)) + 64);
    v15 = *(uint128_t *)(((char *)(a1)) + 80);
    v16 = *(uint128_t *)(((char *)(a1)) + 96);
    v17 = a2->f0x668_8;
    v18 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v8 << 3) + 32))), *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v8 << 1) + 40));
    v19 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32)));
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = v19->f0x10_32;
        v20 = v21 + (v21 == 0);
    }
    v22 = sub_14108d2a0(((uint64_t)(uint16_t)v18 << 32) | (v20 | v12));
    if ((uint32_t)sub_14061ac70(((struct s_14061ac70_0 *)(a2)), (uint32_t)v22, a3, 0) == -1) {
        return 0;
    }
    v23 = v_shuffle32x4(v14, v16, 0, 4, 1, 5);
    v24 = (uint32_t)v13;
    v25 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v25, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v25, 0, 4, 1, 5))));
    v27 = v_shuffle64x2(v26, v26, 1, 2);
    v28 = (as_f32((uint32_t)v27) - v2) * 4.0f;
    v29 = v28 + -4.0f;
    v30 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v29), 0, 32) & insert128(0x40a00000, as_u32(5.0f - v28), 0, 32)));
    v31 = *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(v30 > 0.95f), 1)) {
        v32 = v1 * 0.5f;
        if (v32 > 0.95f && v31 + v31 > v3) goto L_143cfd9b8;
        if (__builtin_expect(!!(0.95f > v32 && (v17 & 0x20) != 0), 1)) {
            v33 = a4->f0x30_64 + 140;
            *(uint16_u *)v33 = *(uint16_u *)v33 & 0xfffb;
            return 0;
        }
    }
    if (!(v30 > 0.0f)) {
        return 0;
    }
    v34 = v3 * 0.4f;
    v35 = v1 + -1.0f;
    v36 = v34 + -1.0f;
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v36), 0, 32) & insert128(0x40000000, as_u32(2.0f - v34), 0, 32))) * as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35))) * v30;
    if (!((double)v37 > 0.95)) {
        if (v37 > 0.5f) {
            v33 = a4->f0x30_64 + 140;
            *(uint16_u *)v33 = *(uint16_u *)v33 & 0xfffb;
            return 0;
        }
        v38 = exp2f(v31 * -10.0f);
        v39 = a4->f0x38_64 + 12;
        v40 = *(float_u *)v39;
        *(float_u *)v39 = f32_min_x86(v40 * (1.0f - as_f32((uint32_t)v38)), v40);
        return 0;
    }
L_143cfd9b8:
    sub_145166ee0(((void *)(a4->f0x30_64)), a4->f0x8_32);
    a4->f0x8_64 = v_add32x4((uint128_t)a4->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a4->f0x38_64 = 0;
    return 1;
}

int32_t sub_143cfdad0(struct s_143cfdad0_0 *a1, struct s_143cfdad0_1 *a2)
{
    struct s_143cfdad0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v24, v25;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_143cfdad0_34 *v19;
    uint32_t v21;
    uint64_t v22, v26, v27, v33, v34;
    struct s_143cfdad0_36 *v23;
    struct s_143cfdad0_38 *v28;
    struct s_143cfdad0_40 *v29;
    int16_t v30;
    struct s_143cfdad0_41 *v31;
    float v32;
    struct s_1452e2b10_0 *v35;
    uint8_t local_a0[16];

    v1 = (struct s_143cfdad0_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = 1;
    if (v1 != NULL) {
        v3 = v1->f0x30_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v1->f0x38_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v4;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143cfdb8d;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b12;
                        v19 = ((struct s_1403c9200_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                        if (v19 == NULL) goto break_b12;
                        v2 = v19->f0x35_8 ^ 1;
                        goto break_b12;
                    continue_143cfdb8d:
                        v20 = (v16 - 1) & v16;
                        v16 = v20;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    }
break_b12:
    v21 = a2->f0x4_32;
    v22 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v21 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v21 << 1) + 40));
    v23 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v25 = v23->f0x10_32;
        v24 = v25 + (v25 == 0);
    }
    v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v26 + 8) != (uint16_t)(v24 >> 16)) {
        v27 = 0;
    } else {
        v28 = ((struct s_143cfdad0_38 *)(*(ptr_u *)v26));
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v27 = v28->f0xf8_64;
            if ((uint16_t)v22 != 0xfffe) {
                v29 = ((struct s_14012c050_35 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                if (v29->f0x10_8 == 6) {
                    if (v29->f0x88_64 != 0) {
                        v30 = (uint16_t)sub_1403dc2f0(v28, (uint16_t)v22);
                        if (v30 == 0xffff) {
                            v27 = 0;
                        } else {
                            v27 = v27 & *(uint64_u *)(v29->f0x88_64 + ((uint32_t)v30 << 4));
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((((uint8_t)(v27 >> 19) | v2) & 1) == 0), 0)) {
        v31 = ((struct s_143cfdad0_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        v32 = *(float_u *)(*(uint64_u *)(v31->f0x8_64 + 32) + 40);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 22))(v31)   != 0) {
            v32 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(v31->f0x1a8_64 + 16) + 32) + 40);
        }
        if (!(5.0f > v32)) {
            return 0;
        }
    } else if (!((v27 >> 19) & 1)) {
        return 0;
    }
    sub_14129a0a0(((struct s_14129a0a0_0 *)(local_a0)), a2, a2->f0x4_32, *(uint32_u *)(a2->f0x38_64 + 12), ((uint64_t)(a1)), 0, 1);
    v33 = sub_1408c1130(((struct s_1408c1130_0 *)(local_a0)), (__clobbered_rdx & 0xffffffffffffff00) | 1, a2, 0);
    v34 = a2->f0x30_64 + 140;
    *(uint16_u *)v34 = *(uint16_u *)v34 | 0x800;
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a0[8]));
    if (v35 != NULL) {
        sub_1452e2b10(v35, *(uint16_u *)local_a0);
    }
    return ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
}

void sub_143cfdd70(struct s_143cfdd70_0 *a1)
{
    a1->f0x6c0_32 = 0x3f800000;
    return;
}
