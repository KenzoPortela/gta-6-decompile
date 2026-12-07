#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_1401bbf70.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_14025d550.h"
#include "americas/src/sub_story/game/peds/peds_1402e3dd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e40.h"
#include "americas/src/sub_story/game/network/network_140301820.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140323840.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/peds/peds_1403924b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/network/network_1403db250.h"
#include "americas/src/sub_story/game/peds/peds_140435d50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5490.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f50.h"
#include "americas/src/sub_story/game/stats/stats_1404e57f0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/control/control_1406aff40.h"
#include "americas/src/sub_story/game/network/network_1406c9a50.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/scene/scene_140987080.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/task/ai_140ac5280.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8720.h"
#include "americas/src/sub_story/game/network/network_140d3ac60.h"
#include "americas/src/sub_story/game/system/system_140e82170.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4230.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f92e0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/script/script_144f62160.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/network/network_145490330.h"
#include "americas/src/sub_story/game/vfx/vfx_1455530a0.h"
#include "americas/src/sub_story/game/audio/audio_1455af7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14162dda0(void)
{
    sub_14162ddb0();
    return 1;
}

void sub_14162ddb0(void)
{
    uint64_t r15;
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v12, v14, v16, v194, v198, v199, v261, v282, v286, v317,
        v331, v334, v335, v336, v348, v389, v390, v400, v434, v439, v443, v450, v451, v455, v467, v469,
        v474, v475, v477, v479, v481, v492, v495, v496, v499, v501;
    uint128_t v6, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v195, v196, v200, v201, v202, v203, v204, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281,
        v283, v284, v285, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299,
        v300, v301, v303, v304, v305, v307, v308, v309, v310, v311, v312, v313, v316, v319, v320, v322,
        v323, v324, v325, v326, v330, v333, v337, v341, v343, v351, v401, v402, v403, v404, v405, v406,
        v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v421, v422, v423,
        v424, v425, v426, v427, v428, v429, v430, v431, v432, v436, v445, v446, v452, v453, v459, v470;
    float v7, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v302, v306,
        v329, v339, v342, v344, v388, v393, v420, v433, v435, v437, v447, v456, v494;
    uint32_t v170, v218, v321, v327, v328, v340, v353, v391, v441, v442, v449, v458, v465, v471, v478,
        v480, v491, v500, v503;
    uint8_t v171, v395, v462, v466, v468, v482, v498, v504;
    bool v172, v174, v193, v438, v444, v464;
    void *v173, *v175, *v176, *v177, *v178, *v192, *v318, *v394, *v440, *v454, *v460, *v461, *v473, *v476,
        *v484, *v485, *v486, *v490;
    struct s_14162ddb0_33 *v197;
    struct s_14162ddb0_34 *v205;
    struct s_14162ddb0_35 *v206;
    v256_t v314, v315, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367,
        v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v385, v386, v387, v396, v397, v398, v399, v448;
    struct s_140987080_0 *v332;
    struct s_140e82550_0 *v338;
    int32_t v345, v346, v347, v349, v350, v352, v489;
    int64_t v392, v457;
    struct s_14162ddb0_36 *v463;
    uint16_t v472, v493, v497;
    struct s_140983660_0 *v483;
    struct s_1409d8300_0 *v487;
    struct s_1400c7780_0 *v488;
    struct s_14162ddb0_40 *v502;
    uint8_t local_99b8[16];
    uint8_t local_99a8[16];
    uint128_t local_9998;
    uint128_t local_9988;
    uint128_t local_9978;
    uint128_t local_9968;
    uint128_t local_9958;
    uint128_t local_9948;
    uint128_t local_9938;
    uint128_t local_9928;
    uint128_t local_9918;
    uint128_t local_9908;
    uint128_t local_98f8;
    uint8_t local_98e0[36];
    uint8_t local_98b8[56];
    uint8_t local_9828[112];

    __chkstk();
    v1 = *(int32_u *)&g_14a210d10;
    if (*(uint8_t *)&g_14a9438f4 != 1 || *(uint8_t *)&g_14765a6d9 != 0) {
        v2 = 0;
    } else {
        v2 = sub_1425f3a60();
    }
    *(uint8_t *)(g_14765a53e + v1) = v2;
    sub_1451a1110(local_9828);
    v3 = v1 << 2;
    *(uint32_u *)(g_147659984 + v3) = *(uint32_u *)local_9828;
    *(uint8_t *)(g_14765a53c + v1) = (uint8_t)sub_1406aff40();
    sub_1406c9a50();
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v4 = *(uint64_u *)rand;
            v5 = ((fn_t)v4)(  &v6);
            v7 = (float)(int32_t)v5 * 3.051851e-5f;
            *(float_u *)&g_14765a6d0 = v7;
            *(float_u *)&g_14765a6d4 = (float)((int32_t (*)(FD_ANYARGS))((fn_t)v4))(insert128(v6, as_u32(v7), 0, 32))   * 3.051851e-5f;
        }
    }
    v8 = v1 << 6;
    v9 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    v10 = v9 + (uint64_t)g_14a94bc20;
    v11 = *(uint128_t *)v10;
    v12 = v9 + (uint64_t)g_14a94bc10;
    v13 = *(uint128_t *)v12;
    v14 = v9 + (uint64_t)g_14a94bbf0;
    v15 = *(uint128_t *)v14;
    v16 = v9 + (uint64_t)g_14a94bc00;
    v17 = *(uint128_t *)v16;
    local_9978 = v11;
    v18 = v_shuffle32x4(v15, v17, 0, 2, 4, 6);
    v19 = v_shuffle32x4(v13, 0, 0, 5, 2, 7);
    local_98f8 = v15;
    local_9918 = v13;
    v20 = v_shuffle32x4(v15, v17, 1, 3, 5, 7);
    local_9908 = v17;
    v21 = v_shuffle32x4(v13, v_shuffle32x4(v11, 0, 4, 5, 2, 3), 1, 3, 5, 7);
    v22 = v_shuffle32x4(v18, v19, 1, 3, 6, 7);
    v23 = v_shuffle32x4(v18, v19, 0, 2, 4, 5);
    v24 = v_shuffle32x4(v21, v20, 1, 3, 5, 7);
    v25 = v_shuffle32x4(v21, v20, 0, 2, 4, 6);
    v26 = v_fmul32x4(v22, v24);
    v27 = v_fmul32x4(v_shuffle32x4(v21, v20, 3, 1, 7, 5), v_shuffle32x4(v20, v21, 2, 0, 6, 4));
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 6);
    v29 = v_shuffle64x2(v28, v28, 1, 2);
    v30 = v_fneg32x4(v25);
    v31 = v_fmuladd32x4(v23, v29, v_fneg32x4(v_fmul32x4(v23, v28)));
    v32 = v_fmul32x4(v22, v25);
    v33 = v_shuffle64x2(v22, v22, 1, 2);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 6);
    v35 = v_fneg32x4(v24);
    v36 = v_shuffle64x2(v34, v34, 1, 2);
    v37 = v_fneg32x4(v23);
    v38 = v_fmuladd32x4(v37, v36, v_fmul32x4(v34, v23));
    v39 = v_shuffle64x2(v27, v27, 1, 2);
    v40 = v_fmuladd32x4(v37, v39, v_fmul32x4(v27, v23));
    v41 = v_fmul32x4(v23, v25);
    v42 = v_shuffle32x4(v41, v41, 1, 0, 7, 6);
    v43 = v_shuffle64x2(v42, v42, 1, 2);
    local_9988 = v_fmuladd32x4(v_fneg32x4(v39), v33, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v33), v27, v_fmuladd32x4(v36, v24, v_fmuladd32x4(v35, v34, v_fmuladd32x4(v30, v29, v_fmul32x4(v25, v28)))))));
    v44 = *(uint128_t *)(g_14a94bc30 + v9);
    v45 = v_fmul32x4(v23, v24);
    v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 6);
    *(uint128_t *)local_99a8 = v44;
    v47 = v_shuffle64x2(v46, v46, 1, 2);
    v48 = *(uint128_t *)(g_14a94bc40 + v9);
    v49 = v_fmul32x4(v_shuffle32x4(v18, v19, 2, 0, 5, 4), v_shuffle32x4(v19, v18, 3, 2, 7, 5));
    v50 = *(uint128_t *)(g_14a94bc60 + v9);
    v51 = v_shuffle32x4(0, *(uint128_u *)(g_14a94bc50 + v9), 0, 1, 6, 7);
    v52 = v_shuffle64x2(v49, v49, 1, 2);
    *(uint128_t *)local_99b8 = v48;
    v53 = v_shuffle32x4(v44, v48, 0, 2, 4, 6);
    local_9948 = v50;
    local_9958 = v51;
    v54 = v_shuffle32x4(v51, v50, 0, 2, 4, 6);
    v55 = v_shuffle32x4(v44, v48, 1, 3, 5, 7);
    v56 = v_shuffle32x4(v51, v50, 1, 3, 5, 7);
    v57 = v_shuffle32x4(v53, v54, 1, 3, 5, 7);
    v58 = v_shuffle32x4(v53, v54, 0, 2, 4, 6);
    v59 = v_shuffle32x4(v56, v55, 1, 3, 5, 7);
    v60 = v_shuffle32x4(v56, v55, 0, 2, 4, 6);
    v61 = v_fmul32x4(v57, v59);
    v62 = v_shuffle32x4(v61, v61, 1, 0, 7, 6);
    v63 = v_shuffle64x2(v62, v62, 1, 2);
    v64 = v_fneg32x4(v60);
    v65 = v_fmuladd32x4(v58, v63, v_fneg32x4(v_fmul32x4(v62, v58)));
    v66 = v_fmul32x4(v60, v57);
    v67 = v_shuffle32x4(v66, v66, 1, 0, 7, 6);
    v68 = v_fneg32x4(v59);
    v69 = v_shuffle64x2(v67, v67, 1, 2);
    v70 = v_fneg32x4(v58);
    v71 = v_fmuladd32x4(v70, v69, v_fmul32x4(v67, v58));
    v72 = v_fmul32x4(v_shuffle32x4(v55, v56, 2, 0, 6, 4), v_shuffle32x4(v56, v55, 3, 1, 7, 5));
    v73 = v_shuffle64x2(v57, v57, 1, 2);
    v74 = v_shuffle64x2(v72, v72, 1, 2);
    v75 = v_fmuladd32x4(v70, v74, v_fmul32x4(v72, v58));
    v76 = v_fmuladd32x4(v_fneg32x4(v74), v73, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v73), v72, v_fmuladd32x4(v69, v59, v_fmuladd32x4(v68, v67, v_fmuladd32x4(v64, v63, v_fmul32x4(v60, v62)))))));
    v77 = v_fmul32x4(v60, v58);
    v78 = v_shuffle32x4(v77, v77, 1, 0, 7, 6);
    v79 = v_shuffle64x2(v78, v78, 1, 2);
    v80 = v_fmul32x4(v58, v59);
    v81 = v_shuffle32x4(v80, v80, 1, 0, 7, 6);
    v82 = v_shuffle64x2(v81, v81, 1, 2);
    v83 = local_9988;
    v84 = v_fmul32x4(v_shuffle32x4(v54, v53, 3, 1, 7, 5), v_shuffle32x4(v53, v54, 2, 0, 6, 4));
    v85 = v_shuffle64x2(v84, v84, 1, 2);
    v86 = v_fmul32x4(v83, v23);
    v87 = (uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v_shuffle32x4(v86, v86, 2, 2, 6, 6)));
    v89 = rcpps(v88);
    v90 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89);
    v91 = v_fmul32x4(v76, v58);
    v92 = v_fmul32x4(v90, v_fmuladd32x4(v25, v52, v_fneg32x4(v_fmuladd32x4(v49, v25, v_fmuladd32x4(v33, v43, v_fneg32x4(v_fmuladd32x4(v33, v42, v_shuffle64x2(v38, v38, 1, 2))))))));
    v93 = (uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v91, v91, 2, 2, 6, 6)));
    v95 = rcpps(v94);
    v96 = v_fmul32x4(v90, v_fmuladd32x4(v_fneg32x4(v52), v24, v_fneg32x4(v_fmuladd32x4(v35, v49, v_fmuladd32x4(v_fneg32x4(v47), v33, v_fmuladd32x4(v46, v33, v_fneg32x4(v_shuffle64x2(v31, v31, 1, 2))))))));
    v97 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95);
    v98 = v_fmul32x4(v97, v76);
    v99 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v85), v59, v_fneg32x4(v_fmuladd32x4(v68, v84, v_fmuladd32x4(v_fneg32x4(v82), v73, v_fmuladd32x4(v81, v73, v_fneg32x4(v_shuffle64x2(v65, v65, 1, 2))))))), v97);
    v100 = v_fmul32x4(v_fmuladd32x4(v64, v82, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v81), v60, v_fmuladd32x4(v68, v79, v_fmuladd32x4(v78, v59, v_fneg32x4(v_shuffle64x2(v75, v75, 1, 2))))))), v97);
    v101 = v_fmul32x4(v_fmuladd32x4(v60, v85, v_fneg32x4(v_fmuladd32x4(v84, v60, v_fmuladd32x4(v73, v79, v_fneg32x4(v_fmuladd32x4(v73, v78, v_shuffle64x2(v71, v71, 1, 2))))))), v97);
    v102 = *(uint32_u *)v10;
    v103 = v_fmul32x4(v90, v83);
    v104 = (uint32_t)v98;
    v105 = (uint32_t)v99;
    v106 = (uint32_t)v100;
    v107 = (uint32_t)v101;
    v108 = v_fmul32x4(v90, v_fmuladd32x4(v30, v47, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v46), v25, v_fmuladd32x4(v35, v43, v_fmuladd32x4(v42, v24, v_fneg32x4(v_shuffle64x2(v40, v40, 1, 2))))))));
    v109 = v_fmuladd32x4(v108, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v96))));
    v110 = *(uint128_t *)(g_14a94bca0 + v9);
    v111 = v_fmuladd32x4(v108, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v96))));
    v112 = v_fmuladd32x4(v108, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v100, v100, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v96))));
    v113 = v_fmuladd32x4(v108, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v101, v101, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v96))));
    v114 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&g_14765a1d0, v110), 0x3f800000, 0, 1, 2, 4);
    v115 = (uint32_t)v109;
    v116 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v109, v109, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v109, v109, 1, 1, 5, 5)))));
    v117 = (uint32_t)v111;
    v118 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v111, v111, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v111, v111, 1, 1, 5, 5)))));
    v119 = (uint32_t)v112;
    v120 = *(uint128_t *)&g_14765a230;
    v121 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v112, v112, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v112, v112, 1, 1, 5, 5)))));
    v122 = (uint32_t)v113;
    v123 = *(uint128_t *)&g_14765a250;
    v124 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v113, v113, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), 0x3f80000000000000))));
    v125 = *(uint128_t *)&g_14765a220;
    v126 = (uint32_t)v116;
    v127 = (uint32_t)v118;
    v128 = (uint32_t)v121;
    v129 = (uint32_t)v124;
    v130 = *(uint128_t *)&g_14765a240;
    v131 = v_fmuladd32x4(v130, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v116, v116, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v120))));
    v132 = v_fmuladd32x4(v130, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v118, v118, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v120))));
    v133 = v_fmuladd32x4(v130, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v121, v121, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v120))));
    v134 = *(uint128_t *)local_99b8;
    v135 = v_fmuladd32x4(v130, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v124, v124, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v120))));
    v136 = *(uint128_t *)&g_14765a1f0;
    v137 = *(uint128_t *)&g_14765a210;
    v138 = *(uint128_t *)local_99a8;
    v139 = *(uint128_t *)&g_14765a1e0;
    v140 = (uint32_t)v131;
    v141 = (uint32_t)v132;
    v142 = (uint32_t)v133;
    v143 = (uint32_t)v135;
    v144 = *(uint128_t *)&g_14765a200;
    v145 = v_fmuladd32x4(v144, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v136))));
    v146 = v_fmuladd32x4(v144, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v132, v132, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v136))));
    v147 = local_9958;
    v148 = v_fmuladd32x4(v144, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v133, v133, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 1, 1, 5, 5), v136))));
    v149 = v_fmuladd32x4(v144, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4(v135, v135, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v136))));
    v150 = local_9948;
    *(v256_u *)(g_14765a300 + v8) = *(v256_u *)&g_14765a280;
    *(v256_u *)(g_14765a2e0 + v8) = *(v256_u *)&g_14765a260;
    v151 = *(uint32_u *)(g_14a94bbf4 + v9);
    v152 = *(uint32_u *)(g_14a94bbfc + v9);
    v153 = *(uint32_u *)v14;
    v154 = *(uint32_u *)(g_14a94bbf8 + v9);
    v155 = v_fmuladd32x4(v147, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v150, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v151, v151, 0, 0, 0, 0)))));
    v156 = *(uint32_u *)(g_14a94bc04 + v9);
    *(uint128_t *)&g_14765a260 = v155;
    v157 = *(uint32_u *)(g_14a94bc0c + v9);
    v158 = *(uint32_u *)v16;
    v159 = *(uint32_u *)(g_14a94bc08 + v9);
    v160 = v_fmuladd32x4(v147, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v150, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v156, v156, 0, 0, 0, 0)))));
    v161 = *(uint32_u *)(g_14a94bc14 + v9);
    local_9988 = v160;
    *(uint128_t *)&g_14765a270 = v160;
    v162 = *(uint32_u *)(g_14a94bc1c + v9);
    v163 = *(uint32_u *)v12;
    v164 = *(uint32_u *)(g_14a94bc18 + v9);
    v165 = v_fmuladd32x4(v147, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmuladd32x4(v150, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v161, v161, 0, 0, 0, 0)))));
    v166 = *(uint32_u *)(g_14a94bc24 + v9);
    local_9928 = v165;
    *(uint128_t *)&g_14765a280 = v165;
    v167 = *(uint32_u *)(g_14a94bc2c + v9);
    v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
    v169 = *(uint32_u *)(g_14a94bc28 + v9);
    *(uint128_t *)(g_14765a360 + v8) = v145;
    *(uint128_t *)(g_14765a370 + v8) = v146;
    *(uint128_t *)(g_14765a380 + v8) = v148;
    *(uint128_t *)(g_14765a390 + v8) = v149;
    *(uint128_t *)&g_14765a290 = v_fmuladd32x4(v147, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v168, v150, v_fmul32x4(v134, v_shuffle32x4(v166, v166, 0, 0, 0, 0)))));
    sub_144ec8b40();
    v170 = (r15 & 0xffffffffffffff00) | *(uint8_t *)sub_145245a00(sub_1452459f0());
    v171 = *(uint8_t *)&g_14765a1c3;
    v172 = *(uint8_t *)&g_14abbe2e0 != 0;
    if (!v172) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v173 = (void *)g_14765a640 + v1;
            *(uint8_t *)v173 = 0;
            goto L_b17;
        }
    }
    v174 = v171 != 0;
    if (((uint8_t)sub_144f46290() | v174) != 0) {
        v175 = (void *)g_14765a640 + v1;
        *(uint8_t *)v175 = 0;
    } else if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        v176 = (void *)g_14765a640 + v1;
        *(uint8_t *)v176 = 0;
    } else if ((uint8_t)sub_1425e65e0() == 0) {
        v177 = (void *)g_14765a640 + v1;
        *(uint8_t *)v177 = 0;
    } else if (*(uint8_t *)&g_1492e0030 != 1) {
        v178 = (void *)g_14765a640 + v1;
        *(uint8_t *)v178 = 1;
        v179 = 1.0f - as_f32((uint32_t)v145);
        if (f32_max_x86(as_f32(as_u32(v179) ^ 0x80000000), v179) > 1e-6f || f32_max_x86(as_f32((uint32_t)v146), as_f32((uint32_t)v146 ^ 0x80000000)) > 1e-6f || f32_max_x86(as_f32((uint32_t)v148), as_f32((uint32_t)v148 ^ 0x80000000)) > 1e-6f || f32_max_x86(as_f32((uint32_t)v149), as_f32((uint32_t)v149 ^ 0x80000000)) > 1e-6f) {
            *(uint8_t *)v178 = 0;
        }
        v180 = as_f32((uint32_t)v_shuffle32x4(v145, v145, 1, 1, 3, 3));
        if (f32_max_x86(v180, as_f32(as_u32(v180) ^ 0x80000000)) > 1e-6f || (v181 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v146, v146, 1, 1, 3, 3)), f32_max_x86(as_f32(as_u32(v181) ^ 0x80000000), v181) > 1e-6f) || (v182 = as_f32((uint32_t)v_shuffle32x4(v148, v148, 1, 1, 3, 3)), f32_max_x86(v182, as_f32(as_u32(v182) ^ 0x80000000)) > 1e-6f) || (v183 = as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 3, 3)), f32_max_x86(v183, as_f32(as_u32(v183) ^ 0x80000000)) > 1e-6f)) {
            *(uint8_t *)v178 = 0;
        }
        v184 = as_f32((uint32_t)v_shuffle64x2(v145, v145, 1, 2));
        if (f32_max_x86(v184, as_f32(as_u32(v184) ^ 0x80000000)) > 1e-6f || (v185 = as_f32((uint32_t)v_shuffle64x2(v146, v146, 1, 2)), f32_max_x86(v185, as_f32(as_u32(v185) ^ 0x80000000)) > 1e-6f) || (v186 = 1.0f - as_f32((uint32_t)v_shuffle64x2(v148, v148, 1, 2)), f32_max_x86(as_f32(as_u32(v186) ^ 0x80000000), v186) > 1e-6f) || (v187 = as_f32((uint32_t)v_shuffle64x2(v149, v149, 1, 2)), f32_max_x86(v187, as_f32(as_u32(v187) ^ 0x80000000)) > 1e-6f)) {
            *(uint8_t *)v178 = 0;
        }
        v188 = as_f32((uint32_t)v_shuffle32x4(v145, v145, 3, 3, 7, 7));
        if (f32_max_x86(v188, as_f32(as_u32(v188) ^ 0x80000000)) > 1e-6f) {
            *(uint8_t *)v178 = 0;
        } else {
            v189 = as_f32((uint32_t)v_shuffle32x4(v146, v146, 3, 3, 7, 7));
            if (f32_max_x86(v189, as_f32(as_u32(v189) ^ 0x80000000)) > 1e-6f) {
                *(uint8_t *)v178 = 0;
            } else {
                v190 = as_f32((uint32_t)v_shuffle32x4(v148, v148, 3, 3, 7, 7));
                if (f32_max_x86(v190, as_f32(as_u32(v190) ^ 0x80000000)) > 1e-6f) {
                    *(uint8_t *)v178 = 0;
                } else {
                    v191 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v149, v149, 3, 3, 7, 7));
                    if (f32_max_x86(as_f32(as_u32(v191) ^ 0x80000000), v191) > 1e-6f) {
                        *(uint8_t *)v178 = 0;
                    }
                }
            }
        }
    } else {
        v192 = (void *)g_14765a640 + v1;
        *(uint8_t *)v192 = 0;
    }
L_b17:
    v193 = v171 != 0;
    if (((uint8_t)sub_144dacd70() | v193) == 0) {
        v194 = sub_1425e65e0();
    } else {
        v194 = 0;
    }
    v195 = v_fsub32x4(v110, *(uint128_u *)&g_14765a1d0);
    v196 = v_shuffle32x4(0, local_9978, 0, 1, 2, 7);
    *(uint8_t *)(g_14765a642 + v1) = v194;
    v197 = *(ptr_u *)&g_14ab56e38;
    v198 = v1 << 4;
    local_9978 = v196;
    v199 = v198 + (uint64_t)g_14765a460;
    *(uint128_t *)v199 = v195;
    if (v197 == NULL) {
        local_9998 = 0;
        if (v172) {
            v200 = 0;
            v201 = 0x3f800000;
            v202 = 0x3f80000000000000;
            v203 = u128(0x3f800000, 0x0);
            v204 = u128(0x3f80000000000000, 0x0);
            goto L_b28;
        }
        v201 = 0x3f800000;
        v202 = 0x3f80000000000000;
        v203 = u128(0x3f800000, 0x0);
        v204 = u128(0x3f80000000000000, 0x0);
    } else {
        v205 = (struct s_14162ddb0_34 *)sub_144e63d10(v197->f0x9c_32);
        v206 = (struct s_14162ddb0_35 *)sub_1450021f0(v205->f0x234_32, v205->f0xb30_32);
        local_9968 = v155;
        local_9998 = 0;
        if (v206 == NULL) {
            v207 = 0x3f800000;
            v208 = 0x3f80000000000000;
            v209 = 0x3f800000;
            v210 = u128(0x3f800000, 0x0);
            v211 = 0x3f80000000000000;
            v212 = u128(0x3f800000, 0x0);
            v213 = u128(0x3f80000000000000, 0x0);
            v214 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_144e40a00(sub_1450bb780(v206->f0x9c_32), local_9828);
            v215 = *(uint32_u *)&g_14abbef4c;
            v216 = *(uint128_t *)((void *)v206 + 96);
            v217 = *(uint128_t *)((void *)v206 + 112);
            local_9938 = v168;
            v218 = v206->f0x9c_32;
            local_9998 = v_fmul32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), *(uint128_u *)local_9828);
            v219 = *(uint128_t *)((void *)v206 + 80);
            v220 = v_fadd32x4(v_shuffle32x4(v219, v_shuffle32x4(v216, v219, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v221 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v217, v217, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v222 = v_fmul32x4(v220, v219);
            v223 = v_fmul32x4(v220, v216);
            v224 = v_fmuladd32x4(v_shuffle64x2(v221, v221, 1, 3), 0x4200000042000000, v217);
            v225 = v_fmul32x4(v220, *(uint128_u *)((void *)v206 + 64));
            v226 = v_shuffle32x4(v225, v222, 0, 2, 4, 6);
            v227 = v_shuffle32x4(v225, v222, 1, 3, 5, 7);
            v228 = v_shuffle32x4(v223, v224, 0, 2, 4, 6);
            v229 = v_shuffle32x4(v223, v224, 1, 3, 5, 7);
            v230 = v_shuffle32x4(v226, v228, 1, 3, 5, 7);
            v231 = v_shuffle32x4(v226, v228, 0, 2, 4, 6);
            v232 = v_shuffle32x4(v229, v227, 0, 2, 4, 6);
            v233 = v_fmul32x4(v230, 0x3f80000000000000);
            v234 = v_fmul32x4(0x3f800000, v_shuffle32x4(v227, v229, 2, 0, 6, 4));
            v235 = v_shuffle32x4(v233, v233, 1, 0, 7, 6);
            v236 = v_shuffle64x2(v235, v235, 1, 2);
            v237 = v_fmuladd32x4(v231, v236, v_fneg32x4(v_fmul32x4(v231, v235)));
            v238 = v_fneg32x4(v232);
            v239 = v_fmul32x4(v230, v232);
            v240 = v_shuffle32x4(v239, v239, 1, 0, 7, 6);
            v241 = v_shuffle64x2(v240, v240, 1, 2);
            v242 = v_fneg32x4(v231);
            v243 = v_fmuladd32x4(v242, v241, v_fmul32x4(v240, v231));
            v244 = v_shuffle64x2(v230, v230, 1, 2);
            v245 = v_shuffle64x2(v234, v234, 1, 2);
            v246 = v_fmuladd32x4(v242, v245, v_fmul32x4(v234, v231));
            v247 = v_fmuladd32x4(v_fneg32x4(v245), v244, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v244), v234, v_fmuladd32x4(v241, 0x3f80000000000000, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v240, v_fmuladd32x4(v238, v236, v_fmul32x4(v232, v235)))))));
            v248 = v_fmul32x4(v232, v231);
            v249 = v_shuffle32x4(v248, v248, 1, 0, 7, 6);
            v250 = v_shuffle64x2(v249, v249, 1, 2);
            v251 = v_fmul32x4(0x3f80000000000000, v231);
            v252 = v_fmul32x4(v247, v231);
            v253 = v_shuffle32x4(v251, v251, 1, 0, 7, 6);
            v254 = v_shuffle64x2(v253, v253, 1, 2);
            v255 = v_fmul32x4(v_shuffle32x4(v228, v226, 3, 1, 7, 5), v_shuffle32x4(v226, v228, 2, 0, 6, 4));
            v256 = v_shuffle64x2(v255, v255, 1, 2);
            v257 = (uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
            v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v252, v252, 3, 3, 7, 7), v_shuffle32x4(v252, v252, 2, 2, 6, 6)));
            v259 = rcpps(v258);
            v260 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v259, v258, u128(0xbf800000bf800000, 0xbf800000bf800000))), v259, v259);
            v155 = local_9968;
            v261 = sub_1450bb780(v218);
            v207 = v_fmul32x4(v260, v247);
            v208 = v_fmul32x4(v260, v_fmuladd32x4(v_fneg32x4(v256), 0x3f80000000000000, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v255, v_fmuladd32x4(v_fneg32x4(v254), v244, v_fmuladd32x4(v253, v244, v_fneg32x4(v_shuffle64x2(v237, v237, 1, 2))))))));
            v209 = v_shuffle32x4(0, *(uint128_u *)(v261 + 64), 4, 5, 6, 3);
            v210 = v_shuffle32x4(0, *(uint128_u *)(v261 + 96), 4, 5, 6, 3);
            v211 = v_shuffle32x4(0, *(uint128_u *)(v261 + 80), 4, 5, 6, 3);
            v212 = v_fmul32x4(v_fmuladd32x4(v238, v254, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v253), v232, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v250, v_fmuladd32x4(v249, 0x3f80000000000000, v_fneg32x4(v_shuffle64x2(v246, v246, 1, 2))))))), v260);
            v213 = v_shuffle32x4(*(uint128_t *)(v261 + 112), 0x3f800000, 0, 1, 2, 4);
            v214 = v_fmul32x4(v_fmuladd32x4(v232, v256, v_fneg32x4(v_fmuladd32x4(v255, v232, v_fmuladd32x4(v244, v250, v_fneg32x4(v_fmuladd32x4(v244, v249, v_shuffle64x2(v243, v243, 1, 2))))))), v260);
            v168 = local_9938;
            v170 = v170;
        }
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v204 = u128(0x3f80000000000000, 0x0);
            v200 = 0;
            v201 = 0x3f800000;
            v202 = 0x3f80000000000000;
            v203 = u128(0x3f800000, 0x0);
            goto L_b28;
        }
        v262 = (uint32_t)v207;
        v263 = (uint32_t)v208;
        v264 = v_fmuladd32x4(v213, v_shuffle32x4(v207, v207, 3, 3, 7, 7), v_fmuladd32x4(v211, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmuladd32x4(v210, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmul32x4(v209, v_shuffle32x4(v262, v262, 0, 0, 0, 0)))));
        v265 = (uint32_t)v212;
        v266 = v_fmuladd32x4(v213, v_shuffle32x4(v208, v208, 3, 3, 7, 7), v_fmuladd32x4(v211, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmuladd32x4(v210, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmul32x4(v209, v_shuffle32x4(v263, v263, 0, 0, 0, 0)))));
        v267 = (uint32_t)v214;
        v268 = v_fmuladd32x4(v213, v_shuffle32x4(v212, v212, 3, 3, 7, 7), v_fmuladd32x4(v211, v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmuladd32x4(v210, v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmul32x4(v209, v_shuffle32x4(v265, v265, 0, 0, 0, 0)))));
        v269 = v_fmuladd32x4(v213, v_shuffle32x4(v214, v214, 3, 3, 7, 7), v_fmuladd32x4(v211, v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_fmuladd32x4(v210, v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v209))));
        v270 = v_fmuladd32x4(v269, 0, v_fmul32x4(v266, 0));
        v271 = v_fadd32x4(v270, v_fmuladd32x4(v268, 0, v264));
        v272 = v_fmul32x4(v264, 0);
        v273 = v_fadd32x4(v_fadd32x4(v272, v268), v270);
        v274 = v_fadd32x4(v_fmuladd32x4(v268, 0, v272), v_fmuladd32x4(v269, 0, v266));
        v275 = (uint32_t)v110;
        v276 = (uint32_t)v271;
        v277 = v_shuffle32x4(v110 ^ u128(0x8000000080000000, 0x8000000080000000), 0x3f800000, 0, 1, 2, 4);
        v278 = v_fmuladd32x4(v268, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v264, v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmuladd32x4(v266, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v269)));
        v279 = (uint32_t)v274;
        v280 = (uint32_t)v273;
        v281 = (uint32_t)v278;
        v201 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v271, v271, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v276, v276, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v271, v271, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v271, v271, 1, 1, 5, 5)))));
        v202 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v274, v274, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v274, v274, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v274, v274, 1, 1, 5, 5)))));
        v203 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v273, v273, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v273, v273, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v273, v273, 1, 1, 5, 5)))));
        v204 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v278, v278, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v278, v278, 3, 3, 7, 7), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v278, v278, 1, 1, 5, 5)))));
        v155 = local_9968;
    }
    if ((uint8_t)sub_144f7b6a0() == 0) {
        if (*(uint8_t *)&g_14abbe2e1 != 0) {
            v200 = 0;
            v201 = 0x3f800000;
            v202 = 0x3f80000000000000;
            v203 = u128(0x3f800000, 0x0);
            v204 = u128(0x3f80000000000000, 0x0);
        } else {
            v200 = local_9998;
        }
    } else {
        v204 = u128(0x3f80000000000000, 0x0);
        v200 = 0;
        v201 = 0x3f800000;
        v202 = 0x3f80000000000000;
        v203 = u128(0x3f800000, 0x0);
    }
L_b28:
    v282 = *(int32_u *)&g_14a210d10;
    v283 = *(uint128_t *)v199;
    *(uint128_t *)(g_14765a500 + v198) = v200;
    *(uint128_t *)(g_14765a480 + v8) = v201;
    *(uint128_t *)(g_14765a490 + v8) = v202;
    *(uint128_t *)(g_14765a4a0 + v8) = v203;
    v284 = *(uint128_u *)&g_14765a228;
    *(uint128_t *)(g_14765a4b0 + v8) = v204;
    v285 = v_shuffle32x4(v_shuffle32x4(v284, (uint128_t)*(uint32_u *)&g_14765a238, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14765a248, 0, 1, 4, 3);
    v286 = v282 * 1840;
    v287 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_14a94bbf8 + v286), (uint128_t)*(uint32_u *)(g_14a94bc08 + v286), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_14a94bc18 + v286), 0, 1, 4, 3);
    v288 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
    v290 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
    v292 = v_shuffle32x4(v_fmul32x4(v283, v287 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v293 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
    v294 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
    v295 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
    v296 = rsqrtps(v295);
    *(uint32_u *)(g_14765a520 + v3) = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
    v297 = rsqrtps(v293);
    v298 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
    v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
    v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
    v301 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v287, v287, 0, 1, 6, 4), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v296, v296), v295), u128(0x3f0000003f000000, 0x3f0000003f000000))), v296, v_fneg32x4(v296)), v110), v_fmuladd32x4(v_shuffle32x4(v285, v285, 0, 1, 6, 4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v297, v297), v293), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v_fneg32x4(*(uint128_u *)&g_14765a1d0)));
    v302 = as_f32(rsqrtss((uint32_t)v300));
    v303 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
    v306 = as_f32(rsqrtss((uint32_t)v305));
    v307 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v305)), 0, 32) & insert128(v305, as_u32(f32_fma(f32_fma(-0.5f, v306 * v306 * as_f32((uint32_t)v305), 0.5f), v306, v306) * as_f32((uint32_t)v305)), 0, 32);
    v308 = sub_1425f39f0(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v300)), 0, 32) & insert128(v300, as_u32(f32_fma(f32_fma(-0.5f, v302 * v302 * as_f32((uint32_t)v300), 0.5f), v302, v302) * as_f32((uint32_t)v300)), 0, 32));
    v309 = sub_1425f39f0(v307);
    v310 = local_98f8;
    v311 = local_9908;
    v312 = local_9948;
    v313 = local_9958;
    *(uint128_t *)&g_14765a1d0 = v110;
    v314 = *(v256_u *)&g_14765a2a0;
    v315 = *(v256_u *)&g_14765a2c0;
    v316 = local_9978;
    v317 = v282 * 0x11e50;
    *(uint128_t *)&g_14765a2a0 = v155;
    v318 = (void *)g_149188cd0 + v317;
    *(uint128_t *)&g_14765a220 = v310;
    *(uint128_t *)&g_14765a230 = v311;
    v319 = *(uint128_t *)local_99b8;
    v320 = local_9918;
    *(uint128_t *)&g_14765a200 = v313;
    *(uint128_t *)&g_14765a210 = v312;
    *(float_u *)(g_14765a528 + v3) = 1.0f - f32_max_x86(as_f32((uint32_t)v308), as_f32((uint32_t)v309));
    v321 = *(uint32_u *)&g_14765a538;
    *(uint32_u *)(g_14765a530 + v3) = v321;
    *(uint128_t *)&g_14765a240 = v320;
    v322 = *(uint128_t *)local_99a8;
    *(uint128_t *)&g_14765a1f0 = v319;
    v323 = local_9988;
    *(uint128_t *)&g_14765a250 = v316;
    *(v256_u *)(g_14765a3e0 + v8) = v314;
    *(v256_u *)(g_14765a400 + v8) = v315;
    *(uint32_u *)&g_14765a538 = 1 - v321;
    *(uint128_t *)&g_14765a1e0 = v322;
    v324 = local_9928;
    *(uint128_t *)&g_14765a2b0 = v323;
    *(uint128_t *)&g_14765a2c0 = v324;
    *(uint128_t *)&g_14765a2d0 = v_fmuladd32x4(0, v313, v_fmuladd32x4(0, v322, v_fmuladd32x4(v312, v168, v_fmul32x4(0, v319))));
    sub_141f8fd50(local_9828);
    *(uint32_u *)(g_149199d50 + v317) = *(uint32_u *)local_9828;
    ((uint64_t (*)(FD_ANYARGS))sub_1404e1f50)(  &v325);
    sub_1428ebe20(v318, v325);
    if ((uint8_t)v170 == 0) {
        *(uint32_u *)&g_1468b9d60 = *(uint32_u *)(g_1491890b0 + v317);
    }
    v326 = *(uint128_u *)&g_14ab498e8;
    v327 = *(uint32_u *)&g_14ab49778;
    v328 = *(uint32_u *)&g_14ab497e4;
    *(uint8_t *)local_99b8 = v170;
    *(uint64_u *)local_99a8 = v1;
    v329 = f32_max_x86(0.0001f, *(float_u *)&g_14ab497e8);
    v330 = insert128(0x38d1b717, as_u32(v329), 0, 32);
    *(uint128_t *)v318 = v_shuffle64x2(v_shuffle32x4(v326, (uint128_t)*(uint32_u *)&g_14ab498ec, 0, 4, 2, 3), *(uint128_u *)&g_14ab498f0, 0, 2);
    *(uint128_t *)(g_149188ce0 + v317) = v_shuffle32x4(*(uint128_u *)&g_14ab498f8, u128(0x3f80000000000000, 0x0), 0, 1, 6, 7);
    *(uint32_u *)(g_149188d10 + v317) = v327;
    sub_144f62160(local_98e0);
    v331 = *(uint64_u *)&g_14ab497dc;
    v332 = *(ptr_u *)&g_149aae570;
    *(uint64_u *)local_98e0 = v331;
    *(uint32_u *)&local_98e0[8] = v328;
    *(float_u *)&local_98e0[12] = v329;
    *(uint128_t *)(g_149188cf0 + v317) = v_shuffle32x4(v_shuffle32x4((uint128_t)v331, (uint128_t)v328, 0, 1, 4, 3), v330, 0, 1, 2, 4);
    v333 = *(uint128_u *)&g_14ab497ec;
    *(uint128_u *)&local_98e0[16] = v333;
    *(uint128_t *)(g_149188d00 + v317) = v333;
    *(uint32_u *)&local_98e0[32] = v327;
    sub_140987080(v332, local_98e0);
    v334 = *(uint64_u *)&g_14ab49760;
    v335 = v317 + (uint64_t)g_149188d14;
    *(float_u *)v335 = 1.0f / *(float_u *)&g_14693a05c;
    *(uint64_u *)(g_149188e1c + v317) = v334;
    v336 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v336) == 0) {
        v337 = 0;
    } else {
        v337 = *(uint128_u *)sub_14034c4a0();
    }
    v338 = *(ptr_u *)&g_148564288;
    *(uint128_t *)(g_149188e30 + v317) = v_fmax_x86_32x4(*(uint128_u *)&g_14ab49768, v337);
    sub_140e82170(v318, v338);
    sub_1405eabd0(*(uint8_t *)(g_149188d58 + v317));
    v339 = *(float_u *)&g_14ab49758;
    sub_1428f92e0((void *)&g_149188dac + v317);
    v340 = *(uint32_u *)&g_14ab4a1f0;
    v341 = *(uint32_u *)&g_14ab498d4;
    *(uint8_t *)(g_149188efc + v317) = v339 > 0.0f;
    *(uint32_u *)(g_149188ef8 + v317) = v340;
    *(uint64_u *)(g_149188f34 + v317) = *(uint64_u *)&g_14ab4977c;
    v342 = *(float_u *)&g_147659c10;
    v343 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v342), (uint128_t)as_u32(v342), v341);
    sub_145079db0(local_98b8);
    v344 = *(float_u *)&g_14ab498d0;
    *(uint64_u *)local_98b8 = 0x3f0000003f000000;
    *(uint64_u *)&local_98b8[8] = 0x3f0000003f000000;
    *(uint32_u *)&local_98b8[28] = 0;
    v345 = f32_to_i32_trunc(f32_fma(v344, 255.0f, 0.5f));
    v346 = v345 > 254 ? 255 : v345;
    v347 = f32_to_i32_trunc(f32_fma(*(float_u *)&g_14ab498cc, 255.0f, 0.5f));
    v348 = *(uint64_u *)&g_14ab498e0;
    v349 = v347 > 254 ? 255 : v347;
    v350 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)&g_14ab498c8, 0.5f));
    v351 = *(uint64_u *)&g_14ab498d8;
    v352 = v350 < 255 ? v350 : 255;
    *(uint32_u *)&local_98b8[52] = (uint32_t)(((~(v346 >> 31) & v346) << 16) | (((~(v349 >> 31) & v349) << 8) | (~(v352 >> 31) & v352))) | 0xff000000;
    v353 = *(uint32_u *)&g_1468b9d5c;
    *(uint32_u *)&local_98b8[48] = v343;
    *(uint128_t *)&local_98b8[32] = v_shuffle32x4(v351, v351, 0, 1, 4, 4);
    *(uint64_u *)&local_98b8[16] = v348;
    *(uint32_u *)&local_98b8[24] = v353;
    sub_14049b3f0(&g_147659b90, 1, local_98b8);
    ((void (*)(FD_ANYARGS))sub_140301820)(local_9828, 1);
    memcpy((void *)&g_14918ad70 + v317, local_9828, 1792);
    sub_1403924b0(0, (void *)&g_1491890f0 + v317);
    sub_1401bbf70(&g_147659a80, local_9828, 0);
    v354 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a650 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a630 + v317) = v354;
    sub_1401bbf70(&g_147659b90, local_9828, 0);
    v355 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a750 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a730 + v317) = v355;
    sub_1402e3dd0(local_9828, 0, 0);
    *(v256_u *)(g_14918a830 + v317) = *(v256_u *)local_9828;
    sub_14025d550(local_9828, 0, 0);
    v356 = *(v256_u *)local_9828;
    v357 = *(v256_u *)&local_9828[32];
    v358 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918a900 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918a8f0 + v317) = v358;
    *(v256_u *)(g_14918a8d0 + v317) = v357;
    *(v256_u *)(g_14918a8b0 + v317) = v356;
    sub_1404a5490(local_9828, 0, 0);
    v359 = *(v256_u *)local_9828;
    v360 = *(v256_u *)&local_9828[32];
    v361 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918aac0 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918aab0 + v317) = v361;
    *(v256_u *)(g_14918aa90 + v317) = v360;
    *(v256_u *)(g_14918aa70 + v317) = v359;
    sub_140323840(local_9828, 0);
    *(uint128_u *)(g_14918ac30 + v317) = *(uint128_u *)local_9828;
    sub_140253fa0(local_9828, 0);
    *(v256_u *)(g_149199c70 + v317) = *(v256_u *)local_9828;
    sub_1403924b0(1, (void *)&g_149189640 + v317);
    sub_1401bbf70(&g_147659a80, local_9828, 1);
    v362 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a690 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a670 + v317) = v362;
    sub_1401bbf70(&g_147659b90, local_9828, 1);
    v363 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a790 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a770 + v317) = v363;
    sub_1402e3dd0(local_9828, 1, 1);
    *(v256_u *)(g_14918a850 + v317) = *(v256_u *)local_9828;
    sub_14025d550(local_9828, 1, 1);
    v364 = *(v256_u *)local_9828;
    v365 = *(v256_u *)&local_9828[32];
    v366 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918a970 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918a960 + v317) = v366;
    *(v256_u *)(g_14918a940 + v317) = v365;
    *(v256_u *)(g_14918a920 + v317) = v364;
    sub_1404a5490(local_9828, 1, 1);
    v367 = *(v256_u *)local_9828;
    v368 = *(v256_u *)&local_9828[32];
    v369 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918ab30 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918ab20 + v317) = v369;
    *(v256_u *)(g_14918ab00 + v317) = v368;
    *(v256_u *)(g_14918aae0 + v317) = v367;
    ((void (*)(FD_ANYARGS))sub_140323840)(local_9828, 1, 1);
    *(uint128_u *)(g_14918ac40 + v317) = *(uint128_u *)local_9828;
    ((void (*)(FD_ANYARGS))sub_140253fa0)(local_9828, 1, 1);
    *(v256_u *)(g_149199c90 + v317) = *(v256_u *)local_9828;
    sub_1403924b0(2, (void *)&g_149189b90 + v317);
    sub_1401bbf70(&g_147659a80, local_9828, 2);
    v370 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a6d0 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a6b0 + v317) = v370;
    sub_1401bbf70(&g_147659b90, local_9828, 2);
    v371 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a7d0 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a7b0 + v317) = v371;
    sub_1402e3dd0(local_9828, 2, 2);
    *(v256_u *)(g_14918a870 + v317) = *(v256_u *)local_9828;
    sub_14025d550(local_9828, 2, 2);
    v372 = *(v256_u *)local_9828;
    v373 = *(v256_u *)&local_9828[32];
    v374 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918a9e0 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918a9d0 + v317) = v374;
    *(v256_u *)(g_14918a9b0 + v317) = v373;
    *(v256_u *)(g_14918a990 + v317) = v372;
    sub_1404a5490(local_9828, 2, 2);
    v375 = *(v256_u *)local_9828;
    v376 = *(v256_u *)&local_9828[32];
    v377 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918aba0 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918ab90 + v317) = v377;
    *(v256_u *)(g_14918ab70 + v317) = v376;
    *(v256_u *)(g_14918ab50 + v317) = v375;
    ((void (*)(FD_ANYARGS))sub_140323840)(local_9828, 2, 2);
    *(uint128_u *)(g_14918ac50 + v317) = *(uint128_u *)local_9828;
    ((void (*)(FD_ANYARGS))sub_140253fa0)(local_9828, 2, 2);
    *(v256_u *)(g_149199cb0 + v317) = *(v256_u *)local_9828;
    sub_1403924b0(3, (void *)&g_14918a0e0 + v317);
    sub_1401bbf70(&g_147659a80, local_9828, 3);
    v378 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a710 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a6f0 + v317) = v378;
    sub_1401bbf70(&g_147659b90, local_9828, 3);
    v379 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918a810 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918a7f0 + v317) = v379;
    sub_1402e3dd0(local_9828, 3, 3);
    *(v256_u *)(g_14918a890 + v317) = *(v256_u *)local_9828;
    sub_14025d550(local_9828, 3, 3);
    v380 = *(v256_u *)local_9828;
    v381 = *(v256_u *)&local_9828[32];
    v382 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918aa50 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918aa40 + v317) = v382;
    *(v256_u *)(g_14918aa20 + v317) = v381;
    *(v256_u *)(g_14918aa00 + v317) = v380;
    sub_1404a5490(local_9828, 3, 3);
    v383 = *(v256_u *)local_9828;
    v384 = *(v256_u *)&local_9828[32];
    v385 = *(v256_u *)&local_9828[64];
    *(v256_u *)(g_14918ac10 + v317) = *(v256_u *)&local_9828[80];
    *(v256_u *)(g_14918ac00 + v317) = v385;
    *(v256_u *)(g_14918abe0 + v317) = v384;
    *(v256_u *)(g_14918abc0 + v317) = v383;
    ((void (*)(FD_ANYARGS))sub_140323840)(local_9828, 3, 3);
    *(uint128_u *)(g_14918ac60 + v317) = *(uint128_u *)local_9828;
    ((void (*)(FD_ANYARGS))sub_140253fa0)(local_9828, 3, 3);
    *(v256_u *)(g_149199cd0 + v317) = *(v256_u *)local_9828;
    ((void (*)(FD_ANYARGS))sub_1404e57f0)(local_9828, 3);
    *(uint64_u *)(g_14918b474 + v317) = *(uint64_u *)local_9828;
    sub_140435d50(local_9828);
    v386 = *(v256_u *)local_9828;
    v387 = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_149199d30 + v317) = *(v256_u *)&local_9828[56];
    *(v256_u *)(g_149199d18 + v317) = v387;
    *(v256_u *)(g_149199cf8 + v317) = v386;
    sub_141fb4e10(local_9828);
    v388 = *(float_u *)&g_14ab497d8;
    v389 = v317 + (uint64_t)g_149199cf0;
    *(uint32_u *)v389 = *(uint32_u *)local_9828;
    if (v388 > 0.0f) {
        *(float_u *)v389 = v388;
    }
    sub_144fd22c0();
    v390 = sub_144fd22c0();
    v391 = *(uint32_u *)&g_149162c48;
    *(uint8_t *)(g_14919a9f2 + v317) = v390;
    v392 = *(uint32_u *)&g_149162c5c;
    *(uint32_u *)(g_14919a9fc + v317) = v391;
    v393 = (float)v392;
    *(float_u *)(g_14919a9f4 + v317) = v393;
    *(float_u *)(g_14919aa04 + v317) = v393;
    *(uint32_u *)(g_14919aa14 + v317) = *(uint32_u *)&g_149162c7c;
    *(uint32_u *)(g_14919aa10 + v317) = (uint32_t)sub_1401201b0();
    *(uint32_u *)(g_14919aa0c + v317) = (uint32_t)sub_1401201a0();
    v394 = *(ptr_u *)&g_14ab6cc68;
    v395 = *(uint8_t *)&g_149162ca5;
    *(float_u *)(g_14919aa08 + v317) = 1.0f / *(float_u *)v335;
    *(uint8_t *)(g_14919a9f3 + v317) = v395;
    sub_1402e3e40(v394, local_9828, 0);
    v396 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918ac90 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918ac70 + v317) = v396;
    sub_1402e3e40(v394, local_9828, 1);
    v397 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918acd0 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918acb0 + v317) = v397;
    sub_1402e3e40(v394, local_9828, 2);
    v398 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918ad10 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918acf0 + v317) = v398;
    sub_1402e3e40(v394, local_9828, 3);
    v399 = *(v256_u *)local_9828;
    *(v256_u *)(g_14918ad50 + v317) = *(v256_u *)&local_9828[32];
    *(v256_u *)(g_14918ad30 + v317) = v399;
    v400 = sub_1428ec100(v394);
    v401 = *(uint64_u *)&g_14ab49800;
    v402 = *(uint32_u *)&g_14ab49838;
    v403 = v_shuffle32x4(v402, v402, 0, 0, 0, 0);
    *(uint32_u *)(g_14918b470 + v317) = v400;
    v404 = *(uint32_u *)&g_14ab49820;
    v405 = *(uint32_u *)&g_14ab49840;
    v406 = v_shuffle32x4(v405, v405, 0, 0, 0, 0);
    v407 = *(uint32_u *)&g_14ab49828;
    *(uint8_t *)(g_14919aa34 + v317) = *(uint8_t *)&g_14765a1c0;
    v408 = v_fmul32x4(v401, v403);
    v409 = *(uint32_u *)&g_14ab4983c;
    v410 = v_shuffle32x4(v409, v409, 0, 0, 0, 0);
    *(uint128_t *)(g_149188fe0 + v317) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v403, as_u32(as_f32((uint32_t)v403) * *(float_u *)&g_14ab497fc), 0, 32), (uint64_t)v408, 64, 64), v408, 0, 2, 5, 7), (uint128_t)*(uint32_u *)&g_14ab49824, 0, 1, 2, 4);
    v411 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab4980c, v410);
    v412 = insert128(v406, as_u32(as_f32((uint32_t)v406) * *(float_u *)&g_14ab49814), 0, 32);
    v413 = *(uint32_u *)&g_14ab49890;
    v414 = v_shuffle32x4(v413, v413, 0, 0, 0, 0);
    *(uint128_t *)(g_149188ff0 + v317) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v410, as_u32(as_f32((uint32_t)v410) * *(float_u *)&g_14ab49808), 0, 32), (uint64_t)v411, 64, 64), v411, 0, 2, 5, 7), v404, 0, 1, 2, 4);
    v415 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab49818, v406);
    v416 = *(uint32_u *)&g_14ab49898;
    v417 = v_shuffle32x4(v416, v416, 0, 0, 0, 0);
    v418 = *(uint32_u *)&g_14ab49880;
    *(uint128_t *)(g_149189000 + v317) = v_shuffle32x4(v_shuffle32x4(insert128(v412, (uint64_t)v415, 64, 64), v415, 0, 2, 5, 7), v407, 0, 1, 2, 4);
    v419 = *(uint128_t *)&g_14ab49830;
    v420 = *(float_u *)&g_14ab49854;
    *(uint128_t *)(g_149189010 + v317) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v419, *(uint128_u *)&g_14ab4982c, 0, 2), v419, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&g_14ab49844, 0, 1, 2, 4);
    v421 = v_shuffle32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)&g_14ab49848, 4, 5, 2, 3), *(uint128_u *)&g_14ab4984c, 0, 3, 4, 5);
    *(uint128_t *)(g_149189020 + v317) = v_shuffle32x4(v421, v421, 0, 2, 7, 5);
    v422 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab49858, v414);
    v423 = *(uint32_u *)&g_14ab49878;
    v424 = *(uint32_u *)&g_14ab49894;
    v425 = v_shuffle32x4(v424, v424, 0, 0, 0, 0);
    *(uint128_t *)(g_149189030 + v317) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v420 * as_f32((uint32_t)v414)), (uint64_t)v422, 64, 64), v422, 0, 2, 5, 7), (uint128_t)*(uint32_u *)&g_14ab4987c, 0, 1, 2, 4);
    v426 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab49864, v425);
    v427 = insert128(v417, as_u32(as_f32((uint32_t)v417) * *(float_u *)&g_14ab4986c), 0, 32);
    *(uint128_t *)(g_149189040 + v317) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v425, as_u32(as_f32((uint32_t)v425) * *(float_u *)&g_14ab49860), 0, 32), (uint64_t)v426, 64, 64), v426, 0, 2, 5, 7), v423, 0, 1, 2, 4);
    v428 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab49870, v417);
    *(uint128_t *)(g_149189050 + v317) = v_shuffle32x4(v_shuffle32x4(insert128(v427, (uint64_t)v428, 64, 64), v428, 0, 2, 5, 7), v418, 0, 1, 2, 4);
    v429 = *(uint128_u *)&g_14ab49888;
    v430 = v_shuffle32x4(*(uint128_t *)&g_14ab49a10, (uint128_t)*(uint32_u *)&g_14ab49a14, 0, 4, 2, 3);
    *(uint128_t *)(g_149189060 + v317) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v429, *(uint128_u *)&g_14ab49884, 0, 2), v429, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&g_14ab4989c, 0, 1, 2, 4);
    v431 = v_shuffle32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)&g_14ab498a0, 4, 5, 2, 3), *(uint128_u *)&g_14ab498a4, 0, 3, 4, 5);
    *(uint128_t *)(g_149189070 + v317) = v_shuffle32x4(v431, v431, 0, 2, 7, 5);
    *(uint32_u *)(g_149189080 + v317) = *(uint32_u *)&g_14ab498c0;
    v432 = *(uint128_u *)&g_14ab49a18;
    *(uint128_t *)(g_149189090 + v317) = insert128(v430, (uint64_t)v432, 64, 64);
    v433 = *(float_u *)&g_14ab49a0c;
    *(uint128_t *)(g_1491890a0 + v317) = v_shuffle64x2(v_shuffle32x4(*(uint128_t *)&g_14ab49a20, v432, 0, 7, -1, -1), *(uint128_u *)&g_14ab49a28, 0, 2);
    v434 = *(uint64_u *)&g_14ab49af0;
    *(uint8_t *)(g_1491890b6 + v317) = v433 > 0.5f;
    *(uint32_u *)(g_149188e5c + v317) = 0;
    *(uint32_u *)(g_149188f1c + v317) = 0x3f800000;
    *(uint64_u *)(g_149188e64 + v317) = v434;
    v435 = as_f32((uint32_t)v434) + -1.0f;
    *(uint8_t *)(g_149188e6c + v317) = f32_max_x86(as_f32((uint32_t)(insert128((uint128_t)v434, as_u32(v435), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v435) > 0.001f;
    sub_1432be030(local_9828);
    v436 = *(uint128_u *)local_9828;
    *(uint32_u *)(g_1491890e4 + v317) = *(uint32_u *)&local_9828[16];
    *(uint128_u *)(g_1491890d4 + v317) = v436;
    sub_1428e0440();
    sub_1425d4230(*(uint64_u *)&g_149aae570, *(uint32_u *)&g_14ab49794);
    v437 = *(float_u *)&g_14ab4979c;
    v438 = *(float_u *)&g_14ab49798 > 0.0f;
    if (v438 || v437 > 0.0f) {
        sub_1425f3b80(v438, v437 > 0.0f, g_1491890c4 + v317, (void *)&g_1491890cc + v317);
    } else {
        *(uint64_u *)(g_1491890c4 + v317) = 0;
        *(uint64_u *)(g_1491890c4 + v317 + 8) = 0x3f8000003f800000;
    }
    v439 = *(uint64_u *)local_99a8;
    v440 = (void *)&g_14919a800 + v317;
    v441 = *(uint32_u *)&g_14ab49b14;
    *(uint32_u *)(g_14919a7fc + v317) = *(float_u *)&g_14ab49af8 > 0.0f;
    *(uint32_u *)(g_14919a7f8 + v317) = v441;
    *(uint128_t *)(g_14919a7e0 + v317) = *(uint128_u *)&g_14ab49afc;
    *(uint64_u *)(g_14919a7f0 + v317) = *(uint64_u *)&g_14ab49b0c;
    v442 = *(uint32_u *)&g_14ab49b1c;
    *(uint8_t *)(g_14919aa2c + v317) = *(float_u *)&g_14ab49b18 > 0.0f;
    *(uint32_u *)(g_14919aa30 + v317) = v442;
    *(uint32_u *)(g_14919aa20 + v317) = *(uint32_u *)&g_14ab49b20;
    *(uint128_u *)(g_14919a8d8 + v317) = *(uint128_u *)&g_14ab49b24;
    *(uint64_u *)(g_14919a8e8 + v317) = *(uint64_u *)&g_14ab49b34;
    *(uint32_u *)(g_14919a8f0 + v317) = *(uint32_u *)&g_14ab49b3c;
    v443 = *(uint64_u *)&g_14ab49e04;
    *(uint32_u *)(g_14919a808 + v317) = *(float_u *)&g_14ab49e00 > 0.0f;
    *(uint64_u *)(g_14919a80c + v317) = v443;
    v444 = *(float_u *)&g_14ab49e10 > 0.0f;
    *(uint32_u *)(g_14919a814 + v317) = *(uint32_u *)&g_14ab49e0c;
    v445 = *(uint128_u *)&g_14ab49e14;
    *(uint32_u *)(g_14919a818 + v317) = v444;
    *(uint128_u *)(g_14919a81c + v317) = v445;
    *(uint32_u *)(g_14919a830 + v317) = *(uint32_u *)&g_14ab49e24;
    v446 = sub_1425f3c00(*(uint32_u *)&g_14ab46358);
    v447 = *(float_u *)&g_14ab49e28;
    *(uint32_u *)(g_14919a82c + v317) = v446;
    v448 = *(v256_u *)&g_14ab49e2c;
    *(uint32_u *)(g_14919a868 + v317) = v447 > 0.0f;
    *(v256_u *)(g_14919a834 + v317) = v448;
    *(uint128_u *)(g_14919a854 + v317) = *(uint128_u *)&g_14ab49e4c;
    *(uint32_u *)(g_14919a864 + v317) = *(uint32_u *)&g_14ab49e5c;
    v449 = *(uint32_u *)&g_14ab49e64;
    *(uint8_t *)(g_14919a878 + v317) = *(float_u *)&g_14ab49e60 > 0.0f;
    *(uint32_u *)(g_14919a86c + v317) = v449;
    v450 = *(uint64_u *)&g_14ab49e68;
    *(uint32_u *)(g_14919a870 + v317) = (uint32_t)(v450 >> 32);
    *(uint32_u *)(g_14919a870 + v317 + 4) = v450;
    v451 = *(uint64_u *)&g_14ab49e70;
    *(uint32_u *)(g_14919a87c + v317) = (uint32_t)(v451 >> 32);
    *(uint32_u *)(g_14919a87c + v317 + 4) = v451;
    v452 = *(uint128_u *)&g_14ab497a8;
    *(uint128_u *)(g_149199c24 + v317) = v_shuffle64x2(v_shuffle32x4(v452, (uint128_t)*(uint32_u *)&g_14ab497b8, 0, 4, 2, 3), *(uint128_u *)&g_14ab497a0, 0, 2);
    *(uint32_u *)(g_149199af4 + v317) = (uint32_t)(v452 >> 32);
    v453 = *(uint32_u *)&g_14ab497bc;
    v454 = (void *)g_149199ad0 + v317;
    *(uint64_u *)v454 = v_shuffle32x4(v452, v452, 3, 2, 6, 7);
    v455 = *(uint64_u *)&g_14ab497c0;
    *(uint8_t *)(g_149199b60 + v317) = *(float_u *)&g_14ab497d4 > 0.0f;
    *(uint64_u *)(g_149199b74 + v317) = v455;
    *(uint128_u *)(g_149199b64 + v317) = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)&g_14ab497c8, v453, 0, 4, 2, 3), *(uint128_u *)&g_14ab497cc, 0, 2);
    *(uint32_u *)(g_14919a89c + v317) = (uint8_t)sub_144fd22c0();
    v456 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c5c;
    v457 = *(uint32_u *)&g_149162c68;
    *(float_u *)(g_14919a888 + v317) = v456;
    *(float_u *)(g_14919a8a0 + v317) = v456;
    *(uint64_u *)(g_14919a894 + v317) = *(uint64_u *)&g_149162c40;
    *(uint32_u *)(g_14919a8a4 + v317) = *(uint32_u *)&g_149162c48;
    *(uint32_u *)(g_14919a8bc + v317) = *(uint32_u *)&g_149162c7c;
    v458 = *(uint8_t *)&g_149162ca5;
    *(float_u *)(g_14919a88c + v317) = (float)v457;
    *(uint32_u *)(g_14919a8ac + v317) = 1;
    *(uint32_u *)(g_14919a8b8 + v317) = v458;
    *(uint32_u *)(g_14919a8c4 + v317) = (uint32_t)sub_1401201a0();
    *(uint32_u *)(g_14919a8cc + v317) = (uint32_t)sub_1401201b0();
    v459 = sub_140120120();
    v460 = (void *)&g_149199ee8 + v317;
    v461 = (void *)&g_149199d54 + v317;
    *(uint32_u *)(g_14919a8c8 + v317) = v459;
    sub_1407a4e40(v461, v460);
    memcpy(local_98b8, v440, 136);
    sub_141f8e190(*(uint64_u *)&g_149aae570, v461, v460, local_98b8);
    v462 = 1;
    v463 = (struct s_14162ddb0_36 *)sub_144f4a070(1);
    v464 = v463 == NULL;
    if (v464) {
        v465 = 0;
    } else {
        v465 = (uint8_t)sub_144dacd70();
    }
    v466 = *(uint8_t *)local_99b8;
    v467 = sub_1451ed070();
    v468 = *(uint8_t *)(g_149188daa + v317) | ((uint8_t)v467 | v465);
    v469 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v462 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    v470 = class_1463d1380__vf10();
    sub_1455530a0(v318, v470, v468, v462, v466, (uint8_t)v469);
    sub_1428f8850(v318);
    v471 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(g_149188f44 + v317) = *(uint32_u *)&g_14abbef4c;
    *(float_u *)(g_149188f48 + v317) = (float)(int64_t)(uint64_t)v471;
    sub_140668840((void *)&g_149199970 + v317, v471);
    sub_140a57930(local_9828, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    *(v256_u *)(g_149199c40 + v317) = *(v256_u *)local_9828;
    v472 = *(uint16_u *)(g_149199c6a + v317);
    if (v472 != 0) {
        v473 = *(ptr_u *)(g_149199c60 + v317);
        v474 = (uint64_t)((uint32_t)v472 << 4) * 3;
        v475 = 0;
        do {
            v476 = v473 + v475;
            if (*(uint16_u *)(v476 + 42) == 0) goto continue_b49;
            v477 = *(uint64_u *)(v476 + 32);
            if (v477 != 0) {
                sub_144d9c130(v477);
            }
        continue_b49:
            v475 = v475 + 48;
        } while (v474 != v475);
        if (v473 != NULL) {
            sub_144d9c130(v473);
        }
    }
    v478 = *(uint32_u *)&local_9828[40];
    *(uint64_u *)(g_149199c60 + v317) = *(uint64_u *)&local_9828[32];
    *(uint32_u *)(g_149199c68 + v317) = v478;
    sub_1425e27d0(*(uint64_u *)&g_14ab730b8);
    sub_14020ab20(*(uint64_u *)&g_14ab730b8, local_9828);
    memcpy((void *)&g_149194bc0 + v317, local_9828, 0x4db0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v479 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v480 = *(uint32_u *)v479;
    if (((uint8_t)v480 & 6) != 0) {
        v481 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v482 = *(uint32_u *)v479;
        } else {
            v482 = v480;
        }
        if ((v482 & 0x20) == 0) {
            v481 = 88;
        } else {
            v481 = 92;
        }
    }
    v483 = *(ptr_u *)&g_149e24e70;
    v484 = (void *)&g_14a94d870 + (int64_t)*(int32_u *)(g_14a210cb8 + v481) * 176;
    *(ptr_u *)local_98e0 = v484;
    *(ptr_u *)&local_98e0[8] = v454;
    sub_140983660(v483, local_98e0);
    v485 = (void *)&g_14919aa38 + v317;
    v486 = (void *)&g_14919aa78 + v317;
    if (v464) {
        v487 = NULL;
    } else {
        v487 = (struct s_1409d8300_0 *)((v463->f0x29c_8 & 2) != 0 ? (uint64_t)v463 + 208 : (uint64_t)v463 + 32);
    }
    sub_1409d8300(v487, v486, v485, v454);
    sub_141fb3ee0(v484, v454, (void *)&g_1491890b8 + v317, (void *)&g_1491890bc + v317, (void *)&g_1491890c0 + v317);
    v488 = *(ptr_u *)&g_149aae570;
    sub_1455af7a0(v488, *(uint32_u *)(g_1491890b0 + v317));
    sub_1400c75d0(v488, local_9828);
    memcpy((void *)&g_14918b480 + v317, local_9828, 0x7b00);
    memcpy((void *)&g_149192f80 + v317, (void *)&g_1491959e0 + v317, 1808);
    memcpy((void *)&g_149193690 + v317, (void *)&g_1491960f0 + v317, 1808);
    memcpy((void *)&g_149193da0 + v317, (void *)&g_149197620 + v317, 1808);
    memcpy((void *)&g_1491944b0 + v317, (void *)&g_149198b50 + v317, 1808);
    sub_1403db250(local_9828);
    v489 = f32_to_i32_trunc(*(float_u *)&g_14ab49a3c);
    *(uint8_t *)(g_149199ac0 + v317) = *(uint8_t *)local_9828;
    sub_145490330(local_9828, (uint32_t)v489);
    v490 = (void *)g_14919a07c + v317;
    memcpy(v490, local_9828, 1892);
    v491 = *(uint32_u *)&g_14ab49a4c;
    v492 = v439 << 2;
    v493 = *(uint16_u *)(g_147659986 + v492);
    *(uint64_u *)(g_14919a0c0 + v317) = *(uint64_u *)&g_14ab49a30;
    *(uint32_u *)(g_14919a0c8 + v317) = *(uint32_u *)&g_14ab49a38;
    v494 = *(float_u *)&g_14ab49a40;
    v495 = *(uint64_u *)&g_14ab49a44;
    *(uint8_t *)v490 = f32_lessgreater(0.0f, v494) | f32_unordered(0.0f, v494);
    v496 = v492 + (uint64_t)g_147659984;
    v497 = *(uint16_u *)v496;
    *(uint64_u *)(g_14919a080 + v317) = v495;
    *(uint32_u *)(g_14919a088 + v317) = v491;
    v498 = (uint8_t)sub_144d9d7a0(v497, v493);
    *(uint8_t *)(g_14919ab0c + v317) = v498;
    v499 = v317 + (uint64_t)g_14919ab10;
    *(uint32_u *)v499 = 8191;
    if (v498 != 0) {
        if (((v493 == 0xfffc) | (((uint8_t)v493 & 3) != 0)) == 0) {
            v500 = *(uint32_u *)v496;
            v501 = sub_144f57850(v500);
            v502 = *(ptr_u *)&g_149e58198;
            v503 = (v501 - v502->f0x0_64) / v502->f0x8_32;
            sub_144d9d8a0((uint16_t)(v500 >> 16), local_9828);
            *(uint32_u *)v499 = (((v503 << 5) + 32) & 0xfe0) | (*(uint32_u *)local_9828 & 0x1f);
        }
    }
    sub_140ca8720();
    sub_140ca40b0(v318);
    sub_1409d8ef0(*(uint64_u *)&g_148564288);
    sub_1432be440();
    sub_1432be090();
    v504 = *(uint8_t *)&g_14765a1c3;
    if (v504 != 0 && *(uint8_t *)&g_14765a1c2 == 0) {
        *(uint8_t *)&g_14765a1c3 = v504 - 1;
    }
    return;
}
