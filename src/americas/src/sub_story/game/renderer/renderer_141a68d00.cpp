#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/physics/physics_140c57870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/scene/scene_140ecb440.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/audio/audio_1418c4d70.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14197cdb0.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/audio/audio_141cbabc0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f858f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85910.h"
#include "americas/src/sub_story/game/vfx/vfx_141f859f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85d30.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85d50.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85d70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85d90.h"
#include "americas/src/sub_story/game/physics/physics_141fa1b50.h"
#include "americas/src/sub_story/game/audio/audio_141fcd740.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/renderer/renderer_1427503b0.h"
#include "americas/src/sub_story/game/animation/animation_142b85320.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145caffa0.h"

void sub_141a68d00(uint64_t a1, uint128_t a2, uint128_t a3, struct s_141a68d00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    struct s_1450bb7f0_0 *v1;
    struct s_141a68d00_33 *v2;
    struct s_141a68d00_34 *v3, *v46;
    bool v4, v5, v22, v27, v98, v105, v109, v111, v114, v120, v125, v134, v139, v144, v150, v155, v160,
        v167, v169, v174, v178, v201, v208, v212, v214, v217, v224, v229, v238, v243, v248, v254, v259,
        v264, v270, v273, v278, v282, v312, v316, v323, v327, v329, v332, v338, v343, v353, v358, v363,
        v369, v374, v379, v385, v388, v393, v397, v411, v415, v422, v426, v428, v431, v438, v443, v452,
        v457, v462, v468, v473, v478, v484, v487, v492, v496, v502, v619, v626, v628, v650, v679, v684;
    uint8_t v6, v8, v17, v18, v37, v38, v42, v48, v57, v60, v61, v62, v70, v80, v115, v116, v122, v123,
        v135, v136, v140, v141, v183, v185, v219, v220, v226, v227, v239, v240, v244, v245, v291, v302,
        v333, v334, v340, v341, v354, v355, v359, v360, v401, v433, v434, v440, v441, v453, v454, v458,
        v459, v509, v520, v600, v605, v606, v607, v608, v610, v621, v622, v625, v642, v649, v664;
    uint32_t v7, v12, v16, v33, v34, v43, v47, v54, v55, v59, v64, v69, v72, v76, v77, v78, v82, v90,
        v94, v95, v96, v97, v99, v100, v108, v117, v118, v137, v146, v156, v164, v166, v168, v170, v172,
        v188, v197, v198, v199, v200, v202, v203, v211, v221, v222, v241, v250, v260, v268, v269, v272,
        v274, v276, v288, v294, v300, v310, v311, v313, v314, v315, v317, v318, v326, v335, v336, v356,
        v365, v375, v383, v384, v387, v389, v391, v409, v410, v412, v413, v414, v416, v417, v425, v435,
        v436, v455, v464, v474, v482, v483, v486, v488, v490, v498, v504, v505, v510, v519, v524, v535,
        v547, v549, v552, v575, v583, v598, v604, v609, v611, v614, v623, v624, v627, v631, v643, v646,
        v653, v654, v660, v663;
    struct s_141a68d00_35 *v9;
    uint64_t v10, v15, v19, v20, v21, v23, v24, v25, v26, v29, v30, v31, v32, v35, v39, v44, v45, v49,
        v50, v52, v53, v58, v63, v65, v67, v84, v85, v86, v87, v89, v91, v92, v93, v103, v107, v110, v121,
        v126, v129, v130, v131, v132, v133, v142, v145, v147, v148, v149, v151, v152, v153, v154, v158,
        v161, v162, v165, v179, v180, v189, v190, v191, v193, v194, v195, v196, v206, v210, v213, v218,
        v225, v230, v233, v234, v235, v236, v237, v246, v249, v251, v252, v253, v255, v256, v257, v258,
        v262, v265, v266, v271, v283, v284, v285, v290, v292, v295, v296, v297, v299, v303, v307, v308,
        v309, v321, v325, v328, v339, v344, v345, v348, v349, v350, v351, v352, v361, v364, v366, v367,
        v368, v370, v371, v372, v373, v377, v380, v381, v386, v398, v402, v406, v407, v408, v420, v424,
        v427, v439, v444, v447, v448, v449, v450, v451, v460, v463, v465, v466, v467, v469, v470, v471,
        v472, v476, v479, v480, v485, v497, v499, v506, v507, v511, v516, v518, v521, v525, v532, v538,
        v539, v541, v542, v544, v546, v553, v567, v576, v585, v586, v587, v588, v590, v596, v603, v612,
        v620, v629, v632, v633, v634, v635, v638, v639, v640, v641, v647, v648, v651, v652, v658, v659,
        v661, v665, v669, v671, v675, v676, v677, v678, v680, v681, v682, v683;
    struct s_141a68d00_42 *v11;
    struct s_141a68d00_36 *v13;
    struct s_141a68d00_41 *v14;
    void *v28, *v101, *v106, *v163, *v181, *v182, *v204, *v209, *v267, *v286, *v287, *v298, *v304, *v305,
        *v306, *v319, *v324, *v382, *v403, *v404, *v405, *v418, *v423, *v481, *v534, *v584, *v592, *v594,
        *v597, *v670, *v672, *v673;
    uint128_t v36, v41, v56, v66, v68, v503, v513, v514, v517, v529, v530, v531, v536, v540, v551, v554,
        v557, v560, v561, v562, v563, v564, v565, v566, v568, v569, v570, v571, v572, v573, v574, v613,
        v615, v616, v617, v636, v637, v644, v655, v657, v666, v668;
    struct class_1462b03e0 *v40;
    struct s_141a68d00_48 *v51;
    struct s_141a68d00_49 *v71;
    struct s_14197ce10_1 *v73;
    struct s_14197d2a0_0 *v74;
    struct s_141a68d00_67 *v75;
    struct s_141a68d00_38 *v79, *v88, *v192, *v301, *v400;
    struct s_141a68d00_44 *v81;
    uint16_t v83, v119, v124, v127, v128, v138, v143, v157, v159, v187, v223, v228, v231, v232, v242,
        v247, v261, v263, v337, v342, v346, v347, v357, v362, v376, v378, v437, v442, v445, v446, v456,
        v461, v475, v477, v558, v559, v589;
    int64_t v102, v104, v112, v113, v171, v173, v175, v176, v177, v205, v207, v215, v216, v275, v277,
        v279, v280, v281, v320, v322, v330, v331, v390, v392, v394, v395, v396, v419, v421, v429, v430,
        v489, v491, v493, v494, v495;
    struct s_141a68d00_51 *v184;
    struct s_141a68d00_52 *v186;
    float v289, v500, v527, v528, v618, v656, v662;
    struct s_141a68d00_53 *v293;
    struct s_141a68d00_54 *v399;
    struct s_141a68d00_55 *v432;
    struct s_141a68d00_57 *v501;
    struct s_141a68d00_58 *v508;
    struct s_141a68d00_60 *v512;
    struct s_144e43940_1 *v515;
    struct s_141a68d00_62 *v522;
    struct s_141a68d00_61 *v523;
    struct s_140264ac0_0 *v526;
    struct s_141a68d00_64 *v533;
    struct s_144e43940_1 *v537;
    struct s_141a68d00_68 *v543;
    struct s_141a68d00_69 *v545;
    struct s_1452e2b10_0 *v548;
    struct s_141a68d00_70 *v550;
    struct s_141a68d00_71 *v555;
    struct s_141a68d00_73 *v556;
    v256_t v577, v578, v579, v580, v581, v582;
    struct s_141a68d00_83 *v591, *v593;
    struct s_141a68d00_80 *v595;
    struct s_141a68d00_81 *v599;
    struct s_140394a80_0 *v601;
    struct s_141a68d00_82 *v602;
    struct s_141a68d00_75 *v630;
    struct s_140b79f20_1 *v645;
    struct s_140b79f20_1 *v667;
    struct class_14651c7e0 *v674;
    uint32_t local_2048;
    uint8_t local_2044[4];
    uint8_t local_2040[8];
    uint8_t local_2038[8];
    uint64_t local_2030;
    uint8_t local_2024[4];
    uint64_t local_2020;
    uint64_t local_2018;
    uint64_t local_2010;
    uint8_t local_2008[16];
    uint8_t local_1ff8[16];
    uint8_t local_1fe8[37];
    uint8_t local_1fb8[48];
    uint8_t local_1f88[24];
    uint32_t local_1f6c;
    uint128_t local_1f68;
    uint128_t local_1f58;
    uint128_t local_1f48;
    uint128_t local_1f38;
    uint128_t local_1f28;
    uint128_t local_1f18;
    uint128_t local_1f08;
    uint128_t local_1ef8;
    uint128_t local_1ee8;
    uint128_t local_1ed8;
    uint128_t local_1ec8;
    uint128_t local_1eb8;
    uint128_t local_1ea8;
    uint128_t local_1e98;
    uint128_t local_1e88;
    uint128_t local_1e78;
    uint8_t local_1e68[12];
    uint8_t local_1e58[24];
    uint8_t local_1e38[24];
    uint8_t local_1e18[24];
    uint8_t local_1df8[24];
    uint8_t local_1dd8[1173];
    uint8_t local_1938[400];
    uint8_t local_17a8[4033];
    uint8_t local_7d8[16];
    uint8_t local_7c8[532];
    uint8_t local_5a8[1264];

    __chkstk();
    v1 = ((struct class_146208640 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a68d00_33 *)a7;
    v3 = (struct s_141a68d00_34 *)sub_144f8c2c0(v1);
    v4 = v2 == NULL;
    if (!v4 && v2->f0x0_32 == 20) {
        return;
    }
    local_2018 = a1;
    v5 = v3 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = v3->f0x30_32;
        if (((uint32_t)28 >> (v7 & 0x1f)) & 1 && (v3->f0xee_8 & 0x40) != 0) {
            sub_1427503b0(v3->f0x9c_32, 0.3f);
            v8 = v3->f0x30_8;
        } else {
            v8 = v7;
        }
        if (v8 != 3) {
            v6 = 0;
        } else {
            v9 = (struct s_141a68d00_35 *)sub_1450f21c0(v3->f0x9c_32);
            if (v9 == NULL) {
                v6 = 0;
            } else {
                v6 = (v9->f0x4ac_32 & 0xf) == 4;
            }
        }
    }
    *(ptr_u *)&local_1fb8[24] = v1;
    if (v4) {
        sub_141c58180(local_1fb8);
    } else if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)v2)) + 6720))) == 0) {
        a1 = (uint64_t)&v2->f0x1a40_32;
        sub_141c58180(local_1fb8);
    } else {
        *(uint64_u *)&local_1fb8[16] = v2->f0x1a50_64;
        *(uint128_t *)local_1fb8 = *(uint128_u *)&v2->f0x1a40_32;
        a1 = (uint64_t)&v2->f0x1a40_32;
    }
    if (a4 != NULL && a4->f0x30_8 == 3) {
        local_1e78 = 0;
        if ((uint8_t)sub_140fb9530(a4, ((struct s_1400519f0_0 *)(v3)), &local_1e78) != 0) {
            return;
        }
    }
    local_2030 = (uint64_t)a4;
    if (v5) {
        v10 = sub_141f858f0(v2->f0x0_32);
        v11 = (struct s_141a68d00_42 *)local_2018;
        *(uint32_u *)local_2044 = v10;
        local_2048 = 0;
        v12 = (v10 & 0xffffffffffffff00) | 1;
        v13 = NULL;
        v14 = NULL;
        v15 = 0;
        *(uint32_u *)local_2024 = v12;
    } else {
        v16 = v3->f0x9c_32;
        if ((uint8_t)sub_1451e64e0(v16) != 0) {
            local_2048 = 0;
            a1 = v16;
            v13 = NULL;
            v14 = NULL;
            v15 = 0;
        } else {
            v17 = v3->f0x30_8;
            v18 = v17;
            if ((v17 & 0xfe) != 2) {
                local_2048 = 0;
                a1 = v16;
                v13 = NULL;
                v14 = NULL;
                v15 = 0;
            } else {
                if ((uint8_t)sub_1451e64e0(v16) == 0) {
                    sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 21, 0, 1, 5);
                    v18 = v3->f0x30_8;
                }
                if (v18 == 3) {
                    v19 = *(uint64_u *)&g_1476458a8;
                    for (;;) {
                        if ((~(uint32_t)v19 & 0x1ffff) == 0) {
                            return;
                        }
                        v14 = (struct s_141a68d00_41 *)(*(uint64_u *)&g_1476458a0 + ((uint32_t)v19 & 0x1ffff) * *(uint32_u *)&g_1476458b0);
                        v20 = (v14->f0x0_32 & 0x1ffff) | (((v19 + 0x20000) & 0x3fffe0000) | (v19 & 0xfffffffc00000000));
                        v21 = atomic_cas64((uint64_t)&g_1476458a8, v19, v20);
                        v22 = v19 == v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            break;
                        }
                    }
                    v23 = *(uint64_u *)&g_147645898 + (uint32_t)((int64_t)((uint64_t)v14 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0);
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
                    ((struct s_140ecb270_0 * (*)(FD_ANYARGS))sub_140ecb270)(v14, __noarg);
                    local_2048 = 0;
                    a1 = v16;
                    v13 = NULL;
                    v15 = (r12 & 0xffffffffffffff00) | 1;
                } else if (v18 != 2) {
                    local_2048 = 0;
                    a1 = v16;
                    v13 = NULL;
                    v14 = NULL;
                    v15 = 0;
                } else {
                    v24 = *(uint64_u *)&g_147645880;
                    for (;;) {
                        if ((~(uint32_t)v24 & 0x1ffff) == 0) {
                            return;
                        }
                        v13 = (struct s_141a68d00_36 *)(*(uint64_u *)&g_147645878 + ((uint32_t)v24 & 0x1ffff) * *(uint32_u *)&g_147645888);
                        v25 = (v13->f0x0_32 & 0x1ffff) | (((v24 + 0x20000) & 0x3fffe0000) | (v24 & 0xfffffffc00000000));
                        v26 = atomic_cas64((uint64_t)&g_147645880, v24, v25);
                        v27 = v24 == v26;
                        if (v24 != v26) {
                            v24 = v27 ? v24 : v26;
                        } else {
                            break;
                        }
                    }
                    v28 = ((char *)((void *)v13)) + 16;
                    v29 = *(uint64_u *)&g_147645870 + (uint32_t)((int64_t)((uint64_t)v13 - *(uint64_u *)&g_147645878) / *(uint32_u *)&g_147645888);
                    *(uint8_t *)v29 = *(uint8_t *)v29 | 1;
                    v13->f0x0_32 = 0x1ffff;
                    memset(v28, 0, 6192);
                    sub_14053f620(((struct s_1404b6850_0 *)(v28)));
                    v13->f0x1610_64 = 1000;
                    v13->f0x1618_64 = 123;
                    v13->f0x180c_32 = 0x1ffff;
                    v13->f0x1810_64 = 0;
                    *(uint64_u *)&v13->f0x1818_32 = 0x100000000;
                    *(uint32_u *)(((char *)((void *)v13)) + 6176) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    a1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v30 = *(uint64_u *)a1;
                    if (v30 == 0) {
                        v13->f0x1824_32 = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v30 = *(uint64_u *)a1;
                    }
                    if (v30 == 0) {
                        *(uint32_u *)(((char *)((void *)v13)) + 6184) = 0;
                    }
                    v13->f0x182c_8 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v30 = *(uint64_u *)a1;
                    }
                    if (v30 == 0) {
                        *(uint32_u *)(((char *)((void *)v13)) + 6192) = 0;
                    }
                    *(uint8_t *)&v13->f0x1824_32 = *(uint8_t *)&v13->f0x1824_32 | 1;
                    local_2048 = (v30 & 0xffffffffffffff00) | 1;
                    v14 = NULL;
                    v15 = 0;
                }
            }
        }
        v31 = sub_141f85910(((struct s_141f85910_0 *)(v2)), v3);
        v32 = sub_141f858f0(v2->f0x0_32);
        if ((uint8_t)v32 == 0) {
            if ((uint8_t)v31 != 0) {
                a4 = (struct s_141a68d00_3 *)local_2030;
                if (v6 == 0) {
                    return;
                }
                v11 = (struct s_141a68d00_42 *)local_2018;
                *(uint32_u *)local_2044 = 0;
                v33 = (v32 & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_2024 = v33;
                goto L_b53;
            }
            *(uint32_u *)local_2044 = v32;
            if ((v6 | (uint8_t)sub_141f859f0(((struct s_141f859f0_0 *)(v2)), v3)) == 0) {
                return;
            }
            a4 = (struct s_141a68d00_3 *)local_2030;
        } else {
            *(uint32_u *)local_2044 = v32;
            v34 = (v32 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_2024 = v34;
            a4 = (struct s_141a68d00_3 *)local_2030;
            if ((uint8_t)v31 != 0) {
                v11 = (struct s_141a68d00_42 *)local_2018;
                *(uint32_u *)local_2044 = v34;
                goto L_b53;
            }
        }
        if ((uint16_t)((uint32_t)v3->f0x96_16 & 0x70) != 48) {
            *(uint8_t *)local_5a8 = 1;
            *(uint8_t *)local_1fe8 = 1;
            v35 = sub_1408dcb10(v3, local_5a8, local_1fe8);
            v11 = (struct s_141a68d00_42 *)local_2018;
            if ((uint8_t)v35 == 0) {
                *(uint32_u *)local_2024 = 0;
            } else {
                v36 = *(uint128_t *)local_1fb8;
                v37 = *(uint8_t *)local_5a8;
                v38 = *(uint8_t *)local_1fe8;
                *(uint64_u *)&local_1df8[16] = *(uint64_u *)&local_1fb8[16];
                v39 = a6;
                *(uint128_t *)local_1df8 = v36;
                ((struct class_14622c7b0 *)((struct class_14622c7b0 *)local_1dd8))->ctor(a4, v3, ((struct s_140001550_33 *)(local_1df8)), v37, v38, v39);
                v40 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v40->vt->vf1(v40, local_1dd8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_1dd8))->dtor();
                a1 = (uint64_t)local_1dd8;
                *(uint32_u *)local_2024 = 0;
            }
        } else {
            v11 = (struct s_141a68d00_42 *)local_2018;
            *(uint32_u *)local_2024 = 0;
        }
    }
L_b53:
    if (v2->f0x1125_8 != 0) {
        v41 = 0;
    } else {
        if (a4 == NULL) {
            v42 = 0;
        } else {
            v42 = a4->f0x30_8 == 3;
        }
        v43 = v2->f0x1f58_32;
        v44 = v11->f0x0_64;
        v45 = sub_144d9d7a0((uint16_t)v43, v43 >> 16);
        local_1e88 = *(uint128_t *)(((char *)((void *)v11)) + 16);
        v41 = sub_1418c4d70(v2, &local_1e88, v42, (uint8_t)v45, v44);
    }
    if (v5) {
        v46 = NULL;
    } else {
        v47 = (uint32_t)v3->f0x30_8 - 1;
        if (v47 > 3) {
            v48 = local_2048;
            goto L_b67;
        }
        switch ((uint64_t)v47) {
        case 0:
            v46 = v3;
            break;
        case 1:
            if ((uint8_t)sub_141cbb0a0(v2->f0x0_32) == 0) {
                v48 = local_2048;
                goto L_b67;
            }
            sub_14053f620(((struct s_1404b6850_0 *)(local_1dd8)));
            *(uint64_u *)local_7d8 = 1000;
            *(uint64_u *)&local_7d8[8] = 123;
            *(uint32_u *)&local_7c8[492] = 0x1ffff;
            *(uint64_u *)&local_7c8[496] = 0;
            *(uint64_u *)&local_7c8[504] = 0x100000000;
            *(uint32_u *)&local_7c8[512] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v50 = *(uint64_u *)v49;
            if (v50 == 0) {
                *(uint32_u *)&local_7c8[516] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v50 = *(uint64_u *)v49;
            }
            if (v50 == 0) {
                *(uint32_u *)&local_7c8[520] = 0;
            }
            *(uint8_t *)&local_7c8[524] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v50 = *(uint64_u *)v49;
            }
            local_2020 = (uint64_t)v14;
            if (v50 == 0) {
                *(uint32_u *)&local_7c8[528] = 0;
            }
            v51 = (struct s_141a68d00_48 *)a5;
            *(ptr_u *)&local_2008[8] = v13;
            *(uint8_t *)&local_7c8[516] = *(uint8_t *)&local_7c8[516] | 1;
            sub_140dd72b0(((struct s_14053f610_0 *)(local_7d8)), v41);
            v52 = sub_1452f70d0(*(uint32_u *)local_1fb8, *(uint32_u *)&local_1fb8[4], 7, 0);
            sub_14053f610(((struct s_14053f610_0 *)(local_7d8)), (uint32_t)v52);
            sub_140dd72d0(((struct s_14053f610_0 *)(local_7d8)), ((struct s_1400016d0_33 *)(local_2030)));
            v53 = v11->f0x68_64;
            local_1e98 = *(uint128_t *)(((char *)((void *)v11)) + 32);
            local_1ea8 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            sub_140541120(((struct s_140150b70_32 *)(local_5a8)), v11->f0x60_64, &local_1ea8, &local_1e98, v53);
            sub_14053f7f0(((struct s_1404b6850_0 *)(local_1dd8)), local_5a8);
            v54 = *(uint32_u *)&local_1fb8[4];
            v55 = *(uint32_u *)local_1fb8;
            sub_140019da0(v54, &local_1f6c);
            v56 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            v57 = *(uint8_t *)&local_17a8[4032];
            v58 = ((uint64_t)v54 & 0xffffffffffffff00) | v57;
            v59 = local_1f6c;
            if ((uint8_t)sub_1406382f0(v57) != 0) {
                sub_140638300(((struct s_1404b6850_0 *)(local_1dd8)));
                v58 = __clobbered_rcx;
            }
            v60 = *(uint8_t *)&local_17a8[4026];
            local_2010 = v15;
            v61 = v60 | 1;
            v62 = v61;
            *(uint8_t *)&local_17a8[4026] = v61;
            *(uint128_t *)&local_17a8[3296] = v56;
            *(uint64_u *)&local_17a8[3312] = 0;
            *(uint32_u *)&local_17a8[3320] = v59;
            *(uint32_u *)&local_17a8[3324] = v55;
            v63 = sub_140005970((v58 & 0xffffffffffffff00) | v2->f0x1135_8);
            v64 = v2->f0x0_32;
            v65 = sub_141f85d30(v64);
            ((void (*)(FD_ANYARGS))sub_141f85d50)(v64,   &v66);
            v67 = sub_141f85d70(v64);
            v68 = *(uint128_t *)(((char *)((void *)v2)) + 96);
            if (v51 == NULL) {
                v69 = 0x1ffff;
            } else {
                v70 = v51->f0x30_8;
                v71 = ((struct s_141628870_50 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v70 << 3))));
                v72 = (uint32_t)(((uint64_t)v51 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
                v69 = (((uint32_t)v70 & 0x1f) << 17) | v72 | ((*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) << 5) & 0xffc00000);
            }
            if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_17a8[4032]) != 0) {
                sub_140638300(((struct s_1404b6850_0 *)(local_1dd8)));
                v62 = *(uint8_t *)&local_17a8[4026];
            }
            *(uint8_t *)&local_17a8[4026] = v62 | 2;
            *(uint128_t *)&local_17a8[3328] = v68;
            *(uint32_u *)&local_17a8[3344] = v69;
            *(uint32_u *)&local_17a8[3348] = v64;
            *(uint32_u *)&local_17a8[3352] = a2;
            *(uint8_t *)&local_17a8[3356] = v67;
            *(uint32_u *)&local_17a8[3360] = v66;
            *(uint8_t *)&local_17a8[3364] = v65;
            *(uint8_t *)&local_17a8[3365] = v63;
            if ((uint8_t)sub_1451e64e0(v3->f0x9c_32) == 0) {
                v13 = ((struct s_141a68d00_36 *)(*(ptr_u *)&local_2008[8]));
                v73 = (struct s_14197ce10_1 *)a7;
                v14 = (struct s_141a68d00_41 *)local_2020;
                v15 = local_2010;
                v74 = (struct s_14197d2a0_0 *)local_2018;
                if (v13 != NULL) {
                    v75 = ((struct s_141a68d00_67 *)(*(ptr_u *)&g_14abbe8c8));
                    v76 = (uint32_t)(((uint64_t)v3 - v75->f0x0_64) / v75->f0x8_32) & 0x1ffff;
                    v13->f0x0_32 = (*(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) & 0xfffe0000) | v76;
                    sub_145caffa0(((struct s_1404b6850_0 *)(((char *)((void *)v13)) + 16)), ((struct s_140e9efc0_34 *)(local_1dd8)));
                    v13->f0x1610_64 = *(uint64_u *)local_7d8;
                    if ((void *)local_7d8 != &v13->f0x1610_64) {
                        v13->f0x161c_32 = 0;
                        v77 = *(uint32_u *)&local_7d8[12];
                        if (v77 != 0) {
                            if (v13->f0x1618_32 < v77) {
                                v13->f0x1618_32 = v77;
                            }
                            if (v77 != 1) {
                                memcpy(((char *)((void *)v13)) + 5664, local_7c8, (uint64_t)v77 << 2);
                            } else {
                                v13->f0x1620_32 = *(uint32_u *)local_7c8;
                            }
                            v13->f0x161c_32 = v77;
                        }
                    }
                    v13->f0x180c_32 = *(uint32_u *)&local_7c8[492];
                    v13->f0x1810_64 = *(uint64_u *)&local_7c8[496];
                    v13->f0x1818_32 = *(uint32_u *)&local_7c8[504];
                    v13->f0x181c_64 = *(uint64_u *)&local_7c8[508];
                    v13->f0x1824_32 = *(uint32_u *)&local_7c8[516];
                    v13->f0x182c_8 = *(uint8_t *)&local_7c8[524];
                    v48 = 0;
                } else {
                    v48 = local_2048;
                }
            } else {
                *(uint32_u *)&local_1e68[8] = 0xffffffff;
                sub_140dd7330(v3, ((struct s_1404b6850_0 *)(local_1dd8)), ((struct s_140014c20_0 *)(local_1e68)), 0, 0);
                v74 = (struct s_14197d2a0_0 *)local_2018;
                v73 = (struct s_14197ce10_1 *)a7;
                v48 = local_2048;
                v13 = ((struct s_141a68d00_36 *)(*(ptr_u *)&local_2008[8]));
                v14 = (struct s_141a68d00_41 *)local_2020;
                v15 = local_2010;
            }
            sub_14197cdb0(v74, v73, a3, v3);
            sub_141d5d3e0(v3);
            *(uint64_u *)&local_7d8[8] = 123;
            sub_1404b6840(((struct s_1404b6850_0 *)(local_1dd8)));
            goto L_b67;
        case 2:
            v78 = v2->f0x0_32;
            local_2010 = v15;
            *(uint64_u *)&local_1fb8[40] = ((uint64_u)(sub_140c65040(v78)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v79 = ((struct s_141a68d00_38 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v80 = v79->f0x138b_8;
            v81 = (struct s_141a68d00_44 *)sub_145049640(v3->f0x9c_32);
            v82 = ((uint64_t)v81 & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_1ff8[12] = 0;
            *(ptr_u *)&local_2008[8] = v13;
            local_2020 = (uint64_t)v14;
            *(ptr_u *)local_2038 = v81;
            if (v81 != NULL && v80 != 0) {
                v83 = v81->f0x2be_16;
                v84 = (uint64_t)v83 & 0xff;
                if (v84 != 255) {
                    v85 = (uint32_t)v84 >> 6;
                    v86 = v85 << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v86 + 5008) >> ((uint64_t)v83 & 0x3f)) & 1) {
                        *(uint32_u *)&local_1ff8[12] = 0;
                        v82 = 1;
                        goto L_b146;
                    }
                    v87 = (uint64_t)1 << ((uint8_t)v83 & 0x3f);
                    v88 = ((struct s_141a68d00_38 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v89 = *(uint64_u *)(((char *)((void *)v88)) + v86 + 5016);
                    if ((v89 & v87) == 0) {
                        v90 = (v85 & 0xffffffffffffff00) | 1;
                    } else {
                        *(ptr_u *)local_2040 = v79;
                        *(uint64_u *)(((char *)((void *)v88)) + 5016 + v86) = ~v87 & v89;
                        v91 = (uint8_t)v81->f0x2be_16;
                        v92 = v91 * 24;
                        v93 = v92 + (uint64_t)g_14a9b3708;
                        v94 = atomic_add32(v93, 0xffffffff);
                        v95 = v94 - 1;
                        if ((uint8_t)v95 == 0) {
                            if ((v95 & 0xff0000) == 0) {
                                if ((v95 & 0xff00) != 0) {
                                    v96 = *(uint32_u *)v93;
                                    for (;;) {
                                        v97 = atomic_cas32(v93, v96, v96 & 0xffff00ff);
                                        v98 = v96 == v97;
                                        v99 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                                        if (v96 != v97) {
                                            v96 = v99;
                                        } else {
                                            break;
                                        }
                                    }
                                    v100 = (v99 >> 8) & 0xff;
                                    if (v100 != 0) {
                                        v101 = ((char *)((void *)g_14a9b3710)) + v92;
                                        v102 = *(uint64_u *)v101;
                                        v103 = (uint64_t)v100 << 32;
                                        *(uint64_u *)local_1dd8 = v102;
                                        for (;;) {
                                            if (v102 < 0) {
                                                if ((uint8_t)sub_1400062d0(v101, v100, local_1dd8) != 0) break;
                                                v102 = *(uint64_u *)local_1dd8;
                                            } else {
                                                v104 = atomic_cas64((uint64_t)v101, (uint64_t)v102, v102 + v103);
                                                v105 = v102 == v104;
                                                v102 = v105 ? v102 : v104;
                                                if (*(uint64_u *)local_1dd8 == (uint64_t)v102) break;
                                                *(uint64_u *)local_1dd8 = v102;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v106 = ((char *)((void *)g_14a9b3718)) + v92;
                                v107 = v95;
                                for (;;) {
                                    if (((uint32_t)v107 & 0xff0000) == 0) break;
                                    v108 = atomic_cas32(v93, (uint32_t)v107, (uint32_t)(v107 - 0x10000));
                                    v109 = (uint32_t)v107 == v108;
                                    v110 = v109 ? (uint64_t)(uint32_t)v107 : (uint64_t)v108;
                                    v111 = (uint32_t)v107 != v108;
                                    if (v111) {
                                        v107 = v110;
                                    } else {
                                        v112 = *(uint64_u *)v106;
                                        for (;;) {
                                            *(uint64_u *)local_1dd8 = v112;
                                            for (;;) {
                                                if (v112 > -1) {
                                                    v113 = atomic_cas64((uint64_t)v106, (uint64_t)v112, (uint64_t)(v112 + 4294967296));
                                                    v114 = v112 == v113;
                                                    v112 = v114 ? v112 : v113;
                                                    if (*(uint64_u *)local_1dd8 == (uint64_t)v112) goto break_b438;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v106, 1, local_1dd8) != 0) goto break_b438;
                                                v112 = *(uint64_u *)local_1dd8;
                                            }
                                        }
                                    }
                                break_b438:
                                    if (!v111) break;
                                }
                            }
                        }
                        v81 = ((struct s_141a68d00_44 *)(*(ptr_u *)local_2038));
                        v115 = v81->f0x2bf_8;
                        v116 = v81->f0x2be_8;
                        v117 = (uint64_t)v115 - 1;
                        v118 = ((uint32_t)v115 << 8) | v116;
                        v119 = atomic_cas16((uint64_t)&v81->f0x2be_8, (uint16_t)v118, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v117 == 0) | v116) | ((uint32_t)(uint8_t)v117 << 8)));
                        v120 = (uint16_t)v118 == v119;
                        v121 = v120 ? (uint64_t)v118 : ((uint64_t)v118 & 0xffffffffffff0000) | v119;
                        if (v120) {
                            v122 = v117;
                        } else {
                            for (;;) {
                                v123 = (uint8_t)(v121 >> 8) - 1;
                                v124 = atomic_cas16((uint64_t)&v81->f0x2be_8, (uint16_t)v121, (uint16_t)(((uint8_t)(v121 >> 8) == 1 ? 255 : (uint32_t)v121 & 0xff) | ((uint32_t)v123 << 8)));
                                v125 = (uint16_t)v121 == v124;
                                if ((uint16_t)v121 != v124) {
                                    v121 = v125 ? v121 : (v121 & 0xffffffffffff0000) | v124;
                                } else {
                                    v122 = v123;
                                    break;
                                }
                            }
                        }
                        v2 = (struct s_141a68d00_33 *)a7;
                        v79 = ((struct s_141a68d00_38 *)(*(ptr_u *)local_2040));
                        if (v122 == 0) {
                            v126 = v91 << 32;
                            v127 = *(uint16_u *)&g_14a9b3dac;
                            v128 = *(uint16_u *)&g_14a9b3dae;
                            v129 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v130 = v127;
                                *(uint16_u *)(g_14a9b3d20 + (v91 << 1)) = v127;
                                v131 = (uint32_t)v129;
                                v132 = (v130 << 32) | ((uint64_t)v128 << 48) | v131;
                                v133 = atomic_cas64((uint64_t)&g_14a9b3da8, v132, (v130 << 48) | v126 | v131);
                                v134 = v132 == v133;
                                v129 = v134 ? v132 : v133;
                                v127 = v129 >> 32;
                                v128 = v129 >> 48;
                            } while (v132 != v133);
                        }
                        v90 = 0;
                    }
                } else {
                    v90 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
                v135 = v81->f0x2bf_8;
                *(uint32_u *)&local_1ff8[12] = v90;
                v136 = v81->f0x2be_8;
                v137 = ((uint32_t)v135 << 8) | v136;
                v138 = atomic_cas16((uint64_t)&v81->f0x2be_8, (uint16_t)v137, (uint16_t)(((uint32_t)(uint8_t)(v135 + 1) << 8) | v136));
                v139 = (uint16_t)v137 == v138;
                if (v139) {
                    v140 = v135;
                    v141 = v136;
                } else {
                    v142 = v139 ? (uint64_t)v137 : ((uint64_t)v137 & 0xffffffffffff0000) | v138;
                    for (;;) {
                        v143 = atomic_cas16((uint64_t)&v81->f0x2be_8, (uint16_t)v142, (uint16_t)((uint32_t)v142 + 256));
                        v144 = (uint16_t)v142 == v143;
                        if ((uint16_t)v142 != v143) {
                            v142 = v144 ? v142 : (v142 & 0xffffffffffff0000) | v143;
                        } else {
                            break;
                        }
                    }
                    v140 = (uint32_t)v142 >> 8;
                    v141 = v142;
                }
                *(ptr_u *)local_2040 = v79;
                if (v140 == 0) {
                    for (;;) {
                    continue_141a69d67:
                        v145 = *(uint64_u *)&g_14a9b3da8;
                        v146 = v145 >> 32;
                        if ((uint16_t)(v145 >> 32) == 64) continue;
                        v147 = v145 >> 48;
                        v148 = (uint32_t)(v145 + 1) | ((v147 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v147 << 1)) << 48));
                        v149 = atomic_cas64((uint64_t)&g_14a9b3da8, v145, v148);
                        v150 = v145 == v149;
                        if (!v150) {
                            v151 = v150 ? v145 : v149;
                            for (;;) {
                                v146 = v151 >> 32;
                                if ((uint16_t)(v151 >> 32) == 64) goto continue_141a69d67;
                                v152 = v151 >> 48;
                                v153 = (uint32_t)(v151 + 1) | ((v152 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v152 << 1)) << 48));
                                v154 = atomic_cas64((uint64_t)&g_14a9b3da8, v151, v153);
                                v155 = v151 == v154;
                                if (v151 != v154) {
                                    v151 = v155 ? v151 : v154;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v146 <= 63) break;
                    }
                    v156 = (uint8_t)v146;
                    v157 = v156 | 0x100;
                    v158 = (uint32_t)v141 | 0x100;
                    for (;;) {
                        v159 = atomic_cas16((uint64_t)&v81->f0x2be_8, (uint16_t)v158, v157);
                        v160 = (uint16_t)v158 == v159;
                        v158 = v160 ? v158 : (v158 & 0xffffffffffff0000) | v159;
                        if (v160) break;
                        v157 = ((uint32_t)v158 & 0xffffff00) | v156;
                    }
                    v141 = v146;
                } else {
                    for (; v141 == 255; v141 = v81->f0x2be_16) {
                    }
                }
                v161 = (uint64_t)v141 * 24;
                v162 = v161 + (uint64_t)g_14a9b3708;
                v163 = ((char *)((void *)g_14a9b3718)) + v161;
                v164 = *(uint32_u *)v162;
                for (;;) {
                continue_b129:
                    v165 = v164;
                    if ((v164 & 0x10000ff) == 0) {
                        v166 = atomic_cas32(v162, v164, v164 | 0x1000000);
                        v167 = v164 == v166;
                        if (v164 == v166) break;
                        v164 = v167 ? v165 : (uint64_t)v166;
                    } else {
                        v168 = atomic_cas32(v162, v164, v164 + 0x10000);
                        v169 = v164 == v168;
                        if (v164 != v168) {
                            v164 = v169 ? v165 : (uint64_t)v168;
                            continue;
                        }
                        v170 = ((uint32_t)*(uint64_u *)v163 >> 7) & 0xffffff;
                        v171 = *(uint64_u *)v163;
                        v172 = v170;
                        while (v172 != 0) {
                            if (v171 < 4294967296) {
                                pause();
                                v171 = *(uint64_u *)v163;
                            } else {
                                v173 = atomic_cas64((uint64_t)v163, (uint64_t)v171, (uint64_t)(v171 + -4294967296));
                                v174 = v171 == v173;
                                v175 = v174 ? v171 : v173;
                                if (v171 == v175) {
                                    v164 = v165;
                                    goto continue_b129;
                                }
                                v171 = v175;
                            }
                            v172 = v172 - 1;
                        }
                        v176 = *(uint64_u *)v163;
                        do {
                            *(uint64_u *)local_1dd8 = v176;
                            for (; v176 <= 4294967295; v176 = *(uint64_u *)local_1dd8) {
                                if ((uint8_t)sub_140006180(v163, 1, local_1dd8) != 0) {
                                    v164 = v165;
                                    goto continue_b129;
                                }
                            }
                            v177 = atomic_cas64((uint64_t)v163, (uint64_t)v176, (uint64_t)(v176 + -4294967296));
                            v178 = v176 == v177;
                            v176 = v178 ? v176 : v177;
                        } while (*(uint64_u *)local_1dd8 != (uint64_t)v176);
                        v164 = v165;
                    }
                }
                v14 = (struct s_141a68d00_41 *)local_2020;
                v79 = ((struct s_141a68d00_38 *)(*(ptr_u *)local_2040));
                v179 = (uint64_t)1 << (v141 & 0x3f);
                v180 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v141 >> 6 << 3);
                v181 = (void *)(v180 + 5016);
                *(uint64_u *)v181 = *(uint64_u *)v181 | v179;
                v182 = (void *)(v180 + 5008);
                *(uint64_u *)v182 = *(uint64_u *)v182 | v179;
                v82 = 0;
            }
        L_b146:
            *(uint32_u *)&local_1fb8[32] = v82;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v183 = v79->f0x138b_8;
            v184 = (struct s_141a68d00_51 *)sub_144fa1860(v3->f0x9c_32);
            *(uint32_u *)&local_1ff8[8] = 0;
            if (v184 == NULL) {
                v185 = 0;
                v186 = (struct s_141a68d00_52 *)local_2030;
            } else {
                v186 = (struct s_141a68d00_52 *)local_2030;
                if (v183 == 0) {
                    v185 = 0;
                } else {
                    v187 = v184->f0x20_16;
                    v188 = ((uint64_t)&v79->f0x138b_8 & 0xffffffffffffff00) | 1;
                    v189 = (uint64_t)v187 & 0xff;
                    if (v189 != 255) {
                        v190 = (uint64_t)((uint32_t)v189 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v190 + 5008) >> ((uint64_t)v187 & 0x3f)) & 1) {
                            *(uint32_u *)&local_1ff8[8] = 0;
                            v185 = 0;
                            goto L_b189;
                        }
                        v191 = (uint64_t)1 << ((uint8_t)v187 & 0x3f);
                        v192 = ((struct s_141a68d00_38 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v193 = *(uint64_u *)(((char *)((void *)v192)) + v190 + 5016);
                        if ((v193 & v191) != 0) {
                            *(uint64_u *)(((char *)((void *)v192)) + 5016 + v190) = ~v191 & v193;
                            v194 = (uint8_t)v184->f0x20_16;
                            v195 = v194 * 24;
                            v196 = v195 + (uint64_t)g_14a9b3708;
                            v197 = atomic_add32(v196, 0xffffffff);
                            v198 = v197 - 1;
                            if ((uint8_t)v198 == 0) {
                                *(uint64_u *)local_2040 = v194;
                                if ((v198 & 0xff0000) == 0) {
                                    if ((v198 & 0xff00) != 0) {
                                        v199 = *(uint32_u *)v196;
                                        for (;;) {
                                            v200 = atomic_cas32(v196, v199, v199 & 0xffff00ff);
                                            v201 = v199 == v200;
                                            v202 = v201 ? (uint64_t)v199 : (uint64_t)v200;
                                            if (v199 != v200) {
                                                v199 = v202;
                                            } else {
                                                break;
                                            }
                                        }
                                        v203 = (v202 >> 8) & 0xff;
                                        if (v203 != 0) {
                                            v204 = ((char *)((void *)g_14a9b3710)) + v195;
                                            v205 = *(uint64_u *)v204;
                                            v206 = (uint64_t)v203 << 32;
                                            *(uint64_u *)local_1dd8 = v205;
                                            for (;;) {
                                                if (v205 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v204, v203, local_1dd8) != 0) break;
                                                    v205 = *(uint64_u *)local_1dd8;
                                                } else {
                                                    v207 = atomic_cas64((uint64_t)v204, (uint64_t)v205, v205 + v206);
                                                    v208 = v205 == v207;
                                                    v205 = v208 ? v205 : v207;
                                                    if (*(uint64_u *)local_1dd8 == (uint64_t)v205) break;
                                                    *(uint64_u *)local_1dd8 = v205;
                                                }
                                            }
                                            v194 = *(uint64_u *)local_2040;
                                        }
                                    }
                                } else {
                                    v209 = ((char *)((void *)g_14a9b3718)) + v195;
                                    v210 = v198;
                                    for (;;) {
                                        if (((uint32_t)v210 & 0xff0000) == 0) break;
                                        v211 = atomic_cas32(v196, (uint32_t)v210, (uint32_t)(v210 - 0x10000));
                                        v212 = (uint32_t)v210 == v211;
                                        v213 = v212 ? (uint64_t)(uint32_t)v210 : (uint64_t)v211;
                                        v214 = (uint32_t)v210 != v211;
                                        if (v214) {
                                            v210 = v213;
                                        } else {
                                            v215 = *(uint64_u *)v209;
                                            for (;;) {
                                                *(uint64_u *)local_1dd8 = v215;
                                                for (;;) {
                                                    if (v215 > -1) {
                                                        v216 = atomic_cas64((uint64_t)v209, (uint64_t)v215, (uint64_t)(v215 + 4294967296));
                                                        v217 = v215 == v216;
                                                        v215 = v217 ? v215 : v216;
                                                        if (*(uint64_u *)local_1dd8 == (uint64_t)v215) goto break_b452;
                                                        break;
                                                    }
                                                    v218 = sub_1400062d0(v209, 1, local_1dd8);
                                                    v194 = *(uint64_u *)local_2040;
                                                    if ((uint8_t)v218 != 0) goto break_b452;
                                                    v215 = *(uint64_u *)local_1dd8;
                                                }
                                            }
                                        }
                                    break_b452:
                                        if (!v214) break;
                                    }
                                }
                            }
                            v219 = v184->f0x21_8;
                            v220 = v184->f0x20_8;
                            v221 = (uint64_t)v219 - 1;
                            v222 = ((uint32_t)v219 << 8) | v220;
                            v223 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v222, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v221 == 0) | v220) | ((uint32_t)(uint8_t)v221 << 8)));
                            v224 = (uint16_t)v222 == v223;
                            v225 = v224 ? (uint64_t)v222 : ((uint64_t)v222 & 0xffffffffffff0000) | v223;
                            if (v224) {
                                v226 = v221;
                            } else {
                                for (;;) {
                                    v227 = (uint8_t)(v225 >> 8) - 1;
                                    v228 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v225, (uint16_t)(((uint8_t)(v225 >> 8) == 1 ? 255 : (uint32_t)v225 & 0xff) | ((uint32_t)v227 << 8)));
                                    v229 = (uint16_t)v225 == v228;
                                    if ((uint16_t)v225 != v228) {
                                        v225 = v229 ? v225 : (v225 & 0xffffffffffff0000) | v228;
                                    } else {
                                        v226 = v227;
                                        break;
                                    }
                                }
                            }
                            if (v226 == 0) {
                                v230 = v194 << 32;
                                v231 = *(uint16_u *)&g_14a9b3dac;
                                v232 = *(uint16_u *)&g_14a9b3dae;
                                v233 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v234 = v231;
                                    *(uint16_u *)(g_14a9b3d20 + (v194 << 1)) = v231;
                                    v235 = (uint32_t)v233;
                                    v236 = (v234 << 32) | ((uint64_t)v232 << 48) | v235;
                                    v237 = atomic_cas64((uint64_t)&g_14a9b3da8, v236, (v234 << 48) | v230 | v235);
                                    v238 = v236 == v237;
                                    v233 = v238 ? v236 : v237;
                                    v231 = v233 >> 32;
                                    v232 = v233 >> 48;
                                } while (v236 != v237);
                            }
                            v188 = 0;
                        }
                    }
                    v239 = v184->f0x21_8;
                    v240 = v184->f0x20_8;
                    v241 = ((uint32_t)v239 << 8) | v240;
                    v242 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v241, (uint16_t)(((uint32_t)(uint8_t)(v239 + 1) << 8) | v240));
                    v243 = (uint16_t)v241 == v242;
                    if (v243) {
                        v244 = v239;
                        v245 = v240;
                    } else {
                        v246 = v243 ? (uint64_t)v241 : ((uint64_t)v241 & 0xffffffffffff0000) | v242;
                        for (;;) {
                            v247 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v246, (uint16_t)((uint32_t)v246 + 256));
                            v248 = (uint16_t)v246 == v247;
                            if ((uint16_t)v246 != v247) {
                                v246 = v248 ? v246 : (v246 & 0xffffffffffff0000) | v247;
                            } else {
                                break;
                            }
                        }
                        v244 = (uint32_t)v246 >> 8;
                        v245 = v246;
                    }
                    *(uint32_u *)&local_1ff8[8] = v188;
                    if (v244 == 0) {
                        for (;;) {
                        continue_141a6a044:
                            v249 = *(uint64_u *)&g_14a9b3da8;
                            v250 = v249 >> 32;
                            if ((uint16_t)(v249 >> 32) == 64) continue;
                            v251 = v249 >> 48;
                            v252 = (uint32_t)(v249 + 1) | ((v251 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v251 << 1)) << 48));
                            v253 = atomic_cas64((uint64_t)&g_14a9b3da8, v249, v252);
                            v254 = v249 == v253;
                            if (!v254) {
                                v255 = v254 ? v249 : v253;
                                for (;;) {
                                    v250 = v255 >> 32;
                                    if ((uint16_t)(v255 >> 32) == 64) goto continue_141a6a044;
                                    v256 = v255 >> 48;
                                    v257 = (uint32_t)(v255 + 1) | ((v256 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v256 << 1)) << 48));
                                    v258 = atomic_cas64((uint64_t)&g_14a9b3da8, v255, v257);
                                    v259 = v255 == v258;
                                    if (v255 != v258) {
                                        v255 = v259 ? v255 : v258;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v250 <= 63) break;
                        }
                        v260 = (uint8_t)v250;
                        v261 = v260 | 0x100;
                        v262 = (uint32_t)v245 | 0x100;
                        for (;;) {
                            v263 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v262, v261);
                            v264 = (uint16_t)v262 == v263;
                            v262 = v264 ? v262 : (v262 & 0xffffffffffff0000) | v263;
                            if (v264) break;
                            v261 = ((uint32_t)v262 & 0xffffff00) | v260;
                        }
                        v245 = v250;
                    } else {
                        for (; v245 == 255; v245 = v184->f0x20_16) {
                        }
                    }
                    v265 = (uint64_t)v245 * 24;
                    v266 = v265 + (uint64_t)g_14a9b3708;
                    v267 = ((char *)((void *)g_14a9b3718)) + v265;
                    v268 = *(uint32_u *)v266;
                    for (;;) {
                    continue_b171:
                        if ((v268 & 0x10000ff) == 0) {
                            v269 = atomic_cas32(v266, v268, v268 | 0x1000000);
                            v270 = v268 == v269;
                            if (v268 == v269) break;
                            v268 = v270 ? (uint64_t)v268 : (uint64_t)v269;
                        } else {
                            v271 = v268;
                            v272 = atomic_cas32(v266, v268, v268 + 0x10000);
                            v273 = v268 == v272;
                            if (v268 != v272) {
                                v268 = v273 ? v271 : (uint64_t)v272;
                                continue;
                            }
                            v274 = ((uint32_t)*(uint64_u *)v267 >> 7) & 0xffffff;
                            v275 = *(uint64_u *)v267;
                            v276 = v274;
                            while (v276 != 0) {
                                if (v275 < 4294967296) {
                                    pause();
                                    v275 = *(uint64_u *)v267;
                                } else {
                                    v277 = atomic_cas64((uint64_t)v267, (uint64_t)v275, (uint64_t)(v275 + -4294967296));
                                    v278 = v275 == v277;
                                    v279 = v278 ? v275 : v277;
                                    if (v275 == v279) {
                                        v268 = v271;
                                        goto continue_b171;
                                    }
                                    v275 = v279;
                                }
                                v276 = v276 - 1;
                            }
                            v280 = *(uint64_u *)v267;
                            do {
                                *(uint64_u *)local_1dd8 = v280;
                                for (; v280 <= 4294967295; v280 = *(uint64_u *)local_1dd8) {
                                    if ((uint8_t)sub_140006180(v267, 1, local_1dd8) != 0) {
                                        v268 = v271;
                                        goto continue_b171;
                                    }
                                }
                                v281 = atomic_cas64((uint64_t)v267, (uint64_t)v280, (uint64_t)(v280 + -4294967296));
                                v282 = v280 == v281;
                                v280 = v282 ? v280 : v281;
                            } while (*(uint64_u *)local_1dd8 != (uint64_t)v280);
                            v268 = v271;
                        }
                    }
                    v2 = (struct s_141a68d00_33 *)a7;
                    v14 = (struct s_141a68d00_41 *)local_2020;
                    v283 = (uint64_t)1 << (v245 & 0x3f);
                    v284 = (uint32_t)v245 >> 6 << 3;
                    v285 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v284;
                    v286 = (void *)(v285 + 5016);
                    *(uint64_u *)v286 = *(uint64_u *)v286 | v283;
                    v287 = (void *)(v285 + 5008);
                    *(uint64_u *)v287 = *(uint64_u *)v287 | v283;
                    v185 = 1;
                    v186 = (struct s_141a68d00_52 *)local_2030;
                }
            }
        L_b189:
            if ((uint32_t)sub_1413db3b0(v2->f0x1a40_32, v2->f0x1a44_32) == 15) {
                if ((uint8_t)sub_141bdf940(v3) == 0) {
                    if ((v184->f0xe42_8 & 0x20) == 0) {
                        if ((*(uint8_t *)(sub_144e63d10(v3->f0x9c_32) + 564) & 0x40) == 0) goto L_b191;
                    }
                    v288 = 0;
                    v289 = 0.0f;
                    goto L_b233;
                }
            L_b191:
                if (v186 != NULL && v186->f0x30_8 == 3) {
                    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v186))) != 0) {
                        v290 = sub_1400825f0(v3);
                        v291 = ((uint8_t)*(uint32_u *)local_2044 ^ 1) | (uint8_t)v290;
                        if ((uint8_t)v290 != 0) {
                            v289 = 0.0f;
                        } else {
                            v289 = as_f32((uint32_t)v41);
                        }
                        if (v291 == 0) goto L_b199;
                        v288 = ((uint64_t)(uint32_t)v290 & 0xffffffffffffff00) | ((uint8_t)v290 ^ 1);
                        goto L_b201;
                    }
                }
            }
            if (*(uint8_t *)local_2044 != 0) {
            L_b199:
                v292 = sub_142548b70(v2->f0x0_32);
                v293 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2038));
                if (v293 == NULL) {
                    v294 = v3->f0x9c_32;
                    *(uint32_u *)local_2040 = v292;
                    if ((uint8_t)sub_1451e64e0(v294) == 0) {
                        v295 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 21, 0, 1, 5);
                        if (v295 == 0) {
                            v293 = (struct s_141a68d00_53 *)__clobbered_rcx;
                        } else {
                            v296 = v295 + 112;
                            v297 = *(uint64_u *)v296;
                            v298 = (void *)((v295 + 31) & 0xfffffffffffffff0);
                            if (v297 != 0) {
                                ((fn_t)v297)(v298);
                            }
                            if (v298 != NULL) {
                                *(uint32_u *)v298 = *(uint32_u *)local_2040;
                                *(ptr_u *)(((char *)(v298)) + 8) = v3;
                            }
                            v186 = (struct s_141a68d00_52 *)local_2030;
                            *(ptr_u *)(v295 + 96) = (void *)sub_142548b90;
                            *(ptr_u *)(v295 + 104) = (void *)sub_1408d04c0;
                            *(ptr_u *)v296 = (void *)sub_140004380;
                            v293 = (struct s_141a68d00_53 *)sub_140004380;
                        }
                    } else {
                        v299 = sub_145049640(v294);
                        v300 = *(uint32_u *)local_2040;
                        *(uint32_u *)(v299 + 1204) = v300;
                        v293 = (struct s_141a68d00_53 *)(uint64_t)v300;
                    }
                } else {
                    v293->f0x4b4_32 = v292;
                }
                v184->f0xe68_8 = v184->f0xe68_8 | 0x20;
                v288 = ((uint64_t)v293 & 0xffffffffffffff00) | 1;
                v289 = as_f32((uint32_t)v41);
                goto L_b233;
            }
            v288 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v289 = as_f32((uint32_t)v41);
        L_b201:
            if (v184 == NULL) goto L_b303;
        L_b233:
            if (v185 != 0) {
                *(uint32_u *)local_2040 = v288;
                v301 = ((struct s_141a68d00_38 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v302 = v184->f0x20_16;
                v303 = rol64(0xfffffffffffffffe, v302 & 0x3f);
                v304 = ((char *)((void *)v301)) + ((uint32_t)v302 >> 6 << 3);
                v305 = ((char *)(v304)) + 5016;
                *(uint64_u *)v305 = *(uint64_u *)v305 & v303;
                v306 = ((char *)(v304)) + 5008;
                *(uint64_u *)v306 = *(uint64_u *)v306 & v303;
                *(ptr_u *)&local_1f88[8] = ((char *)((void *)v301)) + 5016;
                v307 = (uint8_t)v184->f0x20_16;
                *(uint64_u *)&local_1f88[16] = v307;
                v308 = v307 * 24;
                v309 = v308 + (uint64_t)g_14a9b3708;
                v310 = *(uint32_u *)v309;
                for (;;) {
                    v311 = atomic_cas32(v309, v310, v310 & 0xfeffffff);
                    v312 = v310 == v311;
                    v313 = v312 ? (uint64_t)v310 : (uint64_t)v311;
                    if (v310 != v311) {
                        v310 = v313;
                    } else {
                        break;
                    }
                }
                if ((v313 & 0xff0000) == 0) {
                    if ((v313 & 0xff00) != 0) {
                        v314 = *(uint32_u *)v309;
                        for (;;) {
                            v315 = atomic_cas32(v309, v314, v314 & 0xffff00ff);
                            v316 = v314 == v315;
                            v317 = v316 ? (uint64_t)v314 : (uint64_t)v315;
                            if (v314 != v315) {
                                v314 = v317;
                            } else {
                                break;
                            }
                        }
                        v318 = (v317 >> 8) & 0xff;
                        if (v318 != 0) {
                            v319 = ((char *)((void *)g_14a9b3710)) + v308;
                            v320 = *(uint64_u *)v319;
                            v321 = (uint64_t)v318 << 32;
                            *(uint64_u *)local_1dd8 = v320;
                            for (;;) {
                                if (v320 < 0) {
                                    if ((uint8_t)sub_1400062d0(v319, v318, local_1dd8) != 0) break;
                                    v320 = *(uint64_u *)local_1dd8;
                                } else {
                                    v322 = atomic_cas64((uint64_t)v319, (uint64_t)v320, v320 + v321);
                                    v323 = v320 == v322;
                                    v320 = v323 ? v320 : v322;
                                    if (*(uint64_u *)local_1dd8 == (uint64_t)v320) break;
                                    *(uint64_u *)local_1dd8 = v320;
                                }
                            }
                        }
                    }
                } else {
                    v324 = ((char *)((void *)g_14a9b3718)) + v308;
                    v325 = v313 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v325 & 0xff0000) == 0) break;
                        v326 = atomic_cas32(v309, (uint32_t)v325, (uint32_t)(v325 - 0x10000));
                        v327 = (uint32_t)v325 == v326;
                        v328 = v327 ? (uint64_t)(uint32_t)v325 : (uint64_t)v326;
                        v329 = (uint32_t)v325 != v326;
                        if (v329) {
                            v325 = v328;
                        } else {
                            v330 = *(uint64_u *)v324;
                            for (;;) {
                                *(uint64_u *)local_1dd8 = v330;
                                for (;;) {
                                    if (v330 > -1) {
                                        v331 = atomic_cas64((uint64_t)v324, (uint64_t)v330, (uint64_t)(v330 + 4294967296));
                                        v332 = v330 == v331;
                                        v330 = v332 ? v330 : v331;
                                        if (*(uint64_u *)local_1dd8 == (uint64_t)v330) goto break_b248;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v324, 1, local_1dd8) != 0) goto break_b248;
                                    v330 = *(uint64_u *)local_1dd8;
                                }
                            }
                        }
                    break_b248:
                        if (!v329) break;
                    }
                }
                v333 = v184->f0x21_8;
                v334 = v184->f0x20_8;
                v335 = (uint64_t)v333 - 1;
                v336 = ((uint32_t)v333 << 8) | v334;
                v337 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v336, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v335 == 0) | v334) | ((uint32_t)(uint8_t)v335 << 8)));
                v338 = (uint16_t)v336 == v337;
                v339 = v338 ? (uint64_t)v336 : ((uint64_t)v336 & 0xffffffffffff0000) | v337;
                v14 = (struct s_141a68d00_41 *)local_2020;
                if (v338) {
                    v340 = v335;
                } else {
                    for (;;) {
                        v341 = (uint8_t)(v339 >> 8) - 1;
                        v342 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v339, (uint16_t)(((uint8_t)(v339 >> 8) == 1 ? 255 : (uint32_t)v339 & 0xff) | ((uint32_t)v341 << 8)));
                        v343 = (uint16_t)v339 == v342;
                        if ((uint16_t)v339 != v342) {
                            v339 = v343 ? v339 : (v339 & 0xffffffffffff0000) | v342;
                        } else {
                            v340 = v341;
                            break;
                        }
                    }
                }
                v2 = (struct s_141a68d00_33 *)a7;
                v186 = (struct s_141a68d00_52 *)local_2030;
                v344 = *(uint64_u *)&local_1f88[16];
                if (v340 == 0) {
                    v345 = v344 << 32;
                    v346 = *(uint16_u *)&g_14a9b3dac;
                    v347 = *(uint16_u *)&g_14a9b3dae;
                    v348 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v349 = v346;
                        *(uint16_u *)(g_14a9b3d20 + (v344 << 1)) = v346;
                        v350 = (uint32_t)v348;
                        v351 = (v349 << 32) | ((uint64_t)v347 << 48) | v350;
                        v352 = atomic_cas64((uint64_t)&g_14a9b3da8, v351, (v349 << 48) | v345 | v350);
                        v353 = v351 == v352;
                        v348 = v353 ? v351 : v352;
                        v346 = v348 >> 32;
                        v347 = v348 >> 48;
                    } while (v351 != v352);
                }
                if (*(uint8_t *)&local_1ff8[8] != 0) {
                    v288 = *(uint32_u *)local_2040;
                } else {
                    v354 = v184->f0x21_8;
                    v355 = v184->f0x20_8;
                    v356 = ((uint32_t)v354 << 8) | v355;
                    v357 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v356, (uint16_t)(((uint32_t)(uint8_t)(v354 + 1) << 8) | v355));
                    v358 = (uint16_t)v356 == v357;
                    if (v358) {
                        v359 = v354;
                        v360 = v355;
                    } else {
                        v361 = v358 ? (uint64_t)v356 : ((uint64_t)v356 & 0xffffffffffff0000) | v357;
                        for (;;) {
                            v362 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v361, (uint16_t)((uint32_t)v361 + 256));
                            v363 = (uint16_t)v361 == v362;
                            if ((uint16_t)v361 != v362) {
                                v361 = v363 ? v361 : (v361 & 0xffffffffffff0000) | v362;
                            } else {
                                break;
                            }
                        }
                        v359 = (uint32_t)v361 >> 8;
                        v360 = v361;
                    }
                    if (v359 != 0) {
                        for (; v360 == 255; v360 = v184->f0x20_16) {
                        }
                    } else {
                        for (;;) {
                        continue_141a6a90b:
                            v364 = *(uint64_u *)&g_14a9b3da8;
                            v365 = v364 >> 32;
                            if ((uint16_t)(v364 >> 32) == 64) continue;
                            v366 = v364 >> 48;
                            v367 = (uint32_t)(v364 + 1) | ((v366 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v366 << 1)) << 48));
                            v368 = atomic_cas64((uint64_t)&g_14a9b3da8, v364, v367);
                            v369 = v364 == v368;
                            if (!v369) {
                                v370 = v369 ? v364 : v368;
                                for (;;) {
                                    v365 = v370 >> 32;
                                    if ((uint16_t)(v370 >> 32) == 64) goto continue_141a6a90b;
                                    v371 = v370 >> 48;
                                    v372 = (uint32_t)(v370 + 1) | ((v371 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v371 << 1)) << 48));
                                    v373 = atomic_cas64((uint64_t)&g_14a9b3da8, v370, v372);
                                    v374 = v370 == v373;
                                    if (v370 != v373) {
                                        v370 = v374 ? v370 : v373;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v365 <= 63) break;
                        }
                        v375 = (uint8_t)v365;
                        v376 = v375 | 0x100;
                        v377 = (uint32_t)v360 | 0x100;
                        for (;;) {
                            v378 = atomic_cas16((uint64_t)&v184->f0x20_8, (uint16_t)v377, v376);
                            v379 = (uint16_t)v377 == v378;
                            v377 = v379 ? v377 : (v377 & 0xffffffffffff0000) | v378;
                            if (v379) break;
                            v376 = ((uint32_t)v377 & 0xffffff00) | v375;
                        }
                        v360 = v365;
                    }
                    v380 = (uint64_t)v360 * 24;
                    v381 = v380 + (uint64_t)g_14a9b3708;
                    v382 = ((char *)((void *)g_14a9b3710)) + v380;
                    v383 = *(uint32_u *)v381;
                    for (;;) {
                    continue_b285:
                        if ((v383 & 0x1ff0000) == 0) {
                            v384 = atomic_cas32(v381, v383, v383 + 1);
                            v385 = v383 == v384;
                            if (v383 == v384) break;
                            v383 = v385 ? (uint64_t)v383 : (uint64_t)v384;
                        } else {
                            v386 = v383;
                            v387 = atomic_cas32(v381, v383, v383 + 256);
                            v388 = v383 == v387;
                            if (v383 != v387) {
                                v383 = v388 ? v386 : (uint64_t)v387;
                                continue;
                            }
                            v389 = ((uint32_t)*(uint64_u *)v382 >> 7) & 0xffffff;
                            v390 = *(uint64_u *)v382;
                            v391 = v389;
                            while (v391 != 0) {
                                if (v390 < 4294967296) {
                                    pause();
                                    v390 = *(uint64_u *)v382;
                                } else {
                                    v392 = atomic_cas64((uint64_t)v382, (uint64_t)v390, (uint64_t)(v390 + -4294967296));
                                    v393 = v390 == v392;
                                    v394 = v393 ? v390 : v392;
                                    if (v390 == v394) {
                                        v383 = v386;
                                        goto continue_b285;
                                    }
                                    v390 = v394;
                                }
                                v391 = v391 - 1;
                            }
                            v395 = *(uint64_u *)v382;
                            do {
                                *(uint64_u *)local_1dd8 = v395;
                                for (; v395 <= 4294967295; v395 = *(uint64_u *)local_1dd8) {
                                    if ((uint8_t)sub_140006180(v382, 1, local_1dd8) != 0) {
                                        v383 = v386;
                                        goto continue_b285;
                                    }
                                }
                                v396 = atomic_cas64((uint64_t)v382, (uint64_t)v395, (uint64_t)(v395 + -4294967296));
                                v397 = v395 == v396;
                                v395 = v397 ? v395 : v396;
                            } while (*(uint64_u *)local_1dd8 != (uint64_t)v395);
                            v383 = v386;
                        }
                    }
                    v2 = (struct s_141a68d00_33 *)a7;
                    v14 = (struct s_141a68d00_41 *)local_2020;
                    v186 = (struct s_141a68d00_52 *)local_2030;
                    v398 = *(uint64_u *)&local_1f88[8] + ((uint64_t)((uint32_t)v360 >> 6) << 3);
                    *(uint64_u *)v398 = *(uint64_u *)v398 | ((uint64_t)1 << (v360 & 0x3f));
                    v288 = *(uint32_u *)local_2040;
                }
            }
        L_b303:
            v399 = ((struct s_141a68d00_54 *)(*(ptr_u *)local_2038));
            if (((v399 == NULL) | *(uint8_t *)&local_1fb8[32]) == 0) {
                *(uint32_u *)local_2040 = v288;
                v400 = ((struct s_141a68d00_38 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v401 = v399->f0x2be_16;
                v402 = rol64(0xfffffffffffffffe, v401 & 0x3f);
                v403 = ((char *)((void *)v400)) + ((uint32_t)v401 >> 6 << 3);
                v404 = ((char *)(v403)) + 5016;
                *(uint64_u *)v404 = *(uint64_u *)v404 & v402;
                v405 = ((char *)(v403)) + 5008;
                *(uint64_u *)v405 = *(uint64_u *)v405 & v402;
                *(ptr_u *)&local_1fb8[32] = ((char *)((void *)v400)) + 5016;
                v406 = (uint8_t)v399->f0x2be_16;
                v407 = v406 * 24;
                v408 = v407 + (uint64_t)g_14a9b3708;
                v409 = *(uint32_u *)v408;
                for (;;) {
                    v410 = atomic_cas32(v408, v409, v409 & 0xfeffffff);
                    v411 = v409 == v410;
                    v412 = v411 ? (uint64_t)v409 : (uint64_t)v410;
                    if (v409 != v410) {
                        v409 = v412;
                    } else {
                        break;
                    }
                }
                if ((v412 & 0xff0000) == 0) {
                    if ((v412 & 0xff00) != 0) {
                        v413 = *(uint32_u *)v408;
                        for (;;) {
                            v414 = atomic_cas32(v408, v413, v413 & 0xffff00ff);
                            v415 = v413 == v414;
                            v416 = v415 ? (uint64_t)v413 : (uint64_t)v414;
                            if (v413 != v414) {
                                v413 = v416;
                            } else {
                                break;
                            }
                        }
                        v417 = (v416 >> 8) & 0xff;
                        if (v417 != 0) {
                            v418 = ((char *)((void *)g_14a9b3710)) + v407;
                            v419 = *(uint64_u *)v418;
                            v420 = (uint64_t)v417 << 32;
                            *(uint64_u *)local_1dd8 = v419;
                            for (;;) {
                                if (v419 < 0) {
                                    if ((uint8_t)sub_1400062d0(v418, v417, local_1dd8) != 0) break;
                                    v419 = *(uint64_u *)local_1dd8;
                                } else {
                                    v421 = atomic_cas64((uint64_t)v418, (uint64_t)v419, v419 + v420);
                                    v422 = v419 == v421;
                                    v419 = v422 ? v419 : v421;
                                    if (*(uint64_u *)local_1dd8 == (uint64_t)v419) break;
                                    *(uint64_u *)local_1dd8 = v419;
                                }
                            }
                        }
                    }
                } else {
                    v423 = ((char *)((void *)g_14a9b3718)) + v407;
                    v424 = v412 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v424 & 0xff0000) == 0) break;
                        v425 = atomic_cas32(v408, (uint32_t)v424, (uint32_t)(v424 - 0x10000));
                        v426 = (uint32_t)v424 == v425;
                        v427 = v426 ? (uint64_t)(uint32_t)v424 : (uint64_t)v425;
                        v428 = (uint32_t)v424 != v425;
                        if (v428) {
                            v424 = v427;
                        } else {
                            v429 = *(uint64_u *)v423;
                            for (;;) {
                                *(uint64_u *)local_1dd8 = v429;
                                for (;;) {
                                    if (v429 > -1) {
                                        v430 = atomic_cas64((uint64_t)v423, (uint64_t)v429, (uint64_t)(v429 + 4294967296));
                                        v431 = v429 == v430;
                                        v429 = v431 ? v429 : v430;
                                        if (*(uint64_u *)local_1dd8 == (uint64_t)v429) goto break_b318;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v423, 1, local_1dd8) != 0) goto break_b318;
                                    v429 = *(uint64_u *)local_1dd8;
                                }
                            }
                        }
                    break_b318:
                        if (!v428) break;
                    }
                }
                v432 = ((struct s_1404c8390_36 *)(*(ptr_u *)local_2038));
                v2 = (struct s_141a68d00_33 *)a7;
                v433 = v432->f0x2bf_8;
                v434 = v432->f0x2be_8;
                v435 = (uint64_t)v433 - 1;
                v436 = ((uint32_t)v433 << 8) | v434;
                v437 = atomic_cas16((uint64_t)&v432->f0x2be_8, (uint16_t)v436, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v435 == 0) | v434) | ((uint32_t)(uint8_t)v435 << 8)));
                v438 = (uint16_t)v436 == v437;
                v439 = v438 ? (uint64_t)v436 : ((uint64_t)v436 & 0xffffffffffff0000) | v437;
                v14 = (struct s_141a68d00_41 *)local_2020;
                if (v438) {
                    v440 = v435;
                } else {
                    for (;;) {
                        v441 = (uint8_t)(v439 >> 8) - 1;
                        v442 = atomic_cas16((uint64_t)&v432->f0x2be_8, (uint16_t)v439, (uint16_t)(((uint8_t)(v439 >> 8) == 1 ? 255 : (uint32_t)v439 & 0xff) | ((uint32_t)v441 << 8)));
                        v443 = (uint16_t)v439 == v442;
                        if ((uint16_t)v439 != v442) {
                            v439 = v443 ? v439 : (v439 & 0xffffffffffff0000) | v442;
                        } else {
                            v440 = v441;
                            break;
                        }
                    }
                }
                v186 = (struct s_141a68d00_52 *)local_2030;
                if (v440 == 0) {
                    v444 = v406 << 32;
                    v445 = *(uint16_u *)&g_14a9b3dac;
                    v446 = *(uint16_u *)&g_14a9b3dae;
                    v447 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v448 = v445;
                        *(uint16_u *)(g_14a9b3d20 + (v406 << 1)) = v445;
                        v449 = (uint32_t)v447;
                        v450 = (v448 << 32) | ((uint64_t)v446 << 48) | v449;
                        v451 = atomic_cas64((uint64_t)&g_14a9b3da8, v450, (v448 << 48) | v444 | v449);
                        v452 = v450 == v451;
                        v447 = v452 ? v450 : v451;
                        v445 = v447 >> 32;
                        v446 = v447 >> 48;
                    } while (v450 != v451);
                }
                if (*(uint8_t *)&local_1ff8[12] != 0) {
                    v288 = *(uint32_u *)local_2040;
                } else {
                    v453 = v432->f0x2bf_8;
                    v454 = v432->f0x2be_8;
                    v455 = ((uint32_t)v453 << 8) | v454;
                    v456 = atomic_cas16((uint64_t)&v432->f0x2be_8, (uint16_t)v455, (uint16_t)(((uint32_t)(uint8_t)(v453 + 1) << 8) | v454));
                    v457 = (uint16_t)v455 == v456;
                    if (v457) {
                        v458 = v453;
                        v459 = v454;
                    } else {
                        v460 = v457 ? (uint64_t)v455 : ((uint64_t)v455 & 0xffffffffffff0000) | v456;
                        for (;;) {
                            v461 = atomic_cas16((uint64_t)&v432->f0x2be_8, (uint16_t)v460, (uint16_t)((uint32_t)v460 + 256));
                            v462 = (uint16_t)v460 == v461;
                            if ((uint16_t)v460 != v461) {
                                v460 = v462 ? v460 : (v460 & 0xffffffffffff0000) | v461;
                            } else {
                                break;
                            }
                        }
                        v458 = (uint32_t)v460 >> 8;
                        v459 = v460;
                    }
                    if (v458 != 0) {
                        for (; v459 == 255; v459 = v432->f0x2be_16) {
                        }
                    } else {
                        for (;;) {
                        continue_141a6add2:
                            v463 = *(uint64_u *)&g_14a9b3da8;
                            v464 = v463 >> 32;
                            if ((uint16_t)(v463 >> 32) == 64) continue;
                            v465 = v463 >> 48;
                            v466 = (uint32_t)(v463 + 1) | ((v465 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v465 << 1)) << 48));
                            v467 = atomic_cas64((uint64_t)&g_14a9b3da8, v463, v466);
                            v468 = v463 == v467;
                            if (!v468) {
                                v469 = v468 ? v463 : v467;
                                for (;;) {
                                    v464 = v469 >> 32;
                                    if ((uint16_t)(v469 >> 32) == 64) goto continue_141a6add2;
                                    v470 = v469 >> 48;
                                    v471 = (uint32_t)(v469 + 1) | ((v470 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v470 << 1)) << 48));
                                    v472 = atomic_cas64((uint64_t)&g_14a9b3da8, v469, v471);
                                    v473 = v469 == v472;
                                    if (v469 != v472) {
                                        v469 = v473 ? v469 : v472;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v464 <= 63) break;
                        }
                        v474 = (uint8_t)v464;
                        v475 = v474 | 0x100;
                        v476 = (uint32_t)v459 | 0x100;
                        for (;;) {
                            v477 = atomic_cas16((uint64_t)&v432->f0x2be_8, (uint16_t)v476, v475);
                            v478 = (uint16_t)v476 == v477;
                            v476 = v478 ? v476 : (v476 & 0xffffffffffff0000) | v477;
                            if (v478) break;
                            v475 = ((uint32_t)v476 & 0xffffff00) | v474;
                        }
                        v459 = v464;
                    }
                    v479 = (uint64_t)v459 * 24;
                    v480 = v479 + (uint64_t)g_14a9b3708;
                    v481 = ((char *)((void *)g_14a9b3710)) + v479;
                    v482 = *(uint32_u *)v480;
                    for (;;) {
                    continue_b355:
                        if ((v482 & 0x1ff0000) == 0) {
                            v483 = atomic_cas32(v480, v482, v482 + 1);
                            v484 = v482 == v483;
                            if (v482 == v483) break;
                            v482 = v484 ? (uint64_t)v482 : (uint64_t)v483;
                        } else {
                            v485 = v482;
                            v486 = atomic_cas32(v480, v482, v482 + 256);
                            v487 = v482 == v486;
                            if (v482 != v486) {
                                v482 = v487 ? v485 : (uint64_t)v486;
                                continue;
                            }
                            v488 = ((uint32_t)*(uint64_u *)v481 >> 7) & 0xffffff;
                            v489 = *(uint64_u *)v481;
                            v490 = v488;
                            while (v490 != 0) {
                                if (v489 < 4294967296) {
                                    pause();
                                    v489 = *(uint64_u *)v481;
                                } else {
                                    v491 = atomic_cas64((uint64_t)v481, (uint64_t)v489, (uint64_t)(v489 + -4294967296));
                                    v492 = v489 == v491;
                                    v493 = v492 ? v489 : v491;
                                    if (v489 == v493) {
                                        v482 = v485;
                                        goto continue_b355;
                                    }
                                    v489 = v493;
                                }
                                v490 = v490 - 1;
                            }
                            v494 = *(uint64_u *)v481;
                            do {
                                *(uint64_u *)local_1dd8 = v494;
                                for (; v494 <= 4294967295; v494 = *(uint64_u *)local_1dd8) {
                                    if ((uint8_t)sub_140006180(v481, 1, local_1dd8) != 0) {
                                        v482 = v485;
                                        goto continue_b355;
                                    }
                                }
                                v495 = atomic_cas64((uint64_t)v481, (uint64_t)v494, (uint64_t)(v494 + -4294967296));
                                v496 = v494 == v495;
                                v494 = v496 ? v494 : v495;
                            } while (*(uint64_u *)local_1dd8 != (uint64_t)v494);
                            v482 = v485;
                        }
                    }
                    v2 = (struct s_141a68d00_33 *)a7;
                    v14 = (struct s_141a68d00_41 *)local_2020;
                    v186 = (struct s_141a68d00_52 *)local_2030;
                    v497 = *(uint64_u *)&local_1fb8[32] + ((uint64_t)((uint32_t)v459 >> 6) << 3);
                    *(uint64_u *)v497 = *(uint64_u *)v497 | ((uint64_t)1 << (v459 & 0x3f));
                    v288 = *(uint32_u *)local_2040;
                }
            }
            v13 = ((struct s_141a68d00_36 *)(*(ptr_u *)&local_2008[8]));
            if ((uint8_t)v288 == 0) {
                return;
            }
            v498 = v2->f0x1f58_32;
            v499 = sub_144d9d7a0((uint16_t)v498, v498 >> 16);
            v500 = v2->f0x10ec_f32 * *(float_u *)(*(uint64_u *)&local_1fb8[40] + ((uint64_t)((uint8_t)v499 ^ 1) << 2) + 32) * v2->f0x10f4_f32;
            *(uint64_u *)local_1f88 = 0;
            if (v186 == NULL || v186->f0x30_8 != 3) {
                *(uint64_u *)local_2038 = 0;
            } else {
                *(ptr_u *)local_1f88 = v186;
                *(ptr_u *)local_2038 = v186;
            }
            v501 = (struct s_141a68d00_57 *)sub_1419bbfb0(*(uint32_u *)(*(uint64_u *)&local_1fb8[40] + 172));
            v502 = v501 == NULL;
            if (v502) {
                v503 = 0;
            } else {
                v503 = v501->f0x98_32;
            }
            v504 = v2->f0x1a40_32;
            v505 = v2->f0x1a44_32;
            *(ptr_u *)local_2040 = ((char *)((void *)v2)) + 6720;
            if ((uint32_t)sub_1413db3b0(v504, v505) == 8 || v2->f0x0_32 == 9) {
                if (v2->f0x1110_8 == 1) {
                    if (!(0.1f >= v2->f0x1108_f32)) {
                        v48 = local_2048;
                        v15 = local_2010;
                        goto L_b565;
                    }
                }
                if ((uint8_t)sub_14195ac80(v3) == 0) {
                    v48 = local_2048;
                    v15 = local_2010;
                } else {
                    local_1eb8 = *(uint128_t *)a6;
                    v506 = sub_143354140(v3, &local_1eb8);
                    local_1ed8 = 0;
                    local_1ec8 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                    if ((uint8_t)sub_143a10830(v3, &local_1ed8, (uint32_t)v506, v503, ((uint64_t)(&local_1ec8))) == 0) {
                        v48 = local_2048;
                        v15 = local_2010;
                    } else {
                        *(uint128_t *)local_1dd8 = 0;
                        *(uint64_u *)&local_1dd8[16] = 0;
                        *(uint64_u *)&local_1dd8[24] = 0x3f800000;
                        *(uint64_u *)&local_1dd8[48] = 0x7fc000007fc00000;
                        *(uint64_u *)&local_1dd8[56] = 0x7fc000007fc00000;
                        *(uint128_t *)&local_1dd8[80] = 0;
                        *(uint64_u *)&local_1dd8[96] = 0x19ffffffff;
                        *(uint64_u *)&local_1dd8[104] = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1dd8[112])), 0);
                        *(uint64_u *)&local_1dd8[128] = 0;
                        *(uint32_u *)&local_1dd8[152] = 0;
                        *(uint8_t *)&local_1dd8[157] = (*(uint8_t *)&local_1dd8[157] & 0xfc) | 2;
                        v507 = *(uint64_u *)local_2038;
                        *(uint32_u *)&local_1dd8[60] = 0xffffffff;
                        *(ptr_u *)&local_1dd8[64] = v3;
                        *(uint32_u *)&local_1dd8[96] = v506;
                        *(uint64_u *)&local_1dd8[72] = v507;
                        v508 = ((struct s_141a68d00_58 *)(*(ptr_u *)local_2040));
                        *(uint128_t *)&local_1dd8[32] = *(uint128_t *)a6;
                        *(uint128_u *)&local_1dd8[104] = *(uint128_u *)v508;
                        *(uint64_u *)&local_1dd8[120] = v508->f0x10_64;
                        *(uint64_u *)&local_1dd8[136] = 0xffffffff00000000;
                        *(uint64_u *)&local_1dd8[144] = 0xffffffff00000002;
                        v509 = v2->f0x112a_8 << 2;
                        *(uint8_t *)&local_1dd8[156] = v509;
                        if (!v502) {
                            *(uint32_u *)&local_1dd8[132] = v501->f0x98_32;
                            *(uint32_u *)&local_1dd8[152] = v501->f0x34_32;
                            *(uint8_t *)&local_1dd8[156] = v509 | 2;
                        }
                        sub_143a10980(((struct s_143a10980_0 *)(local_1dd8)));
                        v510 = v3->f0x9c_32;
                        v511 = sub_144e238f0(v510);
                        v48 = local_2048;
                        if ((uint8_t)v511 != 0) {
                            v15 = local_2010;
                        } else if ((uint8_t)sub_14506d5a0(v510) == 0) {
                            v15 = local_2010;
                        } else {
                            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_14ab767b8);
                                if (*(uint32_u *)&g_14ab767b8 == -1) {
                                    *(uint64_u *)&g_14ab767a0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                    sub_1455db934(&g_14ab767b8);
                                }
                            }
                            v512 = ((struct s_141a68d00_60 *)(*(ptr_u *)local_2038));
                            if (v512 == NULL) {
                                v513 = *(uint128_u *)&g_14ab767a0;
                                *(uint64_u *)&local_1fe8[16] = *(uint64_u *)&g_14ab767b0;
                                *(uint128_t *)local_1fe8 = v513;
                                *(uint64_u *)local_1ff8 = 0xffffffff00000000;
                            } else {
                                v514 = *(uint128_u *)&g_14ab767a0;
                                v515 = (struct s_144e43940_1 *)v512->f0x38_64;
                                *(uint64_u *)&local_1fe8[16] = *(uint64_u *)&g_14ab767b0;
                                *(uint128_t *)local_1fe8 = v514;
                                if (v515 == NULL) {
                                    *(uint64_u *)local_1ff8 = 0xffffffff00000000;
                                } else {
                                    sub_144e43930(v515, ((struct s_14016a100_0 *)(local_1ff8)));
                                }
                            }
                            v516 = *(uint64_u *)local_1ff8;
                            v517 = *(uint128_t *)local_1fe8;
                            *(ptr_u *)local_5a8 = local_5a8;
                            *(uint32_u *)&local_5a8[8] = 4;
                            *(uint32_u *)&local_5a8[24] = 0;
                            *(uint8_t *)&local_5a8[28] = 0;
                            *(uint64_u *)&local_5a8[16] = v516;
                            v518 = *(uint64_u *)&local_1fe8[16];
                            *(uint128_u *)&local_5a8[32] = v517;
                            *(uint64_u *)&local_5a8[48] = v518;
                            *(uint32_u *)&local_5a8[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_5a8)));
                            sub_142548bc0(v3, ((struct s_140001830_35 *)(*(uint64_u *)local_2040)), local_1f88, ((struct s_14026d4b0_1 *)(local_5a8)));
                            v15 = local_2010;
                        }
                    }
                }
            } else {
                v519 = ((uint32_t)v2->f0x112a_8 ^ 1) << 14;
                *(uint64_u *)local_2008 = v519;
                if ((uint32_t)sub_1413db3b0(v504, v505) != 7) {
                    v520 = *(uint32_u *)local_2044;
                    v521 = v519;
                    v522 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2038));
                } else {
                    v523 = (struct s_141a68d00_61 *)local_2030;
                    v520 = *(uint32_u *)local_2044;
                    v522 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2038));
                    if (v523 != NULL && v523->f0x30_8 == 3) {
                        *(uint32_u *)local_1dd8 = 0x3f800000;
                        sub_143ba5340(local_1dd8, ((struct s_1400016d0_33 *)(v523)), v3, (uint8_t)v519, 8, ((uint64_t)(local_1fb8)));
                        v520 = *(uint32_u *)local_2044;
                        v289 = v289 * *(float_u *)local_1dd8;
                    }
                    if (v2->f0x112d_8 != 1) {
                        v521 = v519;
                    } else {
                        v521 = (uint64_t)v519 | 0x80000000000;
                        *(uint64_u *)local_2008 = v521;
                    }
                }
                if (v520 != 0) {
                    if (v289 > 0.0f) {
                        if (1.0f > v289) {
                            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                                if ((uint8_t)sub_145204f00(v3, 0, 0, 0, 0, 0) != 0) {
                                    v521 = v521 | 4;
                                    *(uint64_u *)local_2008 = v521;
                                } else {
                                    v524 = *(uint32_u *)&g_14abbef40;
                                    if (v524 - (uint32_t)sub_1450e52e0(((void *)(sub_144f3aef0(v3->f0x9c_32) + 16)), 50) <= 2499) {
                                        v521 = v521 | 4;
                                        *(uint64_u *)local_2008 = v521;
                                    }
                                }
                            }
                            v525 = sub_144e6ea40(v3->f0x9c_32);
                            if (v525 != 0) {
                                v526 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v525)));
                                *(uint8_t *)local_1dd8 = 1;
                                sub_140264ac0(v526, 0xbf7f9168, local_1dd8, 0x8000);
                                *(uint32_u *)local_1dd8 = *(uint32_u *)&g_14abbef40;
                                sub_1404b8950(v526, 0x10cba4d0, local_1dd8, 0x8000);
                            }
                        }
                    }
                    v521 = v521 | 0x1000000000;
                    *(uint64_u *)local_2008 = v521;
                    v289 = v289 * 30.0f * *(float_u *)&g_14abbef4c;
                }
                v527 = *(float_u *)(*(uint64_u *)&local_1fb8[40] + 152);
                if (v527 > 0.0f) {
                    v528 = v500 * v527;
                    v529 = v_fsub32x4(*(uint128_t *)(local_2018 + 16), *(uint128_u *)(((char *)((void *)v2)) + 96));
                    v530 = v_shuffle32x4(v_fmul32x4(v529, v529), 0, 0, 1, 2, 7);
                    v531 = v_fadd32x4(v_shuffle32x4(v530, v530, 0, 2, 4, 6), v_shuffle32x4(v530, v530, 1, 3, 5, 7));
                    if (v528 * v528 >= f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v531, v531, 0, 2, 4, 6), v_shuffle32x4(v531, v531, 1, 3, 5, 7))), v500 * v500)) {
                        if (v2->f0x1110_8 == 1) {
                            if (!(0.1f >= v2->f0x1108_f32)) goto L_b489;
                        }
                        local_1ee8 = *(uint128_t *)a6;
                        v532 = sub_143354140(v3, &local_1ee8);
                        local_1ef8 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                        local_1f08 = 0;
                        if ((uint8_t)sub_143a10830(v3, &local_1f08, (uint32_t)v532, v503, ((uint64_t)(&local_1ef8))) != 0) {
                            if ((uint8_t)sub_14195ac80(v3) != 0) {
                                *(uint128_t *)local_1dd8 = 0;
                                *(uint64_u *)&local_1dd8[16] = 0;
                                *(uint64_u *)&local_1dd8[24] = 0x3f800000;
                                *(uint128_t *)&local_1dd8[32] = 0;
                                *(uint64_u *)&local_1dd8[48] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_1dd8[56] = 0x7fc000007fc00000;
                                *(v256_u *)&local_1dd8[64] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1dd8[96] = 0x19ffffffff;
                                *(uint64_u *)&local_1dd8[104] = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1dd8[112])), 0);
                                *(uint64_u *)&local_1dd8[128] = 0;
                                *(uint32_u *)&local_1dd8[136] = 0;
                                v533 = ((struct s_141a68d00_64 *)(*(ptr_u *)local_2040));
                                *(uint64_u *)&local_1dd8[148] = 0xffffffff;
                                *(uint8_t *)&local_1dd8[157] = (*(uint8_t *)&local_1dd8[157] & 0xfc) | 2;
                                v534 = (void *)a6;
                                *(uint32_u *)&local_1dd8[60] = 0xffffffff;
                                *(ptr_u *)&local_1dd8[64] = v3;
                                *(uint32_u *)&local_1dd8[96] = v532;
                                *(ptr_u *)&local_1dd8[72] = v522;
                                *(uint128_t *)&local_1dd8[32] = *(uint128_t *)v534;
                                *(uint32_u *)&local_1dd8[144] = 1;
                                *(uint32_u *)&local_1dd8[140] = v2->f0x0_32;
                                *(uint64_u *)&local_1dd8[120] = v533->f0x10_64;
                                *(uint128_u *)&local_1dd8[104] = *(uint128_u *)v533;
                                *(uint8_t *)&local_1dd8[156] = v2->f0x112a_8 << 2;
                                if (!v502) {
                                    *(uint32_u *)&local_1dd8[132] = v501->f0x98_32;
                                    *(uint32_u *)&local_1dd8[152] = v501->f0x34_32;
                                }
                                sub_143a10980(((struct s_143a10980_0 *)(local_1dd8)));
                                v535 = v3->f0x9c_32;
                                if ((uint8_t)sub_144e238f0(v535) == 0) {
                                    if ((uint8_t)sub_14506d5a0(v535) != 0) {
                                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                            sub_1455db8cc(&g_14ab767b8);
                                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                                *(uint64_u *)&g_14ab767a0 = 0;
                                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                                sub_1455db934(&g_14ab767b8);
                                            }
                                        }
                                        if (*(uint64_u *)local_2038 == 0) {
                                            v536 = *(uint128_u *)&g_14ab767a0;
                                            *(uint64_u *)&local_1fe8[16] = *(uint64_u *)&g_14ab767b0;
                                            *(uint128_t *)local_1fe8 = v536;
                                            *(uint64_u *)local_1ff8 = 0xffffffff00000000;
                                        } else {
                                            v537 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)local_2038 + 56)));
                                            v538 = *(uint64_u *)&g_14ab767b0;
                                            *(uint128_t *)local_1fe8 = *(uint128_u *)&g_14ab767a0;
                                            *(uint64_u *)&local_1fe8[16] = v538;
                                            if (v537 == NULL) {
                                                *(uint64_u *)local_1ff8 = 0xffffffff00000000;
                                            } else {
                                                sub_144e43930(v537, ((struct s_14016a100_0 *)(local_1ff8)));
                                            }
                                        }
                                        v539 = *(uint64_u *)local_1ff8;
                                        v540 = *(uint128_t *)local_1fe8;
                                        *(ptr_u *)local_5a8 = local_5a8;
                                        *(uint32_u *)&local_5a8[8] = 4;
                                        *(uint32_u *)&local_5a8[24] = 0;
                                        *(uint8_t *)&local_5a8[28] = 0;
                                        *(uint64_u *)&local_5a8[16] = v539;
                                        v541 = *(uint64_u *)&local_1fe8[16];
                                        *(uint128_u *)&local_5a8[32] = v540;
                                        *(uint64_u *)&local_5a8[48] = v541;
                                        *(uint32_u *)&local_5a8[56] = 0;
                                        sub_1451eda70(((struct s_1403315c0_1 *)(local_5a8)));
                                        sub_142548bc0(v3, ((struct s_140001830_35 *)(*(uint64_u *)local_2040)), local_1f88, ((struct s_14026d4b0_1 *)(local_5a8)));
                                        v522 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2038));
                                    }
                                }
                            }
                        }
                    }
                }
            L_b489:
                v542 = sub_1413db3b0(v2->f0x1a40_32, v2->f0x1a44_32);
                if ((((uint32_t)v542 != 15) | *(uint8_t *)local_2024) == 0) {
                    if (v289 > 0.0f) {
                        v543 = (struct s_141a68d00_68 *)local_2018;
                        if (v522 == NULL) {
                            v544 = 0;
                            goto L_b501;
                        }
                        v545 = (struct s_141a68d00_69 *)sub_14111dbe0(v3);
                        if (v545 == NULL) goto L_b497;
                        if (sub_14146d7d0(((struct s_140160640_32 *)(v545->f0x10_64))) != 0) goto L_b497;
                        v546 = v543->f0x60_64;
                        v547 = *(uint32_u *)&g_14abbef40;
                        *(uint64_u *)local_5a8 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_5a8[8])), 0);
                        v522 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2038));
                        sub_1437fe840(((struct s_1424bc500_0 *)(local_1dd8)), v522, ((struct s_14003be70_32 *)(local_5a8)), v547, v289, v546, 0, 0, 0x800000000);
                        sub_1414a7ef0(v545, ((struct s_1414a7ef0_1 *)(local_1dd8)), 0.0);
                        v548 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1dd8[8]));
                        if (v548 == NULL) goto L_b497;
                        sub_1452e2b10(v548, *(uint16_u *)local_1dd8);
                        goto L_b497;
                    }
                }
                if (v522 == NULL) {
                    v544 = 0;
                    goto L_b501;
                }
            L_b497:
                if ((void *)v3 == v522) {
                    if ((uint8_t)sub_144e238f0(v522->f0x9c_32) != 0) {
                        v544 = 0;
                        goto L_b501;
                    }
                }
                v544 = sub_144fe0120(v3, v522, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            L_b501:
                if (v2->f0x0_32 != 53) {
                    v549 = as_u32(v289);
                } else {
                    *(uint32_u *)local_2044 = v544;
                    v550 = ((struct s_141a68d00_70 *)(*(ptr_u *)&local_1fb8[24]));
                    v521 = v521 | 0x1100000000;
                    *(uint64_u *)local_2008 = v521;
                    if ((uint32_t)sub_140c57870(((char *)((void *)v2)) + 6768, v550->f0x10_32) == 0) {
                        v289 = 0.0f;
                    }
                    v551 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v2)) + 96), *(uint128_u *)(((char *)((void *)v2)) + 144));
                    sub_14016a100(((struct s_14016a100_0 *)(local_1ff8)), v3, 0x34c53e77);
                    v552 = *(uint32_u *)local_1ff8;
                    v553 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v552 << 4);
                    if (*(uint16_u *)(v553 + 8) != (uint16_t)(v552 >> 16)) {
                        v554 = 0;
                    } else {
                        v555 = ((struct s_141a68d00_71 *)(*(ptr_u *)v553));
                        if (v555 == NULL) {
                            v554 = 0;
                        } else {
                            v556 = ((struct s_141a68d00_73 *)(*(ptr_u *)(v555->f0x8_64 + 32)));
                            if (v556 == NULL) {
                                v557 = 0;
                            } else if (v556->f0x10_8 != 6) {
                                v557 = 0;
                            } else {
                                v558 = *(uint16_u *)&local_1ff8[4];
                                if (v558 == 0xfffe) {
                                    v557 = 0;
                                } else {
                                    v559 = (uint16_t)sub_1403dc2f0(v555, v558);
                                    if (v559 == 0xffff || v559 >= v556->f0x9a_16) {
                                        v557 = 0;
                                    } else {
                                        v557 = *(uint128_t *)(v556->f0x78_64 + ((uint32_t)v559 << 6) + 48);
                                    }
                                }
                            }
                            v560 = *(uint128_t *)(((char *)((void *)v555)) + 128);
                            v561 = (uint32_t)v557;
                            v562 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v560, v560, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v563 = v_fmuladd32x4(v_shuffle64x2(v562, v562, 1, 3), 0x4200000042000000, v560);
                            v564 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v565 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v564), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v564, v564);
                            v566 = v_fround_rtz32x4(v_fmul32x4(v563, v565));
                            v567 = v_truncsats32to16x4(v_ftosi_rtz32x4(v566));
                            v568 = ((uint128_t)v567 << 64) | v567;
                            v569 = v_shuffle32x4(v_shuffle32x4(v563, v_fmuladd32x4(v_fneg32x4(v566), u128(0x4200000042000000, 0x4200000042000000), v563), 4, 5, 2, 3), v568, 0, 1, 2, 4);
                            v570 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v555)) + 112), 4, 5, 6, 3), v_shuffle32x4(v557, v557, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v555)) + 96), 4, 5, 6, 3), v_shuffle32x4(v557, v557, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v561, v561, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v555)) + 80), v569)));
                            v571 = v_shuffle32x4(v570, v568, 0, 1, 2, 4);
                            v572 = v_fround_rtz32x4(v_fmul32x4(v571, v565));
                            v573 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v572));
                            v554 = v_shuffle32x4(v_shuffle32x4(v570, v_fmuladd32x4(v_fneg32x4(v572), u128(0x4200000042000000, 0x4200000042000000), v571), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v573, v573, 0, 0, 0, 0), v569), 0, 1, 2, 7);
                        }
                    }
                    *(uint128_t *)local_1fe8 = 0;
                    *(uint64_u *)&local_1fe8[16] = 0;
                    *(uint64_u *)&local_1fe8[24] = 0x1ffffffff;
                    v574 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v554, v554, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint32_u *)&local_1fe8[32] = 0;
                    *(uint32_u *)&local_1938[368] = 0;
                    *(uint128_u *)&local_1938[376] = 0;
                    *(ptr_u *)&local_1938[392] = local_17a8;
                    *(uint32_u *)&local_1938[384] = 6;
                    *(uint64_u *)&local_17a8[48] = 128;
                    *(uint8_t *)&local_1fe8[36] = 0;
                    *(uint32_u *)&local_17a8[568] = 0;
                    sub_1451ae520(((struct s_14010a590_0 *)(local_5a8)));
                    if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
                        memcpy(local_1dd8, local_5a8, 1264);
                    } else {
                        v575 = *(uint32_u *)&local_5a8[36];
                        *(v256_u *)local_1dd8 = *(v256_u *)local_5a8;
                        *(uint64_u *)&local_1dd8[32] = 256;
                        if (v575 != 0) {
                            v576 = (uint64_t)v575 << 2;
                            if (v575 >= 257) {
                                *(uint32_u *)&local_1dd8[32] = v575;
                            }
                            memcpy(&local_1dd8[40], &local_5a8[40], v576);
                            *(uint32_u *)&local_1dd8[36] = v575;
                        }
                        v577 = *(v256_u *)&local_5a8[1064];
                        v578 = *(v256_u *)&local_5a8[1141];
                        v579 = *(v256_u *)&local_5a8[1128];
                        *(v256_u *)&local_1dd8[1096] = *(v256_u *)&local_5a8[1096];
                        v580 = *(v256_u *)&local_5a8[1184];
                        *(v256_u *)&local_1dd8[1141] = v578;
                        *(v256_u *)&local_1dd8[1128] = v579;
                        *(v256_u *)&local_1dd8[1064] = v577;
                        v581 = *(v256_u *)&local_5a8[1216];
                        *(v256_u *)local_1938 = v580;
                        v582 = *(v256_u *)&local_5a8[1232];
                        *(v256_u *)&local_1938[32] = v581;
                        *(v256_u *)&local_1938[48] = v582;
                    }
                    v583 = *(uint32_u *)&local_1fe8[32];
                    *(ptr_u *)local_1dd8 = local_1938;
                    *(ptr_u *)&local_1938[376] = local_1fe8;
                    if (v583 == 3) {
                        sub_144e71130(*(uint32_u *)&local_1fe8[24]);
                        *(uint16_u *)&local_1fe8[30] = 0;
                        *(uint32_u *)&local_1fe8[32] = 0;
                        v584 = *(ptr_u *)local_1fe8;
                        if (v584 == NULL) goto L_b591;
                        memset(v584, 0, (uint32_t)*(uint16_u *)&local_1fe8[28] << 6);
                        if (*(uint16_u *)&local_1fe8[28] != 0) {
                            v585 = 0;
                            v586 = 42;
                            do {
                                v585 = v585 + 1;
                                v587 = *(uint64_u *)local_1fe8 + v586;
                                *(uint64_u *)(v587 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v587 = 0;
                                *(uint16_u *)(v587 - 2) = 0xffff;
                                v586 = v586 + 64;
                            } while (v585 < *(uint16_u *)&local_1fe8[28]);
                        }
                    }
                    v588 = *(uint64_u *)local_1fe8;
                    if (v588 == 0) {
                    L_b591:
                        sub_144ec6720();
                        v589 = *(uint16_u *)&local_1fe8[28];
                        v590 = (uint32_t)v589 << 6;
                        v591 = (struct s_141a68d00_83 *)sub_144f97130(v590);
                        if (v589 != 0 && v591 != NULL) {
                            v592 = ((char *)((void *)v591)) + v590;
                            v593 = v591;
                            do {
                                *(v256_u *)(((char *)((void *)v593)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v593 = v256(0, 0, 0, 0);
                                v593->f0x20_64 = 0xffffffff00000000;
                                v593->f0x28_16 = 0xffff;
                                v593 = ((struct s_141a68d00_83 *)(((char *)((void *)v593)) + 64));
                            } while (v593 != v592);
                        }
                        *(ptr_u *)local_1fe8 = v591;
                        sub_144ec6670();
                        *(uint8_t *)&local_1fe8[36] = 1;
                        v588 = *(uint64_u *)local_1fe8;
                    }
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1dd8)), ((void *)(v588)), *(uint16_u *)&local_1fe8[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_1dd8 + 16) = local_1fe8;
                    v594 = (void *)sub_144febb80(local_1dd8);
                    local_1f28 = v_fmuladd32x4(v_shuffle64x2(v574, v574, 1, 3), 0x4200000042000000, v554);
                    local_1f18 = v551;
                    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v594, &local_1f18, &local_1f28, 0);
                    *(uint64_u *)&local_1dd8[1144] = 0x200000;
                    *(uint64_u *)&local_1dd8[1136] = 0x420041d35c4;
                    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_1dd8, v3, 0, 0);
                    *(uint32_u *)&local_17a8[568] = 2;
                    v595 = ((struct s_141a68d00_80 *)(*(ptr_u *)local_1dd8));
                    v595->f0x1f_8 = v595->f0x1f_8 & 0xfc;
                    v595->f0x8_64 = sub_1452b3730(2);
                    v596 = sub_1400d0610(((struct s_140095710_0 *)(local_1dd8)), 0);
                    *(uint64_u *)&local_17a8[48] = 128;
                    *(uint32_u *)&local_1938[388] = 0;
                    v597 = *(ptr_u *)&local_1938[392];
                    if ((void *)local_17a8 != v597 && v597 != NULL) {
                        v596 = (uint32_t)v596;
                        sub_144d9c130(((uint64_t)(v597)));
                    }
                    *(uint8_t *)&local_1fb8[24] = v596;
                    *(uint32_u *)&local_1938[384] = 6;
                    *(uint64_u *)&local_1938[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_1dd8)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_1fe8)));
                    v598 = v3->f0x9c_32;
                    v599 = (struct s_141a68d00_81 *)sub_144dd7510(v598);
                    if (v599 == NULL) {
                        v600 = 0;
                    } else {
                        v601 = (struct s_140394a80_0 *)sub_144eb3780(v599->f0x9c_32);
                        v600 = 1;
                        if (v601 != NULL) {
                            v602 = (struct s_141a68d00_82 *)sub_140394a60(v601, v3);
                            if (v602 != NULL) {
                                v600 = ((uint32_t)v602->f0x30_16 & 0x2020) == 0;
                            }
                        }
                    }
                    v603 = sub_144da28f0(v598);
                    if ((uint8_t)v603 == 0) {
                        v604 = *(uint32_u *)local_2044;
                        if ((uint8_t)v604 == 0) {
                            v605 = 0;
                            v606 = 1;
                            v607 = 1;
                            v608 = 0;
                            goto L_b551;
                        }
                        v609 = v2->f0x0_32;
                        v610 = v604;
                    } else {
                        v611 = v2->f0x0_32;
                        *(uint8_t *)local_2038 = v603;
                        v612 = sub_140c65020(v611);
                        if ((uint32_t)v612 == 0) {
                            v613 = (uint128_t)as_u32(v2->f0x10c8_f32 * 0.3f);
                            local_1f38 = v_shuffle32x4(v551, v551, 1, 2, 6, 7);
                            v612 = sub_144e3bf50(v551, &local_1f38, v613);
                            v605 = v612;
                        } else {
                            v605 = 0;
                        }
                        local_1f48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                        sub_144dc3790(&local_1f48, local_1dd8);
                        v614 = *(uint32_u *)local_2044;
                        v615 = v_fsub32x4(*(uint128_t *)local_1dd8, v551);
                        v616 = v_shuffle32x4(v_fmul32x4(v615, v615), 0, 0, 1, 2, 7);
                        v617 = v_fadd32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7));
                        v618 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v617, v617, 0, 2, 4, 6), v_shuffle32x4(v617, v617, 1, 3, 5, 7)));
                        v608 = 144.0f > v618;
                        v619 = 100.0f > v618;
                        v606 = v619;
                        v607 = 225.0f > v618;
                        if ((uint8_t)v614 == 0) {
                            if (36.0f > v618) {
                                if ((~v600 & (9.0f > v618)) == 0) {
                                    v603 = (v612 & 0xffffffffffffff00) | *(uint8_t *)local_2038;
                                    goto L_b551;
                                }
                                v620 = 0;
                                sub_142b85320(v3, v620);
                                v549 = as_u32(v289);
                                goto L_b520;
                            }
                            v621 = *(uint8_t *)&local_1fb8[24];
                            v622 = v621;
                            if (v619) {
                                v623 = v605 == 0 ? 3 : (uint32_t)(((uint64_t)v621 << 1) + 1);
                                v624 = v623;
                                goto L_b554;
                            }
                            v624 = 3;
                            goto L_b554;
                        }
                        v609 = v611;
                        v610 = v614;
                    }
                    if ((v610 & (v609 == 53)) == 0) {
                        v549 = as_u32(v289);
                        goto L_b520;
                    }
                    v13 = ((struct s_141a68d00_36 *)(*(ptr_u *)&local_2008[8]));
                    v14 = (struct s_141a68d00_41 *)local_2020;
                    v48 = local_2048;
                    v15 = local_2010;
                    goto L_b565;
                L_b551:
                    v625 = *(uint8_t *)&local_1fb8[24];
                    v622 = v625;
                    v626 = v605 == 0;
                    v624 = v626 ? 3 : (uint32_t)((uint64_t)v625 * 3);
                    v627 = (uint8_t)v603 == 0 ? (v626 ? 3 : (uint32_t)(((uint64_t)v625 << 1) + 1)) : 1;
                    if (v606 != 0 && ((v605 ^ 1) | v625) != 0) {
                        v624 = v627;
                    }
                L_b554:
                    v628 = ((v624 == 3) & v607) == 0;
                    v629 = v628 ? v624 : 2;
                    if (v608 == 0 && !v628) {
                        if (v605 == 0) {
                            v549 = as_u32(v289);
                            goto L_b520;
                        }
                        v629 = (uint32_t)v622 | 2;
                    }
                    if ((uint32_t)v629 == 3) {
                        v549 = as_u32(v289);
                    } else {
                        sub_142b85320(v3, v629);
                        v549 = as_u32(v289);
                    }
                }
            L_b520:
                *(v256_u *)&local_5a8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_5a8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_5a8[32] = 0xffffffff00000000;
                v630 = (struct s_141a68d00_75 *)local_2018;
                *(uint16_u *)&local_5a8[40] = 0xffff;
                v631 = v630->f0x60_32;
                if (v631 != *(uint32_u *)(*(uint64_u *)(((char *)(sub_1450f21c0(v3->f0x9c_32))) + 40) + 16)) {
                    v632 = 0xffff00000000;
                    v633 = 0;
                    v634 = 0xffff000000000000;
                    v635 = 0;
                } else {
                    v636 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v630)) + 16), 4, 5, 6, 3);
                    v637 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v630)) + 32), 4, 5, 6, 3);
                    v638 = v630->f0x68_64;
                    v639 = v630->f0x60_64;
                    *(uint8_t *)&local_5a8[42] = 1;
                    *(uint64_u *)&local_5a8[32] = v639;
                    *(uint128_t *)local_5a8 = v636;
                    *(uint128_t *)&local_5a8[16] = v637;
                    *(uint128_t *)&local_5a8[48] = v637;
                    *(uint32_u *)&local_5a8[12] = (uint32_t)(v638 >> 32);
                    *(uint32_u *)&local_5a8[28] = v638;
                    v632 = v639 & 0xffff00000000;
                    v633 = (uint32_t)v639;
                    v634 = v639 & 0xffff000000000000;
                    v635 = (uint64_t)local_5a8;
                }
                v640 = v521 | 0x800000000;
                *(uint64_u *)local_2008 = v640;
                if (v2->f0x112d_8 == 1) {
                    v640 = v521 | 0x80800000000;
                    *(uint64_u *)local_2008 = v640;
                }
                if (v2->f0x112a_8 == 0) {
                    *(uint64_u *)local_2008 = v640 | 0x4000;
                }
                sub_140ecb270(((struct s_14053f670_0 *)(local_1dd8)));
                v14 = (struct s_141a68d00_41 *)local_2020;
                v641 = v632 | v633 | v634;
                v642 = *(uint8_t *)local_2024;
                v643 = *(uint32_u *)(local_2018 + 64);
                local_1f58 = *(uint128_t *)a6;
                if (v642 != 0) {
                    v549 = 0;
                }
                v644 = *(uint128_t *)local_1fb8;
                v645 = (struct s_140b79f20_1 *)local_2030;
                *(uint64_u *)&local_1e18[16] = *(uint64_u *)&local_1fb8[16];
                *(uint128_t *)local_1e18 = v644;
                sub_14152d830(((struct s_140a5bdf0_0 *)(local_1dd8)), v645, v3, ((struct s_140001830_35 *)(local_1e18)), v549, ((uint64_t)(&local_1f58)), v635, ((uint64_t)(local_2008)), 0, v641, v643, 0);
                *(uint64_u *)&local_1dd8[112] = v2->f0x1a58_64;
                *(float_u *)&local_1dd8[108] = v500;
                v646 = v2->f0x0_32;
                *(uint32_u *)&local_1dd8[120] = v646;
                v647 = *(uint64_u *)&local_1dd8[480];
                v648 = v647 | 0x200000000000000;
                *(uint64_u *)&local_1dd8[480] = v648;
                v649 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1135_8);
                v650 = v646 != 53;
                if ((~v649 & v650) == 0) {
                    v651 = v649 != 0 ? v647 | 0x4200000000000000 : v648;
                    *(uint64_u *)&local_1dd8[480] = v650 ? v651 : v651 | 0x400000000000000;
                }
                v652 = sub_1451e64e0(v3->f0x9c_32);
                v15 = local_2010;
                v48 = local_2048;
                if ((uint8_t)v652 == 0) {
                    v13 = ((struct s_141a68d00_36 *)(*(ptr_u *)&local_2008[8]));
                    if (v14 == NULL) {
                        sub_1404b6960(((struct s_1404b6960_0 *)(local_1dd8)));
                    } else {
                        sub_140ecb440(((struct s_14053f670_0 *)(v14)), ((struct s_140a5bdf0_0 *)(local_1dd8)));
                        v15 = 0;
                        sub_1404b6960(((struct s_1404b6960_0 *)(local_1dd8)));
                    }
                } else {
                    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_1dd8)), 0, 0);
                    v13 = ((struct s_141a68d00_36 *)(*(ptr_u *)&local_2008[8]));
                    sub_1404b6960(((struct s_1404b6960_0 *)(local_1dd8)));
                }
            }
        L_b565:
            if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0 || v2->f0x0_32 != 10) goto L_b67;
            sub_14112d920(500, 0.5f, 0);
            goto L_b67;
        case 3:
            v653 = v2->f0x0_32;
            if ((uint8_t)sub_141f85d90(v653) == 0) {
                v48 = local_2048;
                goto L_b67;
            }
            v654 = v3->f0x9c_32;
            if ((uint8_t)sub_141fcd740(v654) == 0) {
                v655 = 0x41200000;
            } else {
                ((void (*)(FD_ANYARGS))sub_142bf8600)(v654,   &v655);
            }
            v656 = as_f32((uint32_t)v655) * as_f32((uint32_t)v41);
            v657 = insert128(v655, as_u32(v656), 0, 32);
            v658 = v2->f0x112a_8 != 0 ? (uint64_t)0x800000000 : 0x800004000;
            *(uint64_u *)local_5a8 = v2->f0x112d_8 == 0 ? v658 : v658 | 0x80000000000;
            v659 = ((uint64_t)(sub_140c65040(v653)));
            v660 = v2->f0x1f58_32;
            v661 = sub_144d9d7a0((uint16_t)v660, v660 >> 16);
            v662 = v2->f0x10ec_f32 * *(float_u *)(v659 + ((uint64_t)((uint8_t)v661 ^ 1) << 2) + 32) * v2->f0x10f4_f32;
            sub_140ecb270(((struct s_14053f670_0 *)(local_1dd8)));
            v663 = v11->f0x40_32;
            v664 = *(uint8_t *)local_2024;
            v665 = v11->f0x60_64;
            local_1f68 = *(uint128_t *)a6;
            if (v664 != 0) {
                v656 = 0.0f;
            }
            v666 = *(uint128_t *)local_1fb8;
            *(uint64_u *)&local_1e38[16] = *(uint64_u *)&local_1fb8[16];
            v667 = (struct s_140b79f20_1 *)local_2030;
            *(uint128_t *)local_1e38 = v666;
            sub_14152d830(((struct s_140a5bdf0_0 *)(local_1dd8)), v667, 0, ((struct s_140001830_35 *)(local_1e38)), v656, ((uint64_t)(&local_1f68)), 0, ((uint64_t)(local_5a8)), 0, v665, v663, 0);
            v668 = *(uint128_t *)local_1fb8;
            v669 = *(uint64_u *)&local_1fb8[16];
            v670 = (void *)a6;
            *(uint64_u *)&local_1dd8[112] = v2->f0x1a58_64;
            *(float_u *)&local_1dd8[108] = v662;
            *(uint32_u *)&local_1dd8[120] = v2->f0x0_32;
            v671 = v11->f0x60_64;
            *(uint64_u *)&local_1e58[16] = v669;
            *(uint128_t *)local_1e58 = v668;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf125_off1(v657, v670, 0, ((uint64_t)(v667)), ((uint64_t)(local_1e58)), v671, __noarg, ((uint64_t)(local_1dd8)), 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_1dd8)));
            sub_142425490(v3, v2);
            sub_14197cdb0(v11, v2, a3, v3);
            v48 = local_2048;
            goto L_b67;
        default:
            __unreachable();
        }
    }
    if ((uint8_t)sub_144846dd0(v46) != 0) {
        sub_14197cdb0(v11, v2, a3, v3);
        v48 = local_2048;
    } else {
        *(uint64_u *)&local_1dd8[128] = 0xffffffff00000000;
        *(uint64_u *)&local_1dd8[136] = 0xffffffff00000000;
        *(uint32_u *)&local_1dd8[272] = 0;
        *(uint32_u *)&local_1dd8[384] = 0;
        *(uint32_u *)&local_1dd8[496] = 0;
        *(uint32_u *)&local_1dd8[608] = 0;
        v672 = ((char *)((void *)v11)) + 16;
        *(uint128_t *)local_1dd8 = *(uint128_t *)v672;
        *(uint128_t *)&local_1dd8[16] = *(uint128_t *)v672;
        v673 = ((char *)((void *)v11)) + 32;
        *(uint128_t *)&local_1dd8[32] = *(uint128_u *)v673 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_1dd8[48] = *(uint128_t *)v673;
        *(v256_u *)&local_1dd8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1dd8[112] = v11->f0x60_64;
        *(uint64_u *)&local_1dd8[120] = 0xffffffff00000000;
        v674 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        *(uint64_u *)&local_1dd8[144] = v11->f0x68_64;
        *(uint64_u *)&local_1dd8[152] = v674->f0x28_64;
        *(uint128_t *)&local_1dd8[96] = *(uint128_t *)&v11->f0x40_32;
        *(uint32_u *)&local_1dd8[160] = 0;
        *(uint32_u *)&local_1dd8[612] = 0x1000001;
        *(uint8_t *)&local_1dd8[616] = 0;
        sub_14540ca30(((struct s_1410261f0_2 *)(local_1dd8)));
        sub_14197cdb0(v11, v2, a3, v3);
        v48 = local_2048;
    }
L_b67:
    if (((v48 ^ 1) | (v13 == NULL)) == 0) {
        v13->f0x1618_64 = 123;
        sub_1404b6840(((struct s_1404b6850_0 *)(((char *)((void *)v13)) + 16)));
        v675 = *(uint64_u *)&g_147645870 + (uint32_t)((int64_t)((uint64_t)v13 - *(uint64_u *)&g_147645878) / *(uint32_u *)&g_147645888);
        *(uint8_t *)v675 = *(uint8_t *)v675 & 0xfe;
        v676 = (uint32_t)((int64_t)((uint64_t)v13 - *(uint64_u *)&g_147645878) / *(uint32_u *)&g_147645888) & 0x1ffff;
        v677 = *(uint64_u *)&g_147645880;
        for (;;) {
            v13->f0x0_32 = (uint32_t)v677 & 0x1ffff;
            v678 = atomic_cas64((uint64_t)&g_147645880, v677, (v677 & 0xfffffffc00000000) + 0x3fffe0000 + (((v677 + 0x3fffe0000) & 0x3fffe0000) | v676) + 0x20000);
            v679 = v677 == v678;
            if (v677 != v678) {
                v677 = v679 ? v677 : v678;
            } else {
                break;
            }
        }
    }
    if ((((uint8_t)v15 ^ 1) | (v14 == NULL)) == 0) {
        sub_1404b6960(((struct s_1404b6960_0 *)(v14)));
        v680 = *(uint64_u *)&g_147645898 + (uint32_t)((int64_t)((uint64_t)v14 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0);
        *(uint8_t *)v680 = *(uint8_t *)v680 & 0xfe;
        v681 = (uint32_t)((int64_t)((uint64_t)v14 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0) & 0x1ffff;
        v682 = *(uint64_u *)&g_1476458a8;
        for (;;) {
            v14->f0x0_32 = (uint32_t)v682 & 0x1ffff;
            v683 = atomic_cas64((uint64_t)&g_1476458a8, v682, (v682 & 0xfffffffc00000000) + 0x3fffe0000 + (((v682 + 0x3fffe0000) & 0x3fffe0000) | v681) + 0x20000);
            v684 = v682 == v683;
            if (v682 != v683) {
                v682 = v684 ? v682 : v683;
            } else {
                break;
            }
        }
    }
    return;
}
