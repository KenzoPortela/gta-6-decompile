#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_140aee4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1410f5ca0.h"
#include "americas/src/sub_story/game/audio/audio_14114afb0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/peds/peds_1414bd9c0.h"
#include "americas/src/sub_story/game/network/network_141669ed0.h"
#include "americas/src/sub_story/game/animation/animation_142060ec0.h"
#include "americas/src/sub_story/game/scene/scene_14208e980.h"
#include "americas/src/sub_story/game/scene/scene_14208ece0.h"
#include "americas/src/sub_story/game/scene/scene_14208ee60.h"
#include "americas/src/sub_story/game/physics/physics_1420f15b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e2f10.h"
#include "americas/src/sub_story/game/camera/camera_14388d3a0.h"
#include "americas/src/sub_story/game/task/ai_143af9230.h"
#include "americas/src/sub_story/game/scene/scene_143cf53c0.h"
#include "americas/src/sub_story/game/scene/scene_143cf62f0.h"
#include "americas/src/sub_story/game/scene/scene_143cf7a80.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/peds/peds_14540c530.h"
#include "americas/src/sub_story/game/scene/scene_145438830.h"
#include "americas/src/sub_story/game/scene/scene_14544c450.h"
#include "americas/src/sub_story/game/audio/audio_1454643c0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/system/system_14556f930.h"
#include "americas/src/sub_story/game/renderer/renderer_14558c120.h"
#include "americas/src/sub_story/game/scene/scene_1455c5040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"

uint64_t class_1465431d0::vf26(struct s_1401936f0_32 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 250) == 1) {
        v2 = (uint32_t)sub_143cf62f0(((struct s_1400016d0_33 *)(v1)), a2);
        sub_143cf7a80(((struct class_14653e240 *)(this)), a2);
        return v2;
    }
    return ((struct class_146545240 *)((struct class_146545240 *)this))->vf26(a2);
}

uint64_t class_146545240::vf26(struct s_1401936f0_32 *a2)
{
    uint64_t v1, v5, v8, v11, v46, v49, v51, v58, v63, v125, v155, v172, v173, v174, v178, v185, v188,
        v189, v191, v195, v196, v197, v198, v206, v208, v210, v216, v217, v222, v231, v244, v257, v258,
        v262, v263, v265, v280, v281, v282, v291, v294, v295, v297, v304, v311, v334, v347, v355, v360,
        v361, v375, v376, v386, v395, v402, v409, v415, v421, v431, v437, v441, v444, v458, v460, v477,
        v487, v511, v542, v551, v555, v561, v578, v579, v580, v613, v617, v622, v630, v637, v642, v654,
        v660, v664, v665, v678, v696, v700, v708, v727, v747, v752, v761, v771, v780, v802, v809, v812,
        v825, v845, v853, v857;
    void *v2, *v3, *v21, *v27, *v33, *v35, *v71, *v75, *v90, *v105, *v119, *v135, *v149, *v165, *v179,
        *v182, *v190, *v192, *v194, *v200, *v201, *v205, *v214, *v224, *v225, *v323, *v327, *v335, *v433,
        *v446, *v454, *v483, *v497, *v501, *v549, *v567, *v591, *v600, *v655, *v702, *v756, *v765, *v823,
        *v833, *v836;
    uint8_t v4, v226, v227, v228, v274, v362, v369, v371, v373, v374, v522, v609, v669, v670, v671, v674,
        v685, v691, v704, v746, v813, v814, v815, v816, v829, v860, v861, v862, v867;
    int32_t v6, v47, v242, v249, v250, v251, v252, v253, v273, v275, v285, v290, v302, v315, v338, v344,
        v356, v379, v381, v393, v400, v407, v413, v416, v423, v430, v435, v442, v509, v541, v558, v581,
        v615, v628, v659, v676, v694, v725, v736, v744, v749, v759, v767, v776, v792, v793, v794, v798,
        v805, v824, v843, v851;
    bool v7, v219, v277, v288, v484, v672, v690;
    struct s_14155a610_33 *v9;
    struct s_14155a610_34 *v10;
    struct class_146545240 *v12;
    uint32_t v13, v15, v16, v17, v18, v19, v20, v22, v25, v26, v29, v30, v31, v32, v34, v37, v38, v39,
        v40, v41, v43, v55, v62, v64, v66, v67, v68, v69, v70, v73, v74, v77, v78, v79, v80, v81, v83,
        v84, v85, v86, v88, v89, v92, v93, v94, v95, v96, v98, v99, v100, v101, v103, v104, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v117, v118, v121, v122, v123, v124, v126, v128, v129,
        v130, v131, v133, v134, v137, v138, v139, v140, v141, v142, v143, v144, v145, v147, v148, v151,
        v152, v153, v154, v156, v158, v159, v160, v161, v163, v164, v167, v168, v169, v170, v181, v183,
        v184, v187, v209, v211, v218, v240, v243, v246, v247, v248, v260, v261, v267, v268, v270, v272,
        v279, v293, v299, v300, v306, v307, v309, v317, v318, v319, v320, v321, v322, v325, v326, v329,
        v330, v331, v332, v333, v341, v349, v350, v352, v363, v377, v388, v389, v397, v398, v404, v405,
        v411, v418, v439, v440, v447, v457, v459, v489, v491, v492, v493, v494, v495, v496, v499, v500,
        v503, v504, v505, v506, v513, v514, v531, v543, v550, v553, v554, v560, v563, v564, v577, v583,
        v589, v590, v592, v593, v594, v595, v596, v598, v599, v602, v603, v604, v605, v607, v612, v619,
        v620, v632, v633, v651, v662, v663, v680, v681, v684, v698, v699, v729, v730, v754, v755, v763,
        v764, v773, v774, v775, v782, v783, v801, v804, v811, v819, v821, v822, v841, v847, v848, v855,
        v856;
    struct s_14155a610_37 *v14;
    uint128_t v23, v24, v28, v36, v52, v53, v54, v57, v72, v76, v87, v91, v102, v106, v116, v120, v132,
        v136, v146, v150, v162, v166, v229, v233, v234, v235, v236, v237, v238, v239, v241, v276, v286,
        v287, v289, v314, v324, v328, v358, v364, v365, v367, v380, v382, v383, v384, v420, v426, v427,
        v428, v449, v450, v451, v452, v453, v455, v461, v462, v463, v464, v465, v466, v467, v468, v469,
        v470, v472, v473, v474, v479, v481, v482, v485, v486, v498, v502, v515, v516, v517, v521, v524,
        v525, v526, v527, v528, v529, v530, v532, v533, v534, v535, v536, v537, v538, v568, v569, v570,
        v571, v572, v573, v574, v575, v576, v585, v586, v587, v597, v601, v610, v624, v625, v638, v639,
        v644, v645, v646, v648, v649, v650, v656, v657, v658, v686, v687, v688, v689, v710, v711, v712,
        v713, v715, v716, v717, v718, v719, v720, v721, v737, v738, v739, v741, v742, v757, v766, v785,
        v786, v787, v788, v789, v790, v791, v832, v837;
    struct s_14155a610_39 *v42;
    struct s_14155a610_40 *v44;
    struct s_14155a610_41 *v45;
    struct s_14155a610_42 *v48;
    struct s_14155a610_43 *v50;
    struct class_146545240 *v56;
    struct s_14155a610_44 *v59;
    struct s_14155a610_45 *v60;
    struct s_14155a610_46 *v61;
    struct s_14155a610_47 *v65;
    struct class_14659e650 *v82;
    struct class_14659e650 *v97;
    struct class_14659e650 *v127;
    struct class_14659e650 *v157;
    struct s_143cfaf30_0 *v171;
    struct s_1413b6d40_0 *v175;
    struct s_14155a610_48 *v176;
    struct s_14155a610_49 *v177, *v232, *v254, *v292, *v301, *v316, *v339, *v343, *v385, *v392, *v399,
        *v406, *v412, *v424, *v429, *v434, *v480, *v508, *v540, *v582, *v614, *v627, *v675, *v693, *v724,
        *v743, *v745, *v748, *v758, *v769, *v778, *v795, *v807;
    struct s_14155a610_51 *v180;
    struct s_14155a610_52 *v186;
    uint16_t v193, v199, v215, v264, v296, v303, v345, v351, v372, v390, v394, v401, v408, v414, v436,
        v510, v548, v559, v616, v623, v629, v635, v636, v667, v677, v682, v695, v726, v732, v750, v760,
        v770, v779, v800, v808, v844, v852;
    int16_t v202, v203, v207, v212, v346, v354, v683, v734;
    struct s_14155a610_56 *v204;
    struct s_14155a610_57 *v213;
    struct s_14155a610_58 *v220;
    struct class_146545240 *v221;
    struct s_14155a610_59 *v223;
    struct s_140441670_0 *v230;
    struct s_14155a610_65 *v245;
    struct s_14155a610_66 *v255;
    struct s_14155a610_67 *v256;
    struct s_14155a610_68 *v259;
    struct s_14155a610_69 *v266;
    struct s_14155a610_70 *v269;
    struct s_141414230_0 *v271;
    struct class_14651c7e0 *v278;
    struct s_143af9230_0 *v283;
    struct s_14155a610_64 *v284, *v357, *v378, *v419, *v478, *v523, *v539, *v643, *v647, *v709, *v714,
        *v735, *v768, *v777, *v784, *v799, *v806;
    struct s_14155a610_71 *v298;
    struct s_14155a610_72 *v305;
    struct s_143cfb080_0 *v308;
    struct s_14155a610_74 *v310;
    struct s_14155a610_75 *v312;
    struct s_14155a610_76 *v313;
    float v336, v337, v340, v366, v422, v448, v456, v471, v476, v518, v519, v520, v565, v584, v606, v626,
        v640, v641, v652, v653, v705, v706, v723, v740;
    struct s_144e06070_0 *v342;
    struct s_14155a610_79 *v348;
    struct s_14155a610_80 *v353;
    struct class_14651c7e0 *v359;
    struct s_14155a610_84 *v368;
    struct s_14155a610_93 *v370;
    struct s_14155a610_95 *v387;
    struct class_146545240 *v391;
    struct s_14155a610_106 *v396;
    struct s_14155a610_107 *v403;
    struct s_14155a610_108 *v410;
    struct s_14155a610_109 *v417;
    struct s_14155a610_110 *v425;
    struct s_14155a610_111 *v432;
    struct s_14155a610_119 *v438;
    struct s_14155a610_87 *v443, *v544;
    struct s_14155a610_120 *v445;
    struct class_146545240 *v475;
    struct s_144ec2da0_0 *v488;
    struct s_14155a610_122 *v490;
    struct s_14155a610_137 *v507;
    struct s_14155a610_138 *v512;
    struct s_14155a610_88 *v545, *v546;
    struct s_14155a610_90 *v547;
    struct s_14155a610_103 *v552;
    struct s_14155a610_104 *v556;
    struct s_14155a610_105 *v557;
    struct s_14155a610_113 *v562;
    struct s_14155a610_114 *v566;
    struct s_14155a610_94 *v588;
    struct s_144ec2da0_0 *v608;
    struct s_14155a610_78 *v611;
    struct s_14155a610_99 *v618;
    struct s_14155a610_100 *v621;
    struct s_14155a610_116 *v631;
    struct s_14155a610_117 *v634;
    struct s_14155a610_125 *v661;
    struct s_14155a610_126 *v666;
    struct s_14155a610_129 *v668;
    struct s_14155a610_131 *v673;
    struct s_14155a610_130 *v679;
    struct s_14155a610_132 *v692;
    struct s_14155a610_133 *v697;
    struct s_14155a610_134 *v701;
    struct s_14155a610_135 *v703;
    struct s_14155a610_83 *v707;
    struct s_14558c120_2 *v722;
    struct s_14155a610_141 *v728;
    struct s_14155a610_142 *v731;
    struct s_14155a610_143 *v733;
    struct s_14155a610_147 *v751;
    struct s_14155a610_148 *v753;
    struct s_14155a610_149 *v762;
    struct s_14155a610_150 *v772;
    struct s_14155a610_151 *v781;
    struct s_14155a610_73 *v796;
    struct s_14155a610_154 *v797;
    struct s_14155a610_155 *v803;
    struct s_14155a610_156 *v810;
    struct s_14155a610_158 *v817;
    struct s_14155a610_157 *v818;
    struct s_14155a610_159 *v820;
    struct s_14155a610_160 *v826;
    struct s_1447f4b50_0 *v827;
    struct s_1447f4b50_1 *v828;
    struct s_14155a610_162 *v830;
    struct s_14155a610_163 *v831;
    struct s_14155a610_166 *v834;
    struct s_14155a610_167 *v835;
    struct s_140cf3a50_0 *v838;
    struct s_14155a610_170 *v839;
    struct s_14155a610_171 *v840;
    struct s_14155a610_172 *v842;
    struct s_14155a610_173 *v846;
    struct s_14155a610_174 *v849;
    struct s_14155a610_175 *v850;
    struct s_14155a610_176 *v854;
    struct s_14155a610_178 *v858;
    struct s_14155a610_180 *v859;
    struct s_14155a610_182 *v863;
    struct s_14155a610_183 *v864;
    struct s_14155a610_181 *v865;
    struct s_14155a610_184 *v866;
    struct s_143cfd290_1 *v868;
    uint8_t local_1d18[208];
    uint8_t local_1c48[8];
    uint8_t local_1c40[24];
    uint8_t local_1c28[80];
    uint8_t local_1bd8[68];
    uint8_t local_1b94[188];
    uint128_t local_1ad8;
    uint128_t local_1ac8;
    uint128_t local_1ab8;
    uint128_t local_1aa8;
    uint128_t local_1a98;
    uint128_t local_1a88;
    uint128_t local_1a78;
    uint128_t local_1a68;
    uint128_t local_1a58;
    uint128_t local_1a48;
    uint128_t local_1a38;
    uint128_t local_1a28;
    uint128_t local_1a18;
    uint128_t local_1a08;
    uint128_t local_19f8;
    uint128_t local_19e8;
    uint128_t local_19d8;
    uint128_t local_19c8;
    uint128_t local_19b8;
    uint8_t local_19a8[144];
    uint8_t local_1918[5617];
    uint8_t local_318[548];

    __chkstk();
    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 250;
    v4 = *(uint8_t *)v3;
    if ((uint8_t)((((uint64_t)7384 & 0xffffffffffffff00) | v4) - 9) <= 2) {
        return sub_143cf8aa0(((struct s_1400016d0_33 *)(v2)), a2);
    }
    if ((uint8_t)(v4 - 5) <= 1) {
        sub_143cfac80(v1, a2);
    }
    *(ptr_u *)&local_1d18[112] = this;
    v5 = ((struct class_146535450 *)((struct class_146535450 *)this))->vf26(a2);
    sub_145464ab0(a2);
    a2->f0x8_32 = 0;
    v6 = a2->f0xc_32;
    v7 = v6 == 0;
    if (v6 < 1) {
        if (v7) {
            v8 = 0;
            return (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1));
        }
    } else {
        v9 = (struct s_14155a610_33 *)a2->f0x30_64;
        v10 = (struct s_14155a610_34 *)sub_145165400();
        a2->f0x38_64 = v9->f0x70_16 * v10->f0x14_32 + v10->f0x8_64;
    }
    v11 = *(uint64_u *)(a2->f0x20_64 + 32);
    if (v11 != 0 && v11 == *(uint64_u *)(a2->f0x28_64 + 32)) {
        v12 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
        return v12->vt->vf61(v12, a2);
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_1d18[112] + 546) & 0x10) != 0) {
        if (*(uint8_t *)v3 != 0) {
            v8 = 0;
            return (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1));
        }
        sub_1413b6b40(((struct s_140001440_32 *)(v2)), a2);
        v8 = 0;
        return (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1));
    }
    v13 = *(uint32_u *)(((char *)(v2)) + 156);
    *(ptr_u *)&local_1d18[192] = v2;
    v14 = (struct s_14155a610_37 *)sub_144fe37f0(v13);
    v15 = v14->f0x30_32;
    *(ptr_u *)&local_1bd8[40] = v14;
    if (v15 == 0) {
        *(uint32_u *)&local_1d18[144] = 0;
    } else {
        v16 = v15 - 1;
        v17 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
        v20 = (v19 >> 16) ^ v19;
        v21 = (void *)v14->f0x38_64;
        v22 = v20 >> 7;
        v23 = (uint8_t)v20 & 0x7f;
        v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v25 = v22;
        for (;;) {
            v26 = v25 & v16;
            v27 = ((char *)(v21)) + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v24));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) != v17) goto continue_14155a8cf;
                    v32 = (v26 << 4) | v31;
                    if (v32 == -1) {
                        *(uint32_u *)&local_1d18[144] = 0;
                        goto L_b33;
                    }
                    v33 = *(ptr_u *)(*(uint64_u *)&local_1bd8[40] + 40);
                    if (*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)(((char *)(v21)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3)) == 0) {
                        *(uint32_u *)&local_1d18[144] = 0;
                        goto L_b33;
                    }
                    for (;;) {
                        v34 = v22 & v16;
                        v35 = ((char *)(v21)) + (uint64_t)v34 * 144;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v24));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) == v17) {
                                    v40 = v39 | (v34 << 4);
                                    goto break_b32;
                                }
                                v41 = (v38 - 1) & v38;
                                v38 = v41;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                            v40 = 0xffffffff;
                            break;
                        }
                        v22 = v34 + 1;
                    }
                break_b32:
                    v42 = ((struct s_14155a610_39 *)(*(ptr_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)(((char *)(v21)) + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20) << 3))));
                    *(uint32_u *)&local_1d18[144] = ((uint64_t)v42 & 0xffffffffffffff00) | ((v42->f0x209_8 & 8) >> 3);
                    goto L_b33;
                continue_14155a8cf:
                    v43 = (v30 - 1) & v30;
                    v30 = v43;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
        *(uint32_u *)&local_1d18[144] = 0;
    }
L_b33:
    *(uint32_u *)&local_1d18[124] = v5;
    v44 = (struct s_14155a610_40 *)sub_14515d910(v13);
    if (v44 == NULL) {
        v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d18[192]));
        v46 = 0;
    } else {
        v47 = v44->f0x94_32;
        v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d18[192]));
        if (v47 < 1) {
            v46 = 0;
        } else {
            v48 = ((struct s_14155a610_42 *)(*(ptr_u *)v44->f0x98_64));
            if ((uint8_t)sub_144fbcfc0(v48->f0xa0_32, ((struct s_1400016d0_33 *)(v48->f0x110_64)), 0) == 0) {
                v46 = 0;
            } else {
                v46 = v48->f0x110_64;
            }
            if (v47 != 1) {
                v49 = 1;
                do {
                    if (v46 != 0) {
                        v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v44->f0x98_64 + (v49 << 3))));
                        if ((uint8_t)sub_144fbcfc0(v50->f0xa0_32, ((struct s_1400016d0_33 *)(v50->f0x110_64)), 0) == 0) {
                            v51 = 0;
                        } else {
                            v51 = v50->f0x110_64;
                        }
                        v46 = v51 != v46 ? 0 : v46;
                    }
                    v49 = v49 + 1;
                } while ((uint32_t)v47 != v49);
            }
        }
    }
    v52 = *(uint128_t *)(((char *)((void *)v45)) + 64);
    v53 = *(uint128_t *)(((char *)((void *)v45)) + 80);
    v54 = *(uint128_t *)(((char *)((void *)v45)) + 96);
    v55 = v45->f0x68_32;
    v56 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
    sub_144e40a00(((struct class_14653e240 *)(v56)), local_19a8);
    v57 = *(uint128_t *)local_19a8;
    *(uint8_t *)&local_1d18[151] = (uint8_t)sub_14515d9e0(v45->f0x30_8, v45->f0x9c_32);
    v58 = (int32_t)a2->f0x4_32;
    *(uint64_u *)&local_1c28[72] = 0;
    v59 = ((struct s_14155a610_44 *)(*(ptr_u *)(((char *)((void *)a2)) + (v58 << 3) + 32)));
    if ((v59->f0x154_8 & 1) == 0) {
        v60 = NULL;
    } else {
        v60 = (struct s_14155a610_45 *)v59->f0x48_64;
    }
    v61 = ((struct s_14155a610_46 *)(*(ptr_u *)&local_1bd8[40]));
    if (v60 != NULL) {
        if (((uint32_t)28 >> (v60->f0x30_32 & 0x1f)) & 1) {
            *(uint64_u *)&local_1c28[72] = sub_1450bb780(v60->f0x9c_32);
        } else {
            *(uint64_u *)&local_1c28[72] = 0;
        }
    }
    v62 = v56->f0x4a0_32;
    *(ptr_u *)&local_1d18[176] = v44;
    *(ptr_u *)&local_1d18[96] = a2;
    *(uint32_u *)&local_1bd8[64] = v62;
    v63 = sub_145171f20(v62);
    v64 = v61->f0x30_32;
    *(ptr_u *)&local_1d18[104] = v60;
    *(ptr_u *)&local_1d18[128] = v59;
    *(uint8_t *)&local_1c28[40] = v63;
    if (v64 == 0) {
        *(uint64_u *)&local_1b94[4] = 0;
        *(uint64_u *)&local_1b94[12] = 0;
        *(uint64_u *)&local_1c28[56] = 0;
        *(uint64_u *)&local_1c28[64] = 0;
        *(uint64_u *)&local_1c40[16] = 0;
        v65 = NULL;
    } else {
        v66 = v64 - 1;
        v67 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v68 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
        v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
        v70 = (v69 >> 16) ^ v69;
        v71 = (void *)v61->f0x38_64;
        v72 = (uint8_t)v70 & 0x7f;
        v73 = v70 >> 7;
        for (;;) {
            v74 = v73 & v66;
            v75 = ((char *)(v71)) + (uint64_t)v74 * 144;
            v76 = *(uint128_t *)v75;
            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v77 != 0) {
                v78 = (uint16_t)v77;
                do {
                    v79 = ctz32(v78);
                    if (*(uint32_u *)(((char *)(v75)) + ((uint64_t)v79 << 3) + 16) != v67) goto continue_14155ac03;
                    v80 = (v74 << 4) | v79;
                    if (v80 == -1) {
                        v65 = NULL;
                        goto break_b65;
                    }
                    v65 = ((struct s_14155a610_47 *)(*(ptr_u *)(v61->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v80 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 20) << 3))));
                    goto break_b65;
                continue_14155ac03:
                    v81 = (v78 - 1) & v78;
                    v78 = v81;
                } while (v78 != 0);
            }
            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) {
                v65 = NULL;
                break;
            }
            v73 = v74 + 1;
        }
    break_b65:
        v82 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9e98));
        *(uint64_u *)&local_1c28[56] = 0;
        v83 = v82->f0x68_32;
        v84 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
        v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
        v86 = (v85 >> 16) ^ v85;
        v87 = (uint8_t)v86 & 0x7f;
        v88 = v86 >> 7;
        for (;;) {
            v89 = v88 & v66;
            v90 = ((char *)(v71)) + (uint64_t)v89 * 144;
            v91 = *(uint128_t *)v90;
            v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v92 != 0) {
                v93 = (uint16_t)v92;
                do {
                    v94 = ctz32(v93);
                    if (*(uint32_u *)(((char *)(v90)) + ((uint64_t)v94 << 3) + 16) != v83) goto continue_14155acd0;
                    v95 = (v89 << 4) | v94;
                    if (v95 == -1) {
                        *(uint64_u *)&local_1c28[56] = 0;
                        goto break_14155ad29;
                    }
                    *(uint64_u *)&local_1c28[56] = *(uint64_u *)(v61->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v95 >> 4) * 144 + ((uint64_t)(v94 & 0xf) << 3) + 20) << 3));
                    goto break_14155ad29;
                continue_14155acd0:
                    v96 = (v93 - 1) & v93;
                    v93 = v96;
                } while (v93 != 0);
            }
            if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
            v88 = v89 + 1;
        }
    break_14155ad29:
        v97 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c400c0));
        *(uint64_u *)&local_1c28[64] = 0;
        v98 = v97->f0x68_32;
        v99 = ((v98 >> 16) ^ v98) * 0x85ebca6b;
        v100 = ((v99 >> 13) ^ v99) * 0xc2b2ae35;
        v101 = (v100 >> 16) ^ v100;
        v102 = (uint8_t)v101 & 0x7f;
        v103 = v101 >> 7;
        for (;;) {
            v104 = v103 & v66;
            v105 = ((char *)(v71)) + (uint64_t)v104 * 144;
            v106 = *(uint128_t *)v105;
            v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v107 != 0) {
                v108 = (uint16_t)v107;
                do {
                    v109 = ctz32(v108);
                    if (*(uint32_u *)(((char *)(v105)) + ((uint64_t)v109 << 3) + 16) != v98) goto continue_14155adae;
                    v110 = (v104 << 4) | v109;
                    if (v110 == -1) {
                        *(uint64_u *)&local_1c28[64] = 0;
                        goto break_14155ae07;
                    }
                    *(uint64_u *)&local_1c28[64] = *(uint64_u *)(v61->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v110 >> 4) * 144 + ((uint64_t)(v109 & 0xf) << 3) + 20) << 3));
                    goto break_14155ae07;
                continue_14155adae:
                    v111 = (v108 - 1) & v108;
                    v108 = v111;
                } while (v108 != 0);
            }
            if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) break;
            v103 = v104 + 1;
        }
    break_14155ae07:
        v112 = *(uint32_u *)(*(uint64_u *)&g_146c4d6b0 + 104);
        v113 = ((v112 >> 16) ^ v112) * 0x85ebca6b;
        v114 = ((v113 >> 13) ^ v113) * 0xc2b2ae35;
        v115 = (v114 >> 16) ^ v114;
        v116 = (uint8_t)v115 & 0x7f;
        v117 = v115 >> 7;
        for (;;) {
            v118 = v117 & v66;
            v119 = ((char *)(v71)) + (uint64_t)v118 * 144;
            v120 = *(uint128_t *)v119;
            v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16(v116, v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v121 != 0) {
                v122 = (uint16_t)v121;
                do {
                    v123 = ctz32(v122);
                    if (*(uint32_u *)(((char *)(v119)) + ((uint64_t)v123 << 3) + 16) != v112) goto continue_14155ae82;
                    v124 = (v118 << 4) | v123;
                    if (v124 == -1) {
                        v125 = 0;
                        goto break_b95;
                    }
                    v125 = *(uint64_u *)(v61->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v124 >> 4) * 144 + ((uint64_t)(v123 & 0xf) << 3) + 20) << 3));
                    goto break_b95;
                continue_14155ae82:
                    v126 = (v122 - 1) & v122;
                    v122 = v126;
                } while (v122 != 0);
            }
            if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) {
                v125 = 0;
                break;
            }
            v117 = v118 + 1;
        }
    break_b95:
        v127 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3ee38));
        *(uint64_u *)&local_1c40[16] = 0;
        v128 = v127->f0x68_32;
        v129 = ((v128 >> 16) ^ v128) * 0x85ebca6b;
        v130 = ((v129 >> 13) ^ v129) * 0xc2b2ae35;
        v131 = (v130 >> 16) ^ v130;
        v132 = (uint8_t)v131 & 0x7f;
        v133 = v131 >> 7;
        for (;;) {
            v134 = v133 & v66;
            v135 = ((char *)(v71)) + (uint64_t)v134 * 144;
            v136 = *(uint128_t *)v135;
            v137 = movemask8x16(v_eq8x16(v136, v_shuffle8x16(v132, v132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v137 != 0) {
                v138 = (uint16_t)v137;
                do {
                    v139 = ctz32(v138);
                    if (*(uint32_u *)(((char *)(v135)) + ((uint64_t)v139 << 3) + 16) != v128) goto continue_14155af4e;
                    v140 = (v134 << 4) | v139;
                    if (v140 == -1) {
                        *(uint64_u *)&local_1c40[16] = 0;
                        goto break_14155afa7;
                    }
                    *(uint64_u *)&local_1c40[16] = *(uint64_u *)(v61->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v140 >> 4) * 144 + ((uint64_t)(v139 & 0xf) << 3) + 20) << 3));
                    goto break_14155afa7;
                continue_14155af4e:
                    v141 = (v138 - 1) & v138;
                    v138 = v141;
                } while (v138 != 0);
            }
            if (movemask8x16(v_select8x16(v136, v_neg8x16(v136), v136) & v_ne8x16(v136, 0)) != 0) break;
            v133 = v134 + 1;
        }
    break_14155afa7:
        v142 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v143 = ((v142 >> 16) ^ v142) * 0x85ebca6b;
        v144 = ((v143 >> 13) ^ v143) * 0xc2b2ae35;
        v145 = (v144 >> 16) ^ v144;
        v146 = (uint8_t)v145 & 0x7f;
        v147 = v145 >> 7;
        for (;;) {
            v148 = v147 & v66;
            v149 = ((char *)(v71)) + (uint64_t)v148 * 144;
            v150 = *(uint128_t *)v149;
            v151 = movemask8x16(v_eq8x16(v150, v_shuffle8x16(v146, v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v151 != 0) {
                v152 = (uint16_t)v151;
                do {
                    v153 = ctz32(v152);
                    if (*(uint32_u *)(((char *)(v149)) + ((uint64_t)v153 << 3) + 16) != v142) goto continue_14155b023;
                    v154 = (v148 << 4) | v153;
                    if (v154 == -1) {
                        v155 = 0;
                        goto break_b115;
                    }
                    v155 = *(uint64_u *)(v61->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v154 >> 4) * 144 + ((uint64_t)(v153 & 0xf) << 3) + 20) << 3));
                    goto break_b115;
                continue_14155b023:
                    v156 = (v152 - 1) & v152;
                    v152 = v156;
                } while (v152 != 0);
            }
            if (movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0)) != 0) {
                v155 = 0;
                break;
            }
            v147 = v148 + 1;
        }
    break_b115:
        v157 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9bc0));
        *(uint64_u *)&local_1b94[12] = v125;
        *(uint64_u *)&local_1b94[4] = v155;
        v158 = v157->f0x68_32;
        v159 = ((v158 >> 16) ^ v158) * 0x85ebca6b;
        v160 = ((v159 >> 13) ^ v159) * 0xc2b2ae35;
        v161 = (v160 >> 16) ^ v160;
        v162 = (uint8_t)v161 & 0x7f;
        v163 = v161 >> 7;
        for (;;) {
            v164 = v163 & v66;
            v165 = ((char *)(v71)) + (uint64_t)v164 * 144;
            v166 = *(uint128_t *)v165;
            v167 = movemask8x16(v_eq8x16(v166, v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v167 != 0) {
                v168 = (uint16_t)v167;
                do {
                    if (*(uint32_u *)(((char *)(v165)) + ((uint64_t)ctz32(v168) << 3) + 16) == v158) goto break_b123;
                    v169 = (v168 - 1) & v168;
                    v168 = v169;
                } while (v168 != 0);
            }
            if (movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0)) != 0) break;
            v163 = v164 + 1;
        }
    }
break_b123:
    v170 = v45->f0x9c_32;
    v171 = (struct s_143cfaf30_0 *)sub_14528a760(v170);
    *(uint64_u *)&local_1bd8[48] = ((uint64_u)(sub_144ebbf10(v170)));
    v172 = ((uint64_t)(sub_144e4f2e0(v170)));
    v173 = v56->f0x8_64;
    *(uint64_u *)&local_1b94[68] = v172;
    v174 = sub_144e98af0(v173);
    v175 = (struct s_1413b6d40_0 *)sub_144dc3fe0(v170);
    v176 = ((struct s_14155a610_48 *)(*(ptr_u *)&local_1d18[96]));
    if (v175 != NULL) {
        sub_1413b6d40(v175, ((struct s_1401936f0_32 *)(v176)));
    }
    v177 = ((struct s_14155a610_49 *)(*(ptr_u *)(((char *)((void *)v176)) + ((int64_t)(int32_t)v176->f0x0_32 << 3) + 32)));
    v178 = VCALL(v177, 22)(v177);
    *(ptr_u *)&local_1b94[60] = v177;
    if ((uint8_t)v178 == 0) {
        *(uint64_u *)&local_1d18[168] = 0;
        *(uint64_u *)&local_1d18[200] = 0;
    } else {
        *(uint64_u *)&local_1d18[168] = ((uint64_u)(sub_14544c450(v45, ((struct class_146208640 *)(v177)))));
        *(ptr_u *)&local_1d18[200] = v177;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v179 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_1b94[20] = v46;
    v180 = ((struct s_14155a610_51 *)(*(ptr_u *)v179));
    if (v180->f0x1448_64 == 0) {
        *(v256_u *)&local_19a8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_19a8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_19a8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_19a8[16] = v256(0, 0, 0, 0);
    }
    v181 = v65->f0x18_32;
    v182 = (void *)v65->f0x20_64;
    *(uint64_u *)&local_1d18[136] = v174;
    *(ptr_u *)&local_1bd8[32] = v180;
    v183 = v181 << 4;
    if (v183 == 0) {
        v184 = 0;
        v185 = __clobbered_r8;
        v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
    } else {
        v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
        v184 = 0;
        for (;;) {
            v185 = (uint64_t)(v184 >> 4) * 1808 + (uint64_t)v182;
            if (!sub_overflow_s8(0, *(uint8_t *)((v184 & 0xf) + v185))) break;
            v187 = v184 + 1;
            if (v183 == v187) {
                v184 = v183;
                break;
            }
            v184 = v187;
        }
    }
    v188 = (uint64_t)(v181 & 0xfffffff) * 1808;
    *(uint32_u *)&local_1c40[12] = (v185 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_1d18[184] = v188;
    *(ptr_u *)&local_1d18[152] = v171;
    v189 = (uint64_t)(v184 >> 4) * 1808 + (v184 & 0xf) * 112;
    if (v189 != v188) {
        v190 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_1d18[184] = *(uint64_u *)&local_1d18[184] + 16;
        v191 = *(uint64_u *)v190 + 5176;
        *(uint64_u *)&local_1d18[160] = v191;
        *(uint32_u *)&local_1c40[12] = (v191 & 0xffffffffffffff00) | 1;
        v177 = (struct s_14155a610_49 *)(v189 + 16);
        do {
            v192 = ((char *)(v182)) + (uint64_t)v177;
            if (*(uint8_t *)(((char *)(v192)) + 96) == 1) {
                v193 = *(uint16_u *)(((char *)(v192)) + 24);
                if (v193 != 0) {
                    v194 = *(ptr_u *)(((char *)(v192)) + 16);
                    v195 = (uint32_t)v193 << 2;
                    v196 = 0;
                    do {
                        v197 = sub_14010a630(((struct class_146208640 *)(*(uint64_u *)&local_1d18[136])), *(uint32_u *)(((char *)(v194)) + v196));
                        if ((((int32_t)v197 > 1023) | ((uint32_t)v197 == -1)) == 0) {
                            v198 = (uint64_t)local_1d18 + ((uint64_t)((uint32_t)v197 >> 5) << 2) + 896;
                            *(uint32_u *)v198 = *(uint32_u *)v198 | ((uint32_t)1 << ((uint8_t)v197 & 0x1f));
                        }
                        v196 = v196 + 4;
                    } while (v195 != v196);
                }
                if (*(uint64_u *)&local_1d18[168] == 0) {
                    v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                } else {
                    v199 = *(uint16_u *)(((char *)(v192)) + 40);
                    if (v199 == 0) {
                        v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                    } else {
                        v200 = *(ptr_u *)(((char *)(v192)) + 32);
                        v201 = ((char *)(v200)) + ((uint64_t)v199 << 2);
                        v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                        do {
                            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_1d18[168] + 16) + 12), local_1918);
                            if (*(uint32_u *)v200 != *(uint32_u *)local_1918) goto continue_b168;
                            sub_145351650(((struct s_145351650_0 *)(local_1918)), ((struct class_146208640 *)(*(uint64_u *)&local_1d18[200])));
                            v202 = *(uint16_u *)&local_1918[8];
                            v203 = *(uint16_u *)&local_1918[10];
                            if (v202 < v203) {
                                v204 = ((struct s_14155a610_56 *)(*(ptr_u *)(*(uint64_u *)local_1918 + 368)));
                                v205 = (void *)v204->f0x158_64;
                                v206 = (uint16_t)v202;
                                do {
                                    v207 = *(uint16_u *)(((char *)(v205)) + (uint64_t)(uint32_t)(int16_t)v206 * 24 + 14);
                                    if (v207 <= 1023) {
                                        *(uint32_u *)&local_1c40[12] = 0;
                                        v208 = (uint64_t)local_1d18 + ((uint64_t)((uint32_t)v207 >> 5) << 2) + 896;
                                        *(uint32_u *)v208 = *(uint32_u *)v208 | ((uint32_t)1 << ((uint8_t)v207 & 0x1f));
                                    }
                                    v209 = v206 + 1;
                                    *(uint16_u *)&local_1918[8] = v209;
                                    if ((int16_t)v209 >= v203) {
                                        v210 = v209;
                                        goto continue_b160;
                                    }
                                    v210 = (int16_t)v209;
                                    v211 = (uint32_t)v206 + 2;
                                    for (;;) {
                                        v212 = *(uint16_u *)(((char *)(v205)) + (uint64_t)(uint32_t)v210 * 24 + 8);
                                        if (v212 != -1 && *(uint16_u *)(v204->f0x180_64 + ((uint64_t)(uint32_t)v212 << 1)) != 0xffff) break;
                                        *(uint16_u *)&local_1918[8] = v211;
                                        v210 = v210 + 1;
                                        if ((uint64_t)v203 == v210) goto break_b161;
                                        v211 = v211 + 1;
                                    }
                                continue_b160:
                                    v206 = (uint32_t)v210;
                                } while ((int16_t)v210 < v203);
                            }
                        break_b161:
                            v213 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_1918[16]));
                            if (v213 != NULL) {
                                v214 = *(ptr_u *)&local_1918[24];
                                v215 = *(uint16_u *)v214;
                                *(uint16_u *)v214 = v215 - 1;
                                if (v215 == 1) {
                                    v216 = v213->f0x18_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v217 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_1d18[160] = v217;
                                    } else {
                                        v217 = *(uint64_u *)*(uint64_u *)&local_1d18[160];
                                    }
                                    v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                    if (v217 != v216) {
                                        sub_1402c59f0(v213);
                                    }
                                }
                            }
                        continue_b168:
                            v200 = ((char *)(v200)) + 4;
                        } while (v200 != v201);
                    }
                }
            }
            v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
            if (v184 == v183) {
                v218 = v183;
                goto continue_b180;
            }
            v218 = v184 + 1;
            for (;;) {
                v219 = v218 == v183;
                if (v218 >= v183) {
                    if (v219) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v182)) + (uint64_t)(v218 >> 4) * 1808 + (v218 & 0xf)))) goto continue_b180;
                v218 = v218 + 1;
            }
            v218 = v183;
        continue_b180:
            v177 = (struct s_14155a610_49 *)((uint64_t)(v218 >> 4) * 1808 + (v218 & 0xf) * 112 + 16);
            v184 = v218;
        } while ((uint64_t)v177 != *(uint64_u *)&local_1d18[184]);
    }
    v220 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_1d18[192]));
    if ((uint8_t)sub_1451e64e0(v220->f0x9c_32) == 0) {
        v177 = (struct s_14155a610_49 *)(*(uint64_u *)&local_1bd8[32] + 5192);
        sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
        v8 = *(uint32_u *)&local_1d18[124];
        v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
        *(uint64_u *)local_318 = 1000;
        *(uint64_u *)&local_318[8] = 123;
        *(uint32_u *)&local_318[508] = 0x1ffff;
        *(uint64_u *)&local_318[512] = 0;
        *(uint64_u *)&local_318[520] = 0x100000000;
        *(uint32_u *)&local_318[528] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v222 = v177->f0x0_64;
        if (v222 == 0) {
            *(uint32_u *)&local_318[532] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v222 = v177->f0x0_64;
        }
        if (v222 == 0) {
            *(uint32_u *)&local_318[536] = 0;
        }
        *(uint8_t *)&local_318[540] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v222 = v177->f0x0_64;
        }
        if (v222 == 0) {
            *(uint32_u *)&local_318[544] = 0;
        }
        *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
        sub_140dd72b0(((struct s_14053f610_0 *)(local_318)), 100.0f);
        sub_14053f610(((struct s_14053f610_0 *)(local_318)), 9);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406382f0)(*(uint8_t *)&local_1918[5616], 9)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140638300)(local_1918, 9);
        }
        *(uint8_t *)&local_1918[5610] = *(uint8_t *)&local_1918[5610] | 1;
        *(uint64_u *)&local_1918[4880] = 0x3f800000;
        *(uint64_u *)&local_1918[4888] = 0;
        *(uint64_u *)&local_1918[4896] = 0;
        *(uint64_u *)&local_1918[4904] = 0xcef2385b;
        *(uint32_u *)&local_1d18[184] = (uint32_t)sub_140540620(((struct s_1400016d0_33 *)(v220)), ((struct s_1404b6850_0 *)(local_1918)));
        *(uint64_u *)&local_318[8] = 123;
        sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
        v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
    } else {
        *(uint32_u *)&local_1d18[184] = 0;
        v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
        v8 = *(uint32_u *)&local_1d18[124];
        v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
    }
    v224 = *(ptr_u *)&local_1d18[128];
    *(uint32_u *)&local_1d18[160] = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v224, 25))(v224, 0, 0)   == 0) {
        v225 = *(ptr_u *)&local_1d18[128];
        *(uint64_u *)local_1c28 = 0;
        *(uint64_u *)&local_1c28[8] = 0xffffffff00000000;
        *(uint16_u *)&local_1c28[16] = 1;
        *(uint32_u *)&local_1d18[160] = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v226 = *(uint8_t *)(((char *)(v225)) + 342);
        if (v226 != 3) {
            v227 = *(uint8_t *)(((char *)(v225)) + 24);
            if ((v227 & 0x20) == 0) {
                if (v226 != 1) {
                    v177 = ((struct s_14155a610_49 *)(*(ptr_u *)&local_1d18[128]));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v177, 97))(v177, local_1c28)   == 0) {
                        if (v177->f0x156_8 == 3) goto L_b207;
                        v228 = v177->f0x18_8;
                        goto L_b203;
                    }
                }
                *(uint32_u *)&local_1d18[160] = 0;
                goto L_b207;
            }
            v228 = v227;
        L_b203:
            if ((v228 & 0x20) == 0) {
                v229 = *(uint128_u *)local_1c28;
                v230 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[128]));
                *(uint64_u *)&local_1918[16] = *(uint64_u *)&local_1c28[16];
                *(uint128_t *)local_1918 = v229;
                v231 = sub_140441670(v230, 0xffffffff00000000, ((struct s_140004330_32 *)(local_1918)));
                if ((uint8_t)v231 != 0 && v223->f0x30_8 != 1) {
                    *(uint32_u *)&local_1d18[160] = (v231 & 0xffffffffffffff00) | (uint8_t)(((v223->f0x31_8 & 0x40) | (v223->f0x36_8 & 2)) != 0);
                }
            }
        }
    }
L_b207:
    sub_145464ab0(v186);
    v232 = (struct s_14155a610_49 *)v186->f0x30_64;
    if (v232 != NULL) {
        *(uint32_u *)&local_1bd8[56] = v55;
        v233 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
        v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
        *(uint8_t *)&local_1d18[168] = (*(uint64_u *)&local_1c28[72] != 0) & *(uint8_t *)&local_1c28[40];
        *(ptr_u *)&local_1b94[52] = ((char *)((void *)v221)) + 1008;
        *(uint128_t *)&local_1b94[28] = v54;
        *(uint128_t *)&local_1b94[124] = v52;
        v236 = rsqrtps(v235);
        v237 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
        v238 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v235) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v235);
        v239 = v_shuffle32x4(v52, v54, 0, 4, 1, 5);
        *(uint128_t *)&local_1b94[108] = v_shuffle32x4(v_shuffle32x4(v52, v54, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_1b94[92] = v_shuffle32x4(v239, v237, 0, 4, 1, 5);
        *(uint128_t *)&local_1b94[76] = v_shuffle32x4(v239, v237, 2, 6, 3, 7);
        *(uint128_t *)&local_1b94[156] = v238;
        *(uint128_t *)&local_1b94[172] = v_select32x4(insert128(v238, (uint32_t)-(int32_t)(as_f32((uint32_t)v238) < 5.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        v240 = *(uint32_u *)&local_1d18[184];
        *(uint32_u *)&local_1d18[184] = ((uint64_t)v240 & 0xffffffffffffff00) | ((uint8_t)v240 ^ 1);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v241);
        *(uint128_t *)&local_1b94[140] = v241;
        *(uint64_u *)&local_1bd8[24] = 0;
        *(uint64_u *)&local_1c28[40] = 0;
        for (;;) {
            v242 = v186->f0x0_32;
            if (*(uint64_u *)&local_1c28[64] == 0) {
                v243 = v242;
            } else {
                if (lshr32(v232->f0x8c_32, (uint32_t)(v242 != 0)) & 1) {
                    v177 = (struct s_14155a610_49 *)(((uint64_t)v177 & 0xffffffffffff0000) | 0xffff);
                } else {
                    v177 = (struct s_14155a610_49 *)(uint64_t)*(uint16_u *)(v186->f0x38_64 + ((int64_t)v242 << 1) + 240);
                }
                v244 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v242 << 3) + 32))), *(uint16_u *)(((char *)((void *)v232)) + ((uint64_t)(uint32_t)v242 << 1) + 40));
                v245 = ((struct s_14155a610_65 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                if (v245 == NULL) {
                    v246 = 0;
                } else {
                    v247 = v245->f0x10_32;
                    v246 = v247 + (v247 == 0);
                }
                sub_140302820(local_1918, v246 | (((uint64_t)(uint16_t)v244 << 32) | ((uint64_t)(uint16_t)(uint64_t)v177 << 48)));
                v248 = (uint32_t)sub_14010a630(((struct class_146208640 *)(*(uint64_u *)&local_1d18[136])), *(uint32_u *)local_1918);
                if (v248 != -1) {
                    if ((*(uint32_u *)(local_1d18 + ((uint64_t)(v248 >> 5) << 2) + 896) >> (v248 & 0x1f)) & 1) {
                        v249 = v186->f0xc_32;
                        if ((int32_t)v186->f0x8_32 >= v249) {
                            v250 = v249;
                        } else {
                            for (;;) {
                                sub_1408c15c0(v186);
                                v251 = v186->f0x8_32;
                                v252 = v251 + 1;
                                v186->f0x8_32 = v252;
                                v253 = v186->f0xc_32;
                                if (v252 >= v253) {
                                    v250 = v253;
                                    v177 = (struct s_14155a610_49 *)(uint64_t)v251;
                                    break;
                                }
                                v254 = (struct s_14155a610_49 *)v186->f0x30_64;
                                v255 = (struct s_14155a610_66 *)sub_145165400();
                                v186->f0x38_64 = *(uint16_u *)(((char *)((void *)v254)) + ((int64_t)v251 << 1) + 114) * v255->f0x14_32 + v255->f0x8_64;
                            }
                        }
                        v186->f0x8_32 = 0;
                        if (v250 >= 1) {
                            v177 = (struct s_14155a610_49 *)v186->f0x30_64;
                            v256 = (struct s_14155a610_67 *)sub_145165400();
                            v186->f0x38_64 = v177->f0x70_16 * v256->f0x14_32 + v256->f0x8_64;
                        }
                    }
                }
                v232 = (struct s_14155a610_49 *)v186->f0x30_64;
                v243 = v186->f0x0_32;
            }
            if (*(uint64_u *)&local_1d18[176] == 0) {
                *(uint32_u *)&local_1d18[200] = 0;
            } else {
                if (lshr32(v232->f0x8c_32, (uint32_t)(v243 != 0)) & 1) {
                    v257 = (int32_t)v243;
                    v177 = (struct s_14155a610_49 *)(((uint64_t)v177 & 0xffffffffffff0000) | 0xffff);
                } else {
                    v257 = (int32_t)v243;
                    v177 = (struct s_14155a610_49 *)(uint64_t)*(uint16_u *)(v186->f0x38_64 + (v257 << 1) + 240);
                }
                v258 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + (v257 << 3) + 32))), *(uint16_u *)(((char *)((void *)v232)) + ((uint64_t)v243 << 1) + 40));
                v259 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                if (v259 == NULL) {
                    v260 = 0;
                } else {
                    v261 = v259->f0x10_32;
                    v260 = v261 + (v261 == 0);
                }
                v262 = sub_140cf3a50(((struct s_140104bc0_38 *)(*(uint64_u *)&local_1d18[176])), v260 | (((uint64_t)(uint16_t)v258 << 32) | ((uint64_t)(uint16_t)(uint64_t)v177 << 48)));
                v232 = (struct s_14155a610_49 *)v186->f0x30_64;
                *(uint32_u *)&local_1d18[200] = (v262 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v262 != -1);
                v243 = v186->f0x0_32;
            }
            if (lshr32(v232->f0x8c_32, (uint32_t)(v243 != 0)) & 1) {
                v263 = (int32_t)v243;
                v264 = 0xffff;
            } else {
                v263 = (int32_t)v243;
                v264 = *(uint16_u *)(v186->f0x38_64 + (v263 << 1) + 240);
            }
            v265 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + (v263 << 3) + 32))), *(uint16_u *)(((char *)((void *)v232)) + ((uint64_t)v243 << 1) + 40));
            v266 = ((struct s_14155a610_69 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
            if (v266 == NULL) {
                v267 = 0;
            } else {
                v268 = v266->f0x10_32;
                v267 = v268 + (v268 == 0);
            }
            v269 = ((struct class_14653e240 *)(*(ptr_u *)&local_1c40[16]));
            sub_140302820(local_1b94, v267 | (((uint64_t)(uint16_t)v265 << 32) | ((uint64_t)v264 << 48)));
            if (v269 == NULL) {
                v270 = 0;
                v271 = ((struct class_146545940 *)(*(ptr_u *)&local_1bd8[48]));
            } else {
                v272 = *(uint32_u *)local_1b94;
                v271 = ((struct class_146545940 *)(*(ptr_u *)&local_1bd8[48]));
                if (v272 == v269->f0x8_32) {
                    v270 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                } else {
                    v270 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v272 == v269->f0xc_32);
                }
            }
            v273 = v186->f0xc_32;
            v274 = *(uint32_u *)&local_1d18[200];
            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v274);
            if ((int32_t)v186->f0x8_32 >= v273) {
                v275 = v273;
                v276 = 0;
            } else {
                *(uint32_u *)&local_1bd8[60] = v270;
                *(uint8_t *)&local_1bd8[32] = v274 | *(uint8_t *)&local_1c28[40] | *(uint8_t *)&local_1d18[184];
                v276 = 0;
                for (;;) {
                    v277 = v223 == NULL;
                    if (!v277 && v223->f0x30_8 == 3) {
                        v278 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        v279 = v278->f0x10_16 & (uint32_t)*(uint16_u *)(v186->f0x38_64 + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 192);
                        if (v279 >= v278->f0x18_32) {
                            v280 = 0;
                        } else {
                            v280 = v279;
                        }
                        if ((uint8_t)sub_144dd7660(*(uint32_u *)(v278->f0x20_64 + v278->f0x1c_32 * v280 + 64), 3) != 0) {
                            v281 = v186->f0x30_64 + 140;
                            *(uint16_u *)v281 = *(uint16_u *)v281 | 0x1000;
                        }
                    }
                    v282 = *(uint64_u *)(v186->f0x38_64 + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 192);
                    if ((v282 >> 56) & 1) {
                        v221->f0x4d0_8 = v221->f0x4d0_8 | 2;
                        v282 = *(uint64_u *)(v186->f0x38_64 + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 192);
                    }
                    if (v271 != NULL) {
                        if ((uint8_t)sub_141414230(v271, v186) != 0) goto L_b278;
                    }
                    if (v171 != NULL) {
                        if ((uint8_t)sub_143cfaf30(v171, v186) != 0) goto L_b278;
                    }
                    if (!v277 && v223->f0x30_8 == 4) {
                        v283 = (struct s_143af9230_0 *)sub_144dd11e0(v223->f0x9c_32);
                        if (v283 != NULL) {
                            sub_143af9230(v283);
                        }
                    }
                    v284 = (struct s_14155a610_64 *)v186->f0x38_64;
                    v285 = v186->f0x4_32;
                    v286 = *(uint128_t *)(((char *)((void *)v284)) + 64);
                    v287 = v286 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v288 = v285 != 0;
                    if (v285 == 0) {
                        v289 = v286;
                    } else {
                        v289 = v287;
                    }
                    local_19b8 = v289;
                    v290 = v186->f0x0_32;
                    if (v290 != 0) {
                        v286 = v287;
                    }
                    local_19c8 = v286;
                    *(uint32_u *)&local_1d18[124] = v8;
                    local_19d8 = *(uint128_t *)(((char *)((void *)v284)) + ((int64_t)v285 << 4));
                    local_19e8 = *(uint128_t *)(((char *)((void *)v284)) + ((int64_t)v290 << 4));
                    v291 = *(uint64_u *)(((char *)((void *)v284)) + ((int64_t)v290 << 3) + 192);
                    v292 = (struct s_14155a610_49 *)v186->f0x30_64;
                    v293 = v284->f0xc_32;
                    v294 = (int64_t)v285 << 3;
                    v295 = *(uint64_u *)(((char *)((void *)v284)) + v294 + 192);
                    if (lshr32(v292->f0x8c_32, (uint32_t)v288) & 1) {
                        v296 = 0xffff;
                    } else {
                        v296 = *(uint16_u *)(((char *)((void *)v284)) + ((int64_t)v285 << 1) + 240);
                    }
                    v297 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + v294 + 32))), *(uint16_u *)(((char *)((void *)v292)) + ((uint64_t)(uint32_t)v285 << 1) + 40));
                    v298 = ((struct s_14155a610_71 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                    if (v298 == NULL) {
                        v299 = 0;
                    } else {
                        v300 = v298->f0x10_32;
                        v299 = v300 + (v300 == 0);
                    }
                    v301 = (struct s_14155a610_49 *)v186->f0x30_64;
                    v302 = v186->f0x0_32;
                    if (lshr32(v301->f0x8c_32, (uint32_t)(v302 != 0)) & 1) {
                        v303 = 0xffff;
                    } else {
                        v303 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v302 << 1) + 240);
                    }
                    v304 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v302 << 3) + 32))), *(uint16_u *)(((char *)((void *)v301)) + ((uint64_t)(uint32_t)v302 << 1) + 40));
                    v305 = ((struct s_140703c50_49 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                    if (v305 == NULL) {
                        v306 = 0;
                    } else {
                        v307 = v305->f0x10_32;
                        v306 = v307 + (v307 == 0);
                    }
                    v220 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_1d18[192]));
                    if ((uint8_t)sub_14540c530(v220, v306 | (((uint64_t)(uint16_t)v304 << 32) | ((uint64_t)v303 << 48)), v299 | (((uint64_t)(uint16_t)v297 << 32) | ((uint64_t)v296 << 48)), ((void *)(v291)), v295, v293, ((uint64_t)(&local_19e8)), ((uint64_t)(&local_19d8)), ((uint64_t)(&local_19c8)), ((uint64_t)(&local_19b8)), ((uint64_t)(v186))) == 0) {
                        v308 = ((struct s_140007210_32 *)(*(ptr_u *)&local_1b94[68]));
                        if (v308 != NULL) {
                            sub_143cfb080(v308, v186);
                        }
                        v309 = v220->f0x9c_32;
                        v310 = (struct s_14155a610_74 *)sub_144e72cf0(v309);
                        v311 = sub_14526c780(v309);
                        v312 = ((struct s_14155a610_75 *)(*(ptr_u *)&local_1bd8[40]));
                        v313 = ((struct class_146208640 *)(*(ptr_u *)&local_1d18[136]));
                        if (((v310 == NULL) | ((uint8_t)v311 ^ 1)) == 0) {
                            if (v310->f0xfa_8 == 5) {
                                *(uint32_u *)(v186->f0x38_64 + 44) = 0;
                            }
                            v314 = sub_14388d3a0(v310->f0x9c_32);
                            v315 = v186->f0x0_32;
                            v316 = (struct s_14155a610_49 *)v186->f0x30_64;
                            *(uint32_u *)(((char *)((void *)v316)) + ((int64_t)v315 << 2) + 48) = 0x3f800000;
                            *(uint32_u *)(((char *)((void *)v316)) + ((int64_t)(1 - v315) << 2) + 48) = v314;
                            v316->f0x40_8 = 1;
                        }
                        v317 = v312->f0x30_32;
                        v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                        if (v317 != 0) {
                            v318 = v317 - 1;
                            v319 = *(uint32_u *)(*(uint64_u *)&g_146c431d0 + 104);
                            v320 = ((v319 >> 16) ^ v319) * 0x85ebca6b;
                            v321 = ((v320 >> 13) ^ v320) * 0xc2b2ae35;
                            v322 = (v321 >> 16) ^ v321;
                            v323 = (void *)v312->f0x38_64;
                            v324 = (uint8_t)v322 & 0x7f;
                            v325 = v322 >> 7;
                            for (;;) {
                                v326 = v325 & v318;
                                v327 = ((char *)(v323)) + (uint64_t)v326 * 144;
                                v328 = *(uint128_t *)v327;
                                v329 = movemask8x16(v_eq8x16(v328, v_shuffle8x16(v324, v324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v329 != 0) {
                                    v330 = (uint16_t)v329;
                                    do {
                                        v331 = ctz32(v330);
                                        if (*(uint32_u *)(((char *)(v327)) + ((uint64_t)v331 << 3) + 16) != v319) goto continue_14155c109;
                                        v332 = (v326 << 4) | v331;
                                        if (v332 == -1) goto break_b304;
                                        v312 = ((struct s_14155a610_75 *)(*(ptr_u *)(v312->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v323)) + (uint64_t)(v332 >> 4) * 144 + ((uint64_t)(v331 & 0xf) << 3) + 20) << 3))));
                                        if (v312 == NULL) goto break_b304;
                                        sub_1402c5300(local_1918, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_1d18[128])));
                                        v333 = *(uint32_u *)local_1918;
                                        v334 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v333 << 4);
                                        if (*(uint16_u *)(v334 + 8) != (uint16_t)(v333 >> 16)) {
                                            v335 = NULL;
                                        } else {
                                            v335 = *(ptr_u *)v334;
                                        }
                                        if (v335 != v313) goto break_b304;
                                        v336 = v312->f0x8_f32;
                                        if (!(0.01f >= v336)) {
                                            v337 = v336;
                                        } else {
                                            v337 = 1.0f;
                                        }
                                        v338 = v186->f0x0_32;
                                        v339 = (struct s_14155a610_49 *)v186->f0x30_64;
                                        *(uint32_u *)(((char *)((void *)v339)) + ((int64_t)v338 << 2) + 48) = (uint128_t)(uint32_t)-(int32_t)!(v336 <= 0.01f) & 0x3f800000;
                                        *(float_u *)(((char *)((void *)v339)) + ((int64_t)(1 - v338) << 2) + 48) = v337;
                                        v339->f0x40_8 = 1;
                                        v340 = v312->f0xc_f32;
                                        if (!(v340 > 0.0f)) goto break_b304;
                                        *(float_u *)(v186->f0x38_64 + 44) = v340;
                                        goto break_b304;
                                    continue_14155c109:
                                        v341 = (v330 - 1) & v330;
                                        v330 = v341;
                                    } while (v330 != 0);
                                }
                                if (movemask8x16(v_select8x16(v328, v_neg8x16(v328), v328) & v_ne8x16(v328, 0)) != 0) break;
                                v325 = v326 + 1;
                            }
                        }
                    break_b304:
                        if ((uint8_t)sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(v220->f0x20_64 + 248)))) != 0) {
                            v342 = (struct s_144e06070_0 *)VCALL(v220, 21)(v220);
                            v343 = (struct s_14155a610_49 *)v186->f0x30_64;
                            v344 = v186->f0x0_32;
                            if (lshr32(v343->f0x8c_32, (uint32_t)(v344 != 0)) & 1) {
                                v345 = 0xffff;
                            } else {
                                v345 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v344 << 1) + 240);
                            }
                            v346 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v220->f0x20_64 + 248) + 534);
                            v347 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v344 << 3) + 32))), *(uint16_u *)(((char *)((void *)v343)) + ((uint64_t)(uint32_t)v344 << 1) + 40));
                            v348 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                            if (v348 == NULL) {
                                v349 = 0;
                            } else {
                                v350 = v348->f0x10_32;
                                v349 = v350 + (v350 == 0);
                            }
                            v351 = (uint16_t)sub_140193d70(v313, v349 | (((uint64_t)(uint16_t)v347 << 32) | ((uint64_t)v345 << 48)), 1);
                            if (v351 == 0xffff) {
                                v352 = 0;
                            } else {
                                v353 = (struct s_14155a610_80 *)v313->f0x1a8_64;
                                v354 = *(uint16_u *)(v353->f0x28_64 + ((uint32_t)((uint64_t)v351 * 5) << 4) + 72);
                                if (v354 == -1) {
                                    v352 = 0;
                                } else {
                                    v352 = *(uint32_u *)(v353->f0x20_64 + (int64_t)v354 * 112 + 8);
                                }
                            }
                            v355 = sub_14010a630(v313, v352);
                            v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                            if ((uint32_t)v355 != (uint32_t)v346) {
                                if ((uint8_t)sub_144e06070(v342, (uint32_t)v346, (uint32_t)v355) == 0) goto L_b318;
                            }
                            if (v223 == NULL) {
                                *(uint32_u *)(v186->f0x38_64 + 44) = 0x3f666666;
                            } else if (v223->f0x30_8 != 4) {
                                *(uint32_u *)(v186->f0x38_64 + 44) = 0x3f666666;
                            }
                        }
                    L_b318:
                        if (*(uint8_t *)&local_1d18[168] == 0 || *(uint32_u *)(*(uint64_u *)&local_1c28[72] + 524) != *(uint32_u *)&local_1bd8[64]) {
                            sub_145438830(v220, v186);
                            v356 = v186->f0x0_32;
                            v357 = (struct s_14155a610_64 *)v186->f0x38_64;
                            v8 = *(uint32_u *)&local_1d18[124];
                            v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                            v358 = *(uint128_t *)(((char *)((void *)v357)) + 64);
                            if (v356 != 0) {
                                v358 = v358 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v359 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v360 = (int64_t)*(int32_u *)(*(uint64_u *)&local_1d18[96] + 4) << 3;
                            v361 = v359->f0x10_64 & *(uint64_u *)(((char *)((void *)v357)) + v360 + 192);
                            if (v361 >= v359->f0x18_32) {
                                v361 = 0;
                            }
                            v362 = v220->f0xfa_8;
                            if ((uint8_t)((uint64_t)v362 - 12) > 2) {
                                v363 = v220->f0x9c_32;
                                v364 = v_shuffle32x4(v_fmul32x4(v358, v53), 0, 0, 1, 2, 7);
                                v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                                v366 = *(float_u *)(v359->f0x20_64 + v361 * v359->f0x1c_32 + 36);
                                v367 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
                                v368 = (struct s_14155a610_84 *)sub_144f1bf10(v363);
                                if (*(uint64_u *)&local_1d18[104] != 0) {
                                    v369 = *(uint8_t *)(*(uint64_u *)&local_1d18[104] + 48);
                                    if (v369 == 2) {
                                        v370 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d18[104]));
                                        v371 = v370->f0xfa_8;
                                        if ((v371 & 0xfe) != 12) {
                                            v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                            if ((uint8_t)(v371 - 12) > 2) {
                                                v372 = v362;
                                                goto L_b366;
                                            }
                                            v373 = v362 - 7;
                                            if (v373 > 1) {
                                                v372 = v373;
                                                goto L_b366;
                                            }
                                            v372 = v373;
                                        } else {
                                            v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                            v374 = v362 - 7;
                                            v375 = *(uint64_u *)&local_1d18[112] + 546;
                                            *(uint8_t *)v375 = *(uint8_t *)v375 | 4;
                                            if (v374 >= 2) {
                                                v372 = v374;
                                                goto L_b366;
                                            }
                                            v372 = v374;
                                        }
                                        v376 = sub_144eb3750(v220->f0x9c_32);
                                        v377 = *(uint32_u *)&local_1d18[144];
                                        *(uint32_u *)&local_1d18[144] = ((uint64_t)v377 & 0xffffffffffffff00) | ((uint8_t)v377 & (v376 != 0));
                                    L_b366:
                                        if (*(uint64_u *)&local_1d18[176] != 0) {
                                            if ((uint8_t)sub_1454ba180(((struct s_140104bc0_38 *)(*(uint64_u *)&local_1d18[176]))) != 0) goto L_b442;
                                            if ((uint8_t)sub_1411de0c0(((struct s_140104bc0_38 *)(*(uint64_u *)&local_1d18[176]))) != 0) goto L_b442;
                                        }
                                        v378 = (struct s_14155a610_64 *)v186->f0x38_64;
                                        v379 = v186->f0x0_32;
                                        v380 = *(uint128_t *)(((char *)((void *)v378)) + 64);
                                        if (v379 != 0) {
                                            v380 = v380 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        if (as_f32((uint32_t)v_shuffle64x2(v380, v380, 1, 2)) >= 0.5f) {
                                            v381 = v186->f0x4_32;
                                            v382 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v379 << 3) + 32) + 128);
                                            v383 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v382, v382, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v384 = v_fmuladd32x4(v_shuffle64x2(v383, v383, 1, 3), 0x4200000042000000, v382);
                                            if (as_f32((uint32_t)v_shuffle64x2(v384, v384, 1, 2)) > *(float_u *)(((char *)((void *)v378)) + ((int64_t)v381 << 4) + 8)) {
                                                *(uint64_u *)local_1918 = 0xffffffff00000000;
                                                v385 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                if (lshr32(v385->f0x8c_32, (uint32_t)(v381 != 0)) & 1) {
                                                    v372 = 0xffff;
                                                } else {
                                                    v372 = *(uint16_u *)(((char *)((void *)v378)) + ((int64_t)v381 << 1) + 240);
                                                }
                                                v386 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v381 << 3) + 32))), *(uint16_u *)(((char *)((void *)v385)) + ((uint64_t)(uint32_t)v381 << 1) + 40));
                                                v387 = ((struct s_14155a610_95 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                                                if (v387 == NULL) {
                                                    v388 = 0;
                                                } else {
                                                    v389 = v387->f0x10_32;
                                                    v388 = v389 + (v389 == 0);
                                                }
                                                v390 = *(uint128_t *)&local_1b94[140];
                                                *(uint64_u *)local_1c28 = v388 | (((uint64_t)(uint16_t)v386 << 32) | ((uint64_t)v372 << 48));
                                                v391 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                                if (((uint8_t (*)(FD_ANYARGS))v391->vt->vf47)(v391, local_1c28, local_1918, (uint32_t)v390 | 0x10000)   != 0) {
                                                    if (*(uint8_t *)&local_1d18[151] != 0) {
                                                        if (((uint64_t)(sub_144e72cf0(v370->f0x9c_32))) == (uint64_t)v220) goto L_b442;
                                                    }
                                                    if (((uint64_t)(sub_144e72cf0(v220->f0x9c_32))) != (uint64_t)v370) {
                                                        sub_14546b690(((void *)(*(uint64_u *)&local_1b94[52])), v370);
                                                        *(uint32_u *)(*(uint64_u *)&local_1d18[112] + 1016) = *(uint32_u *)&g_14abbef40;
                                                    }
                                                }
                                            }
                                        }
                                    L_b442:
                                        v392 = (struct s_14155a610_49 *)v186->f0x30_64;
                                        v393 = v186->f0x4_32;
                                        if (lshr32(v392->f0x8c_32, (uint32_t)(v393 != 0)) & 1) {
                                            v394 = 0xffff;
                                        } else {
                                            v394 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v393 << 1) + 240);
                                        }
                                        v395 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v393 << 3) + 32))), *(uint16_u *)(((char *)((void *)v392)) + ((uint64_t)(uint32_t)v393 << 1) + 40));
                                        v396 = ((struct s_14155a610_106 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                                        if (v396 == NULL) {
                                            v397 = 0;
                                        } else {
                                            v398 = v396->f0x10_32;
                                            v397 = v398 + (v398 == 0);
                                        }
                                        if ((uint8_t)sub_140038aa0(v397 | (((uint64_t)(uint16_t)v395 << 32) | ((uint64_t)v394 << 48))) == 0) {
                                            v399 = (struct s_14155a610_49 *)v186->f0x30_64;
                                            v400 = v186->f0x0_32;
                                            if (lshr32(v399->f0x8c_32, (uint32_t)(v400 != 0)) & 1) {
                                                v401 = 0xffff;
                                            } else {
                                                v401 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v400 << 1) + 240);
                                            }
                                            v402 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v400 << 3) + 32))), *(uint16_u *)(((char *)((void *)v399)) + ((uint64_t)(uint32_t)v400 << 1) + 40));
                                            v403 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                                            if (v403 == NULL) {
                                                v404 = 0;
                                            } else {
                                                v405 = v403->f0x10_32;
                                                v404 = v405 + (v405 == 0);
                                            }
                                            if ((uint8_t)sub_140038aa0(v404 | (((uint64_t)(uint16_t)v402 << 32) | ((uint64_t)v401 << 48))) == 0) {
                                                v406 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                v407 = v186->f0x4_32;
                                                if (lshr32(v406->f0x8c_32, (uint32_t)(v407 != 0)) & 1) {
                                                    v408 = 0xffff;
                                                } else {
                                                    v408 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v407 << 1) + 240);
                                                }
                                                v409 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v407 << 3) + 32))), *(uint16_u *)(((char *)((void *)v406)) + ((uint64_t)(uint32_t)v407 << 1) + 40));
                                                v410 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                                                *(uint16_u *)&local_1c40[4] = v409;
                                                *(uint16_u *)&local_1c40[6] = v408;
                                                if (v410 == NULL) {
                                                    *(uint32_u *)local_1c40 = 0;
                                                } else {
                                                    v411 = v410->f0x10_32;
                                                    if (v411 == 0) {
                                                        *(uint32_u *)local_1c40 = 1;
                                                    } else {
                                                        *(uint32_u *)local_1c40 = v411;
                                                    }
                                                }
                                                v412 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                v413 = v186->f0x0_32;
                                                if (lshr32(v412->f0x8c_32, (uint32_t)(v413 != 0)) & 1) {
                                                    v414 = 0xffff;
                                                } else {
                                                    v414 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v413 << 1) + 240);
                                                }
                                                v415 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v413 << 3) + 32))), *(uint16_u *)(((char *)((void *)v412)) + ((uint64_t)(uint32_t)v413 << 1) + 40));
                                                v416 = v186->f0x0_32;
                                                v417 = ((struct s_14155a610_109 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)v416 << 3) + 32)));
                                                *(uint16_u *)&local_1c48[4] = v415;
                                                *(uint16_u *)&local_1c48[6] = v414;
                                                if (v417 == NULL) {
                                                    *(uint32_u *)local_1c48 = 0;
                                                } else {
                                                    v418 = v417->f0x10_32;
                                                    if (v418 == 0) {
                                                        *(uint32_u *)local_1c48 = 1;
                                                    } else {
                                                        *(uint32_u *)local_1c48 = v418;
                                                    }
                                                }
                                                v419 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                v420 = *(uint128_t *)(((char *)((void *)v419)) + 64);
                                                if (v416 != 0) {
                                                    v420 = v420 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                }
                                                *(uint128_t *)local_1918 = v420;
                                                *(uint128_t *)local_1c28 = *(uint128_t *)(((char *)((void *)v419)) + ((int64_t)(int32_t)v186->f0x4_32 << 4));
                                                *(uint128_t *)local_1bd8 = *(uint128_t *)(((char *)((void *)v419)) + ((int64_t)v416 << 4));
                                                v421 = sub_14208e980(v370->f0x9c_32, local_1bd8, local_1c28, local_1918, ((uint64_t)(local_1c48)), ((uint64_t)(local_1c40)));
                                                v422 = as_f32((uint32_t)sub_14208ece0(((struct class_146545240 *)(*(uint64_u *)&local_1d18[112])), v370->f0x9c_32, (uint8_t)v421));
                                                if (v422 != 1.0f) {
                                                    v423 = v186->f0x0_32;
                                                    v424 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                    *(float_u *)(((char *)((void *)v424)) + ((int64_t)v423 << 2) + 48) = v422;
                                                    *(uint32_u *)(((char *)((void *)v424)) + ((int64_t)(1 - v423) << 2) + 48) = 0x3f800000;
                                                    v424->f0x40_8 = 1;
                                                }
                                                v425 = (struct s_14155a610_110 *)v370->f0x20_64;
                                                if (v425 != NULL && v425->f0x60_64 == 0x2893a3b0ff16bd4) {
                                                    v426 = *(uint128_t *)(v186->f0x38_64 + ((int64_t)(int32_t)v186->f0x4_32 << 4));
                                                    local_1ab8 = *(uint128_t *)(((char *)((void *)v220)) + 112);
                                                    sub_144dc3790(&local_1ab8, &local_1a08);
                                                    v427 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v426, local_1a08), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                                    v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
                                                    if (v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7))) != 0) {
                                                        v429 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                        v430 = v186->f0x0_32;
                                                        v431 = (uint64_t)v429 + ((int64_t)v430 << 2) + 48;
                                                        if (*(float_u *)v431 > 0.1f) {
                                                            *(uint32_u *)v431 = 0x3dcccccd;
                                                            *(uint32_u *)(((char *)((void *)v429)) + ((int64_t)(1 - v430) << 2) + 48) = 0x3f800000;
                                                            v429->f0x40_8 = 1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (v368 != NULL) {
                                            v220 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_1d18[192]));
                                            v432 = ((struct s_14155a610_111 *)(*(ptr_u *)&local_1d18[104]));
                                            if (v220->f0xfa_8 != 0) goto L_b534;
                                            if (*(float_u *)(v186->f0x38_64 + 12) > 0.1f) {
                                                v433 = *(ptr_u *)(*(uint64_u *)&local_1d18[128] + 8);
                                                if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v433, 6))(v433)) > 2.0f) {
                                                    v434 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                    v435 = v186->f0x0_32;
                                                    if (lshr32(v434->f0x8c_32, (uint32_t)(v435 != 0)) & 1) {
                                                        v436 = 0xffff;
                                                    } else {
                                                        v436 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v435 << 1) + 240);
                                                    }
                                                    v437 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v435 << 3) + 32))), *(uint16_u *)(((char *)((void *)v434)) + ((uint64_t)(uint32_t)v435 << 1) + 40));
                                                    v438 = ((struct s_14155a610_119 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                                                    if (v438 == NULL) {
                                                        v439 = 0;
                                                    } else {
                                                        v440 = v438->f0x10_32;
                                                        v439 = v440 + (v440 == 0);
                                                    }
                                                    v441 = sub_14108d2a0(v439 | (((uint64_t)(uint16_t)v437 << 32) | ((uint64_t)v436 << 48)));
                                                    v442 = v368->f0x24_32;
                                                    if (v442 >= 1) {
                                                        v443 = (struct s_14155a610_87 *)v368->f0x30_64;
                                                        v444 = v442;
                                                        for (;;) {
                                                            v445 = (struct s_14155a610_120 *)v443->f0x8_64;
                                                            if ((uint32_t)v441 == v445->f0x30_32) break;
                                                            if (v444 == 1) goto L_b533;
                                                            v443 = ((struct s_14155a610_87 *)(((char *)((void *)v443)) + 192));
                                                            v444 = v444 - 1;
                                                        }
                                                        v446 = (void *)v443->f0x0_64;
                                                        if ((uint8_t)sub_144da4370((v444 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v446)) + 12)) == 0) {
                                                            if ((uint8_t)sub_144da4370((v444 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v446)) + 13)) == 0) {
                                                                v447 = v443->f0x58_32;
                                                                if (((uint8_t)v447 & 0x40) == 0 && ((uint8_t)v447 & 1) != 0 && (v445->f0x18_8 & 2) == 0) {
                                                                    if ((uint8_t)sub_144da4370((v444 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v446)) + 14)) != 0) {
                                                                        v448 = v445->f0x8_f32;
                                                                        if (!(0.0f > v448) && f32_min_x86(1.0f, v448) > 0.2f) {
                                                                            v443->f0x58_32 = v447 | 0x10;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    L_b533:
                                        v220 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_1d18[192]));
                                        v432 = ((struct s_14155a610_111 *)(*(ptr_u *)&local_1d18[104]));
                                        if (v220->f0xfa_8 == 0) {
                                            v449 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)&local_1b94[28]), 0, 0, 1, 2, 7);
                                            v450 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)(((char *)((void *)v432)) + 96)), 0, 0, 1, 2, 7);
                                            v451 = v_fadd32x4(v_shuffle32x4(v449, v449, 0, 2, 4, 6), v_shuffle32x4(v449, v449, 1, 3, 5, 7));
                                            v452 = v_fadd32x4(v_shuffle32x4(v450, v450, 0, 2, 4, 6), v_shuffle32x4(v450, v450, 1, 3, 5, 7));
                                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint64_t)v432 != *(uint64_u *)&local_1b94[20]) {
                                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(*(uint64_u *)&local_1d18[112] + 8),   &v453);
                                                v454 = *(ptr_u *)(*(uint64_u *)&local_1d18[128] + 8);
                                                v455 = VCALL(v454, 6)(v454);
                                                v456 = f32_max_x86(as_f32((uint32_t)v367 ^ 0x80000000), as_f32((uint32_t)v367));
                                                if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v453, 0x4684d000) ^ (uint32_t)v_fcmp_olt32x4(v455, 0x4684d000)) & 1) == 0) {
                                                    if (0.2f > v456 && v220->f0xfa_8 == 0) {
                                                        v457 = 16;
                                                        v458 = *(uint64_u *)&local_1d18[112] + 544;
                                                        *(uint32_u *)v458 = *(uint32_u *)v458 | v457;
                                                    }
                                                } else if (0.2f > v456 && v220->f0xfa_8 == 0) {
                                                    v459 = 128;
                                                    v460 = *(uint64_u *)&local_1d18[112] + 544;
                                                    *(uint32_u *)v460 = *(uint32_u *)v460 | v459;
                                                }
                                            }
                                        }
                                    L_b534:
                                        v461 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)&local_1b94[124]), 0, 0, 1, 2, 7);
                                        v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                                        v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                                        if (f32_max_x86(as_f32((uint32_t)(v463 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v463)) > 0.9f) {
                                            v464 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)(((char *)((void *)v432)) + 64)), 0, 0, 1, 2, 7);
                                            v465 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                                            v466 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                                            if (f32_max_x86(as_f32((uint32_t)(v466 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v466)) > 0.9f) {
                                                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v432->f0x9c_32))), &local_1a18);
                                                v467 = local_1a18;
                                                v468 = v_shuffle32x4(v_fmul32x4(v467, v467), 0, 0, 1, 2, 7);
                                                v469 = v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7));
                                                v470 = v_fadd32x4(v_shuffle32x4(v469, v469, 0, 2, 4, 6), v_shuffle32x4(v469, v469, 1, 3, 5, 7));
                                                v471 = as_f32(rsqrtss((uint32_t)v470));
                                                v472 = *(uint128_t *)&local_1b94[156];
                                                v473 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v470)), 0, 32) & insert128(v470, as_u32(f32_fma(f32_fma(-0.5f, v471 * v471 * as_f32((uint32_t)v470), 0.5f), v471, v471) * as_f32((uint32_t)v470)), 0, 32);
                                                v474 = v_select32x4(insert128(v473, (uint32_t)-(int32_t)(as_f32((uint32_t)v473) < as_f32((uint32_t)v472)), 0, 32), v472, v473);
                                                if (as_f32((uint32_t)v474) > 16.67f) {
                                                    v475 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                                    v476 = f32_fma(as_f32((uint32_t)v474), 0.036010087f, -0.60028815f);
                                                    v477 = v186->f0x38_64 + 44;
                                                    *(float_u *)v477 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v474, (uint32_t)-(int32_t)(v476 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v476), 1.25f, 0.75f)), 0, 32))), *(float_u *)v477);
                                                    v475->f0x220_8 = v475->f0x220_8 | 0x20;
                                                }
                                            }
                                        }
                                        if ((uint8_t)sub_1451a38f0(v220->f0x9c_32) == 0) {
                                            if (f32_max_x86(as_f32((uint32_t)(v367 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v367)) > 0.7f) {
                                                v478 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                v479 = *(uint128_u *)(((char *)((void *)v186)) + 32);
                                                v480 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                *(uint128_t *)local_1918 = *(uint128_t *)(((char *)((void *)v478)) + 16);
                                                *(uint128_t *)local_1c28 = *(uint128_t *)v478;
                                                *(uint128_u *)&local_1d18[32] = v479;
                                                sub_141669ed0(&local_1a28, local_1c28, local_1918, v480, *(uint64_u *)&local_1d18[32], *(uint64_u *)&local_1d18[40]);
                                                v481 = v_shuffle32x4(v_fmul32x4(v53, local_1a28), 0, 0, 1, 2, 7);
                                                v482 = v_fadd32x4(v_shuffle32x4(v481, v481, 0, 2, 4, 6), v_shuffle32x4(v481, v481, 1, 3, 5, 7));
                                                if (-2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7)))) {
                                                    *(float_u *)(v186->f0x38_64 + 44) = v366 * 0.75f;
                                                }
                                            }
                                        }
                                        v483 = *(ptr_u *)&local_1d18[128];
                                        v484 = (uint8_t)(v220->f0xfa_8 - 7) > 1;
                                        if (!v484) {
                                            if (sub_144eb3750(v220->f0x9c_32) != 0) {
                                                *(uint32_u *)(v186->f0x38_64 + 44) = 0;
                                                goto L_b547;
                                            }
                                        }
                                        if ((uint8_t)(v432->f0xfa_8 - 7) <= 1) {
                                            if (sub_144eb3750(v432->f0x9c_32) != 0) {
                                                *(uint32_u *)(v186->f0x38_64 + 44) = 0;
                                            }
                                        }
                                    L_b547:
                                        if (!v484) {
                                            v485 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)(((char *)(v483)) + 112)), 0, 0, 1, 2, 7);
                                            v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
                                            if (-0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7)))) {
                                                v487 = ((uint64_t)(((char *)(sub_144db7a10(v220->f0x9c_32))) + 544));
                                                *(uint8_t *)v487 = *(uint8_t *)v487 | 0x40;
                                            }
                                        }
                                        v488 = (struct s_144ec2da0_0 *)sub_144ec2d10(v432->f0x9c_32);
                                        v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                        if (v488 == NULL) {
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                        } else {
                                            sub_144ec2da0(v488, ((struct s_140005030_32 *)(local_1918)), 0x90a657aa00000000);
                                            v489 = *(uint32_u *)&local_1918[4];
                                            if ((uint8_t)sub_1407f5c70(v489) == 0) {
                                                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            } else if ((uint32_t)sub_1450487d0(*(uint32_u *)local_1918, v489) != 1) {
                                                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            } else {
                                                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                                v490 = (struct s_14155a610_122 *)sub_144fe37f0(v223->f0x9c_32);
                                                v491 = v490->f0x30_32;
                                                if (v491 != 0) {
                                                    v492 = v491 - 1;
                                                    v493 = *(uint32_u *)(*(uint64_u *)&g_146c39958 + 104);
                                                    v494 = ((v493 >> 16) ^ v493) * 0x85ebca6b;
                                                    v495 = ((v494 >> 13) ^ v494) * 0xc2b2ae35;
                                                    v496 = (v495 >> 16) ^ v495;
                                                    v497 = (void *)v490->f0x38_64;
                                                    v498 = (uint8_t)v496 & 0x7f;
                                                    v499 = v496 >> 7;
                                                    for (;;) {
                                                        v500 = v499 & v492;
                                                        v501 = ((char *)(v497)) + (uint64_t)v500 * 144;
                                                        v502 = *(uint128_t *)v501;
                                                        v503 = movemask8x16(v_eq8x16(v502, v_shuffle8x16(v498, v498, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v503 != 0) {
                                                            v504 = (uint16_t)v503;
                                                            do {
                                                                v505 = ctz32(v504);
                                                                if (*(uint32_u *)(((char *)(v501)) + ((uint64_t)v505 << 3) + 16) != v493) goto continue_14155da91;
                                                                v506 = (v500 << 4) | v505;
                                                                if (v506 == -1) goto break_b562;
                                                                v507 = ((struct s_14020a340_34 *)(*(ptr_u *)(v490->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v497)) + (uint64_t)(v506 >> 4) * 144 + ((uint64_t)(v505 & 0xf) << 3) + 20) << 3))));
                                                                if (v507 == NULL) goto break_b562;
                                                                v508 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                                v509 = v186->f0x4_32;
                                                                if (lshr32(v508->f0x8c_32, (uint32_t)(v509 != 0)) & 1) {
                                                                    v510 = 0xffff;
                                                                } else {
                                                                    v510 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v509 << 1) + 240);
                                                                }
                                                                v511 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v509 << 3) + 32))), *(uint16_u *)(((char *)((void *)v508)) + ((uint64_t)(uint32_t)v509 << 1) + 40));
                                                                v512 = ((struct s_14155a610_120 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                                                                if (v512 == NULL) {
                                                                    v513 = 0;
                                                                } else {
                                                                    v514 = v512->f0x10_32;
                                                                    v513 = v514 + (v514 == 0);
                                                                }
                                                                sub_140302820(local_1918, v513 | (((uint64_t)(uint16_t)v511 << 32) | ((uint64_t)v510 << 48)));
                                                                if (*(uint32_u *)local_1918 != v507->f0x8_32) {
                                                                    v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                                                    goto break_b562;
                                                                }
                                                                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v223->f0x9c_32))), &local_1a38);
                                                                v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                                                sub_144e40a00(((struct class_14653e240 *)(v221)), &local_1a48);
                                                                v515 = v_fsub32x4(local_1a48, local_1a38);
                                                                v516 = v_shuffle32x4(v_fmul32x4(v515, v515), 0, 0, 1, 2, 7);
                                                                v517 = v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7));
                                                                v518 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7)));
                                                                v519 = as_f32(rsqrtss(as_u32(v518)));
                                                                v520 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v518) & as_u32(f32_fma(f32_fma(-0.5f, v519 * v519 * v518, 0.5f), v519, v519) * v518));
                                                                if (!(v520 > 1.0f)) goto break_b562;
                                                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v221->f0x8_64,   &v521);
                                                                if (!(as_f32((uint32_t)v521) > 200.0f)) goto break_b562;
                                                                v522 = *(uint8_t *)&local_1bd8[24] & 1;
                                                                v523 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                                v523->f0x2c_32 = 0;
                                                                if (v522 == 0) {
                                                                    v524 = *(uint128_t *)(((char *)((void *)v223)) + 96);
                                                                    v525 = *(uint128_t *)(((char *)((void *)v523)) + ((int64_t)(int32_t)v186->f0x0_32 << 4));
                                                                    *(ptr_u *)local_1918 = v221;
                                                                    *(ptr_u *)local_1c28 = local_1918;
                                                                    *(ptr_u *)&local_1c28[8] = (void *)sub_143cfb280;
                                                                    *(ptr_u *)&local_1c28[16] = (void *)sub_1405591b0;
                                                                    *(ptr_u *)&local_1c28[24] = (void *)sub_140004380;
                                                                    v526 = v_shuffle32x4(v_fmul32x4(v524, v524), 0, 0, 1, 2, 7);
                                                                    v527 = v_fadd32x4(v_shuffle32x4(v526, v526, 0, 2, 4, 6), v_shuffle32x4(v526, v526, 1, 3, 5, 7));
                                                                    *(uint128_t *)&local_1918[16] = v525;
                                                                    v528 = v_fadd32x4(v_shuffle32x4(v527, v527, 0, 2, 4, 6), v_shuffle32x4(v527, v527, 1, 3, 5, 7));
                                                                    v529 = rsqrtps(v528);
                                                                    v530 = (uint128_t)as_u32(f32_min_x86(v520, 20.0f) * 90.0f);
                                                                    *(uint128_t *)&local_1918[32] = v_fmul32x4(v_shuffle32x4(v530, v530, 0, 0, 0, 0), v_fmul32x4(v524, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v529, v529), v528), u128(0x3f0000003f000000, 0x3f0000003f000000)), v529, v529)));
                                                                    v523 = (struct s_14155a610_64 *)sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_1c28)));
                                                                }
                                                                *(uint64_u *)&local_1bd8[24] = ((uint64_t)v523 & 0xffffffffffffff00) | 1;
                                                                goto break_b562;
                                                            continue_14155da91:
                                                                v531 = (v504 - 1) & v504;
                                                                v504 = v531;
                                                            } while (v504 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v502, v_neg8x16(v502), v502) & v_ne8x16(v502, 0)) != 0) break;
                                                        v499 = v500 + 1;
                                                    }
                                                }
                                            }
                                        }
                                    break_b562:
                                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v223->f0x9c_32) + 8),   &v532);
                                        if (!(as_f32((uint32_t)v532) >= 35000.0f)) goto L_b571;
                                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v221->f0x8_64,   &v533);
                                        if (!(35000.0f > as_f32((uint32_t)v533))) goto L_b571;
                                        v534 = *(uint128_t *)(v186->f0x38_64 + 64);
                                        if (v186->f0x4_32 != 0) {
                                            v534 = v534 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v535 = sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v223->f0x9c_32))));
                                        if (f32_max_x86(as_f32((uint32_t)(v535 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v535)) > 0.0f) {
                                            v536 = *(uint128_t *)(((char *)((void *)v223)) + 96);
                                            v537 = v_shuffle32x4(v_fmul32x4(v536, v534), 0, 0, 1, 2, 7);
                                            v538 = v_fadd32x4(v_shuffle32x4(v537, v537, 0, 2, 4, 6), v_shuffle32x4(v537, v537, 1, 3, 5, 7));
                                            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f28f5c33f28f5c3, 0x3f28f5c33f28f5c3), v_fadd32x4(v_shuffle32x4(v538, v538, 0, 2, 4, 6), v_shuffle32x4(v538, v538, 1, 3, 5, 7)))) == 0) {
                                                v539 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                *(uint128_t *)local_1918 = v536;
                                                sub_140874dd0(((struct s_1401936f0_33 *)(v539)), v186->f0x4_32, local_1918);
                                                v540 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                v541 = v186->f0x0_32;
                                                v542 = (uint64_t)v540 + ((int64_t)v541 << 2) + 48;
                                                if (*(float_u *)v542 > 0.018f) {
                                                    *(uint32_u *)v542 = 0x3c9374bc;
                                                    *(uint32_u *)(((char *)((void *)v540)) + ((int64_t)(1 - v541) << 2) + 48) = 0x3dcccccd;
                                                    v540->f0x40_8 = 1;
                                                }
                                            }
                                        }
                                        v221->f0x221_8 = v221->f0x221_8 | 1;
                                        goto L_b571;
                                    }
                                    if (v369 == 3) {
                                        if (*(uint8_t *)(*(uint64_u *)&local_1d18[128] + 341) == 9 && v368 != NULL && (*(uint32_u *)(v220->f0x20_64 + 1036) & 0x200) != 0) {
                                            v543 = v368->f0x24_32;
                                            v544 = (struct s_14155a610_87 *)v368->f0x30_64;
                                            v545 = (struct s_14155a610_88 *)sub_14099b8c0(v543, v544, 1);
                                            v546 = (struct s_14155a610_88 *)sub_14099b8c0(v543, v544, 3);
                                            if (v545 != NULL) {
                                                v547 = ((struct s_14155a610_90 *)(*(ptr_u *)(*(uint64_u *)&local_1d18[96] + 48)));
                                                if (lshr32(v547->f0x8c_32, (uint32_t)(v356 != 0)) & 1) {
                                                    v548 = 0xffff;
                                                } else {
                                                    v548 = *(uint16_u *)(((char *)((void *)v357)) + ((int64_t)v356 << 1) + 240);
                                                }
                                                v549 = *(ptr_u *)&local_1d18[96];
                                                v550 = *(uint32_u *)(v545->f0x8_64 + 48);
                                                v551 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)(v549)) + ((int64_t)v356 << 3) + 32))), *(uint16_u *)(((char *)((void *)v547)) + ((uint64_t)(uint32_t)v356 << 1) + 40));
                                                v552 = ((struct s_14155a610_103 *)(*(ptr_u *)(((char *)(v549)) + ((int64_t)*(int32_u *)v549 << 3) + 32)));
                                                if (v552 == NULL) {
                                                    v553 = 0;
                                                } else {
                                                    v554 = v552->f0x10_32;
                                                    v553 = v554 + (v554 == 0);
                                                }
                                                v555 = sub_14108d2a0(v553 | (((uint64_t)(uint16_t)v551 << 32) | ((uint64_t)v548 << 48)));
                                                v220 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_1d18[192]));
                                                if (v550 == (uint32_t)v555) goto L_b493;
                                            }
                                            if (v546 == NULL) goto L_b499;
                                            v556 = ((struct s_14155a610_104 *)(*(ptr_u *)&local_1d18[96]));
                                            v557 = (struct s_14155a610_105 *)v556->f0x30_64;
                                            v558 = v556->f0x0_32;
                                            if (lshr32(v557->f0x8c_32, (uint32_t)(v558 != 0)) & 1) {
                                                v559 = 0xffff;
                                            } else {
                                                v559 = *(uint16_u *)(v556->f0x38_64 + ((int64_t)v558 << 1) + 240);
                                            }
                                            v560 = *(uint32_u *)(v546->f0x8_64 + 48);
                                            v561 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v556)) + ((int64_t)v558 << 3) + 32))), *(uint16_u *)(((char *)((void *)v557)) + ((uint64_t)(uint32_t)v558 << 1) + 40));
                                            v562 = ((struct s_14155a610_113 *)(*(ptr_u *)(((char *)((void *)v556)) + ((int64_t)(int32_t)v556->f0x0_32 << 3) + 32)));
                                            if (v562 == NULL) {
                                                v563 = 0;
                                            } else {
                                                v564 = v562->f0x10_32;
                                                v563 = v564 + (v564 == 0);
                                            }
                                            if (v560 != (uint32_t)sub_14108d2a0(v563 | (((uint64_t)(uint16_t)v561 << 32) | ((uint64_t)v559 << 48)))) goto L_b499;
                                            v545 = v546;
                                        L_b493:
                                            v565 = *(float_u *)(v545->f0x8_64 + 8);
                                            if (!(0.0f > v565)) {
                                                if (!(1.0f > f32_min_x86(1.0f, v565))) goto L_b499;
                                            }
                                            v566 = ((struct s_14155a610_114 *)(*(ptr_u *)&local_1d18[96]));
                                            v567 = (void *)v566->f0x38_64;
                                            v568 = *(uint128_t *)(((char *)(v567)) + 64);
                                            if (v566->f0x4_32 != 0) {
                                                v568 = v568 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            }
                                            v569 = *(uint128_t *)(((char *)(v567)) + ((int64_t)(int32_t)v566->f0x0_32 << 4));
                                            local_1ac8 = *(uint128_t *)(((char *)((void *)v220)) + 112);
                                            sub_144dc3790(&local_1ac8, &local_19f8);
                                            v570 = v_fsub32x4(local_19f8, v569);
                                            v571 = v_shuffle32x4(v_fmul32x4(v570, v570), 0, 0, 1, 2, 7);
                                            v572 = v_fadd32x4(v_shuffle32x4(v571, v571, 0, 2, 4, 6), v_shuffle32x4(v571, v571, 1, 3, 5, 7));
                                            v573 = v_fadd32x4(v_shuffle32x4(v572, v572, 0, 2, 4, 6), v_shuffle32x4(v572, v572, 1, 3, 5, 7));
                                            v574 = rsqrtps(v573);
                                            v575 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v573) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v574, v574), v573), u128(0x3f0000003f000000, 0x3f0000003f000000)), v574, v574), v570), v568), 0, 0, 1, 2, 7);
                                            v576 = v_fadd32x4(v_shuffle32x4(v575, v575, 0, 2, 4, 6), v_shuffle32x4(v575, v575, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v576, v576, 0, 2, 4, 6), v_shuffle32x4(v576, v576, 1, 3, 5, 7))) > 0.0f) {
                                                *(ptr_u *)local_1c28 = v545;
                                                *(ptr_u *)local_1918 = local_1c28;
                                                *(ptr_u *)&local_1918[8] = (void *)sub_143cfb240;
                                                *(ptr_u *)&local_1918[16] = (void *)sub_1401167b0;
                                                *(ptr_u *)&local_1918[24] = (void *)sub_140004380;
                                                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_1918)));
                                            }
                                        }
                                    L_b499:
                                        v577 = v220->f0x9c_32;
                                        v578 = sub_142060ec0(*(uint32_u *)(*(uint64_u *)&local_1d18[104] + 156), v577);
                                        v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                        if ((uint8_t)v578 != 0) {
                                            v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                            sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                            v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            v8 = *(uint32_u *)&local_1d18[124];
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                            goto L_b746;
                                        }
                                        v580 = sub_14526c780(v577);
                                        v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                        v8 = *(uint32_u *)&local_1d18[124];
                                        v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                        if ((uint8_t)v580 == 0) {
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            goto L_b571;
                                        }
                                        if (sub_144e72cf0(v577) == 0) {
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            goto L_b571;
                                        }
                                        v581 = v186->f0x0_32;
                                        v582 = (struct s_14155a610_49 *)v186->f0x30_64;
                                        v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                        *(uint32_u *)(((char *)((void *)v582)) + ((int64_t)v581 << 2) + 48) = 0;
                                        *(uint32_u *)(((char *)((void *)v582)) + ((int64_t)(1 - v581) << 2) + 48) = 0x3f800000;
                                        v582->f0x40_8 = 1;
                                        goto L_b278;
                                    }
                                }
                                v583 = *(uint8_t *)(*(uint64_u *)&local_1d18[128] + 341);
                                if ((((v583 & 0xfffffffe) != 2) & (v583 - 11 > 5)) != 0) {
                                    v584 = as_f32((uint32_t)v_shuffle64x2(v358, v358, 1, 2));
                                    v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                    if (!(v584 > 0.7f)) {
                                        if (v584 > 0.3f) {
                                            if (v362 == 7) {
                                                v585 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)&local_1b94[124]), 0, 0, 1, 2, 7);
                                                v586 = v_fadd32x4(v_shuffle32x4(v585, v585, 0, 2, 4, 6), v_shuffle32x4(v585, v585, 1, 3, 5, 7));
                                                v587 = v_fadd32x4(v_shuffle32x4(v586, v586, 0, 2, 4, 6), v_shuffle32x4(v586, v586, 1, 3, 5, 7));
                                                if (!(f32_max_x86(as_f32((uint32_t)(v587 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v587)) > 0.7f)) {
                                                    v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                                    goto L_b378;
                                                }
                                                v588 = (struct s_14155a610_94 *)sub_144fe37f0(*(uint32_u *)((v221->f0x8_64 & 0xfffffffffffffff0) + 156));
                                                v589 = v588->f0x30_32;
                                                if (v589 == 0) {
                                                    v590 = 0xffffffff;
                                                    v591 = (void *)v588->f0x38_64;
                                                } else {
                                                    v592 = v589 - 1;
                                                    v593 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
                                                    v594 = ((v593 >> 16) ^ v593) * 0x85ebca6b;
                                                    v595 = ((v594 >> 13) ^ v594) * 0xc2b2ae35;
                                                    v596 = (v595 >> 16) ^ v595;
                                                    v591 = (void *)v588->f0x38_64;
                                                    v597 = (uint8_t)v596 & 0x7f;
                                                    v598 = v596 >> 7;
                                                    for (;;) {
                                                        v599 = v598 & v592;
                                                        v600 = ((char *)(v591)) + (uint64_t)v599 * 144;
                                                        v601 = *(uint128_t *)v600;
                                                        v602 = movemask8x16(v_eq8x16(v601, v_shuffle8x16(v597, v597, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v602 != 0) {
                                                            v603 = (uint16_t)v602;
                                                            do {
                                                                v604 = ctz32(v603);
                                                                if (*(uint32_u *)(((char *)(v600)) + ((uint64_t)v604 << 3) + 16) == v593) {
                                                                    v590 = v604 | (v599 << 4);
                                                                    goto break_b404;
                                                                }
                                                                v605 = (v603 - 1) & v603;
                                                                v603 = v605;
                                                            } while (v603 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v601, v_neg8x16(v601), v601) & v_ne8x16(v601, 0)) != 0) {
                                                            v590 = 0xffffffff;
                                                            break;
                                                        }
                                                        v598 = v599 + 1;
                                                    }
                                                }
                                            break_b404:
                                                v606 = *(float_u *)(*(uint64_u *)(v588->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v591)) + (uint64_t)(v590 >> 4) * 144 + ((uint64_t)(v590 & 0xf) << 3) + 20) << 3)) + 80);
                                                v357->f0x2c_f32 = v366 * v606;
                                                v607 = v220->f0x9c_32;
                                                if (sub_144eb3750(v607) != 0) {
                                                    v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                                    goto L_b505;
                                                }
                                                v608 = (struct s_144ec2da0_0 *)sub_144ec2d10(v607);
                                                sub_145299b00(v608, 1);
                                                sub_145299b70(v608, 1.0f, 0);
                                                v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                                goto L_b505;
                                            }
                                        }
                                        v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                        if (v362 == 0) {
                                            if (*(uint64_u *)&local_1d18[104] == 0 || *(uint8_t *)(*(uint64_u *)&local_1d18[104] + 48) != 1) {
                                                v609 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1d18[96] + v360 + 32) + 341);
                                                if (v609 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v609 & 0x1f)) & 1)) goto L_b378;
                                            }
                                            v610 = (uint32_t)v358;
                                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v358, v358, 2, 2, 6, 6), *(uint128_u *)&local_1b94[108], v_fmuladd32x4(v_shuffle32x4(v358, v358, 1, 1, 5, 5), *(uint128_u *)&local_1b94[76], v_fmul32x4(v_shuffle32x4(v610, v610, 0, 0, 0, 0), *(uint128_u *)&local_1b94[92]))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f67ef9e3f000000, 0x3f67ef9e3f770a3d))) & 7) != 0) {
                                                v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                            } else {
                                                v357->f0x2c_f32 = v366 * 0.2f;
                                                v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                            }
                                        L_b505:
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            goto L_b571;
                                        }
                                    L_b378:
                                        v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                        if (v223 == NULL) {
                                            v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                        } else {
                                            v611 = ((struct s_140aee4c0_36 *)(*(ptr_u *)*(uint64_u *)(v220->f0x20_64 + 248)));
                                            v612 = (int16_t)v611->f0xc2_16;
                                            *(uint32_u *)&local_1c28[52] = (int16_t)v611->f0xc4_16;
                                            v613 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)&local_1d18[136])), v612);
                                            v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                            v614 = (struct s_14155a610_49 *)v186->f0x30_64;
                                            v615 = v186->f0x0_32;
                                            if (lshr32(v614->f0x8c_32, (uint32_t)(v615 != 0)) & 1) {
                                                v616 = 0xffff;
                                            } else {
                                                v616 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v615 << 1) + 240);
                                            }
                                            v617 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v615 << 3) + 32))), *(uint16_u *)(((char *)((void *)v614)) + ((uint64_t)(uint32_t)v615 << 1) + 40));
                                            v618 = ((struct s_14155a610_99 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                                            if (v618 == NULL) {
                                                v619 = 0;
                                            } else {
                                                v620 = v618->f0x10_32;
                                                v619 = v620 + (v620 == 0);
                                            }
                                            v621 = ((struct s_14155a610_100 *)(*(ptr_u *)&local_1d18[136]));
                                            v622 = sub_140193d70(((struct class_146208640 *)(v621)), v619 | (((uint64_t)(uint16_t)v617 << 32) | ((uint64_t)v616 << 48)), 1);
                                            if ((uint16_t)v622 == 0xffff) {
                                                v623 = 0xffff;
                                            } else {
                                                v623 = *(uint16_u *)(*(uint64_u *)(v621->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v622 * 5) << 4) + 72);
                                            }
                                            v624 = (uint32_t)v358;
                                            v625 = v_fmuladd32x4(v_shuffle32x4(v358, v358, 2, 2, 6, 6), *(uint128_u *)&local_1b94[108], v_fmuladd32x4(v_shuffle32x4(v358, v358, 1, 1, 5, 5), *(uint128_u *)&local_1b94[76], v_fmul32x4(v_shuffle32x4(v624, v624, 0, 0, 0, 0), *(uint128_u *)&local_1b94[92])));
                                            v626 = as_f32((uint32_t)v_shuffle32x4(v625, v625, 1, 1, 3, 3));
                                            if (v626 > 0.75f && v623 == (uint16_t)v613) {
                                                sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                                v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                                v8 = *(uint32_u *)&local_1d18[124];
                                                goto L_b746;
                                            }
                                            if (-0.75f > v626 && *(uint16_u *)&local_1c28[52] != 0xffff) {
                                                v627 = (struct s_14155a610_49 *)v186->f0x30_64;
                                                v628 = v186->f0x0_32;
                                                v8 = *(uint32_u *)&local_1d18[124];
                                                if (lshr32(v627->f0x8c_32, (uint32_t)(v628 != 0)) & 1) {
                                                    v629 = 0xffff;
                                                } else {
                                                    v629 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v628 << 1) + 240);
                                                }
                                                v630 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v628 << 3) + 32))), *(uint16_u *)(((char *)((void *)v627)) + ((uint64_t)(uint32_t)v628 << 1) + 40));
                                                v631 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                                                if (v631 == NULL) {
                                                    v632 = 0;
                                                } else {
                                                    v633 = v631->f0x10_32;
                                                    v632 = v633 + (v633 == 0);
                                                }
                                                v634 = ((struct class_146208640 *)(*(ptr_u *)&local_1d18[136]));
                                                v635 = (uint16_t)sub_140193d70(v634, v632 | (((uint64_t)(uint16_t)v630 << 32) | ((uint64_t)v629 << 48)), 1);
                                                if (v635 == 0xffff) {
                                                    v636 = 0xffff;
                                                } else {
                                                    v636 = *(uint16_u *)(*(uint64_u *)(v634->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v635 * 5) << 4) + 72);
                                                }
                                                if (v636 == (uint16_t)sub_144e25cf0(v634, *(uint32_u *)&local_1c28[52])) {
                                                    sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                                    v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                                    v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                                    goto L_b746;
                                                }
                                            }
                                        }
                                    } else {
                                        if (*(uint8_t *)&local_1bd8[60] == 0) {
                                            v637 = sub_1451a38f0(v363);
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            if ((uint8_t)v637 == 0 && (v638 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)&local_1b94[28]), 0, 0, 1, 2, 7), v639 = v_fadd32x4(v_shuffle32x4(v638, v638, 0, 2, 4, 6), v_shuffle32x4(v638, v638, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v639, v639, 0, 2, 4, 6), v_shuffle32x4(v639, v639, 1, 3, 5, 7))) > 0.7f)) {
                                                v640 = v366 * *(float_u *)(g_1461687d0 + ((uint64_t)(v362 == 5) << 2));
                                                v357->f0x2c_f32 = v640;
                                            }
                                        } else {
                                            v641 = v357->f0x2c_f32 * *(float_u *)(*(uint64_u *)&local_1c40[16] + 16);
                                            v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                            v357->f0x2c_f32 = v641;
                                        }
                                        v642 = sub_144f1bdb0(v220->f0x48_32);
                                        v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                        if ((uint8_t)v642 != 0 && (uint8_t)(v362 - 7) <= 1) {
                                            if (sub_144eb3750(v220->f0x9c_32) == 0) {
                                                *(float_u *)(v186->f0x38_64 + 44) = v366;
                                            }
                                        }
                                        if ((uint32_t)((uint64_t)v362 - 7) >= 5 && v362 != 1) {
                                            if ((uint8_t)sub_14528e7f0(v220->f0x9c_32) == 0) {
                                                if (0.1f > *(float_u *)&local_1bd8[56]) {
                                                    v643 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                    v643->f0x2c_f32 = v366 * as_f32((uint32_t)v_select32x4(insert128(0x3e4ccccd, (uint32_t)-(int32_t)(0.2f < f32_max_x86(as_f32((uint32_t)v367 ^ 0x80000000), as_f32((uint32_t)v367))), 0, 32), u128(0x3f2666663f266666, 0x3f2666663f266666), u128(0x3f6666663f666666, 0x3f6666663f666666))) * *(float_u *)(g_1461633a0 + ((uint64_t)(v362 == 5) << 2));
                                                    v643->f0x3c_32 = 0;
                                                }
                                                if ((v221->f0x224_8 & 4) != 0) {
                                                    sub_144e40a00(((struct class_14653e240 *)(v221)), &local_1a58);
                                                    v644 = local_1a58;
                                                    v645 = v_shuffle32x4(v_fmul32x4(v644, v644), 0, 0, 1, 2, 7);
                                                    v646 = v_fadd32x4(v_shuffle32x4(v645, v645, 0, 2, 4, 6), v_shuffle32x4(v645, v645, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v646, v646, 0, 2, 4, 6), v_shuffle32x4(v646, v646, 1, 3, 5, 7))) > 4.0f) {
                                                        v647 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                        v647->f0x2c_f32 = v366 * 1.25f;
                                                        v647->f0x3c_32 = 0x3e4ccccd;
                                                    }
                                                }
                                                if (v221->f0x450_f32 > 0.5f) {
                                                    sub_144e40a00(((struct class_14653e240 *)(v221)), &local_1a68);
                                                    v648 = local_1a68;
                                                    v649 = v_shuffle32x4(v_fmul32x4(v648, v648), 0, 0, 1, 2, 7);
                                                    v650 = v_fadd32x4(v_shuffle32x4(v649, v649, 0, 2, 4, 6), v_shuffle32x4(v649, v649, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v650, v650, 0, 2, 4, 6), v_shuffle32x4(v650, v650, 1, 3, 5, 7))) > 4.0f) {
                                                        v651 = v221->f0x220_32;
                                                        if (!((v651 >> 14) & 1)) {
                                                            v221->f0x220_32 = v651 | 0x4000;
                                                            sub_14598b780(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 352))), v221);
                                                        }
                                                        v652 = v221->f0x458_f32;
                                                        if (!(0.45f > v652)) {
                                                            v653 = v652;
                                                        } else {
                                                            *(float_u *)(v186->f0x38_64 + 44) = f32_min_x86(0.8f, v366 * 1.1f);
                                                            v653 = v221->f0x458_f32;
                                                        }
                                                        if (0.35f > v653) {
                                                            *(uint32_u *)(v186->f0x38_64 + 60) = 0x3dcccccd;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                    v654 = sub_14208ee60(v220, v186);
                                    v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                    v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                    v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                    if ((uint8_t)v654 != 0) goto L_b278;
                                }
                            L_b571:
                                v655 = *(ptr_u *)(*(uint64_u *)&local_1d18[128] + 8);
                                v656 = VCALL(v655, 6)(v655);
                                sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(v220->f0x9c_32))), &local_1a78);
                                v657 = v_fmul32x4(local_1a78, *(uint128_u *)(((char *)((void *)v220)) + 80));
                                v658 = *(uint32_u *)(v186->f0x38_64 + 12);
                                v659 = v186->f0x4_32;
                                v660 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v659 << 3) + 32))), *(uint16_u *)(v186->f0x30_64 + ((uint64_t)(uint32_t)v659 << 1) + 40));
                                v661 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                                if (v661 == NULL) {
                                    v662 = 0;
                                } else {
                                    v663 = v661->f0x10_32;
                                    v662 = v663 + (v663 == 0);
                                }
                                v664 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v662 << 4);
                                if (*(uint16_u *)(v664 + 8) != (uint16_t)(v662 >> 16)) {
                                    v665 = 0;
                                } else {
                                    v666 = ((struct s_14155a610_126 *)(*(ptr_u *)v664));
                                    if (v666 == NULL) {
                                        v665 = 0;
                                    } else {
                                        v665 = v666->f0xf8_64;
                                        if ((uint16_t)v660 != 0xfffe) {
                                            v221 = ((struct class_146545240 *)(*(ptr_u *)(v666->f0x8_64 + 32)));
                                            if (v221->f0x10_8 == 6) {
                                                if (v221->f0x88_64 != 0) {
                                                    v667 = (uint16_t)sub_1403dc2f0(v666, (uint16_t)v660);
                                                    if (v667 == 0xffff) {
                                                        v665 = 0;
                                                    } else {
                                                        v665 = v665 & *(uint64_u *)(v221->f0x88_64 + ((uint32_t)v667 << 4));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (v223 == NULL || (*(uint8_t *)(v223->f0x20_64 + 82) & 1) == 0) {
                                    v668 = ((struct s_14155a610_129 *)(*(ptr_u *)&local_1d18[128]));
                                    v669 = 0;
                                } else {
                                    v668 = ((struct s_14155a610_129 *)(*(ptr_u *)&local_1d18[128]));
                                    v670 = v668->f0x1c_8;
                                    v671 = v668->f0x1a_8;
                                    v672 = (v670 & 8) == 0;
                                    if ((v671 & 0x10) != 0 || ((v671 >> 5) & v672) != 0 || v668->f0x28_64 != 0) {
                                        v669 = (v670 & 4) >> 2;
                                    } else {
                                        v669 = 0;
                                    }
                                }
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v668, 22))(v668)   == 0) {
                                    v673 = (struct s_14155a610_131 *)__clobbered_rcx;
                                    v674 = 0;
                                } else {
                                    v675 = (struct s_14155a610_49 *)v186->f0x30_64;
                                    v676 = v186->f0x4_32;
                                    if (lshr32(v675->f0x8c_32, (uint32_t)(v676 != 0)) & 1) {
                                        v677 = 0xffff;
                                    } else {
                                        v677 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v676 << 1) + 240);
                                    }
                                    v678 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v676 << 3) + 32))), *(uint16_u *)(((char *)((void *)v675)) + ((uint64_t)(uint32_t)v676 << 1) + 40));
                                    v679 = ((struct s_14003afa0_32 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                                    if (v679 == NULL) {
                                        v680 = 0;
                                    } else {
                                        v681 = v679->f0x10_32;
                                        v680 = v681 + (v681 == 0);
                                    }
                                    v682 = (uint16_t)sub_140193d70(((struct class_146208640 *)(v668)), v680 | (((uint64_t)(uint16_t)v678 << 32) | ((uint64_t)v677 << 48)), 0);
                                    if (v682 == 0xffff) {
                                        v674 = 0;
                                        v673 = (struct s_14155a610_131 *)__clobbered_rcx;
                                    } else {
                                        v673 = (struct s_14155a610_131 *)v668->f0x1a8_64;
                                        v683 = *(uint16_u *)(v673->f0x28_64 + ((uint32_t)((uint64_t)v682 * 5) << 4) + 72);
                                        if (v683 == -1) {
                                            v674 = 0;
                                        } else {
                                            v673 = (struct s_14155a610_131 *)v673->f0x20_64;
                                            v674 = (*(uint8_t *)(((char *)((void *)v673)) + (int64_t)v683 * 112) & 8) == 0;
                                        }
                                    }
                                }
                                v684 = ((uint32_t)v665 >> 19) & 1;
                                if (((uint8_t)v684 | v669) == 0) {
                                    if (v668->f0x156_8 == 3) {
                                        v685 = 1;
                                    } else {
                                        v685 = (as_f32((uint32_t)v656) > 200.0f) & v674;
                                    }
                                } else {
                                    v685 = 0;
                                }
                                v686 = v_shuffle32x4(v657, 0, 0, 1, 2, 7);
                                v687 = v_fadd32x4(v_shuffle32x4(v686, v686, 0, 2, 4, 6), v_shuffle32x4(v686, v686, 1, 3, 5, 7));
                                v688 = v_fadd32x4(v_shuffle32x4(v687, v687, 0, 2, 4, 6), v_shuffle32x4(v687, v687, 1, 3, 5, 7));
                                v689 = v658 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v690 = ((uint8_t)(v_fcmp_ole32x4(0x40a00000, v688) & v_fcmp_olt32x4(0x3dcccccd, v689)) & 1) != 0;
                                if (v690) {
                                    v691 = 1;
                                } else {
                                    v691 = (uint32_t)(v_fcmp_olt32x4(v688, 0xc0000000) & v_fcmp_olt32x4(0x3d4ccccd, v689));
                                }
                                v220 = ((struct s_14155a610_58 *)(*(ptr_u *)&local_1d18[192]));
                                if ((v685 & v691) == 1) {
                                    v692 = (struct s_14155a610_132 *)sub_144f1bf10(v220->f0x9c_32);
                                    if (v692 != NULL) {
                                        v693 = (struct s_14155a610_49 *)v186->f0x30_64;
                                        v694 = v186->f0x0_32;
                                        if (lshr32(v693->f0x8c_32, (uint32_t)(v694 != 0)) & 1) {
                                            v695 = 0xffff;
                                        } else {
                                            v695 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v694 << 1) + 240);
                                        }
                                        v696 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v694 << 3) + 32))), *(uint16_u *)(((char *)((void *)v693)) + ((uint64_t)(uint32_t)v694 << 1) + 40));
                                        v697 = ((struct s_140703c50_48 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                                        if (v697 == NULL) {
                                            v698 = 0;
                                        } else {
                                            v699 = v697->f0x10_32;
                                            v698 = v699 + (v699 == 0);
                                        }
                                        v700 = sub_14108d2a0(v698 | (((uint64_t)(uint16_t)v696 << 32) | ((uint64_t)v695 << 48)));
                                        v701 = (struct s_14155a610_134 *)sub_144ed5cb0(v692->f0x24_32, ((void *)(v692->f0x30_64)), (uint32_t)v700);
                                        if (v701 != NULL) {
                                            v702 = (void *)v701->f0x0_64;
                                            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v702)) + 12)) == 0) {
                                                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v702)) + 13)) == 0 && v701->f0x18_32 == 3) {
                                                    v703 = (struct s_14155a610_135 *)v701->f0x8_64;
                                                    if ((v703->f0x18_8 & 2) == 0) {
                                                        v704 = v701->f0x58_32;
                                                        if ((v704 & 1) != 0) {
                                                            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v702)) + 14)) != 0) {
                                                                v705 = v703->f0x8_f32;
                                                                if (!(0.0f > v705)) {
                                                                    if (f32_min_x86(1.0f, v705) > 0.4f) {
                                                                        if ((uint8_t)sub_1412b1f70(v704, v701->f0xb8_32) == 0) {
                                                                            if (v690) {
                                                                                v701->f0x58_8 = v701->f0x58_8 | 0x10;
                                                                            } else if (-2.0f > as_f32((uint32_t)v688) && as_f32((uint32_t)v689) > 0.05f) {
                                                                                v701->f0x58_8 = v701->f0x58_8 | 0x10;
                                                                            }
                                                                        } else if (!(as_f32((uint32_t)v688) >= 10.0f) || !(as_f32((uint32_t)v689) > 0.2f) || !(0.0f >= v701->f0x48_f32)) {
                                                                            if (-2.0f >= as_f32((uint32_t)v688) && as_f32((uint32_t)v689) > 0.05f) {
                                                                                if (v701->f0x48_f32 >= 0.0f) {
                                                                                    v701->f0x58_8 = v701->f0x58_8 | 0x10;
                                                                                } else {
                                                                                    v706 = *(float_u *)(v701->f0x8_64 + 8);
                                                                                    if (!(0.0f > v706)) {
                                                                                        if (f32_min_x86(1.0f, v706) > 0.7f) {
                                                                                            v701->f0x58_8 = v701->f0x58_8 | 0x10;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            v701->f0x58_8 = v701->f0x58_8 | 0x10;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v8 = *(uint32_u *)&local_1d18[124];
                                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                v707 = ((struct s_14155a610_83 *)(*(ptr_u *)&local_1b94[12]));
                                v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                                if ((uint8_t)(v220->f0xfa_8 - 7) <= 1) {
                                    v708 = sub_144eb3750(v220->f0x9c_32);
                                    v709 = (struct s_14155a610_64 *)v186->f0x38_64;
                                    if (v708 == 0) {
                                        v709->f0x3c_f32 = f32_min_x86(v709->f0x3c_f32, 0.2f);
                                    } else {
                                        v709->f0x2c_32 = 0;
                                        v709->f0x3c_32 = 0;
                                        if (v223 != NULL && v223->f0x30_8 == 4 && ((v223->f0x36_8 & 2) != 0 || (v223->f0x31_8 & 0x40) != 0)) {
                                            sub_144e40a00(((struct class_14653e240 *)(v221)), &local_1a88);
                                            v710 = local_1a88;
                                            v711 = v_shuffle32x4(v_fmul32x4(v710, v710), 0, 0, 1, 2, 7);
                                            v712 = v_fadd32x4(v_shuffle32x4(v711, v711, 0, 2, 4, 6), v_shuffle32x4(v711, v711, 1, 3, 5, 7));
                                            if (10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v712, v712, 0, 2, 4, 6), v_shuffle32x4(v712, v712, 1, 3, 5, 7))) && as_f32((uint32_t)v_shuffle64x2(v358, v358, 1, 2)) > 0.9f) {
                                                v713 = *(uint128_t *)&local_1b94[28];
                                                v714 = (struct s_14155a610_64 *)v186->f0x38_64;
                                                v715 = v_shuffle32x4(v_fmul32x4(v358, v713), 0, 0, 1, 2, 7);
                                                v716 = v_fadd32x4(v_shuffle32x4(v715, v715, 0, 2, 4, 6), v_shuffle32x4(v715, v715, 1, 3, 5, 7));
                                                v717 = v_fmuladd32x4(v_fneg32x4(v713), v_fadd32x4(v_shuffle32x4(v716, v716, 0, 2, 4, 6), v_shuffle32x4(v716, v716, 1, 3, 5, 7)), v358);
                                                v718 = v_shuffle32x4(v_fmul32x4(v717, v717), 0, 0, 1, 2, 7);
                                                v719 = v_fadd32x4(v_shuffle32x4(v718, v718, 0, 2, 4, 6), v_shuffle32x4(v718, v718, 1, 3, 5, 7));
                                                v720 = v_fadd32x4(v_shuffle32x4(v719, v719, 0, 2, 4, 6), v_shuffle32x4(v719, v719, 1, 3, 5, 7));
                                                v721 = rsqrtps(v720);
                                                *(uint128_t *)local_1918 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v720), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v721, v721), v720), u128(0x3f0000003f000000, 0x3f0000003f000000)), v721, v721), v717), v713);
                                                sub_140874dd0(((struct s_1401936f0_33 *)(v714)), v186->f0x0_32, local_1918);
                                            }
                                        }
                                    }
                                }
                                if (v707 != NULL) {
                                    sub_143cfb2c0(((struct class_14653e240 *)(v221)), v186, v707->f0x40_32);
                                }
                                v722 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_1d18[176]));
                                if (v722 != NULL) {
                                    sub_14558c120(v221, v186, v722);
                                }
                                v723 = v221->f0x444_f32;
                                if (v723 >= 0.0f) {
                                    *(float_u *)(v186->f0x38_64 + 44) = v723;
                                }
                                if (*(uint64_u *)&local_1d18[176] != 0) {
                                    if (*(float_u *)(*(uint64_u *)&local_1d18[176] + 272) >= 0.0f && (uint8_t)(v220->f0xfa_8 - 7) <= 1) {
                                        sub_1404610e0(local_1918, *(uint32_u *)(*(uint64_u *)&local_1b94[4] + 164));
                                        v724 = (struct s_14155a610_49 *)v186->f0x30_64;
                                        v725 = v186->f0x0_32;
                                        if (lshr32(v724->f0x8c_32, (uint32_t)(v725 != 0)) & 1) {
                                            v726 = 0xffff;
                                        } else {
                                            v726 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v725 << 1) + 240);
                                        }
                                        v727 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v725 << 3) + 32))), *(uint16_u *)(((char *)((void *)v724)) + ((uint64_t)(uint32_t)v725 << 1) + 40));
                                        v728 = ((struct s_14155a610_141 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                                        if (v728 == NULL) {
                                            v729 = 0;
                                        } else {
                                            v730 = v728->f0x10_32;
                                            v729 = v730 + (v730 == 0);
                                        }
                                        v731 = ((struct class_146208640 *)(*(ptr_u *)&local_1d18[136]));
                                        v732 = (uint16_t)sub_140193d70(v731, v729 | (((uint64_t)(uint16_t)v727 << 32) | ((uint64_t)v726 << 48)), 1);
                                        if (v732 == 0xffff) {
                                            v707 = NULL;
                                            v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                        } else {
                                            v733 = (struct s_14155a610_143 *)v731->f0x1a8_64;
                                            v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                            v734 = *(uint16_u *)(v733->f0x28_64 + ((uint32_t)((uint64_t)v732 * 5) << 4) + 72);
                                            if (v734 == -1) {
                                                v707 = NULL;
                                            } else {
                                                v707 = (struct s_14155a610_83 *)(uint64_t)*(uint32_u *)(v733->f0x20_64 + (int64_t)v734 * 112 + 8);
                                            }
                                        }
                                        if (v223 == NULL || *(uint32_u *)local_1918 == (uint32_t)(uint64_t)v707) {
                                            v735 = (struct s_14155a610_64 *)v186->f0x38_64;
                                            v736 = v186->f0x0_32;
                                            v737 = *(uint128_t *)(((char *)((void *)v735)) + 64);
                                            if (v736 != 0) {
                                                v737 = v737 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            }
                                            v738 = v_shuffle32x4(v_fmul32x4(v737, v_fsub32x4(*(uint128_t *)(((char *)((void *)v735)) + ((int64_t)(int32_t)v186->f0x4_32 << 4)), *(uint128_u *)(((char *)((void *)v735)) + ((int64_t)v736 << 4)))), 0, 0, 1, 2, 7);
                                            v739 = v_fadd32x4(v_shuffle32x4(v738, v738, 0, 2, 4, 6), v_shuffle32x4(v738, v738, 1, 3, 5, 7));
                                            v740 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v739, v739, 0, 2, 4, 6), v_shuffle32x4(v739, v739, 1, 3, 5, 7)));
                                            if (!(v740 > 0.0f)) {
                                                v741 = 0;
                                            } else {
                                                v742 = (uint128_t)as_u32(v740 * *(float_u *)(*(uint64_u *)&local_1d18[176] + 272) / v740);
                                                v741 = v_shuffle32x4(v742, v742, 0, 0, 0, 0);
                                            }
                                            local_1ad8 = v741;
                                            sub_1420f15b0(((struct s_14002cc50_32 *)(v735)), &local_1ad8);
                                        }
                                    }
                                }
                                *(uint8_t *)local_1918 = 0;
                                sub_143cfb360(v221, v186, *(uint64_u *)&local_1d18[136], (uint8_t)*(uint32_u *)&local_1d18[200], *(uint64_u *)&local_1d18[128], ((uint64_t)(v223)), *(uint64_u *)&local_1b94[20], *(uint64_u *)&local_1c28[56], ((uint64_t)(local_1918)));
                                if (*(uint8_t *)local_1918 != 0) goto L_b278;
                            } else {
                                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                                if (v223 == NULL) {
                                    v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                    v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                    if ((v220->f0xee_8 & 8) != 0) {
                                        v707 = (struct s_14155a610_83 *)(uint64_t)v362;
                                        goto L_b705;
                                    }
                                    v707 = (struct s_14155a610_83 *)(uint64_t)v362;
                                    goto L_b706;
                                }
                                v186 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
                                if (v362 == 14 && v223->f0x30_8 == 3) {
                                    if ((uint8_t)sub_14528e7f0(v220->f0x9c_32) != 0) {
                                        v743 = (struct s_14155a610_49 *)v186->f0x30_64;
                                        *(uint32_u *)(((char *)((void *)v743)) + ((int64_t)v356 << 2) + 48) = 0x3dcccccd;
                                        *(uint32_u *)(((char *)((void *)v743)) + ((int64_t)(1 - v356) << 2) + 48) = 0x3f800000;
                                        v743->f0x40_8 = 1;
                                    }
                                }
                                v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                                v707 = (struct s_14155a610_83 *)(uint64_t)v362;
                            }
                            if ((v220->f0xee_8 & 8) != 0) {
                                if (v223 != NULL && ((uint32_t)28 >> (v223->f0x30_32 & 0x1f)) & 1 && (v223->f0xee_8 & 8) != 0) {
                                    sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                    v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                    goto L_b746;
                                }
                            L_b705:
                                v744 = v186->f0x0_32;
                                v745 = (struct s_14155a610_49 *)v186->f0x30_64;
                                v745->f0x40_8 = 1;
                                *(uint32_u *)(((char *)((void *)v745)) + ((int64_t)v744 << 2) + 48) = 0;
                                *(uint32_u *)(((char *)((void *)v745)) + ((int64_t)(1 - v744) << 2) + 48) = 0x3f800000;
                            }
                        L_b706:
                            if ((v221->f0x228_8 & 4) != 0) {
                                if ((*(uint8_t *)(*(uint64_u *)&local_1d18[128] + 248) & 4) != 0) {
                                    sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                    v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                    goto L_b746;
                                }
                                if (v223 != NULL) {
                                    v746 = v223->f0x30_8;
                                    if (v746 == 2) {
                                        if ((*(uint8_t *)(((char *)(sub_144db7a10(v223->f0x9c_32))) + 552) & 4) != 0) {
                                            sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                            v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            goto L_b746;
                                        }
                                    } else if (v746 == 4) {
                                        if ((uint8_t)sub_14556f930(v223->f0x9c_32) != 0) {
                                            sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                            v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            goto L_b746;
                                        }
                                    } else if (v746 == 3) {
                                        if ((*(uint8_t *)(sub_144e63d10(v223->f0x9c_32) + 546) & 8) != 0) {
                                            sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                                            v579 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            goto L_b746;
                                        }
                                    }
                                }
                            }
                            if (*(uint8_t *)&local_1d18[160] != 0) {
                                v747 = v186->f0x38_64 + 60;
                                *(float_u *)v747 = f32_min_x86(*(float_u *)v747, *(float_u *)&local_1b94[172]);
                            }
                            if ((*(uint8_t *)&local_1bd8[32] & 1) != 0) goto L_b278;
                            v748 = (struct s_14155a610_49 *)v186->f0x30_64;
                            v749 = v186->f0x0_32;
                            if (lshr32(v748->f0x8c_32, (uint32_t)(v749 != 0)) & 1) {
                                v750 = 0xffff;
                            } else {
                                v750 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v749 << 1) + 240);
                            }
                            v751 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[136]));
                            v752 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v749 << 3) + 32))), *(uint16_u *)(((char *)((void *)v748)) + ((uint64_t)(uint32_t)v749 << 1) + 40));
                            v753 = ((struct s_140038650_32 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                            if (v753 == NULL) {
                                v754 = 0;
                            } else {
                                v755 = v753->f0x10_32;
                                v754 = v755 + (v755 == 0);
                            }
                            v756 = (void *)v751->f0x0_64;
                            v757 = VTCALL(v756, 8)(v751, v754 | (((uint64_t)(uint16_t)v752 << 32) | ((uint64_t)v750 << 48)), 1, 0);
                            v758 = (struct s_14155a610_49 *)v186->f0x30_64;
                            v759 = v186->f0x4_32;
                            if (lshr32(v758->f0x8c_32, (uint32_t)(v759 != 0)) & 1) {
                                v760 = 0xffff;
                            } else {
                                v760 = *(uint16_u *)(v186->f0x38_64 + ((int64_t)v759 << 1) + 240);
                            }
                            v761 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v759 << 3) + 32))), *(uint16_u *)(((char *)((void *)v758)) + ((uint64_t)(uint32_t)v759 << 1) + 40));
                            v762 = ((struct s_14155a610_149 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                            if (v762 == NULL) {
                                v763 = 0;
                            } else {
                                v764 = v762->f0x10_32;
                                v763 = v764 + (v764 == 0);
                            }
                            v765 = *(ptr_u *)&local_1d18[128];
                            v766 = VCALL(v765, 8)(v765, v763 | (((uint64_t)(uint16_t)v761 << 32) | ((uint64_t)v760 << 48)), 1, 0);
                            v767 = v186->f0x0_32;
                            v768 = (struct s_14155a610_64 *)v186->f0x38_64;
                            local_1a98 = *(uint128_t *)(((char *)((void *)v768)) + ((int64_t)v767 << 4));
                            v769 = (struct s_14155a610_49 *)v186->f0x30_64;
                            if (lshr32(v769->f0x8c_32, (uint32_t)(v767 != 0)) & 1) {
                                v770 = 0xffff;
                            } else {
                                v770 = *(uint16_u *)(((char *)((void *)v768)) + ((int64_t)v767 << 1) + 240);
                            }
                            v771 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v767 << 3) + 32))), *(uint16_u *)(((char *)((void *)v769)) + ((uint64_t)(uint32_t)v767 << 1) + 40));
                            v772 = ((struct class_146208640 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                            if (v772 == NULL) {
                                v773 = 0;
                            } else {
                                v774 = v772->f0x10_32;
                                v773 = v774 + (v774 == 0);
                            }
                            v775 = (uint32_t)(uint16_t)*(uint128_t *)&local_1b94[140] | 0x10000;
                            sub_14026e850(local_1918, v751, v773 | (((uint64_t)(uint16_t)v771 << 32) | ((uint64_t)v770 << 48)), ((uint64_t)(&local_1a98)), v775);
                            v776 = v186->f0x4_32;
                            v777 = (struct s_14155a610_64 *)v186->f0x38_64;
                            local_1aa8 = *(uint128_t *)(((char *)((void *)v777)) + ((int64_t)v776 << 4));
                            v778 = (struct s_14155a610_49 *)v186->f0x30_64;
                            if (lshr32(v778->f0x8c_32, (uint32_t)(v776 != 0)) & 1) {
                                v779 = 0xffff;
                            } else {
                                v779 = *(uint16_u *)(((char *)((void *)v777)) + ((int64_t)v776 << 1) + 240);
                            }
                            v780 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v776 << 3) + 32))), *(uint16_u *)(((char *)((void *)v778)) + ((uint64_t)(uint32_t)v776 << 1) + 40));
                            v781 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                            if (v781 == NULL) {
                                v782 = 0;
                            } else {
                                v783 = v781->f0x10_32;
                                v782 = v783 + (v783 == 0);
                            }
                            sub_14026e850(local_1c28, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_1d18[128])), v782 | (((uint64_t)(uint16_t)v780 << 32) | ((uint64_t)v779 << 48)), ((uint64_t)(&local_1aa8)), v775);
                            v784 = (struct s_14155a610_64 *)v186->f0x38_64;
                            v785 = *(uint128_t *)(((char *)((void *)v784)) + 64);
                            if (v186->f0x0_32 != 0) {
                                v785 = v785 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v786 = (uint128_t)as_u32(as_f32((uint32_t)v766) + as_f32((uint32_t)v757));
                            v787 = v_shuffle32x4(v786, v786, 0, 0, 0, 0);
                            v788 = rcpps(v787);
                            v789 = *(uint128_u *)(((char *)((void *)v784)) + 48);
                            v790 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1918, *(uint128_u *)local_1c28), v785), 0, 0, 1, 2, 7);
                            v791 = v_fadd32x4(v_shuffle32x4(v790, v790, 0, 2, 4, 6), v_shuffle32x4(v790, v790, 1, 3, 5, 7));
                            v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                            v276 = v_fmax_x86_32x4(v276, v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v787), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fmuladd32x4(v787, v788, u128(0xbf800000bf800000, 0xbf800000bf800000)), v788, v_fneg32x4(v788))), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v791, v791, 0, 2, 4, 6), v_shuffle32x4(v791, v791, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v789, v789, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)))));
                            goto L_b278;
                        L_b746:
                            v186->f0x8_64 = v579;
                            v186->f0x38_64 = 0;
                        } else {
                            sub_145166ee0(((void *)(v186->f0x30_64)), v186->f0x8_32);
                            v8 = *(uint32_u *)&local_1d18[124];
                            v186->f0x8_64 = v_add32x4((uint128_t)v186->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                            v186->f0x38_64 = 0;
                            v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                            v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                        }
                    } else {
                        v8 = *(uint32_u *)&local_1d18[124];
                        v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                        v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                        v171 = ((struct s_143cfaf30_0 *)(*(ptr_u *)&local_1d18[152]));
                    }
                L_b278:
                    v792 = v186->f0x8_32;
                    v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)((uint32_t)(v282 >> 57) & 1));
                    v793 = v792 + 1;
                    v186->f0x8_32 = v793;
                    v794 = v186->f0xc_32;
                    if (v793 >= v794) {
                        v275 = v794;
                        break;
                    }
                    v795 = (struct s_14155a610_49 *)v186->f0x30_64;
                    v796 = (struct s_14155a610_73 *)sub_145165400();
                    v271 = ((struct class_146545940 *)(*(ptr_u *)&local_1bd8[48]));
                    v186->f0x38_64 = *(uint16_u *)(((char *)((void *)v795)) + ((int64_t)v792 << 1) + 114) * v796->f0x14_32 + v796->f0x8_64;
                }
            }
            v186->f0x8_32 = 0;
            v177 = (struct s_14155a610_49 *)v186->f0x30_64;
            if (v275 >= 1) {
                v797 = (struct s_14155a610_154 *)sub_145165400();
                v186->f0x38_64 = v177->f0x70_16 * v797->f0x14_32 + v797->f0x8_64;
            }
            if (((v275 == 0) | *(uint8_t *)&local_1d18[184]) == 0 && (((uint8_t)*(uint32_u *)&local_1d18[200] | *(uint8_t *)&local_1c28[40]) & 1) == 0) {
                *(uint32_u *)local_1c40 = v276;
                *(uint8_t *)local_1c48 = 0;
                v798 = v186->f0x4_32;
                v799 = (struct s_14155a610_64 *)v186->f0x38_64;
                if (lshr32(v177->f0x8c_32, (uint32_t)(v798 != 0)) & 1) {
                    v800 = 0xffff;
                } else {
                    v800 = *(uint16_u *)(((char *)((void *)v799)) + ((int64_t)v798 << 1) + 240);
                }
                v801 = v799->f0x3c_32;
                v802 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v798 << 3) + 32))), *(uint16_u *)(((char *)((void *)v177)) + ((uint64_t)(uint32_t)v798 << 1) + 40));
                v803 = ((struct s_14155a610_155 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x4_32 << 3) + 32)));
                *(uint16_u *)&local_1c28[4] = v802;
                *(uint16_u *)&local_1c28[6] = v800;
                if (v803 == NULL) {
                    *(uint32_u *)local_1c28 = 0;
                } else {
                    v804 = v803->f0x10_32;
                    if (v804 == 0) {
                        *(uint32_u *)local_1c28 = 1;
                    } else {
                        *(uint32_u *)local_1c28 = v804;
                    }
                }
                v805 = v186->f0x0_32;
                v806 = (struct s_14155a610_64 *)v186->f0x38_64;
                v807 = (struct s_14155a610_49 *)v186->f0x30_64;
                *(uint128_t *)local_1918 = *(uint128_t *)(((char *)((void *)v806)) + ((int64_t)v805 << 4) + 32);
                if (lshr32(v807->f0x8c_32, (uint32_t)(v805 != 0)) & 1) {
                    v808 = 0xffff;
                } else {
                    v808 = *(uint16_u *)(((char *)((void *)v806)) + ((int64_t)v805 << 1) + 240);
                }
                v809 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v186)) + ((int64_t)v805 << 3) + 32))), *(uint16_u *)(((char *)((void *)v807)) + ((uint64_t)(uint32_t)v805 << 1) + 40));
                v810 = ((struct s_14155a610_156 *)(*(ptr_u *)(((char *)((void *)v186)) + ((int64_t)(int32_t)v186->f0x0_32 << 3) + 32)));
                *(uint16_u *)&local_1bd8[4] = v809;
                *(uint16_u *)&local_1bd8[6] = v808;
                if (v810 == NULL) {
                    *(uint32_u *)local_1bd8 = 0;
                } else {
                    v811 = v810->f0x10_32;
                    if (v811 == 0) {
                        *(uint32_u *)local_1bd8 = 1;
                    } else {
                        *(uint32_u *)local_1bd8 = v811;
                    }
                }
                if ((uint8_t)sub_143cf53c0(((struct s_1400016d0_33 *)(v220)), ((struct s_14002cd70_0 *)(*(uint64_u *)&local_1d18[136])), local_1bd8, ((struct s_1400044d0_16 *)(local_1918)), ((uint64_t)(v803)), ((uint64_t)(local_1c28)), v801, (uint32_t)v276, ((uint64_t)(local_1c40)), ((uint64_t)(local_1c48))) != 0) {
                    v812 = sub_1451e64e0(v220->f0x9c_32);
                    *(uint64_u *)&local_1c28[40] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v812 == 0) {
                        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v220)), 21, 0, 1, 5);
                    }
                }
                v177 = (struct s_14155a610_49 *)v186->f0x30_64;
            }
            if (v177 == NULL) break;
            v232 = (struct s_14155a610_49 *)v177->f0x20_64;
            v186->f0x30_64 = (uint64_t)v232;
            if (v232 == NULL) break;
            v186->f0x8_32 = 0;
            v813 = v232->f0x8b_8;
            v186->f0xc_32 = v813;
            if (v813 == 0) {
                v232 = (struct s_14155a610_49 *)v232->f0x20_64;
                if ((v186->f0x10_8 & 1) != 0) {
                    v814 = (uint8_t)(uint64_t)v221;
                    for (;;) {
                        if (v232 == NULL) break;
                        v815 = v232->f0x8b_8;
                        v814 = v815;
                        if (v815 != 0 && v232->f0x4c_8 != 1) goto L_b784;
                        v232 = (struct s_14155a610_49 *)v232->f0x20_64;
                    }
                }
                for (;;) {
                    if (v232 == NULL) {
                        v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                        v186->f0x8_32 = v813;
                        v186->f0x30_64 = 0;
                        goto break_b786;
                    }
                    v816 = v232->f0x8b_8;
                    v221 = (struct class_146545240 *)(((uint64_t)v221 & 0xffffffffffffff00) | v816);
                    if (v816 != 0) {
                        v814 = (uint8_t)(uint64_t)v221;
                        break;
                    }
                    v232 = (struct s_14155a610_49 *)v232->f0x20_64;
                }
            L_b784:
                v817 = (struct s_14155a610_158 *)sub_145165400();
                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                v221 = ((struct class_146545240 *)(*(ptr_u *)&local_1d18[112]));
                v186->f0x38_64 = v232->f0x70_16 * v817->f0x14_32 + v817->f0x8_64;
                v186->f0xc_32 = v814;
                v186->f0x30_64 = (uint64_t)v232;
            } else {
                v818 = (struct s_14155a610_157 *)sub_145165400();
                v223 = ((struct s_1401936f0_33 *)(*(ptr_u *)&local_1d18[104]));
                v186->f0x38_64 = v232->f0x70_16 * v818->f0x14_32 + v818->f0x8_64;
            }
        }
    }
break_b786:
    v819 = v220->f0x9c_32;
    v820 = (struct s_14155a610_159 *)sub_14518cf60(v819);
    if (v820 == NULL) {
        v821 = v819;
    } else if ((int32_t)v820->f0x24_32 < 1) {
        v821 = v819;
    } else {
        v822 = 0;
        do {
            v823 = (void *)sub_144f2e340(((void *)(v820->f0x28_64)), v822);
            VCALL(v823, 5)(v823, v186);
            v824 = v822 + 1;
            v822 = v824;
        } while ((int32_t)v822 < (int32_t)v820->f0x24_32);
        v821 = v220->f0x9c_32;
    }
    v825 = ((uint64_t)(sub_14518cf10(v821)));
    if (v825 != 0) {
        sub_1414bd9c0(((struct s_14006e770_32 *)(v825 + 24)), v186);
    }
    sub_1454643c0(v221, v186);
    v826 = ((struct s_14155a610_160 *)(*(ptr_u *)&local_1d18[104]));
    if ((*(uint8_t *)&local_1d18[144] & 1) != 0) {
        sub_1424e2f10(v220, v186);
    }
    sub_14114afb0(v221->f0x8_64, v186);
    if ((*(uint8_t *)&local_1c40[12] & 1) != 0) {
        sub_143cf7a80(((struct class_14653e240 *)(v221)), v186);
    }
    v827 = (struct s_1447f4b50_0 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e98af0(v221->f0x8_64) + 368))));
    v828 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[136]));
    if (v827 != NULL) {
        if (*(uint8_t *)&local_1d18[160] == 0) {
            if (v826 == NULL) goto L_b861;
            v829 = v826->f0x30_8;
            if (v829 != 4 && v829 != 2) goto L_b861;
        }
        v830 = ((struct s_14155a610_162 *)(*(ptr_u *)&local_1b94[60]));
        v831 = (struct s_14155a610_163 *)v830->f0x20_64;
        if (v831 == NULL) {
            if ((v830->f0x1c_8 & 8) != 0) {
                v830 = ((struct s_14155a610_162 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v830->f0x38_64 + 168) + 128)));
            }
            if (v830->f0x156_8 != 2) {
                v832 = 0x7f7fffff;
            } else {
                *(uint64_u *)local_1918 = 0;
                *(uint64_u *)&local_1918[8] = 0xffffffff00000000;
                *(uint16_u *)&local_1918[16] = 1;
                if ((v830->f0x18_8 & 0x20) != 0) {
                    v832 = 0x7f7fffff;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v830, 97))(v830, local_1918)   == 0) {
                    v832 = 0x7f7fffff;
                } else {
                    v833 = (void *)v830->f0x8_64;
                    v832 = VCALL(v833, 6)(v833);
                }
            }
        } else {
            v832 = v831->f0x28_32;
        }
        if (*(uint8_t *)&local_1d18[160] == 0) {
            v834 = ((struct s_14155a610_166 *)(*(ptr_u *)&local_1d18[128]));
            v835 = (struct s_14155a610_167 *)v834->f0x20_64;
            if (v835 == NULL) {
                if ((v834->f0x1c_8 & 8) != 0) {
                    v834 = ((struct s_14155a610_166 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v834->f0x38_64 + 168) + 128)));
                }
                v836 = (void *)v834->f0x8_64;
                v837 = VCALL(v836, 6)(v836);
            } else {
                v837 = v835->f0x28_32;
            }
        } else {
            v837 = 0x7f7fffff;
        }
        if (as_f32((uint32_t)v837) > as_f32((uint32_t)v832) * 0.1f) {
            v838 = (struct s_140cf3a50_0 *)sub_14515d910(v220->f0x9c_32);
            if (v826 == NULL || v826->f0x30_8 != 2) {
                *(uint64_u *)&local_1d18[168] = 0;
            } else {
                *(uint64_u *)&local_1d18[168] = ((uint64_u)(sub_14515d910(v826->f0x9c_32)));
            }
            v839 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[96]));
            sub_145464ab0(((struct s_1401936f0_32 *)(v839)));
            v840 = (struct s_14155a610_171 *)v839->f0x30_64;
            if (v840 != NULL) {
                for (;;) {
                    v841 = v840->f0x8c_32;
                    if ((v841 >> 9) & 1) {
                        if (v838 != NULL) {
                            v842 = ((struct s_14155a610_172 *)(*(ptr_u *)&local_1d18[96]));
                            v843 = v842->f0x0_32;
                            if (lshr32(v841, (uint32_t)(v843 != 0)) & 1) {
                                v844 = 0xffff;
                            } else {
                                v844 = *(uint16_u *)(v842->f0x38_64 + ((int64_t)v843 << 1) + 240);
                            }
                            v845 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v842)) + ((int64_t)v843 << 3) + 32))), *(uint16_u *)(((char *)((void *)v840)) + ((uint64_t)(uint32_t)v843 << 1) + 40));
                            v846 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v842)) + ((int64_t)(int32_t)v842->f0x0_32 << 3) + 32)));
                            if (v846 == NULL) {
                                v847 = 0;
                            } else {
                                v848 = v846->f0x10_32;
                                v847 = v848 + (v848 == 0);
                            }
                            v826 = ((struct s_14155a610_160 *)(*(ptr_u *)&local_1d18[104]));
                            if ((uint32_t)sub_140cf3a50(v838, v847 | (((uint64_t)(uint16_t)v845 << 32) | ((uint64_t)v844 << 48))) != -1) goto L_b847;
                            v828 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[136]));
                        }
                        if (*(uint64_u *)&local_1d18[168] != 0) {
                            v849 = ((struct s_14155a610_174 *)(*(ptr_u *)&local_1d18[96]));
                            v850 = (struct s_14155a610_175 *)v849->f0x30_64;
                            v851 = v849->f0x4_32;
                            if (lshr32(v850->f0x8c_32, (uint32_t)(v851 != 0)) & 1) {
                                v852 = 0xffff;
                            } else {
                                v852 = *(uint16_u *)(v849->f0x38_64 + ((int64_t)v851 << 1) + 240);
                            }
                            v853 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v849)) + ((int64_t)v851 << 3) + 32))), *(uint16_u *)(((char *)((void *)v850)) + ((uint64_t)(uint32_t)v851 << 1) + 40));
                            v854 = ((struct s_14155a610_176 *)(*(ptr_u *)(((char *)((void *)v849)) + ((int64_t)(int32_t)v849->f0x4_32 << 3) + 32)));
                            if (v854 == NULL) {
                                v855 = 0;
                            } else {
                                v856 = v854->f0x10_32;
                                v855 = v856 + (v856 == 0);
                            }
                            v828 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[136]));
                            if ((uint32_t)sub_140cf3a50(((struct s_140104bc0_38 *)(*(uint64_u *)&local_1d18[168])), v855 | (((uint64_t)(uint16_t)v853 << 32) | ((uint64_t)v852 << 48))) != -1) goto L_b847;
                        }
                        if (v826 == NULL) {
                            v857 = 0;
                        } else {
                            v857 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v826->f0x30_8 == 2);
                        }
                        *(uint32_u *)local_1918 = 0;
                        sub_1447f4b50(v827, v828, ((struct s_1447f4b50_2 *)(*(uint64_u *)&local_1d18[96])), v857, ((uint64_t)(local_1918)));
                    }
                L_b847:
                    v858 = ((struct s_14155a610_178 *)(*(ptr_u *)(*(uint64_u *)&local_1d18[96] + 48)));
                    if (v858 == NULL) goto L_b861;
                    v840 = (struct s_14155a610_171 *)v858->f0x20_64;
                    *(ptr_u *)(*(uint64_u *)&local_1d18[96] + 48) = v840;
                    if (v840 == NULL) goto L_b861;
                    v859 = ((struct s_14155a610_180 *)(*(ptr_u *)&local_1d18[96]));
                    v859->f0x8_32 = 0;
                    v860 = v840->f0x8b_8;
                    v859->f0xc_32 = v860;
                    if (v860 == 0) {
                        v840 = (struct s_14155a610_171 *)v840->f0x20_64;
                        if ((v859->f0x10_8 & 1) == 0) {
                            for (;;) {
                                if (v840 == NULL) goto break_14155f389;
                                v861 = v840->f0x8b_8;
                                v859 = (struct s_14155a610_180 *)(((uint64_t)v859 & 0xffffffffffffff00) | v861);
                                if (v861 != 0) break;
                                v840 = (struct s_14155a610_171 *)v840->f0x20_64;
                            }
                        } else {
                            for (;;) {
                                if (v840 == NULL) goto break_14155f389;
                                v862 = v840->f0x8b_8;
                                v859 = (struct s_14155a610_180 *)(((uint64_t)v859 & 0xffffffffffffff00) | v862);
                                if (v862 != 0 && v840->f0x4c_8 != 1) break;
                                v840 = (struct s_14155a610_171 *)v840->f0x20_64;
                            }
                        }
                        v863 = (struct s_14155a610_182 *)sub_145165400();
                        v864 = ((struct s_14155a610_183 *)(*(ptr_u *)&local_1d18[96]));
                        v828 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[136]));
                        v864->f0x38_64 = v840->f0x70_16 * v863->f0x14_32 + v863->f0x8_64;
                        v864->f0xc_32 = (uint8_t)(uint64_t)v859;
                        v864->f0x30_64 = (uint64_t)v840;
                    } else {
                        v865 = (struct s_14155a610_181 *)sub_145165400();
                        v859->f0x38_64 = v840->f0x70_16 * v865->f0x14_32 + v865->f0x8_64;
                        v828 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d18[136]));
                    }
                }
            break_14155f389:
                v866 = ((struct s_14155a610_184 *)(*(ptr_u *)&local_1d18[96]));
                v866->f0x8_32 = v860;
                v866->f0x30_64 = 0;
            }
        }
    }
L_b861:
    v867 = v220->f0xfa_8;
    if (v867 == 14) {
        sub_143cfcd20(v220, ((struct s_1401936f0_32 *)(*(uint64_u *)&local_1d18[96])));
        return (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1));
    }
    v868 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_1d18[96]));
    if ((uint8_t)(v867 - 12) > 2) {
        return (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1));
    }
    sub_143cfd290(((struct s_1400016d0_33 *)(v220)), v868);
    return (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1));
}
