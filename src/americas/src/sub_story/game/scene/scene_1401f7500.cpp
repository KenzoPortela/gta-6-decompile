#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038920.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643910.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/scene/scene_140874d10.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3740.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/camera/camera_141b8eae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/camera/camera_14203a720.h"
#include "americas/src/sub_story/game/audio/audio_14205c150.h"
#include "americas/src/sub_story/game/peds/peds_142067b90.h"
#include "americas/src/sub_story/game/system/system_142089fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14208a020.h"
#include "americas/src/sub_story/game/renderer/renderer_14208a190.h"
#include "americas/src/sub_story/game/scene/scene_14208ee60.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/peds/peds_142ca84e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_14302c360.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_143c92b50.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ed30.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_14509bdf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"
#include "americas/src/sub_story/game/scene/scene_1455c5040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14653e240::vf26(struct s_1401936f0_32 *a2)
{
    uint128_t xmm13;
    uint128_t xmm6;
    uint64_t v1, v4, v7, v8, v13, v14, v15, v26, v28, v35, v37, v39, v42, v48, v49, v51, v54, v56, v62,
        v64, v66, v73, v75, v76, v84, v95, v103, v111, v120, v128, v131, v132, v137, v157, v158, v159,
        v160, v173, v194, v195, v199, v206, v207, v208, v210, v214, v216, v224, v226, v227, v232, v233,
        v234, v235, v237, v250, v254, v256, v259, v266, v267, v275, v277, v278, v300, v320, v326, v348,
        v349, v350, v352, v353, v354, v356, v366, v397, v429, v431, v433, v435, v442, v447, v452, v453,
        v460, v464, v465, v491, v495, v506, v507, v517, v543, v576, v582, v615, v622, v635, v639, v652,
        v678, v681, v688, v703, v715;
    int32_t v2, v90, v94, v104, v126, v188, v189, v245, v265, v276, v327, v331, v336, v385, v388, v389,
        v393, v394, v426, v432, v437, v439, v473, v545, v602, v603, v627, v680, v691, v706, v710, v711,
        v719;
    bool v3, v52, v60, v85, v86, v139, v141, v146, v150, v182, v467, v625, v717;
    struct s_1401f7500_33 *v5, *v19, *v27, *v44, *v67, *v69, *v70, *v71, *v77, *v78, *v105, *v112, *v125,
        *v155, *v162, *v180, *v187, *v190, *v230, *v244, *v246, *v247, *v311, *v323, *v330, *v335, *v369,
        *v386, *v387, *v390, *v392, *v398, *v427, *v430, *v438, *v440, *v474, *v490, *v536, *v537, *v544,
        *v604, *v606, *v624, *v626, *v632, *v644, *v682, *v686, *v687, *v692, *v695, *v707, *v713, *v720;
    struct s_1401f7500_34 *v6;
    struct s_1401f7500_35 *v9;
    struct s_1451edfd0_0 *v10;
    struct s_1418d1980_1 *v11, *v12;
    uint32_t v16, v21, v53, v55, v63, v68, v74, v83, v92, v93, v97, v98, v102, v119, v122, v136, v138,
        v140, v142, v144, v185, v192, v203, v204, v209, v220, v238, v260, v301, v309, v315, v324, v329,
        v346, v358, v361, v362, v367, v372, v401, v441, v455, v456, v461, v470, v471, v472, v483, v542,
        v568, v570, v581, v607, v609, v612, v613, v614, v618, v633, v694, v709, v712, v714, v724, v725;
    struct s_142d7e370_0 *v17;
    struct s_1401f7500_40 *v18;
    struct s_1401f7500_41 *v20;
    uint8_t v22, v23, v29, v30, v31, v34, v47, v57, v59, v65, v80, v81, v88, v124, v152, v154, v161, v181,
        v196, v197, v200, v205, v211, v218, v228, v229, v236, v251, v257, v299, v313, v333, v355, v428,
        v436, v450, v451, v466, v469, v489, v599, v601, v610, v611, v619, v620, v623, v696, v697, v700,
        v722, v723, v726;
    void *v24, *v61, *v82, *v130, *v134, *v165, *v217, *v268, *v272, *v295, *v334, *v360, *v399, *v468,
        *v572, *v647, *v648, *v649, *v650, *v651;
    struct s_1401f7500_42 *v25;
    struct s_1401f7500_44 *v32;
    struct s_1401f7500_43 *v33;
    struct s_1401f7500_36 *v36, *v41;
    struct s_1401f7500_37 *v38;
    struct s_1401f7500_38 *v40, *v598;
    struct s_1401f7500_39 *v43;
    struct s_1401f7500_45 *v45, *v193;
    struct s_1401f7500_46 *v46;
    int8_t v50;
    struct s_1401f7500_47 *v58;
    struct s_1401f7500_48 *v72;
    struct s_1401f7500_49 *v79, *v117, *v118, *v297;
    uint128_t v87, v89, v127, v163, v164, v166, v167, v168, v169, v170, v172, v174, v175, v184, v239,
        v243, v248, v262, v263, v264, v269, v270, v271, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v293, v296, v298, v304, v305, v306, v307, v308, v310, v312, v316, v317, v318,
        v319, v321, v322, v337, v338, v339, v340, v341, v342, v363, v364, v365, v368, v370, v373, v375,
        v376, v377, v378, v379, v380, v381, v382, v383, v400, v402, v403, v404, v405, v406, v407, v408,
        v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v443,
        v444, v445, v446, v454, v476, v477, v478, v479, v480, v481, v484, v485, v486, v487, v488, v492,
        v496, v497, v498, v499, v500, v501, v502, v503, v508, v509, v510, v513, v514, v515, v518, v519,
        v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535,
        v539, v541, v546, v547, v548, v549, v550, v552, v554, v555, v556, v557, v558, v559, v560, v561,
        v562, v563, v564, v565, v566, v567, v571, v573, v574, v575, v577, v583, v588, v589, v590, v591,
        v592, v593, v594, v595, v596, v597, v621, v628, v629, v636, v637, v638, v641, v642, v645, v646,
        v653, v654, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v666, v673, v674, v675,
        v676, v677, v679, v718;
    struct s_1401f7500_50 *v91;
    struct s_1401f7500_51 *v96;
    struct s_1401f7500_53 *v99;
    uint16_t v100, v108, v114, v241, v505, v516, v580, v586, v587, v608, v702;
    struct s_1401f7500_54 *v101;
    struct s_1401f7500_55 *v106;
    struct s_1401f7500_57 *v107, *v109;
    struct s_1401f7500_58 *v110;
    struct s_1401f7500_60 *v113, *v115;
    struct s_1401f7500_61 *v116;
    struct s_1401f7500_62 *v121;
    struct s_142ca8830_0 *v123;
    struct s_142ca8830_3 *v129;
    struct s_1401f7500_68 *v133;
    struct s_1401f7500_70 *v135, *v151;
    int64_t v143, v145, v147, v148, v149;
    struct s_1401f7500_73 *v153;
    struct s_1401f7500_75 *v156;
    float v171, v176, v177, v178, v183, v186, v274, v291, v292, v294, v303, v343, v344, v345, v371, v374,
        v384, v410, v434, v448, v475, v482, v538, v630, v634, v665, v667, v668, v669, v670, v671, v672,
        v683, v684, v716;
    struct s_1401f7500_76 *v179;
    struct s_1401f7500_81 *v191;
    struct s_1401f7500_65 *v198;
    struct s_1407e3090_0 *v201;
    struct s_1401f7500_66 *v202;
    struct s_1401f7500_84 *v212;
    struct s_1401f7500_83 *v213;
    struct s_1401f7500_86 *v215, *v221, *v222;
    struct s_1401f7500_87 *v219, *v223;
    struct s_1401f7500_88 *v225;
    struct s_1401f7500_89 *v231;
    struct s_1401f7500_91 *v240;
    int16_t v242, v699, v705;
    struct s_1401f7500_92 *v249, *v273;
    struct s_1401f7500_94 *v252;
    struct s_1401f7500_95 *v253;
    struct s_1401f7500_96 *v255;
    struct s_1401f7500_102 *v258;
    struct s_1401f7500_106 *v261;
    struct class_1462e6510 *v279;
    struct s_1401f7500_117 *v302;
    struct s_1401f7500_164 *v314;
    struct s_140c96df0_0 *v325;
    struct s_1401f7500_177 *v328;
    struct s_1401f7500_178 *v332;
    struct s_1453d8250_0 *v347;
    struct s_1401f7500_100 *v351;
    struct s_1401f7500_101 *v357;
    struct s_1401f7500_119 *v359;
    struct s_1401f7500_127 *v391;
    struct s_1401f7500_130 *v395;
    struct s_1401f7500_132 *v396;
    struct s_1401f7500_133 *v409;
    struct s_1401f7500_137 *v449;
    struct s_1401f7500_142 *v457;
    struct s_1401f7500_140 *v458;
    struct s_1401f7500_154 *v459;
    struct s_1401f7500_156 *v462;
    struct s_14203a720_0 *v463;
    struct s_1401f7500_145 *v493;
    struct s_1401f7500_147 *v494;
    struct s_1401f7500_148 *v504;
    struct s_1401f7500_149 *v511;
    struct s_1401f7500_151 *v512;
    struct s_1403992b0_1 *v540;
    struct s_1401f7500_158 *v551, *v690;
    struct s_1401f7500_160 *v553;
    struct s_1401f7500_153 *v569;
    struct s_1401f7500_166 *v578;
    struct s_1401f7500_168 *v579;
    struct s_1401f7500_169 *v584;
    struct s_1401f7500_171 *v585;
    struct s_1401f7500_152 *v600;
    struct s_1401f7500_90 *v605;
    struct s_1401f7500_184 *v616;
    struct s_1401f7500_186 *v617;
    struct s_1401f7500_187 *v631;
    struct s_1401f7500_188 *v640;
    struct s_1401f7500_189 *v643;
    struct s_1401f7500_191 *v685;
    struct s_1401f7500_192 *v689;
    struct s_1401f7500_193 *v693;
    struct s_1401f7500_194 *v698;
    struct s_1401f7500_196 *v701;
    struct s_1401f7500_197 *v704;
    struct s_1401f7500_198 *v708;
    struct s_1401f7500_200 *v721;
    struct s_1401f7500_202 *v727;
    struct s_1401f7500_201 *v728;
    uint64_t local_430;
    uint32_t local_428;
    uint8_t local_423;
    uint8_t local_422[2];
    uint64_t local_420;
    uint8_t local_411;
    uint64_t local_410;
    uint8_t local_402;
    uint8_t local_401;
    uint64_t local_400;
    uint8_t local_3f8[8];
    uint16_t local_3ec;
    uint8_t local_3ea;
    uint8_t local_3e9[15];
    uint8_t local_3da;
    uint8_t local_3d9[81];
    uint8_t local_388[48];
    uint8_t local_358[136];
    uint8_t local_2d0[8];
    uint8_t local_2c8[80];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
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
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((struct class_146535450 *)((struct class_146535450 *)this))->vf26(a2);
    sub_145464ab0(a2);
    a2->f0x8_32 = 0;
    v2 = a2->f0xc_32;
    v3 = v2 == 0;
    if (v2 < 1) {
        if (v3) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    } else {
        v5 = (struct s_1401f7500_33 *)a2->f0x30_64;
        v6 = (struct s_1401f7500_34 *)sub_145165400();
        a2->f0x38_64 = v5->f0x70_16 * v6->f0x14_32 + v6->f0x8_64;
    }
    v7 = (int32_t)a2->f0x4_32;
    v8 = (int32_t)a2->f0x0_32;
    *(uint8_t *)&local_3e9[1] = v1;
    v9 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)(((char *)((void *)a2)) + (v7 << 3) + 32)));
    v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + (v8 << 3) + 32)));
    v11 = (struct s_1418d1980_1 *)v9->f0x48_64;
    v12 = (v9->f0x154_8 & 1) != 0 ? v11 : NULL;
    local_430 = (uint64_t)v12;
    v13 = sub_1418d1980(((struct s_1401f7500_45 *)(this)), v12, 0);
    *(uint8_t *)local_3e9 = 0;
    *(uint8_t *)&local_3e9[14] = v13;
    v14 = this->f0x8_64;
    v15 = v14 & 0xfffffffffffffff0;
    v16 = *(uint32_u *)(v15 + 156);
    v17 = (struct s_142d7e370_0 *)sub_1450f21c0(v16);
    if ((uint64_t)v10 != this->f0x860_64) {
        if ((uint8_t)sub_1451edfd0(v10) != 0) {
            v4 = sub_142d7e370(v17, a2);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v18 = (struct s_1401f7500_40 *)sub_144eda700(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v18 == NULL || v18->f0x608_64 != (uint64_t)v10) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        sub_145464ab0(a2);
        v19 = (struct s_1401f7500_33 *)a2->f0x30_64;
        if (v19 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v20 = (struct s_1401f7500_41 *)local_430;
        v21 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[14];
        v22 = (int32_t)a2->f0xc_32 > 0;
        v23 = v16;
        for (;;) {
            a2->f0x8_32 = 0;
            if ((v22 & 1) != 0) {
                v24 = ((char *)((void *)v19)) + 112;
                for (;;) {
                    v25 = (struct s_1401f7500_42 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)v24 * v25->f0x14_32 + v25->f0x8_64;
                    if ((v18->f0x11_8 & 4) != 0) {
                        v26 = a2->f0x30_64 + 140;
                        *(uint16_u *)v26 = *(uint16_u *)v26 | 0x400;
                        v27 = (struct s_1401f7500_33 *)a2->f0x38_64;
                        *(uint8_t *)(((char *)((void *)v27)) + (int32_t)a2->f0x0_32 + 252) = 8;
                    } else {
                        v27 = (struct s_1401f7500_33 *)a2->f0x38_64;
                    }
                    v27->f0x2c_32 = 0;
                    if (v20 != NULL && v20->f0x30_8 == 2) {
                        if ((uint8_t)sub_143c9dec0(((struct s_1401f7500_45 *)(this)), ((struct s_1400016d0_33 *)(v20)), a2, v21, ((uint64_t)(local_3e9)), 0) != 0) {
                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                            a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(xmm6, xmm6));
                            a2->f0x38_64 = 0;
                        }
                    }
                    v28 = (int64_t)(int32_t)a2->f0x8_32 + 1;
                    a2->f0x8_32 = v28;
                    v19 = (struct s_1401f7500_33 *)a2->f0x30_64;
                    if ((int32_t)v28 >= (int32_t)a2->f0xc_32) break;
                    v24 = ((char *)((void *)v19)) + (v28 << 1) + 112;
                }
                if (v19 == NULL) {
                    v4 = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v19 = (struct s_1401f7500_33 *)v19->f0x20_64;
            a2->f0x30_64 = (uint64_t)v19;
            if (v19 == NULL) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            a2->f0x8_32 = 0;
            v29 = v19->f0x8b_8;
            a2->f0xc_32 = v29;
            if (v29 == 0) {
                v19 = (struct s_1401f7500_33 *)v19->f0x20_64;
                if ((a2->f0x10_8 & 1) == 0) {
                    for (;;) {
                        if (v19 == NULL) goto L_1401f7afc;
                        v30 = v19->f0x8b_8;
                        v23 = v30;
                        if (v30 != 0) break;
                        v19 = (struct s_1401f7500_33 *)v19->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v19 == NULL) goto L_1401f7afc;
                        v31 = v19->f0x8b_8;
                        v23 = v31;
                        if (v31 != 0 && v19->f0x4c_8 != 1) break;
                        v19 = (struct s_1401f7500_33 *)v19->f0x20_64;
                    }
                }
                v32 = (struct s_1401f7500_44 *)sub_145165400();
                a2->f0x38_64 = v19->f0x70_16 * v32->f0x14_32 + v32->f0x8_64;
                a2->f0xc_32 = v23;
                a2->f0x30_64 = (uint64_t)v19;
                v22 = 1;
            } else {
                v33 = (struct s_1401f7500_43 *)sub_145165400();
                a2->f0x38_64 = v19->f0x70_16 * v33->f0x14_32 + v33->f0x8_64;
                v22 = 1;
            }
        }
    }
    v34 = this->f0x226_8 & 0x10;
    local_420 = v15;
    *(ptr_u *)&local_2c8[56] = v11;
    local_410 = (uint64_t)v9;
    *(ptr_u *)&local_388[32] = v10;
    local_400 = (uint64_t)this;
    if (v34 != 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    *(ptr_u *)&local_388[24] = v17;
    v35 = sub_144fa1860(v16);
    v36 = (struct s_1401f7500_36 *)sub_144d9f7c0(v16);
    v37 = sub_144da10f0(v16);
    v38 = (struct s_1401f7500_37 *)local_420;
    *(uint64_u *)&local_3d9[57] = v37;
    v39 = sub_144fe4680(v38);
    v40 = (struct s_1401f7500_38 *)local_410;
    if (v39 == 0) {
        v41 = (struct s_1401f7500_36 *)(uint64_t)v16;
    } else {
        v42 = sub_143c9ee90(v14);
        v43 = (struct s_1401f7500_39 *)local_400;
        if ((uint8_t)v42 != 0) {
            sub_143c9ef20(((struct class_14653e240 *)(v43)), v38, ((struct s_1400643a0_34 *)(*(uint64_u *)&local_388[24])), v40, local_430, ((uint64_t)(a2)));
        }
        if ((v43->f0x234_8 & 4) != 0) {
            v41 = v36;
        } else {
            a2->f0x8_64 = 0;
            v44 = (struct s_1401f7500_33 *)a2->f0x18_64;
            a2->f0x30_64 = (uint64_t)v44;
            for (;;) {
                if (v44 == NULL) {
                    a2->f0x38_64 = 0;
                    v4 = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                sub_1413b6dc0(v44);
                v44 = (struct s_1401f7500_33 *)v44->f0x20_64;
            }
        }
    }
    local_401 = (uint8_t)sub_14158c3a0(v38);
    *(ptr_u *)&local_358[128] = v36;
    if (v36 == NULL) {
        *(uint32_u *)&local_3d9[69] = 0;
    } else {
        *(uint32_u *)&local_3d9[69] = (uint32_t)sub_144f14c70(v36->f0x14_32, 2);
    }
    v45 = (struct s_1401f7500_45 *)local_400;
    v46 = (struct s_1401f7500_46 *)local_430;
    v45->f0xb7a_8 = v45->f0xb7a_8 & 0x7f;
    v47 = *(uint8_t *)(v45->f0x928_64 + 12);
    v48 = ((uint64_t)v41 & 0xffffffffffffff00) | v47;
    v49 = sub_144e238f0(v38->f0x9c_32);
    local_411 = v49;
    local_423 = v47;
    if (v47 != 4) {
        *(uint32_u *)&local_388[16] = 0;
    } else if (v35 == 0) {
        *(uint32_u *)&local_388[16] = (v49 & 0xffffffffffffff00) | (v45->f0x224_8 >> 7);
    } else {
        v50 = *(uint8_t *)(v35 + 3672);
        v51 = (v49 & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_388[16] = v51;
        if (v50 >= 0 && (*(uint8_t *)(v35 + 3648) & 4) == 0) {
            *(uint32_u *)&local_388[16] = (v51 & 0xffffffffffffff00) | (v45->f0x224_8 >> 7);
        }
    }
    *(uint64_u *)local_358 = v45->f0x860_64;
    *(uint64_u *)&local_358[8] = 0xffffffff00000000;
    *(uint16_u *)&local_358[16] = 1;
    local_402 = (uint8_t)sub_140441670(v40, 0xffffffff00000000, ((struct s_140004330_32 *)(local_358)));
    *(uint64_u *)&local_3d9[9] = v35;
    v52 = v46 == NULL;
    if (v52 || v46->f0x30_8 != 4) {
        *(uint32_u *)&local_3d9[21] = 0;
    } else {
        *(uint32_u *)&local_3d9[21] = (__clobbered_rcx & 0xffffffffffffff00) | ((v46->f0xc2_16 == 12) | (v46->f0xc0_16 == 12));
    }
    v53 = v45->f0x220_32;
    v54 = v40->f0x155_8;
    *(uint32_u *)&local_388[20] = 0x7fffffff;
    *(uint64_u *)&local_3d9[73] = v54;
    if (!((v53 >> 17) & 1)) {
        v55 = v38->f0x9c_32;
        if ((uint8_t)sub_144e72530(v55) == 0) {
            *(uint32_u *)&local_388[20] = 2;
            v48 = v55;
        } else {
            v56 = sub_144ed25d0(v55);
            if (*(uint32_u *)&local_3d9[73] == 13) {
                *(uint32_u *)&local_388[20] = 2;
                v48 = v55;
            } else {
                *(uint32_u *)&local_388[20] = 1;
                if ((uint8_t)v56 == 0) {
                    v48 = v55;
                } else {
                    *(uint32_u *)&local_388[20] = 2;
                    v48 = v55;
                }
            }
        }
    }
    if (local_423 != 4 || (v45->f0x234_8 & 0x60) != 0) {
        v57 = 0;
    } else {
        v58 = ((struct s_1401f7500_47 *)(*(ptr_u *)&local_3d9[9]));
        if (v58 == NULL) {
            v59 = 0;
        } else {
            v59 = (v58->f0xe40_8 & 4) >> 2;
        }
        v57 = v59 ^ 1;
    }
    if ((v53 >> 17) & 1) {
        v60 = (v57 | ((v38->f0xed_8 & 1) == 0) | (*(uint32_u *)&local_3d9[73] != 9)) == 0;
    } else {
        v60 = v57 == 0;
    }
    v61 = *(ptr_u *)&local_3d9[9];
    if (v60) {
        if (((v61 == NULL) | (local_423 != 4)) != 0) {
            v62 = 0;
        } else {
            v62 = ((uint64_t)v53 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v61)) + 3632);
        }
        v63 = (v62 & 0xffffffffffffff00) | ((uint8_t)v62 ^ 1);
    } else {
        v63 = 0;
    }
    v64 = *(uint32_u *)&local_3d9[69];
    if (local_423 == 4) {
        if (v61 == NULL || (*(uint8_t *)(((char *)(v61)) + 3677) & 0x40) == 0) {
            v65 = v40->f0x156_8;
            if (v65 == 1) {
                v64 = (v64 & 0xffffffffffffff00) | 1;
            } else if (v65 != 2) {
                v64 = 0;
            } else {
                v48 = v63;
                __unknown("unlifted vcvtps2ph",   -1.0f);
                ((uint64_t (*)(FD_ANYARGS))sub_140038920)(v40, &local_f8, __noarg);
                v63 = v48;
                v64 = (v64 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) != 0);
            }
        } else {
            v64 = 0;
        }
    }
    if ((v45->f0x237_8 & 2) != 0) {
        v48 = (v48 & 0xffffffffffffff00) | 1;
        if (v40->f0x156_8 != 1 && (v40->f0x18_8 & 1) == 0) {
            v48 = (uint32_t)sub_140643970(v45->f0x8_64, (uint8_t)v45->f0x208_32);
        }
        v66 = sub_1400882c0(v38, v46, ((struct s_1400882c0_2 *)(*(uint64_u *)&local_388[32])), v40);
        if ((uint8_t)v48 == 0 || (uint8_t)v66 == 0) {
            a2->f0x8_64 = 0;
            v67 = (struct s_1401f7500_33 *)a2->f0x18_64;
            a2->f0x30_64 = (uint64_t)v67;
            for (;;) {
                if (v67 == NULL) {
                    a2->f0x38_64 = 0;
                    v4 = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                sub_1413b6dc0(v67);
                v67 = (struct s_1401f7500_33 *)v67->f0x20_64;
            }
        }
    }
    v68 = v45->f0x220_32;
    if ((v68 >> 19) & 1 && v40->f0x156_8 == 3) {
        a2->f0x8_64 = 0;
        v69 = (struct s_1401f7500_33 *)a2->f0x18_64;
        a2->f0x30_64 = (uint64_t)v69;
        for (;;) {
            if (v69 == NULL) {
                a2->f0x38_64 = 0;
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            sub_1413b6dc0(v69);
            v69 = (struct s_1401f7500_33 *)v69->f0x20_64;
        }
    }
    if ((v68 >> 20) & 1 && v40->f0x156_8 != 3) {
        a2->f0x8_64 = 0;
        v70 = (struct s_1401f7500_33 *)a2->f0x18_64;
        a2->f0x30_64 = (uint64_t)v70;
        for (;;) {
            if (v70 == NULL) {
                a2->f0x38_64 = 0;
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            sub_1413b6dc0(v70);
            v70 = (struct s_1401f7500_33 *)v70->f0x20_64;
        }
    }
    if (!v52 && (v45->f0x228_32 & 0x1000000) != 0) {
        if (v46->f0x30_8 == 3) {
            a2->f0x8_64 = 0;
            v71 = (struct s_1401f7500_33 *)a2->f0x18_64;
            a2->f0x30_64 = (uint64_t)v71;
            for (;;) {
                if (v71 == NULL) {
                    a2->f0x38_64 = 0;
                    v4 = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                sub_1413b6dc0(v71);
                v71 = (struct s_1401f7500_33 *)v71->f0x20_64;
            }
        }
    }
    v72 = (struct s_1401f7500_48 *)sub_144dd7540(v38->f0x9c_32);
    if (v72 == NULL) {
        *(uint64_u *)&local_358[96] = 0;
        v73 = 0;
    } else {
        v74 = v72->f0x10_32;
        v75 = v72->f0x898_64;
        *(uint64_u *)&local_358[96] = v75;
        if ((((uint8_t)v74 >> 5) & (v75 != 0)) != 0) {
            v73 = (v48 & 0xffffffffffffff00) | 1;
        } else {
            v73 = (v48 & 0xffffffffffffff00) | ((v72->f0x8e8_64 != 0) & (uint8_t)(v74 >> 11));
        }
    }
    local_3ea = (uint8_t)sub_1403313a0(v45, v40, 0);
    *(uint32_u *)&local_358[116] = v63;
    if (v52) {
        *(uint64_u *)&local_3d9[1] = 0;
    } else {
        *(uint64_u *)&local_3d9[1] = ((uint64_u)(sub_144f515e0(v46)));
    }
    v76 = sub_144dd11b0(v38->f0x9c_32);
    ((void (*)(FD_ANYARGS))sub_145464ab0)(a2,   &v77);
    v78 = (struct s_1401f7500_33 *)a2->f0x30_64;
    if (v78 == NULL) {
        v79 = (struct s_1401f7500_49 *)((v73 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[1]);
        v80 = 0;
    } else {
        v81 = local_423;
        v82 = *(ptr_u *)&local_3d9[1];
        v83 = *(uint64_u *)&local_3d9[73];
        v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)&local_3e9[11] = v76;
        *(uint32_u *)&local_3d9[17] = 0;
        v85 = v81 == 4;
        v86 = v46 != v82;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v87);
        *(uint64_u *)&local_2c8[32] = v84 + 2852;
        *(ptr_u *)&local_2c8[48] = ((char *)((void *)v45)) + 2528;
        v79 = (struct s_1401f7500_49 *)((v73 & 0xffffffffffffff00) | ((uint8_t)v73 & (*(uint64_u *)&local_358[96] != 0)));
        *(ptr_u *)&local_358[120] = v79;
        *(uint8_t *)&local_3d9[30] = (uint8_t)v76 | v86;
        v88 = local_401;
        *(uint32_u *)&local_358[112] = (v64 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v64 << 2) | 8);
        *(uint8_t *)&local_3d9[31] = ((v83 == 15) | ((v83 & 0xfffffffe) == 6)) & v85;
        *(uint8_t *)&local_3e9[13] = v88 ^ 1;
        *(uint8_t *)&local_3d9[32] = (v82 != NULL) & v86;
        *(uint64_u *)&local_2c8[24] = *(uint64_u *)&local_358[128] + 8144;
        *(uint32_u *)&local_358[108] = v83 & 0xfffffffb;
        *(uint128_t *)&local_2c8[64] = v87;
        v89 = v_eq32x4(xmm13, xmm13);
        for (;;) {
            v90 = a2->f0x0_32;
            *(uint16_u *)local_422 = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v90 << 3) + 32))), *(uint16_u *)(((char *)((void *)v78)) + ((uint64_t)(uint32_t)v90 << 1) + 40));
            v91 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
            if (v91 == NULL) {
                v92 = 0;
            } else {
                v93 = v91->f0x10_32;
                v92 = v93 + (v93 == 0);
            }
            v94 = a2->f0x4_32;
            v95 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v94 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v94 << 1) + 40));
            v96 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            if (v96 == NULL) {
                v97 = 0;
            } else {
                v98 = v96->f0x10_32;
                v97 = v98 + (v98 == 0);
            }
            *(uint64_u *)&local_3d9[33] = v40->f0xf8_64;
            if ((uint16_t)v95 != 0xfffe) {
                v99 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v40->f0x8_64 + 32)));
                if (v99->f0x10_8 == 6) {
                    if (v99->f0x88_64 != 0) {
                        v100 = (uint16_t)sub_1403dc2f0(v40, (uint16_t)v95);
                        if (v100 == 0xffff) {
                            *(uint64_u *)&local_3d9[33] = 0;
                        } else {
                            *(uint64_u *)&local_3d9[33] = *(uint64_u *)&local_3d9[33] & *(uint64_u *)(v99->f0x88_64 + ((uint32_t)v100 << 4));
                        }
                    }
                }
                v92 = v92;
            }
            v101 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            *(uint32_u *)local_3f8 = v92;
            *(uint32_u *)&local_3d9[49] = 0;
            v102 = v92 >> 16;
            *(uint64_u *)&local_358[88] = (uint16_t)v92;
            *(uint32_u *)&local_388[44] = v102;
            v103 = v101->f0x28_64 + ((uint32_t)(uint16_t)v92 << 4);
            if (*(uint16_u *)(v103 + 8) != (uint16_t)(v92 >> 16)) {
                v104 = 0;
                v105 = (struct s_1401f7500_33 *)(uint64_t)v102;
            } else {
                v106 = ((struct s_1401f7500_55 *)(*(ptr_u *)v103));
                if (v106 == NULL) {
                    v104 = 0;
                    v105 = (struct s_1401f7500_33 *)(uint64_t)v102;
                } else {
                    v107 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v106->f0x8_64 + 32)));
                    if (v107 == NULL) {
                        v104 = 0;
                        v105 = (struct s_1401f7500_33 *)(uint64_t)v102;
                    } else if (*(uint16_u *)local_422 == 0xfffe) {
                        v105 = (struct s_1401f7500_33 *)(uint64_t)v102;
                        v104 = v107->f0x18_32;
                    } else if (v107->f0x10_8 != 6) {
                        v105 = (struct s_1401f7500_33 *)(uint64_t)v102;
                        v104 = v107->f0x18_32;
                    } else {
                        v108 = (uint16_t)sub_1403dc2f0(v106, *(uint16_u *)local_422);
                        if (v108 == 0xffff || v108 >= v107->f0x9a_16) {
                            v104 = 0;
                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                        } else {
                            v109 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v107->f0x70_64 + ((uint64_t)v108 << 3))));
                            if (v109 == NULL) {
                                v104 = 0;
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                            } else {
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                v104 = v109->f0x18_32;
                            }
                        }
                    }
                }
            }
            v110 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            local_428 = v104;
            *(uint32_u *)&local_3d9[53] = v97;
            local_3ec = v95;
            v111 = v110->f0x28_64 + ((uint32_t)(uint16_t)v97 << 4);
            if (*(uint16_u *)(v111 + 8) != (uint16_t)(v97 >> 16)) {
                v79 = (struct s_1401f7500_49 *)(((uint64_t)v79 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[1]);
            } else {
                v79 = (struct s_1401f7500_49 *)(((uint64_t)v79 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[1]);
                v112 = ((struct s_1401936f0_33 *)(*(ptr_u *)v111));
                if (v112 != NULL) {
                    v113 = ((struct s_1401f7500_60 *)(*(ptr_u *)(v112->f0x8_64 + 32)));
                    if (v113 != NULL) {
                        if (local_3ec == 0xfffe) {
                            *(uint32_u *)&local_3d9[49] = v113->f0x18_32;
                        } else if (v113->f0x10_8 != 6) {
                            *(uint32_u *)&local_3d9[49] = v113->f0x18_32;
                        } else {
                            v114 = (uint16_t)sub_1403dc2f0(v112, local_3ec);
                            if (v114 == 0xffff) {
                                v104 = local_428;
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                            } else {
                                v104 = local_428;
                                if (v114 >= v113->f0x9a_16) {
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                } else {
                                    v115 = ((struct s_1401f7500_60 *)(*(ptr_u *)(v113->f0x70_64 + ((uint64_t)v114 << 3))));
                                    if (v115 == NULL) {
                                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    } else {
                                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                        *(uint32_u *)&local_3d9[49] = v115->f0x18_32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (*(uint32_u *)&local_3d9[73] != 1) {
                v116 = (struct s_1401f7500_61 *)local_420;
                v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v79;
                if (local_423 != 4) {
                    v118 = v79;
                } else {
                    v119 = v116->f0x9c_32;
                    v120 = sub_144ed25d0(v119);
                    v104 = local_428;
                    if ((uint8_t)v120 == 0 || (*(uint64_u *)&local_3d9[33] & 0x400000008) == 0) {
                        v118 = (struct s_1401f7500_49 *)(uint64_t)v119;
                    } else {
                        v121 = (struct s_1401f7500_62 *)sub_144f03110(v119);
                        v122 = local_428;
                        v123 = (struct s_142ca8830_0 *)v121->f0x20_64;
                        if (v123 == NULL) {
                            v104 = v122;
                            v118 = (struct s_1401f7500_49 *)(uint64_t)v119;
                        } else {
                            v124 = 1;
                            if (v122 != 0x9373b76c && v122 != 0x966d1185 && v122 != 0xf1c165db) {
                                v124 = 0;
                            }
                            v125 = (struct s_1401f7500_33 *)a2->f0x38_64;
                            v126 = a2->f0x4_32;
                            v127 = *(uint128_t *)&v125->f0x40_8;
                            if (v126 != 0) {
                                v127 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v128 = *(uint16_u *)(((char *)((void *)v125)) + ((int64_t)v126 << 3) + 192);
                            local_108 = v127;
                            v129 = (struct s_142ca8830_3 *)local_430;
                            local_118 = *(uint128_t *)(((char *)((void *)v125)) + ((int64_t)v126 << 4));
                            sub_142ca8830(v123, ((struct s_1400044d0_16 *)(&local_118)), &local_108, v129, v128, v124);
                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                            v104 = local_428;
                            v118 = (struct s_1401f7500_49 *)(uint64_t)v119;
                        }
                    }
                }
                if ((*(uint32_u *)&local_3d9[33] >> 19) & 1) {
                    v130 = (void *)v40->f0x0_64;
                    *(uint8_t *)&local_3e9[1] = (uint8_t)(uint64_t)v79;
                    v131 = VTCALL(v130, 22)(v40);
                    v132 = *(uint64_u *)&local_388[32];
                    if ((uint8_t)v131 != 0) {
                        v133 = ((struct s_14002cd70_41 *)(*(ptr_u *)(local_410 + 424)));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint8_t *)*(uint64_u *)&local_2c8[32] != 1) {
                            v134 = (void *)v133->f0x40_64;
                            if (v134 == NULL) goto L_b224;
                            v135 = ((struct s_140007340_32 *)(*(ptr_u *)v134));
                            if (v135 == NULL) goto L_b224;
                            if (v135->f0x18_8 != 1) goto L_b224;
                        } else {
                            sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_358)), ((uint64_t)(v133)));
                            v118 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_358[8]));
                            v136 = v118->f0x0_32;
                            for (;;) {
                            continue_b189:
                                v137 = v136;
                                if ((v136 & 0x1ff0000) == 0) {
                                    v138 = atomic_cas32((uint64_t)v118, v136, v136 + 1);
                                    v139 = v136 == v138;
                                    if (v136 == v138) break;
                                    v136 = v139 ? v137 : (uint64_t)v138;
                                } else {
                                    v140 = atomic_cas32((uint64_t)v118, v136, v136 + 256);
                                    v141 = v136 == v140;
                                    if (v136 != v140) {
                                        v136 = v141 ? v137 : (uint64_t)v140;
                                        continue;
                                    }
                                    v142 = ((uint32_t)v118->f0x8_64 >> 7) & 0xffffff;
                                    v143 = v118->f0x8_64;
                                    v144 = v142;
                                    while (v144 != 0) {
                                        if (v143 < 4294967296) {
                                            pause();
                                            v143 = v118->f0x8_64;
                                        } else {
                                            v145 = atomic_cas64((uint64_t)&v118->f0x8_64, (uint64_t)v143, (uint64_t)(v143 + -4294967296));
                                            v146 = v143 == v145;
                                            v147 = v146 ? v143 : v145;
                                            if (v143 == v147) {
                                                v136 = v137;
                                                goto continue_b189;
                                            }
                                            v143 = v147;
                                        }
                                        v144 = v144 - 1;
                                    }
                                    v148 = v118->f0x8_64;
                                    do {
                                        *(uint64_u *)local_388 = v148;
                                        for (; v148 <= 4294967295; v148 = *(uint64_u *)local_388) {
                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(((char *)((void *)v118)) + 8, 1, local_388, 0)   != 0) {
                                                v136 = v137;
                                                goto continue_b189;
                                            }
                                        }
                                        v149 = atomic_cas64((uint64_t)&v118->f0x8_64, (uint64_t)v148, (uint64_t)(v148 + -4294967296));
                                        v150 = v148 == v149;
                                        v148 = v150 ? v148 : v149;
                                    } while (*(uint64_u *)local_388 != (uint64_t)v148);
                                    v136 = v137;
                                }
                            }
                            v151 = ((struct s_140007340_32 *)(*(ptr_u *)v133->f0x40_64));
                            if (v151 == NULL) {
                                sub_140323580(v118);
                                sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_358)));
                                goto L_b224;
                            }
                            v152 = v151->f0x18_8;
                            sub_140323580(v118);
                            sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_358)));
                            if (v152 == 0) goto L_b224;
                        }
                        v153 = (struct s_1401f7500_73 *)local_410;
                        v154 = v153->f0x1a_8;
                        if ((((v154 & 0x10) >> 4) | (v153->f0x28_64 != 0) | (((v153->f0x1c_8 & 8) == 0) & (v154 >> 5))) != 0) {
                            goto L_b226;
                        L_b224:
                            if ((*(uint8_t *)(local_410 + 440) & 1) == 0) goto L_b226;
                        }
                        a2->f0x8_64 = 0;
                        sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                        a2->f0x38_64 = 0;
                    }
                L_b226:
                    a2->f0x8_32 = 0;
                    if ((int32_t)a2->f0xc_32 >= 1) {
                        v155 = (struct s_1401f7500_33 *)a2->f0x30_64;
                        v156 = (struct s_1401f7500_75 *)sub_145165400();
                        v157 = *(uint32_u *)&local_3d9[53];
                        v158 = *(uint32_u *)local_3f8 | ((uint64_t)*(uint16_u *)local_422 << 32);
                        v159 = local_3ec;
                        a2->f0x38_64 = v155->f0x70_16 * v156->f0x14_32 + v156->f0x8_64;
                        v160 = v158 | 0xffff000000000000;
                        v118 = (struct s_1401f7500_49 *)(v157 | (v159 << 32) | 0xffff000000000000);
                        v161 = 0;
                        for (;;) {
                            local_128 = 0;
                            v162 = (struct s_1401f7500_33 *)a2->f0x38_64;
                            v163 = *(uint128_t *)&v162->f0x40_8;
                            if (a2->f0x0_32 != 0) {
                                v163 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v164 = v162->f0xc_32;
                            v165 = (void *)local_410;
                            local_138 = v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v163);
                            VCALL(v165, 117)(v165, local_388, v118, v160, &local_138, v132, &local_128, 1, 0);
                            v166 = *(uint128_t *)local_388;
                            v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(0, v169) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v170 = 0;
                            } else {
                                v171 = as_f32(rsqrtss((uint32_t)v169));
                                v170 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v169)), 0, 32) & insert128(v169, as_u32(f32_fma(f32_fma(-0.5f, v171 * v171 * as_f32((uint32_t)v169), 0.5f), v171, v171) * as_f32((uint32_t)v169)), 0, 32);
                            }
                            sub_14129a0a0(((struct s_14129a0a0_0 *)(local_358)), a2, a2->f0x4_32, v170, local_420, 0, 1);
                            sub_144e40a00(((struct class_14653e240 *)(v45)), local_2c8);
                            v172 = *(uint128_t *)local_2c8;
                            v173 = *(uint64_u *)&local_358[72];
                            v174 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                            v176 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7)));
                            v177 = as_f32(rsqrtss(as_u32(v176)));
                            v178 = f32_fma(-0.5f, v177 * v177 * v176, 0.5f);
                            v179 = (struct s_1401f7500_76 *)sub_1408c1540(v173);
                            v180 = (struct s_1401f7500_33 *)v45->f0x928_64;
                            v181 = v180->f0xc_8;
                            if (v181 != 2 || v180->f0x110_8 == 1) {
                                v182 = (uint8_t)(v181 - 1) < 2;
                                v183 = *(float_u *)(g_146178700 + ((uint64_t)v182 << 2));
                                v184 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v182, (uint128_t)v182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)v179->f0x10_64, (uint128_t)v179->f0x18_64);
                                *(float_u *)&local_358[64] = (as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3)) - as_f32((uint32_t)v184)) * f32_min_x86(v183, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v176) & as_u32(f32_fma(v178, v177, v177) * v176))) / v183 + as_f32((uint32_t)v184);
                                if (*(uint32_u *)(sub_1408c1540(v173) + 40) == 1) {
                                    v185 = v45->f0x224_32;
                                    if (((uint8_t)v185 & 0x10) != 0) goto L_b243;
                                    v45->f0x224_32 = v185 | 0x10;
                                }
                                if (local_411 != 0) {
                                    if ((((*(uint32_u *)(sub_1408c1540(v173) + 40) != 0) | v161) & 1) == 0) {
                                        v186 = as_f32((uint32_t)sub_14167ac30(((struct s_1408c1130_0 *)(local_358)), __noarg, v184));
                                        v161 = 1;
                                        if (v186 > v45->f0xa38_f32) {
                                            if ((uint8_t)sub_143c9f780(((void *)(v45->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140a4a390_1 *)(local_358))) != 0) {
                                                v45->f0xa38_f32 = v186;
                                            }
                                        }
                                    }
                                }
                                sub_142067b90(((struct s_142067b90_0 *)(*(uint64_u *)&local_2c8[48])), ((struct s_142067b90_1 *)(local_358)));
                                sub_1408c1130(((struct s_1408c1130_0 *)(local_358)), (__clobbered_rdx & 0xffffffffffffff00) | 1, a2, 0);
                                sub_1400f6aa0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 112))), v45);
                            }
                        L_b243:
                            v187 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_358[8]));
                            if (v187 != NULL) {
                                sub_1452e2b10(((struct s_1400016d0_33 *)(v187)), *(uint16_u *)local_358);
                            }
                            v188 = a2->f0x8_32;
                            v189 = v188 + 1;
                            a2->f0x8_32 = v189;
                            if (v189 >= (int32_t)a2->f0xc_32) break;
                            v190 = (struct s_1401f7500_33 *)a2->f0x30_64;
                            v191 = (struct s_1401f7500_81 *)sub_145165400();
                            v132 = *(uint64_u *)&local_388[32];
                            a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v190)) + ((int64_t)v188 << 1) + 114) * v191->f0x14_32 + v191->f0x8_64;
                        }
                    }
                    v79 = (struct s_1401f7500_49 *)(((uint64_t)v118 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[1]);
                    v40 = (struct s_1401f7500_38 *)local_410;
                    goto L_b839;
                }
                if (local_423 == 4) {
                    if ((*(uint64_u *)&local_3d9[33] & 0x400000000) != 0) {
                        v192 = v116->f0x9c_32;
                        if ((uint8_t)sub_144ed25d0(v192) == 0) {
                            v104 = local_428;
                            v193 = v45;
                            v194 = __clobbered_r9;
                            v118 = (struct s_1401f7500_49 *)(uint64_t)v192;
                            goto L_b207;
                        }
                        v195 = sub_144ef6280(v192);
                        if ((*(uint8_t *)(v195 + 46) & 0x10) != 0) {
                            v196 = 1;
                        } else {
                            v196 = (*(uint8_t *)(v195 + 186) & 0x10) >> 4;
                        }
                        v104 = local_428;
                        if (local_430 == 0 || v196 == 0) {
                            v193 = v45;
                            v194 = __clobbered_r9;
                            v118 = (struct s_1401f7500_49 *)(uint64_t)v192;
                            goto L_b207;
                        }
                        v197 = *(uint8_t *)(local_430 + 48);
                        if (v197 == 2) {
                            v193 = v45;
                            v194 = __clobbered_r9;
                            v118 = (struct s_1401f7500_49 *)(uint64_t)v192;
                            goto L_b207;
                        }
                        if (*(uint64_u *)&local_3d9[9] != 0 && *(uint64_u *)&local_3d9[33] == 0x400000000 && ((uint32_t)*(uint64_u *)(*(uint64_u *)&local_3d9[9] + 3648) & 0x10) != 0) goto L_b271;
                        v198 = ((struct s_1401f7500_65 *)(*(ptr_u *)&g_14a9b33c0));
                        v105 = ((struct s_1401936f0_33 *)(*(ptr_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192)));
                        v199 = (uint16_t)(uint64_t)v105;
                        if (v199 == v198->f0x188_64 || v199 == v198->f0x190_64 || v199 == v198->f0x198_64) {
                            v200 = v116->f0x30_8;
                            v201 = (struct s_1407e3090_0 *)sub_1453df200(v200);
                            if (v201 != NULL) {
                                v202 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v200 << 3))));
                                v203 = (uint32_t)(((uint64_t)v116 - v202->f0x0_64) / v202->f0x8_32) & 0x1ffff;
                                v204 = *(uint32_u *)(v202->f0x28_64 + ((uint64_t)v203 << 2));
                                *(ptr_u *)local_358 = local_388;
                                *(ptr_u *)&local_358[8] = (void *)sub_14244aa20;
                                *(ptr_u *)&local_358[16] = (void *)sub_140ac0700;
                                *(ptr_u *)&local_358[24] = (void *)sub_140004380;
                                *(uint32_u *)&local_388[4] = (((uint32_t)v200 & 0x1f) << 17) | v203 | ((v204 << 5) & 0xffc00000);
                                *(uint32_u *)&local_388[8] = 0;
                                sub_1407e3090(v201, v116, 0xe61709e7, local_358);
                            }
                            if (*(uint64_u *)&local_3d9[33] == 0x400000000) goto L_b271;
                            v104 = local_428;
                            v205 = 0;
                            v193 = v45;
                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                            v194 = __clobbered_r9;
                        } else if (*(uint64_u *)&local_3d9[33] != 0x400000000) {
                            v205 = 0;
                            v193 = v45;
                            v194 = 0x400000000;
                        } else {
                            if (v199 == v198->f0x310_64) {
                                v79 = v117;
                                goto L_b153;
                            }
                            v205 = 1;
                            if (v197 != 4) {
                                v104 = local_428;
                                v193 = (struct s_1401f7500_45 *)local_400;
                                v116 = (struct s_1401f7500_61 *)local_420;
                                v194 = 0x400000000;
                                v40 = (struct s_1401f7500_38 *)local_410;
                                v89 = v_eq32x4(v89, v89);
                            } else {
                                v40 = (struct s_1401f7500_38 *)local_410;
                                v116 = (struct s_1401f7500_61 *)local_420;
                                v193 = (struct s_1401f7500_45 *)local_400;
                                v104 = local_428;
                                v89 = v_eq32x4(v89, v89);
                                v105 = (struct s_1401f7500_33 *)((uint64_t)v105 & 0x1000000000000);
                                if (v105 == NULL) {
                                    v79 = v117;
                                    v45 = v193;
                                    goto L_b153;
                                }
                                v194 = 0x400000000;
                            }
                        }
                        if (v104 < -1504962121) {
                            if (v104 != -1821132948 && v104 != -1771236987) {
                                v118 = v117;
                                goto L_b268;
                            }
                        } else {
                            if (v104 == -1504962121) {
                                v118 = v117;
                                goto L_b209;
                            }
                            if (v104 == 848697264) {
                                v118 = v117;
                                goto L_b272;
                            }
                            if (v104 != -238983717) {
                                v118 = v117;
                                goto L_b268;
                            }
                        }
                        v206 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192);
                        v105 = ((struct s_1401936f0_33 *)(*(ptr_u *)&g_14a9b33c0));
                        if (v206 == v105->f0x308_64 || (v205 != 0 && (v206 == v105->f0x188_64 || v206 == v105->f0x190_64 || v206 == v105->f0x198_64))) {
                            v45 = v193;
                            goto L_b271;
                        }
                        if (v206 != v105->f0x2d8_64) {
                            v118 = v117;
                            goto L_b207;
                        }
                        v45 = v193;
                        goto L_b271;
                    }
                }
                if (local_423 == 4) {
                    v193 = v45;
                    v194 = __clobbered_r9;
                L_b207:
                    if (v104 == 848697264) goto L_b272;
                    if (v104 == -1504962121) {
                    L_b209:
                        if (*(uint64_u *)&local_3d9[9] == 0 || *(int8_t *)(*(uint64_u *)&local_3d9[9] + 3672) > -1 || (*(uint8_t *)(*(uint64_u *)&local_3d9[9] + 3648) & 4) == 0 || (int8_t)v193->f0x224_8 < 0) goto L_b272;
                        if ((v193->f0x234_8 & 0x10) != 0) {
                            v45 = v193;
                            goto L_b271;
                        }
                        goto L_b272;
                    }
                L_b268:
                    v207 = sub_144ed25d0(v116->f0x9c_32);
                    if (*(uint32_u *)&local_3d9[73] != 13 || (uint8_t)v207 == 0 || v40->f0x156_8 != 1) goto L_b272;
                    v45 = v193;
                L_b271:
                    a2->f0x8_64 = 0;
                    sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                    a2->f0x38_64 = 0;
                    v79 = v117;
                    goto L_b839;
                }
                v193 = v45;
                v194 = __clobbered_r9;
            L_b272:
                if ((v193->f0xb79_8 & 8) != 0) {
                    v208 = ((uint64_t)(sub_1450021b0(v193->f0x688_64)));
                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                } else {
                    v208 = 0;
                }
                if (local_430 == v208) {
                    v209 = *(uint32_u *)&local_3d9[53];
                    v210 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v209 << 4);
                    if (*(uint16_u *)(v210 + 8) != (uint16_t)(v97 >> 16)) {
                        v211 = 255;
                        v212 = NULL;
                    } else {
                        v213 = ((struct s_1401f7500_83 *)(*(ptr_u *)v210));
                        if (v213 == NULL) {
                            v211 = 255;
                            v212 = NULL;
                        } else {
                            v212 = (struct s_1401f7500_84 *)v213->f0x20_64;
                            if (v212 == NULL) {
                                v211 = 255;
                                v212 = NULL;
                            } else if ((v212->f0x26e_8 & 2) == 0) {
                                v211 = 255;
                                v212 = NULL;
                            } else {
                                v214 = sub_145022fb0(((struct class_14667ad00 *)(v212)), v209 | ((uint64_t)local_3ec << 32) | 0xffff000000000000);
                                v211 = v214;
                                if ((uint8_t)v214 != 255) {
                                    v194 = __clobbered_r9;
                                } else {
                                    v194 = __clobbered_r9;
                                    v211 = 255;
                                    v212 = NULL;
                                }
                            }
                        }
                    }
                    v105 = (struct s_1401f7500_33 *)v193->f0x688_64;
                    v215 = ((struct s_1401f7500_86 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                    v216 = (uint32_t)(uint16_t)(uint64_t)v105 << 4;
                    v217 = ((char *)((void *)v215)) + v216;
                    if (*(uint16_u *)(((char *)(v217)) + 8) != (uint16_t)((uint64_t)v105 >> 16)) {
                        v218 = 255;
                        v219 = NULL;
                        v220 = (v216 & 0xffffffffffffff00) | (((void *)v212 == v219) & (v211 == v218));
                        v116 = (struct s_1401f7500_61 *)local_420;
                    } else {
                        v221 = ((struct s_1401f7500_86 *)(*(ptr_u *)v217));
                        if (v221 == NULL) {
                            v222 = (struct s_1401f7500_86 *)(((uint64_t)v221 & 0xffffffffffffff00) | 255);
                            v223 = NULL;
                        } else {
                            v223 = (struct s_1401f7500_87 *)v221->f0x20_64;
                            if (v223 == NULL) {
                                v222 = (struct s_1401f7500_86 *)(((uint64_t)v221 & 0xffffffffffffff00) | 255);
                                v223 = NULL;
                            } else if ((v223->f0x26e_8 & 2) == 0) {
                                v222 = (struct s_1401f7500_86 *)(((uint64_t)v221 & 0xffffffffffffff00) | 255);
                                v223 = NULL;
                            } else {
                                v222 = (struct s_1401f7500_86 *)sub_145022fb0(((struct class_14667ad00 *)(v223)), ((uint64_t)(v105)));
                                if ((uint8_t)(uint64_t)v222 != 255) {
                                    v216 = __clobbered_rcx;
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                } else {
                                    v216 = __clobbered_rcx;
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                    v222 = (struct s_1401f7500_86 *)(((uint64_t)v222 & 0xffffffffffffff00) | 255);
                                    v223 = NULL;
                                }
                            }
                        }
                        v220 = (v216 & 0xffffffffffffff00) | (((void *)v212 == v223) & (v211 == (uint8_t)(uint64_t)v222));
                        v116 = (struct s_1401f7500_61 *)local_420;
                    }
                } else {
                    v220 = 0;
                }
                v224 = local_430;
                v225 = ((struct s_1401f7500_88 *)(*(ptr_u *)&local_3d9[9]));
                *(uint32_u *)&local_3d9[45] = v220;
                *(uint32_u *)&local_388[40] = 0;
                *(uint8_t *)local_3d9 = 0;
                local_3da = 0;
                if (v224 == 0) {
                    v226 = v220;
                } else {
                    v45 = (struct s_1401f7500_45 *)local_430;
                    v227 = sub_14171fe20(v193, ((struct s_1400016d0_33 *)(v45)), v40, *(uint32_u *)&local_3d9[53] | ((uint64_t)local_3ec << 32) | 0xffff000000000000, ((uint64_t)(local_3d9)), ((uint64_t)(&local_3da)));
                    v226 = ((uint64_t)(uint32_t)v227 & 0xffffffffffffff00) | ((uint8_t)v227 | *(uint8_t *)&local_3d9[45]);
                    v228 = v45->f0x30_8;
                    *(uint32_u *)&local_388[40] = v227;
                    if (v228 != 3) {
                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                        v194 = __clobbered_r9;
                    } else if (((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)local_430))->vf31())) != (uint64_t)v40) {
                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                        v194 = __clobbered_r9;
                    } else if ((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(local_430)), ((void *)(__noarg)), __noarg, __noarg) == 0) {
                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                        v194 = __clobbered_r9;
                    } else {
                        if ((uint8_t)sub_142d81c40(((struct s_142d7e370_36 *)(*(uint64_u *)&local_388[24])), a2) != 0) {
                            v79 = v117;
                            v45 = v193;
                            goto L_b153;
                        }
                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                        v194 = __clobbered_r9;
                    }
                }
                a2->f0x8_32 = 0;
                if ((int32_t)a2->f0xc_32 >= 1) {
                    v229 = ((uint8_t)v226 ^ 1) & local_402;
                    v230 = (struct s_1401f7500_33 *)a2->f0x30_64;
                    v231 = (struct s_1401f7500_89 *)sub_145165400();
                    v232 = v230->f0x70_16 * v231->f0x14_32;
                    v233 = *(uint32_u *)&local_3d9[53];
                    v234 = *(uint32_u *)local_3f8;
                    *(uint8_t *)&local_3e9[12] = v229;
                    v235 = v233 | ((uint64_t)local_3ec << 32);
                    v236 = (uint8_t)*(uint32_u *)&local_3d9[21] | v229;
                    a2->f0x38_64 = v232 + v231->f0x8_64;
                    *(uint8_t *)&local_3d9[27] = v236;
                    v237 = *(uint16_u *)local_422;
                    v226 = v235 | 0xffff000000000000;
                    *(uint64_u *)local_3f8 = v226;
                    v238 = local_428;
                    *(uint64_u *)&local_2c8[40] = v234 | (v237 << 32) | 0xffff000000000000;
                    *(uint8_t *)&local_3d9[28] = (v238 != 0x85437605) | v229;
                    *(uint8_t *)&local_3d9[29] = (v238 == 0xf86ffdee) | (v238 == 0x329617b0);
                    for (;;) {
                        if ((uint8_t)sub_143c9ff90(v193, v226) != 0) {
                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                            v239 = a2->f0x8_64;
                        } else {
                            if (*(int32_u *)(a2->f0x38_64 + 76) <= *(int32_u *)&local_388[20]) {
                                if ((uint32_t)*(uint64_u *)&local_3d9[73] - 11 < 6 || (uint32_t)*(uint64_u *)&local_3d9[73] - 2 <= 1) {
                                    v240 = (struct s_1401f7500_91 *)v40->f0x1a8_64;
                                    v241 = (uint16_t)sub_140193d70(((struct class_146208640 *)(v40)), v226, 1);
                                    if (v241 == 0xffff) {
                                        if (*(uint8_t *)&local_358[120] == 0) goto L_b313;
                                    } else if (*(uint8_t *)&local_358[120] == 0) {
                                        v242 = *(uint16_u *)(*(uint64_u *)(v40->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v241 * 5) << 4) + 72);
                                        if (v242 == -1) goto L_b313;
                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v240->f0x20_64 + (int64_t)v242 * 112 + 90),   &v243);
                                        if (!(1.0f > as_f32((uint32_t)v243))) goto L_b313;
                                        if (!(0.01f > as_f32((uint32_t)v243))) {
                                            v244 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                            *(uint32_u *)(((char *)((void *)v244)) + ((int64_t)(int32_t)(1 - a2->f0x0_32) << 2) + 48) = v243;
                                            v244->f0x40_8 = 1;
                                            goto L_b313;
                                        }
                                        v245 = a2->f0x4_32;
                                        v246 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                        v246->f0x40_8 = 1;
                                        *(uint32_u *)(((char *)((void *)v246)) + ((int64_t)v245 << 2) + 48) = 0;
                                        *(uint32_u *)(((char *)((void *)v246)) + ((int64_t)(1 - v245) << 2) + 48) = 0x3f800000;
                                        goto L_b313;
                                    }
                                    if ((uint8_t)sub_14208ee60(((struct s_14155a610_58 *)(*(uint64_u *)&local_358[96])), a2) != 0) {
                                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                        v194 = __clobbered_r9;
                                        goto L_b301;
                                    }
                                }
                            L_b313:
                                v247 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                v248 = *(uint128_t *)&v247->f0x40_8;
                                if (a2->f0x0_32 != 0) {
                                    v248 = v248 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                if (local_430 != 0) {
                                    v249 = (struct s_1401f7500_92 *)sub_144dd7540(v116->f0x9c_32);
                                    if (v249 != NULL && (v249->f0x11_8 & 8) != 0 && v249->f0x8e8_64 != 0) {
                                        sub_143ca01a0(__noarg, a2);
                                    }
                                    if (!(((uint32_t)28 >> (*(uint32_u *)(local_430 + 48) & 0x1f)) & 1)) goto L_b485;
                                    sub_1454f86a0(((struct s_140005030_32 *)(local_2d0)), v193->f0x20c_32, 0);
                                    sub_140073530(((struct class_14670d520 *)(local_388)), *(uint32_u *)local_2d0, *(uint32_u *)&local_2d0[4]);
                                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_388[8]) != 0) {
                                        v250 = ((uint64_t)(sub_1406dd790(((struct s_140014c20_0 *)(local_388)))));
                                        if (v250 == local_430) goto L_b596;
                                    }
                                    v251 = v193->f0x22a_8 & 0x10;
                                    *(ptr_u *)&local_3e9[1] = v249;
                                    if (v251 != 0) {
                                        v252 = (struct s_1401f7500_94 *)sub_14522c450(v116->f0x9c_32);
                                        if (v252 != NULL) {
                                            v249 = (struct s_1401f7500_92 *)v252->f0x10_64;
                                            if (v249 != NULL) {
                                                v253 = (struct s_1401f7500_95 *)VCALL(v249, 22)(v249);
                                                v254 = ((uint64_t)(sub_144fde790(v253->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v253->f0x4c_8)));
                                                if (local_430 == v254) goto L_b596;
                                                v255 = (struct s_1401f7500_96 *)VCALL(v249, 22)(v249);
                                                v256 = ((uint64_t)(sub_144fde790(v255->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v255->f0x4c_8)));
                                                if (*(uint64_u *)&local_3d9[1] == v256) goto L_b596;
                                            }
                                        }
                                    }
                                    v257 = *(uint8_t *)(local_430 + 48);
                                    if (v257 == 2) {
                                        v258 = ((struct s_1401f7500_47 *)(*(ptr_u *)&local_3d9[9]));
                                        if (v258 != NULL && (uint8_t)(*(uint8_t *)(local_430 + 250) - 12) <= 2 && (v258->f0xe40_8 & 8) != 0) {
                                            sub_14433ed30(v116);
                                        }
                                        v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                        if ((uint8_t)sub_143c9dec0(v193, ((struct s_1400016d0_33 *)(local_430)), a2, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[14], ((uint64_t)(local_3e9)), 0) != 0) {
                                            if (*(uint8_t *)(local_430 + 250) <= 6) {
                                                if ((v193->f0xb79_8 & 8) != 0) {
                                                    v259 = ((uint64_t)(sub_1450021b0(v193->f0x688_64)));
                                                    if (local_430 == v259) goto L_b367;
                                                }
                                                v260 = *(uint32_u *)(local_430 + 156);
                                                v261 = (struct s_1401f7500_106 *)sub_144eb3750(v260);
                                                if (v261 != NULL) {
                                                    if ((uint8_t)sub_144e238f0(v261->f0x9c_32) != 0) {
                                                        if (*(float_u *)(a2->f0x38_64 + 12) > 0.4f) {
                                                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v260))), local_358);
                                                            v262 = v_fsub32x4(*(uint128_t *)local_358, *(uint128_u *)(((char *)((void *)v193)) + 2080));
                                                            v263 = v_shuffle32x4(v_fmul32x4(v262, v262), 0, 0, 1, 2, 7);
                                                            v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
                                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7))) > 10.0f) {
                                                                if ((*(uint64_u *)(*(uint64_u *)&local_3d9[57] + 960) & 0x400000000) != 0) {
                                                                    v265 = *(uint32_u *)(*(uint64_u *)&local_3d9[57] + 952);
                                                                    if (v265 < 1) {
                                                                        v193 = (struct s_1401f7500_45 *)local_400;
                                                                        v89 = v_eq32x4(v89, v89);
                                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                                        v40 = (struct s_1401f7500_38 *)local_410;
                                                                    } else {
                                                                        v266 = 0;
                                                                        while ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_3d9[57] + (v266 << 2) + 850) << 16 != 0x220000) {
                                                                            v266 = v266 + 1;
                                                                            if ((uint64_t)v265 == v266) {
                                                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                                                v89 = v_eq32x4(v89, v89);
                                                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                                                goto L_b367;
                                                                            }
                                                                        }
                                                                        v267 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_3d9[57] + 1616))), 34);
                                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                                        v89 = v_eq32x4(v89, v89);
                                                                        if (v267 == 0) {
                                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                                        } else {
                                                                            v268 = (void *)local_430;
                                                                            VCALL(v268, 71)(v268, local_358);
                                                                            v269 = *(uint128_t *)(((char *)((void *)v116)) + 112);
                                                                            v270 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v269, v269, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                            v271 = v_fmuladd32x4(v_shuffle64x2(v270, v270, 1, 3), 0x4200000042000000, v269);
                                                                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_358, v271) & v_fcmp_ole32x4(v271, *(uint128_u *)&local_358[16])) & 7) != 0) {
                                                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                                                v89 = v_eq32x4(v89, v89);
                                                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                                            } else {
                                                                                sub_1446313e0(*(uint32_u *)(local_420 + 156), 100);
                                                                                sub_1413b7360(((struct class_14653e240 *)(local_400)), ((struct s_1400016d0_33 *)(local_430)), 2, 0);
                                                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                                                v89 = v_eq32x4(v89, v89);
                                                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    v193 = (struct s_1401f7500_45 *)local_400;
                                                                    v89 = v_eq32x4(v89, v89);
                                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L_b367:
                                            v272 = *(ptr_u *)(local_430 + 56);
                                            if (*(uint8_t *)(((char *)(v272)) + 342) != 2 || (*(uint8_t *)(((char *)(v272)) + 24) & 1) != 0) goto L_b370;
                                            sub_143ca01c0(v193, *(uint64_u *)&local_388[24], ((struct s_14193c5d0_34 *)(local_430)));
                                            goto L_b370;
                                        }
                                        v273 = (struct s_1401f7500_92 *)sub_14515d910(*(uint32_u *)(local_430 + 156));
                                        if (*(uint8_t *)local_3e9 == 0 && *(uint8_t *)(local_430 + 250) == 0) {
                                            v274 = *(float_u *)(local_430 + 104);
                                            if ((uint8_t)sub_144f1bda0(v274) != 0) {
                                                v249 = v273;
                                            } else if ((uint8_t)sub_144f1bdb0(*(uint32_u *)(local_430 + 72)) == 0 && v273 != NULL && v274 > 0.0f) {
                                                if ((uint8_t)sub_1454ba180(((struct s_140104bc0_38 *)(v273))) == 0) {
                                                    v249 = v273;
                                                } else {
                                                    v275 = sub_144e72540(*(uint32_u *)((v193->f0x8_64 & 0xfffffffffffffff0) + 156));
                                                    if (((uint8_t)v275 | local_411) != 0 || (*(uint8_t *)(*(uint64_u *)&local_3d9[57] + 966) & 4) == 0) {
                                                        v249 = v273;
                                                    } else {
                                                        v276 = *(uint32_u *)(*(uint64_u *)&local_3d9[57] + 952);
                                                        if (v276 < 1) {
                                                            v249 = v273;
                                                        } else {
                                                            v277 = 0;
                                                            for (;;) {
                                                                v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                                                if ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_3d9[57] + (v277 << 2) + 850) << 16 == 0x720000) break;
                                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                                v277 = v277 + 1;
                                                                v89 = v_eq32x4(v89, v89);
                                                                if ((uint64_t)v276 == v277) {
                                                                    v249 = v273;
                                                                    goto L_b376;
                                                                }
                                                            }
                                                            v278 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_3d9[57] + 1616))), 114);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v89 = v_eq32x4(v89, v89);
                                                            if (v278 == 0) {
                                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                                v249 = v273;
                                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                            } else {
                                                                sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v116->f0x9c_32))) + 8), 0x6686685c, local_2c8);
                                                                v279 = (struct class_1462e6510 *)local_430;
                                                                v280 = *(uint128_t *)local_2c8;
                                                                v281 = *(uint128_t *)(((char *)((void *)v279)) + 64);
                                                                v282 = *(uint128_t *)(((char *)((void *)v279)) + 112);
                                                                v283 = *(uint128_t *)(((char *)((void *)v279)) + 80);
                                                                v284 = *(uint128_t *)(((char *)((void *)v279)) + 96);
                                                                v285 = v_shuffle32x4(v283, 0, 0, 4, 1, 5);
                                                                v286 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v282, v282, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                v287 = v_fadd32x4(v280, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v286, v286, 1, 3)), 0x4200000042000000, v_fneg32x4(v282)));
                                                                v288 = v_shuffle32x4(v281, v284, 0, 4, 1, 5);
                                                                v289 = (uint32_t)v287;
                                                                v290 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v281, v284, 2, 6, 3, 7), v_shuffle32x4(v283, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v288, v285, 2, 6, 3, 7), v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v289, v289, 0, 0, 0, 0), v_shuffle32x4(v288, v285, 0, 4, 1, 5))));
                                                                class_1462e6510__vf70(v279, local_358);
                                                                v291 = *(float_u *)&local_358[8];
                                                                v292 = 0.5f + v291;
                                                                v293 = insert128(0x3f000000, as_u32(v292), 0, 32);
                                                                v294 = as_f32((uint32_t)v_shuffle64x2(v290, v290, 1, 2));
                                                                if (!(v292 >= v294)) {
                                                                    v193 = (struct s_1401f7500_45 *)local_400;
                                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                                    v249 = v273;
                                                                    v89 = v_eq32x4(v89, v89);
                                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                                } else if (!(v294 >= v291)) {
                                                                    v193 = (struct s_1401f7500_45 *)local_400;
                                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                                    v249 = v273;
                                                                    v89 = v_eq32x4(v89, v89);
                                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                                } else {
                                                                    v295 = (void *)local_430;
                                                                    VCALL(v295, 71)(v295, local_358, v293, v287);
                                                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v280, *(uint128_u *)&local_358[16]) & v_fcmp_ole32x4(*(uint128_t *)local_358, v280)) & 7) == 0) {
                                                                        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                                        v89 = v_eq32x4(v89, v89);
                                                                        v296 = a2->f0x8_64;
                                                                        v193 = (struct s_1401f7500_45 *)local_400;
                                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                                        v297 = v117;
                                                                        v40 = (struct s_1401f7500_38 *)local_410;
                                                                        goto L_b620;
                                                                    }
                                                                    v193 = (struct s_1401f7500_45 *)local_400;
                                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                                    v249 = v273;
                                                                    v89 = v_eq32x4(v89, v89);
                                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v249 = v273;
                                            }
                                        }
                                    L_b376:
                                        if ((int8_t)v193->f0x222_8 < 0) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            v298 = a2->f0x8_64;
                                            goto L_b480;
                                        }
                                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v116->f0x20_64 + 612)) == 0) {
                                            if ((uint8_t)sub_144ed25d0(v116->f0x9c_32) == 0) {
                                                v297 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                                goto L_b676;
                                            }
                                        }
                                        v299 = *(uint8_t *)(local_430 + 250);
                                        v300 = ((uint64_t)v249 & 0xffffffffffffff00) | v299;
                                        if (local_401 != 0) {
                                            v301 = *(uint32_u *)(local_430 + 156);
                                            if ((uint8_t)(v300 - 9) >= 3) {
                                                if ((uint8_t)sub_144dd09f0(v301) == 0) goto L_1401f987a;
                                            }
                                            if ((*(uint8_t *)(((char *)(sub_144db7a10(v301))) + 546) & 1) == 0) {
                                                v302 = (struct s_1401f7500_117 *)sub_144dd1230(v116->f0x9c_32);
                                                if (v302 == NULL) {
                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                    v297 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                                    goto L_b676;
                                                }
                                                v303 = v302->f0x44_f32;
                                                v297 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                                if (v303 != 1.0f) {
                                                    v304 = v_shuffle32x4(v248, v248, 2, 2, 6, 6);
                                                    if (((v_fcmp_uge32x4(v304, 0) | v_fcmp_uge32x4(u128(0xbf5db22dbf5db22d, 0xbf5db22dbf5db22d), v304)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                        v305 = v_shuffle32x4(v248, 0, 0, 1, 6, 3);
                                                        v306 = v_shuffle32x4(v_fmul32x4(v305, v305), 0, 0, 1, 2, 7);
                                                        v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                                                        v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                                                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v308) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                            v309 = (sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32) & 0xffffffffffffff00) | 1;
                                                            v89 = v_eq32x4(v89, v89);
                                                            v296 = a2->f0x8_64;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                            *(uint32_u *)&local_3d9[17] = v309;
                                                            goto L_b620;
                                                        }
                                                        v310 = rsqrtps(v308);
                                                        v311 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                        v248 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v310, v310), v308), u128(0x3f0000003f000000, 0x3f0000003f000000)), v310, v310), v305);
                                                        *(uint128_t *)local_358 = v248;
                                                        sub_140874dd0(v311, a2->f0x0_32, local_358);
                                                    }
                                                }
                                                v89 = v_eq32x4(v89, v89);
                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                goto L_b676;
                                            }
                                        }
                                    L_1401f987a:
                                        if ((uint8_t)(v299 - 7) > 1) {
                                            v297 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                        } else {
                                            v312 = v_shuffle32x4(v248, v248, 2, 2, 6, 6);
                                            v313 = *(uint32_u *)&local_3d9[45];
                                            v297 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                            if ((v_fcmp_uge32x4(0, v312) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                if (local_401 == 0) {
                                                    v314 = (struct s_1401f7500_164 *)local_430;
                                                    v315 = v314->f0x9c_32;
                                                    local_188 = *(uint128_t *)(((char *)((void *)v314)) + 112);
                                                    if ((uint8_t)sub_14205c150(&local_188, v315) == 0) {
                                                        v89 = v_eq32x4(v89, v89);
                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                        v193 = (struct s_1401f7500_45 *)local_400;
                                                        v40 = (struct s_1401f7500_38 *)local_410;
                                                        goto L_b676;
                                                    }
                                                }
                                                v316 = v_shuffle32x4(v248, 0, 0, 1, 6, 3);
                                                v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                                                v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                                                v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                                                if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v319) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                    v320 = sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                    v321 = a2->f0x8_64;
                                                    *(uint32_u *)&local_3d9[17] = (v320 & 0xffffffffffffff00) | 1;
                                                    v89 = v_eq32x4(v89, v89);
                                                    goto L_b709;
                                                }
                                                v322 = rsqrtps(v319);
                                                v323 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                v248 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v322, v322), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v322, v322), v316);
                                                *(uint128_t *)local_358 = v248;
                                                sub_140874dd0(v323, a2->f0x0_32, local_358);
                                                v89 = v_eq32x4(v89, v89);
                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                v40 = (struct s_1401f7500_38 *)local_410;
                                            } else if (((v313 ^ 1) | ((v_fcmp_uge32x4(v312, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) == 0) {
                                                if ((uint8_t)sub_145204f00(v116, 0, 0, 0, 0, 0) != 0) {
                                                    v324 = (sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32) & 0xffffffffffffff00) | 1;
                                                    v296 = a2->f0x8_64;
                                                    *(uint32_u *)&local_3d9[17] = v324;
                                                    goto L_b620;
                                                }
                                            }
                                        }
                                    L_b676:
                                        v325 = (struct s_140c96df0_0 *)sub_144f1bf10(*(uint32_u *)(local_430 + 156));
                                        v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v297;
                                        *(uint32_u *)&local_3d9[17] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                        if (v325 == NULL) {
                                            v326 = local_430;
                                            v327 = local_428;
                                        } else {
                                            v328 = (struct s_1401f7500_177 *)sub_140c96df0(v325, *(uint64_u *)local_3f8);
                                            if (v328 == NULL) {
                                                v326 = local_430;
                                                v327 = local_428;
                                            } else {
                                                v329 = v328->f0x58_32;
                                                v327 = local_428;
                                                if (((uint8_t)v329 & 0x40) != 0) {
                                                    v330 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                                    if (*(float_u *)(((char *)((void *)v330)) + ((int64_t)(int32_t)a2->f0x4_32 << 2) + 48) > 0.05f) {
                                                        v331 = a2->f0x0_32;
                                                        *(uint32_u *)(((char *)((void *)v330)) + ((int64_t)v331 << 2) + 48) = 0x3f800000;
                                                        *(uint32_u *)(((char *)((void *)v330)) + ((int64_t)(1 - v331) << 2) + 48) = 0x3d4ccccd;
                                                        v330->f0x40_8 = 1;
                                                    }
                                                    if (local_411 != 0) {
                                                        v328->f0x5b_8 = v328->f0x5b_8 | 1;
                                                    }
                                                } else if (!((v329 >> 17) & 1)) {
                                                    if (*(uint64_u *)&local_3e9[1] != 0) {
                                                        if ((uint8_t)sub_145234ca0(((struct s_1402ee3f0_37 *)(*(uint64_u *)&local_3e9[1])), 1) != 0) {
                                                            sub_1405d2e60(v328);
                                                            v326 = local_430;
                                                            v89 = v_eq32x4(v89, v89);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                            v327 = local_428;
                                                            goto L_b441;
                                                        }
                                                    }
                                                    if (v328->f0x18_32 != 1) {
                                                        v326 = local_430;
                                                        v89 = v_eq32x4(v89, v89);
                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                        v193 = (struct s_1401f7500_45 *)local_400;
                                                        v40 = (struct s_1401f7500_38 *)local_410;
                                                    } else {
                                                        v332 = (struct s_1401f7500_178 *)v328->f0x8_64;
                                                        v333 = v332->f0x18_8;
                                                        if ((v333 & 2) != 0) {
                                                            v326 = local_430;
                                                            v89 = v_eq32x4(v89, v89);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                        } else if (v332->f0x2c_32 != 2) {
                                                            v326 = local_430;
                                                            v89 = v_eq32x4(v89, v89);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                        } else if ((v333 & 4) != 0) {
                                                            v326 = local_430;
                                                            v89 = v_eq32x4(v89, v89);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                        } else if ((v329 & 0x400000) != 0) {
                                                            v326 = local_430;
                                                            v89 = v_eq32x4(v89, v89);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                        } else {
                                                            v334 = (void *)local_430;
                                                            VCALL(v334, 29)(v334, v332->f0x30_32, local_358);
                                                            v335 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                            v336 = a2->f0x0_32;
                                                            v337 = *(uint128_t *)&v335->f0x40_8;
                                                            if (v336 != 0) {
                                                                v337 = v337 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                            }
                                                            v338 = v_shuffle32x4(v_fmul32x4(v337, *(uint128_u *)(local_430 + 96)), 0, 0, 1, 2, 7);
                                                            v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                                                            v340 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v335)) + ((int64_t)v336 << 4)), *(uint128_u *)&local_358[48]);
                                                            v341 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                                                            v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                                                            v343 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7)));
                                                            v344 = as_f32(rsqrtss(as_u32(v343)));
                                                            v345 = f32_fma(-0.5f, v344 * v344 * v343, 0.5f);
                                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7))) > 0.1f) {
                                                                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v343) & as_u32(f32_fma(v345, v344, v344) * v343)) > 0.4f) {
                                                                    if ((uint8_t)sub_1405d61d0(*(uint32_u *)(v328->f0x8_64 + 48), ((struct s_1400016d0_33 *)(v328->f0x10_64))) != 0) {
                                                                        sub_1405d2e60(v328);
                                                                    }
                                                                }
                                                            }
                                                            v326 = *(uint64_u *)&local_2c8[56];
                                                            v89 = v_eq32x4(v89, v89);
                                                            v116 = (struct s_1401f7500_61 *)local_420;
                                                            v193 = (struct s_1401f7500_45 *)local_400;
                                                            v40 = (struct s_1401f7500_38 *)local_410;
                                                        }
                                                    }
                                                    v327 = local_428;
                                                    goto L_b441;
                                                }
                                                v326 = local_430;
                                            }
                                        }
                                    } else if (v257 == 4) {
                                        if ((uint8_t)sub_143ca02a0(v193, a2, local_3ea) != 0) {
                                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                            v194 = __clobbered_r9;
                                            goto L_b301;
                                        }
                                        v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                        v326 = 0;
                                        v327 = local_428;
                                    } else if (v257 != 3) {
                                        v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                        v326 = 0;
                                        v327 = local_428;
                                    } else {
                                        *(uint64_u *)&local_3e9[1] = sub_144e63d10(*(uint32_u *)(local_430 + 156));
                                        if ((uint8_t)sub_1451edfd0(v40) != 0 && v40->f0x156_8 == 1) {
                                            if ((uint8_t)sub_141b8eae0(v193, a2, local_3ea) != 0) {
                                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                                v194 = __clobbered_r9;
                                                goto L_b301;
                                            }
                                        }
                                        v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                        v346 = v116->f0x9c_32;
                                        v347 = (struct s_1453d8250_0 *)sub_144eda820(*(uint32_u *)(local_430 + 156));
                                        if (v347 == NULL) {
                                            v348 = __clobbered_rdx;
                                            v349 = __clobbered_r8;
                                            v350 = __clobbered_r9;
                                        } else if ((uint8_t)sub_1453d8250(v347, 0, 0, 0) == 0) {
                                            v348 = 0;
                                            v349 = 0;
                                            v350 = 0;
                                        } else {
                                            v351 = (struct s_1401f7500_100 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v346, 0, 0, 0);
                                            if (v351 == NULL) {
                                                v348 = 0;
                                                v349 = 0;
                                            } else {
                                                if ((uint8_t)sub_145478b60(v351->f0x10_32, v351->f0x14_32, 0, 0, 0) != 0) {
                                                    v348 = __clobbered_rdx;
                                                    v349 = __clobbered_r8;
                                                    v350 = 0;
                                                    goto L_b339;
                                                }
                                                v348 = __clobbered_rdx;
                                                v349 = __clobbered_r8;
                                            }
                                            v352 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                                            if (v352 == ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)local_430))->vf31()))) {
                                                v353 = sub_14302c360(v116);
                                                if (v353 == local_430) {
                                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                    v298 = a2->f0x8_64;
                                                    goto L_b480;
                                                }
                                                if ((uint8_t)(*(uint8_t *)(v193->f0x928_64 + 12) - 1) > 1) {
                                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                    v298 = a2->f0x8_64;
                                                    goto L_b480;
                                                }
                                                if (local_428 != 0xa64c19b7) {
                                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                    v298 = a2->f0x8_64;
                                                    goto L_b480;
                                                }
                                                v348 = __clobbered_rdx;
                                                v349 = __clobbered_r8;
                                                v350 = __clobbered_r9;
                                            } else {
                                                v350 = 0;
                                            }
                                        }
                                    L_b339:
                                        v354 = sub_144e52750(((struct s_1400016d0_33 *)(local_430)), ((void *)(v348)), v349, v350);
                                        v355 = 1;
                                        if ((uint8_t)v354 == 0) {
                                            v356 = sub_140330a40(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_1400016d0_33 *)(local_430)));
                                            v357 = ((struct s_1401f7500_101 *)(*(ptr_u *)&local_3d9[9]));
                                            if ((uint8_t)v356 == 0) {
                                                v358 = *(uint32_u *)(local_430 + 156);
                                                if ((uint8_t)sub_144e72530(v358) != 0) {
                                                    v359 = (struct s_1401f7500_119 *)sub_144fab120(v358);
                                                    if ((uint8_t)sub_140333a20(v359->f0x8_64, ((struct class_1463e5de0 *)(v116->f0x20_64)), v116->f0x9c_32) != 0) {
                                                        v355 = 0;
                                                        goto L_b395;
                                                    }
                                                }
                                                if ((v116->f0xed_8 & 1) == 0 || (*(uint8_t *)(*(uint64_u *)&local_388[24] + 24) & 4) == 0) goto L_b396;
                                                if (sub_140380320(v116->f0x9c_32) != 0) goto L_b396;
                                                v355 = 0;
                                            }
                                        } else {
                                            v357 = ((struct s_1401f7500_101 *)(*(ptr_u *)&local_3d9[9]));
                                        }
                                    L_b395:
                                        if (((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)local_430))->vf31())) == (uint64_t)v40) {
                                            v360 = *(ptr_u *)(*(uint64_u *)&local_388[24] + 40);
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v360, 65))(v360, v40)   != 0) {
                                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                v298 = a2->f0x8_64;
                                                goto L_b480;
                                            }
                                            if (v355 == 0) {
                                                v361 = *(uint32_u *)(local_430 + 156);
                                                if ((uint8_t)sub_144ed25d0(v361) == 0) goto L_b396;
                                                v362 = *(uint32_u *)(((char *)(sub_144f03110(v361))) + 80);
                                                if ((uint8_t)sub_14296bbb0(v362) == 0) goto L_b396;
                                            }
                                            if (v40->f0x156_8 == 1) {
                                                sub_14026db50(local_358, v40, (uint32_t)(uint16_t)*(uint128_t *)&local_2c8[64] | 0x10000);
                                                v363 = *(uint128_t *)(a2->f0x38_64 + 64);
                                                if (a2->f0x4_32 != 0) {
                                                    v363 = v363 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                }
                                                v364 = v_shuffle32x4(v_fmul32x4(v363, *(uint128_u *)local_358), 0, 0, 1, 2, 7);
                                                v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7)))) {
                                                    sub_142089fc0(((struct s_142089fc0_0 *)(v193)), local_430);
                                                }
                                            }
                                        }
                                    L_b396:
                                        v366 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)local_430))->vf31()));
                                        v367 = local_428;
                                        v226 = *(uint64_u *)local_3f8;
                                        if ((uint64_t)v40 != v366) {
                                            if (v367 == 0x85437605 || v367 == 0xa64c19b7 || v367 == 0xc21c1aec) goto L_b408;
                                            v368 = *(uint128_t *)(a2->f0x38_64 + 64);
                                            if (a2->f0x0_32 != 0) {
                                                v368 = v368 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            }
                                            if (!(as_f32((uint32_t)v_shuffle64x2(v368, v368, 1, 2)) > 0.0f) && v367 != 0x329617b0) goto L_b408;
                                        }
                                        if ((uint64_t)v40 == ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)local_430))->vf31()))) {
                                            if ((v193->f0x222_8 & 2) != 0 && (*(uint8_t *)(*(uint64_u *)&local_3e9[1] + 546) & 2) != 0) {
                                                v369 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                v370 = *(uint128_t *)&v369->f0x40_8;
                                                if (a2->f0x0_32 != 0) {
                                                    v370 = v370 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                }
                                                v371 = as_f32((uint32_t)v_shuffle64x2(v370, v370, 1, 2));
                                                if (v371 != 0.0f) {
                                                    local_198 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                                                    sub_140874d10(a2, &local_198, 0);
                                                    v369 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                    v372 = a2->f0x0_32;
                                                    v373 = *(uint128_t *)&v369->f0x40_8;
                                                    if (v372 != 0) {
                                                        v373 = v373 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    }
                                                    v374 = as_f32((uint32_t)v_shuffle64x2(v373, v373, 1, 2));
                                                    if (v374 != 0.0f) {
                                                        v375 = *(uint128_t *)(local_410 + 128);
                                                        v376 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v375, v375, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v377 = *(uint128_t *)(*(uint64_u *)&local_388[32] + 128);
                                                        v378 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v377, v377, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v379 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v378, v378, 1, 3), v377), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v376, v376, 1, 3), v_fneg32x4(v375)));
                                                        v380 = v_fmul32x4(v379, v379);
                                                        v381 = (uint32_t)v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                                                        v382 = v_shuffle32x4(v381, v381, 0, 0, 0, 0);
                                                        v383 = rsqrtps(v382);
                                                        *(uint64_u *)local_358 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v382), v_fmul32x4(v379, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v383, v383), v382), u128(0x3f0000003f000000, 0x3f0000003f000000)), v383, v383)), 0x3f800000);
                                                        *(uint64_u *)&local_358[8] = 0;
                                                        sub_140874dd0(v369, v372, local_358);
                                                        v369 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                        v369->f0xc_32 = 0x3d4ccccd;
                                                    }
                                                }
                                                v40 = (struct s_1401f7500_38 *)local_410;
                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                v193 = (struct s_1401f7500_45 *)local_400;
                                                v357 = ((struct s_1401f7500_101 *)(*(ptr_u *)&local_3d9[9]));
                                                v226 = *(uint64_u *)local_3f8;
                                                v369->f0xc_f32 = f32_min_x86(0.05f, v369->f0xc_f32);
                                                v89 = v_eq32x4(v89, v89);
                                                goto L_b408;
                                            }
                                        }
                                        local_1a8 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                                        if ((uint8_t)sub_140874d10(a2, &local_1a8, 1) == 0) {
                                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                            v194 = __clobbered_r9;
                                            goto L_b301;
                                        }
                                    L_b408:
                                        if (v357 != NULL && (v357->f0xe5d_8 & 0x40) != 0) {
                                            if ((uint8_t)sub_142d7e190(*(uint64_u *)&local_388[24], ((struct s_140051d40_34 *)(local_430))) == 0) goto L_b596;
                                        }
                                        if (*(uint8_t *)&local_3d9[30] == 0) {
                                            if ((((uint8_t)(*(uint8_t *)(v193->f0x928_64 + 12) - 1) > 1) | *(uint8_t *)&local_3e9[13]) != 0) {
                                                v384 = v193->f0x6cc_f32;
                                                if ((!(v384 > 0.0f) | local_411) == 0) {
                                                    v385 = a2->f0x0_32;
                                                    v386 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                                    *(float_u *)(((char *)((void *)v386)) + ((int64_t)v385 << 2) + 48) = f32_max_x86(f32_fma(v384, -0.85f, 0.9f), 0.05f);
                                                    *(uint32_u *)(((char *)((void *)v386)) + ((int64_t)(1 - v385) << 2) + 48) = 0x3f800000;
                                                    v386->f0x40_8 = 1;
                                                } else if ((uint8_t)sub_1416b2e10(v116->f0x9c_32, 19) != 0 && (*(uint8_t *)(*(uint64_u *)&local_3e9[1] + 565) & 0x20) == 0) {
                                                    v387 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                                    v388 = a2->f0x0_32;
                                                    if ((v193->f0x22c_8 & 0x20) != 0) {
                                                        *(uint32_u *)(((char *)((void *)v387)) + ((int64_t)v388 << 2) + 48) = 0x3f333333;
                                                        *(uint32_u *)(((char *)((void *)v387)) + ((int64_t)(1 - v388) << 2) + 48) = 0x3fb6db6e;
                                                        v387->f0x40_8 = 1;
                                                    } else {
                                                        v387->f0x40_8 = 1;
                                                        *(uint32_u *)(((char *)((void *)v387)) + ((int64_t)v388 << 2) + 48) = 0;
                                                        *(uint32_u *)(((char *)((void *)v387)) + ((int64_t)(1 - v388) << 2) + 48) = 0x3f800000;
                                                    }
                                                    v193 = (struct s_1401f7500_45 *)local_400;
                                                    v89 = v_eq32x4(v89, v89);
                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                }
                                            } else {
                                                v389 = a2->f0x0_32;
                                                v390 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                                *(uint32_u *)(((char *)((void *)v390)) + ((int64_t)v389 << 2) + 48) = 0x3f800000;
                                                *(uint32_u *)(((char *)((void *)v390)) + ((int64_t)(1 - v389) << 2) + 48) = 0x3f333333;
                                                v390->f0x40_8 = 1;
                                            }
                                        }
                                        v391 = (struct s_1401f7500_127 *)sub_144e63d10(*(uint32_u *)(local_430 + 156));
                                        v327 = local_428;
                                        v193->f0x234_32 = (v193->f0x234_32 & 0xfffff7ff) | ((v391->f0x234_32 & 2) << 10);
                                        v326 = 0;
                                    }
                                L_b441:
                                    if (*(uint8_t *)&local_388[40] != 0) {
                                        v392 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                        if (*(uint8_t *)local_3d9 != 1) {
                                            v393 = a2->f0x0_32;
                                            *(uint32_u *)(((char *)((void *)v392)) + ((int64_t)v393 << 2) + 48) = 0x3f800000;
                                            *(uint32_u *)(((char *)((void *)v392)) + ((int64_t)(1 - v393) << 2) + 48) = 0x3d4ccccd;
                                            v392->f0x40_8 = 1;
                                        } else {
                                            v394 = a2->f0x4_32;
                                            v392->f0x40_8 = 1;
                                            *(uint32_u *)(((char *)((void *)v392)) + ((int64_t)v394 << 2) + 48) = 0;
                                            *(uint32_u *)(((char *)((void *)v392)) + ((int64_t)(1 - v394) << 2) + 48) = 0x3f800000;
                                        }
                                    }
                                    if (*(uint8_t *)(local_430 + 48) == 4) {
                                        v395 = (struct s_1401f7500_130 *)sub_144dd11e0(*(uint32_u *)(local_430 + 156));
                                        if (v395 == NULL) {
                                            v327 = local_428;
                                        } else if ((uint8_t)sub_145503b60(v395->f0x254_32) == 0) {
                                            v327 = local_428;
                                        } else {
                                            v396 = (struct s_1401f7500_132 *)sub_141710040(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_3d9[57] + 1616))));
                                            if (v396 != NULL) {
                                                v397 = ((uint64_t)(sub_14185d330(v396->f0x220_32, v396->f0x270_8)));
                                                if (v397 != 0) {
                                                    v398 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                    if ((int32_t)v398->f0x4c_32 >= 2) {
                                                        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                        v298 = a2->f0x8_64;
                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                        goto L_b480;
                                                    }
                                                    v399 = (void *)local_420;
                                                    *(uint8_t *)&local_3e9[1] = (uint8_t)(uint64_t)v117;
                                                    local_1b8 = *(uint128_t *)(((char *)(v399)) + 112);
                                                    sub_144dc3790(&local_1b8, &local_148);
                                                    local_1c8 = *(uint128_t *)(v397 + 112);
                                                    sub_144dc3790(&local_1c8, &local_158);
                                                    v400 = *(uint128_t *)&v398->f0x40_8;
                                                    v401 = a2->f0x4_32;
                                                    if (v401 != 0) {
                                                        v400 = v400 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    }
                                                    v117 = (struct s_1401f7500_49 *)(((uint64_t)v117 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[1]);
                                                    v40 = (struct s_1401f7500_38 *)local_410;
                                                    v402 = v_shuffle32x4(v_fsub32x4(local_158, local_148), 0, 0, 1, 6, 3);
                                                    v403 = v_shuffle32x4(v_fmul32x4(v402, v402), 0, 0, 1, 2, 7);
                                                    v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                                                    v405 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
                                                    v406 = rsqrtps(v405);
                                                    v407 = v_shuffle32x4(v_fmul32x4(v400, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v405) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v406, v406), v405), u128(0x3f0000003f000000, 0x3f0000003f000000)), v406, v406), v402)), 0, 0, 1, 2, 7);
                                                    v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
                                                    if ((v_fcmp_ugt32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                        v409 = (struct s_1401f7500_133 *)v396->f0x128_64;
                                                        if (v409 == NULL) {
                                                            v410 = -0.5235988f;
                                                        } else {
                                                            v410 = *(float_u *)(g_146178708 + ((uint64_t)!((v409->f0x7c_32 >> 8) & 1) << 2));
                                                        }
                                                        v411 = (uint128_t)as_u32(v410 * 0.63661975f);
                                                        v412 = v_shuffle32x4(v411, v411, 0, 0, 0, 0);
                                                        v413 = v_ftosi_rtz32x4(v_fadd32x4(v412, (v412 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                                        v414 = v_sitof32x4(v413);
                                                        v415 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v414, v_fmuladd32x4(v414, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v410), (uint128_t)as_u32(v410), 0, 0, 0, 0)));
                                                        v416 = v_fmul32x4(v415, v415);
                                                        v417 = v_fmuladd32x4(v416, v_fmuladd32x4(v416, v_fmuladd32x4(v416, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                        v418 = v_fmuladd32x4(v_fmul32x4(v416, v415), v_fmuladd32x4(v416, v_fmuladd32x4(v416, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v415);
                                                        v419 = v413 & u128(0x100000001, 0x100000001);
                                                        v420 = v_select32x4(v_eq32x4(v419, 0), v418, v417);
                                                        v421 = v_select32x4(v_sub32x4(0, v419), v418, v417);
                                                        v422 = v_fmul32x4(v_select32x4(v_eq32x4(v413 & u128(0x200000002, 0x200000002), 0), v420, v420 ^ u128(0x8000000080000000, 0x8000000080000000)), v400);
                                                        v423 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v413, v89) & u128(0x200000002, 0x200000002), 0), v421, v421 ^ u128(0x8000000080000000, 0x8000000080000000)), v400);
                                                        v424 = v_shuffle32x4(v423, v423, 1, 0, 7, 7);
                                                        v425 = v_fadd32x4(v422, v424);
                                                        *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v424, v422), v425, 0, 4, 1, 5), v_shuffle32x4(v400, v425, 2, 1, 5, 7), 2, 1, 4, 6);
                                                        sub_140874dd0(v398, v401, local_358);
                                                    }
                                                }
                                            }
                                            v426 = a2->f0x0_32;
                                            v427 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                            v116 = (struct s_1401f7500_61 *)local_420;
                                            v327 = local_428;
                                            v427->f0x40_8 = 1;
                                            *(uint32_u *)(((char *)((void *)v427)) + ((int64_t)v426 << 2) + 48) = 0;
                                            *(uint32_u *)(((char *)((void *)v427)) + ((int64_t)(1 - v426) << 2) + 48) = 0x3f800000;
                                        }
                                    }
                                    if (local_411 != 0) {
                                        v428 = *(uint8_t *)(local_430 + 48);
                                        if (((v428 != 4) | *(uint8_t *)&local_3d9[21]) == 0) {
                                            v429 = sub_144eaa590(*(uint32_u *)(local_430 + 156));
                                            v327 = local_428;
                                            if ((uint8_t)v429 != 0) goto L_b471;
                                        } else {
                                            if (v428 != 2) goto L_b471;
                                            if (local_3da != 0) goto L_b471;
                                        }
                                        v430 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                        v431 = (int32_t)a2->f0x4_32;
                                        if (*(float_u *)(((char *)((void *)v430)) + (v431 << 2) + 48) > 0.3f) {
                                            v432 = a2->f0x0_32;
                                            v433 = (uint64_t)v430 + ((int64_t)v432 << 2) + 48;
                                            v434 = *(float_u *)v433;
                                            if (v434 != 0.0f) {
                                                *(uint32_u *)v433 = 0x3f800000;
                                                *(uint32_u *)(((char *)((void *)v430)) + ((int64_t)(1 - v432) << 2) + 48) = 0x3e99999a;
                                                v430->f0x40_8 = 1;
                                            }
                                        }
                                        v435 = a2->f0x38_64 + v431 + 252;
                                        if ((~*(uint8_t *)v435 & 7) != 0) {
                                            *(uint8_t *)v435 = 15;
                                        }
                                    }
                                L_b471:
                                    v436 = *(uint32_u *)&local_3d9[45];
                                    if ((v116->f0xee_8 & 8) != 0) {
                                        if ((*(uint8_t *)(local_430 + 238) & 8) != 0) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            v298 = a2->f0x8_64;
                                            goto L_b480;
                                        }
                                        if (v326 == 0) {
                                            v437 = a2->f0x0_32;
                                            v438 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                            v438->f0x40_8 = 1;
                                            *(uint32_u *)(((char *)((void *)v438)) + ((int64_t)v437 << 2) + 48) = 0;
                                            *(uint32_u *)(((char *)((void *)v438)) + ((int64_t)(1 - v437) << 2) + 48) = 0x3f800000;
                                            v436 = *(uint32_u *)&local_3d9[45];
                                        }
                                    }
                                    v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                    v226 = *(uint64_u *)local_3f8;
                                    if (v436 == 0) goto L_b485;
                                    if (v327 > -126878227) {
                                        if (v327 == -126878226 || v327 == 848697264) goto L_1401f9f90;
                                    } else if (v327 == -2059176443 || v327 == -1038345492) goto L_1401f9f90;
                                    if (v327 != -932096203 || (int8_t)v193->f0x229_8 >= 0) {
                                        if ((uint8_t)sub_143c92b50(v193->f0x680_64, v193->f0x688_64, ((struct s_14003d350_38 *)(local_430)), v226, *(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192)) != 0) goto L_b485;
                                        goto L_b596;
                                    }
                                L_1401f9f90:
                                    v439 = a2->f0x4_32;
                                    v440 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                    v440->f0x40_8 = 1;
                                    *(uint32_u *)(((char *)((void *)v440)) + ((int64_t)v439 << 2) + 48) = 0;
                                    *(uint32_u *)(((char *)((void *)v440)) + ((int64_t)(1 - v439) << 2) + 48) = 0x3f800000;
                                    goto L_b485;
                                L_b480:
                                    a2->f0x8_64 = v_add32x4(v89, v298);
                                    a2->f0x38_64 = 0;
                                    v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                    v226 = *(uint64_u *)local_3f8;
                                    goto L_b301;
                                }
                                v441 = v40->f0x155_8;
                                if ((((v441 & 0xfffffffe) != 2) & (v441 - 11 > 5)) == 0) {
                                    if ((v40->f0xf9_8 & 0x20) == 0) goto L_b485;
                                    if ((uint8_t)sub_143ca02a0(v193, a2, local_3ea) != 0) {
                                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                        v194 = __clobbered_r9;
                                        goto L_b301;
                                    }
                                    goto L_b485;
                                }
                                if (*(uint8_t *)&local_3d9[31] != 0) {
                                    if ((uint8_t)sub_14509bdf0(v226, *(uint64_u *)(((char *)((void *)v247)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192)) == 0) goto L_b485;
                                    if (!(0.0f > *(float_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4) + 40))) goto L_b485;
                                L_b596:
                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                    a2->f0x8_64 = v_add32x4(v89, (uint128_t)a2->f0x8_64);
                                    a2->f0x38_64 = 0;
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                    goto L_b301;
                                }
                            L_b485:
                                if ((v193->f0x22d_8 & 1) != 0) {
                                    v442 = a2->f0x38_64 + 12;
                                    *(float_u *)v442 = f32_min_x86(0.02f, *(float_u *)v442);
                                }
                                if (v40->f0x155_8 != 13) {
                                    v45 = NULL;
                                } else {
                                    v45 = (struct s_1401f7500_45 *)(((uint64_t)v45 & 0xffffffffffffff00) | (uint8_t)(v40->f0x156_8 == 2));
                                }
                                v443 = *(uint128_t *)(((char *)((void *)v116)) + 112);
                                local_1d8 = v443;
                                sub_144dc3790(&local_1d8, local_358);
                                v444 = v_fadd32x4(u128(0xc2f60a3d80000000, 0x44cbf70ac2f60a3d), *(uint128_u *)local_358);
                                local_1e8 = v443;
                                sub_144dc3790(&local_1e8, local_358);
                                v297 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                v445 = v_fadd32x4(u128(0x41873333c3380000, 0x4462400041873333), *(uint128_u *)local_358);
                                v446 = v_fmul32x4(v445, v445);
                                if (!(256.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7))))) {
                                    v447 = 0;
                                } else {
                                    local_1f8 = v443;
                                    sub_144dc3790(&local_1f8, local_388);
                                    v448 = -184.0f + *(float_u *)&local_388[8];
                                    v447 = ((uint64_t)v116 & 0xffffffffffffff00) | (uint8_t)(3.0f > f32_max_x86(as_f32((uint32_t)(insert128(0xc3380000, as_u32(v448), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v448));
                                }
                                v449 = (struct s_1401f7500_137 *)local_420;
                                v450 = (uint8_t)sub_1452f00f0(((struct class_1462e6510 *)(v449)), 1);
                                if (((((uint8_t)v447 & v450) | local_401) & 1) == 0) {
                                    v451 = 0;
                                    v194 = local_428;
                                } else {
                                    v452 = sub_144ead9e0(*(uint32_u *)(v449->f0x20_64 + 612));
                                    v451 = v452;
                                    if ((v450 | ((uint8_t)v452 ^ 1)) != 0) {
                                        v194 = local_428;
                                    } else {
                                        v453 = sub_144eadc30(((struct class_1462e6510 *)(local_420)));
                                        v194 = local_428;
                                        if ((uint8_t)v453 != 0) {
                                            v451 = 1;
                                        } else {
                                            v454 = v_fmul32x4(v444, v444);
                                            if ((!(144.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7)))) & ((uint8_t)v447 ^ 1)) != 0) {
                                                v451 = 0;
                                            } else if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(local_420)), 0) != 0) {
                                                v451 = 0;
                                                v194 = local_428;
                                            } else {
                                                v451 = (uint8_t)sub_14522e150(*(uint32_u *)(local_420 + 156));
                                                v194 = local_428;
                                            }
                                        }
                                    }
                                }
                                v105 = (struct s_1401f7500_33 *)v193->f0x928_64;
                                v455 = v193->f0x220_32;
                                if ((!((v455 >> 14) & 1) & ((v451 | *(uint8_t *)&local_3e9[13]) & v105->f0xd_8)) != 1) {
                                    v456 = v455;
                                    v116 = (struct s_1401f7500_61 *)local_420;
                                    v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                } else {
                                    v458 = ((struct s_1401f7500_88 *)(*(ptr_u *)&local_3d9[9]));
                                    if (v458 == NULL || (v458->f0xe30_8 & 1) == 0) {
                                        if ((((v451 | *(uint8_t *)&local_3d9[69] | ((v193->f0x234_8 & 0x20) >> 5)) ^ 1) | *(uint8_t *)&local_388[16]) != 0) {
                                            v456 = v455;
                                            v116 = (struct s_1401f7500_61 *)local_420;
                                            v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                        } else if (local_430 == 0 || (((*(uint8_t *)(local_430 + 48) != 3) | (uint8_t)(uint64_t)v45) & 1) != 0) {
                                            if (local_423 != 4) {
                                                if ((int32_t)v194 > -126878227) {
                                                    if ((uint32_t)v194 != 0x329617b0 && (uint32_t)v194 != 0xf86ffdee) {
                                                        v456 = v455;
                                                        v116 = (struct s_1401f7500_61 *)local_420;
                                                        v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                                        goto L_b510;
                                                    }
                                                } else if ((uint32_t)v194 != 0x85437605 && (uint32_t)v194 != 0xc21c1aec) {
                                                    v456 = v455;
                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                    v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                                    goto L_b510;
                                                }
                                            } else if (*(uint8_t *)&local_3d9[28] == 0) {
                                                v456 = v455;
                                                v116 = (struct s_1401f7500_61 *)local_420;
                                                v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                                goto L_b510;
                                            }
                                            v459 = (struct s_1401f7500_154 *)local_420;
                                            *(ptr_u *)&local_3e9[1] = v105;
                                            v460 = sub_140ee3740(v459->f0x9c_32, 1000);
                                            v461 = local_428;
                                            if ((v193->f0xb7b_8 & 1) == 0) {
                                            } else {
                                                v194 = (v194 & 0xffffffffffffff00) | 1;
                                                if (local_430 == 0) goto L_b577;
                                                v462 = ((struct s_14000b830_32 *)(*(ptr_u *)(local_430 + 32)));
                                                if (v462 == NULL) goto L_b577;
                                                if (v462->f0x60_64 != 0x7959eb5e944c4d8d) goto L_b577;
                                            }
                                            v194 = (v194 & 0xffffffffffffff00) | 1;
                                            if (v461 != 0xf86ffdee && v461 != 0x329617b0) {
                                                if (local_430 == 0) {
                                                    v194 = (uint32_t)((v447 & 0xffffffffffffff00) | ((uint8_t)v447 & v451));
                                                } else if (*(uint8_t *)(local_430 + 48) != 2) {
                                                    v194 = (uint32_t)((v447 & 0xffffffffffffff00) | ((uint8_t)v447 & v451));
                                                } else {
                                                    v463 = (struct s_14203a720_0 *)local_420;
                                                    v464 = local_430;
                                                    *(uint8_t *)&local_3d9[26] = v460;
                                                    v465 = sub_14203a720(v463, ((void *)(v464)));
                                                    v460 = (v465 & 0xffffffffffffff00) | *(uint8_t *)&local_3d9[26];
                                                    if ((uint8_t)v465 != 0) {
                                                        v194 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                                    } else {
                                                        v194 = (uint32_t)((v447 & 0xffffffffffffff00) | ((uint8_t)v447 & v451));
                                                    }
                                                }
                                            }
                                        L_b577:
                                            v466 = (uint8_t)(uint64_t)v45 | *(uint8_t *)&local_3d9[69] | *(uint8_t *)&local_3d9[29];
                                            v467 = (uint8_t)v460 == 0;
                                            if (v467) {
                                                v468 = (void *)local_420;
                                                v469 = *(uint8_t *)&local_3e9[11];
                                                v45 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_3e9[1]));
                                                if ((uint8_t)v194 != 0) {
                                                    v470 = 0x3f800000;
                                                } else {
                                                    v470 = 0;
                                                }
                                                if (((v466 | (uint8_t)v194) & 1) == 0) {
                                                    if (*(uint8_t *)&local_3d9[27] == 0) {
                                                        v470 = v45->f0x38_32;
                                                    } else {
                                                        v470 = v45->f0x3c_32;
                                                    }
                                                }
                                            } else {
                                                v45 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_3e9[1]));
                                                v470 = v45->f0x40_32;
                                                v469 = *(uint8_t *)&local_3e9[11];
                                                v468 = (void *)local_420;
                                            }
                                            if ((v466 & 1) != 0 || (*(uint8_t *)(local_400 + 557) & 1) != 0) {
                                                v471 = 0xbf800000;
                                            } else if (*(uint8_t *)&local_3e9[12] == 0) {
                                                v471 = v45->f0x30_32;
                                            } else {
                                                v471 = v45->f0x34_32;
                                            }
                                            if (v467) {
                                                if (((v466 | v469 | (uint8_t)v194) & 1) != 0) {
                                                    v472 = 0;
                                                } else {
                                                    v472 = (uint32_t)sub_14208a020(((struct class_14653e240 *)(local_400)), v45->f0x44_32);
                                                }
                                            } else {
                                                v472 = v45->f0x4c_32;
                                            }
                                            local_208 = *(uint128_t *)(((char *)(v468)) + 112);
                                            sub_144dc3790(&local_208, local_358);
                                            v193 = (struct s_1401f7500_45 *)local_400;
                                            v473 = a2->f0x0_32;
                                            v474 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                            v475 = v193->f0x93c_f32;
                                            v476 = (uint128_t)as_u32(v475 * 0.005555555f);
                                            v477 = (uint128_t)as_u32(v475 * 0.017453292f);
                                            v478 = v_fround_rdn32x4(v_shuffle32x4(v476, v476, 0, 0, 0, 0));
                                            v479 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v478, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v477, v477, 0, 0, 0, 0));
                                            v480 = v_fmul32x4(v479, v479);
                                            v481 = v_fmuladd32x4(v480, v_fmuladd32x4(v480, v_fmuladd32x4(v480, v_fmuladd32x4(v480, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            v482 = v45->f0x28_f32 - *(float_u *)&local_358[8] + *(float_u *)(((char *)((void *)v474)) + ((int64_t)v473 << 4) + 8);
                                            local_228 = v_shuffle32x4(v248, v248, 2, 2, 6, 6);
                                            local_238 = v_shuffle32x4((uint128_t)v470, (uint128_t)v470, 0, 0, 0, 0);
                                            local_248 = v_shuffle32x4((uint128_t)v471, (uint128_t)v471, 0, 0, 0, 0);
                                            local_258 = v_shuffle32x4((uint128_t)v472, (uint128_t)v472, 0, 0, 0, 0);
                                            local_218 = v_shuffle32x4((uint128_t)as_u32(v482), (uint128_t)as_u32(v482), 0, 0, 0, 0);
                                            local_268 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v478) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v479), v481, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v481, v479));
                                            if ((uint8_t)sub_143ca07c0(&local_218, &local_228, &local_238, &local_248, ((uint64_t)(&local_258)), f32_lessgreater(v475, -1.0f) | f32_unordered(v475, -1.0f), ((uint64_t)(&local_268))) == 0) {
                                                if (local_423 == 4) {
                                                    v483 = local_428;
                                                    v116 = (struct s_1401f7500_61 *)local_420;
                                                    v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                                    if (v483 != 0x966d1185 && v483 != 0xf1c165db && v483 != 0x9373b76c) {
                                                        v456 = v455;
                                                        v194 = v483;
                                                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                                        goto L_b510;
                                                    }
                                                    if (!(as_f32((uint32_t)v_shuffle64x2(v248, v248, 1, 2)) > 0.0f)) {
                                                        v456 = v455;
                                                        v194 = v483;
                                                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                                        goto L_b510;
                                                    }
                                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                    v296 = a2->f0x8_64;
                                                    goto L_b620;
                                                }
                                                v456 = v455;
                                            } else {
                                                v484 = v_shuffle32x4(v248, 0, 0, 1, 6, 3);
                                                v485 = v_shuffle32x4(v_fmul32x4(v484, v484), 0, 0, 1, 2, 7);
                                                v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
                                                v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
                                                v488 = rsqrtps(v487);
                                                *(uint128_t *)local_358 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v487), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v488, v488), v487), u128(0x3f0000003f000000, 0x3f0000003f000000)), v488, v488), v484), u128(0x3f80000000000000, 0x3f800000));
                                                sub_140874dd0(v474, (uint32_t)v473, local_358);
                                                v456 = v193->f0x220_32;
                                            }
                                            v194 = local_428;
                                            v116 = (struct s_1401f7500_61 *)local_420;
                                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                            v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                        } else {
                                            v456 = v455;
                                            v116 = (struct s_1401f7500_61 *)local_420;
                                            v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                        }
                                    } else {
                                        v456 = v455;
                                        v116 = (struct s_1401f7500_61 *)local_420;
                                        v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                    }
                                }
                            L_b510:
                                v489 = *(uint32_u *)&local_358[116];
                                if ((v456 >> 17) & 1) {
                                    v490 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                    v491 = *(uint64_u *)(((char *)((void *)v490)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192);
                                    if ((uint16_t)v491 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 552)) {
                                        if ((uint32_t)v194 == 0xc21c1aec || (uint32_t)v194 == 0x85437605) {
                                            v492 = *(uint128_t *)(((char *)((void *)v490)) + ((int64_t)(int32_t)a2->f0x0_32 << 4) + 32);
                                            v493 = ((struct s_1401f7500_145 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_358[88] << 4))));
                                            v494 = ((struct s_1401f7500_147 *)(*(ptr_u *)(v493->f0x8_64 + 32)));
                                            if (*(uint16_u *)local_422 != 0xfffe && v494->f0x10_8 == 6) {
                                                v495 = ((uint64_t)(sub_1403dc2f0(v493, *(uint16_u *)local_422)));
                                                v494 = ((struct s_1401f7500_147 *)(*(ptr_u *)(v494->f0x70_64 + ((uint64_t)(uint16_t)v495 << 3))));
                                                v116 = (struct s_1401f7500_61 *)local_420;
                                            }
                                            v496 = v494->f0x2c_32;
                                            v497 = v_shuffle32x4(v496, v496, 0, 0, 0, 0);
                                            v498 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v492, v_fadd32x4(v497, *(uint128_u *)(((char *)((void *)v494)) + 48))), v_fsub32x4(*(uint128_t *)(((char *)((void *)v494)) + 32), v497)), v492);
                                            v499 = v_shuffle32x4(v_fmul32x4(v498, v498), 0, 0, 1, 2, 7);
                                            v500 = v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7));
                                            v501 = v_fadd32x4(v_shuffle32x4(v500, v500, 0, 2, 4, 6), v_shuffle32x4(v500, v500, 1, 3, 5, 7));
                                            v502 = rsqrtps(v501);
                                            v503 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v501) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v502, v502), v501), u128(0x3f0000003f000000, 0x3f0000003f000000)), v502, v502), v498);
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v503)) & 7) != 0) {
                                                v504 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                                v505 = *(uint32_u *)&local_388[44];
                                                v506 = (uint32_t)*(uint64_u *)&local_358[88] << 4;
                                                *(uint64_u *)&local_3e9[1] = v491;
                                                v507 = v504->f0x28_64 + v506;
                                                if (*(uint16_u *)(v507 + 8) != v505) {
                                                    v508 = 0x3f800000;
                                                    v509 = 0x3f80000000000000;
                                                    v510 = u128(0x3f800000, 0x0);
                                                } else {
                                                    v511 = ((struct s_1401f7500_149 *)(*(ptr_u *)v507));
                                                    if (v511 == NULL) {
                                                        v508 = 0x3f800000;
                                                        v509 = 0x3f80000000000000;
                                                        v510 = u128(0x3f800000, 0x0);
                                                    } else {
                                                        v512 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v511->f0x8_64 + 32)));
                                                        if (v512 == NULL || *(uint16_u *)local_422 == 0xfffe) {
                                                            v513 = 0x3f800000;
                                                            v514 = 0x3f80000000000000;
                                                            v515 = u128(0x3f800000, 0x0);
                                                        } else if (v512->f0x10_8 != 6) {
                                                            v513 = 0x3f800000;
                                                            v514 = 0x3f80000000000000;
                                                            v515 = u128(0x3f800000, 0x0);
                                                        } else {
                                                            v516 = (uint16_t)sub_1403dc2f0(v511, *(uint16_u *)local_422);
                                                            if (v516 == 0xffff || v516 >= v512->f0x9a_16) {
                                                                v513 = 0x3f800000;
                                                                v514 = 0x3f80000000000000;
                                                                v515 = u128(0x3f800000, 0x0);
                                                            } else {
                                                                v517 = v512->f0x78_64 + ((uint32_t)v516 << 6);
                                                                v513 = *(uint128_t *)v517;
                                                                v514 = *(uint128_t *)(v517 + 16);
                                                                v515 = *(uint128_t *)(v517 + 32);
                                                            }
                                                        }
                                                        v518 = *(uint128_t *)(((char *)((void *)v511)) + 80);
                                                        v519 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v511)) + 96), 4, 5, 6, 3);
                                                        v520 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v511)) + 112), 4, 5, 6, 3);
                                                        v521 = v_shuffle32x4(v_fmul32x4(v513, v513), 0, 0, 1, 2, 7);
                                                        v522 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
                                                        v523 = v_fadd32x4(v_shuffle32x4(v522, v522, 0, 2, 4, 6), v_shuffle32x4(v522, v522, 1, 3, 5, 7));
                                                        v524 = rsqrtps(v523);
                                                        v525 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v523) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v524, v524), v523), u128(0x3f0000003f000000, 0x3f0000003f000000)), v524, v524), v523);
                                                        v526 = rcpps(v525);
                                                        v527 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v525, v526, u128(0xbf800000bf800000, 0xbf800000bf800000))), v526, v526);
                                                        v528 = v_select32x4(v_fcmp_oeq32x4(v525, v525 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v527);
                                                        v529 = v_fmul32x4(v528, v513);
                                                        v530 = v_fmul32x4(v528, v514);
                                                        v531 = v_fmul32x4(v528, v515);
                                                        v532 = (uint32_t)v529;
                                                        v533 = (uint32_t)v530;
                                                        v534 = (uint32_t)v531;
                                                        v508 = v_fmuladd32x4(v520, v_shuffle32x4(v529, v529, 2, 2, 6, 6), v_fmuladd32x4(v519, v_shuffle32x4(v529, v529, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v532, v532, 0, 0, 0, 0), v518)));
                                                        v509 = v_shuffle32x4(v_fmuladd32x4(v520, v_shuffle32x4(v530, v530, 2, 2, 6, 6), v_fmuladd32x4(v519, v_shuffle32x4(v530, v530, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v533, v533, 0, 0, 0, 0), v518))), 0, 0, 1, 2, 7);
                                                        v510 = v_shuffle32x4(v_fmuladd32x4(v520, v_shuffle32x4(v531, v531, 2, 2, 6, 6), v_fmuladd32x4(v519, v_shuffle32x4(v531, v531, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v534, v534, 0, 0, 0, 0), v518))), 0, 0, 1, 2, 7);
                                                        v89 = v_eq32x4(v527, v527);
                                                    }
                                                }
                                                v535 = (uint32_t)v503;
                                                v536 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                                *(uint128_t *)local_358 = v_fmuladd32x4(v510, v_shuffle32x4(v503, v503, 2, 2, 6, 6), v_fmuladd32x4(v509, v_shuffle32x4(v503, v503, 1, 1, 5, 5), v_fmul32x4(v508, v_shuffle32x4(v535, v535, 0, 0, 0, 0))));
                                                sub_140874dd0(v536, a2->f0x0_32, local_358);
                                                v491 = *(uint64_u *)&local_3e9[1];
                                                v116 = (struct s_1401f7500_61 *)local_420;
                                            }
                                        }
                                    }
                                    v537 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                    v538 = f32_max_x86(v537->f0x2c_f32, 1.0f);
                                    v539 = *(uint128_t *)&v537->f0x40_8;
                                    if (a2->f0x0_32 != 0) {
                                        v539 = v539 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v540 = (struct s_1403992b0_1 *)local_430;
                                    local_168 = v539;
                                    v541 = sub_1403992b0(v193, v540, v491, &local_168);
                                    v194 = local_428;
                                    *(float_u *)(a2->f0x38_64 + 44) = f32_fma(-as_f32((uint32_t)v541), v538, v538);
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                }
                                if ((v489 & 1) != 0) {
                                    v542 = *(uint32_u *)&local_358[112];
                                    v543 = a2->f0x30_64 + 140;
                                    *(uint16_u *)v543 = *(uint16_u *)v543 | 0x400;
                                    *(uint8_t *)(a2->f0x38_64 + (int32_t)a2->f0x0_32 + 252) = v542;
                                    v105 = (struct s_1401f7500_33 *)(uint64_t)v542;
                                    v457 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_3d9[1]));
                                }
                                if ((int32_t)v194 < -1771236987) {
                                    if ((uint32_t)v194 == 0x85437605 || (uint32_t)v194 == 0x9373b76c) goto L_1401fa681;
                                } else if ((uint32_t)v194 == 0x966d1185 || (uint32_t)v194 == 0xf1c165db || (uint32_t)v194 == 0xc21c1aec) goto L_1401fa681;
                                if ((uint32_t)v194 == 0xa64c19b7) {
                                    sub_143ca0c90(v193, a2);
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                    v226 = *(uint64_u *)local_3f8;
                                    v117 = v297;
                                    goto L_b301;
                                }
                                if ((uint32_t)v194 == 0x329617b0) {
                                    v544 = (struct s_1401f7500_33 *)a2->f0x38_64;
                                    v545 = a2->f0x0_32;
                                    v546 = *(uint128_t *)&v544->f0x40_8;
                                    if (v545 != 0) {
                                        v546 = v546 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v116 = (struct s_1401f7500_61 *)local_420;
                                    v226 = *(uint64_u *)local_3f8;
                                    v547 = *(uint128_t *)(((char *)((void *)v544)) + ((int64_t)v545 << 4));
                                    local_278 = *(uint128_t *)(((char *)((void *)v116)) + 112);
                                    sub_144dc3790(&local_278, &local_178);
                                    v548 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v547, local_178), v546), 0, 0, 1, 2, 7);
                                    v549 = v_fadd32x4(v_shuffle32x4(v548, v548, 0, 2, 4, 6), v_shuffle32x4(v548, v548, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v549, v549, 0, 2, 4, 6), v_shuffle32x4(v549, v549, 1, 3, 5, 7))) > 0.0f) {
                                        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                        v239 = a2->f0x8_64;
                                        v193 = (struct s_1401f7500_45 *)local_400;
                                        v117 = v297;
                                        goto L_b300;
                                    }
                                    v550 = *(uint128_t *)(((char *)((void *)v116)) + 96);
                                    v193 = (struct s_1401f7500_45 *)local_400;
                                    v551 = (struct s_1401f7500_158 *)v193->f0x860_64;
                                    v552 = *(uint128_t *)(((char *)((void *)v551)) + 128);
                                    v553 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v551->f0x8_64 + 32)));
                                    v554 = v553->f0x54_32;
                                    v555 = v553->f0x58_32;
                                    v556 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v552, v552, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v557 = v553->f0x50_32;
                                    v558 = v_shuffle32x4(v_fmul32x4(v546, v550), 0, 0, 1, 2, 7);
                                    v559 = v_fadd32x4(v_shuffle32x4(v558, v558, 0, 2, 4, 6), v_shuffle32x4(v558, v558, 1, 3, 5, 7));
                                    v560 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v555, v555, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v551)) + 112), v_fmuladd32x4(v_shuffle32x4(v554, v554, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v551)) + 96), v_fmuladd32x4(v_shuffle32x4(v557, v557, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v551)) + 80), v_fmuladd32x4(v_shuffle64x2(v556, v556, 1, 3), 0x4200000042000000, v552)))), v547);
                                    v561 = v_shuffle32x4(v_fmul32x4(v560, v550), 0, 0, 1, 2, 7);
                                    v562 = v_fadd32x4(v_shuffle32x4(v561, v561, 0, 2, 4, 6), v_shuffle32x4(v561, v561, 1, 3, 5, 7));
                                    v563 = v_fmuladd32x4(v550, v_fadd32x4(v_shuffle32x4(v559, v559, 0, 2, 4, 6), v_shuffle32x4(v559, v559, 1, 3, 5, 7)), v_fneg32x4(v_fmuladd32x4(v550, v_fadd32x4(v_shuffle32x4(v562, v562, 0, 2, 4, 6), v_shuffle32x4(v562, v562, 1, 3, 5, 7)), v_fneg32x4(v560))));
                                    v564 = v_shuffle32x4(v_fmul32x4(v563, v563), 0, 0, 1, 2, 7);
                                    v565 = v_fadd32x4(v_shuffle32x4(v564, v564, 0, 2, 4, 6), v_shuffle32x4(v564, v564, 1, 3, 5, 7));
                                    v566 = v_fadd32x4(v_shuffle32x4(v565, v565, 0, 2, 4, 6), v_shuffle32x4(v565, v565, 1, 3, 5, 7));
                                    v567 = rsqrtps(v566);
                                    *(uint128_t *)local_358 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v566), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v567, v567), v566), u128(0x3f0000003f000000, 0x3f0000003f000000)), v567, v567), v563), u128(0x3f800000, 0x0));
                                    sub_140874dd0(v544, (uint32_t)v545, local_358);
                                    if (*(uint8_t *)(v193->f0x928_64 + 12) != 4) {
                                        if ((!(v193->f0x8bc_f32 > 0.0f) | *(uint8_t *)&local_3d9[21]) == 0) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            a2->f0x8_64 = v_add32x4(v89, (uint128_t)a2->f0x8_64);
                                            a2->f0x38_64 = 0;
                                            v194 = __clobbered_r9;
                                        }
                                    } else if (*(uint32_u *)&local_3d9[73] == 9) {
                                        v116 = (struct s_1401f7500_61 *)local_420;
                                        if (*(uint8_t *)(local_430 + 48) != 3) {
                                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                            v117 = v297;
                                            goto L_b301;
                                        }
                                        if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_430 + 156)) == 0) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            v239 = a2->f0x8_64;
                                            v117 = v297;
                                            goto L_b300;
                                        }
                                        if (((uint64_t)(sub_143044850(((struct s_1400016d0_33 *)(local_430))))) == (uint64_t)v116) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            v40 = (struct s_1401f7500_38 *)local_410;
                                            v89 = v_eq32x4(v89, v89);
                                            a2->f0x8_64 = v_add32x4(v89, (uint128_t)a2->f0x8_64);
                                            a2->f0x38_64 = 0;
                                            v193 = (struct s_1401f7500_45 *)local_400;
                                            v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                            v194 = __clobbered_r9;
                                            v226 = *(uint64_u *)local_3f8;
                                            v117 = v297;
                                            goto L_b301;
                                        }
                                        if (((uint64_t)(sub_1430448c0(((struct s_1400016d0_33 *)(local_430))))) == (uint64_t)v116) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            v89 = v_eq32x4(v89, v89);
                                            v321 = a2->f0x8_64;
                                            goto L_b709;
                                        }
                                        v193 = (struct s_1401f7500_45 *)local_400;
                                        v116 = (struct s_1401f7500_61 *)local_420;
                                        v89 = v_eq32x4(v89, v89);
                                        v40 = (struct s_1401f7500_38 *)local_410;
                                        goto L_b914;
                                    }
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v116 = (struct s_1401f7500_61 *)local_420;
                                    v117 = v297;
                                    goto L_b301;
                                }
                                if ((uint32_t)v194 != 0xf86ffdee) {
                                    v226 = *(uint64_u *)local_3f8;
                                    if ((uint32_t)v194 != 0xc8715735) {
                                        v117 = v297;
                                        goto L_b301;
                                    }
                                    sub_14208a190(((struct s_14208a190_0 *)(v193)), a2, v40);
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                    v117 = v297;
                                    goto L_b301;
                                }
                                v193->f0x225_8 = v193->f0x225_8 | 0x40;
                                if ((v193->f0x237_8 & 0x40) != 0) {
                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                    v239 = a2->f0x8_64;
                                    v226 = *(uint64_u *)local_3f8;
                                    v117 = v297;
                                    goto L_b300;
                                }
                                if (*(uint8_t *)&local_3d9[21] != 0 || v40->f0x156_8 == 3) {
                                    v568 = v116->f0x9c_32;
                                    v569 = (struct s_1401f7500_153 *)sub_144fa1860(v568);
                                    if (v569 == NULL) {
                                        v570 = v568;
                                    } else {
                                        if ((v569->f0xe6b_8 & 0x20) != 0) {
                                            v117 = v297;
                                            goto L_b370;
                                        }
                                        v570 = v568;
                                    }
                                } else {
                                    v570 = v116->f0x9c_32;
                                }
                                if ((uint8_t)sub_144e52850(v570) == 0) {
                                    if (local_430 == 0 || *(uint8_t *)(local_430 + 48) != 3) {
                                        v117 = v297;
                                        goto L_b370;
                                    }
                                    if ((uint8_t)sub_144e52850(*(uint32_u *)(local_430 + 156)) == 0) {
                                        v117 = v297;
                                        goto L_b370;
                                    }
                                    if (*(uint32_u *)&local_3d9[49] != 0xf86ffdee) {
                                        v117 = v297;
                                        goto L_b370;
                                    }
                                }
                                v571 = *(uint128_t *)(a2->f0x38_64 + 64);
                                if (a2->f0x0_32 != 0) {
                                    v571 = v571 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v572 = *(ptr_u *)&local_388[32];
                                v226 = *(uint64_u *)local_3f8;
                                v573 = *(uint128_t *)(((char *)(v572)) + 80);
                                v574 = *(uint128_t *)(((char *)(v572)) + 96);
                                v575 = *(uint128_t *)(((char *)(v572)) + 112);
                                v576 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_358[88] << 4);
                                if (*(uint16_u *)(v576 + 8) != (uint16_t)*(uint32_u *)&local_388[44]) {
                                    v577 = 0;
                                } else {
                                    v578 = ((struct s_1401f7500_166 *)(*(ptr_u *)v576));
                                    if (v578 == NULL) {
                                        v577 = 0;
                                    } else {
                                        v579 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v578->f0x8_64 + 32)));
                                        if (v579 == NULL || *(uint16_u *)local_422 == 0xfffe) {
                                            v577 = 0;
                                        } else if (v579->f0x10_8 != 6) {
                                            v577 = 0;
                                        } else {
                                            v580 = (uint16_t)sub_1403dc2f0(v578, *(uint16_u *)local_422);
                                            if (v580 == 0xffff || v580 >= v579->f0x9a_16) {
                                                v577 = 0;
                                            } else {
                                                v577 = *(uint128_t *)(v579->f0x78_64 + ((uint32_t)v580 << 6) + 48);
                                            }
                                        }
                                    }
                                }
                                sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)&local_388[32])), ((struct s_1402c5990_0 *)(local_358)));
                                v581 = *(uint32_u *)local_358;
                                v105 = ((struct s_1401936f0_33 *)(*(ptr_u *)&g_14abbf348));
                                v582 = v105->f0x28_64 + ((uint32_t)(uint16_t)v581 << 4);
                                if (*(uint16_u *)(v582 + 8) != (uint16_t)(v581 >> 16)) {
                                    v583 = 0;
                                } else {
                                    v584 = ((struct s_1401f7500_169 *)(*(ptr_u *)v582));
                                    if (v584 == NULL) {
                                        v583 = 0;
                                    } else {
                                        v585 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v584->f0x8_64 + 32)));
                                        if (v585 == NULL) {
                                            v583 = 0;
                                        } else if (v585->f0x10_8 != 6) {
                                            v583 = 0;
                                        } else {
                                            v586 = *(uint16_u *)&local_358[4];
                                            if (v586 == 0xfffe) {
                                                v583 = 0;
                                                v105 = (struct s_1401f7500_33 *)(uint64_t)v586;
                                            } else {
                                                v587 = (uint16_t)sub_1403dc2f0(v584, v586);
                                                if (v587 == 0xffff || v587 >= v585->f0x9a_16) {
                                                    v583 = 0;
                                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                                } else {
                                                    v583 = *(uint128_t *)(v585->f0x78_64 + ((uint32_t)v587 << 6) + 48);
                                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                                }
                                            }
                                        }
                                    }
                                }
                                v588 = v_shuffle32x4(v573, v575, 0, 4, 1, 5);
                                v589 = v_shuffle32x4(v574, 0, 0, 4, 1, 5);
                                v590 = (uint32_t)v571;
                                v591 = v_shuffle32x4(v_fsub32x4(v577, v583), 0, 0, 1, 6, 3);
                                v592 = v_shuffle32x4(v_fmul32x4(v591, v591), 0, 0, 1, 2, 7);
                                v593 = v_fadd32x4(v_shuffle32x4(v592, v592, 0, 2, 4, 6), v_shuffle32x4(v592, v592, 1, 3, 5, 7));
                                v594 = v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7));
                                v595 = rsqrtps(v594);
                                v596 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v594) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v595, v595), v594), u128(0x3f0000003f000000, 0x3f0000003f000000)), v595, v595), v591), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v573, v575, 2, 6, 3, 7), v_shuffle32x4(v574, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v571, v571, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v588, v589, 2, 6, 3, 7), v_shuffle32x4(v571, v571, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v588, v589, 0, 4, 1, 5), v_shuffle32x4(v590, v590, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
                                v597 = v_fadd32x4(v_shuffle32x4(v596, v596, 0, 2, 4, 6), v_shuffle32x4(v596, v596, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v597, v597, 0, 2, 4, 6), v_shuffle32x4(v597, v597, 1, 3, 5, 7))) > 0.8f) {
                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                    a2->f0x8_64 = v_add32x4(v89, (uint128_t)a2->f0x8_64);
                                    a2->f0x38_64 = 0;
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                }
                                v194 = __clobbered_r9;
                                v117 = v297;
                                goto L_b301;
                            L_1401fa681:
                                if (*(uint8_t *)&local_3d9[32] == 0) {
                                    v598 = v40;
                                } else {
                                    v598 = (struct s_1401f7500_38 *)v457->f0x38_64;
                                }
                                sub_143ca0810(v193, a2, *(uint64_u *)&local_2c8[40], v598, *(uint8_t *)&local_3e9[12]);
                                v226 = *(uint64_u *)local_3f8;
                                if (local_430 == 0) {
                                    v599 = 0;
                                    v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                    v194 = __clobbered_r9;
                                    v117 = (struct s_1401f7500_49 *)(((uint64_t)v297 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v117 | v599));
                                    goto L_b301;
                                }
                                v600 = (struct s_1401f7500_152 *)local_430;
                                if (v600->f0x30_8 != 3) {
                                    v601 = 0;
                                } else {
                                    v601 = v193->f0xb50_64 == (uint64_t)v598;
                                }
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                v194 = __clobbered_r9;
                                v117 = (struct s_1401f7500_49 *)(((uint64_t)v297 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v117 | v601));
                                goto L_b301;
                            L_b620:
                                a2->f0x8_64 = v_add32x4(v89, v296);
                                a2->f0x38_64 = 0;
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                v194 = __clobbered_r9;
                                v226 = *(uint64_u *)local_3f8;
                                v117 = v297;
                                goto L_b301;
                            L_b709:
                                a2->f0x8_64 = v_add32x4(v89, v321);
                                a2->f0x38_64 = 0;
                                v116 = (struct s_1401f7500_61 *)local_420;
                                v40 = (struct s_1401f7500_38 *)local_410;
                                v193 = (struct s_1401f7500_45 *)local_400;
                            L_b914:
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                v194 = __clobbered_r9;
                                v226 = *(uint64_u *)local_3f8;
                                v117 = v297;
                                goto L_b301;
                            L_b370:
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                a2->f0x8_64 = v_add32x4(v89, (uint128_t)a2->f0x8_64);
                                a2->f0x38_64 = 0;
                                v117 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                                v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                                v194 = __clobbered_r9;
                                v226 = *(uint64_u *)local_3f8;
                                goto L_b301;
                            }
                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                            v239 = a2->f0x8_64;
                        }
                    L_b300:
                        a2->f0x8_64 = v_add32x4(v89, v239);
                        a2->f0x38_64 = 0;
                        v105 = (struct s_1401f7500_33 *)__clobbered_rdx;
                        v194 = __clobbered_r9;
                    L_b301:
                        v602 = a2->f0x8_32;
                        v603 = v602 + 1;
                        a2->f0x8_32 = v603;
                        if (v603 >= (int32_t)a2->f0xc_32) break;
                        v604 = (struct s_1401f7500_33 *)a2->f0x30_64;
                        v605 = (struct s_1401f7500_90 *)sub_145165400();
                        v40 = (struct s_1401f7500_38 *)local_410;
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v604)) + ((int64_t)v602 << 1) + 114) * v605->f0x14_32 + v605->f0x8_64;
                    }
                    v225 = ((struct s_1401f7500_88 *)(*(ptr_u *)&local_3d9[9]));
                }
                v606 = (struct s_1401f7500_33 *)v193->f0x928_64;
                v607 = local_428;
                if (v606 != NULL) {
                    v608 = v193->f0x224_32;
                    if ((!((v608 >> 8) & 1) & v606->f0x14_8) != 1) {
                        v609 = v193->f0x228_32;
                        v610 = v607 == 0x329617b0;
                        v611 = ((int16_t)v609 < 0) & (v607 == 0xc8715735);
                        if (!((v608 >> 9) & 1)) {
                            v612 = v609;
                            goto L_b735;
                        }
                        v612 = v609;
                    } else {
                        v613 = v193->f0x228_32;
                        v610 = v607 == 0x329617b0;
                        v611 = ((int16_t)v613 < 0) & (v607 == 0xc8715735);
                        v612 = v613;
                    }
                    if (v607 == 0xc21c1aec || ((v607 == 0x966d1185) | v610 | v611) != 0) goto L_b740;
                    goto L_b800;
                }
                v614 = v193->f0x228_32;
                v610 = v607 == 0x329617b0;
                v611 = ((int16_t)v614 < 0) & (v607 == 0xc8715735);
                v612 = v614;
            L_b735:
                if (v610 == 0) {
                    if (v611 == 0) goto L_b800;
                }
            L_b740:
                v615 = local_430;
                *(uint8_t *)local_422 = v611;
                if (v615 == 0) {
                    *(uint32_u *)local_3f8 = 0;
                } else {
                    v616 = (struct s_1401f7500_184 *)local_430;
                    *(uint32_u *)local_3f8 = ((uint64_t)v616 & 0xffffffffffffff00) | (uint8_t)(v616->f0x30_8 == 3);
                }
                v617 = (struct s_1401f7500_186 *)sub_144ef6280(*(uint32_u *)(local_420 + 156));
                v618 = local_428;
                v619 = *(uint8_t *)local_422;
                if (v225 == NULL) {
                    v620 = __clobbered_rcx;
                } else {
                    v620 = 1;
                    if ((v225->f0xe30_8 & 1) != 0) goto L_b757;
                }
                v620 = 1;
                if (v617 == NULL) {
                    if ((v612 >> 13) & 1) goto L_b757;
                } else {
                    if ((v617->f0x6b_8 & 8) != 0) goto L_b757;
                    if (((v612 & 0x2000) | (v617->f0xf4_32 & 0x8000000)) != 0) goto L_b757;
                }
                if (*(uint8_t *)local_3f8 == 0) {
                    if (local_402 == 0) {
                        v620 = (local_402 | v619) & *(uint8_t *)&local_3d9[21];
                    } else {
                        v621 = *(uint128_u *)&g_14ab440c8;
                        *(uint64_u *)&local_358[16] = *(uint64_u *)&g_14ab440d8;
                        *(uint128_t *)local_358 = v621;
                        sub_144e43930(v40, ((struct s_14016a100_0 *)(local_388)));
                        v622 = sub_140441670(v40, *(uint64_u *)local_388, ((struct s_140004330_32 *)(local_358)));
                        v623 = *(uint8_t *)local_422;
                        v618 = local_428;
                        if ((uint8_t)v622 == 0) {
                            v620 = (local_402 | v623) & *(uint8_t *)&local_3d9[21];
                        } else {
                            v624 = (struct s_1401f7500_33 *)a2->f0x30_64;
                            v620 = 1;
                            if ((~(uint8_t)*(uint32_u *)&local_3d9[45] & (*(float_u *)(((char *)((void *)v624)) + ((int64_t)(int32_t)a2->f0x4_32 << 2) + 48) > 0.05f)) == 0) {
                                v620 = (local_402 | v623) & *(uint8_t *)&local_3d9[21];
                            }
                        }
                    }
                } else if ((v193->f0x23b_8 & 0x10) == 0) {
                    v620 = (local_402 | v619) & *(uint8_t *)&local_3d9[21];
                }
            L_b757:
                if (v618 == 0xc21c1aec && (v193->f0x23b_8 & 8) == 0) {
                    v79 = v117;
                    v45 = v193;
                    goto L_b153;
                }
                v625 = *(uint32_u *)&local_3d9[49] == 0x329617b0;
                if (!((*(uint32_u *)&local_3d9[33] >> 18) & 1)) {
                    if ((v620 | v625) == 0) {
                        v626 = (struct s_1401f7500_33 *)a2->f0x30_64;
                        if (v626->f0x8b_8 == 0) goto L_b800;
                        a2->f0x8_32 = 0;
                        *(uint8_t *)&local_3e9[1] = (uint8_t)(uint64_t)v117;
                        *(uint8_t *)&local_3d9[49] = v610;
                        v627 = a2->f0xc_32;
                        if (v627 < 1) {
                            v628 = 0;
                            v629 = 0;
                            v630 = -3.4028235e38f;
                        } else {
                            v631 = (struct s_1401f7500_187 *)sub_145165400();
                            v632 = (struct s_1401f7500_33 *)(v626->f0x70_16 * v631->f0x14_32 + v631->f0x8_64);
                            a2->f0x38_64 = (uint64_t)v632;
                            v633 = a2->f0x0_32;
                            v634 = -3.4028235e38f;
                            v635 = 0;
                            v628 = 0;
                            v629 = 0;
                            do {
                                v636 = *(uint128_t *)&v632->f0x40_8;
                                if (v633 == 0) {
                                    v637 = v636;
                                } else {
                                    v637 = v636 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v638 = v632->f0x50_32;
                                v630 = f32_max_x86(v634, v632->f0xc_f32);
                                v634 = v630;
                                v639 = v635 + 1;
                                a2->f0x8_32 = v639;
                                if (v639 < (uint64_t)v627) {
                                    v640 = (struct s_1401f7500_188 *)sub_145165400();
                                    v632 = (struct s_1401f7500_33 *)(*(uint16_u *)(((char *)((void *)v626)) + (v635 << 1) + 114) * v640->f0x14_32 + v640->f0x8_64);
                                    a2->f0x38_64 = (uint64_t)v632;
                                }
                                v628 = v_fadd32x4(v637, v628);
                                v641 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v638, v638, 0, 0, 0, 0), v_fmul32x4(v636, v637)), 0, 0, 1, 2, 7);
                                v642 = v_fadd32x4(v_shuffle32x4(v641, v641, 0, 2, 4, 6), v_shuffle32x4(v641, v641, 1, 3, 5, 7));
                                v629 = v_fmuladd32x4(v637, v_fadd32x4(v_shuffle32x4(v642, v642, 0, 2, 4, 6), v_shuffle32x4(v642, v642, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v629);
                                v635 = v639;
                            } while (v635 < (uint64_t)v627);
                        }
                        v643 = (struct s_1401f7500_189 *)sub_145165400();
                        v644 = (struct s_1401f7500_33 *)v193->f0x928_64;
                        v645 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v193)) + 1568), *(uint128_u *)(((char *)((void *)v193)) + 2096));
                        v646 = *(uint128_t *)(v643->f0x8_64 + v626->f0x70_16 * v643->f0x14_32 + 64);
                        if (v644->f0xc_8 == 4) {
                            v647 = (void *)&g_1492de9a8;
                            v648 = (void *)&g_1492de9a4;
                            v649 = (void *)&g_1492de9b0;
                            v650 = (void *)&g_1492de9a0;
                            v651 = (void *)&g_1492de9ac;
                        } else {
                            v647 = (void *)&g_1492de934;
                            v648 = (void *)&g_1492de92c;
                            v649 = (void *)&g_1492de93c;
                            v650 = (void *)&g_1492de928;
                            v651 = (void *)&g_1492de938;
                        }
                        v652 = *(uint64_u *)&local_358[128];
                        v653 = v_shuffle32x4(v_fmul32x4(v628, v628), 0, 0, 1, 2, 7);
                        v654 = v_fadd32x4(v_shuffle32x4(v653, v653, 0, 2, 4, 6), v_shuffle32x4(v653, v653, 1, 3, 5, 7));
                        v655 = v_fadd32x4(v_shuffle32x4(v654, v654, 0, 2, 4, 6), v_shuffle32x4(v654, v654, 1, 3, 5, 7));
                        v656 = rsqrtps(v655);
                        v657 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v655), v_fmul32x4(v628, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v656, v656), v655), u128(0x3f0000003f000000, 0x3f0000003f000000)), v656, v656)), v646);
                        v658 = v_shuffle32x4(v_fmul32x4(v645, v645), 0, 0, 1, 2, 7);
                        v659 = v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7));
                        v660 = v_fadd32x4(v_shuffle32x4(v659, v659, 0, 2, 4, 6), v_shuffle32x4(v659, v659, 1, 3, 5, 7));
                        v661 = rsqrtps(v660);
                        v662 = v_shuffle32x4(v_fmul32x4(v657, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v660) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v661, v661), v660), u128(0x3f0000003f000000, 0x3f0000003f000000)), v661, v661), v645)), 0, 0, 1, 2, 7);
                        v663 = v_fadd32x4(v_shuffle32x4(v662, v662, 0, 2, 4, 6), v_shuffle32x4(v662, v662, 1, 3, 5, 7));
                        v664 = v_fadd32x4(v_shuffle32x4(v663, v663, 0, 2, 4, 6), v_shuffle32x4(v663, v663, 1, 3, 5, 7));
                        v665 = v193->f0x8f0_f32 / *(float_u *)v647;
                        v666 = v664 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v667 = *(float_u *)v649;
                        v668 = as_f32((uint32_t)~(int32_t)-(int32_t)(v665 < 0.0f) & as_u32(f32_min_x86(1.0f, v665))) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v666) + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(v666, (uint32_t)-(int32_t)(as_f32((uint32_t)v666) <= 0.707f), 0, 32) & insert128(0x405a6e18, as_u32(f32_fma(as_f32((uint32_t)v666), 3.4129696f, -2.4129696f)), 0, 32)));
                        v669 = *(float_u *)v650;
                        v670 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v668 < 0.0f) & as_u32(f32_min_x86(1.0f, v668))), *(float_u *)v648 - v669, v669);
                        *(uint32_u *)&local_3d9[33] = *(uint32_u *)v651;
                        if (v652 == 0) {
                            v671 = v670;
                        } else if ((uint8_t)sub_140c98090(((struct s_140030170_0 *)(*(uint64_u *)&local_2c8[24]))) == 0) {
                            v671 = v670;
                        } else {
                            v671 = v670 * *(float_u *)&g_1492de930;
                        }
                        if (*(uint8_t *)local_422 == 0) {
                            if (*(uint8_t *)&local_3d9[49] != 0) {
                                if (*(uint8_t *)local_3f8 != 0) {
                                    v672 = 50.0f;
                                } else {
                                    v672 = 10.0f;
                                }
                                v671 = v671 * v672;
                            }
                        } else {
                            v671 = v671 * 10.0f;
                        }
                        v673 = v_shuffle32x4(v_fmul32x4(v629, v629), 0, 0, 1, 2, 7);
                        v674 = v_fadd32x4(v_shuffle32x4(v673, v673, 0, 2, 4, 6), v_shuffle32x4(v673, v673, 1, 3, 5, 7));
                        v675 = v_fadd32x4(v_shuffle32x4(v674, v674, 0, 2, 4, 6), v_shuffle32x4(v674, v674, 1, 3, 5, 7));
                        v676 = rsqrtps(v675);
                        v677 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v675), v_fmul32x4(v629, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v676, v676), v675), u128(0x3f0000003f000000, 0x3f0000003f000000)), v676, v676)), v657);
                        v678 = sub_144e238f0(*(uint32_u *)((v193->f0x8_64 & 0xfffffffffffffff0) + 156));
                        if (local_430 != 0 && (uint8_t)v678 != 0 && *(uint8_t *)(local_430 + 48) == 3) {
                            v193->f0x8f4_32 = 0;
                            v677 = 0;
                        }
                        if (v644->f0x14_8 != 0 || (v193->f0x225_8 & 2) == 0) {
                            v679 = 0x41200000;
                        } else {
                            v679 = insert128(0x3f000000, as_u32(0.5f * v193->f0xa48_f32), 0, 32);
                        }
                        a2->f0x8_32 = 0;
                        v680 = a2->f0xc_32;
                        if (v680 < 1) {
                            v681 = v627;
                        } else {
                            v682 = (struct s_1401f7500_33 *)a2->f0x30_64;
                            v683 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v664) - v667) & v_select32x4(insert128(v664, (uint32_t)-(int32_t)(as_f32((uint32_t)v664) <= 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v664) / v667), 0, 32))));
                            v684 = (v683 + v683) * *(float_u *)&local_3d9[33] * f32_sqrt(v671);
                            v685 = (struct s_1401f7500_191 *)sub_145165400();
                            v40 = (struct s_1401f7500_38 *)local_410;
                            v686 = (struct s_1401f7500_33 *)(v682->f0x70_16 * v685->f0x14_32 + v685->f0x8_64);
                            a2->f0x38_64 = (uint64_t)v686;
                            v687 = (struct s_1401f7500_33 *)a2->f0x30_64;
                            v688 = 0;
                            do {
                                v681 = v688 + 1;
                                v686->f0xe4_f32 = v671;
                                v686->f0xe8_f32 = v684;
                                v686->f0xec_32 = v679;
                                a2->f0x8_32 = v681;
                                if (v681 < (uint64_t)v680) {
                                    v689 = (struct s_1401f7500_192 *)sub_145165400();
                                    v686 = (struct s_1401f7500_33 *)(*(uint16_u *)(((char *)((void *)v687)) + (v688 << 1) + 114) * v689->f0x14_32 + v689->f0x8_64);
                                    a2->f0x38_64 = (uint64_t)v686;
                                }
                                v688 = v681;
                            } while (v688 < (uint64_t)v680);
                        }
                        if (v630 > 0.04f) {
                            v690 = (struct s_1401f7500_158 *)v193->f0x860_64;
                            if (v690->f0x156_8 == 1) {
                                sub_1405dfaf0(((void *)(v690->f0x20_64)));
                            }
                        }
                        *(uint128_t *)(((char *)((void *)v193)) + 2256) = v677;
                        v193->f0xb7a_8 = v193->f0xb7a_8 | 0x40;
                        v117 = (struct s_1401f7500_49 *)((v681 & 0xffffffffffffff00) | *(uint8_t *)&local_3e9[1]);
                        v89 = v_eq32x4(v679, v679);
                        goto L_b800;
                    }
                }
                if (v625) {
                    v79 = v117;
                    v45 = v193;
                    goto L_b153;
                }
            L_b800:
                a2->f0x8_32 = 0;
                v79 = (struct s_1401f7500_49 *)(uint64_t)(uint32_t)(uint64_t)v117;
                v691 = a2->f0xc_32;
                if (v691 >= 1) {
                    v692 = (struct s_1401f7500_33 *)a2->f0x30_64;
                    v693 = (struct s_1401f7500_193 *)sub_145165400();
                    a2->f0x38_64 = v692->f0x70_16 * v693->f0x14_32 + v693->f0x8_64;
                }
                v694 = *(uint32_u *)&local_3d9[53];
                if (((v691 == 0) | (local_430 == 0)) == 0) {
                    v695 = (struct s_1401f7500_33 *)local_430;
                    v696 = v695->f0x30_8;
                    if (v696 != 2) {
                        v697 = v696;
                    } else {
                        v698 = ((struct s_1401f7500_194 *)(*(ptr_u *)*(uint64_u *)(v695->f0x20_64 + 248)));
                        v699 = v698->f0x4ea_16;
                        if (v699 != -1) {
                            v700 = v695->f0xfa_8 & 0xfe;
                            if (v700 != 12) {
                                v698 = (struct s_1401f7500_194 *)(((uint64_t)v698 & 0xffffffffffffff00) | v700);
                            } else {
                                v701 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v695->f0x9c_32))) + 24)));
                                v702 = (uint16_t)sub_140193d70(v701, v694 | ((uint64_t)local_3ec << 32) | 0xffff000000000000, 1);
                                if (v702 == 0xffff) {
                                    v703 = 0;
                                } else {
                                    v704 = (struct s_1401f7500_197 *)v701->f0x1a8_64;
                                    v705 = *(uint16_u *)(v704->f0x28_64 + ((uint32_t)((uint64_t)v702 * 5) << 4) + 72);
                                    if (v705 == -1) {
                                        v703 = 0;
                                    } else {
                                        v703 = *(uint32_u *)(v704->f0x20_64 + (int64_t)v705 * 112 + 8);
                                    }
                                }
                                v698 = (struct s_1401f7500_194 *)sub_14010a630(v701, v703);
                                if ((uint32_t)(uint64_t)v698 == (uint32_t)v699) {
                                    v193->f0x22a_8 = v193->f0x22a_8 | 8;
                                }
                            }
                        }
                        v697 = v695->f0x30_8;
                    }
                    if (v697 == 3) {
                        a2->f0x8_32 = 0;
                        v706 = a2->f0xc_32;
                        if (v706 >= 1) {
                            v707 = (struct s_1401f7500_33 *)a2->f0x30_64;
                            v708 = (struct s_1401f7500_198 *)sub_145165400();
                            v709 = local_428;
                            a2->f0x38_64 = v707->f0x70_16 * v708->f0x14_32 + v708->f0x8_64;
                            v710 = 0;
                            v711 = v706;
                            do {
                                if (local_411 != 0) {
                                    v712 = v193->f0x8c4_32;
                                    if (v712 != 0x1ffff) {
                                        v713 = ((struct s_1401936f0_33 *)(*(ptr_u *)&g_14abb6918));
                                        v714 = *(uint32_u *)(v713->f0x28_64 + ((uint64_t)(v712 & 0x1ffff) << 2));
                                        if ((~v714 & v713->f0x30_32) == 0) {
                                            if ((v714 & 0x7fe0000) == (v712 & 0xfffe0000) && v713->f0x0_64 != 0) goto L_b830;
                                        }
                                    }
                                    if ((*(uint8_t *)(local_430 + 238) & 8) != 0) {
                                        if (v709 != 0x85437605) goto L_b830;
                                        v715 = a2->f0x4_32;
                                    } else {
                                        v715 = (int32_t)a2->f0x4_32;
                                        v716 = *(float_u *)(a2->f0x30_64 + (v715 << 2) + 48);
                                        v717 = f32_unordered(v716, 0.0f);
                                        if (f32_lessgreater(v716, 0.0f) || v717) goto L_b830;
                                        if (v709 != 0x85437605) goto L_b830;
                                    }
                                    v718 = *(uint128_t *)(a2->f0x38_64 + 64);
                                    if ((uint32_t)v715 != 0) {
                                        v718 = v718 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v79 = (struct s_1401f7500_49 *)(((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v79 | (uint8_t)sub_143ca1010(v193, ((struct s_140198c50_0 *)(local_430)), v_shuffle64x2(v718, v718, 1, 2))));
                                    v710 = a2->f0x8_32;
                                    v711 = a2->f0xc_32;
                                    v709 = local_428;
                                }
                            L_b830:
                                v719 = v710 + 1;
                                a2->f0x8_32 = v719;
                                if (v719 < v711) {
                                    v720 = (struct s_1401f7500_33 *)a2->f0x30_64;
                                    v721 = (struct s_1401f7500_200 *)sub_145165400();
                                    v709 = local_428;
                                    v40 = (struct s_1401f7500_38 *)local_410;
                                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v720)) + ((int64_t)v719 << 1) + 112) * v721->f0x14_32 + v721->f0x8_64;
                                }
                                v710 = v719;
                            } while (v710 < v711);
                        }
                    }
                }
                if (*(uint32_u *)&local_358[108] != 9) {
                    v193->f0x22c_8 = v193->f0x22c_8 | 4;
                }
                if (local_402 != 0) {
                    v45 = v193;
                    goto L_b839;
                }
                v193->f0x22c_8 = v193->f0x22c_8 | 2;
                v45 = v193;
                goto L_b839;
            }
            if (v104 == -1504962121) {
            L_b153:
                a2->f0x8_64 = 0;
                sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                a2->f0x38_64 = 0;
            }
        L_b839:
            v77 = (struct s_1401f7500_33 *)a2->f0x30_64;
            if (v77 == NULL) break;
            v78 = (struct s_1401f7500_33 *)v77->f0x20_64;
            a2->f0x30_64 = (uint64_t)v78;
            if (v78 == NULL) {
                v80 = *(uint32_u *)&local_3d9[17];
                goto L_b857;
            }
            a2->f0x8_32 = 0;
            v722 = v78->f0x8b_8;
            a2->f0xc_32 = v722;
            if (v722 == 0) {
                v723 = a2->f0x10_8;
                v724 = 1;
                for (;;) {
                    v725 = (uint32_t)(uint64_t)v79;
                    v726 = v78->f0x8b_8;
                    if (v724 < v726) break;
                    v78 = (struct s_1401f7500_33 *)v78->f0x20_64;
                    if (v78 == NULL) goto continue_b851;
                    if ((v723 & 1) == 0) goto continue_b851;
                    do {
                        if (v78->f0x8b_8 != 0 && v78->f0x4c_8 != 1) goto continue_b851;
                        v78 = (struct s_1401f7500_33 *)v78->f0x20_64;
                    } while (v78 != NULL);
                L_1401fc554:
                    a2->f0x8_32 = v722;
                    a2->f0x30_64 = 0;
                    v77 = (struct s_1401f7500_33 *)(uint64_t)v722;
                    v79 = (struct s_1401f7500_49 *)(uint64_t)v725;
                    v80 = *(uint32_u *)&local_3d9[17];
                    goto L_b857;
                continue_b851:
                    if (v78 == NULL) goto L_1401fc554;
                    v79 = (struct s_1401f7500_49 *)(uint64_t)v725;
                    v724 = 0;
                }
                a2->f0x8_32 = v724;
                *(uint8_t *)&local_3e9[1] = (uint8_t)(uint64_t)v79;
                v727 = (struct s_1401f7500_202 *)sub_145165400();
                v40 = (struct s_1401f7500_38 *)local_410;
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v78)) + ((uint64_t)v724 << 1) + 112) * v727->f0x14_32 + v727->f0x8_64;
                a2->f0xc_32 = v726;
                a2->f0x30_64 = (uint64_t)v78;
                v79 = (struct s_1401f7500_49 *)(uint64_t)v726;
            } else {
                *(uint8_t *)&local_3e9[1] = (uint8_t)(uint64_t)v79;
                v728 = (struct s_1401f7500_201 *)sub_145165400();
                a2->f0x38_64 = v78->f0x70_16 * v728->f0x14_32 + v728->f0x8_64;
            }
        }
        v80 = *(uint32_u *)&local_3d9[17];
    }
L_b857:
    v45->f0xa3c_8 = ((int8_t)v45->f0xb7a_8 >> 7) & (v45->f0xa3c_8 + 1);
    if (((uint8_t)(uint64_t)v79 & 1) != 0) {
        v4 = ((uint64_t)v77 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = ((uint64_t)v77 & 0xffffffffffffff00) | (((v45->f0x234_32 & 0xa000) != 0) | v80);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
L_1401f7afc:
    a2->f0x8_32 = v29;
    a2->f0x30_64 = 0;
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
