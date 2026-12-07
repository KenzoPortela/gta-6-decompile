#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_1404b4ee0.h"
#include "americas/src/sub_story/game/system/system_140511410.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2200.h"
#include "americas/src/sub_story/game/network/network_14074ded0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/system/system_14081c790.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29880.h"
#include "americas/src/sub_story/game/audio/audio_140a33150.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/peds/peds_140a57e40.h"
#include "americas/src/sub_story/game/audio/audio_140ade6e0.h"
#include "americas/src/sub_story/game/audio/audio_140ade7a0.h"
#include "americas/src/sub_story/game/audio/audio_140ade810.h"
#include "americas/src/sub_story/game/system/system_140b18e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/peds/peds_140de3120.h"
#include "americas/src/sub_story/game/system/system_140f270f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2700.h"
#include "americas/src/sub_story/game/scene/scene_1412869e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/peds/peds_1420650d0.h"
#include "americas/src/sub_story/game/peds/peds_142067060.h"
#include "americas/src/sub_story/game/peds/peds_142067120.h"
#include "americas/src/sub_story/game/peds/peds_1420672f0.h"
#include "americas/src/sub_story/game/peds/peds_142067480.h"
#include "americas/src/sub_story/game/peds/peds_142067540.h"
#include "americas/src/sub_story/game/peds/peds_142067670.h"
#include "americas/src/sub_story/game/network/network_1420a89e0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/script/script_1421efa00.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d5cf0.h"
#include "americas/src/sub_story/game/network/network_1437d7900.h"
#include "americas/src/sub_story/game/peds/peds_1437e7d00.h"
#include "americas/src/sub_story/game/network/network_1437f2750.h"
#include "americas/src/sub_story/game/physics/physics_14388acf0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/task/ai_143922ce0.h"
#include "americas/src/sub_story/game/system/system_143937180.h"
#include "americas/src/sub_story/game/task/ai_14394c000.h"
#include "americas/src/sub_story/game/streaming/streaming_143966b30.h"
#include "americas/src/sub_story/game/streaming/streaming_143966cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439675e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143967ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439687c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143969120.h"
#include "americas/src/sub_story/game/renderer/renderer_143969a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14396a250.h"
#include "americas/src/sub_story/game/renderer/renderer_14396ab60.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_143be2840.h"
#include "americas/src/sub_story/game/scene/scene_143d0ae70.h"
#include "americas/src/sub_story/game/system/system_143d55e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4da0.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/renderer/renderer_145003870.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1452a93e0.h"
#include "americas/src/sub_story/game/audio/audio_1452ffd40.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/system/system_1454df670.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/frontend/frontend_145584220.h"
#include "americas/src/sub_story/game/network/network_1455c52e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145ab4190.h"
#include "americas/src/sub_story/game/scene/scene_145ab4310.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f980.h"
#include "americas/src/sub_story/game/scene/scene_145b4a6b0.h"
#include "americas/src/sub_story/game/peds/peds_145b73db0.h"
#include "americas/src/sub_story/game/network/network_145b77a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5100.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc10d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc12f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4560.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e8c0.h"
#include "americas/src/sub_story/game/scene/scene_145d99850.h"
#include "americas/src/sub_story/game/scene/scene_145d998f0.h"
#include "americas/src/sub_story/game/scene/scene_145d99990.h"
#include "americas/src/sub_story/game/scene/scene_145d99a30.h"

void class_14651ca30::sub_1439569b0()
{
    struct s_141d07dd0_16 *v1;
    uint32_t v2, v4, v6, v8, v10, v141, v175, v188, v563, v610;
    struct s_141d07dd0_16 *v3;
    struct s_141d07dd0_16 *v5;
    struct s_141d07dd0_16 *v7;
    struct s_141d07dd0_16 *v9;
    struct s_141d07dd0_16 *v11;
    struct s_1412b2e90_0 *v12;
    struct s_1439569b0_32 *v13;
    void *v14, *v17, *v21, *v23, *v28, *v30, *v37, *v39, *v44, *v46, *v47, *v49, *v54, *v56, *v60, *v62,
        *v64, *v66, *v71, *v73, *v75, *v77, *v82, *v84, *v89, *v91, *v93, *v95, *v100, *v102, *v105, *v109,
        *v111, *v118, *v120, *v125, *v127, *v132, *v134, *v146, *v148, *v159, *v161, *v166, *v168, *v180,
        *v182, *v193, *v195, *v200, *v202, *v207, *v209, *v219, *v221, *v225, *v231, *v233, *v238, *v240,
        *v247, *v253, *v255, *v260, *v262, *v268, *v273, *v275, *v280, *v282, *v289, *v291, *v296, *v298,
        *v303, *v305, *v311, *v313, *v318, *v320, *v325, *v327, *v334, *v336, *v341, *v343, *v347, *v352,
        *v354, *v358, *v360, *v366, *v368, *v373, *v375, *v382, *v384, *v389, *v391, *v397, *v399, *v404,
        *v406, *v412, *v414, *v419, *v421, *v427, *v429, *v434, *v436, *v440, *v446, *v448, *v453, *v455,
        *v463, *v469, *v471, *v476, *v478, *v482, *v484, *v490, *v492, *v499, *v501, *v506, *v508, *v514,
        *v516, *v521, *v523, *v528, *v533, *v535, *v537, *v544, *v546, *v550, *v557, *v559, *v568, *v570,
        *v575, *v577, *v582, *v584, *v589, *v591, *v598, *v600, *v605, *v607, *v615, *v617, *v621, *v623,
        *v628, *v630, *v633, *v638, *v640, *v646, *v648, *v653, *v655, *v658, *v664, *v666, *v671, *v673,
        *v677, *v679;
    struct s_1439569b0_33 *v15;
    int32_t v16, v267, v288, v310, v489;
    struct s_1439569b0_34 *v18;
    struct s_1439569b0_36 *v19;
    uint16_t v20, v27, v36, v43, v53, v59, v70, v81, v88, v99, v108, v117, v124, v131, v145, v158, v165,
        v179, v192, v199, v206, v218, v230, v237, v252, v259, v272, v279, v295, v302, v317, v324, v333,
        v340, v351, v357, v365, v372, v381, v388, v396, v403, v411, v418, v426, v433, v445, v452, v468,
        v475, v481, v498, v505, v513, v520, v532, v543, v556, v567, v574, v581, v588, v597, v604, v614,
        v620, v627, v637, v645, v652, v663, v670, v676;
    uint64_t v22, v24, v29, v31, v32, v38, v40, v45, v50, v55, v61, v63, v67, v72, v74, v78, v83, v85,
        v90, v92, v96, v101, v103, v110, v112, v114, v119, v121, v126, v128, v133, v135, v136, v138, v142,
        v147, v149, v151, v154, v155, v160, v162, v167, v169, v170, v172, v176, v181, v183, v185, v189,
        v194, v196, v201, v203, v208, v210, v211, v213, v215, v220, v222, v223, v226, v227, v232, v234,
        v239, v241, v242, v244, v248, v249, v254, v256, v261, v263, v269, v274, v276, v281, v283, v284,
        v292, v297, v299, v304, v306, v307, v314, v319, v321, v326, v328, v330, v335, v337, v342, v344,
        v345, v348, v353, v359, v361, v362, v367, v369, v374, v376, v378, v383, v385, v390, v392, v393,
        v398, v400, v405, v407, v408, v413, v415, v420, v422, v423, v428, v430, v435, v437, v438, v441,
        v442, v447, v449, v454, v456, v457, v458, v460, v464, v465, v470, v472, v477, v483, v485, v493,
        v495, v500, v502, v507, v509, v510, v515, v517, v522, v524, v526, v529, v534, v538, v540, v545,
        v547, v548, v551, v553, v558, v560, v561, v564, v569, v571, v576, v578, v583, v585, v590, v592,
        v594, v599, v601, v606, v608, v611, v616, v622, v624, v629, v631, v634, v639, v642, v647, v649,
        v654, v656, v659, v660, v665, v667, v672, v678, v680;
    struct s_1439569b0_37 *v25;
    struct s_1439569b0_39 *v26;
    struct s_1439569b0_40 *v33;
    struct s_1439569b0_41 *v34;
    struct s_1439569b0_42 *v35;
    struct s_1439569b0_44 *v41;
    struct s_1439569b0_46 *v42;
    struct s_1439569b0_47 *v48;
    struct s_1439569b0_49 *v51;
    struct s_1439569b0_51 *v52;
    struct s_1439569b0_52 *v57;
    struct s_1439569b0_54 *v58;
    struct s_1439569b0_56 *v65;
    struct s_1439569b0_57 *v68;
    struct s_1439569b0_59 *v69;
    struct s_1439569b0_61 *v76;
    struct s_1439569b0_62 *v79;
    struct s_1439569b0_64 *v80;
    struct s_1439569b0_65 *v86;
    struct s_1439569b0_67 *v87;
    struct s_1439569b0_69 *v94;
    struct s_1439569b0_70 *v97;
    struct s_1439569b0_72 *v98;
    struct s_1439569b0_74 *v104;
    struct s_1439569b0_75 *v106;
    struct s_1439569b0_77 *v107;
    struct s_141c86590_16 *v113;
    struct s_1439569b0_78 *v115;
    struct s_1439569b0_80 *v116;
    struct s_1439569b0_81 *v122;
    struct s_1439569b0_83 *v123;
    struct s_1439569b0_84 *v129;
    struct s_1439569b0_86 *v130;
    struct s_1439569b0_88 *v137, *v139;
    struct s_141c86590_16 *v140;
    struct s_1439569b0_89 *v143;
    struct s_1439569b0_91 *v144;
    struct s_1439569b0_93 *v150, *v152;
    struct s_141c86590_16 *v153;
    struct s_1439569b0_94 *v156;
    struct s_1439569b0_96 *v157;
    struct s_1439569b0_97 *v163;
    struct s_1439569b0_99 *v164;
    struct s_1439569b0_101 *v171, *v173;
    struct s_141c86590_16 *v174;
    struct s_1439569b0_102 *v177;
    struct s_1439569b0_104 *v178;
    struct s_1439569b0_106 *v184, *v186;
    struct s_141c86590_16 *v187;
    struct s_1439569b0_107 *v190;
    struct s_1439569b0_109 *v191;
    struct s_1439569b0_110 *v197;
    struct s_1439569b0_112 *v198;
    struct s_1439569b0_113 *v204;
    struct s_1439569b0_115 *v205;
    struct s_1439569b0_117 *v212, *v214;
    struct s_1439569b0_118 *v216;
    struct s_1439569b0_120 *v217;
    struct s_1439569b0_122 *v224;
    struct s_1439569b0_124 *v228;
    struct s_1439569b0_126 *v229;
    struct s_1439569b0_127 *v235;
    struct s_1439569b0_129 *v236;
    struct s_1439569b0_131 *v243, *v245;
    struct s_1439569b0_132 *v246;
    struct s_1439569b0_133 *v250;
    struct s_1439569b0_135 *v251;
    struct s_1439569b0_136 *v257;
    struct s_1439569b0_138 *v258;
    struct s_1439569b0_139 *v264;
    struct s_1412b2e90_0 *v265;
    struct s_1439569b0_140 *v266;
    struct s_1439569b0_141 *v270;
    struct s_1439569b0_143 *v271;
    struct s_1439569b0_144 *v277;
    struct s_1439569b0_146 *v278;
    struct s_1439569b0_148 *v285;
    struct s_1412b2e90_0 *v286;
    struct s_1439569b0_149 *v287;
    struct s_1439569b0_150 *v290;
    struct s_1439569b0_151 *v293;
    struct s_1439569b0_153 *v294;
    struct s_1439569b0_154 *v300;
    struct s_1439569b0_156 *v301;
    struct s_1439569b0_157 *v308;
    struct s_1439569b0_158 *v309;
    struct s_1439569b0_159 *v312;
    struct s_1439569b0_160 *v315;
    struct s_1439569b0_162 *v316;
    struct s_1439569b0_163 *v322;
    struct s_1439569b0_165 *v323;
    struct s_141c86590_16 *v329;
    struct s_1439569b0_166 *v331;
    struct s_1439569b0_168 *v332;
    struct s_1439569b0_169 *v338;
    struct s_1439569b0_171 *v339;
    struct s_1439569b0_172 *v346;
    struct s_1439569b0_173 *v349;
    struct s_1439569b0_175 *v350;
    struct s_1439569b0_176 *v355;
    struct s_1439569b0_178 *v356;
    struct s_1439569b0_179 *v363;
    struct s_1439569b0_181 *v364;
    struct s_1439569b0_182 *v370;
    struct s_1439569b0_184 *v371;
    struct s_1412b2e90_0 *v377;
    struct s_1439569b0_185 *v379;
    struct s_1439569b0_187 *v380;
    struct s_1439569b0_188 *v386;
    struct s_1439569b0_190 *v387;
    struct s_1439569b0_191 *v394;
    struct s_1439569b0_193 *v395;
    struct s_1439569b0_194 *v401;
    struct s_1439569b0_196 *v402;
    struct s_1439569b0_197 *v409;
    struct s_1439569b0_199 *v410;
    struct s_1439569b0_200 *v416;
    struct s_1439569b0_202 *v417;
    struct s_1439569b0_203 *v424;
    struct s_1439569b0_205 *v425;
    struct s_1439569b0_206 *v431;
    struct s_1439569b0_208 *v432;
    struct s_1439569b0_209 *v439;
    struct s_1439569b0_210 *v443;
    struct s_1439569b0_212 *v444;
    struct s_1439569b0_213 *v450;
    struct s_1439569b0_215 *v451;
    struct s_1439569b0_218 *v459, *v461;
    struct s_1439569b0_219 *v462;
    struct s_1439569b0_220 *v466;
    struct s_1439569b0_222 *v467;
    struct s_1439569b0_223 *v473;
    struct s_1439569b0_225 *v474;
    struct s_1439569b0_226 *v479;
    struct s_1439569b0_228 *v480;
    struct s_1439569b0_229 *v486;
    struct s_1412b2e90_0 *v487;
    struct s_1439569b0_230 *v488;
    struct s_1439569b0_231 *v491;
    struct s_1439569b0_232 *v494;
    struct s_1439569b0_233 *v496;
    struct s_1439569b0_235 *v497;
    struct s_1439569b0_236 *v503;
    struct s_1439569b0_238 *v504;
    struct s_1439569b0_240 *v511;
    struct s_1439569b0_242 *v512;
    struct s_1439569b0_243 *v518;
    struct s_1439569b0_245 *v519;
    uint8_t v525;
    struct s_1439569b0_246 *v527;
    struct s_1439569b0_247 *v530;
    struct s_1439569b0_249 *v531;
    struct s_1439569b0_250 *v536;
    struct s_1439569b0_251 *v539;
    struct s_1439569b0_252 *v541;
    struct s_1439569b0_254 *v542;
    struct s_1439569b0_255 *v549;
    struct s_1439569b0_256 *v552;
    struct s_1439569b0_257 *v554;
    struct s_1439569b0_259 *v555;
    struct s_141c86590_16 *v562;
    struct s_1439569b0_260 *v565;
    struct s_1439569b0_262 *v566;
    struct s_1439569b0_263 *v572;
    struct s_1439569b0_265 *v573;
    struct s_1439569b0_266 *v579;
    struct s_1439569b0_268 *v580;
    struct s_1439569b0_269 *v586;
    struct s_1439569b0_271 *v587;
    struct s_141c86590_16 *v593;
    struct s_1439569b0_272 *v595;
    struct s_1439569b0_274 *v596;
    struct s_1439569b0_275 *v602;
    struct s_1439569b0_277 *v603;
    struct s_141c86590_16 *v609;
    struct s_1439569b0_278 *v612;
    struct s_1439569b0_280 *v613;
    struct s_1439569b0_281 *v618;
    struct s_1439569b0_283 *v619;
    struct s_1439569b0_284 *v625;
    struct s_1439569b0_286 *v626;
    struct s_1439569b0_287 *v632;
    struct s_1439569b0_288 *v635;
    struct s_1439569b0_290 *v636;
    struct s_141c86590_16 *v641;
    struct s_1439569b0_291 *v643;
    struct s_1439569b0_293 *v644;
    struct s_1439569b0_294 *v650;
    struct s_1439569b0_296 *v651;
    struct s_1439569b0_297 *v657;
    struct s_1439569b0_298 *v661;
    struct s_1439569b0_300 *v662;
    struct s_1439569b0_301 *v668;
    struct s_1439569b0_303 *v669;
    struct s_1439569b0_304 *v674;
    struct s_1439569b0_306 *v675;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[80];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1401416f0(this);
    this->f0x121_8 = this->f0x121_8 | 0x80;
    sub_140141730(((struct s_140141730_0 *)(this)));
    this->f0x9c4_32 = 0xffffffff;
    this->f0x9a8_32 = this->f0x3c_32;
    sub_141d07dd0(((struct s_140141730_0 *)(this)), 0x92fd189d);
    this->f0x9ac_32 = this->f0x3c_32;
    v1 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(this)), 0x480b7982);
    v2 = this->f0x3c_32;
    *(ptr_u *)&local_270[8] = v1;
    this->f0x9b0_32 = v2;
    v3 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(this)), 0xe89ef0c5);
    v4 = this->f0x3c_32;
    *(ptr_u *)&local_270[40] = v3;
    this->f0x9b4_32 = v4;
    v5 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(this)), 0xacbf4c79);
    v6 = this->f0x3c_32;
    local_278 = (uint64_t)v5;
    this->f0x9b8_32 = v6;
    v7 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(this)), 0x9bddba55);
    v8 = this->f0x3c_32;
    *(ptr_u *)&local_270[64] = v7;
    this->f0x9bc_32 = v8;
    v9 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(this)), 0x99df51c8);
    v10 = this->f0x3c_32;
    *(ptr_u *)&local_270[72] = v9;
    this->f0x9c0_32 = v10;
    v11 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(this)), 0x8b3f160e);
    v12 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(ptr_u *)&local_270[24] = v11;
    sub_14395b980(((struct s_1437d8190_0 *)(sub_145bb5100(v12))));
    sub_141c864b0();
    sub_1412ec470(188);
    sub_1412ec180(188, 0, 0);
    v13 = ((struct s_1439569b0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v14 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_270[32] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v15 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v16 = v15->f0x98_32;
    v15->f0x98_32 = v16 + 1;
    v17 = ((char *)((void *)v15)) + ((int64_t)v16 << 4);
    *(ptr_u *)(((char *)(v17)) + 80) = ((char *)((void *)v13)) + 1424;
    *(ptr_u *)(((char *)(v17)) + 72) = (void *)sub_142067060;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v13->f0x598_64)), ((struct class_1461fd800 *)(v15)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v13)) + 1480)), ((struct class_1461fd800 *)(v15)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v18 = ((struct s_1439569b0_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v19 = (struct s_1439569b0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v18->f0x80_64 + 32))), v18->f0x88_32);
    v20 = v19->f0xf08_16;
    v21 = (void *)v19->f0xf00_64;
    if (v20 != v19->f0xf0a_16) {
        v22 = v20;
        v23 = v21;
    } else {
        v23 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + 32);
        if (v20 != 0) {
            memcpy(v23, v21, (uint32_t)v20 << 3);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v19->f0xf0a_16 = v20 + 4;
        v19->f0xf00_64 = (uint64_t)v23;
        v22 = v19->f0xf08_16;
    }
    v24 = *(uint64_u *)&local_270[8];
    v19->f0xf08_16 = v22 + 1;
    *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 3)) = v24;
    v18->f0xf6_8 = 1;
    sub_14395b990(((struct s_141f128f0_407 *)(sub_145b4a6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(345);
    sub_1412ec180(345, 0, 0);
    v25 = ((struct s_1439569b0_37 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v25->f0xd8_32 = v25->f0xd8_32 | 0x400;
    v26 = (struct s_1439569b0_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v25->f0x80_64 + 32))), v25->f0x88_32);
    v27 = v26->f0xf08_16;
    v28 = (void *)v26->f0xf00_64;
    if (v27 != v26->f0xf0a_16) {
        v29 = v27;
        v30 = v28;
    } else {
        v30 = (void *)sub_144d9c140(8, ((uint64_t)v27 << 3) + 32);
        if (v27 != 0) {
            memcpy(v30, v28, (uint32_t)v27 << 3);
        }
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        v26->f0xf0a_16 = v27 + 4;
        v26->f0xf00_64 = (uint64_t)v30;
        v29 = v26->f0xf08_16;
    }
    v31 = *(uint64_u *)&local_270[8];
    v26->f0xf08_16 = v29 + 1;
    *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v29 << 3)) = v31;
    v25->f0xf6_8 = 1;
    sub_14395b9a0(((struct s_141f128f0_407 *)(sub_145b4a6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(345);
    sub_1412ec180(345, 0, 0);
    v32 = this->f0x3c_32 - 1;
    v33 = ((struct s_1439569b0_40 *)(*(ptr_u *)(this->f0x40_64 + (v32 << 3))));
    v34 = (struct s_1439569b0_41 *)v33->f0x80_64;
    local_280 = (uint64_t)v33;
    v35 = (struct s_1439569b0_42 *)sub_144f2e340(((void *)(v34->f0x20_64)), v33->f0x88_32);
    v36 = v35->f0xf08_16;
    v37 = (void *)v35->f0xf00_64;
    if (v36 != v35->f0xf0a_16) {
        v38 = v36;
        v39 = v37;
    } else {
        v39 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + 32);
        if (v36 != 0) {
            memcpy(v39, v37, (uint32_t)v36 << 3);
        }
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        v35->f0xf0a_16 = v36 + 4;
        v35->f0xf00_64 = (uint64_t)v39;
        v38 = v35->f0xf08_16;
        v32 = this->f0x3c_32 - 1;
    }
    v40 = *(uint64_u *)&local_270[8];
    v35->f0xf08_16 = v38 + 1;
    *(uint64_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v38 << 3)) = v40;
    *(uint8_t *)(local_280 + 246) = 1;
    v41 = ((struct s_1439569b0_44 *)(*(ptr_u *)(this->f0x40_64 + (v32 << 3))));
    v42 = (struct s_1439569b0_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v41->f0x80_64 + 32))), v41->f0x88_32);
    v43 = v42->f0xf08_16;
    v44 = (void *)v42->f0xf00_64;
    if (v43 != v42->f0xf0a_16) {
        v45 = v43;
        v46 = v44;
    } else {
        v46 = (void *)sub_144d9c140(8, ((uint64_t)v43 << 3) + 32);
        if (v43 != 0) {
            memcpy(v46, v44, (uint32_t)v43 << 3);
        }
        if (v44 != NULL) {
            sub_144d9c130(((uint64_t)(v44)));
        }
        v42->f0xf0a_16 = v43 + 4;
        v42->f0xf00_64 = (uint64_t)v46;
        v45 = v42->f0xf08_16;
    }
    v42->f0xf08_16 = v45 + 1;
    *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint16_t)v45 << 3)) = v25;
    v41->f0xf6_8 = 1;
    sub_14395b9b0(((struct s_141f128f0_407 *)(sub_145b4a6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(345);
    sub_1412ec180(345, 0, 0);
    v47 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_270[16] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v48 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v47)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v49 = ((char *)((void *)v48)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v49)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v48->f0x160_64)), ((struct class_1461fd800 *)(v49)));
    v48->f0x197_8 = 1;
    v48->f0x195_8 = 0;
    *(uint64_u *)(this->f0x440_64 + 72) = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3));
    v50 = this->f0x3c_32 - 1;
    v51 = ((struct s_1439569b0_49 *)(*(ptr_u *)(this->f0x40_64 + (v50 << 3))));
    v52 = (struct s_1439569b0_51 *)sub_144f2e340(((void *)(*(uint64_u *)(v51->f0x80_64 + 32))), v51->f0x88_32);
    v53 = v52->f0xf08_16;
    v54 = (void *)v52->f0xf00_64;
    if (v53 != v52->f0xf0a_16) {
        v55 = v53;
        v56 = v54;
    } else {
        v56 = (void *)sub_144d9c140(8, ((uint64_t)v53 << 3) + 32);
        if (v53 != 0) {
            memcpy(v56, v54, (uint32_t)v53 << 3);
        }
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
        v52->f0xf0a_16 = v53 + 4;
        v52->f0xf00_64 = (uint64_t)v56;
        v55 = v52->f0xf08_16;
        v50 = this->f0x3c_32 - 1;
    }
    v52->f0xf08_16 = v55 + 1;
    *(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint16_t)v55 << 3)) = v25;
    v51->f0xf6_8 = 1;
    v57 = ((struct s_1439569b0_52 *)(*(ptr_u *)(this->f0x40_64 + (v50 << 3))));
    v58 = (struct s_1439569b0_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v57->f0x80_64 + 32))), v57->f0x88_32);
    v59 = v58->f0xf08_16;
    v60 = (void *)v58->f0xf00_64;
    if (v59 != v58->f0xf0a_16) {
        v61 = v59;
        v62 = v60;
    } else {
        v62 = (void *)sub_144d9c140(8, ((uint64_t)v59 << 3) + 32);
        if (v59 != 0) {
            memcpy(v62, v60, (uint32_t)v59 << 3);
        }
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
        v58->f0xf0a_16 = v59 + 4;
        v58->f0xf00_64 = (uint64_t)v62;
        v61 = v58->f0xf08_16;
    }
    v63 = local_280;
    v58->f0xf08_16 = v61 + 1;
    *(uint64_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v61 << 3)) = v63;
    v57->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    sub_14395b9c0(((struct s_141f128f0_407 *)(sub_145b4a6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(345);
    sub_1412ec180(345, 1, 0);
    v64 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_270[56] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v65 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v64)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v66 = ((char *)((void *)v65)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v66)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v65->f0x160_64)), ((struct class_1461fd800 *)(v66)));
    v65->f0x197_8 = 1;
    v65->f0x195_8 = 0;
    v67 = this->f0x2ac_32 - 1;
    *(uint64_u *)(this->f0x440_64 + 80) = *(uint64_u *)(this->f0x2b0_64 + (v67 << 3));
    v68 = ((struct s_1439569b0_57 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v68->f0xd8_32 = v68->f0xd8_32 | 0x400;
    v69 = (struct s_1439569b0_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v68->f0x80_64 + 32))), v68->f0x88_32);
    v70 = v69->f0xf08_16;
    v71 = (void *)v69->f0xf00_64;
    if (v70 != v69->f0xf0a_16) {
        v72 = v70;
        v73 = v71;
    } else {
        v73 = (void *)sub_144d9c140(8, ((uint64_t)v70 << 3) + 32);
        if (v70 != 0) {
            memcpy(v73, v71, (uint32_t)v70 << 3);
        }
        if (v71 != NULL) {
            sub_144d9c130(((uint64_t)(v71)));
        }
        v69->f0xf0a_16 = v70 + 4;
        v69->f0xf00_64 = (uint64_t)v73;
        v72 = v69->f0xf08_16;
        v67 = this->f0x2ac_32 - 1;
    }
    v74 = *(uint64_u *)&local_270[16];
    v69->f0xf08_16 = v72 + 1;
    *(uint64_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v72 << 3)) = v74;
    v68->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + (v67 << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    sub_14395b9d0(((struct s_1437d8190_0 *)(sub_145bb5100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(188);
    sub_1412ec180(188, 0, 0);
    v75 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_270[48] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v76 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v75)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v77 = ((char *)((void *)v76)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v77)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v76->f0x160_64)), ((struct class_1461fd800 *)(v77)));
    v76->f0x197_8 = 1;
    v76->f0x195_8 = 0;
    *(uint64_u *)(this->f0x440_64 + 56) = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3));
    v78 = this->f0x3c_32 - 1;
    v79 = ((struct s_1439569b0_62 *)(*(ptr_u *)(this->f0x40_64 + (v78 << 3))));
    v79->f0xd8_32 = v79->f0xd8_32 | 0x400;
    v80 = (struct s_1439569b0_64 *)sub_144f2e340(((void *)(*(uint64_u *)(v79->f0x80_64 + 32))), v79->f0x88_32);
    v81 = v80->f0xf08_16;
    v82 = (void *)v80->f0xf00_64;
    if (v81 != v80->f0xf0a_16) {
        v83 = v81;
        v84 = v82;
    } else {
        v84 = (void *)sub_144d9c140(8, ((uint64_t)v81 << 3) + 32);
        if (v81 != 0) {
            memcpy(v84, v82, (uint32_t)v81 << 3);
        }
        if (v82 != NULL) {
            sub_144d9c130(((uint64_t)(v82)));
        }
        v80->f0xf0a_16 = v81 + 4;
        v80->f0xf00_64 = (uint64_t)v84;
        v83 = v80->f0xf08_16;
        v78 = this->f0x3c_32 - 1;
    }
    v85 = *(uint64_u *)&local_270[32];
    v80->f0xf08_16 = v83 + 1;
    *(uint64_u *)(((char *)(v84)) + ((uint64_t)(uint16_t)v83 << 3)) = v85;
    v79->f0xf6_8 = 1;
    v86 = ((struct s_1439569b0_65 *)(*(ptr_u *)(this->f0x40_64 + (v78 << 3))));
    v87 = (struct s_1439569b0_67 *)sub_144f2e340(((void *)(*(uint64_u *)(v86->f0x80_64 + 32))), v86->f0x88_32);
    v88 = v87->f0xf08_16;
    v89 = (void *)v87->f0xf00_64;
    if (v88 != v87->f0xf0a_16) {
        v90 = v88;
        v91 = v89;
    } else {
        v91 = (void *)sub_144d9c140(8, ((uint64_t)v88 << 3) + 32);
        if (v88 != 0) {
            memcpy(v91, v89, (uint32_t)v88 << 3);
        }
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        v87->f0xf0a_16 = v88 + 4;
        v87->f0xf00_64 = (uint64_t)v91;
        v90 = v87->f0xf08_16;
    }
    v92 = local_280;
    v87->f0xf08_16 = v90 + 1;
    *(uint64_u *)(((char *)(v91)) + ((uint64_t)(uint16_t)v90 << 3)) = v92;
    v86->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 5;
    sub_14395b9e0(((struct s_1437d8190_0 *)(sub_145bb5100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(188);
    sub_1412ec180(188, 1, 0);
    v93 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_270[16] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v94 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v93)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v95 = ((char *)((void *)v94)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v95)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v94->f0x160_64)), ((struct class_1461fd800 *)(v95)));
    v94->f0x197_8 = 1;
    v94->f0x195_8 = 0;
    v96 = this->f0x2ac_32 - 1;
    *(uint64_u *)(this->f0x440_64 + 64) = *(uint64_u *)(this->f0x2b0_64 + (v96 << 3));
    v97 = ((struct s_1439569b0_70 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v97->f0xd8_32 = v97->f0xd8_32 | 0x400;
    v98 = (struct s_1439569b0_72 *)sub_144f2e340(((void *)(*(uint64_u *)(v97->f0x80_64 + 32))), v97->f0x88_32);
    v99 = v98->f0xf08_16;
    v100 = (void *)v98->f0xf00_64;
    if (v99 != v98->f0xf0a_16) {
        v101 = v99;
        v102 = v100;
    } else {
        v102 = (void *)sub_144d9c140(8, ((uint64_t)v99 << 3) + 32);
        if (v99 != 0) {
            memcpy(v102, v100, (uint32_t)v99 << 3);
        }
        if (v100 != NULL) {
            sub_144d9c130(((uint64_t)(v100)));
        }
        v98->f0xf0a_16 = v99 + 4;
        v98->f0xf00_64 = (uint64_t)v102;
        v101 = v98->f0xf08_16;
        v96 = this->f0x2ac_32 - 1;
    }
    v103 = *(uint64_u *)&local_270[48];
    v98->f0xf08_16 = v101 + 1;
    *(uint64_u *)(((char *)(v102)) + ((uint64_t)(uint16_t)v101 << 3)) = v103;
    v97->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + (v96 << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 16;
    sub_1412ec180(45, 0, 1);
    sub_14395b9f0(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 0, 0);
    v104 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v105 = ((char *)((void *)v104)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v105)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v104->f0x160_64)), ((struct class_1461fd800 *)(v105)));
    v104->f0x197_8 = 1;
    v104->f0x195_8 = 0;
    *(uint64_u *)(this->f0x440_64 + 96) = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3));
    v106 = ((struct s_1439569b0_75 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v107 = (struct s_1439569b0_77 *)sub_144f2e340(((void *)(*(uint64_u *)(v106->f0x80_64 + 32))), v106->f0x88_32);
    v108 = v107->f0xf08_16;
    v109 = (void *)v107->f0xf00_64;
    if (v108 != v107->f0xf0a_16) {
        v110 = v108;
        v111 = v109;
    } else {
        v111 = (void *)sub_144d9c140(8, ((uint64_t)v108 << 3) + 32);
        if (v108 != 0) {
            memcpy(v111, v109, (uint32_t)v108 << 3);
        }
        if (v109 != NULL) {
            sub_144d9c130(((uint64_t)(v109)));
        }
        v107->f0xf0a_16 = v108 + 4;
        v107->f0xf00_64 = (uint64_t)v111;
        v110 = v107->f0xf08_16;
    }
    v112 = *(uint64_u *)&local_270[16];
    v107->f0xf08_16 = v110 + 1;
    *(uint64_u *)(((char *)(v111)) + ((uint64_t)(uint16_t)v110 << 3)) = v112;
    v106->f0xf6_8 = 1;
    *(ptr_u *)local_60 = local_270;
    *(ptr_u *)&local_60[8] = (void *)sub_14395ba00;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v113 = (struct s_141c86590_16 *)sub_1421c3a50(5, local_60, ((struct s_1421c3a50_2 *)(((char *)((void *)this)) + 1896)), 0x82404932);
    v114 = this->f0x3c_32 - 1;
    v115 = ((struct s_1439569b0_78 *)(*(ptr_u *)(this->f0x40_64 + (v114 << 3))));
    v116 = (struct s_1439569b0_80 *)sub_144f2e340(((void *)(*(uint64_u *)(v115->f0x80_64 + 32))), v115->f0x88_32);
    v117 = v116->f0xf08_16;
    v118 = (void *)v116->f0xf00_64;
    if (v117 != v116->f0xf0a_16) {
        v119 = v117;
        v120 = v118;
    } else {
        v120 = (void *)sub_144d9c140(8, ((uint64_t)v117 << 3) + 32);
        if (v117 != 0) {
            memcpy(v120, v118, (uint32_t)v117 << 3);
        }
        if (v118 != NULL) {
            sub_144d9c130(((uint64_t)(v118)));
        }
        v116->f0xf0a_16 = v117 + 4;
        v116->f0xf00_64 = (uint64_t)v120;
        v119 = v116->f0xf08_16;
        v114 = this->f0x3c_32 - 1;
    }
    v121 = *(uint64_u *)&local_270[8];
    v116->f0xf08_16 = v119 + 1;
    *(uint64_u *)(((char *)(v120)) + ((uint64_t)(uint16_t)v119 << 3)) = v121;
    v115->f0xf6_8 = 1;
    v122 = ((struct s_1439569b0_81 *)(*(ptr_u *)(this->f0x40_64 + (v114 << 3))));
    v123 = (struct s_1439569b0_83 *)sub_144f2e340(((void *)(*(uint64_u *)(v122->f0x80_64 + 32))), v122->f0x88_32);
    v124 = v123->f0xf08_16;
    v125 = (void *)v123->f0xf00_64;
    if (v124 != v123->f0xf0a_16) {
        v126 = v124;
        v127 = v125;
    } else {
        v127 = (void *)sub_144d9c140(8, ((uint64_t)v124 << 3) + 32);
        if (v124 != 0) {
            memcpy(v127, v125, (uint32_t)v124 << 3);
        }
        if (v125 != NULL) {
            sub_144d9c130(((uint64_t)(v125)));
        }
        v123->f0xf0a_16 = v124 + 4;
        v123->f0xf00_64 = (uint64_t)v127;
        v126 = v123->f0xf08_16;
        v114 = this->f0x3c_32 - 1;
    }
    v128 = *(uint64_u *)&local_270[32];
    v123->f0xf08_16 = v126 + 1;
    *(uint64_u *)(((char *)(v127)) + ((uint64_t)(uint16_t)v126 << 3)) = v128;
    v122->f0xf6_8 = 1;
    v129 = ((struct s_1439569b0_84 *)(*(ptr_u *)(this->f0x40_64 + (v114 << 3))));
    v130 = (struct s_1439569b0_86 *)sub_144f2e340(((void *)(*(uint64_u *)(v129->f0x80_64 + 32))), v129->f0x88_32);
    v131 = v130->f0xf08_16;
    v132 = (void *)v130->f0xf00_64;
    if (v131 != v130->f0xf0a_16) {
        v133 = v131;
        v134 = v132;
    } else {
        v134 = (void *)sub_144d9c140(8, ((uint64_t)v131 << 3) + 32);
        if (v131 != 0) {
            memcpy(v134, v132, (uint32_t)v131 << 3);
        }
        if (v132 != NULL) {
            sub_144d9c130(((uint64_t)(v132)));
        }
        v130->f0xf0a_16 = v131 + 4;
        v130->f0xf00_64 = (uint64_t)v134;
        v133 = v130->f0xf08_16;
        v114 = this->f0x3c_32 - 1;
    }
    v135 = local_280;
    v130->f0xf08_16 = v133 + 1;
    *(uint64_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = v135;
    v129->f0xf6_8 = 1;
    v136 = *(uint64_u *)(this->f0x40_64 + (v114 << 3)) + 232;
    v137 = ((struct s_1401457e0_40 *)(*(ptr_u *)v136));
    if (v137 != NULL) {
        v138 = v137->f0x60_64;
        if (v138 != 0) {
            ((fn_t)v138)(((uint64_t)v137 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v137, 104);
    }
    v139 = (struct s_1439569b0_88 *)sub_144f97130(104);
    if (v139 != NULL) {
        v139->f0x50_64 = (uint64_t)sub_140004810;
        v139->f0x58_64 = (uint64_t)sub_140004380;
        v139->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v136 = v139;
    *(ptr_u *)local_80 = local_270;
    *(ptr_u *)&local_80[8] = (void *)sub_14395ba10;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v140 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x26582036, 0);
    v141 = this->f0x3c_32;
    local_280 = (uint64_t)v140;
    v142 = v141 - 1;
    v143 = ((struct s_1439569b0_89 *)(*(ptr_u *)(this->f0x40_64 + (v142 << 3))));
    v144 = (struct s_1439569b0_91 *)sub_144f2e340(((void *)(*(uint64_u *)(v143->f0x80_64 + 32))), v143->f0x88_32);
    v145 = v144->f0xf08_16;
    v146 = (void *)v144->f0xf00_64;
    if (v145 != v144->f0xf0a_16) {
        v147 = v145;
        v148 = v146;
    } else {
        v148 = (void *)sub_144d9c140(8, ((uint64_t)v145 << 3) + 32);
        if (v145 != 0) {
            memcpy(v148, v146, (uint32_t)v145 << 3);
        }
        if (v146 != NULL) {
            sub_144d9c130(((uint64_t)(v146)));
        }
        v144->f0xf0a_16 = v145 + 4;
        v144->f0xf00_64 = (uint64_t)v148;
        v147 = v144->f0xf08_16;
        v142 = this->f0x3c_32 - 1;
    }
    v144->f0xf08_16 = v147 + 1;
    *(ptr_u *)(((char *)(v148)) + ((uint64_t)(uint16_t)v147 << 3)) = v113;
    v143->f0xf6_8 = 1;
    v149 = *(uint64_u *)(this->f0x40_64 + (v142 << 3)) + 232;
    v150 = ((struct s_1401457e0_40 *)(*(ptr_u *)v149));
    if (v150 != NULL) {
        v151 = v150->f0x60_64;
        if (v151 != 0) {
            ((fn_t)v151)(((uint64_t)v150 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v150, 104);
    }
    v152 = (struct s_1439569b0_93 *)sub_144f97130(104);
    if (v152 != NULL) {
        v152->f0x50_64 = (uint64_t)sub_140004810;
        v152->f0x58_64 = (uint64_t)sub_140004380;
        v152->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v149 = v152;
    *(ptr_u *)local_270 = this;
    *(ptr_u *)local_a0 = local_270;
    *(ptr_u *)&local_a0[8] = (void *)sub_14395ba30;
    *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v153 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xb38f1794, 0);
    v154 = this->f0x868_64;
    if (v154 != 0) {
        ((fn_t)v154)(((uint64_t)this + 2103) & 0xfffffffffffffff0);
    }
    this->f0x858_64 = (uint64_t)sub_14395ba90;
    this->f0x860_64 = (uint64_t)sub_1422b2820;
    this->f0x868_64 = (uint64_t)sub_140004380;
    this->f0x8d0_64 = (uint64_t)this;
    this->f0x8d8_64 = (uint64_t)v153;
    v155 = this->f0x3c_32 - 1;
    v156 = ((struct s_1439569b0_94 *)(*(ptr_u *)(this->f0x40_64 + (v155 << 3))));
    v157 = (struct s_1439569b0_96 *)sub_144f2e340(((void *)(*(uint64_u *)(v156->f0x80_64 + 32))), v156->f0x88_32);
    v158 = v157->f0xf08_16;
    v159 = (void *)v157->f0xf00_64;
    if (v158 != v157->f0xf0a_16) {
        v160 = v158;
        v161 = v159;
    } else {
        v161 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v158 << 3) + 32, 32);
        if (v158 != 0) {
            memcpy(v161, v159, (uint32_t)v158 << 3);
        }
        if (v159 != NULL) {
            sub_144d9c130(((uint64_t)(v159)));
        }
        v157->f0xf0a_16 = v158 + 4;
        v157->f0xf00_64 = (uint64_t)v161;
        v160 = v157->f0xf08_16;
        v155 = this->f0x3c_32 - 1;
    }
    v162 = local_280;
    v157->f0xf08_16 = v160 + 1;
    *(uint64_u *)(((char *)(v161)) + ((uint64_t)(uint16_t)v160 << 3)) = v162;
    v156->f0xf6_8 = 1;
    v163 = ((struct s_1439569b0_97 *)(*(ptr_u *)(this->f0x40_64 + (v155 << 3))));
    v164 = (struct s_1439569b0_99 *)sub_144f2e340(((void *)(*(uint64_u *)(v163->f0x80_64 + 32))), v163->f0x88_32);
    v165 = v164->f0xf08_16;
    v166 = (void *)v164->f0xf00_64;
    if (v165 != v164->f0xf0a_16) {
        v167 = v165;
        v168 = v166;
    } else {
        v168 = (void *)sub_144d9c140(8, ((uint64_t)v165 << 3) + 32);
        if (v165 != 0) {
            memcpy(v168, v166, (uint32_t)v165 << 3);
        }
        if (v166 != NULL) {
            sub_144d9c130(((uint64_t)(v166)));
        }
        v164->f0xf0a_16 = v165 + 4;
        v164->f0xf00_64 = (uint64_t)v168;
        v167 = v164->f0xf08_16;
        v155 = this->f0x3c_32 - 1;
    }
    v169 = *(uint64_u *)&local_270[40];
    v164->f0xf08_16 = v167 + 1;
    *(uint64_u *)(((char *)(v168)) + ((uint64_t)(uint16_t)v167 << 3)) = v169;
    v163->f0xf6_8 = 1;
    v170 = *(uint64_u *)(this->f0x40_64 + (v155 << 3)) + 232;
    v171 = ((struct s_1401457e0_40 *)(*(ptr_u *)v170));
    if (v171 != NULL) {
        v172 = v171->f0x60_64;
        if (v172 != 0) {
            ((fn_t)v172)(((uint64_t)v171 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v171, 104);
    }
    v173 = (struct s_1439569b0_101 *)sub_144f97130(104);
    if (v173 != NULL) {
        v173->f0x50_64 = (uint64_t)sub_140004810;
        v173->f0x58_64 = (uint64_t)sub_140004380;
        v173->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v170 = v173;
    *(ptr_u *)local_c0 = local_270;
    *(ptr_u *)&local_c0[8] = (void *)sub_14395baa0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v174 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xee79c846, 0);
    v175 = this->f0x3c_32;
    local_280 = (uint64_t)v174;
    v176 = v175 - 1;
    v177 = ((struct s_1439569b0_102 *)(*(ptr_u *)(this->f0x40_64 + (v176 << 3))));
    v178 = (struct s_1439569b0_104 *)sub_144f2e340(((void *)(*(uint64_u *)(v177->f0x80_64 + 32))), v177->f0x88_32);
    v179 = v178->f0xf08_16;
    v180 = (void *)v178->f0xf00_64;
    if (v179 != v178->f0xf0a_16) {
        v181 = v179;
        v182 = v180;
    } else {
        v182 = (void *)sub_144d9c140(8, ((uint64_t)v179 << 3) + 32);
        if (v179 != 0) {
            memcpy(v182, v180, (uint32_t)v179 << 3);
        }
        if (v180 != NULL) {
            sub_144d9c130(((uint64_t)(v180)));
        }
        v178->f0xf0a_16 = v179 + 4;
        v178->f0xf00_64 = (uint64_t)v182;
        v181 = v178->f0xf08_16;
        v176 = this->f0x3c_32 - 1;
    }
    v178->f0xf08_16 = v181 + 1;
    *(ptr_u *)(((char *)(v182)) + ((uint64_t)(uint16_t)v181 << 3)) = v153;
    v177->f0xf6_8 = 1;
    v183 = *(uint64_u *)(this->f0x40_64 + (v176 << 3)) + 232;
    v184 = ((struct s_1401457e0_40 *)(*(ptr_u *)v183));
    if (v184 != NULL) {
        v185 = v184->f0x60_64;
        if (v185 != 0) {
            ((fn_t)v185)(((uint64_t)v184 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v184, 104);
    }
    v186 = (struct s_1439569b0_106 *)sub_144f97130(104);
    if (v186 != NULL) {
        v186->f0x50_64 = (uint64_t)sub_140004810;
        v186->f0x58_64 = (uint64_t)sub_140004380;
        v186->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v183 = v186;
    *(ptr_u *)local_270 = this;
    *(ptr_u *)local_e0 = local_270;
    *(ptr_u *)&local_e0[8] = (void *)sub_14395bab0;
    *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v187 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x1cfc0fc3, 0);
    v188 = this->f0x3c_32;
    *(ptr_u *)&local_270[32] = v187;
    v189 = v188 - 1;
    v190 = ((struct s_1439569b0_107 *)(*(ptr_u *)(this->f0x40_64 + (v189 << 3))));
    v191 = (struct s_1439569b0_109 *)sub_144f2e340(((void *)(*(uint64_u *)(v190->f0x80_64 + 32))), v190->f0x88_32);
    v192 = v191->f0xf08_16;
    v193 = (void *)v191->f0xf00_64;
    if (v192 != v191->f0xf0a_16) {
        v194 = v192;
        v195 = v193;
    } else {
        v195 = (void *)sub_144d9c140(8, ((uint64_t)v192 << 3) + 32);
        if (v192 != 0) {
            memcpy(v195, v193, (uint32_t)v192 << 3);
        }
        if (v193 != NULL) {
            sub_144d9c130(((uint64_t)(v193)));
        }
        v191->f0xf0a_16 = v192 + 4;
        v191->f0xf00_64 = (uint64_t)v195;
        v194 = v191->f0xf08_16;
        v189 = this->f0x3c_32 - 1;
    }
    v196 = local_278;
    v191->f0xf08_16 = v194 + 1;
    *(uint64_u *)(((char *)(v195)) + ((uint64_t)(uint16_t)v194 << 3)) = v196;
    v190->f0xf6_8 = 1;
    v197 = ((struct s_1439569b0_110 *)(*(ptr_u *)(this->f0x40_64 + (v189 << 3))));
    v198 = (struct s_1439569b0_112 *)sub_144f2e340(((void *)(*(uint64_u *)(v197->f0x80_64 + 32))), v197->f0x88_32);
    v199 = v198->f0xf08_16;
    v200 = (void *)v198->f0xf00_64;
    if (v199 != v198->f0xf0a_16) {
        v201 = v199;
        v202 = v200;
    } else {
        v202 = (void *)sub_144d9c140(8, ((uint64_t)v199 << 3) + 32);
        if (v199 != 0) {
            memcpy(v202, v200, (uint32_t)v199 << 3);
        }
        if (v200 != NULL) {
            sub_144d9c130(((uint64_t)(v200)));
        }
        v198->f0xf0a_16 = v199 + 4;
        v198->f0xf00_64 = (uint64_t)v202;
        v201 = v198->f0xf08_16;
        v189 = this->f0x3c_32 - 1;
    }
    v203 = *(uint64_u *)&local_270[16];
    v198->f0xf08_16 = v201 + 1;
    *(uint64_u *)(((char *)(v202)) + ((uint64_t)(uint16_t)v201 << 3)) = v203;
    v197->f0xf6_8 = 1;
    v204 = ((struct s_1439569b0_113 *)(*(ptr_u *)(this->f0x40_64 + (v189 << 3))));
    v205 = (struct s_1439569b0_115 *)sub_144f2e340(((void *)(*(uint64_u *)(v204->f0x80_64 + 32))), v204->f0x88_32);
    v206 = v205->f0xf08_16;
    v207 = (void *)v205->f0xf00_64;
    if (v206 != v205->f0xf0a_16) {
        v208 = v206;
        v209 = v207;
    } else {
        v209 = (void *)sub_144d9c140(8, ((uint64_t)v206 << 3) + 32);
        if (v206 != 0) {
            memcpy(v209, v207, (uint32_t)v206 << 3);
        }
        if (v207 != NULL) {
            sub_144d9c130(((uint64_t)(v207)));
        }
        v205->f0xf0a_16 = v206 + 4;
        v205->f0xf00_64 = (uint64_t)v209;
        v208 = v205->f0xf08_16;
    }
    v210 = *(uint64_u *)&local_270[56];
    v205->f0xf08_16 = v208 + 1;
    *(uint64_u *)(((char *)(v209)) + ((uint64_t)(uint16_t)v208 << 3)) = v210;
    v204->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(36, 0, 0);
    v211 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v212 = ((struct s_1401457e0_40 *)(*(ptr_u *)v211));
    if (v212 != NULL) {
        v213 = v212->f0x60_64;
        if (v213 != 0) {
            ((fn_t)v213)(((uint64_t)v212 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v212, 104);
    }
    v214 = (struct s_1439569b0_117 *)sub_144f97130(104);
    if (v214 != NULL) {
        v214->f0x50_64 = (uint64_t)sub_140004870;
        v214->f0x58_64 = (uint64_t)sub_140004380;
        v214->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v211 = v214;
    *(ptr_u *)local_100 = local_270;
    *(ptr_u *)&local_100[8] = (void *)sub_14395bb50;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0x35694ec1, 0);
    v215 = this->f0x3c_32 - 1;
    v216 = ((struct s_1439569b0_118 *)(*(ptr_u *)(this->f0x40_64 + (v215 << 3))));
    v217 = (struct s_1439569b0_120 *)sub_144f2e340(((void *)(*(uint64_u *)(v216->f0x80_64 + 32))), v216->f0x88_32);
    v218 = v217->f0xf08_16;
    v219 = (void *)v217->f0xf00_64;
    if (v218 != v217->f0xf0a_16) {
        v220 = v218;
        v221 = v219;
    } else {
        v221 = (void *)sub_144d9c140(8, ((uint64_t)v218 << 3) + 32);
        if (v218 != 0) {
            memcpy(v221, v219, (uint32_t)v218 << 3);
        }
        if (v219 != NULL) {
            sub_144d9c130(((uint64_t)(v219)));
        }
        v217->f0xf0a_16 = v218 + 4;
        v217->f0xf00_64 = (uint64_t)v221;
        v220 = v217->f0xf08_16;
        v215 = this->f0x3c_32 - 1;
    }
    v222 = *(uint64_u *)&local_270[32];
    v217->f0xf08_16 = v220 + 1;
    *(uint64_u *)(((char *)(v221)) + ((uint64_t)(uint16_t)v220 << 3)) = v222;
    v216->f0xf6_8 = 1;
    v223 = *(uint64_u *)(this->f0x40_64 + (v215 << 3)) + 216;
    *(uint32_u *)v223 = *(uint32_u *)v223 | 0x4000;
    sub_14395bb70(((struct s_1437d8190_0 *)(sub_145b73db0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(130);
    sub_1412ec180(130, 0, 0);
    v224 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v225 = ((char *)((void *)v224)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v225)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v224->f0x160_64)), ((struct class_1461fd800 *)(v225)));
    v224->f0x197_8 = 1;
    v224->f0x195_8 = 0;
    v226 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)this->f0x440_64 = *(uint64_u *)(this->f0x2b0_64 + v226);
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + v226) + 281) = 0;
    v227 = this->f0x3c_32 - 1;
    v228 = ((struct s_1439569b0_124 *)(*(ptr_u *)(this->f0x40_64 + (v227 << 3))));
    v228->f0xd8_32 = v228->f0xd8_32 | 0x400;
    v229 = (struct s_1439569b0_126 *)sub_144f2e340(((void *)(*(uint64_u *)(v228->f0x80_64 + 32))), v228->f0x88_32);
    v230 = v229->f0xf08_16;
    v231 = (void *)v229->f0xf00_64;
    if (v230 != v229->f0xf0a_16) {
        v232 = v230;
        v233 = v231;
    } else {
        v233 = (void *)sub_144d9c140(8, ((uint64_t)v230 << 3) + 32);
        if (v230 != 0) {
            memcpy(v233, v231, (uint32_t)v230 << 3);
        }
        if (v231 != NULL) {
            sub_144d9c130(((uint64_t)(v231)));
        }
        v229->f0xf0a_16 = v230 + 4;
        v229->f0xf00_64 = (uint64_t)v233;
        v232 = v229->f0xf08_16;
        v227 = this->f0x3c_32 - 1;
    }
    v234 = local_280;
    v229->f0xf08_16 = v232 + 1;
    *(uint64_u *)(((char *)(v233)) + ((uint64_t)(uint16_t)v232 << 3)) = v234;
    v228->f0xf6_8 = 1;
    v235 = ((struct s_1439569b0_127 *)(*(ptr_u *)(this->f0x40_64 + (v227 << 3))));
    v236 = (struct s_1439569b0_129 *)sub_144f2e340(((void *)(*(uint64_u *)(v235->f0x80_64 + 32))), v235->f0x88_32);
    v237 = v236->f0xf08_16;
    v238 = (void *)v236->f0xf00_64;
    if (v237 != v236->f0xf0a_16) {
        v239 = v237;
        v240 = v238;
    } else {
        v240 = (void *)sub_144d9c140(8, ((uint64_t)v237 << 3) + 32);
        if (v237 != 0) {
            memcpy(v240, v238, (uint32_t)v237 << 3);
        }
        if (v238 != NULL) {
            sub_144d9c130(((uint64_t)(v238)));
        }
        v236->f0xf0a_16 = v237 + 4;
        v236->f0xf00_64 = (uint64_t)v240;
        v239 = v236->f0xf08_16;
    }
    v241 = local_278;
    v236->f0xf08_16 = v239 + 1;
    *(uint64_u *)(((char *)(v240)) + ((uint64_t)(uint16_t)v239 << 3)) = v241;
    v235->f0xf6_8 = 1;
    v242 = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 328;
    v243 = ((struct s_1401457e0_40 *)(*(ptr_u *)v242));
    if (v243 != NULL) {
        v244 = v243->f0x60_64;
        if (v244 != 0) {
            ((fn_t)v244)(((uint64_t)v243 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v243, 104);
    }
    v245 = (struct s_1439569b0_131 *)sub_144f97130(104);
    if (v245 != NULL) {
        v245->f0x50_64 = (uint64_t)sub_140004870;
        v245->f0x58_64 = (uint64_t)sub_140004380;
        v245->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v242 = v245;
    sub_14395bb80(((struct s_14179e3c0_0 *)(sub_145c8e8c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(134);
    sub_1412ec180(134, 0, 0);
    v246 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v247 = ((char *)((void *)v246)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v247)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v246->f0x160_64)), ((struct class_1461fd800 *)(v247)));
    v246->f0x197_8 = 1;
    v246->f0x195_8 = 0;
    v248 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 8) = *(uint64_u *)(this->f0x2b0_64 + v248);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v248))), 1);
    v249 = this->f0x3c_32 - 1;
    v250 = ((struct s_1439569b0_133 *)(*(ptr_u *)(this->f0x40_64 + (v249 << 3))));
    v251 = (struct s_1439569b0_135 *)sub_144f2e340(((void *)(*(uint64_u *)(v250->f0x80_64 + 32))), v250->f0x88_32);
    v252 = v251->f0xf08_16;
    v253 = (void *)v251->f0xf00_64;
    if (v252 != v251->f0xf0a_16) {
        v254 = v252;
        v255 = v253;
    } else {
        v255 = (void *)sub_144d9c140(8, ((uint64_t)v252 << 3) + 32);
        if (v252 != 0) {
            memcpy(v255, v253, (uint32_t)v252 << 3);
        }
        if (v253 != NULL) {
            sub_144d9c130(((uint64_t)(v253)));
        }
        v251->f0xf0a_16 = v252 + 4;
        v251->f0xf00_64 = (uint64_t)v255;
        v254 = v251->f0xf08_16;
        v249 = this->f0x3c_32 - 1;
    }
    v256 = local_280;
    v251->f0xf08_16 = v254 + 1;
    *(uint64_u *)(((char *)(v255)) + ((uint64_t)(uint16_t)v254 << 3)) = v256;
    v250->f0xf6_8 = 1;
    v257 = ((struct s_1439569b0_136 *)(*(ptr_u *)(this->f0x40_64 + (v249 << 3))));
    v258 = (struct s_1439569b0_138 *)sub_144f2e340(((void *)(*(uint64_u *)(v257->f0x80_64 + 32))), v257->f0x88_32);
    v259 = v258->f0xf08_16;
    v260 = (void *)v258->f0xf00_64;
    if (v259 != v258->f0xf0a_16) {
        v261 = v259;
        v262 = v260;
    } else {
        v262 = (void *)sub_144d9c140(8, ((uint64_t)v259 << 3) + 32);
        if (v259 != 0) {
            memcpy(v262, v260, (uint32_t)v259 << 3);
        }
        if (v260 != NULL) {
            sub_144d9c130(((uint64_t)(v260)));
        }
        v258->f0xf0a_16 = v259 + 4;
        v258->f0xf00_64 = (uint64_t)v262;
        v261 = v258->f0xf08_16;
    }
    v263 = local_278;
    v258->f0xf08_16 = v261 + 1;
    *(uint64_u *)(((char *)(v262)) + ((uint64_t)(uint16_t)v261 << 3)) = v263;
    v257->f0xf6_8 = 1;
    sub_14395bb90(((struct s_141f128f0_407 *)(sub_145d998f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(336);
    sub_1412ec180(336, 0, 0);
    v264 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v265 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v266 = (struct s_1439569b0_140 *)sub_145ab4190(v265, 3, ((struct s_14179e3c0_0 *)(((char *)((void *)v265)) + 2272)));
    v267 = v264->f0x98_32;
    v264->f0x98_32 = v267 + 1;
    v268 = ((char *)((void *)v264)) + ((int64_t)v267 << 4);
    *(ptr_u *)(((char *)(v268)) + 80) = v266;
    *(ptr_u *)(((char *)(v268)) + 72) = (void *)sub_14395bba0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v266->f0x18_64)), ((struct class_1461fd800 *)(v264)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v266)) + 40)), ((struct class_1461fd800 *)(v264)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v269 = this->f0x3c_32 - 1;
    v270 = ((struct s_1439569b0_141 *)(*(ptr_u *)(this->f0x40_64 + (v269 << 3))));
    v271 = (struct s_1439569b0_143 *)sub_144f2e340(((void *)(*(uint64_u *)(v270->f0x80_64 + 32))), v270->f0x88_32);
    v272 = v271->f0xf08_16;
    v273 = (void *)v271->f0xf00_64;
    if (v272 != v271->f0xf0a_16) {
        v274 = v272;
        v275 = v273;
    } else {
        v275 = (void *)sub_144d9c140(8, ((uint64_t)v272 << 3) + 32);
        if (v272 != 0) {
            memcpy(v275, v273, (uint32_t)v272 << 3);
        }
        if (v273 != NULL) {
            sub_144d9c130(((uint64_t)(v273)));
        }
        v271->f0xf0a_16 = v272 + 4;
        v271->f0xf00_64 = (uint64_t)v275;
        v274 = v271->f0xf08_16;
        v269 = this->f0x3c_32 - 1;
    }
    v276 = local_280;
    v271->f0xf08_16 = v274 + 1;
    *(uint64_u *)(((char *)(v275)) + ((uint64_t)(uint16_t)v274 << 3)) = v276;
    v270->f0xf6_8 = 1;
    v277 = ((struct s_1439569b0_144 *)(*(ptr_u *)(this->f0x40_64 + (v269 << 3))));
    v278 = (struct s_1439569b0_146 *)sub_144f2e340(((void *)(*(uint64_u *)(v277->f0x80_64 + 32))), v277->f0x88_32);
    v279 = v278->f0xf08_16;
    v280 = (void *)v278->f0xf00_64;
    if (v279 != v278->f0xf0a_16) {
        v281 = v279;
        v282 = v280;
    } else {
        v282 = (void *)sub_144d9c140(8, ((uint64_t)v279 << 3) + 32);
        if (v279 != 0) {
            memcpy(v282, v280, (uint32_t)v279 << 3);
        }
        if (v280 != NULL) {
            sub_144d9c130(((uint64_t)(v280)));
        }
        v278->f0xf0a_16 = v279 + 4;
        v278->f0xf00_64 = (uint64_t)v282;
        v281 = v278->f0xf08_16;
        v269 = this->f0x3c_32 - 1;
    }
    v283 = local_278;
    v278->f0xf08_16 = v281 + 1;
    *(uint64_u *)(((char *)(v282)) + ((uint64_t)(uint16_t)v281 << 3)) = v283;
    v277->f0xf6_8 = 1;
    v284 = *(uint64_u *)(this->f0x40_64 + (v269 << 3)) + 216;
    *(uint32_u *)v284 = *(uint32_u *)v284 | 0x400;
    sub_14395bc20(((struct s_141f128f0_407 *)(sub_145d99990(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(323);
    sub_1412ec180(323, 0, 0);
    v285 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v286 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v287 = (struct s_1439569b0_149 *)sub_145ab4310(v286, 3, ((struct s_14179e3c0_0 *)(((char *)((void *)v286)) + 2272)));
    v288 = v285->f0x98_32;
    v285->f0x98_32 = v288 + 1;
    v289 = ((char *)((void *)v285)) + ((int64_t)v288 << 4);
    *(ptr_u *)(((char *)(v289)) + 80) = v287;
    *(ptr_u *)(((char *)(v289)) + 72) = (void *)sub_14395bc30;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v287->f0x18_64)), ((struct class_1461fd800 *)(v285)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v287)) + 40)), ((struct class_1461fd800 *)(v285)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v290 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v291 = ((char *)((void *)v290)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v291)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v290->f0x160_64)), ((struct class_1461fd800 *)(v291)));
    v290->f0x197_8 = 1;
    v290->f0x195_8 = 0;
    *(uint64_u *)(this->f0x440_64 + 104) = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3));
    v292 = this->f0x3c_32 - 1;
    v293 = ((struct s_1439569b0_151 *)(*(ptr_u *)(this->f0x40_64 + (v292 << 3))));
    v294 = (struct s_1439569b0_153 *)sub_144f2e340(((void *)(*(uint64_u *)(v293->f0x80_64 + 32))), v293->f0x88_32);
    v295 = v294->f0xf08_16;
    v296 = (void *)v294->f0xf00_64;
    if (v295 != v294->f0xf0a_16) {
        v297 = v295;
        v298 = v296;
    } else {
        v298 = (void *)sub_144d9c140(8, ((uint64_t)v295 << 3) + 32);
        if (v295 != 0) {
            memcpy(v298, v296, (uint32_t)v295 << 3);
        }
        if (v296 != NULL) {
            sub_144d9c130(((uint64_t)(v296)));
        }
        v294->f0xf0a_16 = v295 + 4;
        v294->f0xf00_64 = (uint64_t)v298;
        v297 = v294->f0xf08_16;
        v292 = this->f0x3c_32 - 1;
    }
    v299 = local_280;
    v294->f0xf08_16 = v297 + 1;
    *(uint64_u *)(((char *)(v298)) + ((uint64_t)(uint16_t)v297 << 3)) = v299;
    v293->f0xf6_8 = 1;
    v300 = ((struct s_1439569b0_154 *)(*(ptr_u *)(this->f0x40_64 + (v292 << 3))));
    v301 = (struct s_1439569b0_156 *)sub_144f2e340(((void *)(*(uint64_u *)(v300->f0x80_64 + 32))), v300->f0x88_32);
    v302 = v301->f0xf08_16;
    v303 = (void *)v301->f0xf00_64;
    if (v302 != v301->f0xf0a_16) {
        v304 = v302;
        v305 = v303;
    } else {
        v305 = (void *)sub_144d9c140(8, ((uint64_t)v302 << 3) + 32);
        if (v302 != 0) {
            memcpy(v305, v303, (uint32_t)v302 << 3);
        }
        if (v303 != NULL) {
            sub_144d9c130(((uint64_t)(v303)));
        }
        v301->f0xf0a_16 = v302 + 4;
        v301->f0xf00_64 = (uint64_t)v305;
        v304 = v301->f0xf08_16;
    }
    v306 = local_278;
    v301->f0xf08_16 = v304 + 1;
    *(uint64_u *)(((char *)(v305)) + ((uint64_t)(uint16_t)v304 << 3)) = v306;
    v300->f0xf6_8 = 1;
    sub_14395bcb0(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 0, 0);
    v307 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 16) = *(uint64_u *)(this->f0x2b0_64 + v307);
    v308 = ((struct s_1439569b0_157 *)(*(ptr_u *)(this->f0x2b0_64 + v307)));
    v308->f0x119_8 = 0;
    v309 = (struct s_1439569b0_158 *)sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0)));
    v310 = v308->f0x98_32;
    v308->f0x98_32 = v310 + 1;
    v311 = ((char *)((void *)v308)) + ((int64_t)v310 << 4);
    *(ptr_u *)(((char *)(v311)) + 80) = v309;
    *(ptr_u *)(((char *)(v311)) + 72) = (void *)sub_145003870;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v309->f0x18_64)), ((struct class_1461fd800 *)(v308)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v309)) + 40)), ((struct class_1461fd800 *)(v308)));
    v312 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v313 = ((char *)((void *)v312)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v313)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v312->f0x160_64)), ((struct class_1461fd800 *)(v313)));
    v312->f0x197_8 = 1;
    v312->f0x195_8 = 0;
    v314 = this->f0x3c_32 - 1;
    v315 = ((struct s_1439569b0_160 *)(*(ptr_u *)(this->f0x40_64 + (v314 << 3))));
    v316 = (struct s_1439569b0_162 *)sub_144f2e340(((void *)(*(uint64_u *)(v315->f0x80_64 + 32))), v315->f0x88_32);
    v317 = v316->f0xf08_16;
    v318 = (void *)v316->f0xf00_64;
    if (v317 != v316->f0xf0a_16) {
        v319 = v317;
        v320 = v318;
    } else {
        v320 = (void *)sub_144d9c140(8, ((uint64_t)v317 << 3) + 32);
        if (v317 != 0) {
            memcpy(v320, v318, (uint32_t)v317 << 3);
        }
        if (v318 != NULL) {
            sub_144d9c130(((uint64_t)(v318)));
        }
        v316->f0xf0a_16 = v317 + 4;
        v316->f0xf00_64 = (uint64_t)v320;
        v319 = v316->f0xf08_16;
        v314 = this->f0x3c_32 - 1;
    }
    v321 = local_280;
    v316->f0xf08_16 = v319 + 1;
    *(uint64_u *)(((char *)(v320)) + ((uint64_t)(uint16_t)v319 << 3)) = v321;
    v315->f0xf6_8 = 1;
    v322 = ((struct s_1439569b0_163 *)(*(ptr_u *)(this->f0x40_64 + (v314 << 3))));
    v323 = (struct s_1439569b0_165 *)sub_144f2e340(((void *)(*(uint64_u *)(v322->f0x80_64 + 32))), v322->f0x88_32);
    v324 = v323->f0xf08_16;
    v325 = (void *)v323->f0xf00_64;
    if (v324 != v323->f0xf0a_16) {
        v326 = v324;
        v327 = v325;
    } else {
        v327 = (void *)sub_144d9c140(8, ((uint64_t)v324 << 3) + 32);
        if (v324 != 0) {
            memcpy(v327, v325, (uint32_t)v324 << 3);
        }
        if (v325 != NULL) {
            sub_144d9c130(((uint64_t)(v325)));
        }
        v323->f0xf0a_16 = v324 + 4;
        v323->f0xf00_64 = (uint64_t)v327;
        v326 = v323->f0xf08_16;
    }
    v328 = local_278;
    v323->f0xf08_16 = v326 + 1;
    *(uint64_u *)(((char *)(v327)) + ((uint64_t)(uint16_t)v326 << 3)) = v328;
    v322->f0xf6_8 = 1;
    *(ptr_u *)local_120 = local_270;
    *(ptr_u *)&local_120[8] = (void *)sub_14395bcc0;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v329 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x2f8d5e16, 0);
    v330 = this->f0x3c_32 - 1;
    v331 = ((struct s_1439569b0_166 *)(*(ptr_u *)(this->f0x40_64 + (v330 << 3))));
    v332 = (struct s_1439569b0_168 *)sub_144f2e340(((void *)(*(uint64_u *)(v331->f0x80_64 + 32))), v331->f0x88_32);
    v333 = v332->f0xf08_16;
    v334 = (void *)v332->f0xf00_64;
    if (v333 != v332->f0xf0a_16) {
        v335 = v333;
        v336 = v334;
    } else {
        v336 = (void *)sub_144d9c140(8, ((uint64_t)v333 << 3) + 32);
        if (v333 != 0) {
            memcpy(v336, v334, (uint32_t)v333 << 3);
        }
        if (v334 != NULL) {
            sub_144d9c130(((uint64_t)(v334)));
        }
        v332->f0xf0a_16 = v333 + 4;
        v332->f0xf00_64 = (uint64_t)v336;
        v335 = v332->f0xf08_16;
        v330 = this->f0x3c_32 - 1;
    }
    v337 = local_280;
    v332->f0xf08_16 = v335 + 1;
    *(uint64_u *)(((char *)(v336)) + ((uint64_t)(uint16_t)v335 << 3)) = v337;
    v331->f0xf6_8 = 1;
    v338 = ((struct s_1439569b0_169 *)(*(ptr_u *)(this->f0x40_64 + (v330 << 3))));
    v339 = (struct s_1439569b0_171 *)sub_144f2e340(((void *)(*(uint64_u *)(v338->f0x80_64 + 32))), v338->f0x88_32);
    v340 = v339->f0xf08_16;
    v341 = (void *)v339->f0xf00_64;
    if (__builtin_expect(!!(v340 != v339->f0xf0a_16), 0)) {
        v342 = v340;
        v343 = v341;
    } else {
        v343 = (void *)sub_144d9c140(8, ((uint64_t)v340 << 3) + 32);
        if (v340 != 0) {
            memcpy(v343, v341, (uint32_t)v340 << 3);
        }
        if (v341 != NULL) {
            sub_144d9c130(((uint64_t)(v341)));
        }
        v339->f0xf0a_16 = v340 + 4;
        v339->f0xf00_64 = (uint64_t)v343;
        v342 = v339->f0xf08_16;
    }
    v344 = local_278;
    v339->f0xf08_16 = v342 + 1;
    *(uint64_u *)(((char *)(v343)) + ((uint64_t)(uint16_t)v342 << 3)) = v344;
    v338->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_14395bce0(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 0, 0);
    v345 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 88) = *(uint64_u *)(this->f0x2b0_64 + v345);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v345))), 1);
    v346 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v347 = ((char *)((void *)v346)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v347)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v346->f0x160_64)), ((struct class_1461fd800 *)(v347)));
    v346->f0x197_8 = 1;
    v346->f0x195_8 = 0;
    v348 = this->f0x3c_32 - 1;
    v349 = ((struct s_1439569b0_173 *)(*(ptr_u *)(this->f0x40_64 + (v348 << 3))));
    v350 = (struct s_1439569b0_175 *)sub_144f2e340(((void *)(*(uint64_u *)(v349->f0x80_64 + 32))), v349->f0x88_32);
    v351 = v350->f0xf08_16;
    v352 = (void *)v350->f0xf00_64;
    if (v351 != v350->f0xf0a_16) {
        v353 = v351;
        v354 = v352;
    } else {
        v354 = (void *)sub_144d9c140(8, ((uint64_t)v351 << 3) + 32);
        if (v351 != 0) {
            memcpy(v354, v352, (uint32_t)v351 << 3);
        }
        if (v352 != NULL) {
            sub_144d9c130(((uint64_t)(v352)));
        }
        v350->f0xf0a_16 = v351 + 4;
        v350->f0xf00_64 = (uint64_t)v354;
        v353 = v350->f0xf08_16;
        v348 = this->f0x3c_32 - 1;
    }
    v350->f0xf08_16 = v353 + 1;
    *(ptr_u *)(((char *)(v354)) + ((uint64_t)(uint16_t)v353 << 3)) = v329;
    v349->f0xf6_8 = 1;
    v355 = ((struct s_1439569b0_176 *)(*(ptr_u *)(this->f0x40_64 + (v348 << 3))));
    v356 = (struct s_1439569b0_178 *)sub_144f2e340(((void *)(*(uint64_u *)(v355->f0x80_64 + 32))), v355->f0x88_32);
    v357 = v356->f0xf08_16;
    v358 = (void *)v356->f0xf00_64;
    if (v357 != v356->f0xf0a_16) {
        v359 = v357;
        v360 = v358;
    } else {
        v360 = (void *)sub_144d9c140(8, ((uint64_t)v357 << 3) + 32);
        if (v357 != 0) {
            memcpy(v360, v358, (uint32_t)v357 << 3);
        }
        if (v358 != NULL) {
            sub_144d9c130(((uint64_t)(v358)));
        }
        v356->f0xf0a_16 = v357 + 4;
        v356->f0xf00_64 = (uint64_t)v360;
        v359 = v356->f0xf08_16;
    }
    v361 = local_278;
    v356->f0xf08_16 = v359 + 1;
    *(uint64_u *)(((char *)(v360)) + ((uint64_t)(uint16_t)v359 << 3)) = v361;
    v355->f0xf6_8 = 1;
    sub_14395bcf0(((struct s_141f128f0_407 *)(sub_145bc0fc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(194);
    sub_1412ec180(194, 0, 0);
    v362 = this->f0x3c_32 - 1;
    v363 = ((struct s_1439569b0_179 *)(*(ptr_u *)(this->f0x40_64 + (v362 << 3))));
    v364 = (struct s_1439569b0_181 *)sub_144f2e340(((void *)(*(uint64_u *)(v363->f0x80_64 + 32))), v363->f0x88_32);
    v365 = v364->f0xf08_16;
    v366 = (void *)v364->f0xf00_64;
    if (v365 != v364->f0xf0a_16) {
        v367 = v365;
        v368 = v366;
    } else {
        v368 = (void *)sub_144d9c140(8, ((uint64_t)v365 << 3) + 32);
        if (v365 != 0) {
            memcpy(v368, v366, (uint32_t)v365 << 3);
        }
        if (v366 != NULL) {
            sub_144d9c130(((uint64_t)(v366)));
        }
        v364->f0xf0a_16 = v365 + 4;
        v364->f0xf00_64 = (uint64_t)v368;
        v367 = v364->f0xf08_16;
        v362 = this->f0x3c_32 - 1;
    }
    v369 = local_280;
    v364->f0xf08_16 = v367 + 1;
    *(uint64_u *)(((char *)(v368)) + ((uint64_t)(uint16_t)v367 << 3)) = v369;
    v363->f0xf6_8 = 1;
    v370 = ((struct s_1439569b0_182 *)(*(ptr_u *)(this->f0x40_64 + (v362 << 3))));
    v371 = (struct s_1439569b0_184 *)sub_144f2e340(((void *)(*(uint64_u *)(v370->f0x80_64 + 32))), v370->f0x88_32);
    v372 = v371->f0xf08_16;
    v373 = (void *)v371->f0xf00_64;
    if (v372 != v371->f0xf0a_16) {
        v374 = v372;
        v375 = v373;
    } else {
        v375 = (void *)sub_144d9c140(8, ((uint64_t)v372 << 3) + 32);
        if (v372 != 0) {
            memcpy(v375, v373, (uint32_t)v372 << 3);
        }
        if (v373 != NULL) {
            sub_144d9c130(((uint64_t)(v373)));
        }
        v371->f0xf0a_16 = v372 + 4;
        v371->f0xf00_64 = (uint64_t)v375;
        v374 = v371->f0xf08_16;
        v362 = this->f0x3c_32 - 1;
    }
    v376 = local_278;
    v371->f0xf08_16 = v374 + 1;
    *(uint64_u *)(((char *)(v375)) + ((uint64_t)(uint16_t)v374 << 3)) = v376;
    v370->f0xf6_8 = 1;
    v377 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_270[16] = *(uint64_u *)(this->f0x40_64 + (v362 << 3));
    sub_14395bd00(((struct s_141f128f0_407 *)(sub_145bc10d0(v377))));
    sub_141c864b0();
    sub_1412ec470(196);
    sub_1412ec180(196, 0, 0);
    v378 = this->f0x3c_32 - 1;
    v379 = ((struct s_1439569b0_185 *)(*(ptr_u *)(this->f0x40_64 + (v378 << 3))));
    v380 = (struct s_1439569b0_187 *)sub_144f2e340(((void *)(*(uint64_u *)(v379->f0x80_64 + 32))), v379->f0x88_32);
    v381 = v380->f0xf08_16;
    v382 = (void *)v380->f0xf00_64;
    if (v381 != v380->f0xf0a_16) {
        v383 = v381;
        v384 = v382;
    } else {
        v384 = (void *)sub_144d9c140(8, ((uint64_t)v381 << 3) + 32);
        if (v381 != 0) {
            memcpy(v384, v382, (uint32_t)v381 << 3);
        }
        if (v382 != NULL) {
            sub_144d9c130(((uint64_t)(v382)));
        }
        v380->f0xf0a_16 = v381 + 4;
        v380->f0xf00_64 = (uint64_t)v384;
        v383 = v380->f0xf08_16;
        v378 = this->f0x3c_32 - 1;
    }
    v385 = local_280;
    v380->f0xf08_16 = v383 + 1;
    *(uint64_u *)(((char *)(v384)) + ((uint64_t)(uint16_t)v383 << 3)) = v385;
    v379->f0xf6_8 = 1;
    v386 = ((struct s_1439569b0_188 *)(*(ptr_u *)(this->f0x40_64 + (v378 << 3))));
    v387 = (struct s_1439569b0_190 *)sub_144f2e340(((void *)(*(uint64_u *)(v386->f0x80_64 + 32))), v386->f0x88_32);
    v388 = v387->f0xf08_16;
    v389 = (void *)v387->f0xf00_64;
    if (v388 != v387->f0xf0a_16) {
        v390 = v388;
        v391 = v389;
    } else {
        v391 = (void *)sub_144d9c140(8, ((uint64_t)v388 << 3) + 32);
        if (v388 != 0) {
            memcpy(v391, v389, (uint32_t)v388 << 3);
        }
        if (v389 != NULL) {
            sub_144d9c130(((uint64_t)(v389)));
        }
        v387->f0xf0a_16 = v388 + 4;
        v387->f0xf00_64 = (uint64_t)v391;
        v390 = v387->f0xf08_16;
    }
    v392 = local_278;
    v387->f0xf08_16 = v390 + 1;
    *(uint64_u *)(((char *)(v391)) + ((uint64_t)(uint16_t)v390 << 3)) = v392;
    v386->f0xf6_8 = 1;
    *(ptr_u *)local_140 = local_270;
    *(ptr_u *)&local_140[8] = (void *)sub_14395bd10;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0x739ace67, 0);
    v393 = this->f0x3c_32 - 1;
    v394 = ((struct s_1439569b0_191 *)(*(ptr_u *)(this->f0x40_64 + (v393 << 3))));
    v395 = (struct s_1439569b0_193 *)sub_144f2e340(((void *)(*(uint64_u *)(v394->f0x80_64 + 32))), v394->f0x88_32);
    v396 = v395->f0xf08_16;
    v397 = (void *)v395->f0xf00_64;
    if (v396 != v395->f0xf0a_16) {
        v398 = v396;
        v399 = v397;
    } else {
        v399 = (void *)sub_144d9c140(8, ((uint64_t)v396 << 3) + 32);
        if (v396 != 0) {
            memcpy(v399, v397, (uint32_t)v396 << 3);
        }
        if (v397 != NULL) {
            sub_144d9c130(((uint64_t)(v397)));
        }
        v395->f0xf0a_16 = v396 + 4;
        v395->f0xf00_64 = (uint64_t)v399;
        v398 = v395->f0xf08_16;
        v393 = this->f0x3c_32 - 1;
    }
    v400 = local_280;
    v395->f0xf08_16 = v398 + 1;
    *(uint64_u *)(((char *)(v399)) + ((uint64_t)(uint16_t)v398 << 3)) = v400;
    v394->f0xf6_8 = 1;
    v401 = ((struct s_1439569b0_194 *)(*(ptr_u *)(this->f0x40_64 + (v393 << 3))));
    v402 = (struct s_1439569b0_196 *)sub_144f2e340(((void *)(*(uint64_u *)(v401->f0x80_64 + 32))), v401->f0x88_32);
    v403 = v402->f0xf08_16;
    v404 = (void *)v402->f0xf00_64;
    if (v403 != v402->f0xf0a_16) {
        v405 = v403;
        v406 = v404;
    } else {
        v406 = (void *)sub_144d9c140(8, ((uint64_t)v403 << 3) + 32);
        if (v403 != 0) {
            memcpy(v406, v404, (uint32_t)v403 << 3);
        }
        if (v404 != NULL) {
            sub_144d9c130(((uint64_t)(v404)));
        }
        v402->f0xf0a_16 = v403 + 4;
        v402->f0xf00_64 = (uint64_t)v406;
        v405 = v402->f0xf08_16;
    }
    v407 = local_278;
    v402->f0xf08_16 = v405 + 1;
    *(uint64_u *)(((char *)(v406)) + ((uint64_t)(uint16_t)v405 << 3)) = v407;
    v401->f0xf6_8 = 1;
    *(ptr_u *)local_160 = local_270;
    *(ptr_u *)&local_160[8] = (void *)sub_14395bd20;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0x47807fe3, 0);
    sub_1412ec180(17, 0, 0);
    v408 = this->f0x3c_32 - 1;
    v409 = ((struct s_1439569b0_197 *)(*(ptr_u *)(this->f0x40_64 + (v408 << 3))));
    v409->f0xd8_32 = v409->f0xd8_32 | 0x400;
    v410 = (struct s_1439569b0_199 *)sub_144f2e340(((void *)(*(uint64_u *)(v409->f0x80_64 + 32))), v409->f0x88_32);
    v411 = v410->f0xf08_16;
    v412 = (void *)v410->f0xf00_64;
    if (v411 != v410->f0xf0a_16) {
        v413 = v411;
        v414 = v412;
    } else {
        v414 = (void *)sub_144d9c140(8, ((uint64_t)v411 << 3) + 32);
        if (v411 != 0) {
            memcpy(v414, v412, (uint32_t)v411 << 3);
        }
        if (v412 != NULL) {
            sub_144d9c130(((uint64_t)(v412)));
        }
        v410->f0xf0a_16 = v411 + 4;
        v410->f0xf00_64 = (uint64_t)v414;
        v413 = v410->f0xf08_16;
        v408 = this->f0x3c_32 - 1;
    }
    v415 = local_280;
    v410->f0xf08_16 = v413 + 1;
    *(uint64_u *)(((char *)(v414)) + ((uint64_t)(uint16_t)v413 << 3)) = v415;
    v409->f0xf6_8 = 1;
    v416 = ((struct s_1439569b0_200 *)(*(ptr_u *)(this->f0x40_64 + (v408 << 3))));
    v417 = (struct s_1439569b0_202 *)sub_144f2e340(((void *)(*(uint64_u *)(v416->f0x80_64 + 32))), v416->f0x88_32);
    v418 = v417->f0xf08_16;
    v419 = (void *)v417->f0xf00_64;
    if (v418 != v417->f0xf0a_16) {
        v420 = v418;
        v421 = v419;
    } else {
        v421 = (void *)sub_144d9c140(8, ((uint64_t)v418 << 3) + 32);
        if (v418 != 0) {
            memcpy(v421, v419, (uint32_t)v418 << 3);
        }
        if (v419 != NULL) {
            sub_144d9c130(((uint64_t)(v419)));
        }
        v417->f0xf0a_16 = v418 + 4;
        v417->f0xf00_64 = (uint64_t)v421;
        v420 = v417->f0xf08_16;
    }
    v422 = local_278;
    v417->f0xf08_16 = v420 + 1;
    *(uint64_u *)(((char *)(v421)) + ((uint64_t)(uint16_t)v420 << 3)) = v422;
    v416->f0xf6_8 = 1;
    *(ptr_u *)local_180 = local_270;
    *(ptr_u *)&local_180[8] = (void *)sub_14395bd30;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    *(uint64_u *)&local_270[40] = ((uint64_u)(sub_141c86590(local_180, 0x7bdb2a02, 0)));
    sub_1412ec180(17, 0, 0);
    v423 = this->f0x3c_32 - 1;
    v424 = ((struct s_1439569b0_203 *)(*(ptr_u *)(this->f0x40_64 + (v423 << 3))));
    v425 = (struct s_1439569b0_205 *)sub_144f2e340(((void *)(*(uint64_u *)(v424->f0x80_64 + 32))), v424->f0x88_32);
    v426 = v425->f0xf08_16;
    v427 = (void *)v425->f0xf00_64;
    if (v426 != v425->f0xf0a_16) {
        v428 = v426;
        v429 = v427;
    } else {
        v429 = (void *)sub_144d9c140(8, ((uint64_t)v426 << 3) + 32);
        if (v426 != 0) {
            memcpy(v429, v427, (uint32_t)v426 << 3);
        }
        if (v427 != NULL) {
            sub_144d9c130(((uint64_t)(v427)));
        }
        v425->f0xf0a_16 = v426 + 4;
        v425->f0xf00_64 = (uint64_t)v429;
        v428 = v425->f0xf08_16;
        v423 = this->f0x3c_32 - 1;
    }
    v430 = local_280;
    v425->f0xf08_16 = v428 + 1;
    *(uint64_u *)(((char *)(v429)) + ((uint64_t)(uint16_t)v428 << 3)) = v430;
    v424->f0xf6_8 = 1;
    v431 = ((struct s_1439569b0_206 *)(*(ptr_u *)(this->f0x40_64 + (v423 << 3))));
    v432 = (struct s_1439569b0_208 *)sub_144f2e340(((void *)(*(uint64_u *)(v431->f0x80_64 + 32))), v431->f0x88_32);
    v433 = v432->f0xf08_16;
    v434 = (void *)v432->f0xf00_64;
    if (v433 != v432->f0xf0a_16) {
        v435 = v433;
        v436 = v434;
    } else {
        v436 = (void *)sub_144d9c140(8, ((uint64_t)v433 << 3) + 32);
        if (v433 != 0) {
            memcpy(v436, v434, (uint32_t)v433 << 3);
        }
        if (v434 != NULL) {
            sub_144d9c130(((uint64_t)(v434)));
        }
        v432->f0xf0a_16 = v433 + 4;
        v432->f0xf00_64 = (uint64_t)v436;
        v435 = v432->f0xf08_16;
    }
    v437 = local_278;
    v432->f0xf08_16 = v435 + 1;
    *(uint64_u *)(((char *)(v436)) + ((uint64_t)(uint16_t)v435 << 3)) = v437;
    v431->f0xf6_8 = 1;
    sub_14395bd40(((struct s_14179e3c0_0 *)(sub_145b77ad0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(158);
    sub_1412ec180(158, 0, 0);
    v438 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v439 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v440 = ((char *)((void *)v439)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v440)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v439->f0x160_64)), ((struct class_1461fd800 *)(v440)));
    v439->f0x197_8 = 1;
    v439->f0x195_8 = 0;
    v441 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 48) = *(uint64_u *)(this->f0x2b0_64 + v441);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v441))), 1);
    sub_1412ec180(82, 0, 1);
    sub_1412ec180(116, 0, 1);
    v442 = this->f0x3c_32 - 1;
    v443 = ((struct s_1439569b0_210 *)(*(ptr_u *)(this->f0x40_64 + (v442 << 3))));
    v444 = (struct s_1439569b0_212 *)sub_144f2e340(((void *)(*(uint64_u *)(v443->f0x80_64 + 32))), v443->f0x88_32);
    v445 = v444->f0xf08_16;
    v446 = (void *)v444->f0xf00_64;
    if (v445 != v444->f0xf0a_16) {
        v447 = v445;
        v448 = v446;
    } else {
        v448 = (void *)sub_144d9c140(8, ((uint64_t)v445 << 3) + 32);
        if (v445 != 0) {
            memcpy(v448, v446, (uint32_t)v445 << 3);
        }
        if (v446 != NULL) {
            sub_144d9c130(((uint64_t)(v446)));
        }
        v444->f0xf0a_16 = v445 + 4;
        v444->f0xf00_64 = (uint64_t)v448;
        v447 = v444->f0xf08_16;
        v442 = this->f0x3c_32 - 1;
    }
    v449 = local_280;
    v444->f0xf08_16 = v447 + 1;
    *(uint64_u *)(((char *)(v448)) + ((uint64_t)(uint16_t)v447 << 3)) = v449;
    v443->f0xf6_8 = 1;
    v450 = ((struct s_1439569b0_213 *)(*(ptr_u *)(this->f0x40_64 + (v442 << 3))));
    v451 = (struct s_1439569b0_215 *)sub_144f2e340(((void *)(*(uint64_u *)(v450->f0x80_64 + 32))), v450->f0x88_32);
    v452 = v451->f0xf08_16;
    v453 = (void *)v451->f0xf00_64;
    if (v452 != v451->f0xf0a_16) {
        v454 = v452;
        v455 = v453;
    } else {
        v455 = (void *)sub_144d9c140(8, ((uint64_t)v452 << 3) + 32);
        if (v452 != 0) {
            memcpy(v455, v453, (uint32_t)v452 << 3);
        }
        if (v453 != NULL) {
            sub_144d9c130(((uint64_t)(v453)));
        }
        v451->f0xf0a_16 = v452 + 4;
        v451->f0xf00_64 = (uint64_t)v455;
        v454 = v451->f0xf08_16;
        v442 = this->f0x3c_32 - 1;
    }
    v456 = *(uint64_u *)&local_270[24];
    v451->f0xf08_16 = v454 + 1;
    *(uint64_u *)(((char *)(v455)) + ((uint64_t)(uint16_t)v454 << 3)) = v456;
    v450->f0xf6_8 = 1;
    v457 = *(uint64_u *)(this->f0x40_64 + (v442 << 3)) + 216;
    *(uint32_u *)v457 = *(uint32_u *)v457 | 0x400;
    v458 = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 328;
    v459 = ((struct s_1401457e0_40 *)(*(ptr_u *)v458));
    if (v459 != NULL) {
        v460 = v459->f0x60_64;
        if (v460 != 0) {
            ((fn_t)v460)(((uint64_t)v459 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v459, 104);
    }
    v461 = (struct s_1439569b0_218 *)sub_144f97130(104);
    if (v461 != NULL) {
        v461->f0x50_64 = (uint64_t)sub_140004810;
        v461->f0x58_64 = (uint64_t)sub_140004380;
        v461->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v458 = v461;
    sub_14395bd50(((struct s_14179e3c0_0 *)(sub_145b77ad0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(158);
    sub_1412ec180(158, 0, 0);
    v462 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v463 = ((char *)((void *)v462)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v463)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v462->f0x160_64)), ((struct class_1461fd800 *)(v463)));
    v462->f0x197_8 = 1;
    v462->f0x195_8 = 0;
    v464 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 40) = *(uint64_u *)(this->f0x2b0_64 + v464);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v464))), 1);
    sub_1412ec180(82, 0, 1);
    sub_1412ec180(116, 0, 1);
    v465 = this->f0x3c_32 - 1;
    v466 = ((struct s_1439569b0_220 *)(*(ptr_u *)(this->f0x40_64 + (v465 << 3))));
    v467 = (struct s_1439569b0_222 *)sub_144f2e340(((void *)(*(uint64_u *)(v466->f0x80_64 + 32))), v466->f0x88_32);
    v468 = v467->f0xf08_16;
    v469 = (void *)v467->f0xf00_64;
    if (v468 != v467->f0xf0a_16) {
        v470 = v468;
        v471 = v469;
    } else {
        v471 = (void *)sub_144d9c140(8, ((uint64_t)v468 << 3) + 32);
        if (v468 != 0) {
            memcpy(v471, v469, (uint32_t)v468 << 3);
        }
        if (v469 != NULL) {
            sub_144d9c130(((uint64_t)(v469)));
        }
        v467->f0xf0a_16 = v468 + 4;
        v467->f0xf00_64 = (uint64_t)v471;
        v470 = v467->f0xf08_16;
        v465 = this->f0x3c_32 - 1;
    }
    v472 = local_280;
    v467->f0xf08_16 = v470 + 1;
    *(uint64_u *)(((char *)(v471)) + ((uint64_t)(uint16_t)v470 << 3)) = v472;
    v466->f0xf6_8 = 1;
    v473 = ((struct s_1439569b0_223 *)(*(ptr_u *)(this->f0x40_64 + (v465 << 3))));
    v474 = (struct s_1439569b0_225 *)sub_144f2e340(((void *)(*(uint64_u *)(v473->f0x80_64 + 32))), v473->f0x88_32);
    v475 = v474->f0xf08_16;
    v476 = (void *)v474->f0xf00_64;
    if (v475 != v474->f0xf0a_16) {
        v477 = v475;
        v478 = v476;
    } else {
        v478 = (void *)sub_144d9c140(8, ((uint64_t)v475 << 3) + 32);
        if (v475 != 0) {
            memcpy(v478, v476, (uint32_t)v475 << 3);
        }
        if (v476 != NULL) {
            sub_144d9c130(((uint64_t)(v476)));
        }
        v474->f0xf0a_16 = v475 + 4;
        v474->f0xf00_64 = (uint64_t)v478;
        v477 = v474->f0xf08_16;
        v465 = this->f0x3c_32 - 1;
    }
    v474->f0xf08_16 = v477 + 1;
    *(uint64_u *)(((char *)(v478)) + ((uint64_t)(uint16_t)v477 << 3)) = v438;
    v473->f0xf6_8 = 1;
    v479 = ((struct s_1439569b0_226 *)(*(ptr_u *)(this->f0x40_64 + (v465 << 3))));
    v480 = (struct s_1439569b0_228 *)sub_144f2e340(((void *)(*(uint64_u *)(v479->f0x80_64 + 32))), v479->f0x88_32);
    v481 = v480->f0xf08_16;
    v482 = (void *)v480->f0xf00_64;
    if (v481 != v480->f0xf0a_16) {
        v483 = v481;
        v484 = v482;
    } else {
        v484 = (void *)sub_144d9c140(8, ((uint64_t)v481 << 3) + 32);
        if (v481 != 0) {
            memcpy(v484, v482, (uint32_t)v481 << 3);
        }
        if (v482 != NULL) {
            sub_144d9c130(((uint64_t)(v482)));
        }
        v480->f0xf0a_16 = v481 + 4;
        v480->f0xf00_64 = (uint64_t)v484;
        v483 = v480->f0xf08_16;
    }
    v485 = *(uint64_u *)&local_270[24];
    v480->f0xf08_16 = v483 + 1;
    *(uint64_u *)(((char *)(v484)) + ((uint64_t)(uint16_t)v483 << 3)) = v485;
    v479->f0xf6_8 = 1;
    sub_14395bd60(((struct s_141f128f0_407 *)(sub_145b3f980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(315);
    sub_1412ec180(315, 0, 0);
    v486 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v487 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v488 = (struct s_1439569b0_230 *)sub_145d99a30(v487, ((struct s_14179e3c0_0 *)(((char *)((void *)v487)) + 2312)));
    v489 = v486->f0x98_32;
    v486->f0x98_32 = v489 + 1;
    v490 = ((char *)((void *)v486)) + ((int64_t)v489 << 4);
    *(ptr_u *)(((char *)(v490)) + 80) = v488;
    *(ptr_u *)(((char *)(v490)) + 72) = (void *)sub_14395bd70;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v488->f0x18_64)), ((struct class_1461fd800 *)(v486)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v488)) + 40)), ((struct class_1461fd800 *)(v486)));
    v491 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v492 = ((char *)((void *)v491)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v492)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v491->f0x160_64)), ((struct class_1461fd800 *)(v492)));
    v491->f0x197_8 = 1;
    v491->f0x195_8 = 0;
    v493 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 136) = *(uint64_u *)(this->f0x2b0_64 + v493);
    v494 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + v493)));
    v494->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v494)), 1);
    v495 = this->f0x3c_32 - 1;
    v496 = ((struct s_1439569b0_233 *)(*(ptr_u *)(this->f0x40_64 + (v495 << 3))));
    v497 = (struct s_1439569b0_235 *)sub_144f2e340(((void *)(*(uint64_u *)(v496->f0x80_64 + 32))), v496->f0x88_32);
    v498 = v497->f0xf08_16;
    v499 = (void *)v497->f0xf00_64;
    if (v498 != v497->f0xf0a_16) {
        v500 = v498;
        v501 = v499;
    } else {
        v501 = (void *)sub_144d9c140(8, ((uint64_t)v498 << 3) + 32);
        if (v498 != 0) {
            memcpy(v501, v499, (uint32_t)v498 << 3);
        }
        if (v499 != NULL) {
            sub_144d9c130(((uint64_t)(v499)));
        }
        v497->f0xf0a_16 = v498 + 4;
        v497->f0xf00_64 = (uint64_t)v501;
        v500 = v497->f0xf08_16;
        v495 = this->f0x3c_32 - 1;
    }
    v502 = local_280;
    v497->f0xf08_16 = v500 + 1;
    *(uint64_u *)(((char *)(v501)) + ((uint64_t)(uint16_t)v500 << 3)) = v502;
    v496->f0xf6_8 = 1;
    v503 = ((struct s_1439569b0_236 *)(*(ptr_u *)(this->f0x40_64 + (v495 << 3))));
    v504 = (struct s_1439569b0_238 *)sub_144f2e340(((void *)(*(uint64_u *)(v503->f0x80_64 + 32))), v503->f0x88_32);
    v505 = v504->f0xf08_16;
    v506 = (void *)v504->f0xf00_64;
    if (v505 != v504->f0xf0a_16) {
        v507 = v505;
        v508 = v506;
    } else {
        v508 = (void *)sub_144d9c140(8, ((uint64_t)v505 << 3) + 32);
        if (v505 != 0) {
            memcpy(v508, v506, (uint32_t)v505 << 3);
        }
        if (v506 != NULL) {
            sub_144d9c130(((uint64_t)(v506)));
        }
        v504->f0xf0a_16 = v505 + 4;
        v504->f0xf00_64 = (uint64_t)v508;
        v507 = v504->f0xf08_16;
    }
    v509 = *(uint64_u *)&local_270[24];
    v504->f0xf08_16 = v507 + 1;
    *(uint64_u *)(((char *)(v508)) + ((uint64_t)(uint16_t)v507 << 3)) = v509;
    v503->f0xf6_8 = 1;
    sub_14395bdf0(((struct s_141f128f0_407 *)(sub_145bc11e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(334);
    sub_1412ec180(334, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v510 = this->f0x3c_32 - 1;
    v511 = ((struct s_1439569b0_240 *)(*(ptr_u *)(this->f0x40_64 + (v510 << 3))));
    v511->f0xd8_32 = v511->f0xd8_32 | 0x400;
    v512 = (struct s_1439569b0_242 *)sub_144f2e340(((void *)(*(uint64_u *)(v511->f0x80_64 + 32))), v511->f0x88_32);
    v513 = v512->f0xf08_16;
    v514 = (void *)v512->f0xf00_64;
    if (v513 != v512->f0xf0a_16) {
        v515 = v513;
        v516 = v514;
    } else {
        v516 = (void *)sub_144d9c140(8, ((uint64_t)v513 << 3) + 32);
        if (v513 != 0) {
            memcpy(v516, v514, (uint32_t)v513 << 3);
        }
        if (v514 != NULL) {
            sub_144d9c130(((uint64_t)(v514)));
        }
        v512->f0xf0a_16 = v513 + 4;
        v512->f0xf00_64 = (uint64_t)v516;
        v515 = v512->f0xf08_16;
        v510 = this->f0x3c_32 - 1;
    }
    v517 = local_280;
    v512->f0xf08_16 = v515 + 1;
    *(uint64_u *)(((char *)(v516)) + ((uint64_t)(uint16_t)v515 << 3)) = v517;
    v511->f0xf6_8 = 1;
    v518 = ((struct s_1439569b0_243 *)(*(ptr_u *)(this->f0x40_64 + (v510 << 3))));
    v519 = (struct s_1439569b0_245 *)sub_144f2e340(((void *)(*(uint64_u *)(v518->f0x80_64 + 32))), v518->f0x88_32);
    v520 = v519->f0xf08_16;
    v521 = (void *)v519->f0xf00_64;
    if (v520 != v519->f0xf0a_16) {
        v522 = v520;
        v523 = v521;
    } else {
        v523 = (void *)sub_144d9c140(8, ((uint64_t)v520 << 3) + 32);
        if (v520 != 0) {
            memcpy(v523, v521, (uint32_t)v520 << 3);
        }
        if (v521 != NULL) {
            sub_144d9c130(((uint64_t)(v521)));
        }
        v519->f0xf0a_16 = v520 + 4;
        v519->f0xf00_64 = (uint64_t)v523;
        v522 = v519->f0xf08_16;
        v510 = this->f0x3c_32 - 1;
    }
    v524 = *(uint64_u *)&local_270[24];
    v519->f0xf08_16 = v522 + 1;
    v525 = 1;
    *(uint64_u *)(((char *)(v523)) + ((uint64_t)(uint16_t)v522 << 3)) = v524;
    v518->f0xf6_8 = 1;
    v526 = *(uint64_u *)(this->f0x40_64 + (v510 << 3));
    sub_14395be00(((struct s_141f128f0_407 *)(sub_145bc11e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(334);
    sub_1412ec180(334, 0, 0);
    v527 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v528 = ((char *)((void *)v527)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v528)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v527->f0x160_64)), ((struct class_1461fd800 *)(v528)));
    v527->f0x197_8 = 1;
    v527->f0x195_8 = 0;
    v529 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 120) = *(uint64_u *)(this->f0x2b0_64 + v529);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v529))), 1);
    sub_1412ec180(116, 0, 1);
    sub_1412ec180(82, 0, 1);
    v530 = ((struct s_1439569b0_247 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v530->f0xd8_32 = v530->f0xd8_32 | 0x400;
    v531 = (struct s_1439569b0_249 *)sub_144f2e340(((void *)(*(uint64_u *)(v530->f0x80_64 + 32))), v530->f0x88_32);
    v532 = v531->f0xf08_16;
    v533 = (void *)v531->f0xf00_64;
    if (v532 != v531->f0xf0a_16) {
        v534 = v532;
        v535 = v533;
    } else {
        v535 = (void *)sub_144d9c140(8, ((uint64_t)v532 << 3) + 32);
        if (v532 != 0) {
            memcpy(v535, v533, (uint32_t)v532 << 3);
        }
        if (v533 != NULL) {
            sub_144d9c130(((uint64_t)(v533)));
        }
        v531->f0xf0a_16 = v532 + 4;
        v531->f0xf00_64 = (uint64_t)v535;
        v534 = v531->f0xf08_16;
        v525 = 1;
    }
    v531->f0xf08_16 = v534 + 1;
    *(uint64_u *)(((char *)(v535)) + ((uint64_t)(uint16_t)v534 << 3)) = v526;
    v530->f0xf6_8 = v525;
    sub_14395be10(((struct s_14179e3c0_0 *)(sub_145d99850(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(141);
    sub_1412ec180(141, 0, 0);
    v536 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v537 = ((char *)((void *)v536)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v537)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v536->f0x160_64)), ((struct class_1461fd800 *)(v537)));
    v536->f0x197_8 = v525;
    v536->f0x195_8 = 0;
    v538 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 24) = *(uint64_u *)(this->f0x2b0_64 + v538);
    v539 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + v538)));
    v539->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v539)), 1);
    v540 = this->f0x3c_32 - 1;
    v541 = ((struct s_1439569b0_252 *)(*(ptr_u *)(this->f0x40_64 + (v540 << 3))));
    v541->f0xd8_32 = v541->f0xd8_32 | 0x400;
    v542 = (struct s_1439569b0_254 *)sub_144f2e340(((void *)(*(uint64_u *)(v541->f0x80_64 + 32))), v541->f0x88_32);
    v543 = v542->f0xf08_16;
    v544 = (void *)v542->f0xf00_64;
    if (v543 != v542->f0xf0a_16) {
        v545 = v543;
        v546 = v544;
    } else {
        v546 = (void *)sub_144d9c140(8, ((uint64_t)v543 << 3) + 32);
        if (v543 != 0) {
            memcpy(v546, v544, (uint32_t)v543 << 3);
        }
        if (v544 != NULL) {
            sub_144d9c130(((uint64_t)(v544)));
        }
        v542->f0xf0a_16 = v543 + 4;
        v542->f0xf00_64 = (uint64_t)v546;
        v545 = v542->f0xf08_16;
        v540 = this->f0x3c_32 - 1;
    }
    v547 = local_278;
    v548 = *(uint64_u *)&local_270[8];
    v542->f0xf08_16 = v545 + 1;
    *(uint64_u *)(((char *)(v546)) + ((uint64_t)(uint16_t)v545 << 3)) = v547;
    v541->f0xf6_8 = 1;
    local_278 = *(uint64_u *)(this->f0x40_64 + (v540 << 3));
    this->f0x9c4_32 = (uint32_t)sub_142e7aea0(0, ((struct s_1421c3a50_2 *)(((char *)((void *)this)) + 1704)), ((void *)(v548)));
    sub_14395be20(((struct s_141f128f0_407 *)(sub_145bc4560(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(327);
    sub_1412ec180(327, 0, 0);
    v549 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v550 = ((char *)((void *)v549)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v550)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v549->f0x160_64)), ((struct class_1461fd800 *)(v550)));
    v549->f0x197_8 = 1;
    v549->f0x195_8 = 0;
    v551 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 128) = *(uint64_u *)(this->f0x2b0_64 + v551);
    v552 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + v551)));
    v552->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v552)), 1);
    v553 = this->f0x3c_32 - 1;
    v554 = ((struct s_1439569b0_257 *)(*(ptr_u *)(this->f0x40_64 + (v553 << 3))));
    v555 = (struct s_1439569b0_259 *)sub_144f2e340(((void *)(*(uint64_u *)(v554->f0x80_64 + 32))), v554->f0x88_32);
    v556 = v555->f0xf08_16;
    v557 = (void *)v555->f0xf00_64;
    if (v556 != v555->f0xf0a_16) {
        v558 = v556;
        v559 = v557;
    } else {
        v559 = (void *)sub_144d9c140(8, ((uint64_t)v556 << 3) + 32);
        if (v556 != 0) {
            memcpy(v559, v557, (uint32_t)v556 << 3);
        }
        if (v557 != NULL) {
            sub_144d9c130(((uint64_t)(v557)));
        }
        v555->f0xf0a_16 = v556 + 4;
        v555->f0xf00_64 = (uint64_t)v559;
        v558 = v555->f0xf08_16;
        v553 = this->f0x3c_32 - 1;
    }
    v560 = local_280;
    v555->f0xf08_16 = v558 + 1;
    *(uint64_u *)(((char *)(v559)) + ((uint64_t)(uint16_t)v558 << 3)) = v560;
    v554->f0xf6_8 = 1;
    v561 = *(uint64_u *)(this->f0x40_64 + (v553 << 3));
    *(ptr_u *)local_1a0 = local_270;
    *(ptr_u *)&local_1a0[8] = (void *)sub_14395be30;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_270[8] = v561;
    v562 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_1a0, ((struct s_1421c3a50_2 *)(((char *)((void *)this)) + 2280)), 0x8a1f24d1);
    v563 = this->f0x3c_32;
    *(ptr_u *)&local_270[24] = v562;
    v564 = v563 - 1;
    v565 = ((struct s_1439569b0_260 *)(*(ptr_u *)(this->f0x40_64 + (v564 << 3))));
    v566 = (struct s_1439569b0_262 *)sub_144f2e340(((void *)(*(uint64_u *)(v565->f0x80_64 + 32))), v565->f0x88_32);
    v567 = v566->f0xf08_16;
    v568 = (void *)v566->f0xf00_64;
    if (v567 != v566->f0xf0a_16) {
        v569 = v567;
        v570 = v568;
    } else {
        v570 = (void *)sub_144d9c140(8, ((uint64_t)v567 << 3) + 32);
        if (v567 != 0) {
            memcpy(v570, v568, (uint32_t)v567 << 3);
        }
        if (v568 != NULL) {
            sub_144d9c130(((uint64_t)(v568)));
        }
        v566->f0xf0a_16 = v567 + 4;
        v566->f0xf00_64 = (uint64_t)v570;
        v569 = v566->f0xf08_16;
        v564 = this->f0x3c_32 - 1;
    }
    v571 = local_280;
    v566->f0xf08_16 = v569 + 1;
    *(uint64_u *)(((char *)(v570)) + ((uint64_t)(uint16_t)v569 << 3)) = v571;
    v565->f0xf6_8 = 1;
    v572 = ((struct s_1439569b0_263 *)(*(ptr_u *)(this->f0x40_64 + (v564 << 3))));
    v573 = (struct s_1439569b0_265 *)sub_144f2e340(((void *)(*(uint64_u *)(v572->f0x80_64 + 32))), v572->f0x88_32);
    v574 = v573->f0xf08_16;
    v575 = (void *)v573->f0xf00_64;
    if (v574 != v573->f0xf0a_16) {
        v576 = v574;
        v577 = v575;
    } else {
        v577 = (void *)sub_144d9c140(8, ((uint64_t)v574 << 3) + 32);
        if (v574 != 0) {
            memcpy(v577, v575, (uint32_t)v574 << 3);
        }
        if (v575 != NULL) {
            sub_144d9c130(((uint64_t)(v575)));
        }
        v573->f0xf0a_16 = v574 + 4;
        v573->f0xf00_64 = (uint64_t)v577;
        v576 = v573->f0xf08_16;
        v564 = this->f0x3c_32 - 1;
    }
    v578 = *(uint64_u *)&local_270[16];
    v573->f0xf08_16 = v576 + 1;
    *(uint64_u *)(((char *)(v577)) + ((uint64_t)(uint16_t)v576 << 3)) = v578;
    v572->f0xf6_8 = 1;
    v579 = ((struct s_1439569b0_266 *)(*(ptr_u *)(this->f0x40_64 + (v564 << 3))));
    v580 = (struct s_1439569b0_268 *)sub_144f2e340(((void *)(*(uint64_u *)(v579->f0x80_64 + 32))), v579->f0x88_32);
    v581 = v580->f0xf08_16;
    v582 = (void *)v580->f0xf00_64;
    if (v581 != v580->f0xf0a_16) {
        v583 = v581;
        v584 = v582;
    } else {
        v584 = (void *)sub_144d9c140(8, ((uint64_t)v581 << 3) + 32);
        if (v581 != 0) {
            memcpy(v584, v582, (uint32_t)v581 << 3);
        }
        if (v582 != NULL) {
            sub_144d9c130(((uint64_t)(v582)));
        }
        v580->f0xf0a_16 = v581 + 4;
        v580->f0xf00_64 = (uint64_t)v584;
        v583 = v580->f0xf08_16;
        v564 = this->f0x3c_32 - 1;
    }
    v585 = *(uint64_u *)&local_270[32];
    v580->f0xf08_16 = v583 + 1;
    *(uint64_u *)(((char *)(v584)) + ((uint64_t)(uint16_t)v583 << 3)) = v585;
    v579->f0xf6_8 = 1;
    v586 = ((struct s_1439569b0_269 *)(*(ptr_u *)(this->f0x40_64 + (v564 << 3))));
    v587 = (struct s_1439569b0_271 *)sub_144f2e340(((void *)(*(uint64_u *)(v586->f0x80_64 + 32))), v586->f0x88_32);
    v588 = v587->f0xf08_16;
    v589 = (void *)v587->f0xf00_64;
    if (v588 != v587->f0xf0a_16) {
        v590 = v588;
        v591 = v589;
    } else {
        v591 = (void *)sub_144d9c140(8, ((uint64_t)v588 << 3) + 32);
        if (v588 != 0) {
            memcpy(v591, v589, (uint32_t)v588 << 3);
        }
        if (v589 != NULL) {
            sub_144d9c130(((uint64_t)(v589)));
        }
        v587->f0xf0a_16 = v588 + 4;
        v587->f0xf00_64 = (uint64_t)v591;
        v590 = v587->f0xf08_16;
    }
    v592 = *(uint64_u *)&local_270[64];
    v587->f0xf08_16 = v590 + 1;
    *(uint64_u *)(((char *)(v591)) + ((uint64_t)(uint16_t)v590 << 3)) = v592;
    v586->f0xf6_8 = 1;
    *(ptr_u *)local_1c0 = local_270;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140a16350;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v593 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0x12446a4c, 0);
    v594 = this->f0x3c_32 - 1;
    v595 = ((struct s_1439569b0_272 *)(*(ptr_u *)(this->f0x40_64 + (v594 << 3))));
    v596 = (struct s_1439569b0_274 *)sub_144f2e340(((void *)(*(uint64_u *)(v595->f0x80_64 + 32))), v595->f0x88_32);
    v597 = v596->f0xf08_16;
    v598 = (void *)v596->f0xf00_64;
    if (v597 != v596->f0xf0a_16) {
        v599 = v597;
        v600 = v598;
    } else {
        v600 = (void *)sub_144d9c140(8, ((uint64_t)v597 << 3) + 32);
        if (v597 != 0) {
            memcpy(v600, v598, (uint32_t)v597 << 3);
        }
        if (v598 != NULL) {
            sub_144d9c130(((uint64_t)(v598)));
        }
        v596->f0xf0a_16 = v597 + 4;
        v596->f0xf00_64 = (uint64_t)v600;
        v599 = v596->f0xf08_16;
        v594 = this->f0x3c_32 - 1;
    }
    v601 = *(uint64_u *)&local_270[24];
    v596->f0xf08_16 = v599 + 1;
    *(uint64_u *)(((char *)(v600)) + ((uint64_t)(uint16_t)v599 << 3)) = v601;
    v595->f0xf6_8 = 1;
    v602 = ((struct s_1439569b0_275 *)(*(ptr_u *)(this->f0x40_64 + (v594 << 3))));
    v603 = (struct s_1439569b0_277 *)sub_144f2e340(((void *)(*(uint64_u *)(v602->f0x80_64 + 32))), v602->f0x88_32);
    v604 = v603->f0xf08_16;
    v605 = (void *)v603->f0xf00_64;
    if (v604 != v603->f0xf0a_16) {
        v606 = v604;
        v607 = v605;
    } else {
        v607 = (void *)sub_144d9c140(8, ((uint64_t)v604 << 3) + 32);
        if (v604 != 0) {
            memcpy(v607, v605, (uint32_t)v604 << 3);
        }
        if (v605 != NULL) {
            sub_144d9c130(((uint64_t)(v605)));
        }
        v603->f0xf0a_16 = v604 + 4;
        v603->f0xf00_64 = (uint64_t)v607;
        v606 = v603->f0xf08_16;
    }
    v608 = *(uint64_u *)&local_270[72];
    v603->f0xf08_16 = v606 + 1;
    *(uint64_u *)(((char *)(v607)) + ((uint64_t)(uint16_t)v606 << 3)) = v608;
    v602->f0xf6_8 = 1;
    *(ptr_u *)local_1e0 = local_270;
    *(ptr_u *)&local_1e0[8] = (void *)sub_14395be40;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v609 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0x51e85076, 0);
    v610 = this->f0x3c_32;
    local_280 = (uint64_t)v609;
    v611 = v610 - 1;
    v612 = ((struct s_1439569b0_278 *)(*(ptr_u *)(this->f0x40_64 + (v611 << 3))));
    v612->f0x74_8 = 5;
    v612->f0xc8_8 = 5;
    v613 = (struct s_1439569b0_280 *)sub_144f2e340(((void *)(*(uint64_u *)(v612->f0x80_64 + 32))), v612->f0x88_32);
    v614 = v613->f0xf08_16;
    v615 = (void *)v613->f0xf00_64;
    if (v614 != v613->f0xf0a_16) {
        v616 = v614;
        v617 = v615;
    } else {
        v617 = (void *)sub_144d9c140(8, ((uint64_t)v614 << 3) + 32);
        if (v614 != 0) {
            memcpy(v617, v615, (uint32_t)v614 << 3);
        }
        if (v615 != NULL) {
            sub_144d9c130(((uint64_t)(v615)));
        }
        v613->f0xf0a_16 = v614 + 4;
        v613->f0xf00_64 = (uint64_t)v617;
        v616 = v613->f0xf08_16;
        v611 = this->f0x3c_32 - 1;
    }
    v613->f0xf08_16 = v616 + 1;
    *(ptr_u *)(((char *)(v617)) + ((uint64_t)(uint16_t)v616 << 3)) = v593;
    v612->f0xf6_8 = 1;
    v618 = ((struct s_1439569b0_281 *)(*(ptr_u *)(this->f0x40_64 + (v611 << 3))));
    v619 = (struct s_1439569b0_283 *)sub_144f2e340(((void *)(*(uint64_u *)(v618->f0x80_64 + 32))), v618->f0x88_32);
    v620 = v619->f0xf08_16;
    v621 = (void *)v619->f0xf00_64;
    if (v620 != v619->f0xf0a_16) {
        v622 = v620;
        v623 = v621;
    } else {
        v623 = (void *)sub_144d9c140(8, ((uint64_t)v620 << 3) + 32);
        if (v620 != 0) {
            memcpy(v623, v621, (uint32_t)v620 << 3);
        }
        if (v621 != NULL) {
            sub_144d9c130(((uint64_t)(v621)));
        }
        v619->f0xf0a_16 = v620 + 4;
        v619->f0xf00_64 = (uint64_t)v623;
        v622 = v619->f0xf08_16;
        v611 = this->f0x3c_32 - 1;
    }
    v624 = *(uint64_u *)&local_270[40];
    v619->f0xf08_16 = v622 + 1;
    *(uint64_u *)(((char *)(v623)) + ((uint64_t)(uint16_t)v622 << 3)) = v624;
    v618->f0xf6_8 = 1;
    v625 = ((struct s_1439569b0_284 *)(*(ptr_u *)(this->f0x40_64 + (v611 << 3))));
    v626 = (struct s_1439569b0_286 *)sub_144f2e340(((void *)(*(uint64_u *)(v625->f0x80_64 + 32))), v625->f0x88_32);
    v627 = v626->f0xf08_16;
    v628 = (void *)v626->f0xf00_64;
    if (v627 != v626->f0xf0a_16) {
        v629 = v627;
        v630 = v628;
    } else {
        v630 = (void *)sub_144d9c140(8, ((uint64_t)v627 << 3) + 32);
        if (v627 != 0) {
            memcpy(v630, v628, (uint32_t)v627 << 3);
        }
        if (v628 != NULL) {
            sub_144d9c130(((uint64_t)(v628)));
        }
        v626->f0xf0a_16 = v627 + 4;
        v626->f0xf00_64 = (uint64_t)v630;
        v629 = v626->f0xf08_16;
    }
    v631 = *(uint64_u *)&local_270[8];
    v626->f0xf08_16 = v629 + 1;
    *(uint64_u *)(((char *)(v630)) + ((uint64_t)(uint16_t)v629 << 3)) = v631;
    v625->f0xf6_8 = 1;
    sub_14395c010(((struct s_141f128f0_407 *)(sub_145bc12f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(212);
    sub_1412ec180(212, 0, 0);
    v632 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v633 = ((char *)((void *)v632)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v633)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v632->f0x160_64)), ((struct class_1461fd800 *)(v633)));
    v632->f0x197_8 = 1;
    v632->f0x195_8 = 0;
    v634 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 144) = *(uint64_u *)(this->f0x2b0_64 + v634);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v634))), 1);
    v635 = ((struct s_1439569b0_288 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v635->f0xd8_32 = v635->f0xd8_32 | 0x400;
    v636 = (struct s_1439569b0_290 *)sub_144f2e340(((void *)(*(uint64_u *)(v635->f0x80_64 + 32))), v635->f0x88_32);
    v637 = v636->f0xf08_16;
    v638 = (void *)v636->f0xf00_64;
    if (v637 != v636->f0xf0a_16) {
        v639 = v637;
        v640 = v638;
    } else {
        v640 = (void *)sub_144d9c140(8, ((uint64_t)v637 << 3) + 32);
        if (v637 != 0) {
            memcpy(v640, v638, (uint32_t)v637 << 3);
        }
        if (v638 != NULL) {
            sub_144d9c130(((uint64_t)(v638)));
        }
        v636->f0xf0a_16 = v637 + 4;
        v636->f0xf00_64 = (uint64_t)v640;
        v639 = v636->f0xf08_16;
    }
    v636->f0xf08_16 = v639 + 1;
    *(ptr_u *)(((char *)(v640)) + ((uint64_t)(uint16_t)v639 << 3)) = v593;
    v635->f0xf6_8 = 1;
    *(ptr_u *)local_200 = local_270;
    *(ptr_u *)&local_200[8] = (void *)sub_14395c020;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v641 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x1717f13e, 0);
    v642 = this->f0x3c_32 - 1;
    v643 = ((struct s_1439569b0_291 *)(*(ptr_u *)(this->f0x40_64 + (v642 << 3))));
    v644 = (struct s_1439569b0_293 *)sub_144f2e340(((void *)(*(uint64_u *)(v643->f0x80_64 + 32))), v643->f0x88_32);
    v645 = v644->f0xf08_16;
    v646 = (void *)v644->f0xf00_64;
    if (v645 != v644->f0xf0a_16) {
        v647 = v645;
        v648 = v646;
    } else {
        v648 = (void *)sub_144d9c140(8, ((uint64_t)v645 << 3) + 32);
        if (v645 != 0) {
            memcpy(v648, v646, (uint32_t)v645 << 3);
        }
        if (v646 != NULL) {
            sub_144d9c130(((uint64_t)(v646)));
        }
        v644->f0xf0a_16 = v645 + 4;
        v644->f0xf00_64 = (uint64_t)v648;
        v647 = v644->f0xf08_16;
        v642 = this->f0x3c_32 - 1;
    }
    v649 = local_278;
    v644->f0xf08_16 = v647 + 1;
    *(uint64_u *)(((char *)(v648)) + ((uint64_t)(uint16_t)v647 << 3)) = v649;
    v643->f0xf6_8 = 1;
    v650 = ((struct s_1439569b0_294 *)(*(ptr_u *)(this->f0x40_64 + (v642 << 3))));
    v651 = (struct s_1439569b0_296 *)sub_144f2e340(((void *)(*(uint64_u *)(v650->f0x80_64 + 32))), v650->f0x88_32);
    v652 = v651->f0xf08_16;
    v653 = (void *)v651->f0xf00_64;
    if (v652 != v651->f0xf0a_16) {
        v654 = v652;
        v655 = v653;
    } else {
        v655 = (void *)sub_144d9c140(8, ((uint64_t)v652 << 3) + 32);
        if (v652 != 0) {
            memcpy(v655, v653, (uint32_t)v652 << 3);
        }
        if (v653 != NULL) {
            sub_144d9c130(((uint64_t)(v653)));
        }
        v651->f0xf0a_16 = v652 + 4;
        v651->f0xf00_64 = (uint64_t)v655;
        v654 = v651->f0xf08_16;
    }
    v656 = local_280;
    v651->f0xf08_16 = v654 + 1;
    *(uint64_u *)(((char *)(v655)) + ((uint64_t)(uint16_t)v654 << 3)) = v656;
    v650->f0xf6_8 = 1;
    sub_14395c030(((struct s_1437d8190_0 *)(sub_145b77a70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(158);
    sub_1412ec180(158, 0, 0);
    v657 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v658 = ((char *)((void *)v657)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v658)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v657->f0x160_64)), ((struct class_1461fd800 *)(v658)));
    v657->f0x197_8 = 1;
    v657->f0x195_8 = 0;
    v659 = (uint64_t)(this->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(this->f0x440_64 + 32) = *(uint64_u *)(this->f0x2b0_64 + v659);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + v659))), 1);
    v660 = this->f0x3c_32 - 1;
    v661 = ((struct s_1439569b0_298 *)(*(ptr_u *)(this->f0x40_64 + (v660 << 3))));
    v661->f0xd8_32 = v661->f0xd8_32 | 0x400;
    v662 = (struct s_1439569b0_300 *)sub_144f2e340(((void *)(*(uint64_u *)(v661->f0x80_64 + 32))), v661->f0x88_32);
    v663 = v662->f0xf08_16;
    v664 = (void *)v662->f0xf00_64;
    if (v663 != v662->f0xf0a_16) {
        v665 = v663;
        v666 = v664;
    } else {
        v666 = (void *)sub_144d9c140(8, ((uint64_t)v663 << 3) + 32);
        if (v663 != 0) {
            memcpy(v666, v664, (uint32_t)v663 << 3);
        }
        if (v664 != NULL) {
            sub_144d9c130(((uint64_t)(v664)));
        }
        v662->f0xf0a_16 = v663 + 4;
        v662->f0xf00_64 = (uint64_t)v666;
        v665 = v662->f0xf08_16;
        v660 = this->f0x3c_32 - 1;
    }
    v667 = local_280;
    v662->f0xf08_16 = v665 + 1;
    *(uint64_u *)(((char *)(v666)) + ((uint64_t)(uint16_t)v665 << 3)) = v667;
    v661->f0xf6_8 = 1;
    v668 = ((struct s_1439569b0_301 *)(*(ptr_u *)(this->f0x40_64 + (v660 << 3))));
    v669 = (struct s_1439569b0_303 *)sub_144f2e340(((void *)(*(uint64_u *)(v668->f0x80_64 + 32))), v668->f0x88_32);
    v670 = v669->f0xf08_16;
    v671 = (void *)v669->f0xf00_64;
    if (v670 != v669->f0xf0a_16) {
        v672 = v670;
        v673 = v671;
    } else {
        v673 = (void *)sub_144d9c140(8, ((uint64_t)v670 << 3) + 32);
        if (v670 != 0) {
            memcpy(v673, v671, (uint32_t)v670 << 3);
        }
        if (v671 != NULL) {
            sub_144d9c130(((uint64_t)(v671)));
        }
        v669->f0xf0a_16 = v670 + 4;
        v669->f0xf00_64 = (uint64_t)v673;
        v672 = v669->f0xf08_16;
    }
    v669->f0xf08_16 = v672 + 1;
    *(ptr_u *)(((char *)(v673)) + ((uint64_t)(uint16_t)v672 << 3)) = v641;
    v668->f0xf6_8 = 1;
    sub_1412ec180(116, 0, 1);
    *(ptr_u *)local_220 = local_270;
    *(ptr_u *)&local_220[8] = (void *)sub_14395baa0;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0xe6c3f986, 0);
    v674 = ((struct s_1439569b0_304 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v675 = (struct s_1439569b0_306 *)sub_144f2e340(((void *)(*(uint64_u *)(v674->f0x80_64 + 32))), v674->f0x88_32);
    v676 = v675->f0xf08_16;
    v677 = (void *)v675->f0xf00_64;
    if (v676 != v675->f0xf0a_16) {
        v678 = v676;
        v679 = v677;
    } else {
        v679 = (void *)sub_144d9c140(8, ((uint64_t)v676 << 3) + 32);
        if (v676 != 0) {
            memcpy(v679, v677, (uint32_t)v676 << 3);
        }
        if (v677 != NULL) {
            sub_144d9c130(((uint64_t)(v677)));
        }
        v675->f0xf0a_16 = v676 + 4;
        v675->f0xf00_64 = (uint64_t)v679;
        v678 = v675->f0xf08_16;
    }
    v680 = local_280;
    v675->f0xf08_16 = v678 + 1;
    *(uint64_u *)(((char *)(v679)) + ((uint64_t)(uint16_t)v678 << 3)) = v680;
    v674->f0xf6_8 = 1;
    sub_140141810(((struct s_140141730_0 *)(this)));
    sub_140141710();
    return;
}

void sub_14395b980(struct s_14396ab60_0 *a1)
{
    sub_14396ab60(a1); return;
}

void sub_14395b990(struct s_14396a250_0 *a1)
{
    sub_14396a250(a1); return;
}

void sub_14395b9a0(struct s_143969a00_0 *a1)
{
    sub_143969a00(a1); return;
}

void sub_14395b9b0(struct s_143969120_0 *a1)
{
    sub_143969120(a1); return;
}

void sub_14395b9c0(struct s_1439687c0_0 *a1)
{
    sub_1439687c0(a1); return;
}

void sub_14395b9d0(struct s_143967ee0_0 *a1)
{
    sub_143967ee0(a1); return;
}

void sub_14395b9e0(struct s_1439675e0_0 *a1)
{
    sub_1439675e0(a1); return;
}

void sub_14395b9f0(struct s_143966cb0_0 *a1)
{
    sub_143966cb0(a1); return;
}

void sub_14395ba00(void)
{
    sub_143966b30(); return;
}

int8_t sub_14395ba10(void)
{
    sub_140a16370(1);
    return 1;
}

int32_t sub_14395ba30(void *a1)
{
    uint32_t v1, v2, v3, v6, v7;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_1490958b0;
    v2 = *(uint32_u *)&g_1490958b4;
    v3 = v1 - v2;
    v4 = *(ptr_u *)a1;
    if (v1 != v2) {
        v5 = ((char *)(v4)) + 2088;
        v6 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(v5)), v6, 3, 0);
            v7 = v6 + 1;
            v6 = v7;
        } while (v3 != v6);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v4)) + 2088)), 0xffffffff);
}

uint64_t sub_14395ba90(void)
{
    return ((uint64_t)(sub_143966aa0()));
}

int8_t sub_14395baa0(void)
{
    sub_14395c040();
    return 1;
}

int8_t sub_14395bab0(void *a1)
{
    struct s_14395bab0_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = ((struct s_14395bab0_32 *)(*(ptr_u *)a1));
    v2 = *(uint16_u *)&g_1499759e8;
    v3 = *(uint16_u *)&g_1499759ec;
    v4 = v2;
    for (; v2 != v3; v2 = *(uint16_u *)&g_1499759ec, v3 = v4) {
        v5 = *(uint64_u *)&g_1499759d8 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = *(uint16_u *)&g_1499759ee;
        v7 = *(uint16_u *)&g_1499759e8;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&g_1499759e8, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
    }
    v1->f0x508_64 = (uint64_t)v1 + 1416;
    v1->f0x628_64 = 0;
    return 1;
}

int8_t sub_14395bb50(uint64_t a1, struct s_1402b5780_2 *a2)
{
    sub_1420a89e0(a2);
    return 1;
}

void sub_14395bb70(struct s_1439661b0_0 *a1)
{
    sub_1439661b0(a1); return;
}

void sub_14395bb80(struct s_14179e3c0_0 *a1)
{
    sub_1439658d0(a1); return;
}

void sub_14395bb90(struct s_143964f00_0 *a1)
{
    sub_143964f00(a1); return;
}

int8_t sub_14395bba0(struct s_14395bba0_0 *a1, uint16_t a2)
{
    struct s_14395bba0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_14395bba0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_14395bc20(struct s_1439644d0_0 *a1)
{
    sub_1439644d0(a1); return;
}

int8_t sub_14395bc30(struct s_14395bc30_0 *a1, uint16_t a2)
{
    struct s_14395bc30_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_14395bc30_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_14395bcb0(struct s_143963b80_0 *a1)
{
    sub_143963b80(a1); return;
}

int8_t sub_14395bcc0(void)
{
    sub_14388acf0(*(uint32_u *)&g_14abbef4c);
    return 1;
}

void sub_14395bce0(struct s_1439632a0_0 *a1)
{
    sub_1439632a0(a1); return;
}

void sub_14395bcf0(struct s_143962a50_0 *a1)
{
    sub_143962a50(a1); return;
}

void sub_14395bd00(struct s_1439620b0_0 *a1)
{
    sub_1439620b0(a1); return;
}

int8_t sub_14395bd10(void)
{
    sub_14081c790();
    return 1;
}

int8_t sub_14395bd20(void)
{
    sub_1410f2700();
    return 1;
}

int8_t sub_14395bd30(void)
{
    sub_1406e2200();
    return 1;
}

void sub_14395bd40(struct s_14179e3c0_0 *a1)
{
    sub_1439618f0(a1); return;
}

void sub_14395bd50(struct s_14179e3c0_0 *a1)
{
    sub_143960fd0(a1); return;
}

void sub_14395bd60(struct s_143960600_0 *a1)
{
    sub_143960600(a1); return;
}

int8_t sub_14395bd70(struct s_14395bd70_0 *a1, uint16_t a2)
{
    struct s_14395bd70_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_14395bd70_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_14395bdf0(struct s_14395fc90_0 *a1)
{
    sub_14395fc90(a1); return;
}

void sub_14395be00(struct s_14395f320_0 *a1)
{
    sub_14395f320(a1); return;
}

void sub_14395be10(struct s_14179e3c0_0 *a1)
{
    sub_14395ea40(a1); return;
}

void sub_14395be20(struct s_14395e010_0 *a1)
{
    sub_14395e010(a1); return;
}

void sub_14395be30(void)
{
    sub_1404b4ee0(); return;
}

int8_t sub_14395be40(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    *(uint32_u *)&local_68[24] = 4;
    local_8c = 0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 1;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 2;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 3;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v4, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 4;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v5, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v6 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 5;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v6, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v7 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 6;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v7, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v8 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = &local_8c;
    *(ptr_u *)&local_88[8] = (void *)sub_14395d4f0;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    local_8c = 7;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v8, local_90, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    return 1;
}

void sub_14395c010(struct s_14395cb60_0 *a1)
{
    sub_14395cb60(a1); return;
}

int8_t sub_14395c020(void)
{
    sub_14097b5d0();
    return 1;
}

void sub_14395c030(struct s_14395c150_0 *a1)
{
    sub_14395c150(a1); return;
}

void sub_14395c040(void)
{
    int32_t v1, v4, v7;
    uint64_t v2, v5, v6, v8;
    void *v3;

    *(uint32_u *)&g_149090780 = 0;
    *(uint32_u *)&g_149090784 = 0;
    *(uint32_u *)&g_149090788 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_149090778 == 1), 0)) {
        v1 = *(uint32_u *)&g_14909077c;
        if (*(uint32_u *)&g_1490908ac > v1) {
            v2 = (uint64_t)v1 << 3;
            v3 = ((char *)((void *)&g_1490908b0)) + v2;
            memset(v3, 0, (uint64_t)(*(uint32_u *)&g_1490908ac - v1) << 3);
            v4 = *(uint32_u *)&g_1490908ac;
            if (v1 != v4) {
                v5 = (uint64_t)v4 << 3;
                v6 = v5 - v2;
                memmove(v3, ((char *)((void *)&g_1490908b0)) + v5, (*(uint32_u *)&g_1490908ac - (uint64_t)v4) << 3);
                v7 = atomic_sub32((uint64_t)&g_1490908ac, (uint32_t)(v6 >> 3));
            }
        }
        sub_1452a93e0();
    } else {
        v8 = *(uint32_u *)&g_1490958b0;
        *(uint32_u *)&g_14909077c = 0;
        memset(&g_1490908b0, 0, v8 << 3);
        *(uint32_u *)&g_1490908ac = 0;
    }
    *(uint8_t *)&g_149090778 = 0;
    *(uint32_u *)&g_1490958b4 = 0;
    *(uint32_u *)&g_1490958b0 = 0;
    return;
}

void sub_14395c150(struct s_14395c150_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14395c150_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x8_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf08));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142067120;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 16)), v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14395c220;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc0c7e90b);
    return;
}

int32_t sub_14395c220(void *a1)
{
    uint64_t rdi;
    struct s_14395c220_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14395c220_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14395c220_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14395c220_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14395c220_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14395c220_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14395c4b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14395c220_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14395c5b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14395c5b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14395c220_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14395c4b0(struct s_14395c4b0_0 *a1, struct s_14395c4b0_1 *a2)
{
    struct s_14395c4b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14395c4b0_32 *)a1->f0x8_64;
    sub_14395c7f0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_14395c7f0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14395c5b0(struct s_14395c5b0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_14395c5b0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_14395c5b0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_14395c5b0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_14395c7f0(struct s_14395c7f0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14395c7f0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_14395c7f0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1452ffd40(((struct s_1400f18a0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14395ca40(struct s_14395ca40_0 *a1, uint16_t a2)
{
    struct s_14395ca40_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140752010(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_c, 0);
            }
        }
    }
    return;
}

void sub_14395caa0(struct s_14395caa0_0 *a1, uint16_t a2)
{
    struct s_14395caa0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140752010(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_c, 0);
            }
        }
    }
    return;
}

void sub_14395cb00(struct s_14395cb00_0 *a1, uint16_t a2)
{
    struct s_14395cb00_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140752010(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_c, 0);
            }
        }
    }
    return;
}

void sub_14395cb60(struct s_14395cb60_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14395cb60_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aafb0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14395cc30;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14395ccb0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc3aa71d4);
    return;
}

int8_t sub_14395cc30(struct s_14395cc30_0 *a1, uint16_t a2)
{
    struct s_14395cc30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_14395cc30_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = a2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)), 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_14395ccb0(void *a1)
{
    uint64_t rdi;
    struct s_14395ccb0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14395ccb0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14395ccb0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14395ccb0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14395ccb0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14395ccb0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14395cf40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14395ccb0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14395d2d0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14395d2d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14395ccb0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14395cf40(struct s_14395cf40_0 *a1, struct s_14395cf40_1 *a2)
{
    struct s_14395cf40_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_14395cf40_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_14395cf40_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_14395cf40_36 *v36;
    struct s_14395cf40_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_14395cf40_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1417f05f0(((struct class_146529090 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1417f05f0(((struct class_146529090 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1417f05f0(((struct class_146529090 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1417f05f0(((struct class_146529090 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_14395d2d0(struct s_14395d2d0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_14395d2d0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_14395d2d0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1417f05f0(((struct class_146529090 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1417f05f0(((struct class_146529090 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14651e0e0 *class_14651e0e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651e0e0_vtbl *)((void *)&g_14651e0e0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14651e0e0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_14395d490(void *a1, uint16_t a2)
{
    struct s_14395d490_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a33210(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

uint64_t sub_14395d4f0(void)
{
    return ((uint64_t)(sub_14395d500()));
}

struct s_14395d500_16 *sub_14395d500(void)
{
    uint64_t v1, v4, v7, v8;
    uint32_t v2, v3, v11;
    struct s_14395d500_34 *v5;
    uint16_t v6, v10;
    struct s_14395d500_35 *v9;
    struct s_14395d500_16 *v12;
    uint64_t local_2028;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    __chkstk();
    v2 = atomic_add32((uint64_t)&g_1490958b4, 1);
    v3 = v2;
    while (v3 < *(uint32_u *)&g_1490908ac) {
        local_2028 = *(uint64_u *)(g_1490908b0 + ((uint64_t)v3 << 3));
        v4 = 1;
        do {
            v4 = (uint32_t)v4 - 1;
            v5 = ((struct s_14395d500_34 *)(*(ptr_u *)(((char *)((void *)&local_2028)) + (v4 << 3))));
            sub_14395d660(((struct s_14395d660_0 *)(v5)));
            v6 = v5->f0x172_16;
            if (v6 == 0) goto continue_b10;
            v7 = (uint32_t)v6 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_14395d500_35 *)(*(ptr_u *)(((char *)((void *)v5)) + v8 + 376)));
                v10 = atomic_add16((uint64_t)&v9->f0x1fe_16, 0xffff);
                if (v10 == 1) {
                    *(ptr_u *)(((char *)((void *)&local_2028)) + ((uint64_t)(uint32_t)v4 << 3)) = v9;
                    v4 = (uint32_t)v4 + 1;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b10:
            sub_1455c52e0(v5);
        } while ((uint32_t)v4 != 0);
        sub_145584220();
        v11 = atomic_add32((uint64_t)&g_1490958b4, 1);
        v3 = v11;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_1401a5af0_42 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v12->f0x1414_8 = v12->f0x1414_8 | 2;
    return v12;
}

void sub_14395d660(struct s_14395d660_0 *a1)
{
    uint64_t v1;
    uint16_t v2;
    struct s_144ea4da0_0 *v3;
    void *v4, *v5;
    uint32_t v6;
    struct s_14395d660_33 *v7;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2853;
    *(uint8_t *)v1 = 1;
    a1->f0x204_8 = a1->f0x204_8 | 4;
    v2 = a1->f0x1fa_16;
    if (v2 == 0xffff) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = (void *)&g_1490907a0;
        v3 = NULL;
    } else {
        v4 = (void *)(*(uint64_u *)&g_149090798 + (uint64_t)v2 * 280);
        v5 = ((char *)(v4)) + 264;
        if (*(uint64_u *)v5 == 0) {
            sub_144ed3140(((struct s_144ed3140_0 *)(v4)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = v4;
        v3 = ((struct s_140003730_35 *)(*(ptr_u *)v5));
    }
    if ((a1->f0x204_8 & 2) == 0) {
        sub_143be2840(((struct class_14653e240 *)(a1)), *(uint32_u *)&g_146bd1664);
    }
    if (*(uint8_t *)&g_149090778 != 1) {
        if (v3 != NULL) {
            sub_144ea4da0(v3);
        }
    } else {
        v6 = atomic_add32((uint64_t)&g_14909077c, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14395d660_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint8_t *)v1 = 0;
    v7->f0x1400_64 = 0;
    return;
}

void sub_14395d7c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v22, v34, v51, v53, v57, v60, v61, v67, v79, v114, v124, v125, v127, v128, v129;
    void *v2, *v10, *v27, *v38, *v39, *v48, *v54, *v62, *v73, *v76, *v81, *v88, *v100, *v103, *v106, *v107,
        *v115, *v123, *v126, *v130, *v131, *v136, *v137, *v140;
    int64_t v3, v5, v8, v9, v17, v21, v23, v24, v25, v26, v35, v40;
    struct s_14395d7c0_44 *v7;
    struct s_14395d7c0_45 *v11;
    uint16_t v12, v14, v16, v19, v29, v31, v33, v37, v42, v44, v45, v47, v50, v56, v58, v59, v64, v66,
        v70, v71, v72, v75, v78, v83, v84, v85, v87, v90, v92, v94, v95, v97, v99, v110, v111, v118, v119,
        v134, v135, v139;
    struct s_14395d7c0_46 *v13;
    uint8_t v15, v32;
    struct s_14395d7c0_47 *v18;
    struct s_14395d7c0_32 *v20, *v41, *v43, *v46, *v49, *v52, *v55, *v63, *v65, *v82, *v86, *v101, *v104,
        *v109, *v117, *v132, *v133, *v138;
    struct s_14395d7c0_48 *v28;
    struct s_14395d7c0_49 *v30;
    struct s_14395d7c0_50 *v36;
    struct s_14395d7c0_33 *v68;
    struct s_14395d7c0_34 *v69;
    struct s_14395d7c0_35 *v74;
    struct s_14395d7c0_36 *v77;
    struct s_14395d7c0_37 *v80;
    struct s_14395d7c0_38 *v89;
    struct s_14395d7c0_39 *v91;
    struct s_14395d7c0_40 *v93;
    struct s_14395d7c0_41 *v96;
    struct s_14395d7c0_42 *v98;
    struct s_14395d7c0_43 *v102, *v105, *v108, *v116;
    int32_t v112, v113, v121, v122;
    bool v120;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            v11 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                            v12 = v11->f0x1fc_16;
                            v13 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v10)) + 16)));
                            v14 = v13->f0x1fc_16;
                            if (v14 != v12) {
                                v15 = v14 > v12;
                            } else {
                                v15 = (int32_t)v13->f0x200_32 > (int32_t)v11->f0x200_32;
                            }
                            if (v15 != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v16 = v7->f0x1fc_16;
                        for (;;) {
                            v17 = (v8 - 1) >> 1;
                            v18 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(a1)) + (v17 << 3))));
                            v19 = v18->f0x1fc_16;
                            if (v19 == v16) {
                                if ((int32_t)v18->f0x200_32 > (int32_t)v7->f0x200_32) goto continue_14395dedd;
                                break;
                            }
                            if (v19 <= v16) break;
                        continue_14395dedd:
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v18;
                            if (v17 < v3) {
                                v8 = v17;
                                break;
                            }
                            v8 = v17;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v20 = ((struct s_14395d7c0_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    v23 = v22 - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = ((char *)(a1)) + (v26 << 4);
                            v28 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v27)) + 8)));
                            v29 = v28->f0x1fc_16;
                            v30 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v27)) + 16)));
                            v31 = v30->f0x1fc_16;
                            if (v31 != v29) {
                                v32 = v31 > v29;
                            } else {
                                v32 = (int32_t)v30->f0x200_32 > (int32_t)v28->f0x200_32;
                            }
                            if (__builtin_expect(!!(v32 != 0), 0)) {
                                v25 = (v26 << 1) + 1;
                            } else {
                                v25 = (v26 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v26 << 3)) = *(uint64_u *)(((char *)(a1)) + (v25 << 3));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(((char *)(a1)) + (v24 << 3)) = *(uint64_u *)(((char *)(a1)) + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b170;
                    v33 = v20->f0x1fc_16;
                    for (;;) {
                        v34 = v25 - 1;
                        v35 = v34 >> 1;
                        v36 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(a1)) + (v35 << 3))));
                        v37 = v36->f0x1fc_16;
                        if (v37 != v33) {
                            if (v37 <= v33) break;
                        } else if ((int32_t)v36->f0x200_32 <= (int32_t)v20->f0x200_32) break;
                        *(ptr_u *)(((char *)(a1)) + (v25 << 3)) = v36;
                        if (v34 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v35;
                    }
                continue_b170:
                    *(ptr_u *)(((char *)(a1)) + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v38 = ((char *)(a2)) - 8;
            v39 = ((char *)(a1)) + (v3 << 3);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 3;
            if (v40 < 41) {
                v41 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v39));
                v42 = v41->f0x1fc_16;
                v43 = ((struct s_14395d7c0_32 *)(*(ptr_u *)a1));
                v44 = v43->f0x1fc_16;
                if (v42 != v44) {
                    if (v42 <= v44) {
                        v45 = v42;
                        goto L_b16;
                    }
                } else if ((int32_t)v41->f0x200_32 <= (int32_t)v43->f0x200_32) {
                    v45 = v42;
                    goto L_b16;
                }
                *(ptr_u *)v39 = v43;
                *(ptr_u *)a1 = v41;
                v41 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v39));
                v45 = v41->f0x1fc_16;
            L_b16:
                v46 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v38));
                v47 = v46->f0x1fc_16;
                if (__builtin_expect(!!(v47 != v45), 0)) {
                    if (v47 <= v45) {
                        v48 = v39;
                        goto L_b65;
                    }
                } else if ((int32_t)v46->f0x200_32 <= (int32_t)v41->f0x200_32) {
                    v48 = v39;
                    goto L_b65;
                }
                *(ptr_u *)v38 = v41;
                *(ptr_u *)v39 = v46;
                v49 = ((struct s_14395d7c0_32 *)(*(ptr_u *)a1));
                v50 = v49->f0x1fc_16;
                if (v47 != v50) {
                    if (v47 <= v50) {
                        v48 = v39;
                        goto L_b65;
                    }
                } else if ((int32_t)v46->f0x200_32 <= (int32_t)v49->f0x200_32) {
                    v48 = v39;
                    goto L_b65;
                }
                *(ptr_u *)v39 = v49;
                *(ptr_u *)a1 = v46;
                v48 = v39;
            } else {
                v51 = v40 + 1;
                v52 = ((struct s_14395d7c0_32 *)(*(ptr_u *)a1));
                v53 = v51 & 0xfffffffffffffff8;
                v54 = ((char *)(a1)) + v53;
                v55 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v54));
                v56 = v55->f0x1fc_16;
                v57 = v51 >> 3;
                v58 = v52->f0x1fc_16;
                if (v56 != v58) {
                    if (v56 <= v58) {
                        v59 = v56;
                        goto L_b12;
                    }
                } else if ((int32_t)v55->f0x200_32 <= (int32_t)v52->f0x200_32) {
                    v59 = v56;
                    goto L_b12;
                }
                *(ptr_u *)a1 = v55;
                *(ptr_u *)v54 = v52;
                v55 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v54));
                v59 = v55->f0x1fc_16;
            L_b12:
                v60 = v57 << 1;
                v61 = v57 << 4;
                v62 = ((char *)(a1)) + v61;
                v63 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v62));
                v64 = v63->f0x1fc_16;
                if (v64 != v59) {
                    if (v64 <= v59) goto L_14395d968;
                } else if ((int32_t)v63->f0x200_32 <= (int32_t)v55->f0x200_32) goto L_14395d968;
                *(ptr_u *)v62 = v55;
                *(ptr_u *)v54 = v63;
                v65 = ((struct s_14395d7c0_32 *)(*(ptr_u *)a1));
                v66 = v65->f0x1fc_16;
                if (__builtin_expect(!!(v64 != v66), 0)) {
                    if (v64 <= v66) goto L_14395d968;
                } else if ((int32_t)v63->f0x200_32 <= (int32_t)v65->f0x200_32) goto L_14395d968;
                *(ptr_u *)v54 = v65;
                *(ptr_u *)a1 = v63;
            L_14395d968:
                v67 = -v57;
                v68 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v39)) - v53)));
                v69 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v39));
                v70 = v69->f0x1fc_16;
                v71 = v68->f0x1fc_16;
                if (v70 != v71) {
                    if (v70 <= v71) {
                        v72 = v70;
                        goto L_b32;
                    }
                } else if ((int32_t)v69->f0x200_32 <= (int32_t)v68->f0x200_32) {
                    v72 = v70;
                    goto L_b32;
                }
                *(ptr_u *)v39 = v68;
                *(ptr_u *)(((char *)(v39)) + (v67 << 3)) = v69;
                v69 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v39));
                v72 = v69->f0x1fc_16;
            L_b32:
                v73 = ((char *)(v39)) + v53;
                v74 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v73));
                v75 = v74->f0x1fc_16;
                if (v75 != v72) {
                    if (v75 <= v72) goto L_14395da1b;
                } else if ((int32_t)v74->f0x200_32 <= (int32_t)v69->f0x200_32) goto L_14395da1b;
                *(ptr_u *)v73 = v69;
                *(ptr_u *)v39 = v74;
                v76 = ((char *)(v39)) + (v67 << 3);
                v77 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v76));
                v78 = v77->f0x1fc_16;
                if (v75 != v78) {
                    if (v75 <= v78) goto L_14395da1b;
                } else if ((int32_t)v74->f0x200_32 <= (int32_t)v77->f0x200_32) goto L_14395da1b;
                *(ptr_u *)v39 = v77;
                *(ptr_u *)v76 = v74;
            L_14395da1b:
                v79 = -v60;
                v80 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v38)) - v61)));
                v81 = ((char *)(v38)) + (v67 << 3);
                v82 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v81));
                v83 = v82->f0x1fc_16;
                v84 = v80->f0x1fc_16;
                if (v83 != v84) {
                    if (v83 <= v84) {
                        v85 = v83;
                        goto L_b46;
                    }
                } else if ((int32_t)v82->f0x200_32 <= (int32_t)v80->f0x200_32) {
                    v85 = v83;
                    goto L_b46;
                }
                *(ptr_u *)v81 = v80;
                *(ptr_u *)(((char *)(v38)) + (v79 << 3)) = v82;
                v82 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v81));
                v85 = v82->f0x1fc_16;
            L_b46:
                v86 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v38));
                v87 = v86->f0x1fc_16;
                if (v87 != v85) {
                    if (v87 <= v85) goto L_14395dab6;
                } else if ((int32_t)v86->f0x200_32 <= (int32_t)v82->f0x200_32) goto L_14395dab6;
                *(ptr_u *)v38 = v82;
                *(ptr_u *)v81 = v86;
                v88 = ((char *)(v38)) + (v79 << 3);
                v89 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v88));
                v90 = v89->f0x1fc_16;
                if (v87 != v90) {
                    if (v87 <= v90) goto L_14395dab6;
                } else if ((int32_t)v86->f0x200_32 <= (int32_t)v89->f0x200_32) goto L_14395dab6;
                *(ptr_u *)v81 = v89;
                *(ptr_u *)v88 = v86;
            L_14395dab6:
                v91 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v39));
                v92 = v91->f0x1fc_16;
                v93 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v54));
                v94 = v93->f0x1fc_16;
                if (v92 != v94) {
                    if (v92 <= v94) {
                        v95 = v92;
                        goto L_b58;
                    }
                } else if ((int32_t)v91->f0x200_32 <= (int32_t)v93->f0x200_32) {
                    v95 = v92;
                    goto L_b58;
                }
                *(ptr_u *)v39 = v93;
                *(ptr_u *)v54 = v91;
                v91 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v39));
                v95 = v91->f0x1fc_16;
            L_b58:
                v96 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v81));
                v97 = v96->f0x1fc_16;
                if (v97 != v95) {
                    if (v97 <= v95) {
                        v48 = v39;
                        goto L_b65;
                    }
                } else if ((int32_t)v96->f0x200_32 <= (int32_t)v91->f0x200_32) {
                    v48 = v39;
                    goto L_b65;
                }
                *(ptr_u *)v81 = v91;
                *(ptr_u *)v39 = v96;
                v98 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v54));
                v99 = v98->f0x1fc_16;
                if (v97 != v99) {
                    if (v97 <= v99) {
                        v48 = v39;
                        goto L_b65;
                    }
                } else if ((int32_t)v96->f0x200_32 <= (int32_t)v98->f0x200_32) {
                    v48 = v39;
                    goto L_b65;
                }
                *(ptr_u *)v39 = v98;
                *(ptr_u *)v54 = v96;
                v48 = v39;
            }
        L_b65:
            while ((uint64_t)v48 > (uint64_t)a1) {
                v100 = ((char *)(v48)) - 8;
                v101 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v100));
                v102 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v48));
                if (v101->f0x1fc_16 != v102->f0x1fc_16 || v102->f0x200_32 != v101->f0x200_32) break;
                v48 = v100;
            }
            v103 = ((char *)(v39)) + 8;
            while ((uint64_t)v103 < (uint64_t)a2) {
                v104 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v103));
                v105 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v48));
                if (v104->f0x1fc_16 != v105->f0x1fc_16) break;
                if (v105->f0x200_32 != v104->f0x200_32) break;
                v103 = ((char *)(v103)) + 8;
            }
            v106 = v103;
            v107 = v48;
            for (;;) {
                if ((uint64_t)v103 < (uint64_t)a2) {
                    v108 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v48));
                    v109 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v103));
                    v110 = v108->f0x1fc_16;
                    v111 = v109->f0x1fc_16;
                    if (__builtin_expect(!!(v110 != v111), 0)) {
                        if (v110 > v111) {
                            v103 = ((char *)(v103)) + 8;
                            continue;
                        }
                        if (v110 < v111) goto L_b83;
                    } else {
                        v112 = v108->f0x200_32;
                        v113 = v109->f0x200_32;
                        if (__builtin_expect(!!(v112 > v113), 0)) {
                            v103 = ((char *)(v103)) + 8;
                            continue;
                        }
                        if (v112 < v113) goto L_b83;
                    }
                    if (v103 == v106) {
                        v106 = ((char *)(v106)) + 8;
                        v103 = ((char *)(v103)) + 8;
                        continue;
                    }
                    v114 = *(uint64_u *)v106;
                    *(ptr_u *)v106 = v109;
                    *(uint64_u *)v103 = v114;
                    v106 = ((char *)(v106)) + 8;
                    v103 = ((char *)(v103)) + 8;
                    continue;
                }
            L_b83:
                if ((uint64_t)v107 <= (uint64_t)a1) {
                    v115 = v107;
                } else {
                    do {
                        v116 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v48));
                        v115 = ((char *)(v107)) - 8;
                        v117 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v115));
                        v118 = v117->f0x1fc_16;
                        v119 = v116->f0x1fc_16;
                        v120 = v118 < v119;
                        if (v118 != v119) {
                            if (v118 <= v119) {
                                if (!v120) goto L_14395dc5c;
                                v115 = v107;
                                goto L_b96;
                            }
                        } else {
                            v121 = v117->f0x200_32;
                            v122 = v116->f0x200_32;
                            if (v121 <= v122) {
                                if (v121 >= v122) goto L_14395dc5c;
                                v115 = v107;
                                goto L_b96;
                            }
                        }
                        goto continue_b92;
                    L_14395dc5c:
                        v123 = ((char *)(v48)) - 8;
                        if (v107 == v48) {
                            v48 = v123;
                        } else {
                            v124 = *(uint64_u *)v123;
                            *(ptr_u *)v123 = v117;
                            *(uint64_u *)v115 = v124;
                            v48 = v123;
                        }
                    continue_b92:
                        v107 = v115;
                    } while ((uint64_t)v107 > (uint64_t)a1);
                }
            L_b96:
                if (v103 == a2 && v115 == a1) break;
                if (v115 == a1) {
                    v125 = *(uint64_u *)v48;
                    if (v106 != v103) {
                        *(uint64_u *)v48 = *(uint64_u *)v106;
                        *(uint64_u *)v106 = v125;
                        v125 = *(uint64_u *)v48;
                    }
                    *(uint64_u *)v48 = *(uint64_u *)v103;
                    *(uint64_u *)v103 = v125;
                    v103 = ((char *)(v103)) + 8;
                    v48 = ((char *)(v48)) + 8;
                    v106 = ((char *)(v106)) + 8;
                    v107 = v115;
                } else {
                    v107 = ((char *)(v115)) - 8;
                    if (v103 == a2) {
                        v126 = ((char *)(v48)) - 8;
                        v127 = *(uint64_u *)v126;
                        if (v115 != v48) {
                            v128 = *(uint64_u *)v107;
                            *(uint64_u *)v107 = v127;
                            *(uint64_u *)v126 = v128;
                            v127 = v128;
                        }
                        v106 = ((char *)(v106)) - 8;
                        *(uint64_u *)v126 = *(uint64_u *)v106;
                        *(uint64_u *)v106 = v127;
                        v48 = v126;
                    } else {
                        v129 = *(uint64_u *)v103;
                        *(uint64_u *)v103 = *(uint64_u *)v107;
                        *(uint64_u *)v107 = v129;
                        v103 = ((char *)(v103)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v48 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v106))) {
                sub_14395d7c0(a1, v48, a3);
                v2 = a2;
                a1 = v106;
            } else {
                sub_14395d7c0(v106, a2, a3);
                v2 = v48;
                a2 = v48;
                v106 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v106;
    }
    if (a1 == a2) {
        return;
    }
    v130 = ((char *)(a1)) + 8;
    if (v130 == a2) {
        return;
    }
    v131 = a1;
    do {
        v132 = ((struct s_14395d7c0_32 *)(*(ptr_u *)a1));
        v133 = ((struct s_14395d7c0_32 *)(*(ptr_u *)(((char *)(v131)) + 8)));
        v134 = v133->f0x1fc_16;
        v135 = v132->f0x1fc_16;
        if (v134 != v135) {
            if (v134 <= v135) {
                v136 = v130;
                goto L_b116;
            }
        } else if ((int32_t)v133->f0x200_32 <= (int32_t)v132->f0x200_32) {
            v136 = v130;
            goto L_b116;
        }
        sub_140301860(a1, v130, ((char *)(v131)) + 16);
        v136 = a1;
        goto continue_b123;
        for (;;) {
        L_b116:
            v137 = ((char *)(v136)) - 8;
            v138 = ((struct s_14395d7c0_32 *)(*(ptr_u *)v137));
            v139 = v138->f0x1fc_16;
            if (v134 != v139) {
                if (v134 <= v139) break;
                *(ptr_u *)v136 = v138;
                v136 = v137;
            } else {
                if ((int32_t)v133->f0x200_32 <= (int32_t)v138->f0x200_32) break;
                *(ptr_u *)v136 = v138;
                v136 = v137;
            }
        }
    continue_b123:
        *(ptr_u *)v136 = v133;
        v140 = ((char *)(v130)) + 8;
        v131 = v130;
        v130 = v140;
    } while (v130 != a2);
    return;
}

void sub_14395e010(struct s_14395e010_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14395e010_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2f0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14395e0e0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14395e160;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xabf9a391);
    return;
}

int8_t sub_14395e0e0(struct s_14395e0e0_0 *a1, uint16_t a2)
{
    struct s_14395e0e0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_14395e0e0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_14395e160(void *a1)
{
    uint64_t rdi;
    struct s_14395e160_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14395e160_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14395e160_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14395e160_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14395e160_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14395e160_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14395e3f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14395e160_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14395e4f0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14395e4f0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14395e160_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14395e3f0(struct s_14395e3f0_0 *a1, struct s_14395e3f0_1 *a2)
{
    struct s_14395e3f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14395e3f0_32 *)a1->f0x8_64;
    sub_14395e730(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_14395e730(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14395e4f0(struct s_14395e4f0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_14395e4f0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_14395e4f0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_14395e4f0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144ece550(((struct s_144ece550_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_144ece550(((struct s_144ece550_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_144ece550(((struct s_144ece550_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_14395e730(struct s_14395e730_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14395e730_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_14395e730_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_144ece550(((struct s_144ece550_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_144ece550(((struct s_144ece550_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_144ece550(((struct s_144ece550_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2f0));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_144ece550(((struct s_144ece550_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14651e0c0 *class_14651e0c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651e0c0_vtbl *)((void *)&g_14651e0c0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14651e0c0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_14395e9e0(void *a1, uint16_t a2)
{
    struct s_14395e9e0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140ade7a0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_14395ea40(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14395ea40_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae88));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143923a30;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14395eb00;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9e878f8e);
    return;
}

int32_t sub_14395eb00(void *a1)
{
    uint64_t rdi;
    struct s_14395eb00_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14395eb00_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14395eb00_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14395eb00_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14395eb00_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14395eb00_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14395ed90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14395eb00_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14395ee90(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14395ee90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14395eb00_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14395ed90(struct s_14395ed90_0 *a1, struct s_14395ed90_1 *a2)
{
    struct s_14395ed90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14395ed90_32 *)a1->f0x8_64;
    sub_14395f0d0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_14395f0d0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14395ee90(struct s_14395ee90_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_14395ee90_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_14395ee90_33 *v13;
    uint32_t v16, v17, v19;
    struct s_14395ee90_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_14395f0d0(struct s_14395f0d0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14395f0d0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_14395f0d0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae88));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1437f3bf0(((struct s_1437f3bf0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14395f320(struct s_14395f320_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14395f320_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab320));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14395f3f0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14395f470;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x75463d61);
    return;
}

int8_t sub_14395f3f0(struct s_14395f3f0_0 *a1, uint16_t a2)
{
    struct s_14395f3f0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_14395f3f0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_14395f470(void *a1)
{
    uint64_t rdi;
    struct s_14395f470_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14395f470_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14395f470_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14395f470_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14395f470_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14395f470_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14395f700;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14395f470_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14395f800(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14395f800(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14395f470_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14395f700(struct s_14395f700_0 *a1, struct s_14395f700_1 *a2)
{
    struct s_14395f700_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14395f700_32 *)a1->f0x8_64;
    sub_14395fa40(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_14395fa40(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14395f800(struct s_14395f800_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_14395f800_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_14395f800_33 *v13;
    uint32_t v16, v17, v19;
    struct s_14395f800_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140f270f0(((struct class_1465457d0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_140f270f0(((struct class_1465457d0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_140f270f0(((struct class_1465457d0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_14395fa40(struct s_14395fa40_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14395fa40_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_14395fa40_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140f270f0(((struct class_1465457d0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_140f270f0(((struct class_1465457d0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_140f270f0(((struct class_1465457d0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140f270f0(((struct class_1465457d0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14395fc90(struct s_14395fc90_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14395fc90_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab320));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14395f3f0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14395fd60;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7f699ede);
    return;
}

int32_t sub_14395fd60(void *a1)
{
    uint64_t rdi;
    struct s_14395fd60_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14395fd60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14395fd60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14395fd60_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14395fd60_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14395fd60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14395fff0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14395fd60_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143960380(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143960380(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14395fd60_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14395fff0(struct s_14395fff0_0 *a1, struct s_14395fff0_1 *a2)
{
    struct s_14395fff0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_14395fff0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_14395fff0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_14395fff0_36 *v36;
    struct s_14395fff0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_14395fff0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143d55e60(((struct class_1465457d0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143d55e60(((struct class_1465457d0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_143d55e60(((struct class_1465457d0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_143d55e60(((struct class_1465457d0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143960380(struct s_143960380_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143960380_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143960380_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d55e60(((struct class_1465457d0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143d55e60(((struct class_1465457d0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab320));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14651e0a0 *class_14651e0a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651e0a0_vtbl *)((void *)&g_14651e0a0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14651e0a0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143960540(void *a1, uint16_t a2)
{
    struct s_143960540_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140ade8d0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

struct class_14651e080 *class_14651e080::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651e080_vtbl *)((void *)&g_14651e080));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14651e080_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143960600(struct s_143960600_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143960600_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadb8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439606d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143960750;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x22bf0aa0);
    return;
}

int8_t sub_1439606d0(struct s_1439606d0_0 *a1, uint16_t a2)
{
    struct s_1439606d0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_1439606d0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143960750(void *a1)
{
    uint64_t rdi;
    struct s_143960750_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143960750_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143960750_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143960750_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143960750_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143960750_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439609e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143960750_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143960ae0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143960ae0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143960750_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439609e0(struct s_1439609e0_0 *a1, struct s_1439609e0_1 *a2)
{
    struct s_1439609e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439609e0_32 *)a1->f0x8_64;
    sub_143960d20(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143960d20(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143960ae0(struct s_143960ae0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143960ae0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143960ae0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143960ae0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140049600(((struct s_140049600_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_140049600(((struct s_140049600_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_140049600(((struct s_140049600_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143960d20(struct s_143960d20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143960d20_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143960d20_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140049600(((struct s_140049600_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_140049600(((struct s_140049600_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_140049600(((struct s_140049600_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140049600(((struct s_140049600_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_1465466f0 *class_1465466f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465466f0_vtbl *)((void *)&g_1465466f0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465466f0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143960fd0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143960fd0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf08));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143961090;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439610d0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe13aed08);
    return;
}

int8_t sub_143961090(struct s_143961090_0 *a1, uint16_t a2)
{
    struct s_143961090_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aaf08));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1439610d0(void *a1)
{
    uint64_t rdi;
    struct s_1439610d0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439610d0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439610d0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439610d0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1439610d0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1439610d0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143961360;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439610d0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143961460(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143961460(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439610d0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143961360(struct s_143961360_0 *a1, struct s_143961360_1 *a2)
{
    struct s_143961360_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143961360_32 *)a1->f0x8_64;
    sub_1439616a0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1439616a0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143961460(struct s_143961460_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143961460_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143961460_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143961460_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439616a0(struct s_1439616a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1439616a0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_1439616a0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf08));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_14506d5f0(((struct s_1400f18a0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439618f0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439618f0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf08));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143961090;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439619b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x34702bc3);
    return;
}

int32_t sub_1439619b0(void *a1)
{
    uint64_t rdi;
    struct s_1439619b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439619b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439619b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439619b0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1439619b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1439619b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143961c40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439619b0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143961d40(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143961d40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439619b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143961c40(struct s_143961c40_0 *a1, struct s_143961c40_1 *a2, uint32_t a3)
{
    struct s_143961c40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143961c40_32 *)a1->f0x8_64;
    sub_143961f00(v1, a2->f0x20_32, a3);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143961f00(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143961d40(struct s_143961d40_0 *a1, int32_t a2)
{
    int32_t v1, v20;
    uint64_t v2, v6, v8, v17, v18;
    void *v3, *v4;
    uint16_t v5, v11, v15;
    struct s_144e7eea0_0 *v7, *v19, *v21;
    uint8_t v9;
    uint32_t v10, v14, v16;
    bool v12;
    struct s_143961d40_32 *v13;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 1)) {
            v6 = 0;
            for (;;) {
                local_42 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                v7 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v7 != NULL) {
                    sub_144e7eea0(v7, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b23;
            }
        } else {
            v8 = v5;
        }
        do {
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = 1;
        v10 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v11 = *(uint16_u *)(((char *)(v4)) + 8);
        v12 = (int32_t)a1->f0x110_32 < 5;
        if (v11 == 0) {
            return;
        }
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aaf08));
        local_43 = v12;
        v14 = 0;
        v10 = v11;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v14 << 1));
            local_42 = v15;
            v16 = ~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32;
            if (v16 != 0 || v13->f0x0_64 == 0) {
                v17 = ((uint64_t)v16 & 0xffffffffffffff00) | local_43;
            } else {
                v18 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v15 >> 5) << 2);
                *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)v15 & 0x1f);
                sub_1450036f0(a1, v15);
                v17 = 0;
                v14 = v14 - 1;
                v10 = v10 - 1;
            }
            v19 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v19 == NULL) | (uint8_t)v17) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v19, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v17);
                v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aaf08));
            }
            v20 = v14 + 1;
            v14 = v20;
        } while ((int32_t)v14 < (int32_t)v10);
        v9 = local_43;
    }
    v21 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v21 != NULL && v9 != 0) {
        if (v10 != 0) {
            sub_144e7eea0(v21, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v10);
        }
    }
L_b23:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143961f00(struct s_143961f00_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v9, v11, v14, v15;
    int16_t v5, v10, v16;
    struct s_144e7eea0_0 *v8, *v12, *v17;
    int64_t v13;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    *(uint16_u *)local_46 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    v8 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v8 != NULL) {
                        sub_144e7eea0(v8, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v9 = 0;
                do {
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
                    v11 = *(uint64_u *)&g_1499aaf08;
                    *(uint16_u *)local_46 = v10;
                    if ((~*(uint32_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)v10 << 2)) & *(uint32_u *)(v11 + 48)) == 0 && *(uint64_u *)v11 != 0) {
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v10, (a3 & 0xffffffffffffff00) | 4);
                        a3 = __clobbered_r8;
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                        a3 = __clobbered_r8;
                    }
                    v9 = v9 + 1;
                } while (v5 != v9);
            }
        } else if (v3) {
            v13 = v5;
            do {
                v13 = v13 - 1;
            } while (v13 != 0);
        } else {
            v14 = 0;
            v15 = *(uint64_u *)&g_1499aaf08;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
                if ((~*(uint32_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)v16 << 2)) & *(uint32_u *)(v15 + 48)) == 0 && *(uint64_u *)v15 != 0) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v16, (a3 & 0xffffffffffffff00) | 4);
                    v15 = *(uint64_u *)&g_1499aaf08;
                    a3 = __clobbered_r8;
                }
                v14 = v14 + 1;
            } while (v5 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v5);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439620b0(struct s_1439620b0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439620b0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf50));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143962180;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143962200;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf455526e);
    return;
}

int8_t sub_143962180(struct s_143962180_0 *a1, uint16_t a2)
{
    struct s_143962180_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143962180_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = a2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)), 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143962200(void *a1)
{
    uint64_t rdi;
    struct s_143962200_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143962200_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143962200_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143962200_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143962200_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143962200_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143962490;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143962200_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143962820(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143962820(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143962200_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143962490(struct s_143962490_0 *a1, struct s_143962490_1 *a2)
{
    struct s_143962490_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v15, v28, v32, v35, v41, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143962490_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143962490_33 *v14;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143962490_36 *v36;
    struct s_143962490_35 *v40;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143962490_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1412869e0(((struct s_1401af5d0_0 *)(*(uint64_u *)(((char *)(v12)) + v11 * v10->f0x8_32 + 16))));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
            v15 = 0;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & v14->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    sub_1412869e0(((struct s_1401af5d0_0 *)(*(uint64_u *)(((char *)(v17)) + v16 * v14->f0x8_32 + 16))));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (v34 > 4) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1412869e0(((struct s_1401af5d0_0 *)(*(uint64_u *)(((char *)(v38)) + v37 * v36->f0x8_32 + 16))));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                        v41 = 0;
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v41 << 1));
                            if ((~*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v42 << 2)) & v40->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v40->f0x0_64;
                            if (v43 != NULL) {
                                sub_1412869e0(((struct s_1401af5d0_0 *)(*(uint64_u *)(((char *)(v43)) + v42 * v40->f0x8_32 + 16))));
                                v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                            }
                        continue_b33:
                            v41 = v41 + 1;
                        } while (v33 != v41);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143962820(struct s_143962820_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v12;
    uint16_t v4, v8, v13;
    struct s_143962820_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143962820_32 *v11;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1412869e0(((struct s_1401af5d0_0 *)(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 16))));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
            v12 = 0;
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    sub_1412869e0(((struct s_1401af5d0_0 *)(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 16))));
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf50));
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14651e060 *class_14651e060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651e060_vtbl *)((void *)&g_14651e060));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14651e060_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1439629f0(void *a1, uint16_t a2)
{
    struct s_1439629f0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a29940(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_143962a50(struct s_143962a50_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143962a50_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadf0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143937180;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143962b20;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe58913a1);
    return;
}

int32_t sub_143962b20(void *a1)
{
    uint64_t rdi;
    struct s_143962b20_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_143962b20_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_143962b20_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    int32_t v22, v25;
    struct s_143962b20_35 *v29;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143962b20_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = v1->f0x150_64 == 0;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | v8);
    } else {
        v9 = 0;
        v10 = __clobbered_r8;
    }
    if ((v5 | (uint8_t)v9) == 0) {
        v11 = (struct s_143962b20_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(((char *)(v13)) + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_143962db0;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v14 = (struct s_143962b20_36 *)v1->f0xe0_64;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v15 = v14->f0x88_64;
        v16 = (void *)(((uint64_t)v14 + 87) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16, sub_1408d04c0);
        }
        if (v16 != NULL) {
            *(ptr_u *)v16 = v1;
        }
        v14->f0x78_64 = (uint64_t)sub_1421ded30;
        v14->f0x80_64 = (uint64_t)sub_1401167b0;
        v14->f0x88_64 = (uint64_t)sub_140004380;
        v17 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v17 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v17, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v18 = v1->f0x20_16;
        if (v6 != 0) {
            v19 = v1->f0x18a_16;
            v20 = 0;
            v21 = v6;
            do {
                v22 = v19 + 1;
                v23 = (uint32_t)(v22 >= v18 ? 0 : v22);
                v10 = (uint64_t)(uint32_t)v19 << 5;
                if (*(uint16_u *)(v1->f0x18_64 + v10 + 8) != 0) {
                    sub_143963140(v1, v19, v10, __noarg);
                    v21 = v1->f0x18c_16;
                    v10 = __clobbered_r8;
                }
                v24 = v20 + 1;
                v19 = v23;
                v20 = v24;
            } while (v20 < v21);
        }
        v25 = v1->f0x2c_32;
        if (v25 >= 1) {
            v26 = (int64_t)v25 << 5;
            v27 = 0;
            v28 = v18;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v27 + 8) != 0) {
                    sub_143963140(v1, v28, v10, __noarg);
                    v10 = __clobbered_r8;
                }
                v27 = v27 + 32;
                v28 = v28 + 1;
            } while (v26 != v27);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v29 = (struct s_143962b20_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143962db0(struct s_143962db0_0 *a1, struct s_143962db0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143962db0_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v17, *v41, *v47;
    bool v5, v27, v33;
    uint64_t v6, v9, v14, v29, v30, v34, v37, v38, v43, v45, v50;
    uint16_t v7, v11, v16, v31, v35, v40, v46;
    struct s_143962db0_34 *v10;
    struct s_144e7eea0_0 *v13, *v19, *v42, *v49;
    struct s_143962db0_33 *v15;
    uint32_t v18, v20, v21, v22, v23, v24, v25, v26, v28, v32, v48, v51;
    struct s_143962db0_36 *v39;
    struct s_143962db0_35 *v44;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143962db0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143ae7210(((struct class_146528800 *)(((char *)(v12)) + v11 * v10->f0x8_32)), v10, a3, ((void *)(a4)));
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    v18 = v16 * v15->f0x8_32;
                    sub_143ae7210(((struct class_146528800 *)(((char *)(v17)) + v18)), ((void *)((uint8_t)v18)), a3, ((void *)(a4)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v1->f0x1b0_64;
                v30 = v28 & v22;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v29 + (v30 << 2)) = v23 + v21;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (__builtin_expect(!!(v36 > 4), 0)) {
                        v37 = 0;
                        v38 = v22;
                        do {
                            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                            v40 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v40;
                            if ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & v39->f0x30_32) == 0) {
                                v41 = (void *)v39->f0x0_64;
                                if (v41 != NULL) {
                                    sub_143ae7210(((struct class_146528800 *)(((char *)(v41)) + v40 * v39->f0x8_32)), v39, v38, ((void *)(v29)));
                                    v38 = __clobbered_r8;
                                    v29 = __clobbered_r9;
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v38 = __clobbered_r8;
                                v29 = __clobbered_r9;
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = 0;
                        v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                        v45 = v22;
                        do {
                            v46 = *(uint16_u *)(*(uint64_u *)v34 + (v43 << 1));
                            if ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v46 << 2)) & v44->f0x30_32) != 0) goto continue_b33;
                            v47 = (void *)v44->f0x0_64;
                            if (__builtin_expect(!!(v47 != NULL), 0)) {
                                v48 = v46 * v44->f0x8_32;
                                sub_143ae7210(((struct class_146528800 *)(((char *)(v47)) + v48)), ((void *)((uint8_t)v48)), v45, ((void *)(v29)));
                                v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                                v45 = __clobbered_r8;
                                v29 = __clobbered_r9;
                            }
                        continue_b33:
                            v43 = v43 + 1;
                        } while (v35 != v43);
                    }
                    v49 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v36 < 5) & (v49 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v49, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v50 = v1->f0xe0_64 + 160;
                v51 = atomic_add32(v50, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_143963140(struct s_143963140_0 *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143963140_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v16;
    struct s_143963140_32 *v12;
    uint32_t v15;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143ae7210(((struct class_146528800 *)(((char *)(v9)) + v8 * v7->f0x8_32)), v7, a3, ((void *)(a4)));
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    v15 = v13 * v12->f0x8_32;
                    sub_143ae7210(((struct class_146528800 *)(((char *)(v14)) + v15)), ((void *)((uint8_t)v15)), a3, ((void *)(a4)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadf0));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439632a0(struct s_1439632a0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439632a0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad98));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_145003870;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143963370;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x58801b34);
    return;
}

int32_t sub_143963370(void *a1)
{
    uint64_t rdi;
    struct s_143963370_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143963370_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143963370_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143963370_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143963370_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143963370_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143963600;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143963370_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143963700(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143963700(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143963370_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143963600(struct s_143963600_0 *a1, struct s_143963600_1 *a2)
{
    struct s_143963600_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143963600_32 *)a1->f0x8_64;
    sub_143963940(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143963940(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143963700(struct s_143963700_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_143963700_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_143963700_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_143963700_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1454df670(((struct class_14653e240 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_1454df670(((struct class_14653e240 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1454df670(((struct class_14653e240 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143963940(struct s_143963940_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143963940_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_143963940_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1454df670(((struct class_14653e240 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1454df670(((struct class_14653e240 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1454df670(((struct class_14653e240 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_1454df670(((struct class_14653e240 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143963b80(struct s_143963b80_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143963b80_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad98));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_145003870;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143963c50;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x4e9489bb);
    return;
}

int32_t sub_143963c50(void *a1)
{
    uint64_t rdi;
    struct s_143963c50_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143963c50_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143963c50_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143963c50_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143963c50_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143963c50_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143963ee0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143963c50_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143963fe0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143963fe0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143963c50_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143963ee0(struct s_143963ee0_0 *a1, struct s_143963ee0_1 *a2)
{
    struct s_143963ee0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143963ee0_32 *)a1->f0x8_64;
    sub_143964220(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143964220(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143963fe0(struct s_143963fe0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143963fe0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143963fe0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143963fe0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d0ae70(((struct class_14653e240 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143d0ae70(((struct class_14653e240 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143d0ae70(((struct class_14653e240 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143964220(struct s_143964220_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143964220_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143964220_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143d0ae70(((struct class_14653e240 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143d0ae70(((struct class_14653e240 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143d0ae70(((struct class_14653e240 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143d0ae70(((struct class_14653e240 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146568420 *class_146568420::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146568420_vtbl *)((void *)&g_146568420));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146568420_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1439644d0(struct s_1439644d0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439644d0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadc0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439645a0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143964620;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb459ee71);
    return;
}

int8_t sub_1439645a0(struct s_1439645a0_0 *a1, uint16_t a2)
{
    struct s_1439645a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_1439645a0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143964620(void *a1)
{
    uint64_t rdi;
    struct s_143964620_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_143964620_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_143964620_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    uint32_t v22, v25;
    struct s_143964620_35 *v29;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143964620_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = v1->f0x150_64 == 0;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | v8);
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
    } else {
        v9 = 0;
        v10 = __clobbered_r8;
    }
    if ((v5 | (uint8_t)v9) == 0) {
        v11 = (struct s_143964620_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(((char *)(v13)) + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_1439648b0;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v14 = (struct s_143964620_36 *)v1->f0xe0_64;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v15 = v14->f0x88_64;
        v16 = (void *)(((uint64_t)v14 + 87) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16, sub_1408d04c0);
        }
        if (v16 != NULL) {
            *(ptr_u *)v16 = v1;
        }
        v14->f0x78_64 = (uint64_t)sub_1421ded30;
        v14->f0x80_64 = (uint64_t)sub_1401167b0;
        v14->f0x88_64 = (uint64_t)sub_140004380;
        v17 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v17 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v17, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v18 = v1->f0x20_16;
        if (v6 != 0) {
            v19 = v1->f0x18a_16;
            v20 = 0;
            v21 = v6;
            do {
                v22 = v19 + 1;
                v23 = (uint32_t)(v22 >= v18 ? 0 : v22);
                v10 = (uint64_t)(uint32_t)v19 << 5;
                if (*(uint16_u *)(v1->f0x18_64 + v10 + 8) != 0) {
                    sub_1439649b0(v1, v19, v10);
                    v21 = v1->f0x18c_16;
                    v10 = __clobbered_r8;
                }
                v24 = v20 + 1;
                v19 = v23;
                v20 = v24;
            } while (v20 < v21);
        }
        v25 = v1->f0x2c_32;
        if (v25 >= 1) {
            v26 = (int64_t)v25 << 5;
            v27 = 0;
            v28 = v18;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v27 + 8) != 0) {
                    sub_1439649b0(v1, v28, v10);
                    v10 = __clobbered_r8;
                }
                v27 = v27 + 32;
                v28 = v28 + 1;
            } while (v26 != v27);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v29 = (struct s_143964620_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439648b0(struct s_1439648b0_0 *a1, struct s_1439648b0_1 *a2, uint64_t a3)
{
    struct s_1439648b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439648b0_32 *)a1->f0x8_64;
    sub_143964bf0(v1, a2->f0x20_32, a3);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143964bf0(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439649b0(struct s_1439649b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v19, v22;
    uint64_t v2, v6, v12, v21, v26;
    void *v3, *v4, *v9, *v15, *v25;
    struct s_1439649b0_34 *v7;
    struct s_144e7eea0_0 *v10, *v27, *v30;
    int32_t v11, v29;
    struct s_1439649b0_33 *v13;
    uint32_t v16, v17, v18, v20;
    struct s_1439649b0_32 *v23;
    uint8_t v24, v28;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2 - v1;
    if ((int32_t)a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d1dc10(((struct class_146544a30 *)(((char *)(v9)) + v8 * v7->f0x8_32)), ((uint64_t)(v7)), a3);
                        a3 = __clobbered_r8;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = v14 * v13->f0x8_32;
                sub_140d1dc10(((struct class_146544a30 *)(((char *)(v15)) + v16)), (uint8_t)v16, a3);
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                a3 = __clobbered_r8;
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = (r13 & 0xffffffffffffff00) | 1;
        v18 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (__builtin_expect(!!(v19 == 0), 1)) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v20 = 0;
        v21 = a2;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v20 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
            *(uint16_u *)local_46 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = v17;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v17;
                } else if ((uint8_t)sub_140d1dc10(((struct class_146544a30 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v21, a3) == 0) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v21 = __clobbered_rdx;
                    v24 = 0;
                    v20 = v20 - 1;
                    v18 = v18 - 1;
                    a3 = __clobbered_r8;
                } else {
                    v21 = __clobbered_rdx;
                    a3 = __clobbered_r8;
                    v24 = v17;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            v28 = (v27 == NULL) | v24;
            if (!(v28 != 0)) {
                sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                v21 = __clobbered_rdx;
                a3 = __clobbered_r8;
            } else {
                v21 = (v21 & 0xffffffffffffff00) | v28;
            }
            v29 = v20 + 1;
            v20 = v29;
        } while ((int32_t)v20 < (int32_t)v18);
        v11 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b31:
    if ((int32_t)a2 < v11) {
        return;
    }
    v2 = (uint32_t)a2 - a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143964bf0(struct s_143964bf0_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v13, v18, v23, v24;
    int16_t v5, v9, v14, v20, v25;
    struct s_143964bf0_33 *v8;
    void *v10, *v16, *v21, *v27;
    struct s_144e7eea0_0 *v11, *v17, *v28;
    struct s_143964bf0_32 *v15, *v19, *v26;
    uint32_t v22;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140d1dc10(((struct class_146544a30 *)(((char *)(v10)) + v9 * v8->f0x8_32)), ((uint64_t)(v8)), a3);
                            a3 = __clobbered_r8;
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        a3 = __clobbered_r8;
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                v13 = (uint32_t)v6;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 0)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            if ((uint8_t)sub_140d1dc10(((struct class_146544a30 *)(((char *)(v16)) + v15->f0x8_32 * v14)), v13, a3) != 0) {
                                v13 = __clobbered_rdx;
                                a3 = __clobbered_r8;
                            } else {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                                v13 = __clobbered_rdx;
                                a3 = __clobbered_r8;
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v17 != NULL), 1)) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        v13 = __clobbered_rdx;
                        a3 = __clobbered_r8;
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v18 = 0;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v21 = (void *)v19->f0x0_64;
                if (v21 != NULL) {
                    v22 = v20 * v19->f0x8_32;
                    sub_140d1dc10(((struct class_146544a30 *)(((char *)(v21)) + v22)), (uint8_t)v22, a3);
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                    a3 = __clobbered_r8;
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v23 = 0;
            v24 = (uint32_t)v6;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v23 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140d1dc10(((struct class_146544a30 *)(((char *)(v27)) + v26->f0x8_32 * v25)), v24, a3) != 0), 0)) {
                    v24 = __clobbered_rdx;
                    a3 = __clobbered_r8;
                } else {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    v24 = __clobbered_rdx;
                    a3 = __clobbered_r8;
                }
            continue_b8:
                v23 = v23 + 1;
            } while (v5 != v23);
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146568400 *class_146568400::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146568400_vtbl *)((void *)&g_146568400));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146568400_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_146568360 *class_146568360::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146568360_vtbl *)((void *)&g_146568360));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146568360_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143964f00(struct s_143964f00_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143964f00_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab330));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143964fd0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143965050;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x4c9adfb1);
    return;
}

int8_t sub_143964fd0(struct s_143964fd0_0 *a1, uint16_t a2)
{
    struct s_143964fd0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143964fd0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143965050(void *a1)
{
    uint64_t rdi;
    struct s_143965050_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143965050_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143965050_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143965050_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143965050_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143965050_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439652e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143965050_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1439653e0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1439653e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143965050_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439652e0(struct s_1439652e0_0 *a1, struct s_1439652e0_1 *a2)
{
    struct s_1439652e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439652e0_32 *)a1->f0x8_64;
    sub_143965620(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143965620(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439653e0(struct s_1439653e0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_1439653e0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_1439653e0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_1439653e0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140de3120(((struct s_140de3120_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_140de3120(((struct s_140de3120_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_140de3120(((struct s_140de3120_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143965620(struct s_143965620_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143965620_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143965620_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140de3120(((struct s_140de3120_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_140de3120(((struct s_140de3120_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_140de3120(((struct s_140de3120_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140de3120(((struct s_140de3120_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146568340 *class_146568340::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146568340_vtbl *)((void *)&g_146568340));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146568340_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1439658d0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439658d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae58));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421efa00;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143965990;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7db4179c);
    return;
}

int32_t sub_143965990(void *a1)
{
    uint64_t rdi;
    struct s_143965990_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143965990_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143965990_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143965990_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143965990_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143965990_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143965c20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143965990_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143965d20(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143965d20(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143965990_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143965c20(struct s_143965c20_0 *a1, struct s_143965c20_1 *a2)
{
    struct s_143965c20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143965c20_32 *)a1->f0x8_64;
    sub_143965f60(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143965f60(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143965d20(struct s_143965d20_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143965d20_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143965d20_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143965d20_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143965f60(struct s_143965f60_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143965f60_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143965f60_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae58));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1437e7d00(((struct s_1437e7d00_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439661b0(struct s_1439661b0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439661b0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x8_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aae38));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14394c000;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 16)), v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143966280;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x55cb8670);
    return;
}

int32_t sub_143966280(void *a1)
{
    uint64_t rdi;
    struct s_143966280_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143966280_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143966280_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143966280_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143966280_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143966280_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143966510;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143966280_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143966610(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143966610(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143966280_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143966510(struct s_143966510_0 *a1, struct s_143966510_1 *a2)
{
    struct s_143966510_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143966510_32 *)a1->f0x8_64;
    sub_143966850(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143966850(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143966610(struct s_143966610_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143966610_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143966610_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143966610_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143966850(struct s_143966850_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143966850_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143966850_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aae38));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1437d5cf0(((struct s_1437d5cf0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct s_143966aa0_16 *sub_143966aa0(void)
{
    uint32_t v1;
    struct s_14395d660_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_143966aa0_16 *v5;

    v1 = atomic_add32((uint64_t)&g_1490958b4, 1);
    v2 = ((struct s_14395d660_0 *)(*(ptr_u *)(g_1490908b0 + ((uint64_t)v1 << 3))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(168);
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5140;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfd;
    sub_14395d660(v2);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_1401a5af0_42 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v5->f0x1414_8 = v5->f0x1414_8 | 2;
    return v5;
}
