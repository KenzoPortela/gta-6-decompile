#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f170.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/peds/peds_142852bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/script/script_142876f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878080.h"
#include "americas/src/sub_story/game/script/script_142878890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a970.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab70.h"
#include "americas/src/sub_story/game/script/script_14287ac70.h"
#include "americas/src/sub_story/game/script/script_14287aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14287b140.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c60.h"
#include "americas/src/sub_story/game/script/script_142880ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880dd0.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/streaming/streaming_142881c80.h"
#include "americas/src/sub_story/game/streaming/streaming_142882000.h"
#include "americas/src/sub_story/game/peds/peds_142882050.h"
#include "americas/src/sub_story/game/script/script_1428828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142882d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142882e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142886390.h"
#include "americas/src/sub_story/game/streaming/streaming_142886f90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428870c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887100.h"
#include "americas/src/sub_story/game/streaming/streaming_1428873f0.h"
#include "americas/src/sub_story/game/script/script_1428874a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/script/script_14288c310.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c550.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d710.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d7f0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/streaming/streaming_14288ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f8f0.h"
#include "americas/src/sub_story/game/script/script_14288f930.h"
#include "americas/src/sub_story/game/streaming/streaming_142890050.h"
#include "americas/src/sub_story/game/script/script_142890090.h"
#include "americas/src/sub_story/game/streaming/streaming_142890270.h"
#include "americas/src/sub_story/game/script/script_1428905e0.h"
#include "americas/src/sub_story/game/script/script_1428906e0.h"
#include "americas/src/sub_story/game/script/script_142890720.h"
#include "americas/src/sub_story/game/script/script_1428914e0.h"
#include "americas/src/sub_story/game/script/script_142891520.h"
#include "americas/src/sub_story/game/script/script_142891c70.h"
#include "americas/src/sub_story/game/script/script_142892f30.h"
#include "americas/src/sub_story/game/script/script_142892fd0.h"
#include "americas/src/sub_story/game/script/script_142893320.h"
#include "americas/src/sub_story/game/script/script_142893360.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aedc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa30.h"

uint64_t class_1462fa760::vf3(uint8_t a2)
{
    struct class_1462fa760 *self = this;
    struct s_1428a13e0_33 *v1;
    uint8_t v2, v4, v11, v26, v37, v68, v79, v90, v101, v110, v121, v132, v143, v154, v165, v176, v187,
        v198, v212, v223, v234, v245, v256;
    struct s_1428a13e0_124 *v3;
    uint64_t v5, v6, v8, v10, v13, v17, v20, v24, v25, v28, v32, v35, v36, v39, v43, v45, v48, v50, v54,
        v57, v59, v63, v65, v67, v70, v74, v77, v78, v81, v85, v88, v89, v92, v96, v99, v100, v103, v106,
        v109, v112, v116, v119, v120, v123, v127, v130, v131, v134, v138, v141, v142, v145, v149, v152,
        v153, v156, v160, v163, v164, v167, v171, v174, v175, v178, v182, v185, v186, v189, v193, v196,
        v197, v201, v203, v207, v210, v211, v214, v218, v221, v222, v225, v229, v232, v233, v236, v240,
        v243, v244, v247, v251, v254, v255, v258, v262, v265, v266, v268, v272, v275, v276, v278, v282,
        v285, v286, v288, v292, v294, v296, v298, v302, v305, v307, v311, v314, v315, v317, v321, v324,
        v325, v327, v331, v334, v335, v337, v341, v344, v345, v347, v351, v354, v355, v357, v361, v363,
        v365, v367, v371, v374, v376, v380, v383, v384, v386, v390, v393, v394, v396, v400, v403, v404,
        v406, v410, v413, v414, v416, v420, v423, v424, v426, v430, v432, v434, v436, v440, v443, v445,
        v449, v452, v453, v455, v459, v462, v463, v465, v469, v472, v473, v475, v479, v482, v483, v485,
        v489, v492, v493, v495, v499, v502, v503, v505, v509, v512, v513, v515, v519, v522, v523, v525,
        v529, v532, v533, v535, v539, v542, v543, v545, v549, v552, v553, v555, v559, v562, v563, v565,
        v569, v572, v573, v575, v579, v582, v583, v585, v589, v592, v593, v595, v599, v602, v603, v605,
        v609, v612, v613, v615, v619, v622, v623, v625, v629, v632, v633, v635, v639, v642, v643, v645,
        v649, v652, v653, v655, v659, v662, v663, v665, v669, v672, v673, v675, v679, v682, v683, v685,
        v689, v692, v693, v695, v699, v702, v703, v705, v709, v712, v713, v715, v719, v722, v723, v725,
        v729, v732, v733, v735, v739, v742, v743, v745, v749, v752, v753, v755, v759, v762, v763, v765,
        v769, v772, v773, v775, v779, v782, v783, v785, v789, v792, v793, v795, v799, v802, v803, v805,
        v809, v812, v813, v815, v819, v822, v823, v825, v829, v832, v833, v835, v839, v842, v843, v845,
        v849, v852, v853, v855, v859, v862, v863, v865, v869, v872, v873, v875, v879, v882, v883, v885,
        v889, v892, v893, v895;
    struct s_1428a13e0_125 *v7;
    struct s_1428a13e0_36 *v9;
    struct class_1462fadb0 *v12;
    uint16_t v14, v15, v19, v31, v42, v53, v62, v73, v84, v95, v115, v126, v137, v148, v159, v170, v181,
        v192, v206, v217, v228, v239, v250, v261, v271, v281, v291, v301, v310, v320, v330, v340, v350,
        v360, v370, v379, v389, v399, v409, v419, v429, v439, v448, v458, v468, v478, v488, v498, v508,
        v518, v528, v538, v548, v558, v568, v578, v588, v598, v608, v618, v628, v638, v648, v658, v668,
        v678, v688, v698, v708, v718, v728, v738, v748, v758, v768, v778, v788, v798, v808, v818, v828,
        v838, v848, v858, v868, v878, v888;
    void *v16, *v18, *v29, *v30, *v40, *v41, *v51, *v52, *v60, *v61, *v71, *v72, *v82, *v83, *v93, *v94,
        *v104, *v105, *v113, *v114, *v124, *v125, *v135, *v136, *v146, *v147, *v157, *v158, *v168, *v169,
        *v179, *v180, *v190, *v191, *v202, *v204, *v205, *v215, *v216, *v226, *v227, *v237, *v238, *v248,
        *v249, *v259, *v260, *v269, *v270, *v279, *v280, *v289, *v290, *v299, *v300, *v308, *v309, *v318,
        *v319, *v328, *v329, *v338, *v339, *v348, *v349, *v358, *v359, *v368, *v369, *v377, *v378, *v387,
        *v388, *v397, *v398, *v407, *v408, *v417, *v418, *v427, *v428, *v437, *v438, *v446, *v447, *v456,
        *v457, *v466, *v467, *v476, *v477, *v486, *v487, *v496, *v497, *v506, *v507, *v516, *v517, *v526,
        *v527, *v536, *v537, *v546, *v547, *v556, *v557, *v566, *v567, *v576, *v577, *v586, *v587, *v596,
        *v597, *v606, *v607, *v616, *v617, *v626, *v627, *v636, *v637, *v646, *v647, *v656, *v657, *v666,
        *v667, *v676, *v677, *v686, *v687, *v696, *v697, *v706, *v707, *v716, *v717, *v726, *v727, *v736,
        *v737, *v746, *v747, *v756, *v757, *v766, *v767, *v776, *v777, *v786, *v787, *v796, *v797, *v806,
        *v807, *v816, *v817, *v826, *v827, *v836, *v837, *v846, *v847, *v856, *v857, *v866, *v867, *v876,
        *v877, *v886, *v887, *v896, *v897;
    uint32_t v21, v22, v33, v44, v55, v64, v75, v86, v97, v107, v117, v128, v139, v150, v161, v172, v183,
        v194, v208, v219, v230, v241, v252, v263, v273, v283, v293, v303, v312, v322, v332, v342, v352,
        v362, v372, v381, v391, v401, v411, v421, v431, v441, v450, v460, v470, v480, v490, v500, v510,
        v520, v530, v540, v550, v560, v570, v580, v590, v600, v610, v620, v630, v640, v650, v660, v670,
        v680, v690, v700, v710, v720, v730, v740, v750, v760, v770, v780, v790, v800, v810, v820, v830,
        v840, v850, v860, v870, v880, v890;
    struct s_1428a13e0_37 *v23;
    struct class_1462fabd0 *v27;
    struct s_1428a13e0_38 *v34;
    struct class_1462fb0c0 *v38;
    bool v46;
    struct s_1428a13e0_39 *v47;
    struct class_1462facd0 *v49;
    struct s_1428a13e0_40 *v56;
    struct class_1462fad40 *v58;
    struct s_1428a13e0_41 *v66;
    struct class_1462fb250 *v69;
    struct s_1428a13e0_42 *v76;
    struct class_1462fb250 *v80;
    struct s_1428a13e0_43 *v87;
    struct class_1462fb250 *v91;
    struct s_1428a13e0_44 *v98;
    struct class_1462fb250 *v102;
    struct s_1428a13e0_45 *v108;
    struct class_1462fb2a0 *v111;
    struct s_1428a13e0_46 *v118;
    struct class_1462fb2a0 *v122;
    struct s_1428a13e0_47 *v129;
    struct class_1462fb2a0 *v133;
    struct s_1428a13e0_48 *v140;
    struct class_1462fb2a0 *v144;
    struct s_1428a13e0_49 *v151;
    struct class_1462fb910 *v155;
    struct s_1428a13e0_50 *v162;
    struct class_1462fae00 *v166;
    struct s_1428a13e0_51 *v173;
    struct class_1462fb020 *v177;
    struct s_1428a13e0_52 *v184;
    struct class_1462fafd0 *v188;
    struct s_1428a13e0_53 *v195;
    struct class_1462fb960 *v199;
    v256_t v200;
    struct s_1428a13e0_54 *v209;
    struct class_1462fb9b0 *v213;
    struct s_1428a13e0_55 *v220;
    struct class_1462fba00 *v224;
    struct s_1428a13e0_56 *v231;
    struct class_1462fba50 *v235;
    struct s_1428a13e0_57 *v242;
    struct class_1462fbaa0 *v246;
    struct s_1428a13e0_58 *v253;
    struct class_1462fac70 *v257;
    struct s_1428a13e0_59 *v264;
    struct class_1462fbaf0 *v267;
    struct s_1428a13e0_60 *v274;
    struct class_1462fa990 *v277;
    struct s_1428a13e0_61 *v284;
    struct class_1462fbb40 *v287;
    struct s_1428a13e0_62 *v295;
    struct class_1462faa40 *v297;
    struct s_1428a13e0_63 *v304;
    struct class_1462faa90 *v306;
    struct s_1428a13e0_64 *v313;
    struct class_1462fbd30 *v316;
    struct s_1428a13e0_65 *v323;
    struct class_1462faea0 *v326;
    struct s_1428a13e0_66 *v333;
    struct class_1462fbba0 *v336;
    struct s_1428a13e0_67 *v343;
    struct class_1462fab80 *v346;
    struct s_1428a13e0_68 *v353;
    struct class_1462fab30 *v356;
    struct s_1428a13e0_69 *v364;
    struct class_1462fbc40 *v366;
    struct s_1428a13e0_70 *v373;
    struct class_1462fbc90 *v375;
    struct s_1428a13e0_71 *v382;
    struct class_1462fbce0 *v385;
    struct s_1428a13e0_72 *v392;
    struct class_1462fb340 *v395;
    struct s_1428a13e0_73 *v402;
    struct class_1462fbd80 *v405;
    struct s_1428a13e0_74 *v412;
    struct class_1462fbdd0 *v415;
    struct s_1428a13e0_75 *v422;
    struct class_1462fb070 *v425;
    struct s_1428a13e0_76 *v433;
    struct class_1462fb160 *v435;
    struct s_1428a13e0_77 *v442;
    struct class_1462fb200 *v444;
    struct s_1428a13e0_78 *v451;
    struct class_1462fbe20 *v454;
    struct s_1428a13e0_79 *v461;
    struct class_1462fbbf0 *v464;
    struct s_1428a13e0_80 *v471;
    struct class_14630ac90 *v474;
    struct s_1428a13e0_81 *v481;
    struct class_14630ace0 *v484;
    struct s_1428a13e0_82 *v491;
    struct class_14630ad30 *v494;
    struct s_1428a13e0_83 *v501;
    struct class_14630ad80 *v504;
    struct s_1428a13e0_84 *v511;
    struct class_14630add0 *v514;
    struct s_1428a13e0_85 *v521;
    struct class_14630ae20 *v524;
    struct s_1428a13e0_86 *v531;
    struct class_14630ae70 *v534;
    struct s_1428a13e0_87 *v541;
    struct class_14630aec0 *v544;
    struct s_1428a13e0_88 *v551;
    struct class_14630af10 *v554;
    struct s_1428a13e0_89 *v561;
    struct class_14630af60 *v564;
    struct s_1428a13e0_90 *v571;
    struct class_14630afb0 *v574;
    struct s_1428a13e0_91 *v581;
    struct class_14630b000 *v584;
    struct s_1428a13e0_92 *v591;
    struct class_14630b050 *v594;
    struct s_1428a13e0_93 *v601;
    struct class_14630b0a0 *v604;
    struct s_1428a13e0_94 *v611;
    struct class_14630b0f0 *v614;
    struct s_1428a13e0_95 *v621;
    struct class_14630b140 *v624;
    struct s_1428a13e0_96 *v631;
    struct class_14630b190 *v634;
    struct s_1428a13e0_97 *v641;
    struct class_14630b1e0 *v644;
    struct s_1428a13e0_98 *v651;
    struct class_14630b230 *v654;
    struct s_1428a13e0_99 *v661;
    struct class_14630b280 *v664;
    struct s_1428a13e0_100 *v671;
    struct class_14630b2d0 *v674;
    struct s_1428a13e0_101 *v681;
    struct class_14630b320 *v684;
    struct s_1428a13e0_102 *v691;
    struct class_14630b370 *v694;
    struct s_1428a13e0_103 *v701;
    struct class_14630b3c0 *v704;
    struct s_1428a13e0_104 *v711;
    struct class_14630b410 *v714;
    struct s_1428a13e0_105 *v721;
    struct class_14630b460 *v724;
    struct s_1428a13e0_106 *v731;
    struct class_14630b4b0 *v734;
    struct s_1428a13e0_107 *v741;
    struct class_14630b500 *v744;
    struct s_1428a13e0_108 *v751;
    struct class_14630b550 *v754;
    struct s_1428a13e0_109 *v761;
    struct class_14630b5a0 *v764;
    struct s_1428a13e0_110 *v771;
    struct class_14630b5f0 *v774;
    struct s_1428a13e0_111 *v781;
    struct class_14630b640 *v784;
    struct s_1428a13e0_112 *v791;
    struct class_14630b690 *v794;
    struct s_1428a13e0_113 *v801;
    struct class_14630b6e0 *v804;
    struct s_1428a13e0_114 *v811;
    struct class_14630b730 *v814;
    struct s_1428a13e0_115 *v821;
    struct class_14630b780 *v824;
    struct s_1428a13e0_116 *v831;
    struct class_14630b7d0 *v834;
    struct s_1428a13e0_117 *v841;
    struct class_14630b820 *v844;
    struct s_1428a13e0_118 *v851;
    struct class_14630b870 *v854;
    struct s_1428a13e0_119 *v861;
    struct class_14630b8c0 *v864;
    struct s_1428a13e0_120 *v871;
    struct class_14630b910 *v874;
    struct s_1428a13e0_121 *v881;
    struct class_14630b960 *v884;
    struct s_1428a13e0_122 *v891;
    struct class_14630b9b0 *v894;
    uint64_t local_60;
    uint8_t local_51;
    uint64_t local_50;

    local_51 = a2;
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    local_50 = v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    self->vt->vf1(self);
    v9 = (struct s_1428a13e0_36 *)sub_144f97130(48);
    if (v9 != NULL) {
        if (*(uint8_t *)g_1478b2d8f == 0) {
            *(uint8_t *)g_1478b2d8f = 1;
            v10 = 0xfffffffffffffff2;
            v11 = 152;
            do {
                *(uint8_t *)(g_1478b2d9e + v10) = *(uint8_t *)(g_1478b2d8f + v10) + v11;
                v10 = v10 + 1;
                v11 = v11 - 1;
            } while (v10 != 0);
        }
        v12 = (struct class_1462fadb0 *)sub_144f97130(24);
        if (v12 != NULL) {
            ((struct class_1462fadb0 *)(v12))->ctor_2(0);
        }
        v9->f0x0_64 = (uint64_t)v12;
        v9->f0x8_64 = (uint64_t)&g_1462fa640;
        v9->f0x10_64 = (uint64_t)&g_1478b3a08;
        v13 = strlen(&g_1478b2d90);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 24)), &g_1478b2d90, (uint32_t)v13);
        v9->f0x28_32 = 1;
        v9->f0x2c_16 = 0;
    }
    v14 = self->f0x10_16;
    v15 = self->f0x12_16;
    v16 = (void *)self->f0x8_64;
    local_60 = (uint64_t)&self->f0x12_16;
    if (v14 != v15) {
        v17 = v14;
        v18 = v16;
        v19 = v15;
    } else {
        v20 = (uint64_t)v14 << 3;
        v21 = (uint32_t)v14 + 16;
        v18 = (void *)sub_144d9c140(8, v20 + 128);
        memcpy(v18, v16, v20);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        self->f0x12_16 = v21;
        self->f0x8_64 = (uint64_t)v18;
        v17 = self->f0x10_16;
        v19 = v21;
    }
    v22 = v17 + 1;
    self->f0x10_16 = v22;
    *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 3)) = v9;
    v23 = (struct s_1428a13e0_37 *)sub_144f97130(48);
    if (v23 == NULL) {
        v24 = v22;
    } else {
        if (*(uint8_t *)g_1478b2da7 == 0) {
            *(uint8_t *)g_1478b2da7 = 1;
            v25 = 0xfffffffffffffff7;
            v26 = 160;
            do {
                *(uint8_t *)(g_1478b2db1 + v25) = *(uint8_t *)(g_1478b2da7 + v25) + v26;
                v25 = v25 + 1;
                v26 = v26 - 1;
            } while (v25 != 0);
        }
        v27 = (struct class_1462fabd0 *)sub_144f97130(40);
        if (v27 != NULL) {
            ((struct class_1462fabd0 *)(v27))->ctor();
        }
        v23->f0x0_64 = (uint64_t)v27;
        v23->f0x8_64 = (uint64_t)&g_1462fa644;
        v23->f0x10_64 = (uint64_t)&g_1478b3be8;
        v28 = strlen(&g_1478b2da8);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v23)) + 24)), &g_1478b2da8, (uint32_t)v28);
        v23->f0x28_32 = 1;
        v23->f0x2c_16 = 0;
        v24 = self->f0x10_16;
        v19 = self->f0x12_16;
    }
    v29 = (void *)self->f0x8_64;
    if ((uint16_t)v24 != v19) {
        v30 = v29;
        v31 = v19;
    } else {
        v32 = v19;
        v31 = v32 + 16;
        v30 = (void *)sub_144d9c140(8, (v32 << 3) + 128);
        memcpy(v30, v29, (uint32_t)v19 << 3);
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        self->f0x12_16 = v31;
        self->f0x8_64 = (uint64_t)v30;
        v24 = self->f0x10_16;
    }
    v33 = v24 + 1;
    self->f0x10_16 = v33;
    *(ptr_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v24 << 3)) = v23;
    v34 = (struct s_1428a13e0_38 *)sub_144f97130(48);
    if (v34 == NULL) {
        v35 = v33;
    } else {
        if (*(uint8_t *)g_1478b2dde == 0) {
            *(uint8_t *)g_1478b2dde = 1;
            v36 = 0xfffffffffffffff0;
            v37 = 107;
            do {
                *(uint8_t *)(g_1478b2def + v36) = *(uint8_t *)(g_1478b2dde + v36) + v37;
                v36 = v36 + 1;
                v37 = v37 - 1;
            } while (v36 != 0);
        }
        v38 = (struct class_1462fb0c0 *)sub_144f97130(64);
        if (v38 != NULL) {
            ((struct class_1462fb0c0 *)(v38))->ctor();
        }
        v34->f0x0_64 = (uint64_t)v38;
        v34->f0x8_64 = (uint64_t)&g_1462fa642;
        v34->f0x10_64 = (uint64_t)&g_1478b3a30;
        v39 = strlen(&g_1478b2ddf);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v34)) + 24)), &g_1478b2ddf, (uint32_t)v39);
        v34->f0x28_32 = 1;
        v34->f0x2c_16 = 0;
        v35 = self->f0x10_16;
        v31 = self->f0x12_16;
    }
    v40 = (void *)self->f0x8_64;
    if ((uint16_t)v35 != v31) {
        v41 = v40;
        v42 = v31;
    } else {
        v43 = v31;
        v42 = v43 + 16;
        v41 = (void *)sub_144d9c140(8, (v43 << 3) + 128);
        memcpy(v41, v40, (uint32_t)v31 << 3);
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        self->f0x12_16 = v42;
        self->f0x8_64 = (uint64_t)v41;
        v35 = self->f0x10_16;
    }
    v44 = v35 + 1;
    v45 = v44;
    self->f0x10_16 = v44;
    *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint16_t)v35 << 3)) = v34;
    v46 = a2 != 0;
    if (*(uint8_t *)(v46 ? (uint64_t)&g_1478b2853 : (uint64_t)&g_1478b2854) == 0) {
        v47 = (struct s_1428a13e0_39 *)sub_144f97130(48);
        if (v47 != NULL) {
            if (*(uint8_t *)g_1478b306e == 0) {
                *(uint8_t *)g_1478b306e = 1;
                v48 = 0xfffffffffffffff6;
                do {
                    *(uint8_t *)(g_1478b3079 + v48) = (uint8_t)(v48 - 23) ^ *(uint8_t *)(g_1478b306e + v48);
                    v48 = v48 + 1;
                } while (v48 != 0);
            }
            v49 = (struct class_1462facd0 *)sub_144f97130(1368);
            if (v49 != NULL) {
                ((struct class_1462facd0 *)(v49))->ctor_2(1);
            }
            v47->f0x0_64 = (uint64_t)v49;
            v47->f0x8_64 = (uint64_t)&g_1462fa653;
            v47->f0x10_64 = (uint64_t)&g_1478b3e90;
            v50 = strlen(&g_1478b306f);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v47)) + 24)), &g_1478b306f, (uint32_t)v50);
            v47->f0x28_32 = 1;
            v47->f0x2c_16 = 0;
            v45 = self->f0x10_16;
            v42 = self->f0x12_16;
        }
        v51 = (void *)self->f0x8_64;
        if ((uint16_t)v45 != v42) {
            v52 = v51;
            v53 = v42;
        } else {
            v54 = v42;
            v53 = v54 + 16;
            v52 = (void *)sub_144d9c140(8, (v54 << 3) + 128);
            memcpy(v52, v51, (uint32_t)v42 << 3);
            if (v51 != NULL) {
                sub_144d9c130(((uint64_t)(v51)));
            }
            self->f0x12_16 = v53;
            self->f0x8_64 = (uint64_t)v52;
            v45 = self->f0x10_16;
        }
        v55 = v45 + 1;
        self->f0x10_16 = v55;
        *(ptr_u *)(((char *)(v52)) + ((uint64_t)(uint16_t)v45 << 3)) = v47;
        v45 = v55;
        v42 = v53;
    }
    v56 = (struct s_1428a13e0_40 *)sub_144f97130(48);
    if (v56 != NULL) {
        if (*(uint8_t *)g_1478b3085 == 0) {
            *(uint8_t *)g_1478b3085 = 1;
            v57 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b3092 + v57) = (uint8_t)(v57 + 84) ^ *(uint8_t *)(g_1478b3085 + v57);
                v57 = v57 + 1;
            } while (v57 != 0);
        }
        v58 = (struct class_1462fad40 *)sub_144f97130(0x5a08);
        if (v58 != NULL) {
            ((struct class_1462fad40 *)(v58))->ctor_2(1);
        }
        v56->f0x0_64 = (uint64_t)v58;
        v56->f0x8_64 = (uint64_t)&g_1462fa653;
        v56->f0x10_64 = (uint64_t)&g_1478b3eb8;
        v59 = strlen(&g_1478b3086);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v56)) + 24)), &g_1478b3086, (uint32_t)v59);
        v56->f0x28_32 = 1;
        v56->f0x2c_16 = 0;
        v45 = self->f0x10_16;
        v42 = self->f0x12_16;
    }
    v60 = (void *)self->f0x8_64;
    if ((uint16_t)v45 != v42) {
        v61 = v60;
        v62 = v42;
    } else {
        v63 = v42;
        v62 = v63 + 16;
        v61 = (void *)sub_144d9c140(8, (v63 << 3) + 128);
        memcpy(v61, v60, (uint32_t)v42 << 3);
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
        self->f0x12_16 = v62;
        self->f0x8_64 = (uint64_t)v61;
        v45 = self->f0x10_16;
    }
    v64 = v45 + 1;
    v65 = v64;
    self->f0x10_16 = v64;
    *(ptr_u *)(((char *)(v61)) + ((uint64_t)(uint16_t)v45 << 3)) = v56;
    if (*(uint8_t *)(v46 ? (uint64_t)&g_1478b2855 : (uint64_t)&g_1478b2856) == 0) {
        v66 = (struct s_1428a13e0_41 *)sub_144f97130(48);
        if (v66 != NULL) {
            if (*(uint8_t *)g_1478b2e23 == 0) {
                *(uint8_t *)g_1478b2e23 = 1;
                v67 = 0xfffffffffffffff3;
                v68 = 93;
                do {
                    *(uint8_t *)(g_1478b2e31 + v67) = *(uint8_t *)(g_1478b2e23 + v67) + v68;
                    v67 = v67 + 1;
                    v68 = v68 - 1;
                } while (v67 != 0);
            }
            v69 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
            if (v69 != NULL) {
                ((struct class_1462fb250 *)(v69))->ctor_2(0, 1);
            }
            v66->f0x0_64 = (uint64_t)v69;
            v66->f0x8_64 = (uint64_t)&g_1462fa641;
            v66->f0x10_64 = (uint64_t)&g_1478b3a80;
            v70 = strlen(&g_1478b2e24);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v66)) + 24)), &g_1478b2e24, (uint32_t)v70);
            v66->f0x28_32 = 1;
            v66->f0x2c_16 = 0;
            v65 = self->f0x10_16;
            v62 = self->f0x12_16;
        }
        v71 = (void *)self->f0x8_64;
        if (__builtin_expect(!!((uint16_t)v65 != v62), 1)) {
            v72 = v71;
            v73 = v62;
        } else {
            v74 = v62;
            v73 = v74 + 16;
            v72 = (void *)sub_144d9c140(8, (v74 << 3) + 128);
            memcpy(v72, v71, (uint32_t)v62 << 3);
            if (v71 != NULL) {
                sub_144d9c130(((uint64_t)(v71)));
            }
            self->f0x12_16 = v73;
            self->f0x8_64 = (uint64_t)v72;
            v65 = self->f0x10_16;
        }
        v75 = v65 + 1;
        self->f0x10_16 = v75;
        *(ptr_u *)(((char *)(v72)) + ((uint64_t)(uint16_t)v65 << 3)) = v66;
        v76 = (struct s_1428a13e0_42 *)sub_144f97130(48);
        if (v76 == NULL) {
            v77 = v75;
        } else {
            if (*(uint8_t *)g_1478b2e3e == 0) {
                *(uint8_t *)g_1478b2e3e = 1;
                v78 = 0xfffffffffffffff3;
                v79 = 101;
                do {
                    *(uint8_t *)(g_1478b2e4c + v78) = *(uint8_t *)(g_1478b2e3e + v78) + v79;
                    v78 = v78 + 1;
                    v79 = v79 - 1;
                } while (v78 != 0);
            }
            v80 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
            if (v80 != NULL) {
                ((struct class_1462fb250 *)(v80))->ctor_2(1, 1);
            }
            v76->f0x0_64 = (uint64_t)v80;
            v76->f0x8_64 = (uint64_t)&g_1462fa641;
            v76->f0x10_64 = (uint64_t)&g_1478b3aa8;
            v81 = strlen(&g_1478b2e3f);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v76)) + 24)), &g_1478b2e3f, (uint32_t)v81);
            v76->f0x28_32 = 1;
            v76->f0x2c_16 = 0;
            v77 = self->f0x10_16;
            v73 = self->f0x12_16;
        }
        v82 = (void *)self->f0x8_64;
        if ((uint16_t)v77 != v73) {
            v83 = v82;
            v84 = v73;
        } else {
            v85 = v73;
            v84 = v85 + 16;
            v83 = (void *)sub_144d9c140(8, (v85 << 3) + 128);
            memcpy(v83, v82, (uint32_t)v73 << 3);
            if (v82 != NULL) {
                sub_144d9c130(((uint64_t)(v82)));
            }
            self->f0x12_16 = v84;
            self->f0x8_64 = (uint64_t)v83;
            v77 = self->f0x10_16;
        }
        v86 = v77 + 1;
        self->f0x10_16 = v86;
        *(ptr_u *)(((char *)(v83)) + ((uint64_t)(uint16_t)v77 << 3)) = v76;
        v87 = (struct s_1428a13e0_43 *)sub_144f97130(48);
        if (v87 == NULL) {
            v88 = v86;
        } else {
            if (*(uint8_t *)g_1478b2e59 == 0) {
                *(uint8_t *)g_1478b2e59 = 1;
                v89 = 0xfffffffffffffff3;
                v90 = 41;
                do {
                    *(uint8_t *)(g_1478b2e67 + v89) = *(uint8_t *)(g_1478b2e59 + v89) + v90;
                    v89 = v89 + 1;
                    v90 = v90 - 1;
                } while (v89 != 0);
            }
            v91 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
            if (v91 != NULL) {
                ((struct class_1462fb250 *)(v91))->ctor_2(2, 1);
            }
            v87->f0x0_64 = (uint64_t)v91;
            v87->f0x8_64 = (uint64_t)&g_1462fa641;
            v87->f0x10_64 = (uint64_t)&g_1478b3ad0;
            v92 = strlen(&g_1478b2e5a);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v87)) + 24)), &g_1478b2e5a, (uint32_t)v92);
            v87->f0x28_32 = 1;
            v87->f0x2c_16 = 0;
            v88 = self->f0x10_16;
            v84 = self->f0x12_16;
        }
        v93 = (void *)self->f0x8_64;
        if ((uint16_t)v88 != v84) {
            v94 = v93;
            v95 = v84;
        } else {
            v96 = v84;
            v95 = v96 + 16;
            v94 = (void *)sub_144d9c140(8, (v96 << 3) + 128);
            memcpy(v94, v93, (uint32_t)v84 << 3);
            if (v93 != NULL) {
                sub_144d9c130(((uint64_t)(v93)));
            }
            self->f0x12_16 = v95;
            self->f0x8_64 = (uint64_t)v94;
            v88 = self->f0x10_16;
        }
        v97 = v88 + 1;
        self->f0x10_16 = v97;
        *(ptr_u *)(((char *)(v94)) + ((uint64_t)(uint16_t)v88 << 3)) = v87;
        v98 = (struct s_1428a13e0_44 *)sub_144f97130(48);
        if (v98 == NULL) {
            v99 = v97;
        } else {
            if (*(uint8_t *)g_1478b2e74 == 0) {
                *(uint8_t *)g_1478b2e74 = 1;
                v100 = 0xfffffffffffffff3;
                v101 = 227;
                do {
                    *(uint8_t *)(g_1478b2e82 + v100) = *(uint8_t *)(g_1478b2e74 + v100) + v101;
                    v100 = v100 + 1;
                    v101 = v101 - 1;
                } while (v100 != 0);
            }
            v102 = (struct class_1462fb250 *)sub_144f97130(0x1d4d0);
            if (v102 != NULL) {
                ((struct class_1462fb250 *)(v102))->ctor_2(3, 1);
            }
            v98->f0x0_64 = (uint64_t)v102;
            v98->f0x8_64 = (uint64_t)&g_1462fa641;
            v98->f0x10_64 = (uint64_t)&g_1478b3af8;
            v103 = strlen(&g_1478b2e75);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v98)) + 24)), &g_1478b2e75, (uint32_t)v103);
            v98->f0x28_32 = 1;
            v98->f0x2c_16 = 0;
            v99 = self->f0x10_16;
            v95 = self->f0x12_16;
        }
        v104 = (void *)self->f0x8_64;
        if ((uint16_t)v99 != v95) {
            v105 = v104;
            v62 = v95;
        } else {
            v106 = v95;
            v62 = v106 + 16;
            v105 = (void *)sub_144d9c140(8, (v106 << 3) + 128);
            memcpy(v105, v104, (uint32_t)v95 << 3);
            if (v104 != NULL) {
                sub_144d9c130(((uint64_t)(v104)));
            }
            self->f0x12_16 = v62;
            self->f0x8_64 = (uint64_t)v105;
            v99 = self->f0x10_16;
        }
        v107 = v99 + 1;
        self->f0x10_16 = v107;
        *(ptr_u *)(((char *)(v105)) + ((uint64_t)(uint16_t)v99 << 3)) = v98;
        v65 = v107;
    }
    v108 = (struct s_1428a13e0_45 *)sub_144f97130(48);
    if (v108 != NULL) {
        if (*(uint8_t *)g_1478b2e91 == 0) {
            *(uint8_t *)g_1478b2e91 = 1;
            v109 = 0xfffffffffffffff1;
            v110 = 21;
            do {
                *(uint8_t *)(g_1478b2ea1 + v109) = *(uint8_t *)(g_1478b2e91 + v109) + v110;
                v109 = v109 + 1;
                v110 = v110 - 1;
            } while (v109 != 0);
        }
        v111 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
        if (v111 != NULL) {
            ((struct class_1462fb2a0 *)(v111))->ctor_2(0, 1);
        }
        v108->f0x0_64 = (uint64_t)v111;
        v108->f0x8_64 = (uint64_t)&g_1462fa641;
        v108->f0x10_64 = (uint64_t)&g_1478b3b20;
        v112 = strlen(&g_1478b2e92);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v108)) + 24)), &g_1478b2e92, (uint32_t)v112);
        v108->f0x28_32 = 1;
        v108->f0x2c_16 = 0;
        v65 = self->f0x10_16;
        v62 = self->f0x12_16;
    }
    v113 = (void *)self->f0x8_64;
    if ((uint16_t)v65 != v62) {
        v114 = v113;
        v115 = v62;
    } else {
        v116 = v62;
        v115 = v116 + 16;
        v114 = (void *)sub_144d9c140(8, (v116 << 3) + 128);
        memcpy(v114, v113, (uint32_t)v62 << 3);
        if (v113 != NULL) {
            sub_144d9c130(((uint64_t)(v113)));
        }
        self->f0x12_16 = v115;
        self->f0x8_64 = (uint64_t)v114;
        v65 = self->f0x10_16;
    }
    v117 = v65 + 1;
    self->f0x10_16 = v117;
    *(ptr_u *)(((char *)(v114)) + ((uint64_t)(uint16_t)v65 << 3)) = v108;
    v118 = (struct s_1428a13e0_46 *)sub_144f97130(48);
    if (v118 == NULL) {
        v119 = v117;
    } else {
        if (*(uint8_t *)g_1478b2eb0 == 0) {
            *(uint8_t *)g_1478b2eb0 = 1;
            v120 = 0xfffffffffffffff1;
            v121 = 255;
            do {
                *(uint8_t *)(g_1478b2ec0 + v120) = *(uint8_t *)(g_1478b2eb0 + v120) + v121;
                v120 = v120 + 1;
                v121 = v121 - 1;
            } while (v120 != 0);
        }
        v122 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
        if (v122 != NULL) {
            ((struct class_1462fb2a0 *)(v122))->ctor_2(1, 1);
        }
        v118->f0x0_64 = (uint64_t)v122;
        v118->f0x8_64 = (uint64_t)&g_1462fa641;
        v118->f0x10_64 = (uint64_t)&g_1478b3b48;
        v123 = strlen(&g_1478b2eb1);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v118)) + 24)), &g_1478b2eb1, (uint32_t)v123);
        v118->f0x28_32 = 1;
        v118->f0x2c_16 = 0;
        v119 = self->f0x10_16;
        v115 = self->f0x12_16;
    }
    v124 = (void *)self->f0x8_64;
    if ((uint16_t)v119 != v115) {
        v125 = v124;
        v126 = v115;
    } else {
        v127 = v115;
        v126 = v127 + 16;
        v125 = (void *)sub_144d9c140(8, (v127 << 3) + 128);
        memcpy(v125, v124, (uint32_t)v115 << 3);
        if (v124 != NULL) {
            sub_144d9c130(((uint64_t)(v124)));
        }
        self->f0x12_16 = v126;
        self->f0x8_64 = (uint64_t)v125;
        v119 = self->f0x10_16;
    }
    v128 = v119 + 1;
    self->f0x10_16 = v128;
    *(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v119 << 3)) = v118;
    v129 = (struct s_1428a13e0_47 *)sub_144f97130(48);
    if (v129 == NULL) {
        v130 = v128;
    } else {
        if (*(uint8_t *)g_1478b2ecf == 0) {
            *(uint8_t *)g_1478b2ecf = 1;
            v131 = 0xfffffffffffffff1;
            v132 = 56;
            do {
                *(uint8_t *)(g_1478b2edf + v131) = *(uint8_t *)(g_1478b2ecf + v131) + v132;
                v131 = v131 + 1;
                v132 = v132 - 1;
            } while (v131 != 0);
        }
        v133 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
        if (v133 != NULL) {
            ((struct class_1462fb2a0 *)(v133))->ctor_2(2, 1);
        }
        v129->f0x0_64 = (uint64_t)v133;
        v129->f0x8_64 = (uint64_t)&g_1462fa641;
        v129->f0x10_64 = (uint64_t)&g_1478b3b70;
        v134 = strlen(&g_1478b2ed0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v129)) + 24)), &g_1478b2ed0, (uint32_t)v134);
        v129->f0x28_32 = 1;
        v129->f0x2c_16 = 0;
        v130 = self->f0x10_16;
        v126 = self->f0x12_16;
    }
    v135 = (void *)self->f0x8_64;
    if ((uint16_t)v130 != v126) {
        v136 = v135;
        v137 = v126;
    } else {
        v138 = v126;
        v137 = v138 + 16;
        v136 = (void *)sub_144d9c140(8, (v138 << 3) + 128);
        memcpy(v136, v135, (uint32_t)v126 << 3);
        if (v135 != NULL) {
            sub_144d9c130(((uint64_t)(v135)));
        }
        self->f0x12_16 = v137;
        self->f0x8_64 = (uint64_t)v136;
        v130 = self->f0x10_16;
    }
    v139 = v130 + 1;
    self->f0x10_16 = v139;
    *(ptr_u *)(((char *)(v136)) + ((uint64_t)(uint16_t)v130 << 3)) = v129;
    v140 = (struct s_1428a13e0_48 *)sub_144f97130(48);
    if (v140 == NULL) {
        v141 = v139;
    } else {
        if (*(uint8_t *)g_1478b2eee == 0) {
            *(uint8_t *)g_1478b2eee = 1;
            v142 = 0xfffffffffffffff1;
            v143 = 192;
            do {
                *(uint8_t *)(g_1478b2efe + v142) = *(uint8_t *)(g_1478b2eee + v142) + v143;
                v142 = v142 + 1;
                v143 = v143 - 1;
            } while (v142 != 0);
        }
        v144 = (struct class_1462fb2a0 *)sub_144f97130(0x12510);
        if (v144 != NULL) {
            ((struct class_1462fb2a0 *)(v144))->ctor_2(3, 1);
        }
        v140->f0x0_64 = (uint64_t)v144;
        v140->f0x8_64 = (uint64_t)&g_1462fa641;
        v140->f0x10_64 = (uint64_t)&g_1478b3b98;
        v145 = strlen(&g_1478b2eef);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v140)) + 24)), &g_1478b2eef, (uint32_t)v145);
        v140->f0x28_32 = 1;
        v140->f0x2c_16 = 0;
        v141 = self->f0x10_16;
        v137 = self->f0x12_16;
    }
    v146 = (void *)self->f0x8_64;
    if ((uint16_t)v141 != v137) {
        v147 = v146;
        v148 = v137;
    } else {
        v149 = v137;
        v148 = v149 + 16;
        v147 = (void *)sub_144d9c140(8, (v149 << 3) + 128);
        memcpy(v147, v146, (uint32_t)v137 << 3);
        if (v146 != NULL) {
            sub_144d9c130(((uint64_t)(v146)));
        }
        self->f0x12_16 = v148;
        self->f0x8_64 = (uint64_t)v147;
        v141 = self->f0x10_16;
    }
    v150 = v141 + 1;
    self->f0x10_16 = v150;
    *(ptr_u *)(((char *)(v147)) + ((uint64_t)(uint16_t)v141 << 3)) = v140;
    v151 = (struct s_1428a13e0_49 *)sub_144f97130(48);
    if (v151 == NULL) {
        v152 = v150;
    } else {
        if (*(uint8_t *)g_1478b2e02 == 0) {
            *(uint8_t *)g_1478b2e02 = 1;
            v153 = 0xffffffffffffffed;
            v154 = 125;
            do {
                *(uint8_t *)(g_1478b2e16 + v153) = *(uint8_t *)(g_1478b2e02 + v153) + v154;
                v153 = v153 + 1;
                v154 = v154 - 1;
            } while (v153 != 0);
        }
        v155 = (struct class_1462fb910 *)sub_144f97130(24);
        if (v155 != NULL) {
            v155->vt = ((struct class_1462fb910_vtbl *)((void *)&g_1462fb910));
            *(uint128_u *)(((char *)((void *)v155)) + 8) = 0;
        }
        v151->f0x0_64 = (uint64_t)v155;
        v151->f0x8_64 = (uint64_t)&g_1462fa641;
        v151->f0x10_64 = (uint64_t)&g_1478b3a58;
        v156 = strlen(&g_1478b2e03);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v151)) + 24)), &g_1478b2e03, (uint32_t)v156);
        v151->f0x28_32 = 1;
        v151->f0x2c_16 = 0;
        v152 = self->f0x10_16;
        v148 = self->f0x12_16;
    }
    v157 = (void *)self->f0x8_64;
    if ((uint16_t)v152 != v148) {
        v158 = v157;
        v159 = v148;
    } else {
        v160 = v148;
        v159 = v160 + 16;
        v158 = (void *)sub_144d9c140(8, (v160 << 3) + 128);
        memcpy(v158, v157, (uint32_t)v148 << 3);
        if (v157 != NULL) {
            sub_144d9c130(((uint64_t)(v157)));
        }
        self->f0x12_16 = v159;
        self->f0x8_64 = (uint64_t)v158;
        v152 = self->f0x10_16;
    }
    v161 = v152 + 1;
    self->f0x10_16 = v161;
    *(ptr_u *)(((char *)(v158)) + ((uint64_t)(uint16_t)v152 << 3)) = v151;
    v162 = (struct s_1428a13e0_50 *)sub_144f97130(48);
    if (v162 == NULL) {
        v163 = v161;
    } else {
        if (*(uint8_t *)g_1478b2f08 == 0) {
            *(uint8_t *)g_1478b2f08 = 1;
            v164 = 0xfffffffffffffff8;
            v165 = 141;
            do {
                *(uint8_t *)(g_1478b2f11 + v164) = *(uint8_t *)(g_1478b2f08 + v164) + v165;
                v164 = v164 + 1;
                v165 = v165 - 1;
            } while (v164 != 0);
        }
        v166 = (struct class_1462fae00 *)sub_144f97130(24);
        if (v166 != NULL) {
            ((struct class_1462fae00 *)(v166))->ctor();
        }
        v162->f0x0_64 = (uint64_t)v166;
        v162->f0x8_64 = (uint64_t)&g_1462fa643;
        v162->f0x10_64 = (uint64_t)&g_1478b3bc0;
        v167 = strlen(&g_1478b2f09);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v162)) + 24)), &g_1478b2f09, (uint32_t)v167);
        v162->f0x28_32 = 1;
        v162->f0x2c_16 = 0;
        v163 = self->f0x10_16;
        v159 = self->f0x12_16;
    }
    v168 = (void *)self->f0x8_64;
    if ((uint16_t)v163 != v159) {
        v169 = v168;
        v170 = v159;
    } else {
        v171 = v159;
        v170 = v171 + 16;
        v169 = (void *)sub_144d9c140(8, (v171 << 3) + 128);
        memcpy(v169, v168, (uint32_t)v159 << 3);
        if (v168 != NULL) {
            sub_144d9c130(((uint64_t)(v168)));
        }
        self->f0x12_16 = v170;
        self->f0x8_64 = (uint64_t)v169;
        v163 = self->f0x10_16;
    }
    v172 = v163 + 1;
    self->f0x10_16 = v172;
    *(ptr_u *)(((char *)(v169)) + ((uint64_t)(uint16_t)v163 << 3)) = v162;
    v173 = (struct s_1428a13e0_51 *)sub_144f97130(48);
    if (v173 == NULL) {
        v174 = v172;
    } else {
        if (*(uint8_t *)g_1478b2f1b == 0) {
            *(uint8_t *)g_1478b2f1b = 1;
            v175 = 0xfffffffffffffff6;
            v176 = 150;
            do {
                *(uint8_t *)(g_1478b2f26 + v175) = *(uint8_t *)(g_1478b2f1b + v175) + v176;
                v175 = v175 + 1;
                v176 = v176 - 1;
            } while (v175 != 0);
        }
        v177 = (struct class_1462fb020 *)sub_144f97130(176);
        if (v177 != NULL) {
            ((struct class_1462fb020 *)(v177))->ctor(0, 1);
        }
        v173->f0x0_64 = (uint64_t)v177;
        v173->f0x8_64 = (uint64_t)&g_1462fa645;
        v173->f0x10_64 = (uint64_t)&g_1478b3c10;
        v178 = strlen(&g_1478b2f1c);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v173)) + 24)), &g_1478b2f1c, (uint32_t)v178);
        v173->f0x28_32 = 1;
        v173->f0x2c_16 = 0;
        v174 = self->f0x10_16;
        v170 = self->f0x12_16;
    }
    v179 = (void *)self->f0x8_64;
    if ((uint16_t)v174 != v170) {
        v180 = v179;
        v181 = v170;
    } else {
        v182 = v170;
        v181 = v182 + 16;
        v180 = (void *)sub_144d9c140(8, (v182 << 3) + 128);
        memcpy(v180, v179, (uint32_t)v170 << 3);
        if (v179 != NULL) {
            sub_144d9c130(((uint64_t)(v179)));
        }
        self->f0x12_16 = v181;
        self->f0x8_64 = (uint64_t)v180;
        v174 = self->f0x10_16;
    }
    v183 = v174 + 1;
    self->f0x10_16 = v183;
    *(ptr_u *)(((char *)(v180)) + ((uint64_t)(uint16_t)v174 << 3)) = v173;
    v184 = (struct s_1428a13e0_52 *)sub_144f97130(48);
    if (v184 == NULL) {
        v185 = v183;
    } else {
        if (*(uint8_t *)g_1478b2f3c == 0) {
            *(uint8_t *)g_1478b2f3c = 1;
            v186 = 0xffffffffffffffea;
            v187 = 88;
            do {
                *(uint8_t *)(g_1478b2f53 + v186) = *(uint8_t *)(g_1478b2f3c + v186) + v187;
                v186 = v186 + 1;
                v187 = v187 - 1;
            } while (v186 != 0);
        }
        v188 = (struct class_1462fafd0 *)sub_144f97130(32);
        if (v188 != NULL) {
            ((struct class_1462fafd0 *)(v188))->ctor_2(1);
        }
        v184->f0x0_64 = (uint64_t)v188;
        v184->f0x8_64 = (uint64_t)&g_1462fa646;
        v184->f0x10_64 = (uint64_t)&g_1478b3c38;
        v189 = strlen(&g_1478b2f3d);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v184)) + 24)), &g_1478b2f3d, (uint32_t)v189);
        v184->f0x28_32 = 1;
        v184->f0x2c_16 = 0;
        v185 = self->f0x10_16;
        v181 = self->f0x12_16;
    }
    v190 = (void *)self->f0x8_64;
    if ((uint16_t)v185 != v181) {
        v191 = v190;
        v192 = v181;
    } else {
        v193 = v181;
        v192 = v193 + 16;
        v191 = (void *)sub_144d9c140(8, (v193 << 3) + 128);
        memcpy(v191, v190, (uint32_t)v181 << 3);
        if (v190 != NULL) {
            sub_144d9c130(((uint64_t)(v190)));
        }
        self->f0x12_16 = v192;
        self->f0x8_64 = (uint64_t)v191;
        v185 = self->f0x10_16;
    }
    v194 = v185 + 1;
    self->f0x10_16 = v194;
    *(ptr_u *)(((char *)(v191)) + ((uint64_t)(uint16_t)v185 << 3)) = v184;
    v195 = (struct s_1428a13e0_53 *)sub_144f97130(48);
    if (v195 == NULL) {
        v196 = v194;
    } else {
        if (*(uint8_t *)g_1478b2f5d == 0) {
            *(uint8_t *)g_1478b2f5d = 1;
            v197 = 0xfffffffffffffff6;
            v198 = 106;
            do {
                *(uint8_t *)(g_1478b2f68 + v197) = *(uint8_t *)(g_1478b2f5d + v197) + v198;
                v197 = v197 + 1;
                v198 = v198 - 1;
            } while (v197 != 0);
        }
        v199 = (struct class_1462fb960 *)sub_144f97130(0x62a0);
        if (v199 != NULL) {
            v200 = *(v256_t *)&g_146162ae0;
            v199->vt = ((struct class_1462fb960_vtbl *)((void *)&g_1462fb960));
            v201 = 98;
            do {
                v202 = ((char *)((void *)v199)) + v201;
                *(uint128_t *)(((char *)(v202)) - 82) = 0;
                *(v256_u *)(((char *)(v202)) - 66) = v200;
                *(uint64_u *)(((char *)(v202)) - 34) = 0x3f800000;
                *(uint32_u *)(((char *)(v202)) - 22) = 0;
                *(uint64_u *)(((char *)(v202)) - 14) = 0x1d632ba100000000;
                *(uint32_u *)(((char *)(v202)) - 6) = 0;
                *(uint8_t *)v202 = 0;
                v201 = v201 + 96;
            } while (v201 != 0x5e22);
            v199->f0x5dd0_32 = 0;
            v199->f0x5de0_64 = 0;
            v199->f0x5df0_64 = 0;
            v199->f0x5e00_64 = 0;
            v199->f0x5e10_64 = 0;
            v199->f0x5e20_64 = 0;
            v199->f0x5e30_64 = 0;
            v199->f0x5e40_64 = 0;
            v199->f0x5e50_64 = 0;
            v199->f0x5e60_64 = 0;
            v199->f0x5e70_64 = 0;
            v199->f0x5e80_64 = 0;
            v199->f0x5e90_64 = 0;
            v199->f0x5ea0_64 = 0;
            v199->f0x5eb0_64 = 0;
            v199->f0x5ec0_64 = 0;
            v199->f0x5ed0_64 = 0;
            v199->f0x5ee0_64 = 0;
            v199->f0x5ef0_64 = 0;
            v199->f0x5f00_64 = 0;
            v199->f0x5f10_64 = 0;
            v199->f0x5f20_64 = 0;
            v199->f0x5f30_64 = 0;
            v199->f0x5f40_64 = 0;
            v199->f0x5f50_64 = 0;
            v199->f0x5f60_64 = 0;
            v199->f0x5f70_64 = 0;
            v199->f0x5f80_64 = 0;
            v199->f0x5f90_64 = 0;
            v199->f0x5fa0_64 = 0;
            v199->f0x5fb0_64 = 0;
            v199->f0x5fc0_64 = 0;
            v199->f0x5fd0_64 = 0;
            v199->f0x5fe0_64 = 0;
            v199->f0x5ff0_64 = 0;
            v199->f0x6000_64 = 0;
            v199->f0x6010_64 = 0;
            v199->f0x6020_64 = 0;
            v199->f0x6030_64 = 0;
            v199->f0x6040_64 = 0;
            v199->f0x6050_64 = 0;
            v199->f0x6060_64 = 0;
            v199->f0x6070_64 = 0;
            v199->f0x6080_64 = 0;
            v199->f0x6090_64 = 0;
            v199->f0x60a0_64 = 0;
            v199->f0x60b0_64 = 0;
            v199->f0x60c0_64 = 0;
            v199->f0x60d0_64 = 0;
            v199->f0x60e0_64 = 0;
            v199->f0x60f0_64 = 0;
            v199->f0x6100_64 = 0;
            v199->f0x610c_32 = 0;
            v199->f0x6114_32 = 0;
            v199->f0x611c_32 = 0;
            v199->f0x6124_32 = 0;
            v199->f0x612c_32 = 0;
            v199->f0x6134_32 = 0;
            v199->f0x613c_32 = 0;
            v199->f0x6144_32 = 0;
            v199->f0x614c_32 = 0;
            v199->f0x6154_32 = 0;
            v199->f0x615c_32 = 0;
            v199->f0x6164_32 = 0;
            v199->f0x616c_32 = 0;
            v199->f0x6174_32 = 0;
            v199->f0x617c_32 = 0;
            v199->f0x6184_32 = 0;
            v199->f0x618c_32 = 0;
            v199->f0x6194_32 = 0;
            v199->f0x619c_32 = 0;
            v199->f0x61a4_32 = 0;
            v199->f0x61ac_32 = 0;
            v199->f0x61b4_32 = 0;
            v199->f0x61bc_32 = 0;
            v199->f0x61c4_32 = 0;
            v199->f0x61cc_32 = 0;
            v199->f0x61d4_32 = 0;
            v199->f0x61dc_32 = 0;
            v199->f0x61e4_32 = 0;
            v199->f0x61ec_32 = 0;
            v199->f0x61f4_32 = 0;
            v199->f0x61fc_32 = 0;
            v199->f0x6204_32 = 0;
            v199->f0x620c_32 = 0;
            v199->f0x6214_32 = 0;
            v199->f0x621c_32 = 0;
            v199->f0x6224_32 = 0;
            v199->f0x622c_32 = 0;
            v199->f0x6234_32 = 0;
            v199->f0x623c_32 = 0;
            v199->f0x6244_32 = 0;
            v199->f0x624c_32 = 0;
            v199->f0x6254_32 = 0;
            v199->f0x625c_32 = 0;
            v199->f0x6264_32 = 0;
            v199->f0x626c_32 = 0;
            v199->f0x6274_32 = 0;
            v199->f0x627c_32 = 0;
            v199->f0x6284_32 = 0;
            v199->f0x628c_32 = 0;
            v199->f0x6294_32 = 0;
        }
        v195->f0x0_64 = (uint64_t)v199;
        v195->f0x8_64 = (uint64_t)&g_1462fa647;
        v195->f0x10_64 = (uint64_t)&g_1478b3c60;
        v203 = strlen(&g_1478b2f5e);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v195)) + 24)), &g_1478b2f5e, (uint32_t)v203);
        v195->f0x28_32 = 1;
        v195->f0x2c_16 = 0;
        v196 = self->f0x10_16;
        v192 = self->f0x12_16;
    }
    v204 = (void *)self->f0x8_64;
    if ((uint16_t)v196 != v192) {
        v205 = v204;
        v206 = v192;
    } else {
        v207 = v192;
        v206 = v207 + 16;
        v205 = (void *)sub_144d9c140(8, (v207 << 3) + 128);
        memcpy(v205, v204, (uint32_t)v192 << 3);
        if (v204 != NULL) {
            sub_144d9c130(((uint64_t)(v204)));
        }
        self->f0x12_16 = v206;
        self->f0x8_64 = (uint64_t)v205;
        v196 = self->f0x10_16;
    }
    v208 = v196 + 1;
    self->f0x10_16 = v208;
    *(ptr_u *)(((char *)(v205)) + ((uint64_t)(uint16_t)v196 << 3)) = v195;
    v209 = (struct s_1428a13e0_54 *)sub_144f97130(48);
    if (v209 == NULL) {
        v210 = v208;
    } else {
        if (*(uint8_t *)g_1478b2f73 == 0) {
            *(uint8_t *)g_1478b2f73 = 1;
            v211 = 0xfffffffffffffff5;
            v212 = 114;
            do {
                *(uint8_t *)(g_1478b2f7f + v211) = *(uint8_t *)(g_1478b2f73 + v211) + v212;
                v211 = v211 + 1;
                v212 = v212 - 1;
            } while (v211 != 0);
        }
        v213 = (struct class_1462fb9b0 *)sub_144f97130(16);
        if (v213 != NULL) {
            v213->vt = ((struct class_1462fb9b0_vtbl *)((void *)&g_1462fb9b0));
        }
        v209->f0x0_64 = (uint64_t)v213;
        v209->f0x8_64 = (uint64_t)&g_1462fa64d;
        v209->f0x10_64 = (uint64_t)&g_1478b3cd8;
        v214 = strlen(&g_1478b2f74);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v209)) + 24)), &g_1478b2f74, (uint32_t)v214);
        v209->f0x28_32 = 1;
        v209->f0x2c_16 = 0;
        v210 = self->f0x10_16;
        v206 = self->f0x12_16;
    }
    v215 = (void *)self->f0x8_64;
    if ((uint16_t)v210 != v206) {
        v216 = v215;
        v217 = v206;
    } else {
        v218 = v206;
        v217 = v218 + 16;
        v216 = (void *)sub_144d9c140(8, (v218 << 3) + 128);
        memcpy(v216, v215, (uint32_t)v206 << 3);
        if (v215 != NULL) {
            sub_144d9c130(((uint64_t)(v215)));
        }
        self->f0x12_16 = v217;
        self->f0x8_64 = (uint64_t)v216;
        v210 = self->f0x10_16;
    }
    v219 = v210 + 1;
    self->f0x10_16 = v219;
    *(ptr_u *)(((char *)(v216)) + ((uint64_t)(uint16_t)v210 << 3)) = v209;
    v220 = (struct s_1428a13e0_55 *)sub_144f97130(48);
    if (v220 == NULL) {
        v221 = v219;
    } else {
        if (*(uint8_t *)g_1478b2f8d == 0) {
            *(uint8_t *)g_1478b2f8d = 1;
            v222 = 0xfffffffffffffff2;
            v223 = 90;
            do {
                *(uint8_t *)(g_1478b2f9c + v222) = *(uint8_t *)(g_1478b2f8d + v222) + v223;
                v222 = v222 + 1;
                v223 = v223 - 1;
            } while (v222 != 0);
        }
        v224 = (struct class_1462fba00 *)sub_144f97130(72);
        if (v224 != NULL) {
            v224->vt = ((struct class_1462fba00_vtbl *)((void *)&g_1462fba00));
            *(v256_u *)(((char *)((void *)v224)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v224)) + 40) = v256(0, 0, 0, 0);
        }
        v220->f0x0_64 = (uint64_t)v224;
        v220->f0x8_64 = (uint64_t)&g_1462fa64e;
        v220->f0x10_64 = (uint64_t)&g_1478b3d00;
        v225 = strlen(&g_1478b2f8e);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v220)) + 24)), &g_1478b2f8e, (uint32_t)v225);
        v220->f0x28_32 = 1;
        v220->f0x2c_16 = 0;
        v221 = self->f0x10_16;
        v217 = self->f0x12_16;
    }
    v226 = (void *)self->f0x8_64;
    if ((uint16_t)v221 != v217) {
        v227 = v226;
        v228 = v217;
    } else {
        v229 = v217;
        v228 = v229 + 16;
        v227 = (void *)sub_144d9c140(8, (v229 << 3) + 128);
        memcpy(v227, v226, (uint32_t)v217 << 3);
        if (v226 != NULL) {
            sub_144d9c130(((uint64_t)(v226)));
        }
        self->f0x12_16 = v228;
        self->f0x8_64 = (uint64_t)v227;
        v221 = self->f0x10_16;
    }
    v230 = v221 + 1;
    self->f0x10_16 = v230;
    *(ptr_u *)(((char *)(v227)) + ((uint64_t)(uint16_t)v221 << 3)) = v220;
    v231 = (struct s_1428a13e0_56 *)sub_144f97130(48);
    if (v231 == NULL) {
        v232 = v230;
    } else {
        if (*(uint8_t *)g_1478b2fa8 == 0) {
            *(uint8_t *)g_1478b2fa8 = 1;
            v233 = 0xfffffffffffffff8;
            v234 = 11;
            do {
                *(uint8_t *)(g_1478b2fb1 + v233) = *(uint8_t *)(g_1478b2fa8 + v233) + v234;
                v233 = v233 + 1;
                v234 = v234 - 1;
            } while (v233 != 0);
        }
        v235 = (struct class_1462fba50 *)sub_144f97130(40);
        if (v235 != NULL) {
            v235->vt = ((struct class_1462fba50_vtbl *)((void *)&g_1462fba50));
            v235->f0x8_64 = 0;
            v235->f0x10_32 = 0;
            v235->f0x18_64 = 0;
            v235->f0x20_32 = 0;
        }
        v231->f0x0_64 = (uint64_t)v235;
        v231->f0x8_64 = (uint64_t)&g_1462fa648;
        v231->f0x10_64 = (uint64_t)&g_1478b3d50;
        v236 = strlen(&g_1478b2fa9);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v231)) + 24)), &g_1478b2fa9, (uint32_t)v236);
        v231->f0x28_32 = 1;
        v231->f0x2c_16 = 0;
        v232 = self->f0x10_16;
        v228 = self->f0x12_16;
    }
    v237 = (void *)self->f0x8_64;
    if ((uint16_t)v232 != v228) {
        v238 = v237;
        v239 = v228;
    } else {
        v240 = v228;
        v239 = v240 + 16;
        v238 = (void *)sub_144d9c140(8, (v240 << 3) + 128);
        memcpy(v238, v237, (uint32_t)v228 << 3);
        if (v237 != NULL) {
            sub_144d9c130(((uint64_t)(v237)));
        }
        self->f0x12_16 = v239;
        self->f0x8_64 = (uint64_t)v238;
        v232 = self->f0x10_16;
    }
    v241 = v232 + 1;
    self->f0x10_16 = v241;
    *(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v232 << 3)) = v231;
    v242 = (struct s_1428a13e0_57 *)sub_144f97130(48);
    if (v242 == NULL) {
        v243 = v241;
    } else {
        if (*(uint8_t *)g_1478b2fba == 0) {
            *(uint8_t *)g_1478b2fba = 1;
            v244 = 0xfffffffffffffff7;
            v245 = 197;
            do {
                *(uint8_t *)(g_1478b2fc4 + v244) = *(uint8_t *)(g_1478b2fba + v244) + v245;
                v244 = v244 + 1;
                v245 = v245 - 1;
            } while (v244 != 0);
        }
        v246 = (struct class_1462fbaa0 *)sub_144f97130(24);
        if (v246 != NULL) {
            v246->vt = ((struct class_1462fbaa0_vtbl *)((void *)&g_1462fbaa0));
            *(uint128_u *)(((char *)((void *)v246)) + 8) = 0;
        }
        v242->f0x0_64 = (uint64_t)v246;
        v242->f0x8_64 = (uint64_t)&g_1462fa649;
        v242->f0x10_64 = (uint64_t)&g_1478b3d78;
        v247 = strlen(&g_1478b2fbb);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v242)) + 24)), &g_1478b2fbb, (uint32_t)v247);
        v242->f0x28_32 = 1;
        v242->f0x2c_16 = 0;
        v243 = self->f0x10_16;
        v239 = self->f0x12_16;
    }
    v248 = (void *)self->f0x8_64;
    if ((uint16_t)v243 != v239) {
        v249 = v248;
        v250 = v239;
    } else {
        v251 = v239;
        v250 = v251 + 16;
        v249 = (void *)sub_144d9c140(8, (v251 << 3) + 128);
        memcpy(v249, v248, (uint32_t)v239 << 3);
        if (v248 != NULL) {
            sub_144d9c130(((uint64_t)(v248)));
        }
        self->f0x12_16 = v250;
        self->f0x8_64 = (uint64_t)v249;
        v243 = self->f0x10_16;
    }
    v252 = v243 + 1;
    self->f0x10_16 = v252;
    *(ptr_u *)(((char *)(v249)) + ((uint64_t)(uint16_t)v243 << 3)) = v242;
    v253 = (struct s_1428a13e0_58 *)sub_144f97130(48);
    if (v253 == NULL) {
        v254 = v252;
    } else {
        if (*(uint8_t *)g_1478b2fd8 == 0) {
            *(uint8_t *)g_1478b2fd8 = 1;
            v255 = 0xffffffffffffffec;
            v256 = 24;
            do {
                *(uint8_t *)(g_1478b2fed + v255) = *(uint8_t *)(g_1478b2fd8 + v255) + v256;
                v255 = v255 + 1;
                v256 = v256 - 1;
            } while (v255 != 0);
        }
        v257 = (struct class_1462fac70 *)sub_144f97130(72);
        if (v257 != NULL) {
            ((struct class_1462fac70 *)(v257))->ctor();
        }
        v253->f0x0_64 = (uint64_t)v257;
        v253->f0x8_64 = (uint64_t)&g_1462fa64a;
        v253->f0x10_64 = (uint64_t)&g_1478b3da0;
        v258 = strlen(&g_1478b2fd9);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v253)) + 24)), &g_1478b2fd9, (uint32_t)v258);
        v253->f0x28_32 = 1;
        v253->f0x2c_16 = 0;
        v254 = self->f0x10_16;
        v250 = self->f0x12_16;
    }
    v259 = (void *)self->f0x8_64;
    if ((uint16_t)v254 != v250) {
        v260 = v259;
        v261 = v250;
    } else {
        v262 = v250;
        v261 = v262 + 16;
        v260 = (void *)sub_144d9c140(8, (v262 << 3) + 128);
        memcpy(v260, v259, (uint32_t)v250 << 3);
        if (v259 != NULL) {
            sub_144d9c130(((uint64_t)(v259)));
        }
        self->f0x12_16 = v261;
        self->f0x8_64 = (uint64_t)v260;
        v254 = self->f0x10_16;
    }
    v263 = v254 + 1;
    self->f0x10_16 = v263;
    *(ptr_u *)(((char *)(v260)) + ((uint64_t)(uint16_t)v254 << 3)) = v253;
    v264 = (struct s_1428a13e0_59 *)sub_144f97130(48);
    if (v264 == NULL) {
        v265 = v263;
    } else {
        if (*(uint8_t *)g_1478b2ff4 == 0) {
            *(uint8_t *)g_1478b2ff4 = 1;
            v266 = 0xfffffffffffffff9;
            do {
                *(uint8_t *)(g_1478b2ffc + v266) = (uint8_t)(v266 - 77) ^ *(uint8_t *)(g_1478b2ff4 + v266);
                v266 = v266 + 1;
            } while (v266 != 0);
        }
        v267 = (struct class_1462fbaf0 *)sub_144f97130(32);
        if (v267 != NULL) {
            v267->vt = ((struct class_1462fbaf0_vtbl *)((void *)&g_1462fbaf0));
        }
        v264->f0x0_64 = (uint64_t)v267;
        v264->f0x8_64 = (uint64_t)&g_1462fa64f;
        v264->f0x10_64 = (uint64_t)&g_1478b3dc8;
        v268 = strlen(&g_1478b2ff5);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v264)) + 24)), &g_1478b2ff5, (uint32_t)v268);
        v264->f0x28_32 = 1;
        v264->f0x2c_16 = 0;
        v265 = self->f0x10_16;
        v261 = self->f0x12_16;
    }
    v269 = (void *)self->f0x8_64;
    if ((uint16_t)v265 != v261) {
        v270 = v269;
        v271 = v261;
    } else {
        v272 = v261;
        v271 = v272 + 16;
        v270 = (void *)sub_144d9c140(8, (v272 << 3) + 128);
        memcpy(v270, v269, (uint32_t)v261 << 3);
        if (v269 != NULL) {
            sub_144d9c130(((uint64_t)(v269)));
        }
        self->f0x12_16 = v271;
        self->f0x8_64 = (uint64_t)v270;
        v265 = self->f0x10_16;
    }
    v273 = v265 + 1;
    self->f0x10_16 = v273;
    *(ptr_u *)(((char *)(v270)) + ((uint64_t)(uint16_t)v265 << 3)) = v264;
    v274 = (struct s_1428a13e0_60 *)sub_144f97130(48);
    if (v274 == NULL) {
        v275 = v273;
    } else {
        if (*(uint8_t *)g_1478b3007 == 0) {
            *(uint8_t *)g_1478b3007 = 1;
            v276 = 0xfffffffffffffff5;
            do {
                *(uint8_t *)(g_1478b3013 + v276) = (uint8_t)(v276 - 124) ^ *(uint8_t *)(g_1478b3007 + v276);
                v276 = v276 + 1;
            } while (v276 != 0);
        }
        v277 = (struct class_1462fa990 *)sub_144f97130(40);
        if (v277 != NULL) {
            ((struct class_1462fa990 *)(v277))->ctor();
        }
        v274->f0x0_64 = (uint64_t)v277;
        v274->f0x8_64 = (uint64_t)&g_1462fa650;
        v274->f0x10_64 = (uint64_t)&g_1478b3df0;
        v278 = strlen(&g_1478b3008);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v274)) + 24)), &g_1478b3008, (uint32_t)v278);
        v274->f0x28_32 = 1;
        v274->f0x2c_16 = 0;
        v275 = self->f0x10_16;
        v271 = self->f0x12_16;
    }
    v279 = (void *)self->f0x8_64;
    if ((uint16_t)v275 != v271) {
        v280 = v279;
        v281 = v271;
    } else {
        v282 = v271;
        v281 = v282 + 16;
        v280 = (void *)sub_144d9c140(8, (v282 << 3) + 128);
        memcpy(v280, v279, (uint32_t)v271 << 3);
        if (v279 != NULL) {
            sub_144d9c130(((uint64_t)(v279)));
        }
        self->f0x12_16 = v281;
        self->f0x8_64 = (uint64_t)v280;
        v275 = self->f0x10_16;
    }
    v283 = v275 + 1;
    self->f0x10_16 = v283;
    *(ptr_u *)(((char *)(v280)) + ((uint64_t)(uint16_t)v275 << 3)) = v274;
    v284 = (struct s_1428a13e0_61 *)sub_144f97130(48);
    if (v284 == NULL) {
        v285 = v283;
    } else {
        if (*(uint8_t *)g_1478b301e == 0) {
            *(uint8_t *)g_1478b301e = 1;
            v286 = 0xfffffffffffffff5;
            do {
                *(uint8_t *)(g_1478b302a + v286) = (uint8_t)(v286 + 97) ^ *(uint8_t *)(g_1478b301e + v286);
                v286 = v286 + 1;
            } while (v286 != 0);
        }
        v287 = (struct class_1462fbb40 *)sub_144f97130(32);
        if (v287 != NULL) {
            v287->f0x8_32 = 0;
            v287->f0x10_64 = 0;
            v287->f0x18_32 = 0;
            v287->vt = ((struct class_1462fbb40_vtbl *)((void *)&g_1462fbb40));
        }
        v284->f0x0_64 = (uint64_t)v287;
        v284->f0x8_64 = (uint64_t)&g_1462fa651;
        v284->f0x10_64 = (uint64_t)&g_1478b3e18;
        v288 = strlen(&g_1478b301f);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v284)) + 24)), &g_1478b301f, (uint32_t)v288);
        v284->f0x28_32 = 1;
        v284->f0x2c_16 = 1;
        v285 = self->f0x10_16;
        v281 = self->f0x12_16;
    }
    v289 = (void *)self->f0x8_64;
    if ((uint16_t)v285 != v281) {
        v290 = v289;
        v291 = v281;
    } else {
        v292 = v281;
        v291 = v292 + 16;
        v290 = (void *)sub_144d9c140(8, (v292 << 3) + 128);
        memcpy(v290, v289, (uint32_t)v281 << 3);
        if (v289 != NULL) {
            sub_144d9c130(((uint64_t)(v289)));
        }
        self->f0x12_16 = v291;
        self->f0x8_64 = (uint64_t)v290;
        v285 = self->f0x10_16;
    }
    v293 = v285 + 1;
    v294 = v293;
    self->f0x10_16 = v293;
    *(ptr_u *)(((char *)(v290)) + ((uint64_t)(uint16_t)v285 << 3)) = v284;
    if (*(uint8_t *)(v46 ? (uint64_t)&g_1478b2857 : (uint64_t)&g_1478b2858) == 0) {
        v295 = (struct s_1428a13e0_62 *)sub_144f97130(48);
        if (v295 != NULL) {
            if (*(uint8_t *)g_1478b3037 == 0) {
                *(uint8_t *)g_1478b3037 = 1;
                v296 = 0xfffffffffffffff3;
                do {
                    *(uint8_t *)(g_1478b3045 + v296) = (uint8_t)(v296 - 43) ^ *(uint8_t *)(g_1478b3037 + v296);
                    v296 = v296 + 1;
                } while (v296 != 0);
            }
            v297 = (struct class_1462faa40 *)sub_144f97130(48);
            if (v297 != NULL) {
                ((struct class_1462faa40 *)(v297))->ctor();
            }
            v295->f0x0_64 = (uint64_t)v297;
            v295->f0x8_64 = (uint64_t)&g_1462fa652;
            v295->f0x10_64 = (uint64_t)&g_1478b3e40;
            v298 = strlen(&g_1478b3038);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v295)) + 24)), &g_1478b3038, (uint32_t)v298);
            v295->f0x28_32 = 1;
            v295->f0x2c_16 = 0;
            v294 = self->f0x10_16;
            v291 = self->f0x12_16;
        }
        v299 = (void *)self->f0x8_64;
        if ((uint16_t)v294 != v291) {
            v300 = v299;
            v301 = v291;
        } else {
            v302 = v291;
            v301 = v302 + 16;
            v300 = (void *)sub_144d9c140(8, (v302 << 3) + 128);
            memcpy(v300, v299, (uint32_t)v291 << 3);
            if (v299 != NULL) {
                sub_144d9c130(((uint64_t)(v299)));
            }
            self->f0x12_16 = v301;
            self->f0x8_64 = (uint64_t)v300;
            v294 = self->f0x10_16;
        }
        v303 = v294 + 1;
        self->f0x10_16 = v303;
        *(ptr_u *)(((char *)(v300)) + ((uint64_t)(uint16_t)v294 << 3)) = v295;
        v294 = v303;
        v291 = v301;
    }
    v304 = (struct s_1428a13e0_63 *)sub_144f97130(48);
    if (v304 != NULL) {
        if (*(uint8_t *)g_1478b3054 == 0) {
            *(uint8_t *)g_1478b3054 = 1;
            v305 = 0xfffffffffffffff1;
            do {
                *(uint8_t *)(g_1478b3064 + v305) = (uint8_t)(v305 + 34) ^ *(uint8_t *)(g_1478b3054 + v305);
                v305 = v305 + 1;
            } while (v305 != 0);
        }
        v306 = (struct class_1462faa90 *)sub_144f97130(144);
        if (v306 != NULL) {
            ((struct class_1462faa90 *)(v306))->ctor();
        }
        v304->f0x0_64 = (uint64_t)v306;
        v304->f0x8_64 = (uint64_t)&g_1462fa652;
        v304->f0x10_64 = (uint64_t)&g_1478b3e68;
        v307 = strlen(&g_1478b3055);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v304)) + 24)), &g_1478b3055, (uint32_t)v307);
        v304->f0x28_32 = 1;
        v304->f0x2c_16 = 0;
        v294 = self->f0x10_16;
        v291 = self->f0x12_16;
    }
    v308 = (void *)self->f0x8_64;
    if ((uint16_t)v294 != v291) {
        v309 = v308;
        v310 = v291;
    } else {
        v311 = v291;
        v310 = v311 + 16;
        v309 = (void *)sub_144d9c140(8, (v311 << 3) + 128);
        memcpy(v309, v308, (uint32_t)v291 << 3);
        if (v308 != NULL) {
            sub_144d9c130(((uint64_t)(v308)));
        }
        self->f0x12_16 = v310;
        self->f0x8_64 = (uint64_t)v309;
        v294 = self->f0x10_16;
    }
    v312 = v294 + 1;
    self->f0x10_16 = v312;
    *(ptr_u *)(((char *)(v309)) + ((uint64_t)(uint16_t)v294 << 3)) = v304;
    v313 = (struct s_1428a13e0_64 *)sub_144f97130(48);
    if (v313 == NULL) {
        v314 = v312;
    } else {
        if (*(uint8_t *)g_1478b31f3 == 0) {
            *(uint8_t *)g_1478b31f3 = 1;
            v315 = 0xfffffffffffffff9;
            do {
                *(uint8_t *)(g_1478b31fb + v315) = (uint8_t)(v315 + 65) ^ *(uint8_t *)(g_1478b31f3 + v315);
                v315 = v315 + 1;
            } while (v315 != 0);
        }
        v316 = (struct class_1462fbd30 *)sub_144f97130(1040);
        if (v316 != NULL) {
            v316->vt = ((struct class_1462fbd30_vtbl *)((void *)&g_1462fbd30));
            memset(((char *)((void *)v316)) + 8, 0, 1028);
        }
        v313->f0x0_64 = (uint64_t)v316;
        v313->f0x8_64 = (uint64_t)&g_1462fa65f;
        v313->f0x10_64 = (uint64_t)&g_1478b40c0;
        v317 = strlen(&g_1478b31f4);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v313)) + 24)), &g_1478b31f4, (uint32_t)v317);
        v313->f0x28_32 = 1;
        v313->f0x2c_16 = 0;
        v314 = self->f0x10_16;
        v310 = self->f0x12_16;
    }
    v318 = (void *)self->f0x8_64;
    if ((uint16_t)v314 != v310) {
        v319 = v318;
        v320 = v310;
    } else {
        v321 = v310;
        v320 = v321 + 16;
        v319 = (void *)sub_144d9c140(8, (v321 << 3) + 128);
        memcpy(v319, v318, (uint32_t)v310 << 3);
        if (v318 != NULL) {
            sub_144d9c130(((uint64_t)(v318)));
        }
        self->f0x12_16 = v320;
        self->f0x8_64 = (uint64_t)v319;
        v314 = self->f0x10_16;
    }
    v322 = v314 + 1;
    self->f0x10_16 = v322;
    *(ptr_u *)(((char *)(v319)) + ((uint64_t)(uint16_t)v314 << 3)) = v313;
    v323 = (struct s_1428a13e0_65 *)sub_144f97130(48);
    if (v323 == NULL) {
        v324 = v322;
    } else {
        if (*(uint8_t *)g_1478b309e == 0) {
            *(uint8_t *)g_1478b309e = 1;
            v325 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b30ab + v325) = (uint8_t)(v325 - 17) ^ *(uint8_t *)(g_1478b309e + v325);
                v325 = v325 + 1;
            } while (v325 != 0);
        }
        v326 = (struct class_1462faea0 *)sub_144f97130(120);
        if (v326 != NULL) {
            v326->vt = ((struct class_1462faea0_vtbl *)((void *)&g_1462faea0));
            *(v256_u *)(((char *)((void *)v326)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v326)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v326)) + 64) = v256(0, 0, 0, 0);
        }
        v323->f0x0_64 = (uint64_t)v326;
        v323->f0x8_64 = (uint64_t)&g_1462fa654;
        v323->f0x10_64 = (uint64_t)&g_1478b3ee0;
        v327 = strlen(&g_1478b309f);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v323)) + 24)), &g_1478b309f, (uint32_t)v327);
        v323->f0x28_32 = 1;
        v323->f0x2c_16 = 0;
        v324 = self->f0x10_16;
        v320 = self->f0x12_16;
    }
    v328 = (void *)self->f0x8_64;
    if ((uint16_t)v324 != v320) {
        v329 = v328;
        v330 = v320;
    } else {
        v331 = v320;
        v330 = v331 + 16;
        v329 = (void *)sub_144d9c140(8, (v331 << 3) + 128);
        memcpy(v329, v328, (uint32_t)v320 << 3);
        if (v328 != NULL) {
            sub_144d9c130(((uint64_t)(v328)));
        }
        self->f0x12_16 = v330;
        self->f0x8_64 = (uint64_t)v329;
        v324 = self->f0x10_16;
    }
    v332 = v324 + 1;
    self->f0x10_16 = v332;
    *(ptr_u *)(((char *)(v329)) + ((uint64_t)(uint16_t)v324 << 3)) = v323;
    v333 = (struct s_1428a13e0_66 *)sub_144f97130(48);
    if (v333 == NULL) {
        v334 = v332;
    } else {
        if (*(uint8_t *)g_1478b30b1 == 0) {
            *(uint8_t *)g_1478b30b1 = 1;
            v335 = 0xfffffffffffffffa;
            do {
                *(uint8_t *)(g_1478b30b8 + v335) = (uint8_t)(v335 - 34) ^ *(uint8_t *)(g_1478b30b1 + v335);
                v335 = v335 + 1;
            } while (v335 != 0);
        }
        v336 = (struct class_1462fbba0 *)sub_144f97130(56);
        if (v336 != NULL) {
            v336->vt = ((struct class_1462fbba0_vtbl *)((void *)&g_1462fbba0));
            v336->f0x8_64 = 0;
            v336->f0x10_32 = 0;
            v336->f0x18_64 = 0;
            v336->f0x20_32 = 0;
            v336->f0x28_64 = 0;
            v336->f0x30_32 = 0;
        }
        v333->f0x0_64 = (uint64_t)v336;
        v333->f0x8_64 = (uint64_t)&g_1462fa655;
        v333->f0x10_64 = (uint64_t)&g_1478b3f08;
        v337 = strlen(&g_1478b30b2);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v333)) + 24)), &g_1478b30b2, (uint32_t)v337);
        v333->f0x28_32 = 1;
        v333->f0x2c_16 = 0;
        v334 = self->f0x10_16;
        v330 = self->f0x12_16;
    }
    v338 = (void *)self->f0x8_64;
    if ((uint16_t)v334 != v330) {
        v339 = v338;
        v340 = v330;
    } else {
        v341 = v330;
        v340 = v341 + 16;
        v339 = (void *)sub_144d9c140(8, (v341 << 3) + 128);
        memcpy(v339, v338, (uint32_t)v330 << 3);
        if (v338 != NULL) {
            sub_144d9c130(((uint64_t)(v338)));
        }
        self->f0x12_16 = v340;
        self->f0x8_64 = (uint64_t)v339;
        v334 = self->f0x10_16;
    }
    v342 = v334 + 1;
    self->f0x10_16 = v342;
    *(ptr_u *)(((char *)(v339)) + ((uint64_t)(uint16_t)v334 << 3)) = v333;
    v343 = (struct s_1428a13e0_67 *)sub_144f97130(48);
    if (v343 == NULL) {
        v344 = v342;
    } else {
        if (*(uint8_t *)g_1478b30fa == 0) {
            *(uint8_t *)g_1478b30fa = 1;
            v345 = 0xfffffffffffffff7;
            do {
                *(uint8_t *)(g_1478b3104 + v345) = (uint8_t)(v345 + 23) ^ *(uint8_t *)(g_1478b30fa + v345);
                v345 = v345 + 1;
            } while (v345 != 0);
        }
        v346 = (struct class_1462fab80 *)sub_144f97130(32);
        if (v346 != NULL) {
            ((struct class_1462fab80 *)(v346))->ctor();
        }
        v343->f0x0_64 = (uint64_t)v346;
        v343->f0x8_64 = (uint64_t)&g_1462fa658;
        v343->f0x10_64 = (uint64_t)&g_1478b3ff8;
        v347 = strlen(&g_1478b30fb);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v343)) + 24)), &g_1478b30fb, (uint32_t)v347);
        v343->f0x28_32 = 1;
        v343->f0x2c_16 = 0;
        v344 = self->f0x10_16;
        v340 = self->f0x12_16;
    }
    v348 = (void *)self->f0x8_64;
    if ((uint16_t)v344 != v340) {
        v349 = v348;
        v350 = v340;
    } else {
        v351 = v340;
        v350 = v351 + 16;
        v349 = (void *)sub_144d9c140(8, (v351 << 3) + 128);
        memcpy(v349, v348, (uint32_t)v340 << 3);
        if (v348 != NULL) {
            sub_144d9c130(((uint64_t)(v348)));
        }
        self->f0x12_16 = v350;
        self->f0x8_64 = (uint64_t)v349;
        v344 = self->f0x10_16;
    }
    v352 = v344 + 1;
    self->f0x10_16 = v352;
    *(ptr_u *)(((char *)(v349)) + ((uint64_t)(uint16_t)v344 << 3)) = v343;
    v353 = (struct s_1428a13e0_68 *)sub_144f97130(48);
    if (v353 == NULL) {
        v354 = v352;
    } else {
        if (*(uint8_t *)g_1478b3171 == 0) {
            *(uint8_t *)g_1478b3171 = 1;
            v355 = 0xfffffffffffffff6;
            do {
                *(uint8_t *)(g_1478b317c + v355) = (uint8_t)(v355 + 22) ^ *(uint8_t *)(g_1478b3171 + v355);
                v355 = v355 + 1;
            } while (v355 != 0);
        }
        v356 = (struct class_1462fab30 *)sub_144f97130(96);
        if (v356 != NULL) {
            v356->vt = ((struct class_1462fab30_vtbl *)((void *)&g_1462fab30));
            *(v256_u *)(((char *)((void *)v356)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v356)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v356)) + 56) = v256(0, 0, 0, 0);
            v356->f0x58_8 = 1;
        }
        v353->f0x0_64 = (uint64_t)v356;
        v353->f0x8_64 = (uint64_t)&g_1462fa657;
        v353->f0x10_64 = (uint64_t)&g_1478b3f58;
        v357 = strlen(&g_1478b3172);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v353)) + 24)), &g_1478b3172, (uint32_t)v357);
        v353->f0x28_32 = 1;
        v353->f0x2c_16 = 0;
        v354 = self->f0x10_16;
        v350 = self->f0x12_16;
    }
    v358 = (void *)self->f0x8_64;
    if ((uint16_t)v354 != v350) {
        v359 = v358;
        v360 = v350;
    } else {
        v361 = v350;
        v360 = v361 + 16;
        v359 = (void *)sub_144d9c140(8, (v361 << 3) + 128);
        memcpy(v359, v358, (uint32_t)v350 << 3);
        if (v358 != NULL) {
            sub_144d9c130(((uint64_t)(v358)));
        }
        self->f0x12_16 = v360;
        self->f0x8_64 = (uint64_t)v359;
        v354 = self->f0x10_16;
    }
    v362 = v354 + 1;
    v363 = v362;
    self->f0x10_16 = v362;
    *(ptr_u *)(((char *)(v359)) + ((uint64_t)(uint16_t)v354 << 3)) = v353;
    if (*(uint8_t *)(v46 ? (uint64_t)&g_1478b285b : (uint64_t)&g_1478b285c) == 0) {
        v364 = (struct s_1428a13e0_69 *)sub_144f97130(48);
        if (v364 != NULL) {
            if (*(uint8_t *)g_1478b3188 == 0) {
                *(uint8_t *)g_1478b3188 = 1;
                v365 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(g_1478b3195 + v365) = (uint8_t)(v365 - 27) ^ *(uint8_t *)(g_1478b3188 + v365);
                    v365 = v365 + 1;
                } while (v365 != 0);
            }
            v366 = (struct class_1462fbc40 *)sub_144f97130(72);
            if (v366 != NULL) {
                v366->vt = ((struct class_1462fbc40_vtbl *)((void *)&g_1462fbc40));
                *(v256_u *)(((char *)((void *)v366)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v366)) + 40) = v256(0, 0, 0, 0);
            }
            v364->f0x0_64 = (uint64_t)v366;
            v364->f0x8_64 = (uint64_t)&g_1462fa65c;
            v364->f0x10_64 = (uint64_t)&g_1478b3f80;
            v367 = strlen(&g_1478b3189);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v364)) + 24)), &g_1478b3189, (uint32_t)v367);
            v364->f0x28_32 = 1;
            v364->f0x2c_16 = 0;
            v363 = self->f0x10_16;
            v360 = self->f0x12_16;
        }
        v368 = (void *)self->f0x8_64;
        if ((uint16_t)v363 != v360) {
            v369 = v368;
            v370 = v360;
        } else {
            v371 = v360;
            v370 = v371 + 16;
            v369 = (void *)sub_144d9c140(8, (v371 << 3) + 128);
            memcpy(v369, v368, (uint32_t)v360 << 3);
            if (v368 != NULL) {
                sub_144d9c130(((uint64_t)(v368)));
            }
            self->f0x12_16 = v370;
            self->f0x8_64 = (uint64_t)v369;
            v363 = self->f0x10_16;
        }
        v372 = v363 + 1;
        self->f0x10_16 = v372;
        *(ptr_u *)(((char *)(v369)) + ((uint64_t)(uint16_t)v363 << 3)) = v364;
        v363 = v372;
        v360 = v370;
    }
    v373 = (struct s_1428a13e0_70 *)sub_144f97130(48);
    if (v373 != NULL) {
        if (*(uint8_t *)g_1478b31a3 == 0) {
            *(uint8_t *)g_1478b31a3 = 1;
            v374 = 0xfffffffffffffff2;
            do {
                *(uint8_t *)(g_1478b31b2 + v374) = (uint8_t)(v374 + 122) ^ *(uint8_t *)(g_1478b31a3 + v374);
                v374 = v374 + 1;
            } while (v374 != 0);
        }
        v375 = (struct class_1462fbc90 *)sub_144f97130(184);
        if (v375 != NULL) {
            v375->vt = ((struct class_1462fbc90_vtbl *)((void *)&g_1462fbc90));
            *(v256_u *)(((char *)((void *)v375)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v375)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v375)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v375)) + 72) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v375)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v375)) + 152) = v256(0, 0, 0, 0);
        }
        v373->f0x0_64 = (uint64_t)v375;
        v373->f0x8_64 = (uint64_t)&g_1462fa65c;
        v373->f0x10_64 = (uint64_t)&g_1478b3fa8;
        v376 = strlen(&g_1478b31a4);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v373)) + 24)), &g_1478b31a4, (uint32_t)v376);
        v373->f0x28_32 = 1;
        v373->f0x2c_16 = 0;
        v363 = self->f0x10_16;
        v360 = self->f0x12_16;
    }
    v377 = (void *)self->f0x8_64;
    if ((uint16_t)v363 != v360) {
        v378 = v377;
        v379 = v360;
    } else {
        v380 = v360;
        v379 = v380 + 16;
        v378 = (void *)sub_144d9c140(8, (v380 << 3) + 128);
        memcpy(v378, v377, (uint32_t)v360 << 3);
        if (v377 != NULL) {
            sub_144d9c130(((uint64_t)(v377)));
        }
        self->f0x12_16 = v379;
        self->f0x8_64 = (uint64_t)v378;
        v363 = self->f0x10_16;
    }
    v381 = v363 + 1;
    self->f0x10_16 = v381;
    *(ptr_u *)(((char *)(v378)) + ((uint64_t)(uint16_t)v363 << 3)) = v373;
    v382 = (struct s_1428a13e0_71 *)sub_144f97130(48);
    if (v382 == NULL) {
        v383 = v381;
    } else {
        if (*(uint8_t *)g_1478b31c2 == 0) {
            *(uint8_t *)g_1478b31c2 = 1;
            v384 = 0xfffffffffffffff0;
            do {
                *(uint8_t *)(g_1478b31d3 + v384) = (uint8_t)(v384 - 19) ^ *(uint8_t *)(g_1478b31c2 + v384);
                v384 = v384 + 1;
            } while (v384 != 0);
        }
        v385 = (struct class_1462fbce0 *)sub_144f97130(56);
        if (v385 != NULL) {
            v385->vt = ((struct class_1462fbce0_vtbl *)((void *)&g_1462fbce0));
            *(uint128_u *)(((char *)((void *)v385)) + 8) = 0;
        }
        v382->f0x0_64 = (uint64_t)v385;
        v382->f0x8_64 = (uint64_t)&g_1462fa65d;
        v382->f0x10_64 = (uint64_t)&g_1478b3fd0;
        v386 = strlen(&g_1478b31c3);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v382)) + 24)), &g_1478b31c3, (uint32_t)v386);
        v382->f0x28_32 = 1;
        v382->f0x2c_16 = 0;
        v383 = self->f0x10_16;
        v379 = self->f0x12_16;
    }
    v387 = (void *)self->f0x8_64;
    if ((uint16_t)v383 != v379) {
        v388 = v387;
        v389 = v379;
    } else {
        v390 = v379;
        v389 = v390 + 16;
        v388 = (void *)sub_144d9c140(8, (v390 << 3) + 128);
        memcpy(v388, v387, (uint32_t)v379 << 3);
        if (v387 != NULL) {
            sub_144d9c130(((uint64_t)(v387)));
        }
        self->f0x12_16 = v389;
        self->f0x8_64 = (uint64_t)v388;
        v383 = self->f0x10_16;
    }
    v391 = v383 + 1;
    self->f0x10_16 = v391;
    *(ptr_u *)(((char *)(v388)) + ((uint64_t)(uint16_t)v383 << 3)) = v382;
    v392 = (struct s_1428a13e0_72 *)sub_144f97130(48);
    if (v392 == NULL) {
        v393 = v391;
    } else {
        if (*(uint8_t *)g_1478b31df == 0) {
            *(uint8_t *)g_1478b31df = 1;
            v394 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b31ec + v394) = (uint8_t)(v394 - 42) ^ *(uint8_t *)(g_1478b31df + v394);
                v394 = v394 + 1;
            } while (v394 != 0);
        }
        v395 = (struct class_1462fb340 *)sub_144f97130(48);
        if (v395 != NULL) {
            ((struct class_1462fb340 *)(v395))->ctor_2(1);
        }
        v392->f0x0_64 = (uint64_t)v395;
        v392->f0x8_64 = (uint64_t)&g_1462fa65e;
        v392->f0x10_64 = (uint64_t)&g_1478b4098;
        v396 = strlen(&g_1478b31e0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v392)) + 24)), &g_1478b31e0, (uint32_t)v396);
        v392->f0x28_32 = 1;
        v392->f0x2c_16 = 0;
        v393 = self->f0x10_16;
        v389 = self->f0x12_16;
    }
    v397 = (void *)self->f0x8_64;
    if ((uint16_t)v393 != v389) {
        v398 = v397;
        v399 = v389;
    } else {
        v400 = v389;
        v399 = v400 + 16;
        v398 = (void *)sub_144d9c140(8, (v400 << 3) + 128);
        memcpy(v398, v397, (uint32_t)v389 << 3);
        if (v397 != NULL) {
            sub_144d9c130(((uint64_t)(v397)));
        }
        self->f0x12_16 = v399;
        self->f0x8_64 = (uint64_t)v398;
        v393 = self->f0x10_16;
    }
    v401 = v393 + 1;
    self->f0x10_16 = v401;
    *(ptr_u *)(((char *)(v398)) + ((uint64_t)(uint16_t)v393 << 3)) = v392;
    v402 = (struct s_1428a13e0_73 *)sub_144f97130(48);
    if (v402 == NULL) {
        v403 = v401;
    } else {
        if (*(uint8_t *)g_1478b322a == 0) {
            *(uint8_t *)g_1478b322a = 1;
            v404 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b3237 + v404) = (uint8_t)(v404 + 80) ^ *(uint8_t *)(g_1478b322a + v404);
                v404 = v404 + 1;
            } while (v404 != 0);
        }
        v405 = (struct class_1462fbd80 *)sub_144f97130(24);
        if (v405 != NULL) {
            v405->vt = ((struct class_1462fbd80_vtbl *)((void *)&g_1462fbd80));
            v405->f0x8_64 = 0;
            v405->f0x10_32 = 0;
        }
        v402->f0x0_64 = (uint64_t)v405;
        v402->f0x8_64 = (uint64_t)&g_1462fa662;
        v402->f0x10_64 = (uint64_t)&g_1478b4138;
        v406 = strlen(&g_1478b322b);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v402)) + 24)), &g_1478b322b, (uint32_t)v406);
        v402->f0x28_32 = 1;
        v402->f0x2c_16 = 0;
        v403 = self->f0x10_16;
        v399 = self->f0x12_16;
    }
    v407 = (void *)self->f0x8_64;
    if ((uint16_t)v403 != v399) {
        v408 = v407;
        v409 = v399;
    } else {
        v410 = v399;
        v409 = v410 + 16;
        v408 = (void *)sub_144d9c140(8, (v410 << 3) + 128);
        memcpy(v408, v407, (uint32_t)v399 << 3);
        if (v407 != NULL) {
            sub_144d9c130(((uint64_t)(v407)));
        }
        self->f0x12_16 = v409;
        self->f0x8_64 = (uint64_t)v408;
        v403 = self->f0x10_16;
    }
    v411 = v403 + 1;
    self->f0x10_16 = v411;
    *(ptr_u *)(((char *)(v408)) + ((uint64_t)(uint16_t)v403 << 3)) = v402;
    v412 = (struct s_1428a13e0_74 *)sub_144f97130(48);
    if (v412 == NULL) {
        v413 = v411;
    } else {
        if (*(uint8_t *)g_1478b324c == 0) {
            *(uint8_t *)g_1478b324c = 1;
            v414 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(g_1478b3262 + v414) = (uint8_t)(v414 + 29) ^ *(uint8_t *)(g_1478b324c + v414);
                v414 = v414 + 1;
            } while (v414 != 0);
        }
        v415 = (struct class_1462fbdd0 *)sub_144f97130(40);
        if (v415 != NULL) {
            v415->vt = ((struct class_1462fbdd0_vtbl *)((void *)&g_1462fbdd0));
            *(v256_u *)(((char *)((void *)v415)) + 8) = v256(0, 0, 0, 0);
        }
        v412->f0x0_64 = (uint64_t)v415;
        v412->f0x8_64 = (uint64_t)&g_1462fa663;
        v412->f0x10_64 = (uint64_t)&g_1478b4160;
        v416 = strlen(&g_1478b324d);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v412)) + 24)), &g_1478b324d, (uint32_t)v416);
        v412->f0x28_32 = 1;
        v412->f0x2c_16 = 0;
        v413 = self->f0x10_16;
        v409 = self->f0x12_16;
    }
    v417 = (void *)self->f0x8_64;
    if ((uint16_t)v413 != v409) {
        v418 = v417;
        v419 = v409;
    } else {
        v420 = v409;
        v419 = v420 + 16;
        v418 = (void *)sub_144d9c140(8, (v420 << 3) + 128);
        memcpy(v418, v417, (uint32_t)v409 << 3);
        if (v417 != NULL) {
            sub_144d9c130(((uint64_t)(v417)));
        }
        self->f0x12_16 = v419;
        self->f0x8_64 = (uint64_t)v418;
        v413 = self->f0x10_16;
    }
    v421 = v413 + 1;
    self->f0x10_16 = v421;
    *(ptr_u *)(((char *)(v418)) + ((uint64_t)(uint16_t)v413 << 3)) = v412;
    v422 = (struct s_1428a13e0_75 *)sub_144f97130(48);
    if (v422 == NULL) {
        v423 = v421;
    } else {
        if (*(uint8_t *)g_1478b30e8 == 0) {
            *(uint8_t *)g_1478b30e8 = 1;
            v424 = 0xfffffffffffffff8;
            do {
                *(uint8_t *)(g_1478b30f1 + v424) = (uint8_t)(v424 + 73) ^ *(uint8_t *)(g_1478b30e8 + v424);
                v424 = v424 + 1;
            } while (v424 != 0);
        }
        v425 = (struct class_1462fb070 *)sub_144f97130(88);
        if (v425 != NULL) {
            ((struct class_1462fb070 *)(v425))->ctor();
        }
        v422->f0x0_64 = (uint64_t)v425;
        v422->f0x8_64 = (uint64_t)&g_1462fa656;
        v422->f0x10_64 = (uint64_t)&g_1478b3f30;
        v426 = strlen(&g_1478b30e9);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v422)) + 24)), &g_1478b30e9, (uint32_t)v426);
        v422->f0x28_32 = 1;
        v422->f0x2c_16 = 0;
        v423 = self->f0x10_16;
        v419 = self->f0x12_16;
    }
    v427 = (void *)self->f0x8_64;
    if ((uint16_t)v423 != v419) {
        v428 = v427;
        v429 = v419;
    } else {
        v430 = v419;
        v429 = v430 + 16;
        v428 = (void *)sub_144d9c140(8, (v430 << 3) + 128);
        memcpy(v428, v427, (uint32_t)v419 << 3);
        if (v427 != NULL) {
            sub_144d9c130(((uint64_t)(v427)));
        }
        self->f0x12_16 = v429;
        self->f0x8_64 = (uint64_t)v428;
        v423 = self->f0x10_16;
    }
    v431 = v423 + 1;
    v432 = v431;
    self->f0x10_16 = v431;
    *(ptr_u *)(((char *)(v428)) + ((uint64_t)(uint16_t)v423 << 3)) = v422;
    if (*(uint8_t *)(v46 ? (uint64_t)&g_1478b2851 : (uint64_t)&g_1478b2852) == 0) {
        v433 = (struct s_1428a13e0_76 *)sub_144f97130(48);
        if (v433 != NULL) {
            if (*(uint8_t *)g_1478b30be == 0) {
                *(uint8_t *)g_1478b30be = 1;
                v434 = 0xfffffffffffffffa;
                do {
                    *(uint8_t *)(g_1478b30c5 + v434) = (uint8_t)(v434 + 78) ^ *(uint8_t *)(g_1478b30be + v434);
                    v434 = v434 + 1;
                } while (v434 != 0);
            }
            v435 = (struct class_1462fb160 *)sub_144f97130(176);
            if (v435 != NULL) {
                ((struct class_1462fb160 *)(v435))->ctor_2(1);
            }
            v433->f0x0_64 = (uint64_t)v435;
            v433->f0x8_64 = (uint64_t)&g_1462fa64c;
            v433->f0x10_64 = (uint64_t)&g_1478b3c88;
            v436 = strlen(&g_1478b30bf);
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v433)) + 24)), &g_1478b30bf, (uint32_t)v436);
            v433->f0x28_32 = 1;
            v433->f0x2c_16 = 1;
            v432 = self->f0x10_16;
            v429 = self->f0x12_16;
        }
        v437 = (void *)self->f0x8_64;
        if ((uint16_t)v432 != v429) {
            v438 = v437;
            v439 = v429;
        } else {
            v440 = v429;
            v439 = v440 + 16;
            v438 = (void *)sub_144d9c140(8, (v440 << 3) + 128);
            memcpy(v438, v437, (uint32_t)v429 << 3);
            if (v437 != NULL) {
                sub_144d9c130(((uint64_t)(v437)));
            }
            self->f0x12_16 = v439;
            self->f0x8_64 = (uint64_t)v438;
            v432 = self->f0x10_16;
        }
        v441 = v432 + 1;
        self->f0x10_16 = v441;
        *(ptr_u *)(((char *)(v438)) + ((uint64_t)(uint16_t)v432 << 3)) = v433;
        v432 = v441;
        v429 = v439;
    }
    v442 = (struct s_1428a13e0_77 *)sub_144f97130(48);
    if (v442 != NULL) {
        if (*(uint8_t *)g_1478b30d0 == 0) {
            *(uint8_t *)g_1478b30d0 = 1;
            v443 = 0xfffffffffffffff8;
            do {
                *(uint8_t *)(g_1478b30d9 + v443) = (uint8_t)(v443 - 66) ^ *(uint8_t *)(g_1478b30d0 + v443);
                v443 = v443 + 1;
            } while (v443 != 0);
        }
        v444 = (struct class_1462fb200 *)sub_144f97130(704);
        if (v444 != NULL) {
            ((struct class_1462fb200 *)(v444))->ctor_2(1);
        }
        v442->f0x0_64 = (uint64_t)v444;
        v442->f0x8_64 = (uint64_t)&g_1462fa64c;
        v442->f0x10_64 = (uint64_t)&g_1478b3cb0;
        v445 = strlen(&g_1478b30d1);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v442)) + 24)), &g_1478b30d1, (uint32_t)v445);
        v442->f0x28_32 = 1;
        v442->f0x2c_16 = 1;
        v432 = self->f0x10_16;
        v429 = self->f0x12_16;
    }
    v446 = (void *)self->f0x8_64;
    if ((uint16_t)v432 != v429) {
        v447 = v446;
        v448 = v429;
    } else {
        v449 = v429;
        v448 = v449 + 16;
        v447 = (void *)sub_144d9c140(8, (v449 << 3) + 128);
        memcpy(v447, v446, (uint32_t)v429 << 3);
        if (v446 != NULL) {
            sub_144d9c130(((uint64_t)(v446)));
        }
        self->f0x12_16 = v448;
        self->f0x8_64 = (uint64_t)v447;
        v432 = self->f0x10_16;
    }
    v450 = v432 + 1;
    self->f0x10_16 = v450;
    *(ptr_u *)(((char *)(v447)) + ((uint64_t)(uint16_t)v432 << 3)) = v442;
    v451 = (struct s_1428a13e0_78 *)sub_144f97130(48);
    if (v451 == NULL) {
        v452 = v450;
    } else {
        if (*(uint8_t *)g_1478b320c == 0) {
            *(uint8_t *)g_1478b320c = 1;
            v453 = 0xffffffffffffffef;
            do {
                *(uint8_t *)(g_1478b321e + v453) = (uint8_t)(v453 - 72) ^ *(uint8_t *)(g_1478b320c + v453);
                v453 = v453 + 1;
            } while (v453 != 0);
        }
        v454 = (struct class_1462fbe20 *)sub_144f97130(40);
        if (v454 != NULL) {
            v454->vt = ((struct class_1462fbe20_vtbl *)((void *)&g_1462fbe20));
            v454->f0x10_64 = 0;
            v454->f0x18_32 = 0;
            v454->f0x8_8 = 1;
            v454->f0x20_8 = 1;
        }
        v451->f0x0_64 = (uint64_t)v454;
        v451->f0x8_64 = (uint64_t)&g_1462fa660;
        v451->f0x10_64 = (uint64_t)&g_1478b40e8;
        v455 = strlen(&g_1478b320d);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v451)) + 24)), &g_1478b320d, (uint32_t)v455);
        v451->f0x28_32 = 1;
        v451->f0x2c_16 = 0;
        v452 = self->f0x10_16;
        v448 = self->f0x12_16;
    }
    v456 = (void *)self->f0x8_64;
    if ((uint16_t)v452 != v448) {
        v457 = v456;
        v458 = v448;
    } else {
        v459 = v448;
        v458 = v459 + 16;
        v457 = (void *)sub_144d9c140(8, (v459 << 3) + 128);
        memcpy(v457, v456, (uint32_t)v448 << 3);
        if (v456 != NULL) {
            sub_144d9c130(((uint64_t)(v456)));
        }
        self->f0x12_16 = v458;
        self->f0x8_64 = (uint64_t)v457;
        v452 = self->f0x10_16;
    }
    v460 = v452 + 1;
    self->f0x10_16 = v460;
    *(ptr_u *)(((char *)(v457)) + ((uint64_t)(uint16_t)v452 << 3)) = v451;
    v461 = (struct s_1428a13e0_79 *)sub_144f97130(48);
    if (v461 == NULL) {
        v462 = v460;
    } else {
        if (*(uint8_t *)g_1478b315a == 0) {
            *(uint8_t *)g_1478b315a = 1;
            v463 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b3167 + v463) = (uint8_t)(v463 - 84) ^ *(uint8_t *)(g_1478b315a + v463);
                v463 = v463 + 1;
            } while (v463 != 0);
        }
        v464 = (struct class_1462fbbf0 *)sub_144f97130(32);
        if (v464 != NULL) {
            v464->vt = ((struct class_1462fbbf0_vtbl *)((void *)&g_1462fbbf0));
            *(uint128_u *)(((char *)((void *)v464)) + 8) = 0;
            v464->f0x18_8 = 1;
        }
        v461->f0x0_64 = (uint64_t)v464;
        v461->f0x8_64 = (uint64_t)&g_1462fa65b;
        v461->f0x10_64 = (uint64_t)&g_1478b4070;
        v465 = strlen(&g_1478b315b);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v461)) + 24)), &g_1478b315b, (uint32_t)v465);
        v461->f0x28_32 = 1;
        v461->f0x2c_16 = 0;
        v462 = self->f0x10_16;
        v458 = self->f0x12_16;
    }
    v466 = (void *)self->f0x8_64;
    if ((uint16_t)v462 != v458) {
        v467 = v466;
        v468 = v458;
    } else {
        v469 = v458;
        v468 = v469 + 16;
        v467 = (void *)sub_144d9c140(8, (v469 << 3) + 128);
        memcpy(v467, v466, (uint32_t)v458 << 3);
        if (v466 != NULL) {
            sub_144d9c130(((uint64_t)(v466)));
        }
        self->f0x12_16 = v468;
        self->f0x8_64 = (uint64_t)v467;
        v462 = self->f0x10_16;
    }
    v470 = v462 + 1;
    self->f0x10_16 = v470;
    *(ptr_u *)(((char *)(v467)) + ((uint64_t)(uint16_t)v462 << 3)) = v461;
    v471 = (struct s_1428a13e0_80 *)sub_144f97130(48);
    if (v471 == NULL) {
        v472 = v470;
    } else {
        if (*(uint8_t *)g_1478b326d == 0) {
            *(uint8_t *)g_1478b326d = 1;
            v473 = 0xfffffffffffffff5;
            do {
                *(uint8_t *)(g_1478b3279 + v473) = (uint8_t)(v473 - 77) ^ *(uint8_t *)(g_1478b326d + v473);
                v473 = v473 + 1;
            } while (v473 != 0);
        }
        v474 = (struct class_14630ac90 *)sub_144f97130(128);
        if (v474 != NULL) {
            v474->vt = ((struct class_14630ac90_vtbl *)((void *)&g_14630ac90));
            sub_1429c8d50(((struct s_1428ab0a0_0 *)(((char *)((void *)v474)) + 8)));
            v474->f0x20_64 = 0;
            v474->f0x28_32 = 0;
            v474->f0x30_64 = 0;
            v474->f0x38_32 = 0;
            v474->f0x40_64 = 0;
            v474->f0x48_32 = 0;
            v474->f0x50_64 = 0;
            v474->f0x58_32 = 0;
            v474->f0x60_64 = 0;
            v474->f0x68_32 = 0;
            v474->f0x70_64 = 0;
            v474->f0x78_32 = 0;
        }
        v471->f0x0_64 = (uint64_t)v474;
        v471->f0x8_64 = (uint64_t)&g_1462fa64b;
        v471->f0x10_64 = (uint64_t)&g_1478b4188;
        v475 = strlen(&g_1478b326e);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v471)) + 24)), &g_1478b326e, (uint32_t)v475);
        v471->f0x28_32 = 1;
        v471->f0x2c_16 = 256;
        v472 = self->f0x10_16;
        v468 = self->f0x12_16;
    }
    v476 = (void *)self->f0x8_64;
    if ((uint16_t)v472 != v468) {
        v477 = v476;
        v478 = v468;
    } else {
        v479 = v468;
        v478 = v479 + 16;
        v477 = (void *)sub_144d9c140(8, (v479 << 3) + 128);
        memcpy(v477, v476, (uint32_t)v468 << 3);
        if (v476 != NULL) {
            sub_144d9c130(((uint64_t)(v476)));
        }
        self->f0x12_16 = v478;
        self->f0x8_64 = (uint64_t)v477;
        v472 = self->f0x10_16;
    }
    v480 = v472 + 1;
    self->f0x10_16 = v480;
    *(ptr_u *)(((char *)(v477)) + ((uint64_t)(uint16_t)v472 << 3)) = v471;
    v481 = (struct s_1428a13e0_81 *)sub_144f97130(48);
    if (v481 == NULL) {
        v482 = v480;
    } else {
        if (*(uint8_t *)g_1478b328b == 0) {
            *(uint8_t *)g_1478b328b = 1;
            v483 = 0xffffffffffffffee;
            do {
                *(uint8_t *)(g_1478b329e + v483) = (uint8_t)(v483 + 35) ^ *(uint8_t *)(g_1478b328b + v483);
                v483 = v483 + 1;
            } while (v483 != 0);
        }
        v484 = (struct class_14630ace0 *)sub_144f97130(24);
        if (v484 != NULL) {
            v484->vt = ((struct class_14630ace0_vtbl *)((void *)&g_14630ace0));
            v484->f0x8_64 = 0;
            v484->f0x10_32 = 0;
        }
        v481->f0x0_64 = (uint64_t)v484;
        v481->f0x8_64 = (uint64_t)&g_1462fa64b;
        v481->f0x10_64 = (uint64_t)&g_1478b41b0;
        v485 = strlen(&g_1478b328c);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v481)) + 24)), &g_1478b328c, (uint32_t)v485);
        v481->f0x28_32 = 1;
        v481->f0x2c_16 = 256;
        v482 = self->f0x10_16;
        v478 = self->f0x12_16;
    }
    v486 = (void *)self->f0x8_64;
    if ((uint16_t)v482 != v478) {
        v487 = v486;
        v488 = v478;
    } else {
        v489 = v478;
        v488 = v489 + 16;
        v487 = (void *)sub_144d9c140(8, (v489 << 3) + 128);
        memcpy(v487, v486, (uint32_t)v478 << 3);
        if (v486 != NULL) {
            sub_144d9c130(((uint64_t)(v486)));
        }
        self->f0x12_16 = v488;
        self->f0x8_64 = (uint64_t)v487;
        v482 = self->f0x10_16;
    }
    v490 = v482 + 1;
    self->f0x10_16 = v490;
    *(ptr_u *)(((char *)(v487)) + ((uint64_t)(uint16_t)v482 << 3)) = v481;
    v491 = (struct s_1428a13e0_82 *)sub_144f97130(48);
    if (v491 == NULL) {
        v492 = v490;
    } else {
        if (*(uint8_t *)g_1478b32b5 == 0) {
            *(uint8_t *)g_1478b32b5 = 1;
            v493 = 0xffffffffffffffe9;
            do {
                *(uint8_t *)(g_1478b32cd + v493) = (uint8_t)(v493 - 103) ^ *(uint8_t *)(g_1478b32b5 + v493);
                v493 = v493 + 1;
            } while (v493 != 0);
        }
        v494 = (struct class_14630ad30 *)sub_144f97130(32);
        if (v494 != NULL) {
            v494->vt = ((struct class_14630ad30_vtbl *)((void *)&g_14630ad30));
            v494->f0x8_64 = 0;
            v494->f0x10_32 = 0;
            sub_1405d1570(((char *)((void *)v494)) + 24);
        }
        v491->f0x0_64 = (uint64_t)v494;
        v491->f0x8_64 = (uint64_t)&g_1462fa64b;
        v491->f0x10_64 = (uint64_t)&g_1478b41d8;
        v495 = strlen(&g_1478b32b6);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v491)) + 24)), &g_1478b32b6, (uint32_t)v495);
        v491->f0x28_32 = 1;
        v491->f0x2c_16 = 256;
        v492 = self->f0x10_16;
        v488 = self->f0x12_16;
    }
    v496 = (void *)self->f0x8_64;
    if ((uint16_t)v492 != v488) {
        v497 = v496;
        v498 = v488;
    } else {
        v499 = v488;
        v498 = v499 + 16;
        v497 = (void *)sub_144d9c140(8, (v499 << 3) + 128);
        memcpy(v497, v496, (uint32_t)v488 << 3);
        if (v496 != NULL) {
            sub_144d9c130(((uint64_t)(v496)));
        }
        self->f0x12_16 = v498;
        self->f0x8_64 = (uint64_t)v497;
        v492 = self->f0x10_16;
    }
    v500 = v492 + 1;
    self->f0x10_16 = v500;
    *(ptr_u *)(((char *)(v497)) + ((uint64_t)(uint16_t)v492 << 3)) = v491;
    v501 = (struct s_1428a13e0_83 *)sub_144f97130(48);
    if (v501 == NULL) {
        v502 = v500;
    } else {
        if (*(uint8_t *)g_1478b32db == 0) {
            *(uint8_t *)g_1478b32db = 1;
            v503 = 0xfffffffffffffff2;
            do {
                *(uint8_t *)(g_1478b32ea + v503) = (uint8_t)(v503 + 123) ^ *(uint8_t *)(g_1478b32db + v503);
                v503 = v503 + 1;
            } while (v503 != 0);
        }
        v504 = (struct class_14630ad80 *)sub_144f97130(32);
        if (v504 != NULL) {
            v504->vt = ((struct class_14630ad80_vtbl *)((void *)&g_14630ad80));
            v504->f0x8_64 = 0;
            v504->f0x10_32 = 0;
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)v504)) + 24)));
        }
        v501->f0x0_64 = (uint64_t)v504;
        v501->f0x8_64 = (uint64_t)&g_1462fa64b;
        v501->f0x10_64 = (uint64_t)&g_1478b4200;
        v505 = strlen(&g_1478b32dc);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v501)) + 24)), &g_1478b32dc, (uint32_t)v505);
        v501->f0x28_32 = 1;
        v501->f0x2c_16 = 256;
        v502 = self->f0x10_16;
        v498 = self->f0x12_16;
    }
    v506 = (void *)self->f0x8_64;
    if ((uint16_t)v502 != v498) {
        v507 = v506;
        v508 = v498;
    } else {
        v509 = v498;
        v508 = v509 + 16;
        v507 = (void *)sub_144d9c140(8, (v509 << 3) + 128);
        memcpy(v507, v506, (uint32_t)v498 << 3);
        if (v506 != NULL) {
            sub_144d9c130(((uint64_t)(v506)));
        }
        self->f0x12_16 = v508;
        self->f0x8_64 = (uint64_t)v507;
        v502 = self->f0x10_16;
    }
    v510 = v502 + 1;
    self->f0x10_16 = v510;
    *(ptr_u *)(((char *)(v507)) + ((uint64_t)(uint16_t)v502 << 3)) = v501;
    v511 = (struct s_1428a13e0_84 *)sub_144f97130(48);
    if (v511 == NULL) {
        v512 = v510;
    } else {
        if (*(uint8_t *)g_1478b32fc == 0) {
            *(uint8_t *)g_1478b32fc = 1;
            v513 = 0xffffffffffffffee;
            do {
                *(uint8_t *)(g_1478b330f + v513) = (uint8_t)(v513 + 78) ^ *(uint8_t *)(g_1478b32fc + v513);
                v513 = v513 + 1;
            } while (v513 != 0);
        }
        v514 = (struct class_14630add0 *)sub_144f97130(96);
        if (v514 != NULL) {
            v514->vt = ((struct class_14630add0_vtbl *)((void *)&g_14630add0));
            sub_1407cc710(((char *)((void *)v514)) + 8);
            v514->f0x10_64 = 0;
            v514->f0x18_32 = 0;
            v514->f0x20_64 = 0;
            v514->f0x28_32 = 0;
            v514->f0x30_64 = 0;
            v514->f0x38_32 = 0;
            v514->f0x40_64 = 0;
            v514->f0x48_32 = 0;
            v514->f0x50_64 = 0;
            v514->f0x58_32 = 0;
        }
        v511->f0x0_64 = (uint64_t)v514;
        v511->f0x8_64 = (uint64_t)&g_1462fa64b;
        v511->f0x10_64 = (uint64_t)&g_1478b4228;
        v515 = strlen(&g_1478b32fd);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v511)) + 24)), &g_1478b32fd, (uint32_t)v515);
        v511->f0x28_32 = 1;
        v511->f0x2c_16 = 256;
        v512 = self->f0x10_16;
        v508 = self->f0x12_16;
    }
    v516 = (void *)self->f0x8_64;
    if ((uint16_t)v512 != v508) {
        v517 = v516;
        v518 = v508;
    } else {
        v519 = v508;
        v518 = v519 + 16;
        v517 = (void *)sub_144d9c140(8, (v519 << 3) + 128);
        memcpy(v517, v516, (uint32_t)v508 << 3);
        if (v516 != NULL) {
            sub_144d9c130(((uint64_t)(v516)));
        }
        self->f0x12_16 = v518;
        self->f0x8_64 = (uint64_t)v517;
        v512 = self->f0x10_16;
    }
    v520 = v512 + 1;
    self->f0x10_16 = v520;
    *(ptr_u *)(((char *)(v517)) + ((uint64_t)(uint16_t)v512 << 3)) = v511;
    v521 = (struct s_1428a13e0_85 *)sub_144f97130(48);
    if (v521 == NULL) {
        v522 = v520;
    } else {
        if (*(uint8_t *)g_1478b3321 == 0) {
            *(uint8_t *)g_1478b3321 = 1;
            v523 = 0xffffffffffffffee;
            do {
                *(uint8_t *)(g_1478b3334 + v523) = (uint8_t)(v523 - 119) ^ *(uint8_t *)(g_1478b3321 + v523);
                v523 = v523 + 1;
            } while (v523 != 0);
        }
        v524 = (struct class_14630ae20 *)sub_144f97130(48);
        if (v524 != NULL) {
            v524->vt = ((struct class_14630ae20_vtbl *)((void *)&g_14630ae20));
            sub_1405d1570(((char *)((void *)v524)) + 8);
            v524->f0x10_64 = 0;
            v524->f0x18_32 = 0;
            v524->f0x20_64 = 0;
            v524->f0x28_32 = 0;
        }
        v521->f0x0_64 = (uint64_t)v524;
        v521->f0x8_64 = (uint64_t)&g_1462fa64b;
        v521->f0x10_64 = (uint64_t)&g_1478b4250;
        v525 = strlen(&g_1478b3322);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v521)) + 24)), &g_1478b3322, (uint32_t)v525);
        v521->f0x28_32 = 1;
        v521->f0x2c_16 = 256;
        v522 = self->f0x10_16;
        v518 = self->f0x12_16;
    }
    v526 = (void *)self->f0x8_64;
    if ((uint16_t)v522 != v518) {
        v527 = v526;
        v528 = v518;
    } else {
        v529 = v518;
        v528 = v529 + 16;
        v527 = (void *)sub_144d9c140(8, (v529 << 3) + 128);
        memcpy(v527, v526, (uint32_t)v518 << 3);
        if (v526 != NULL) {
            sub_144d9c130(((uint64_t)(v526)));
        }
        self->f0x12_16 = v528;
        self->f0x8_64 = (uint64_t)v527;
        v522 = self->f0x10_16;
    }
    v530 = v522 + 1;
    self->f0x10_16 = v530;
    *(ptr_u *)(((char *)(v527)) + ((uint64_t)(uint16_t)v522 << 3)) = v521;
    v531 = (struct s_1428a13e0_86 *)sub_144f97130(48);
    if (v531 == NULL) {
        v532 = v530;
    } else {
        if (*(uint8_t *)g_1478b3349 == 0) {
            *(uint8_t *)g_1478b3349 = 1;
            v533 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(g_1478b335f + v533) = (uint8_t)(v533 + 68) ^ *(uint8_t *)(g_1478b3349 + v533);
                v533 = v533 + 1;
            } while (v533 != 0);
        }
        v534 = (struct class_14630ae70 *)sub_144f97130(136);
        if (v534 != NULL) {
            v534->vt = ((struct class_14630ae70_vtbl *)((void *)&g_14630ae70));
            v534->f0x8_64 = 0;
            v534->f0x10_32 = 0;
            v534->f0x18_64 = 0;
            v534->f0x20_32 = 0;
            v534->f0x28_64 = 0;
            v534->f0x30_32 = 0;
            v534->f0x38_64 = 0;
            v534->f0x40_32 = 0;
            v534->f0x48_64 = 0;
            v534->f0x50_32 = 0;
            v534->f0x58_64 = 0;
            v534->f0x60_32 = 0;
            v534->f0x68_64 = 0;
            v534->f0x70_32 = 0;
            v534->f0x78_64 = 0;
            v534->f0x80_32 = 0;
        }
        v531->f0x0_64 = (uint64_t)v534;
        v531->f0x8_64 = (uint64_t)&g_1462fa64b;
        v531->f0x10_64 = (uint64_t)&g_1478b4278;
        v535 = strlen(&g_1478b334a);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v531)) + 24)), &g_1478b334a, (uint32_t)v535);
        v531->f0x28_32 = 1;
        v531->f0x2c_16 = 256;
        v532 = self->f0x10_16;
        v528 = self->f0x12_16;
    }
    v536 = (void *)self->f0x8_64;
    if ((uint16_t)v532 != v528) {
        v537 = v536;
        v538 = v528;
    } else {
        v539 = v528;
        v538 = v539 + 16;
        v537 = (void *)sub_144d9c140(8, (v539 << 3) + 128);
        memcpy(v537, v536, (uint32_t)v528 << 3);
        if (v536 != NULL) {
            sub_144d9c130(((uint64_t)(v536)));
        }
        self->f0x12_16 = v538;
        self->f0x8_64 = (uint64_t)v537;
        v532 = self->f0x10_16;
    }
    v540 = v532 + 1;
    self->f0x10_16 = v540;
    *(ptr_u *)(((char *)(v537)) + ((uint64_t)(uint16_t)v532 << 3)) = v531;
    v541 = (struct s_1428a13e0_87 *)sub_144f97130(48);
    if (v541 == NULL) {
        v542 = v540;
    } else {
        if (*(uint8_t *)g_1478b3372 == 0) {
            *(uint8_t *)g_1478b3372 = 1;
            v543 = 0xffffffffffffffed;
            do {
                *(uint8_t *)(g_1478b3386 + v543) = (uint8_t)(v543 + 4) ^ *(uint8_t *)(g_1478b3372 + v543);
                v543 = v543 + 1;
            } while (v543 != 0);
        }
        v544 = (struct class_14630aec0 *)sub_144f97130(40);
        if (v544 != NULL) {
            v544->vt = ((struct class_14630aec0_vtbl *)((void *)&g_14630aec0));
            v544->f0x8_64 = 0;
            v544->f0x10_32 = 0;
            v544->f0x18_64 = 0;
            v544->f0x20_32 = 0;
        }
        v541->f0x0_64 = (uint64_t)v544;
        v541->f0x8_64 = (uint64_t)&g_1462fa64b;
        v541->f0x10_64 = (uint64_t)&g_1478b42a0;
        v545 = strlen(&g_1478b3373);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v541)) + 24)), &g_1478b3373, (uint32_t)v545);
        v541->f0x28_32 = 1;
        v541->f0x2c_16 = 256;
        v542 = self->f0x10_16;
        v538 = self->f0x12_16;
    }
    v546 = (void *)self->f0x8_64;
    if ((uint16_t)v542 != v538) {
        v547 = v546;
        v548 = v538;
    } else {
        v549 = v538;
        v548 = v549 + 16;
        v547 = (void *)sub_144d9c140(8, (v549 << 3) + 128);
        memcpy(v547, v546, (uint32_t)v538 << 3);
        if (v546 != NULL) {
            sub_144d9c130(((uint64_t)(v546)));
        }
        self->f0x12_16 = v548;
        self->f0x8_64 = (uint64_t)v547;
        v542 = self->f0x10_16;
    }
    v550 = v542 + 1;
    self->f0x10_16 = v550;
    *(ptr_u *)(((char *)(v547)) + ((uint64_t)(uint16_t)v542 << 3)) = v541;
    v551 = (struct s_1428a13e0_88 *)sub_144f97130(48);
    if (v551 == NULL) {
        v552 = v550;
    } else {
        if (*(uint8_t *)g_1478b33a4 == 0) {
            *(uint8_t *)g_1478b33a4 = 1;
            v553 = 0xffffffffffffffe2;
            do {
                *(uint8_t *)(g_1478b33c3 + v553) = (uint8_t)(v553 - 79) ^ *(uint8_t *)(g_1478b33a4 + v553);
                v553 = v553 + 1;
            } while (v553 != 0);
        }
        v554 = (struct class_14630af10 *)sub_144f97130(24);
        if (v554 != NULL) {
            v554->vt = ((struct class_14630af10_vtbl *)((void *)&g_14630af10));
            v554->f0x8_64 = 0;
            v554->f0x10_32 = 0;
        }
        v551->f0x0_64 = (uint64_t)v554;
        v551->f0x8_64 = (uint64_t)&g_1462fa64b;
        v551->f0x10_64 = (uint64_t)&g_1478b42c8;
        v555 = strlen(&g_1478b33a5);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v551)) + 24)), &g_1478b33a5, (uint32_t)v555);
        v551->f0x28_32 = 1;
        v551->f0x2c_16 = 256;
        v552 = self->f0x10_16;
        v548 = self->f0x12_16;
    }
    v556 = (void *)self->f0x8_64;
    if ((uint16_t)v552 != v548) {
        v557 = v556;
        v558 = v548;
    } else {
        v559 = v548;
        v558 = v559 + 16;
        v557 = (void *)sub_144d9c140(8, (v559 << 3) + 128);
        memcpy(v557, v556, (uint32_t)v548 << 3);
        if (v556 != NULL) {
            sub_144d9c130(((uint64_t)(v556)));
        }
        self->f0x12_16 = v558;
        self->f0x8_64 = (uint64_t)v557;
        v552 = self->f0x10_16;
    }
    v560 = v552 + 1;
    self->f0x10_16 = v560;
    *(ptr_u *)(((char *)(v557)) + ((uint64_t)(uint16_t)v552 << 3)) = v551;
    v561 = (struct s_1428a13e0_89 *)sub_144f97130(48);
    if (v561 == NULL) {
        v562 = v560;
    } else {
        if (*(uint8_t *)g_1478b33db == 0) {
            *(uint8_t *)g_1478b33db = 1;
            v563 = 0xffffffffffffffe8;
            do {
                *(uint8_t *)(g_1478b33f4 + v563) = (uint8_t)(v563 - 76) ^ *(uint8_t *)(g_1478b33db + v563);
                v563 = v563 + 1;
            } while (v563 != 0);
        }
        v564 = (struct class_14630af60 *)sub_144f97130(216);
        if (v564 != NULL) {
            v564->vt = ((struct class_14630af60_vtbl *)((void *)&g_14630af60));
            v564->f0x8_64 = 0;
            v564->f0x10_32 = 0;
            v564->f0x18_64 = 0;
            v564->f0x20_32 = 0;
            v564->f0x28_64 = 0;
            v564->f0x30_32 = 0;
            v564->f0x38_64 = 0;
            v564->f0x40_32 = 0;
            v564->f0x48_64 = 0;
            v564->f0x50_32 = 0;
            v564->f0x58_64 = 0;
            v564->f0x60_32 = 0;
            v564->f0x68_64 = 0;
            v564->f0x70_32 = 0;
            v564->f0x78_64 = 0;
            v564->f0x80_32 = 0;
            v564->f0x88_64 = 0;
            v564->f0x90_32 = 0;
            v564->f0x98_64 = 0;
            v564->f0xa0_32 = 0;
            v564->f0xa8_64 = 0;
            v564->f0xb0_32 = 0;
            v564->f0xb8_64 = 0;
            v564->f0xc0_32 = 0;
            v564->f0xc8_64 = 0;
            v564->f0xd0_32 = 0;
        }
        v561->f0x0_64 = (uint64_t)v564;
        v561->f0x8_64 = (uint64_t)&g_1462fa64b;
        v561->f0x10_64 = (uint64_t)&g_1478b42f0;
        v565 = strlen(&g_1478b33dc);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v561)) + 24)), &g_1478b33dc, (uint32_t)v565);
        v561->f0x28_32 = 1;
        v561->f0x2c_16 = 256;
        v562 = self->f0x10_16;
        v558 = self->f0x12_16;
    }
    v566 = (void *)self->f0x8_64;
    if ((uint16_t)v562 != v558) {
        v567 = v566;
        v568 = v558;
    } else {
        v569 = v558;
        v568 = v569 + 16;
        v567 = (void *)sub_144d9c140(8, (v569 << 3) + 128);
        memcpy(v567, v566, (uint32_t)v558 << 3);
        if (v566 != NULL) {
            sub_144d9c130(((uint64_t)(v566)));
        }
        self->f0x12_16 = v568;
        self->f0x8_64 = (uint64_t)v567;
        v562 = self->f0x10_16;
    }
    v570 = v562 + 1;
    self->f0x10_16 = v570;
    *(ptr_u *)(((char *)(v567)) + ((uint64_t)(uint16_t)v562 << 3)) = v561;
    v571 = (struct s_1428a13e0_90 *)sub_144f97130(48);
    if (v571 == NULL) {
        v572 = v570;
    } else {
        if (*(uint8_t *)g_1478b340a == 0) {
            *(uint8_t *)g_1478b340a = 1;
            v573 = 0xffffffffffffffea;
            do {
                *(uint8_t *)(g_1478b3421 + v573) = (uint8_t)(v573 + 36) ^ *(uint8_t *)(g_1478b340a + v573);
                v573 = v573 + 1;
            } while (v573 != 0);
        }
        v574 = (struct class_14630afb0 *)sub_144f97130(40);
        if (v574 != NULL) {
            v574->vt = ((struct class_14630afb0_vtbl *)((void *)&g_14630afb0));
            v574->f0x8_64 = 0;
            v574->f0x10_32 = 0;
            v574->f0x18_64 = 0;
            v574->f0x20_32 = 0;
        }
        v571->f0x0_64 = (uint64_t)v574;
        v571->f0x8_64 = (uint64_t)&g_1462fa64b;
        v571->f0x10_64 = (uint64_t)&g_1478b4318;
        v575 = strlen(&g_1478b340b);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v571)) + 24)), &g_1478b340b, (uint32_t)v575);
        v571->f0x28_32 = 1;
        v571->f0x2c_16 = 256;
        v572 = self->f0x10_16;
        v568 = self->f0x12_16;
    }
    v576 = (void *)self->f0x8_64;
    if ((uint16_t)v572 != v568) {
        v577 = v576;
        v578 = v568;
    } else {
        v579 = v568;
        v578 = v579 + 16;
        v577 = (void *)sub_144d9c140(8, (v579 << 3) + 128);
        memcpy(v577, v576, (uint32_t)v568 << 3);
        if (v576 != NULL) {
            sub_144d9c130(((uint64_t)(v576)));
        }
        self->f0x12_16 = v578;
        self->f0x8_64 = (uint64_t)v577;
        v572 = self->f0x10_16;
    }
    v580 = v572 + 1;
    self->f0x10_16 = v580;
    *(ptr_u *)(((char *)(v577)) + ((uint64_t)(uint16_t)v572 << 3)) = v571;
    v581 = (struct s_1428a13e0_91 *)sub_144f97130(48);
    if (v581 == NULL) {
        v582 = v580;
    } else {
        if (*(uint8_t *)g_1478b342d == 0) {
            *(uint8_t *)g_1478b342d = 1;
            v583 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b343a + v583) = (uint8_t)(v583 + 100) ^ *(uint8_t *)(g_1478b342d + v583);
                v583 = v583 + 1;
            } while (v583 != 0);
        }
        v584 = (struct class_14630b000 *)sub_144f97130(96);
        if (v584 != NULL) {
            v584->vt = ((struct class_14630b000_vtbl *)((void *)&g_14630b000));
            v584->f0x8_64 = 0;
            v584->f0x10_32 = 0;
            sub_14068df40(((char *)((void *)v584)) + 24);
            v584->f0x20_64 = 0;
            v584->f0x28_32 = 0;
            v584->f0x30_64 = 0;
            v584->f0x38_32 = 0;
            v584->f0x40_64 = 0;
            v584->f0x48_32 = 0;
            v584->f0x50_64 = 0;
            v584->f0x58_32 = 0;
        }
        v581->f0x0_64 = (uint64_t)v584;
        v581->f0x8_64 = (uint64_t)&g_1462fa64b;
        v581->f0x10_64 = (uint64_t)&g_1478b4340;
        v585 = strlen(&g_1478b342e);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v581)) + 24)), &g_1478b342e, (uint32_t)v585);
        v581->f0x28_32 = 1;
        v581->f0x2c_16 = 256;
        v582 = self->f0x10_16;
        v578 = self->f0x12_16;
    }
    v586 = (void *)self->f0x8_64;
    if ((uint16_t)v582 != v578) {
        v587 = v586;
        v588 = v578;
    } else {
        v589 = v578;
        v588 = v589 + 16;
        v587 = (void *)sub_144d9c140(8, (v589 << 3) + 128);
        memcpy(v587, v586, (uint32_t)v578 << 3);
        if (v586 != NULL) {
            sub_144d9c130(((uint64_t)(v586)));
        }
        self->f0x12_16 = v588;
        self->f0x8_64 = (uint64_t)v587;
        v582 = self->f0x10_16;
    }
    v590 = v582 + 1;
    self->f0x10_16 = v590;
    *(ptr_u *)(((char *)(v587)) + ((uint64_t)(uint16_t)v582 << 3)) = v581;
    v591 = (struct s_1428a13e0_92 *)sub_144f97130(48);
    if (v591 == NULL) {
        v592 = v590;
    } else {
        if (*(uint8_t *)g_1478b344b == 0) {
            *(uint8_t *)g_1478b344b = 1;
            v593 = 0xffffffffffffffef;
            do {
                *(uint8_t *)(g_1478b345d + v593) = (uint8_t)(v593 + 98) ^ *(uint8_t *)(g_1478b344b + v593);
                v593 = v593 + 1;
            } while (v593 != 0);
        }
        v594 = (struct class_14630b050 *)sub_144f97130(72);
        if (v594 != NULL) {
            v594->vt = ((struct class_14630b050_vtbl *)((void *)&g_14630b050));
            v594->f0x8_64 = 0;
            v594->f0x10_32 = 0;
            v594->f0x18_64 = 0;
            v594->f0x20_32 = 0;
            v594->f0x28_64 = 0;
            v594->f0x30_32 = 0;
            v594->f0x38_64 = 0;
            v594->f0x40_32 = 0;
        }
        v591->f0x0_64 = (uint64_t)v594;
        v591->f0x8_64 = (uint64_t)&g_1462fa64b;
        v591->f0x10_64 = (uint64_t)&g_1478b4368;
        v595 = strlen(&g_1478b344c);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v591)) + 24)), &g_1478b344c, (uint32_t)v595);
        v591->f0x28_32 = 1;
        v591->f0x2c_16 = 256;
        v592 = self->f0x10_16;
        v588 = self->f0x12_16;
    }
    v596 = (void *)self->f0x8_64;
    if ((uint16_t)v592 != v588) {
        v597 = v596;
        v598 = v588;
    } else {
        v599 = v588;
        v598 = v599 + 16;
        v597 = (void *)sub_144d9c140(8, (v599 << 3) + 128);
        memcpy(v597, v596, (uint32_t)v588 << 3);
        if (v596 != NULL) {
            sub_144d9c130(((uint64_t)(v596)));
        }
        self->f0x12_16 = v598;
        self->f0x8_64 = (uint64_t)v597;
        v592 = self->f0x10_16;
    }
    v600 = v592 + 1;
    self->f0x10_16 = v600;
    *(ptr_u *)(((char *)(v597)) + ((uint64_t)(uint16_t)v592 << 3)) = v591;
    v601 = (struct s_1428a13e0_93 *)sub_144f97130(48);
    if (v601 == NULL) {
        v602 = v600;
    } else {
        if (*(uint8_t *)g_1478b3469 == 0) {
            *(uint8_t *)g_1478b3469 = 1;
            v603 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b3476 + v603) = (uint8_t)(v603 + 109) ^ *(uint8_t *)(g_1478b3469 + v603);
                v603 = v603 + 1;
            } while (v603 != 0);
        }
        v604 = (struct class_14630b0a0 *)sub_144f97130(72);
        if (v604 != NULL) {
            v604->vt = ((struct class_14630b0a0_vtbl *)((void *)&g_14630b0a0));
            v604->f0x8_64 = 0;
            v604->f0x10_32 = 0;
            v604->f0x18_64 = 0;
            v604->f0x20_32 = 0;
            v604->f0x28_64 = 0;
            v604->f0x30_32 = 0;
            v604->f0x38_64 = 0;
            v604->f0x40_32 = 0;
        }
        v601->f0x0_64 = (uint64_t)v604;
        v601->f0x8_64 = (uint64_t)&g_1462fa64b;
        v601->f0x10_64 = (uint64_t)&g_1478b4390;
        v605 = strlen(&g_1478b346a);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v601)) + 24)), &g_1478b346a, (uint32_t)v605);
        v601->f0x28_32 = 1;
        v601->f0x2c_16 = 256;
        v602 = self->f0x10_16;
        v598 = self->f0x12_16;
    }
    v606 = (void *)self->f0x8_64;
    if ((uint16_t)v602 != v598) {
        v607 = v606;
        v608 = v598;
    } else {
        v609 = v598;
        v608 = v609 + 16;
        v607 = (void *)sub_144d9c140(8, (v609 << 3) + 128);
        memcpy(v607, v606, (uint32_t)v598 << 3);
        if (v606 != NULL) {
            sub_144d9c130(((uint64_t)(v606)));
        }
        self->f0x12_16 = v608;
        self->f0x8_64 = (uint64_t)v607;
        v602 = self->f0x10_16;
    }
    v610 = v602 + 1;
    self->f0x10_16 = v610;
    *(ptr_u *)(((char *)(v607)) + ((uint64_t)(uint16_t)v602 << 3)) = v601;
    v611 = (struct s_1428a13e0_94 *)sub_144f97130(48);
    if (v611 == NULL) {
        v612 = v610;
    } else {
        if (*(uint8_t *)g_1478b3484 == 0) {
            *(uint8_t *)g_1478b3484 = 1;
            v613 = 0xfffffffffffffff2;
            do {
                *(uint8_t *)(g_1478b3493 + v613) = (uint8_t)(v613 + 11) ^ *(uint8_t *)(g_1478b3484 + v613);
                v613 = v613 + 1;
            } while (v613 != 0);
        }
        v614 = (struct class_14630b0f0 *)sub_144f97130(40);
        if (v614 != NULL) {
            v614->vt = ((struct class_14630b0f0_vtbl *)((void *)&g_14630b0f0));
            v614->f0x8_64 = 0;
            v614->f0x10_32 = 0;
            v614->f0x18_64 = 0;
            v614->f0x20_32 = 0;
        }
        v611->f0x0_64 = (uint64_t)v614;
        v611->f0x8_64 = (uint64_t)&g_1462fa64b;
        v611->f0x10_64 = (uint64_t)&g_1478b43b8;
        v615 = strlen(&g_1478b3485);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v611)) + 24)), &g_1478b3485, (uint32_t)v615);
        v611->f0x28_32 = 1;
        v611->f0x2c_16 = 256;
        v612 = self->f0x10_16;
        v608 = self->f0x12_16;
    }
    v616 = (void *)self->f0x8_64;
    if ((uint16_t)v612 != v608) {
        v617 = v616;
        v618 = v608;
    } else {
        v619 = v608;
        v618 = v619 + 16;
        v617 = (void *)sub_144d9c140(8, (v619 << 3) + 128);
        memcpy(v617, v616, (uint32_t)v608 << 3);
        if (v616 != NULL) {
            sub_144d9c130(((uint64_t)(v616)));
        }
        self->f0x12_16 = v618;
        self->f0x8_64 = (uint64_t)v617;
        v612 = self->f0x10_16;
    }
    v620 = v612 + 1;
    self->f0x10_16 = v620;
    *(ptr_u *)(((char *)(v617)) + ((uint64_t)(uint16_t)v612 << 3)) = v611;
    v621 = (struct s_1428a13e0_95 *)sub_144f97130(48);
    if (v621 == NULL) {
        v622 = v620;
    } else {
        if (*(uint8_t *)g_1478b34ab == 0) {
            *(uint8_t *)g_1478b34ab = 1;
            v623 = 0xffffffffffffffe8;
            do {
                *(uint8_t *)(g_1478b34c4 + v623) = (uint8_t)(v623 + 80) ^ *(uint8_t *)(g_1478b34ab + v623);
                v623 = v623 + 1;
            } while (v623 != 0);
        }
        v624 = (struct class_14630b140 *)sub_144f97130(296);
        if (v624 != NULL) {
            v624->vt = ((struct class_14630b140_vtbl *)((void *)&g_14630b140));
            sub_1429b5df0(((char *)((void *)v624)) + 8);
            v624->f0x48_64 = 0;
            v624->f0x50_32 = 0;
            v624->f0x58_64 = 0;
            v624->f0x60_32 = 0;
            v624->f0x68_64 = 0;
            v624->f0x70_32 = 0;
            v624->f0x78_64 = 0;
            v624->f0x80_32 = 0;
            v624->f0x88_64 = 0;
            v624->f0x90_32 = 0;
            sub_1429b5df0(((char *)((void *)v624)) + 152);
            v624->f0xd8_64 = 0;
            v624->f0xe0_32 = 0;
            v624->f0xe8_64 = 0;
            v624->f0xf0_32 = 0;
            v624->f0xf8_64 = 0;
            v624->f0x100_32 = 0;
            v624->f0x108_64 = 0;
            v624->f0x110_32 = 0;
            v624->f0x118_64 = 0;
            v624->f0x120_32 = 0;
        }
        v621->f0x0_64 = (uint64_t)v624;
        v621->f0x8_64 = (uint64_t)&g_1462fa64b;
        v621->f0x10_64 = (uint64_t)&g_1478b43e0;
        v625 = strlen(&g_1478b34ac);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v621)) + 24)), &g_1478b34ac, (uint32_t)v625);
        v621->f0x28_32 = 1;
        v621->f0x2c_16 = 256;
        v622 = self->f0x10_16;
        v618 = self->f0x12_16;
    }
    v626 = (void *)self->f0x8_64;
    if ((uint16_t)v622 != v618) {
        v627 = v626;
        v628 = v618;
    } else {
        v629 = v618;
        v628 = v629 + 16;
        v627 = (void *)sub_144d9c140(8, (v629 << 3) + 128);
        memcpy(v627, v626, (uint32_t)v618 << 3);
        if (v626 != NULL) {
            sub_144d9c130(((uint64_t)(v626)));
        }
        self->f0x12_16 = v628;
        self->f0x8_64 = (uint64_t)v627;
        v622 = self->f0x10_16;
    }
    v630 = v622 + 1;
    self->f0x10_16 = v630;
    *(ptr_u *)(((char *)(v627)) + ((uint64_t)(uint16_t)v622 << 3)) = v621;
    v631 = (struct s_1428a13e0_96 *)sub_144f97130(48);
    if (v631 == NULL) {
        v632 = v630;
    } else {
        if (*(uint8_t *)g_1478b34da == 0) {
            *(uint8_t *)g_1478b34da = 1;
            v633 = 0xffffffffffffffea;
            do {
                *(uint8_t *)(g_1478b34f1 + v633) = (uint8_t)(v633 - 92) ^ *(uint8_t *)(g_1478b34da + v633);
                v633 = v633 + 1;
            } while (v633 != 0);
        }
        v634 = (struct class_14630b190 *)sub_144f97130(96);
        if (v634 != NULL) {
            v634->vt = ((struct class_14630b190_vtbl *)((void *)&g_14630b190));
            v634->f0x8_64 = 0;
            v634->f0x10_32 = 0;
            v634->f0x18_64 = 0;
            v634->f0x20_32 = 0;
            v634->f0x28_64 = 0;
            v634->f0x30_32 = 0;
            v634->f0x38_64 = 0;
            v634->f0x40_32 = 0;
            v634->f0x48_64 = 0;
            v634->f0x50_32 = 0;
            sub_1407cc710(((char *)((void *)v634)) + 88);
        }
        v631->f0x0_64 = (uint64_t)v634;
        v631->f0x8_64 = (uint64_t)&g_1462fa64b;
        v631->f0x10_64 = (uint64_t)&g_1478b4408;
        v635 = strlen(&g_1478b34db);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v631)) + 24)), &g_1478b34db, (uint32_t)v635);
        v631->f0x28_32 = 1;
        v631->f0x2c_16 = 256;
        v632 = self->f0x10_16;
        v628 = self->f0x12_16;
    }
    v636 = (void *)self->f0x8_64;
    if ((uint16_t)v632 != v628) {
        v637 = v636;
        v638 = v628;
    } else {
        v639 = v628;
        v638 = v639 + 16;
        v637 = (void *)sub_144d9c140(8, (v639 << 3) + 128);
        memcpy(v637, v636, (uint32_t)v628 << 3);
        if (v636 != NULL) {
            sub_144d9c130(((uint64_t)(v636)));
        }
        self->f0x12_16 = v638;
        self->f0x8_64 = (uint64_t)v637;
        v632 = self->f0x10_16;
    }
    v640 = v632 + 1;
    self->f0x10_16 = v640;
    *(ptr_u *)(((char *)(v637)) + ((uint64_t)(uint16_t)v632 << 3)) = v631;
    v641 = (struct s_1428a13e0_97 *)sub_144f97130(48);
    if (v641 == NULL) {
        v642 = v640;
    } else {
        if (*(uint8_t *)g_1478b3503 == 0) {
            *(uint8_t *)g_1478b3503 = 1;
            v643 = 0xffffffffffffffee;
            do {
                *(uint8_t *)(g_1478b3516 + v643) = (uint8_t)(v643 + 83) ^ *(uint8_t *)(g_1478b3503 + v643);
                v643 = v643 + 1;
            } while (v643 != 0);
        }
        v644 = (struct class_14630b1e0 *)sub_144f97130(272);
        if (v644 != NULL) {
            v644->vt = ((struct class_14630b1e0_vtbl *)((void *)&g_14630b1e0));
            sub_1429b1540(((struct s_1429b1540_0 *)(((char *)((void *)v644)) + 16)));
            sub_140784570(((struct s_140784570_0 *)(((char *)((void *)v644)) + 160)));
            v644->f0xb8_64 = 0;
            v644->f0xc0_32 = 0;
            v644->f0xc8_64 = 0;
            v644->f0xd0_32 = 0;
            v644->f0xd8_64 = 0;
            v644->f0xe0_32 = 0;
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v644)) + 232)));
            v644->f0xf8_64 = 0;
            v644->f0x100_32 = 0;
        }
        v641->f0x0_64 = (uint64_t)v644;
        v641->f0x8_64 = (uint64_t)&g_1462fa64b;
        v641->f0x10_64 = (uint64_t)&g_1478b4430;
        v645 = strlen(&g_1478b3504);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v641)) + 24)), &g_1478b3504, (uint32_t)v645);
        v641->f0x28_32 = 1;
        v641->f0x2c_16 = 256;
        v642 = self->f0x10_16;
        v638 = self->f0x12_16;
    }
    v646 = (void *)self->f0x8_64;
    if ((uint16_t)v642 != v638) {
        v647 = v646;
        v648 = v638;
    } else {
        v649 = v638;
        v648 = v649 + 16;
        v647 = (void *)sub_144d9c140(8, (v649 << 3) + 128);
        memcpy(v647, v646, (uint32_t)v638 << 3);
        if (v646 != NULL) {
            sub_144d9c130(((uint64_t)(v646)));
        }
        self->f0x12_16 = v648;
        self->f0x8_64 = (uint64_t)v647;
        v642 = self->f0x10_16;
    }
    v650 = v642 + 1;
    self->f0x10_16 = v650;
    *(ptr_u *)(((char *)(v647)) + ((uint64_t)(uint16_t)v642 << 3)) = v641;
    v651 = (struct s_1428a13e0_98 *)sub_144f97130(48);
    if (v651 == NULL) {
        v652 = v650;
    } else {
        if (*(uint8_t *)g_1478b352e == 0) {
            *(uint8_t *)g_1478b352e = 1;
            v653 = 0xffffffffffffffe8;
            do {
                *(uint8_t *)(g_1478b3547 + v653) = (uint8_t)(v653 - 53) ^ *(uint8_t *)(g_1478b352e + v653);
                v653 = v653 + 1;
            } while (v653 != 0);
        }
        v654 = (struct class_14630b230 *)sub_144f97130(72);
        if (v654 != NULL) {
            v654->vt = ((struct class_14630b230_vtbl *)((void *)&g_14630b230));
            v654->f0x8_64 = 0;
            v654->f0x10_32 = 0;
            v654->f0x18_64 = 0;
            v654->f0x20_32 = 0;
            v654->f0x28_64 = 0;
            v654->f0x30_32 = 0;
            v654->f0x38_64 = 0;
            v654->f0x40_32 = 0;
        }
        v651->f0x0_64 = (uint64_t)v654;
        v651->f0x8_64 = (uint64_t)&g_1462fa64b;
        v651->f0x10_64 = (uint64_t)&g_1478b4458;
        v655 = strlen(&g_1478b352f);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v651)) + 24)), &g_1478b352f, (uint32_t)v655);
        v651->f0x28_32 = 1;
        v651->f0x2c_16 = 256;
        v652 = self->f0x10_16;
        v648 = self->f0x12_16;
    }
    v656 = (void *)self->f0x8_64;
    if ((uint16_t)v652 != v648) {
        v657 = v656;
        v658 = v648;
    } else {
        v659 = v648;
        v658 = v659 + 16;
        v657 = (void *)sub_144d9c140(8, (v659 << 3) + 128);
        memcpy(v657, v656, (uint32_t)v648 << 3);
        if (v656 != NULL) {
            sub_144d9c130(((uint64_t)(v656)));
        }
        self->f0x12_16 = v658;
        self->f0x8_64 = (uint64_t)v657;
        v652 = self->f0x10_16;
    }
    v660 = v652 + 1;
    self->f0x10_16 = v660;
    *(ptr_u *)(((char *)(v657)) + ((uint64_t)(uint16_t)v652 << 3)) = v651;
    v661 = (struct s_1428a13e0_99 *)sub_144f97130(48);
    if (v661 == NULL) {
        v662 = v660;
    } else {
        if (*(uint8_t *)g_1478b3560 == 0) {
            *(uint8_t *)g_1478b3560 = 1;
            v663 = 0xffffffffffffffe7;
            do {
                *(uint8_t *)(g_1478b357a + v663) = (uint8_t)(v663 + 65) ^ *(uint8_t *)(g_1478b3560 + v663);
                v663 = v663 + 1;
            } while (v663 != 0);
        }
        v664 = (struct class_14630b280 *)sub_144f97130(56);
        if (v664 != NULL) {
            v664->vt = ((struct class_14630b280_vtbl *)((void *)&g_14630b280));
            v664->f0x8_64 = 0;
            v664->f0x10_32 = 0;
            v664->f0x18_64 = 0;
            v664->f0x20_32 = 0;
            v664->f0x28_64 = 0;
            v664->f0x30_32 = 0;
        }
        v661->f0x0_64 = (uint64_t)v664;
        v661->f0x8_64 = (uint64_t)&g_1462fa64b;
        v661->f0x10_64 = (uint64_t)&g_1478b4480;
        v665 = strlen(&g_1478b3561);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v661)) + 24)), &g_1478b3561, (uint32_t)v665);
        v661->f0x28_32 = 1;
        v661->f0x2c_16 = 256;
        v662 = self->f0x10_16;
        v658 = self->f0x12_16;
    }
    v666 = (void *)self->f0x8_64;
    if ((uint16_t)v662 != v658) {
        v667 = v666;
        v668 = v658;
    } else {
        v669 = v658;
        v668 = v669 + 16;
        v667 = (void *)sub_144d9c140(8, (v669 << 3) + 128);
        memcpy(v667, v666, (uint32_t)v658 << 3);
        if (v666 != NULL) {
            sub_144d9c130(((uint64_t)(v666)));
        }
        self->f0x12_16 = v668;
        self->f0x8_64 = (uint64_t)v667;
        v662 = self->f0x10_16;
    }
    v670 = v662 + 1;
    self->f0x10_16 = v670;
    *(ptr_u *)(((char *)(v667)) + ((uint64_t)(uint16_t)v662 << 3)) = v661;
    v671 = (struct s_1428a13e0_100 *)sub_144f97130(48);
    if (v671 == NULL) {
        v672 = v670;
    } else {
        if (*(uint8_t *)g_1478b358a == 0) {
            *(uint8_t *)g_1478b358a = 1;
            v673 = 0xfffffffffffffff0;
            do {
                *(uint8_t *)(g_1478b359b + v673) = (uint8_t)(v673 - 38) ^ *(uint8_t *)(g_1478b358a + v673);
                v673 = v673 + 1;
            } while (v673 != 0);
        }
        v674 = (struct class_14630b2d0 *)sub_144f97130(56);
        if (v674 != NULL) {
            v674->vt = ((struct class_14630b2d0_vtbl *)((void *)&g_14630b2d0));
            v674->f0x8_64 = 0;
            v674->f0x10_32 = 0;
            v674->f0x18_64 = 0;
            v674->f0x20_32 = 0;
            v674->f0x28_64 = 0;
            v674->f0x30_32 = 0;
        }
        v671->f0x0_64 = (uint64_t)v674;
        v671->f0x8_64 = (uint64_t)&g_1462fa64b;
        v671->f0x10_64 = (uint64_t)&g_1478b44a8;
        v675 = strlen(&g_1478b358b);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v671)) + 24)), &g_1478b358b, (uint32_t)v675);
        v671->f0x28_32 = 1;
        v671->f0x2c_16 = 256;
        v672 = self->f0x10_16;
        v668 = self->f0x12_16;
    }
    v676 = (void *)self->f0x8_64;
    if ((uint16_t)v672 != v668) {
        v677 = v676;
        v678 = v668;
    } else {
        v679 = v668;
        v678 = v679 + 16;
        v677 = (void *)sub_144d9c140(8, (v679 << 3) + 128);
        memcpy(v677, v676, (uint32_t)v668 << 3);
        if (v676 != NULL) {
            sub_144d9c130(((uint64_t)(v676)));
        }
        self->f0x12_16 = v678;
        self->f0x8_64 = (uint64_t)v677;
        v672 = self->f0x10_16;
    }
    v680 = v672 + 1;
    self->f0x10_16 = v680;
    *(ptr_u *)(((char *)(v677)) + ((uint64_t)(uint16_t)v672 << 3)) = v671;
    v681 = (struct s_1428a13e0_101 *)sub_144f97130(48);
    if (v681 == NULL) {
        v682 = v680;
    } else {
        if (*(uint8_t *)g_1478b35b2 == 0) {
            *(uint8_t *)g_1478b35b2 = 1;
            v683 = 0xffffffffffffffe9;
            do {
                *(uint8_t *)(g_1478b35ca + v683) = (uint8_t)(v683 + 115) ^ *(uint8_t *)(g_1478b35b2 + v683);
                v683 = v683 + 1;
            } while (v683 != 0);
        }
        v684 = (struct class_14630b320 *)sub_144f97130(56);
        if (v684 != NULL) {
            v684->vt = ((struct class_14630b320_vtbl *)((void *)&g_14630b320));
            v684->f0x8_64 = 0;
            v684->f0x10_32 = 0;
            v684->f0x18_64 = 0;
            v684->f0x20_32 = 0;
            v684->f0x28_64 = 0;
            v684->f0x30_32 = 0;
        }
        v681->f0x0_64 = (uint64_t)v684;
        v681->f0x8_64 = (uint64_t)&g_1462fa64b;
        v681->f0x10_64 = (uint64_t)&g_1478b44d0;
        v685 = strlen(&g_1478b35b3);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v681)) + 24)), &g_1478b35b3, (uint32_t)v685);
        v681->f0x28_32 = 1;
        v681->f0x2c_16 = 256;
        v682 = self->f0x10_16;
        v678 = self->f0x12_16;
    }
    v686 = (void *)self->f0x8_64;
    if ((uint16_t)v682 != v678) {
        v687 = v686;
        v688 = v678;
    } else {
        v689 = v678;
        v688 = v689 + 16;
        v687 = (void *)sub_144d9c140(8, (v689 << 3) + 128);
        memcpy(v687, v686, (uint32_t)v678 << 3);
        if (v686 != NULL) {
            sub_144d9c130(((uint64_t)(v686)));
        }
        self->f0x12_16 = v688;
        self->f0x8_64 = (uint64_t)v687;
        v682 = self->f0x10_16;
    }
    v690 = v682 + 1;
    self->f0x10_16 = v690;
    *(ptr_u *)(((char *)(v687)) + ((uint64_t)(uint16_t)v682 << 3)) = v681;
    v691 = (struct s_1428a13e0_102 *)sub_144f97130(48);
    if (v691 == NULL) {
        v692 = v690;
    } else {
        if (*(uint8_t *)g_1478b35e3 == 0) {
            *(uint8_t *)g_1478b35e3 = 1;
            v693 = 0xffffffffffffffe7;
            do {
                *(uint8_t *)(g_1478b35fd + v693) = (uint8_t)(v693 - 1) ^ *(uint8_t *)(g_1478b35e3 + v693);
                v693 = v693 + 1;
            } while (v693 != 0);
        }
        v694 = (struct class_14630b370 *)sub_144f97130(64);
        if (v694 != NULL) {
            v694->vt = ((struct class_14630b370_vtbl *)((void *)&g_14630b370));
            v694->f0x8_64 = 0;
            v694->f0x10_32 = 0;
            v694->f0x18_64 = 0;
            v694->f0x20_32 = 0;
            v694->f0x28_64 = 0;
            v694->f0x30_32 = 0;
            sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)v694)) + 56)));
        }
        v691->f0x0_64 = (uint64_t)v694;
        v691->f0x8_64 = (uint64_t)&g_1462fa64b;
        v691->f0x10_64 = (uint64_t)&g_1478b44f8;
        v695 = strlen(&g_1478b35e4);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v691)) + 24)), &g_1478b35e4, (uint32_t)v695);
        v691->f0x28_32 = 1;
        v691->f0x2c_16 = 256;
        v692 = self->f0x10_16;
        v688 = self->f0x12_16;
    }
    v696 = (void *)self->f0x8_64;
    if ((uint16_t)v692 != v688) {
        v697 = v696;
        v698 = v688;
    } else {
        v699 = v688;
        v698 = v699 + 16;
        v697 = (void *)sub_144d9c140(8, (v699 << 3) + 128);
        memcpy(v697, v696, (uint32_t)v688 << 3);
        if (v696 != NULL) {
            sub_144d9c130(((uint64_t)(v696)));
        }
        self->f0x12_16 = v698;
        self->f0x8_64 = (uint64_t)v697;
        v692 = self->f0x10_16;
    }
    v700 = v692 + 1;
    self->f0x10_16 = v700;
    *(ptr_u *)(((char *)(v697)) + ((uint64_t)(uint16_t)v692 << 3)) = v691;
    v701 = (struct s_1428a13e0_103 *)sub_144f97130(48);
    if (v701 == NULL) {
        v702 = v700;
    } else {
        if (*(uint8_t *)g_1478b3609 == 0) {
            *(uint8_t *)g_1478b3609 = 1;
            v703 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(g_1478b3616 + v703) = (uint8_t)(v703 + 94) ^ *(uint8_t *)(g_1478b3609 + v703);
                v703 = v703 + 1;
            } while (v703 != 0);
        }
        v704 = (struct class_14630b3c0 *)sub_144f97130(56);
        if (v704 != NULL) {
            v704->vt = ((struct class_14630b3c0_vtbl *)((void *)&g_14630b3c0));
            v704->f0x8_64 = 0;
            v704->f0x10_32 = 0;
            v704->f0x18_64 = 0;
            v704->f0x20_32 = 0;
            v704->f0x28_64 = 0;
            v704->f0x30_32 = 0;
        }
        v701->f0x0_64 = (uint64_t)v704;
        v701->f0x8_64 = (uint64_t)&g_1462fa64b;
        v701->f0x10_64 = (uint64_t)&g_1478b4520;
        v705 = strlen(&g_1478b360a);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v701)) + 24)), &g_1478b360a, (uint32_t)v705);
        v701->f0x28_32 = 1;
        v701->f0x2c_16 = 256;
        v702 = self->f0x10_16;
        v698 = self->f0x12_16;
    }
    v706 = (void *)self->f0x8_64;
    if ((uint16_t)v702 != v698) {
        v707 = v706;
        v708 = v698;
    } else {
        v709 = v698;
        v708 = v709 + 16;
        v707 = (void *)sub_144d9c140(8, (v709 << 3) + 128);
        memcpy(v707, v706, (uint32_t)v698 << 3);
        if (v706 != NULL) {
            sub_144d9c130(((uint64_t)(v706)));
        }
        self->f0x12_16 = v708;
        self->f0x8_64 = (uint64_t)v707;
        v702 = self->f0x10_16;
    }
    v710 = v702 + 1;
    self->f0x10_16 = v710;
    *(ptr_u *)(((char *)(v707)) + ((uint64_t)(uint16_t)v702 << 3)) = v701;
    v711 = (struct s_1428a13e0_104 *)sub_144f97130(48);
    if (v711 == NULL) {
        v712 = v710;
    } else {
        if (*(uint8_t *)g_1478b3620 == 0) {
            *(uint8_t *)g_1478b3620 = 1;
            v713 = 0xfffffffffffffff6;
            do {
                *(uint8_t *)(g_1478b362b + v713) = (uint8_t)(v713 + 110) ^ *(uint8_t *)(g_1478b3620 + v713);
                v713 = v713 + 1;
            } while (v713 != 0);
        }
        v714 = (struct class_14630b410 *)sub_144f97130(40);
        if (v714 != NULL) {
            v714->vt = ((struct class_14630b410_vtbl *)((void *)&g_14630b410));
            v714->f0x8_64 = 0;
            v714->f0x10_32 = 0;
            v714->f0x18_64 = 0;
            v714->f0x20_32 = 0;
        }
        v711->f0x0_64 = (uint64_t)v714;
        v711->f0x8_64 = (uint64_t)&g_1462fa64b;
        v711->f0x10_64 = (uint64_t)&g_1478b4548;
        v715 = strlen(&g_1478b3621);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v711)) + 24)), &g_1478b3621, (uint32_t)v715);
        v711->f0x28_32 = 1;
        v711->f0x2c_16 = 256;
        v712 = self->f0x10_16;
        v708 = self->f0x12_16;
    }
    v716 = (void *)self->f0x8_64;
    if ((uint16_t)v712 != v708) {
        v717 = v716;
        v718 = v708;
    } else {
        v719 = v708;
        v718 = v719 + 16;
        v717 = (void *)sub_144d9c140(8, (v719 << 3) + 128);
        memcpy(v717, v716, (uint32_t)v708 << 3);
        if (v716 != NULL) {
            sub_144d9c130(((uint64_t)(v716)));
        }
        self->f0x12_16 = v718;
        self->f0x8_64 = (uint64_t)v717;
        v712 = self->f0x10_16;
    }
    v720 = v712 + 1;
    self->f0x10_16 = v720;
    *(ptr_u *)(((char *)(v717)) + ((uint64_t)(uint16_t)v712 << 3)) = v711;
    v721 = (struct s_1428a13e0_105 *)sub_144f97130(48);
    if (v721 == NULL) {
        v722 = v720;
    } else {
        if (*(uint8_t *)g_1478b363e == 0) {
            *(uint8_t *)g_1478b363e = 1;
            v723 = 0xffffffffffffffed;
            do {
                *(uint8_t *)(g_1478b3652 + v723) = (uint8_t)(v723 - 104) ^ *(uint8_t *)(g_1478b363e + v723);
                v723 = v723 + 1;
            } while (v723 != 0);
        }
        v724 = (struct class_14630b460 *)sub_144f97130(80);
        if (v724 != NULL) {
            v724->vt = ((struct class_14630b460_vtbl *)((void *)&g_14630b460));
            sub_1429a9920(((struct s_1429a9920_0 *)(((char *)((void *)v724)) + 16)));
            v724->f0x40_64 = 0;
            v724->f0x48_32 = 0;
        }
        v721->f0x0_64 = (uint64_t)v724;
        v721->f0x8_64 = (uint64_t)&g_1462fa64b;
        v721->f0x10_64 = (uint64_t)&g_1478b4570;
        v725 = strlen(&g_1478b363f);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v721)) + 24)), &g_1478b363f, (uint32_t)v725);
        v721->f0x28_32 = 1;
        v721->f0x2c_16 = 256;
        v722 = self->f0x10_16;
        v718 = self->f0x12_16;
    }
    v726 = (void *)self->f0x8_64;
    if ((uint16_t)v722 != v718) {
        v727 = v726;
        v728 = v718;
    } else {
        v729 = v718;
        v728 = v729 + 16;
        v727 = (void *)sub_144d9c140(8, (v729 << 3) + 128);
        memcpy(v727, v726, (uint32_t)v718 << 3);
        if (v726 != NULL) {
            sub_144d9c130(((uint64_t)(v726)));
        }
        self->f0x12_16 = v728;
        self->f0x8_64 = (uint64_t)v727;
        v722 = self->f0x10_16;
    }
    v730 = v722 + 1;
    self->f0x10_16 = v730;
    *(ptr_u *)(((char *)(v727)) + ((uint64_t)(uint16_t)v722 << 3)) = v721;
    v731 = (struct s_1428a13e0_106 *)sub_144f97130(48);
    if (v731 == NULL) {
        v732 = v730;
    } else {
        if (*(uint8_t *)g_1478b3670 == 0) {
            *(uint8_t *)g_1478b3670 = 1;
            v733 = 0xffffffffffffffe2;
            do {
                *(uint8_t *)(g_1478b368f + v733) = (uint8_t)(v733 + 47) ^ *(uint8_t *)(g_1478b3670 + v733);
                v733 = v733 + 1;
            } while (v733 != 0);
        }
        v734 = (struct class_14630b4b0 *)sub_144f97130(40);
        if (v734 != NULL) {
            v734->vt = ((struct class_14630b4b0_vtbl *)((void *)&g_14630b4b0));
            v734->f0x8_64 = 0;
            v734->f0x10_32 = 0;
            sub_1429a8b70(((struct s_1407c2e40_1 *)(((char *)((void *)v734)) + 24)));
        }
        v731->f0x0_64 = (uint64_t)v734;
        v731->f0x8_64 = (uint64_t)&g_1462fa64b;
        v731->f0x10_64 = (uint64_t)&g_1478b4598;
        v735 = strlen(&g_1478b3671);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v731)) + 24)), &g_1478b3671, (uint32_t)v735);
        v731->f0x28_32 = 1;
        v731->f0x2c_16 = 256;
        v732 = self->f0x10_16;
        v728 = self->f0x12_16;
    }
    v736 = (void *)self->f0x8_64;
    if ((uint16_t)v732 != v728) {
        v737 = v736;
        v738 = v728;
    } else {
        v739 = v728;
        v738 = v739 + 16;
        v737 = (void *)sub_144d9c140(8, (v739 << 3) + 128);
        memcpy(v737, v736, (uint32_t)v728 << 3);
        if (v736 != NULL) {
            sub_144d9c130(((uint64_t)(v736)));
        }
        self->f0x12_16 = v738;
        self->f0x8_64 = (uint64_t)v737;
        v732 = self->f0x10_16;
    }
    v740 = v732 + 1;
    self->f0x10_16 = v740;
    *(ptr_u *)(((char *)(v737)) + ((uint64_t)(uint16_t)v732 << 3)) = v731;
    v741 = (struct s_1428a13e0_107 *)sub_144f97130(48);
    if (v741 == NULL) {
        v742 = v740;
    } else {
        if (*(uint8_t *)g_1478b36a4 == 0) {
            *(uint8_t *)g_1478b36a4 = 1;
            v743 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(g_1478b36ba + v743) = (uint8_t)(v743 + 37) ^ *(uint8_t *)(g_1478b36a4 + v743);
                v743 = v743 + 1;
            } while (v743 != 0);
        }
        v744 = (struct class_14630b500 *)sub_144f97130(24);
        if (v744 != NULL) {
            v744->vt = ((struct class_14630b500_vtbl *)((void *)&g_14630b500));
            v744->f0x8_64 = 0;
            v744->f0x10_32 = 0;
        }
        v741->f0x0_64 = (uint64_t)v744;
        v741->f0x8_64 = (uint64_t)&g_1462fa64b;
        v741->f0x10_64 = (uint64_t)&g_1478b45c0;
        v745 = strlen(&g_1478b36a5);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v741)) + 24)), &g_1478b36a5, (uint32_t)v745);
        v741->f0x28_32 = 1;
        v741->f0x2c_16 = 256;
        v742 = self->f0x10_16;
        v738 = self->f0x12_16;
    }
    v746 = (void *)self->f0x8_64;
    if ((uint16_t)v742 != v738) {
        v747 = v746;
        v748 = v738;
    } else {
        v749 = v738;
        v748 = v749 + 16;
        v747 = (void *)sub_144d9c140(8, (v749 << 3) + 128);
        memcpy(v747, v746, (uint32_t)v738 << 3);
        if (v746 != NULL) {
            sub_144d9c130(((uint64_t)(v746)));
        }
        self->f0x12_16 = v748;
        self->f0x8_64 = (uint64_t)v747;
        v742 = self->f0x10_16;
    }
    v750 = v742 + 1;
    self->f0x10_16 = v750;
    *(ptr_u *)(((char *)(v747)) + ((uint64_t)(uint16_t)v742 << 3)) = v741;
    v751 = (struct s_1428a13e0_108 *)sub_144f97130(48);
    if (v751 == NULL) {
        v752 = v750;
    } else {
        if (*(uint8_t *)g_1478b36d9 == 0) {
            *(uint8_t *)g_1478b36d9 = 1;
            v753 = 0xffffffffffffffe1;
            do {
                *(uint8_t *)(g_1478b36f9 + v753) = (uint8_t)(v753 - 98) ^ *(uint8_t *)(g_1478b36d9 + v753);
                v753 = v753 + 1;
            } while (v753 != 0);
        }
        v754 = (struct class_14630b550 *)sub_144f97130(24);
        if (v754 != NULL) {
            v754->vt = ((struct class_14630b550_vtbl *)((void *)&g_14630b550));
            v754->f0x8_64 = 0;
            v754->f0x10_32 = 0;
        }
        v751->f0x0_64 = (uint64_t)v754;
        v751->f0x8_64 = (uint64_t)&g_1462fa64b;
        v751->f0x10_64 = (uint64_t)&g_1478b45e8;
        v755 = strlen(&g_1478b36da);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v751)) + 24)), &g_1478b36da, (uint32_t)v755);
        v751->f0x28_32 = 1;
        v751->f0x2c_16 = 256;
        v752 = self->f0x10_16;
        v748 = self->f0x12_16;
    }
    v756 = (void *)self->f0x8_64;
    if ((uint16_t)v752 != v748) {
        v757 = v756;
        v758 = v748;
    } else {
        v759 = v748;
        v758 = v759 + 16;
        v757 = (void *)sub_144d9c140(8, (v759 << 3) + 128);
        memcpy(v757, v756, (uint32_t)v748 << 3);
        if (v756 != NULL) {
            sub_144d9c130(((uint64_t)(v756)));
        }
        self->f0x12_16 = v758;
        self->f0x8_64 = (uint64_t)v757;
        v752 = self->f0x10_16;
    }
    v760 = v752 + 1;
    self->f0x10_16 = v760;
    *(ptr_u *)(((char *)(v757)) + ((uint64_t)(uint16_t)v752 << 3)) = v751;
    v761 = (struct s_1428a13e0_109 *)sub_144f97130(48);
    if (v761 == NULL) {
        v762 = v760;
    } else {
        if (*(uint8_t *)&g_1478b3711 == 0) {
            *(uint8_t *)&g_1478b3711 = 1;
            v763 = 25;
            do {
                *(uint8_t *)(g_1478b36f9 + v763) = *(uint8_t *)(g_1478b36e0 + v763) ^ (uint8_t)v763;
                v763 = v763 + 1;
            } while (v763 != 49);
        }
        v764 = (struct class_14630b5a0 *)sub_144f97130(48);
        if (v764 != NULL) {
            v764->vt = ((struct class_14630b5a0_vtbl *)((void *)&g_14630b5a0));
            sub_1406fdb00(((struct s_1401925c0_0 *)(((char *)((void *)v764)) + 8)));
        }
        v761->f0x0_64 = (uint64_t)v764;
        v761->f0x8_64 = (uint64_t)&g_1462fa64b;
        v761->f0x10_64 = (uint64_t)&g_1478b4610;
        v765 = strlen(&g_1478b3712);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v761)) + 24)), &g_1478b3712, (uint32_t)v765);
        v761->f0x28_32 = 1;
        v761->f0x2c_16 = 256;
        v762 = self->f0x10_16;
        v758 = self->f0x12_16;
    }
    v766 = (void *)self->f0x8_64;
    if ((uint16_t)v762 != v758) {
        v767 = v766;
        v768 = v758;
    } else {
        v769 = v758;
        v768 = v769 + 16;
        v767 = (void *)sub_144d9c140(8, (v769 << 3) + 128);
        memcpy(v767, v766, (uint32_t)v758 << 3);
        if (v766 != NULL) {
            sub_144d9c130(((uint64_t)(v766)));
        }
        self->f0x12_16 = v768;
        self->f0x8_64 = (uint64_t)v767;
        v762 = self->f0x10_16;
    }
    v770 = v762 + 1;
    self->f0x10_16 = v770;
    *(ptr_u *)(((char *)(v767)) + ((uint64_t)(uint16_t)v762 << 3)) = v761;
    v771 = (struct s_1428a13e0_110 *)sub_144f97130(48);
    if (v771 == NULL) {
        v772 = v770;
    } else {
        if (*(uint8_t *)g_1478b3743 == 0) {
            *(uint8_t *)g_1478b3743 = 1;
            v773 = 0xffffffffffffffe7;
            do {
                *(uint8_t *)(g_1478b375d + v773) = (uint8_t)(v773 - 50) ^ *(uint8_t *)(g_1478b3743 + v773);
                v773 = v773 + 1;
            } while (v773 != 0);
        }
        v774 = (struct class_14630b5f0 *)sub_144f97130(40);
        if (v774 != NULL) {
            v774->vt = ((struct class_14630b5f0_vtbl *)((void *)&g_14630b5f0));
            *(v256_u *)(((char *)((void *)v774)) + 8) = v256(0, 0, 0, 0);
        }
        v771->f0x0_64 = (uint64_t)v774;
        v771->f0x8_64 = (uint64_t)&g_1462fa64b;
        v771->f0x10_64 = (uint64_t)&g_1478b4638;
        v775 = strlen(&g_1478b3744);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v771)) + 24)), &g_1478b3744, (uint32_t)v775);
        v771->f0x28_32 = 1;
        v771->f0x2c_16 = 256;
        v772 = self->f0x10_16;
        v768 = self->f0x12_16;
    }
    v776 = (void *)self->f0x8_64;
    if ((uint16_t)v772 != v768) {
        v777 = v776;
        v778 = v768;
    } else {
        v779 = v768;
        v778 = v779 + 16;
        v777 = (void *)sub_144d9c140(8, (v779 << 3) + 128);
        memcpy(v777, v776, (uint32_t)v768 << 3);
        if (v776 != NULL) {
            sub_144d9c130(((uint64_t)(v776)));
        }
        self->f0x12_16 = v778;
        self->f0x8_64 = (uint64_t)v777;
        v772 = self->f0x10_16;
    }
    v780 = v772 + 1;
    self->f0x10_16 = v780;
    *(ptr_u *)(((char *)(v777)) + ((uint64_t)(uint16_t)v772 << 3)) = v771;
    v781 = (struct s_1428a13e0_111 *)sub_144f97130(48);
    if (v781 == NULL) {
        v782 = v780;
    } else {
        if (*(uint8_t *)g_1478b376f == 0) {
            *(uint8_t *)g_1478b376f = 1;
            v783 = 0xffffffffffffffee;
            do {
                *(uint8_t *)(g_1478b3782 + v783) = (uint8_t)(v783 + 51) ^ *(uint8_t *)(g_1478b376f + v783);
                v783 = v783 + 1;
            } while (v783 != 0);
        }
        v784 = (struct class_14630b640 *)sub_144f97130(24);
        if (v784 != NULL) {
            v784->vt = ((struct class_14630b640_vtbl *)((void *)&g_14630b640));
            v784->f0x8_64 = 0;
            v784->f0x10_32 = 0;
        }
        v781->f0x0_64 = (uint64_t)v784;
        v781->f0x8_64 = (uint64_t)&g_1462fa64b;
        v781->f0x10_64 = (uint64_t)&g_1478b4660;
        v785 = strlen(&g_1478b3770);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v781)) + 24)), &g_1478b3770, (uint32_t)v785);
        v781->f0x28_32 = 1;
        v781->f0x2c_16 = 256;
        v782 = self->f0x10_16;
        v778 = self->f0x12_16;
    }
    v786 = (void *)self->f0x8_64;
    if ((uint16_t)v782 != v778) {
        v787 = v786;
        v788 = v778;
    } else {
        v789 = v778;
        v788 = v789 + 16;
        v787 = (void *)sub_144d9c140(8, (v789 << 3) + 128);
        memcpy(v787, v786, (uint32_t)v778 << 3);
        if (v786 != NULL) {
            sub_144d9c130(((uint64_t)(v786)));
        }
        self->f0x12_16 = v788;
        self->f0x8_64 = (uint64_t)v787;
        v782 = self->f0x10_16;
    }
    v790 = v782 + 1;
    self->f0x10_16 = v790;
    *(ptr_u *)(((char *)(v787)) + ((uint64_t)(uint16_t)v782 << 3)) = v781;
    v791 = (struct s_1428a13e0_112 *)sub_144f97130(48);
    if (v791 == NULL) {
        v792 = v790;
    } else {
        if (*(uint8_t *)g_1478b3792 == 0) {
            *(uint8_t *)g_1478b3792 = 1;
            v793 = 0xfffffffffffffff0;
            do {
                *(uint8_t *)(g_1478b37a3 + v793) = (uint8_t)(v793 - 2) ^ *(uint8_t *)(g_1478b3792 + v793);
                v793 = v793 + 1;
            } while (v793 != 0);
        }
        v794 = (struct class_14630b690 *)sub_144f97130(24);
        if (v794 != NULL) {
            v794->vt = ((struct class_14630b690_vtbl *)((void *)&g_14630b690));
            v794->f0x8_64 = 0;
            v794->f0x10_32 = 0;
        }
        v791->f0x0_64 = (uint64_t)v794;
        v791->f0x8_64 = (uint64_t)&g_1462fa64b;
        v791->f0x10_64 = (uint64_t)&g_1478b4688;
        v795 = strlen(&g_1478b3793);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v791)) + 24)), &g_1478b3793, (uint32_t)v795);
        v791->f0x28_32 = 1;
        v791->f0x2c_16 = 256;
        v792 = self->f0x10_16;
        v788 = self->f0x12_16;
    }
    v796 = (void *)self->f0x8_64;
    if ((uint16_t)v792 != v788) {
        v797 = v796;
        v798 = v788;
    } else {
        v799 = v788;
        v798 = v799 + 16;
        v797 = (void *)sub_144d9c140(8, (v799 << 3) + 128);
        memcpy(v797, v796, (uint32_t)v788 << 3);
        if (v796 != NULL) {
            sub_144d9c130(((uint64_t)(v796)));
        }
        self->f0x12_16 = v798;
        self->f0x8_64 = (uint64_t)v797;
        v792 = self->f0x10_16;
    }
    v800 = v792 + 1;
    self->f0x10_16 = v800;
    *(ptr_u *)(((char *)(v797)) + ((uint64_t)(uint16_t)v792 << 3)) = v791;
    v801 = (struct s_1428a13e0_113 *)sub_144f97130(48);
    if (v801 == NULL) {
        v802 = v800;
    } else {
        if (*(uint8_t *)g_1478b37b9 == 0) {
            *(uint8_t *)g_1478b37b9 = 1;
            v803 = 0xffffffffffffffea;
            do {
                *(uint8_t *)(g_1478b37d0 + v803) = (uint8_t)(v803 + 108) ^ *(uint8_t *)(g_1478b37b9 + v803);
                v803 = v803 + 1;
            } while (v803 != 0);
        }
        v804 = (struct class_14630b6e0 *)sub_144f97130(24);
        if (v804 != NULL) {
            v804->vt = ((struct class_14630b6e0_vtbl *)((void *)&g_14630b6e0));
            v804->f0x8_64 = 0;
            v804->f0x10_32 = 0;
        }
        v801->f0x0_64 = (uint64_t)v804;
        v801->f0x8_64 = (uint64_t)&g_1462fa64b;
        v801->f0x10_64 = (uint64_t)&g_1478b46b0;
        v805 = strlen(&g_1478b37ba);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v801)) + 24)), &g_1478b37ba, (uint32_t)v805);
        v801->f0x28_32 = 1;
        v801->f0x2c_16 = 256;
        v802 = self->f0x10_16;
        v798 = self->f0x12_16;
    }
    v806 = (void *)self->f0x8_64;
    if ((uint16_t)v802 != v798) {
        v807 = v806;
        v808 = v798;
    } else {
        v809 = v798;
        v808 = v809 + 16;
        v807 = (void *)sub_144d9c140(8, (v809 << 3) + 128);
        memcpy(v807, v806, (uint32_t)v798 << 3);
        if (v806 != NULL) {
            sub_144d9c130(((uint64_t)(v806)));
        }
        self->f0x12_16 = v808;
        self->f0x8_64 = (uint64_t)v807;
        v802 = self->f0x10_16;
    }
    v810 = v802 + 1;
    self->f0x10_16 = v810;
    *(ptr_u *)(((char *)(v807)) + ((uint64_t)(uint16_t)v802 << 3)) = v801;
    v811 = (struct s_1428a13e0_114 *)sub_144f97130(48);
    if (v811 == NULL) {
        v812 = v810;
    } else {
        if (*(uint8_t *)g_1478b37e5 == 0) {
            *(uint8_t *)g_1478b37e5 = 1;
            v813 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(g_1478b37fb + v813) = (uint8_t)(v813 - 10) ^ *(uint8_t *)(g_1478b37e5 + v813);
                v813 = v813 + 1;
            } while (v813 != 0);
        }
        v814 = (struct class_14630b730 *)sub_144f97130(48);
        if (v814 != NULL) {
            v814->vt = ((struct class_14630b730_vtbl *)((void *)&g_14630b730));
            sub_14002fc10(((char *)((void *)v814)) + 16);
        }
        v811->f0x0_64 = (uint64_t)v814;
        v811->f0x8_64 = (uint64_t)&g_1462fa64b;
        v811->f0x10_64 = (uint64_t)&g_1478b46d8;
        v815 = strlen(&g_1478b37e6);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v811)) + 24)), &g_1478b37e6, (uint32_t)v815);
        v811->f0x28_32 = 1;
        v811->f0x2c_16 = 256;
        v812 = self->f0x10_16;
        v808 = self->f0x12_16;
    }
    v816 = (void *)self->f0x8_64;
    if ((uint16_t)v812 != v808) {
        v817 = v816;
        v818 = v808;
    } else {
        v819 = v808;
        v818 = v819 + 16;
        v817 = (void *)sub_144d9c140(8, (v819 << 3) + 128);
        memcpy(v817, v816, (uint32_t)v808 << 3);
        if (v816 != NULL) {
            sub_144d9c130(((uint64_t)(v816)));
        }
        self->f0x12_16 = v818;
        self->f0x8_64 = (uint64_t)v817;
        v812 = self->f0x10_16;
    }
    v820 = v812 + 1;
    self->f0x10_16 = v820;
    *(ptr_u *)(((char *)(v817)) + ((uint64_t)(uint16_t)v812 << 3)) = v811;
    v821 = (struct s_1428a13e0_115 *)sub_144f97130(48);
    if (v821 == NULL) {
        v822 = v820;
    } else {
        if (*(uint8_t *)g_1478b380d == 0) {
            *(uint8_t *)g_1478b380d = 1;
            v823 = 0xffffffffffffffee;
            do {
                *(uint8_t *)(g_1478b3820 + v823) = (uint8_t)(v823 - 15) ^ *(uint8_t *)(g_1478b380d + v823);
                v823 = v823 + 1;
            } while (v823 != 0);
        }
        v824 = (struct class_14630b780 *)sub_144f97130(64);
        if (v824 != NULL) {
            v824->vt = ((struct class_14630b780_vtbl *)((void *)&g_14630b780));
            sub_14167f170(((char *)((void *)v824)) + 8);
        }
        v821->f0x0_64 = (uint64_t)v824;
        v821->f0x8_64 = (uint64_t)&g_1462fa64b;
        v821->f0x10_64 = (uint64_t)&g_1478b4700;
        v825 = strlen(&g_1478b380e);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v821)) + 24)), &g_1478b380e, (uint32_t)v825);
        v821->f0x28_32 = 1;
        v821->f0x2c_16 = 256;
        v822 = self->f0x10_16;
        v818 = self->f0x12_16;
    }
    v826 = (void *)self->f0x8_64;
    if ((uint16_t)v822 != v818) {
        v827 = v826;
        v828 = v818;
    } else {
        v829 = v818;
        v828 = v829 + 16;
        v827 = (void *)sub_144d9c140(8, (v829 << 3) + 128);
        memcpy(v827, v826, (uint32_t)v818 << 3);
        if (v826 != NULL) {
            sub_144d9c130(((uint64_t)(v826)));
        }
        self->f0x12_16 = v828;
        self->f0x8_64 = (uint64_t)v827;
        v822 = self->f0x10_16;
    }
    v830 = v822 + 1;
    self->f0x10_16 = v830;
    *(ptr_u *)(((char *)(v827)) + ((uint64_t)(uint16_t)v822 << 3)) = v821;
    v831 = (struct s_1428a13e0_116 *)sub_144f97130(48);
    if (v831 == NULL) {
        v832 = v830;
    } else {
        if (*(uint8_t *)g_1478b3836 == 0) {
            *(uint8_t *)g_1478b3836 = 1;
            v833 = 0xffffffffffffffea;
            do {
                *(uint8_t *)(g_1478b384d + v833) = (uint8_t)(v833 - 104) ^ *(uint8_t *)(g_1478b3836 + v833);
                v833 = v833 + 1;
            } while (v833 != 0);
        }
        v834 = (struct class_14630b7d0 *)sub_144f97130(24);
        if (v834 != NULL) {
            v834->vt = ((struct class_14630b7d0_vtbl *)((void *)&g_14630b7d0));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v834)) + 8)));
        }
        v831->f0x0_64 = (uint64_t)v834;
        v831->f0x8_64 = (uint64_t)&g_1462fa64b;
        v831->f0x10_64 = (uint64_t)&g_1478b4728;
        v835 = strlen(&g_1478b3837);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v831)) + 24)), &g_1478b3837, (uint32_t)v835);
        v831->f0x28_32 = 1;
        v831->f0x2c_16 = 256;
        v832 = self->f0x10_16;
        v828 = self->f0x12_16;
    }
    v836 = (void *)self->f0x8_64;
    if ((uint16_t)v832 != v828) {
        v837 = v836;
        v838 = v828;
    } else {
        v839 = v828;
        v838 = v839 + 16;
        v837 = (void *)sub_144d9c140(8, (v839 << 3) + 128);
        memcpy(v837, v836, (uint32_t)v828 << 3);
        if (v836 != NULL) {
            sub_144d9c130(((uint64_t)(v836)));
        }
        self->f0x12_16 = v838;
        self->f0x8_64 = (uint64_t)v837;
        v832 = self->f0x10_16;
    }
    v840 = v832 + 1;
    self->f0x10_16 = v840;
    *(ptr_u *)(((char *)(v837)) + ((uint64_t)(uint16_t)v832 << 3)) = v831;
    v841 = (struct s_1428a13e0_117 *)sub_144f97130(48);
    if (v841 == NULL) {
        v842 = v840;
    } else {
        if (*(uint8_t *)g_1478b3860 == 0) {
            *(uint8_t *)g_1478b3860 = 1;
            v843 = 0xffffffffffffffed;
            do {
                *(uint8_t *)(g_1478b3874 + v843) = (uint8_t)(v843 - 49) ^ *(uint8_t *)(g_1478b3860 + v843);
                v843 = v843 + 1;
            } while (v843 != 0);
        }
        v844 = (struct class_14630b820 *)sub_144f97130(24);
        if (v844 != NULL) {
            v844->vt = ((struct class_14630b820_vtbl *)((void *)&g_14630b820));
            v844->f0x8_64 = 0;
            v844->f0x10_32 = 0;
        }
        v841->f0x0_64 = (uint64_t)v844;
        v841->f0x8_64 = (uint64_t)&g_1462fa64b;
        v841->f0x10_64 = (uint64_t)&g_1478b4750;
        v845 = strlen(&g_1478b3861);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v841)) + 24)), &g_1478b3861, (uint32_t)v845);
        v841->f0x28_32 = 1;
        v841->f0x2c_16 = 256;
        v842 = self->f0x10_16;
        v838 = self->f0x12_16;
    }
    v846 = (void *)self->f0x8_64;
    if ((uint16_t)v842 != v838) {
        v847 = v846;
        v848 = v838;
    } else {
        v849 = v838;
        v848 = v849 + 16;
        v847 = (void *)sub_144d9c140(8, (v849 << 3) + 128);
        memcpy(v847, v846, (uint32_t)v838 << 3);
        if (v846 != NULL) {
            sub_144d9c130(((uint64_t)(v846)));
        }
        self->f0x12_16 = v848;
        self->f0x8_64 = (uint64_t)v847;
        v842 = self->f0x10_16;
    }
    v850 = v842 + 1;
    self->f0x10_16 = v850;
    *(ptr_u *)(((char *)(v847)) + ((uint64_t)(uint16_t)v842 << 3)) = v841;
    v851 = (struct s_1428a13e0_118 *)sub_144f97130(48);
    if (v851 == NULL) {
        v852 = v850;
    } else {
        if (*(uint8_t *)g_1478b388b == 0) {
            *(uint8_t *)g_1478b388b = 1;
            v853 = 0xffffffffffffffe9;
            do {
                *(uint8_t *)(g_1478b38a3 + v853) = (uint8_t)(v853 - 48) ^ *(uint8_t *)(g_1478b388b + v853);
                v853 = v853 + 1;
            } while (v853 != 0);
        }
        v854 = (struct class_14630b870 *)sub_144f97130(24);
        if (v854 != NULL) {
            v854->vt = ((struct class_14630b870_vtbl *)((void *)&g_14630b870));
            v854->f0x8_64 = 0;
            v854->f0x10_32 = 0;
        }
        v851->f0x0_64 = (uint64_t)v854;
        v851->f0x8_64 = (uint64_t)&g_1462fa64b;
        v851->f0x10_64 = (uint64_t)&g_1478b4778;
        v855 = strlen(&g_1478b388c);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v851)) + 24)), &g_1478b388c, (uint32_t)v855);
        v851->f0x28_32 = 1;
        v851->f0x2c_16 = 256;
        v852 = self->f0x10_16;
        v848 = self->f0x12_16;
    }
    v856 = (void *)self->f0x8_64;
    if ((uint16_t)v852 != v848) {
        v857 = v856;
        v858 = v848;
    } else {
        v859 = v848;
        v858 = v859 + 16;
        v857 = (void *)sub_144d9c140(8, (v859 << 3) + 128);
        memcpy(v857, v856, (uint32_t)v848 << 3);
        if (v856 != NULL) {
            sub_144d9c130(((uint64_t)(v856)));
        }
        self->f0x12_16 = v858;
        self->f0x8_64 = (uint64_t)v857;
        v852 = self->f0x10_16;
    }
    v860 = v852 + 1;
    self->f0x10_16 = v860;
    *(ptr_u *)(((char *)(v857)) + ((uint64_t)(uint16_t)v852 << 3)) = v851;
    v861 = (struct s_1428a13e0_119 *)sub_144f97130(48);
    if (v861 == NULL) {
        v862 = v860;
    } else {
        if (*(uint8_t *)g_1478b38bd == 0) {
            *(uint8_t *)g_1478b38bd = 1;
            v863 = 0xffffffffffffffe6;
            do {
                *(uint8_t *)(g_1478b38d8 + v863) = (uint8_t)(v863 + 38) ^ *(uint8_t *)(g_1478b38bd + v863);
                v863 = v863 + 1;
            } while (v863 != 0);
        }
        v864 = (struct class_14630b8c0 *)sub_144f97130(16);
        if (v864 != NULL) {
            v864->vt = ((struct class_14630b8c0_vtbl *)((void *)&g_14630b8c0));
            sub_1407cc710(((char *)((void *)v864)) + 8);
        }
        v861->f0x0_64 = (uint64_t)v864;
        v861->f0x8_64 = (uint64_t)&g_1462fa64b;
        v861->f0x10_64 = (uint64_t)&g_1478b47a0;
        v865 = strlen(&g_1478b38be);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v861)) + 24)), &g_1478b38be, (uint32_t)v865);
        v861->f0x28_32 = 1;
        v861->f0x2c_16 = 256;
        v862 = self->f0x10_16;
        v858 = self->f0x12_16;
    }
    v866 = (void *)self->f0x8_64;
    if ((uint16_t)v862 != v858) {
        v867 = v866;
        v868 = v858;
    } else {
        v869 = v858;
        v868 = v869 + 16;
        v867 = (void *)sub_144d9c140(8, (v869 << 3) + 128);
        memcpy(v867, v866, (uint32_t)v858 << 3);
        if (v866 != NULL) {
            sub_144d9c130(((uint64_t)(v866)));
        }
        self->f0x12_16 = v868;
        self->f0x8_64 = (uint64_t)v867;
        v862 = self->f0x10_16;
    }
    v870 = v862 + 1;
    self->f0x10_16 = v870;
    *(ptr_u *)(((char *)(v867)) + ((uint64_t)(uint16_t)v862 << 3)) = v861;
    v871 = (struct s_1428a13e0_120 *)sub_144f97130(48);
    if (v871 == NULL) {
        v872 = v870;
    } else {
        if (*(uint8_t *)g_1478b38e7 == 0) {
            *(uint8_t *)g_1478b38e7 = 1;
            v873 = 0xfffffffffffffff1;
            do {
                *(uint8_t *)(g_1478b38f7 + v873) = *(uint8_t *)(g_1478b38e7 + v873) ^ (uint8_t)v873;
                v873 = v873 + 1;
            } while (v873 != 0);
        }
        v874 = (struct class_14630b910 *)sub_144f97130(48);
        if (v874 != NULL) {
            v874->vt = ((struct class_14630b910_vtbl *)((void *)&g_14630b910));
            v874->f0x8_64 = 0;
            v874->f0x10_32 = 0;
            sub_1405d1570(((char *)((void *)v874)) + 24);
            v874->f0x20_64 = 0;
            v874->f0x28_32 = 0;
        }
        v871->f0x0_64 = (uint64_t)v874;
        v871->f0x8_64 = (uint64_t)&g_1462fa64b;
        v871->f0x10_64 = (uint64_t)&g_1478b47c8;
        v875 = strlen(&g_1478b38e8);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v871)) + 24)), &g_1478b38e8, (uint32_t)v875);
        v871->f0x28_32 = 1;
        v871->f0x2c_16 = 256;
        v872 = self->f0x10_16;
        v868 = self->f0x12_16;
    }
    v876 = (void *)self->f0x8_64;
    if ((uint16_t)v872 != v868) {
        v877 = v876;
        v878 = v868;
    } else {
        v879 = v868;
        v878 = v879 + 16;
        v877 = (void *)sub_144d9c140(8, (v879 << 3) + 128);
        memcpy(v877, v876, (uint32_t)v868 << 3);
        if (v876 != NULL) {
            sub_144d9c130(((uint64_t)(v876)));
        }
        self->f0x12_16 = v878;
        self->f0x8_64 = (uint64_t)v877;
        v872 = self->f0x10_16;
    }
    v880 = v872 + 1;
    self->f0x10_16 = v880;
    *(ptr_u *)(((char *)(v877)) + ((uint64_t)(uint16_t)v872 << 3)) = v871;
    v881 = (struct s_1428a13e0_121 *)sub_144f97130(48);
    if (v881 == NULL) {
        v882 = v880;
    } else {
        if (*(uint8_t *)g_1478b3908 == 0) {
            *(uint8_t *)g_1478b3908 = 1;
            v883 = 0xffffffffffffffef;
            do {
                *(uint8_t *)(g_1478b391a + v883) = (uint8_t)(v883 - 57) ^ *(uint8_t *)(g_1478b3908 + v883);
                v883 = v883 + 1;
            } while (v883 != 0);
        }
        v884 = (struct class_14630b960 *)sub_144f97130(24);
        if (v884 != NULL) {
            v884->vt = ((struct class_14630b960_vtbl *)((void *)&g_14630b960));
            v884->f0x8_64 = 0;
            v884->f0x10_32 = 0;
        }
        v881->f0x0_64 = (uint64_t)v884;
        v881->f0x8_64 = (uint64_t)&g_1462fa64b;
        v881->f0x10_64 = (uint64_t)&g_1478b47f0;
        v885 = strlen(&g_1478b3909);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v881)) + 24)), &g_1478b3909, (uint32_t)v885);
        v881->f0x28_32 = 1;
        v881->f0x2c_16 = 256;
        v882 = self->f0x10_16;
        v878 = self->f0x12_16;
    }
    v886 = (void *)self->f0x8_64;
    if ((uint16_t)v882 != v878) {
        v887 = v886;
        v888 = v878;
    } else {
        v889 = v878;
        v888 = v889 + 16;
        v887 = (void *)sub_144d9c140(8, (v889 << 3) + 128);
        memcpy(v887, v886, (uint32_t)v878 << 3);
        if (v886 != NULL) {
            sub_144d9c130(((uint64_t)(v886)));
        }
        self->f0x12_16 = v888;
        self->f0x8_64 = (uint64_t)v887;
        v882 = self->f0x10_16;
    }
    v890 = v882 + 1;
    self->f0x10_16 = v890;
    *(ptr_u *)(((char *)(v887)) + ((uint64_t)(uint16_t)v882 << 3)) = v881;
    v891 = (struct s_1428a13e0_122 *)sub_144f97130(48);
    if (v891 == NULL) {
        v892 = v890;
    } else {
        if (*(uint8_t *)g_1478b392f == 0) {
            *(uint8_t *)g_1478b392f = 1;
            v893 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(g_1478b3945 + v893) = (uint8_t)(v893 + 61) ^ *(uint8_t *)(g_1478b392f + v893);
                v893 = v893 + 1;
            } while (v893 != 0);
        }
        v894 = (struct class_14630b9b0 *)sub_144f97130(24);
        if (v894 != NULL) {
            v894->vt = ((struct class_14630b9b0_vtbl *)((void *)&g_14630b9b0));
            v894->f0x8_64 = 0;
            v894->f0x10_32 = 0;
        }
        v891->f0x0_64 = (uint64_t)v894;
        v891->f0x8_64 = (uint64_t)&g_1462fa64b;
        v891->f0x10_64 = (uint64_t)&g_1478b4818;
        v895 = strlen(&g_1478b3930);
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v891)) + 24)), &g_1478b3930, (uint32_t)v895);
        v891->f0x28_32 = 1;
        v891->f0x2c_16 = 256;
        v892 = self->f0x10_16;
        v888 = self->f0x12_16;
    }
    v896 = (void *)self->f0x8_64;
    if ((uint16_t)v892 != v888) {
        v897 = v896;
    } else {
        v897 = (void *)sub_144d9c140(8, ((uint64_t)v888 << 3) + 128);
        memcpy(v897, v896, (uint32_t)v888 << 3);
        if (v896 != NULL) {
            sub_144d9c130(((uint64_t)(v896)));
        }
        self->f0x12_16 = v888 + 16;
        self->f0x8_64 = (uint64_t)v897;
        v892 = self->f0x10_16;
    }
    self->f0x10_16 = v892 + 1;
    *(ptr_u *)(((char *)(v897)) + ((uint64_t)(uint16_t)v892 << 3)) = v891;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return v6;
}

int32_t class_1462fa700::vf4()
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v7, *v8;
    uint64_t v4, v5;
    struct s_1428a81b0_32 *v6;

    v1 = this->f0x10_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140095400_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        v7 = (void *)v6->f0x8_64;
        if (v7 != NULL && *(uint8_t *)v7 != 1) goto continue_b5;
        v8 = (void *)v6->f0x0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8)   == 0) {
            return 0;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v2;
}

struct class_1462fadb0 *class_1462fadb0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1462fadb0_vtbl *)((void *)&g_1462fadb0));
    this->f0x8_64 = 0;
    this->f0x10_32 = a2;
    return this;
}

struct class_1462facd0 *class_1462facd0::ctor_2(uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_80[60];

    this->vt = ((struct class_1462facd0_vtbl *)((void *)&g_1462facd0));
    this->f0x550_32 = 7;
    this->f0x8_64 = 21;
    *(ptr_u *)local_80 = (void *)&g_1462fad20;
    *(uint32_u *)&local_80[8] = 0xc0000002;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint32_u *)&local_80[56] = 0;
    sub_1428ad090(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), ((struct class_1462fad20 *)(local_80)));
    ((struct class_1462fad20 *)((struct class_1462fad20 *)local_80))->dtor();
    *(ptr_u *)local_80 = (void *)&g_1462fad20;
    *(uint32_u *)&local_80[8] = 0xc0000003;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint32_u *)&local_80[56] = 0;
    sub_1428ad090(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), ((struct class_1462fad20 *)(local_80)));
    ((struct class_1462fad20 *)((struct class_1462fad20 *)local_80))->dtor();
    *(ptr_u *)local_80 = (void *)&g_1462fad20;
    *(uint32_u *)&local_80[8] = 0xc0000004;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint32_u *)&local_80[56] = 0;
    sub_1428ad090(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), ((struct class_1462fad20 *)(local_80)));
    ((struct class_1462fad20 *)((struct class_1462fad20 *)local_80))->dtor();
    *(ptr_u *)local_80 = (void *)&g_1462fad20;
    *(uint32_u *)&local_80[8] = 0xc0000006;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint32_u *)&local_80[56] = 0;
    sub_1428ad090(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), ((struct class_1462fad20 *)(local_80)));
    ((struct class_1462fad20 *)((struct class_1462fad20 *)local_80))->dtor();
    *(ptr_u *)local_80 = (void *)&g_1462fad20;
    *(uint32_u *)&local_80[8] = 0xc0000007;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint32_u *)&local_80[56] = 0;
    sub_1428ad090(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), ((struct class_1462fad20 *)(local_80)));
    ((struct class_1462fad20 *)((struct class_1462fad20 *)local_80))->dtor();
    v1 = 0;
    while (this->f0xc_32 != this->f0x8_32) {
        v2 = sub_142eda560(v1);
        if ((uint8_t)sub_140b7cba0((uint32_t)v2) != 0) {
            *(ptr_u *)local_80 = (void *)&g_1462fad20;
            *(uint32_u *)&local_80[8] = v2;
            *(uint64_u *)&local_80[16] = 0;
            *(uint32_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[32] = 0;
            *(uint32_u *)&local_80[40] = 0;
            *(uint64_u *)&local_80[48] = 0;
            *(uint32_u *)&local_80[56] = 0;
            sub_1428ad090(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), ((struct class_1462fad20 *)(local_80)));
            ((struct class_1462fad20 *)((struct class_1462fad20 *)local_80))->dtor();
        }
        if (v1 == 22) break;
        v1 = v1 + 1;
    }
    this->f0x554_8 = a2;
    return this;
}

struct class_1462fad40 *class_1462fad40::ctor_2(uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    uint64_t v7;
    uint8_t v9;
    uint8_t local_491;
    uint64_t local_490;
    uint8_t local_488[1084];

    local_491 = a2;
    local_490 = (uint64_t)this + 16;
    this->vt = ((struct class_1462fad40_vtbl *)((void *)&g_1462fad40));
    this->f0x59f8_32 = 1;
    this->f0x8_64 = 21;
    *(ptr_u *)local_488 = (void *)&g_1462fad90;
    *(uint32_u *)&local_488[8] = 0xc0000002;
    *(ptr_u *)&local_488[16] = (void *)&g_1462fbfb0;
    *(uint64_u *)&local_488[24] = 0;
    *(uint32_u *)&local_488[32] = 0;
    *(uint64_u *)&local_488[40] = 0;
    *(uint32_u *)&local_488[48] = 0;
    *(uint64_u *)&local_488[56] = 0;
    *(uint32_u *)&local_488[64] = 0;
    *(uint64_u *)&local_488[72] = 0;
    *(uint32_u *)&local_488[80] = 0;
    *(uint64_u *)&local_488[88] = 0;
    *(uint32_u *)&local_488[96] = 0;
    *(uint64_u *)&local_488[104] = 0;
    *(uint32_u *)&local_488[112] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[152] = 0;
    *(uint64_u *)&local_488[160] = 0;
    *(uint32_u *)&local_488[168] = 0;
    *(uint64_u *)&local_488[176] = 0;
    *(uint32_u *)&local_488[184] = 0;
    *(uint64_u *)&local_488[192] = 0;
    *(uint32_u *)&local_488[200] = 0;
    *(uint64_u *)&local_488[208] = 0;
    *(uint32_u *)&local_488[216] = 0;
    *(ptr_u *)&local_488[120] = (void *)&g_1462fbfd0;
    *(uint64_u *)&local_488[224] = 0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint64_u *)&local_488[240] = 0;
    *(uint32_u *)&local_488[248] = 0;
    *(uint64_u *)&local_488[256] = 0;
    *(uint32_u *)&local_488[264] = 0;
    *(uint64_u *)&local_488[272] = 0;
    *(uint32_u *)&local_488[280] = 0;
    *(uint64_u *)&local_488[288] = 0;
    *(uint32_u *)&local_488[296] = 0;
    *(uint64_u *)&local_488[304] = 0;
    *(uint32_u *)&local_488[312] = 0;
    *(uint64_u *)&local_488[320] = 0;
    *(uint32_u *)&local_488[328] = 0;
    *(uint64_u *)&local_488[336] = 0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint64_u *)&local_488[352] = 0;
    *(uint32_u *)&local_488[360] = 0;
    *(uint64_u *)&local_488[368] = 0;
    *(uint32_u *)&local_488[376] = 0;
    *(uint64_u *)&local_488[384] = 0;
    *(uint32_u *)&local_488[392] = 0;
    *(uint64_u *)&local_488[400] = 0;
    *(uint32_u *)&local_488[408] = 0;
    *(uint64_u *)&local_488[416] = 0;
    *(uint32_u *)&local_488[424] = 0;
    *(uint64_u *)&local_488[440] = 0;
    *(uint32_u *)&local_488[448] = 0;
    *(uint64_u *)&local_488[456] = 0;
    *(uint32_u *)&local_488[464] = 0;
    *(uint64_u *)&local_488[472] = 0;
    *(uint32_u *)&local_488[480] = 0;
    *(uint64_u *)&local_488[488] = 0;
    *(uint32_u *)&local_488[496] = 0;
    *(uint64_u *)&local_488[504] = 0;
    *(uint32_u *)&local_488[512] = 0;
    *(uint64_u *)&local_488[520] = 0;
    *(uint32_u *)&local_488[528] = 0;
    *(ptr_u *)&local_488[432] = (void *)&g_1462fbff0;
    *(uint64_u *)&local_488[536] = 0;
    *(uint32_u *)&local_488[544] = 0;
    *(uint64_u *)&local_488[552] = 0;
    *(uint32_u *)&local_488[560] = 0;
    *(uint64_u *)&local_488[568] = 0;
    *(uint32_u *)&local_488[576] = 0;
    *(uint64_u *)&local_488[584] = 0;
    *(uint32_u *)&local_488[592] = 0;
    *(uint64_u *)&local_488[600] = 0;
    *(uint32_u *)&local_488[608] = 0;
    *(uint64_u *)&local_488[616] = 0;
    *(uint32_u *)&local_488[624] = 0;
    *(uint64_u *)&local_488[632] = 0;
    *(uint32_u *)&local_488[640] = 0;
    *(uint64_u *)&local_488[648] = 0;
    *(uint32_u *)&local_488[656] = 0;
    *(uint64_u *)&local_488[672] = 0;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[688] = 0;
    *(uint32_u *)&local_488[696] = 0;
    *(uint64_u *)&local_488[704] = 0;
    *(uint32_u *)&local_488[712] = 0;
    *(uint64_u *)&local_488[720] = 0;
    *(uint32_u *)&local_488[728] = 0;
    *(uint64_u *)&local_488[736] = 0;
    *(uint32_u *)&local_488[744] = 0;
    *(uint64_u *)&local_488[752] = 0;
    *(uint32_u *)&local_488[760] = 0;
    *(ptr_u *)&local_488[664] = (void *)&g_1462fc010;
    *(uint64_u *)&local_488[768] = 0;
    *(uint32_u *)&local_488[776] = 0;
    *(uint64_u *)&local_488[792] = 0;
    *(uint32_u *)&local_488[800] = 0;
    *(uint64_u *)&local_488[808] = 0;
    *(uint32_u *)&local_488[816] = 0;
    *(uint64_u *)&local_488[824] = 0;
    *(uint32_u *)&local_488[832] = 0;
    *(uint64_u *)&local_488[840] = 0;
    *(uint32_u *)&local_488[848] = 0;
    *(uint64_u *)&local_488[856] = 0;
    *(uint32_u *)&local_488[864] = 0;
    *(uint64_u *)&local_488[872] = 0;
    *(uint32_u *)&local_488[880] = 0;
    *(ptr_u *)&local_488[784] = (void *)&g_1462fc030;
    *(uint64_u *)&local_488[888] = 0;
    *(uint32_u *)&local_488[896] = 0;
    *(uint64_u *)&local_488[904] = 0;
    *(uint32_u *)&local_488[912] = 0;
    *(uint64_u *)&local_488[920] = 0;
    *(uint32_u *)&local_488[928] = 0;
    *(ptr_u *)&local_488[936] = (void *)&g_1462fc048;
    *(uint64_u *)&local_488[944] = 0;
    *(uint32_u *)&local_488[952] = 0;
    *(uint64_u *)&local_488[960] = 0;
    *(uint32_u *)&local_488[968] = 0;
    *(uint64_u *)&local_488[976] = 0;
    *(uint32_u *)&local_488[984] = 0;
    *(uint64_u *)&local_488[992] = 0;
    *(uint32_u *)&local_488[1000] = 0;
    *(uint64_u *)&local_488[1072] = 0;
    *(uint32_u *)&local_488[1080] = 0;
    *(v256_u *)&local_488[1028] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[1008] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_488[1064] = 1;
    v1 = this->f0xc_32;
    this->f0xc_32 = v1 + 1;
    ((struct class_1462fad90 *)((struct class_1462fad90 *)((uint64_t)this + (uint64_t)v1 * 1096 + 16)))->ctor_2(((struct class_1462fad90 *)(local_488)));
    ((struct class_1462fad90 *)((struct class_1462fad90 *)local_488))->dtor();
    *(uint32_u *)&local_488[8] = 0xc0000003;
    *(ptr_u *)local_488 = (void *)&g_1462fad90;
    *(uint64_u *)&local_488[24] = 0;
    *(ptr_u *)&local_488[16] = (void *)&g_1462fbfb0;
    *(uint32_u *)&local_488[32] = 0;
    *(uint64_u *)&local_488[40] = 0;
    *(uint32_u *)&local_488[48] = 0;
    *(uint64_u *)&local_488[56] = 0;
    *(uint32_u *)&local_488[64] = 0;
    *(uint64_u *)&local_488[72] = 0;
    *(uint32_u *)&local_488[80] = 0;
    *(uint64_u *)&local_488[88] = 0;
    *(uint32_u *)&local_488[96] = 0;
    *(uint64_u *)&local_488[104] = 0;
    *(uint32_u *)&local_488[112] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[152] = 0;
    *(uint64_u *)&local_488[160] = 0;
    *(uint32_u *)&local_488[168] = 0;
    *(uint64_u *)&local_488[176] = 0;
    *(uint32_u *)&local_488[184] = 0;
    *(uint64_u *)&local_488[192] = 0;
    *(uint32_u *)&local_488[200] = 0;
    *(uint64_u *)&local_488[208] = 0;
    *(uint32_u *)&local_488[216] = 0;
    *(uint64_u *)&local_488[224] = 0;
    *(ptr_u *)&local_488[120] = (void *)&g_1462fbfd0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint64_u *)&local_488[240] = 0;
    *(uint32_u *)&local_488[248] = 0;
    *(uint64_u *)&local_488[256] = 0;
    *(uint32_u *)&local_488[264] = 0;
    *(uint64_u *)&local_488[272] = 0;
    *(uint32_u *)&local_488[280] = 0;
    *(uint64_u *)&local_488[288] = 0;
    *(uint32_u *)&local_488[296] = 0;
    *(uint64_u *)&local_488[304] = 0;
    *(uint32_u *)&local_488[312] = 0;
    *(uint64_u *)&local_488[320] = 0;
    *(uint32_u *)&local_488[328] = 0;
    *(uint64_u *)&local_488[336] = 0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint64_u *)&local_488[352] = 0;
    *(uint32_u *)&local_488[360] = 0;
    *(uint64_u *)&local_488[368] = 0;
    *(uint32_u *)&local_488[376] = 0;
    *(uint64_u *)&local_488[384] = 0;
    *(uint32_u *)&local_488[392] = 0;
    *(uint64_u *)&local_488[400] = 0;
    *(uint32_u *)&local_488[408] = 0;
    *(uint64_u *)&local_488[416] = 0;
    *(uint32_u *)&local_488[424] = 0;
    *(uint64_u *)&local_488[440] = 0;
    *(uint32_u *)&local_488[448] = 0;
    *(uint64_u *)&local_488[456] = 0;
    *(uint32_u *)&local_488[464] = 0;
    *(uint64_u *)&local_488[472] = 0;
    *(uint32_u *)&local_488[480] = 0;
    *(uint64_u *)&local_488[488] = 0;
    *(uint32_u *)&local_488[496] = 0;
    *(uint64_u *)&local_488[504] = 0;
    *(uint32_u *)&local_488[512] = 0;
    *(uint64_u *)&local_488[520] = 0;
    *(uint32_u *)&local_488[528] = 0;
    *(ptr_u *)&local_488[432] = (void *)&g_1462fbff0;
    *(uint64_u *)&local_488[536] = 0;
    *(uint32_u *)&local_488[544] = 0;
    *(uint64_u *)&local_488[552] = 0;
    *(uint32_u *)&local_488[560] = 0;
    *(uint64_u *)&local_488[568] = 0;
    *(uint32_u *)&local_488[576] = 0;
    *(uint64_u *)&local_488[584] = 0;
    *(uint32_u *)&local_488[592] = 0;
    *(uint64_u *)&local_488[600] = 0;
    *(uint32_u *)&local_488[608] = 0;
    *(uint64_u *)&local_488[616] = 0;
    *(uint32_u *)&local_488[624] = 0;
    *(uint64_u *)&local_488[632] = 0;
    *(uint32_u *)&local_488[640] = 0;
    *(uint64_u *)&local_488[648] = 0;
    *(uint32_u *)&local_488[656] = 0;
    *(uint64_u *)&local_488[672] = 0;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[688] = 0;
    *(uint32_u *)&local_488[696] = 0;
    *(uint64_u *)&local_488[704] = 0;
    *(uint32_u *)&local_488[712] = 0;
    *(uint64_u *)&local_488[720] = 0;
    *(uint32_u *)&local_488[728] = 0;
    *(uint64_u *)&local_488[736] = 0;
    *(uint32_u *)&local_488[744] = 0;
    *(uint64_u *)&local_488[752] = 0;
    *(uint32_u *)&local_488[760] = 0;
    *(ptr_u *)&local_488[664] = (void *)&g_1462fc010;
    *(uint64_u *)&local_488[768] = 0;
    *(uint32_u *)&local_488[776] = 0;
    *(uint64_u *)&local_488[792] = 0;
    *(uint32_u *)&local_488[800] = 0;
    *(uint64_u *)&local_488[808] = 0;
    *(uint32_u *)&local_488[816] = 0;
    *(uint64_u *)&local_488[824] = 0;
    *(uint32_u *)&local_488[832] = 0;
    *(uint64_u *)&local_488[840] = 0;
    *(uint32_u *)&local_488[848] = 0;
    *(uint64_u *)&local_488[856] = 0;
    *(uint32_u *)&local_488[864] = 0;
    *(uint64_u *)&local_488[872] = 0;
    *(uint32_u *)&local_488[880] = 0;
    *(ptr_u *)&local_488[784] = (void *)&g_1462fc030;
    *(uint64_u *)&local_488[888] = 0;
    *(uint32_u *)&local_488[896] = 0;
    *(uint64_u *)&local_488[904] = 0;
    *(uint32_u *)&local_488[912] = 0;
    *(uint64_u *)&local_488[920] = 0;
    *(uint32_u *)&local_488[928] = 0;
    *(ptr_u *)&local_488[936] = (void *)&g_1462fc048;
    *(uint64_u *)&local_488[944] = 0;
    *(uint32_u *)&local_488[952] = 0;
    *(uint64_u *)&local_488[960] = 0;
    *(uint32_u *)&local_488[968] = 0;
    *(uint64_u *)&local_488[976] = 0;
    *(uint32_u *)&local_488[984] = 0;
    *(uint64_u *)&local_488[992] = 0;
    *(uint32_u *)&local_488[1000] = 0;
    *(uint64_u *)&local_488[1072] = 0;
    *(uint32_u *)&local_488[1080] = 0;
    *(v256_u *)&local_488[1028] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[1008] = v256(0, 0, 0, 0);
    v2 = this->f0xc_32;
    *(uint8_t *)&local_488[1064] = 1;
    this->f0xc_32 = v2 + 1;
    ((struct class_1462fad90 *)((struct class_1462fad90 *)((uint64_t)this + (uint64_t)v2 * 1096 + 16)))->ctor_2(((struct class_1462fad90 *)(local_488)));
    ((struct class_1462fad90 *)((struct class_1462fad90 *)local_488))->dtor();
    *(ptr_u *)local_488 = (void *)&g_1462fad90;
    *(uint32_u *)&local_488[8] = 0xc0000004;
    *(ptr_u *)&local_488[16] = (void *)&g_1462fbfb0;
    *(uint64_u *)&local_488[24] = 0;
    *(uint32_u *)&local_488[32] = 0;
    *(uint64_u *)&local_488[40] = 0;
    *(uint32_u *)&local_488[48] = 0;
    *(uint64_u *)&local_488[56] = 0;
    *(uint32_u *)&local_488[64] = 0;
    *(uint64_u *)&local_488[72] = 0;
    *(uint32_u *)&local_488[80] = 0;
    *(uint64_u *)&local_488[88] = 0;
    *(uint32_u *)&local_488[96] = 0;
    *(uint64_u *)&local_488[104] = 0;
    *(uint32_u *)&local_488[112] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[152] = 0;
    *(uint64_u *)&local_488[160] = 0;
    *(uint32_u *)&local_488[168] = 0;
    *(uint64_u *)&local_488[176] = 0;
    *(uint32_u *)&local_488[184] = 0;
    *(uint64_u *)&local_488[192] = 0;
    *(uint32_u *)&local_488[200] = 0;
    *(uint64_u *)&local_488[208] = 0;
    *(uint32_u *)&local_488[216] = 0;
    *(uint64_u *)&local_488[224] = 0;
    *(ptr_u *)&local_488[120] = (void *)&g_1462fbfd0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint64_u *)&local_488[240] = 0;
    *(uint32_u *)&local_488[248] = 0;
    *(uint64_u *)&local_488[256] = 0;
    *(uint32_u *)&local_488[264] = 0;
    *(uint64_u *)&local_488[272] = 0;
    *(uint32_u *)&local_488[280] = 0;
    *(uint64_u *)&local_488[288] = 0;
    *(uint32_u *)&local_488[296] = 0;
    *(uint64_u *)&local_488[304] = 0;
    *(uint32_u *)&local_488[312] = 0;
    *(uint64_u *)&local_488[320] = 0;
    *(uint32_u *)&local_488[328] = 0;
    *(uint64_u *)&local_488[336] = 0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint64_u *)&local_488[352] = 0;
    *(uint32_u *)&local_488[360] = 0;
    *(uint64_u *)&local_488[368] = 0;
    *(uint32_u *)&local_488[376] = 0;
    *(uint64_u *)&local_488[384] = 0;
    *(uint32_u *)&local_488[392] = 0;
    *(uint64_u *)&local_488[400] = 0;
    *(uint32_u *)&local_488[408] = 0;
    *(uint64_u *)&local_488[416] = 0;
    *(uint32_u *)&local_488[424] = 0;
    *(uint64_u *)&local_488[440] = 0;
    *(uint32_u *)&local_488[448] = 0;
    *(uint64_u *)&local_488[456] = 0;
    *(uint32_u *)&local_488[464] = 0;
    *(uint64_u *)&local_488[472] = 0;
    *(uint32_u *)&local_488[480] = 0;
    *(uint64_u *)&local_488[488] = 0;
    *(uint32_u *)&local_488[496] = 0;
    *(uint64_u *)&local_488[504] = 0;
    *(uint32_u *)&local_488[512] = 0;
    *(uint64_u *)&local_488[520] = 0;
    *(uint32_u *)&local_488[528] = 0;
    *(ptr_u *)&local_488[432] = (void *)&g_1462fbff0;
    *(uint64_u *)&local_488[536] = 0;
    *(uint32_u *)&local_488[544] = 0;
    *(uint64_u *)&local_488[552] = 0;
    *(uint32_u *)&local_488[560] = 0;
    *(uint64_u *)&local_488[568] = 0;
    *(uint32_u *)&local_488[576] = 0;
    *(uint64_u *)&local_488[584] = 0;
    *(uint32_u *)&local_488[592] = 0;
    *(uint64_u *)&local_488[600] = 0;
    *(uint32_u *)&local_488[608] = 0;
    *(uint64_u *)&local_488[616] = 0;
    *(uint32_u *)&local_488[624] = 0;
    *(uint64_u *)&local_488[632] = 0;
    *(uint32_u *)&local_488[640] = 0;
    *(uint64_u *)&local_488[648] = 0;
    *(uint32_u *)&local_488[656] = 0;
    *(uint64_u *)&local_488[672] = 0;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[688] = 0;
    *(uint32_u *)&local_488[696] = 0;
    *(uint64_u *)&local_488[704] = 0;
    *(uint32_u *)&local_488[712] = 0;
    *(uint64_u *)&local_488[720] = 0;
    *(uint32_u *)&local_488[728] = 0;
    *(uint64_u *)&local_488[736] = 0;
    *(uint32_u *)&local_488[744] = 0;
    *(uint64_u *)&local_488[752] = 0;
    *(uint32_u *)&local_488[760] = 0;
    *(ptr_u *)&local_488[664] = (void *)&g_1462fc010;
    *(uint64_u *)&local_488[768] = 0;
    *(uint32_u *)&local_488[776] = 0;
    *(uint64_u *)&local_488[792] = 0;
    *(uint32_u *)&local_488[800] = 0;
    *(uint64_u *)&local_488[808] = 0;
    *(uint32_u *)&local_488[816] = 0;
    *(uint64_u *)&local_488[824] = 0;
    *(uint32_u *)&local_488[832] = 0;
    *(uint64_u *)&local_488[840] = 0;
    *(uint32_u *)&local_488[848] = 0;
    *(uint64_u *)&local_488[856] = 0;
    *(uint32_u *)&local_488[864] = 0;
    *(uint64_u *)&local_488[872] = 0;
    *(uint32_u *)&local_488[880] = 0;
    *(ptr_u *)&local_488[784] = (void *)&g_1462fc030;
    *(uint64_u *)&local_488[888] = 0;
    *(uint32_u *)&local_488[896] = 0;
    *(uint64_u *)&local_488[904] = 0;
    *(uint32_u *)&local_488[912] = 0;
    *(uint64_u *)&local_488[920] = 0;
    *(uint32_u *)&local_488[928] = 0;
    *(ptr_u *)&local_488[936] = (void *)&g_1462fc048;
    *(uint64_u *)&local_488[944] = 0;
    *(uint32_u *)&local_488[952] = 0;
    *(uint64_u *)&local_488[960] = 0;
    *(uint32_u *)&local_488[968] = 0;
    *(uint64_u *)&local_488[976] = 0;
    *(uint32_u *)&local_488[984] = 0;
    *(uint64_u *)&local_488[992] = 0;
    *(uint32_u *)&local_488[1000] = 0;
    *(uint64_u *)&local_488[1072] = 0;
    *(uint32_u *)&local_488[1080] = 0;
    *(v256_u *)&local_488[1028] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[1008] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_488[1064] = 1;
    v3 = this->f0xc_32;
    this->f0xc_32 = v3 + 1;
    ((struct class_1462fad90 *)((struct class_1462fad90 *)((uint64_t)this + (uint64_t)v3 * 1096 + 16)))->ctor_2(((struct class_1462fad90 *)(local_488)));
    ((struct class_1462fad90 *)((struct class_1462fad90 *)local_488))->dtor();
    *(ptr_u *)local_488 = (void *)&g_1462fad90;
    *(uint32_u *)&local_488[8] = 0xc0000006;
    *(ptr_u *)&local_488[16] = (void *)&g_1462fbfb0;
    *(uint64_u *)&local_488[24] = 0;
    *(uint16_u *)&local_488[32] = 0;
    *(uint16_u *)&local_488[34] = 0;
    *(uint64_u *)&local_488[40] = 0;
    *(uint16_u *)&local_488[48] = 0;
    *(uint16_u *)&local_488[50] = 0;
    *(uint64_u *)&local_488[56] = 0;
    *(uint16_u *)&local_488[64] = 0;
    *(uint16_u *)&local_488[66] = 0;
    *(uint64_u *)&local_488[72] = 0;
    *(uint16_u *)&local_488[80] = 0;
    *(uint16_u *)&local_488[82] = 0;
    *(uint64_u *)&local_488[88] = 0;
    *(uint16_u *)&local_488[96] = 0;
    *(uint16_u *)&local_488[98] = 0;
    *(uint64_u *)&local_488[104] = 0;
    *(uint16_u *)&local_488[112] = 0;
    *(uint16_u *)&local_488[114] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint16_u *)&local_488[136] = 0;
    *(uint16_u *)&local_488[138] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint16_u *)&local_488[152] = 0;
    *(uint16_u *)&local_488[154] = 0;
    *(uint64_u *)&local_488[160] = 0;
    *(uint16_u *)&local_488[168] = 0;
    *(uint16_u *)&local_488[170] = 0;
    *(uint64_u *)&local_488[176] = 0;
    *(uint16_u *)&local_488[184] = 0;
    *(uint16_u *)&local_488[186] = 0;
    *(uint64_u *)&local_488[192] = 0;
    *(uint16_u *)&local_488[200] = 0;
    *(uint16_u *)&local_488[202] = 0;
    *(uint64_u *)&local_488[208] = 0;
    *(uint16_u *)&local_488[216] = 0;
    *(uint16_u *)&local_488[218] = 0;
    *(ptr_u *)&local_488[120] = (void *)&g_1462fbfd0;
    *(uint64_u *)&local_488[224] = 0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint64_u *)&local_488[240] = 0;
    *(uint32_u *)&local_488[248] = 0;
    *(uint64_u *)&local_488[256] = 0;
    *(uint32_u *)&local_488[264] = 0;
    *(uint64_u *)&local_488[272] = 0;
    *(uint32_u *)&local_488[280] = 0;
    *(uint64_u *)&local_488[288] = 0;
    *(uint32_u *)&local_488[296] = 0;
    *(uint64_u *)&local_488[304] = 0;
    *(uint32_u *)&local_488[312] = 0;
    *(uint64_u *)&local_488[320] = 0;
    *(uint32_u *)&local_488[328] = 0;
    *(uint64_u *)&local_488[336] = 0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint64_u *)&local_488[352] = 0;
    *(uint32_u *)&local_488[360] = 0;
    *(uint64_u *)&local_488[368] = 0;
    *(uint32_u *)&local_488[376] = 0;
    *(uint64_u *)&local_488[384] = 0;
    *(uint32_u *)&local_488[392] = 0;
    *(uint64_u *)&local_488[400] = 0;
    *(uint32_u *)&local_488[408] = 0;
    *(uint64_u *)&local_488[416] = 0;
    *(uint32_u *)&local_488[424] = 0;
    *(uint64_u *)&local_488[440] = 0;
    *(uint32_u *)&local_488[448] = 0;
    *(uint64_u *)&local_488[456] = 0;
    *(uint32_u *)&local_488[464] = 0;
    *(uint64_u *)&local_488[472] = 0;
    *(uint32_u *)&local_488[480] = 0;
    *(uint64_u *)&local_488[488] = 0;
    *(uint32_u *)&local_488[496] = 0;
    *(uint64_u *)&local_488[504] = 0;
    *(uint32_u *)&local_488[512] = 0;
    *(uint64_u *)&local_488[520] = 0;
    *(uint32_u *)&local_488[528] = 0;
    *(ptr_u *)&local_488[432] = (void *)&g_1462fbff0;
    *(uint64_u *)&local_488[536] = 0;
    *(uint32_u *)&local_488[544] = 0;
    *(uint64_u *)&local_488[552] = 0;
    *(uint32_u *)&local_488[560] = 0;
    *(uint64_u *)&local_488[568] = 0;
    *(uint32_u *)&local_488[576] = 0;
    *(uint64_u *)&local_488[584] = 0;
    *(uint32_u *)&local_488[592] = 0;
    *(uint64_u *)&local_488[600] = 0;
    *(uint32_u *)&local_488[608] = 0;
    *(uint64_u *)&local_488[616] = 0;
    *(uint32_u *)&local_488[624] = 0;
    *(uint64_u *)&local_488[632] = 0;
    *(uint32_u *)&local_488[640] = 0;
    *(uint64_u *)&local_488[648] = 0;
    *(uint32_u *)&local_488[656] = 0;
    *(uint64_u *)&local_488[672] = 0;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[688] = 0;
    *(uint32_u *)&local_488[696] = 0;
    *(uint64_u *)&local_488[704] = 0;
    *(uint32_u *)&local_488[712] = 0;
    *(uint64_u *)&local_488[720] = 0;
    *(uint32_u *)&local_488[728] = 0;
    *(uint64_u *)&local_488[736] = 0;
    *(uint32_u *)&local_488[744] = 0;
    *(uint64_u *)&local_488[752] = 0;
    *(uint32_u *)&local_488[760] = 0;
    *(ptr_u *)&local_488[664] = (void *)&g_1462fc010;
    *(uint64_u *)&local_488[768] = 0;
    *(uint32_u *)&local_488[776] = 0;
    *(uint64_u *)&local_488[792] = 0;
    *(uint32_u *)&local_488[800] = 0;
    *(uint64_u *)&local_488[808] = 0;
    *(uint32_u *)&local_488[816] = 0;
    *(uint64_u *)&local_488[824] = 0;
    *(uint32_u *)&local_488[832] = 0;
    *(uint64_u *)&local_488[840] = 0;
    *(uint32_u *)&local_488[848] = 0;
    *(uint64_u *)&local_488[856] = 0;
    *(uint32_u *)&local_488[864] = 0;
    *(uint64_u *)&local_488[872] = 0;
    *(uint32_u *)&local_488[880] = 0;
    *(ptr_u *)&local_488[784] = (void *)&g_1462fc030;
    *(uint64_u *)&local_488[888] = 0;
    *(uint32_u *)&local_488[896] = 0;
    *(uint64_u *)&local_488[904] = 0;
    *(uint32_u *)&local_488[912] = 0;
    *(uint64_u *)&local_488[920] = 0;
    *(uint32_u *)&local_488[928] = 0;
    *(ptr_u *)&local_488[936] = (void *)&g_1462fc048;
    *(uint64_u *)&local_488[944] = 0;
    *(uint32_u *)&local_488[952] = 0;
    *(uint64_u *)&local_488[960] = 0;
    *(uint32_u *)&local_488[968] = 0;
    *(uint64_u *)&local_488[976] = 0;
    *(uint32_u *)&local_488[984] = 0;
    *(uint64_u *)&local_488[992] = 0;
    *(uint32_u *)&local_488[1000] = 0;
    *(uint64_u *)&local_488[1072] = 0;
    *(uint32_u *)&local_488[1080] = 0;
    *(v256_u *)&local_488[1028] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[1008] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_488[1064] = 1;
    v4 = this->f0xc_32;
    this->f0xc_32 = v4 + 1;
    ((struct class_1462fad90 *)((struct class_1462fad90 *)((uint64_t)this + (uint64_t)v4 * 1096 + 16)))->ctor_2(((struct class_1462fad90 *)(local_488)));
    ((struct class_1462fad90 *)((struct class_1462fad90 *)local_488))->dtor();
    *(ptr_u *)local_488 = (void *)&g_1462fad90;
    *(uint32_u *)&local_488[8] = 0xc0000007;
    *(ptr_u *)&local_488[16] = (void *)&g_1462fbfb0;
    *(uint64_u *)&local_488[24] = 0;
    *(uint16_u *)&local_488[32] = 0;
    *(uint16_u *)&local_488[34] = 0;
    *(uint64_u *)&local_488[40] = 0;
    *(uint16_u *)&local_488[48] = 0;
    *(uint16_u *)&local_488[50] = 0;
    *(uint64_u *)&local_488[56] = 0;
    *(uint16_u *)&local_488[64] = 0;
    *(uint16_u *)&local_488[66] = 0;
    *(uint64_u *)&local_488[72] = 0;
    *(uint16_u *)&local_488[80] = 0;
    *(uint16_u *)&local_488[82] = 0;
    *(uint64_u *)&local_488[88] = 0;
    *(uint16_u *)&local_488[96] = 0;
    *(uint16_u *)&local_488[98] = 0;
    *(uint64_u *)&local_488[104] = 0;
    *(uint16_u *)&local_488[112] = 0;
    *(uint16_u *)&local_488[114] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint16_u *)&local_488[136] = 0;
    *(uint16_u *)&local_488[138] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint16_u *)&local_488[152] = 0;
    *(uint16_u *)&local_488[154] = 0;
    *(uint64_u *)&local_488[160] = 0;
    *(uint16_u *)&local_488[168] = 0;
    *(uint16_u *)&local_488[170] = 0;
    *(uint64_u *)&local_488[176] = 0;
    *(uint16_u *)&local_488[184] = 0;
    *(uint16_u *)&local_488[186] = 0;
    *(uint64_u *)&local_488[192] = 0;
    *(uint16_u *)&local_488[200] = 0;
    *(uint16_u *)&local_488[202] = 0;
    *(uint64_u *)&local_488[208] = 0;
    *(uint16_u *)&local_488[216] = 0;
    *(uint16_u *)&local_488[218] = 0;
    *(ptr_u *)&local_488[120] = (void *)&g_1462fbfd0;
    *(uint64_u *)&local_488[224] = 0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint64_u *)&local_488[240] = 0;
    *(uint32_u *)&local_488[248] = 0;
    *(uint64_u *)&local_488[256] = 0;
    *(uint32_u *)&local_488[264] = 0;
    *(uint64_u *)&local_488[272] = 0;
    *(uint32_u *)&local_488[280] = 0;
    *(uint64_u *)&local_488[288] = 0;
    *(uint32_u *)&local_488[296] = 0;
    *(uint64_u *)&local_488[304] = 0;
    *(uint32_u *)&local_488[312] = 0;
    *(uint64_u *)&local_488[320] = 0;
    *(uint32_u *)&local_488[328] = 0;
    *(uint64_u *)&local_488[336] = 0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint64_u *)&local_488[352] = 0;
    *(uint32_u *)&local_488[360] = 0;
    *(uint64_u *)&local_488[368] = 0;
    *(uint32_u *)&local_488[376] = 0;
    *(uint64_u *)&local_488[384] = 0;
    *(uint32_u *)&local_488[392] = 0;
    *(uint64_u *)&local_488[400] = 0;
    *(uint32_u *)&local_488[408] = 0;
    *(uint64_u *)&local_488[416] = 0;
    *(uint32_u *)&local_488[424] = 0;
    *(uint64_u *)&local_488[440] = 0;
    *(uint32_u *)&local_488[448] = 0;
    *(uint64_u *)&local_488[456] = 0;
    *(uint32_u *)&local_488[464] = 0;
    *(uint64_u *)&local_488[472] = 0;
    *(uint32_u *)&local_488[480] = 0;
    *(uint64_u *)&local_488[488] = 0;
    *(uint32_u *)&local_488[496] = 0;
    *(uint64_u *)&local_488[504] = 0;
    *(uint32_u *)&local_488[512] = 0;
    *(uint64_u *)&local_488[520] = 0;
    *(uint32_u *)&local_488[528] = 0;
    *(ptr_u *)&local_488[432] = (void *)&g_1462fbff0;
    *(uint64_u *)&local_488[536] = 0;
    *(uint32_u *)&local_488[544] = 0;
    *(uint64_u *)&local_488[552] = 0;
    *(uint32_u *)&local_488[560] = 0;
    *(uint64_u *)&local_488[568] = 0;
    *(uint32_u *)&local_488[576] = 0;
    *(uint64_u *)&local_488[584] = 0;
    *(uint32_u *)&local_488[592] = 0;
    *(uint64_u *)&local_488[600] = 0;
    *(uint32_u *)&local_488[608] = 0;
    *(uint64_u *)&local_488[616] = 0;
    *(uint32_u *)&local_488[624] = 0;
    *(uint64_u *)&local_488[632] = 0;
    *(uint32_u *)&local_488[640] = 0;
    *(uint64_u *)&local_488[648] = 0;
    *(uint32_u *)&local_488[656] = 0;
    *(uint64_u *)&local_488[672] = 0;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[688] = 0;
    *(uint32_u *)&local_488[696] = 0;
    *(uint64_u *)&local_488[704] = 0;
    *(uint32_u *)&local_488[712] = 0;
    *(uint64_u *)&local_488[720] = 0;
    *(uint32_u *)&local_488[728] = 0;
    *(uint64_u *)&local_488[736] = 0;
    *(uint32_u *)&local_488[744] = 0;
    *(uint64_u *)&local_488[752] = 0;
    *(uint32_u *)&local_488[760] = 0;
    *(ptr_u *)&local_488[664] = (void *)&g_1462fc010;
    *(uint64_u *)&local_488[768] = 0;
    *(uint32_u *)&local_488[776] = 0;
    *(uint64_u *)&local_488[792] = 0;
    *(uint32_u *)&local_488[800] = 0;
    *(uint64_u *)&local_488[808] = 0;
    *(uint32_u *)&local_488[816] = 0;
    *(uint64_u *)&local_488[824] = 0;
    *(uint32_u *)&local_488[832] = 0;
    *(uint64_u *)&local_488[840] = 0;
    *(uint32_u *)&local_488[848] = 0;
    *(uint64_u *)&local_488[856] = 0;
    *(uint32_u *)&local_488[864] = 0;
    *(uint64_u *)&local_488[872] = 0;
    *(uint32_u *)&local_488[880] = 0;
    *(ptr_u *)&local_488[784] = (void *)&g_1462fc030;
    *(uint64_u *)&local_488[888] = 0;
    *(uint32_u *)&local_488[896] = 0;
    *(uint64_u *)&local_488[904] = 0;
    *(uint32_u *)&local_488[912] = 0;
    *(uint64_u *)&local_488[920] = 0;
    *(uint32_u *)&local_488[928] = 0;
    *(ptr_u *)&local_488[936] = (void *)&g_1462fc048;
    *(uint64_u *)&local_488[944] = 0;
    *(uint32_u *)&local_488[952] = 0;
    *(uint64_u *)&local_488[960] = 0;
    *(uint32_u *)&local_488[968] = 0;
    *(uint64_u *)&local_488[976] = 0;
    *(uint32_u *)&local_488[984] = 0;
    *(uint64_u *)&local_488[992] = 0;
    *(uint32_u *)&local_488[1000] = 0;
    *(uint64_u *)&local_488[1072] = 0;
    *(uint32_u *)&local_488[1080] = 0;
    *(v256_u *)&local_488[1028] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[1008] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_488[1064] = 1;
    v5 = this->f0xc_32;
    this->f0xc_32 = v5 + 1;
    ((struct class_1462fad90 *)((struct class_1462fad90 *)((uint64_t)this + (uint64_t)v5 * 1096 + 16)))->ctor_2(((struct class_1462fad90 *)(local_488)));
    ((struct class_1462fad90 *)((struct class_1462fad90 *)local_488))->dtor();
    v6 = 0;
    while (this->f0xc_32 != this->f0x8_32) {
        v7 = sub_142eda560(v6);
        if ((uint8_t)sub_140b7cba0((uint32_t)v7) != 0) {
            *(ptr_u *)local_488 = (void *)&g_1462fad90;
            *(uint32_u *)&local_488[8] = v7;
            *(ptr_u *)&local_488[16] = (void *)&g_1462fbfb0;
            *(uint64_u *)&local_488[24] = 0;
            *(uint32_u *)&local_488[32] = 0;
            *(uint64_u *)&local_488[40] = 0;
            *(uint32_u *)&local_488[48] = 0;
            *(uint64_u *)&local_488[56] = 0;
            *(uint32_u *)&local_488[64] = 0;
            *(uint64_u *)&local_488[72] = 0;
            *(uint32_u *)&local_488[80] = 0;
            *(uint64_u *)&local_488[88] = 0;
            *(uint32_u *)&local_488[96] = 0;
            *(uint64_u *)&local_488[104] = 0;
            *(uint32_u *)&local_488[112] = 0;
            *(uint64_u *)&local_488[128] = 0;
            *(uint32_u *)&local_488[136] = 0;
            *(uint64_u *)&local_488[144] = 0;
            *(uint32_u *)&local_488[152] = 0;
            *(uint64_u *)&local_488[160] = 0;
            *(uint32_u *)&local_488[168] = 0;
            *(uint64_u *)&local_488[176] = 0;
            *(uint32_u *)&local_488[184] = 0;
            *(uint64_u *)&local_488[192] = 0;
            *(uint32_u *)&local_488[200] = 0;
            *(uint64_u *)&local_488[208] = 0;
            *(uint32_u *)&local_488[216] = 0;
            *(ptr_u *)&local_488[120] = (void *)&g_1462fbfd0;
            *(uint64_u *)&local_488[224] = 0;
            *(uint32_u *)&local_488[232] = 0;
            *(uint64_u *)&local_488[240] = 0;
            *(uint32_u *)&local_488[248] = 0;
            *(uint64_u *)&local_488[256] = 0;
            *(uint32_u *)&local_488[264] = 0;
            *(uint64_u *)&local_488[272] = 0;
            *(uint32_u *)&local_488[280] = 0;
            *(uint64_u *)&local_488[288] = 0;
            *(uint32_u *)&local_488[296] = 0;
            *(uint64_u *)&local_488[304] = 0;
            *(uint32_u *)&local_488[312] = 0;
            *(uint64_u *)&local_488[320] = 0;
            *(uint32_u *)&local_488[328] = 0;
            *(uint64_u *)&local_488[336] = 0;
            *(uint32_u *)&local_488[344] = 0;
            *(uint64_u *)&local_488[352] = 0;
            *(uint32_u *)&local_488[360] = 0;
            *(uint64_u *)&local_488[368] = 0;
            *(uint32_u *)&local_488[376] = 0;
            *(uint64_u *)&local_488[384] = 0;
            *(uint32_u *)&local_488[392] = 0;
            *(uint64_u *)&local_488[400] = 0;
            *(uint32_u *)&local_488[408] = 0;
            *(uint64_u *)&local_488[416] = 0;
            *(uint32_u *)&local_488[424] = 0;
            *(uint64_u *)&local_488[440] = 0;
            *(uint32_u *)&local_488[448] = 0;
            *(uint64_u *)&local_488[456] = 0;
            *(uint32_u *)&local_488[464] = 0;
            *(uint64_u *)&local_488[472] = 0;
            *(uint32_u *)&local_488[480] = 0;
            *(uint64_u *)&local_488[488] = 0;
            *(uint32_u *)&local_488[496] = 0;
            *(uint64_u *)&local_488[504] = 0;
            *(uint32_u *)&local_488[512] = 0;
            *(uint64_u *)&local_488[520] = 0;
            *(uint32_u *)&local_488[528] = 0;
            *(ptr_u *)&local_488[432] = (void *)&g_1462fbff0;
            *(uint64_u *)&local_488[536] = 0;
            *(uint32_u *)&local_488[544] = 0;
            *(uint64_u *)&local_488[552] = 0;
            *(uint32_u *)&local_488[560] = 0;
            *(uint64_u *)&local_488[568] = 0;
            *(uint32_u *)&local_488[576] = 0;
            *(uint64_u *)&local_488[584] = 0;
            *(uint32_u *)&local_488[592] = 0;
            *(uint64_u *)&local_488[600] = 0;
            *(uint32_u *)&local_488[608] = 0;
            *(uint64_u *)&local_488[616] = 0;
            *(uint32_u *)&local_488[624] = 0;
            *(uint64_u *)&local_488[632] = 0;
            *(uint32_u *)&local_488[640] = 0;
            *(uint64_u *)&local_488[648] = 0;
            *(uint32_u *)&local_488[656] = 0;
            *(uint64_u *)&local_488[672] = 0;
            *(uint32_u *)&local_488[680] = 0;
            *(uint64_u *)&local_488[688] = 0;
            *(uint32_u *)&local_488[696] = 0;
            *(uint64_u *)&local_488[704] = 0;
            *(uint32_u *)&local_488[712] = 0;
            *(uint64_u *)&local_488[720] = 0;
            *(uint32_u *)&local_488[728] = 0;
            *(uint64_u *)&local_488[736] = 0;
            *(uint32_u *)&local_488[744] = 0;
            *(uint64_u *)&local_488[752] = 0;
            *(uint32_u *)&local_488[760] = 0;
            *(ptr_u *)&local_488[664] = (void *)&g_1462fc010;
            *(uint64_u *)&local_488[768] = 0;
            *(uint32_u *)&local_488[776] = 0;
            *(uint64_u *)&local_488[792] = 0;
            *(uint32_u *)&local_488[800] = 0;
            *(uint64_u *)&local_488[808] = 0;
            *(uint32_u *)&local_488[816] = 0;
            *(uint64_u *)&local_488[824] = 0;
            *(uint32_u *)&local_488[832] = 0;
            *(uint64_u *)&local_488[840] = 0;
            *(uint32_u *)&local_488[848] = 0;
            *(uint64_u *)&local_488[856] = 0;
            *(uint32_u *)&local_488[864] = 0;
            *(uint64_u *)&local_488[872] = 0;
            *(uint32_u *)&local_488[880] = 0;
            *(ptr_u *)&local_488[784] = (void *)&g_1462fc030;
            *(uint64_u *)&local_488[888] = 0;
            *(uint32_u *)&local_488[896] = 0;
            *(uint64_u *)&local_488[904] = 0;
            *(uint32_u *)&local_488[912] = 0;
            *(uint64_u *)&local_488[920] = 0;
            *(uint32_u *)&local_488[928] = 0;
            *(ptr_u *)&local_488[936] = (void *)&g_1462fc048;
            *(uint64_u *)&local_488[944] = 0;
            *(uint32_u *)&local_488[952] = 0;
            *(uint64_u *)&local_488[960] = 0;
            *(uint32_u *)&local_488[968] = 0;
            *(uint64_u *)&local_488[976] = 0;
            *(uint32_u *)&local_488[984] = 0;
            *(uint64_u *)&local_488[992] = 0;
            *(uint32_u *)&local_488[1000] = 0;
            *(uint64_u *)&local_488[1072] = 0;
            *(uint32_u *)&local_488[1080] = 0;
            *(v256_u *)&local_488[1028] = v256(0, 0, 0, 0);
            *(v256_u *)&local_488[1008] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_488[1064] = 1;
            v8 = this->f0xc_32;
            this->f0xc_32 = v8 + 1;
            ((struct class_1462fad90 *)((struct class_1462fad90 *)((uint64_t)v8 * 1096 + local_490)))->ctor_2(((struct class_1462fad90 *)(local_488)));
            ((struct class_1462fad90 *)((struct class_1462fad90 *)local_488))->dtor();
        }
        if (v6 == 22) break;
        v6 = v6 + 1;
    }
    v9 = local_491;
    this->f0x59fc_64 = 0;
    this->f0x5a04_8 = v9;
    return this;
}

struct class_1462fb250 *class_1462fb250::ctor_2(uint8_t a2, uint8_t a3)
{
    this->vt = ((struct class_1462fb250_vtbl *)((void *)&g_1462fb250));
    this->f0x1d4c8_32 = 0;
    this->f0x1d4cc_8 = a2;
    this->f0x1d4cd_8 = a3;
    return this;
}

struct class_1462fb2a0 *class_1462fb2a0::ctor_2(uint8_t a2, uint8_t a3)
{
    this->vt = ((struct class_1462fb2a0_vtbl *)((void *)&g_1462fb2a0));
    this->f0xea68_32 = 0;
    this->f0x12504_32 = 0;
    this->f0x12508_8 = a2;
    this->f0x12509_8 = a3;
    return this;
}

struct class_1462fafd0 *class_1462fafd0::ctor_2(uint8_t a2)
{
    this->vt = ((struct class_1462fafd0_vtbl *)((void *)&g_1462fafd0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_8 = a2;
    return this;
}

struct class_1462fb340 *class_1462fb340::ctor_2(uint8_t a2)
{
    this->vt = ((struct class_1462fb340_vtbl *)((void *)&g_1462fb340));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_8 = a2;
    return this;
}

struct class_1462fb160 *class_1462fb160::ctor_2(uint8_t a2)
{
    ((struct class_1462fb110 *)((struct class_1462fb110 *)this))->ctor(a2);
    this->vt = ((struct class_1462fb160_vtbl *)((void *)&g_1462fb160));
    return this;
}

struct class_1462fb200 *class_1462fb200::ctor_2(uint8_t a2)
{
    ((struct class_1462fb1b0 *)((struct class_1462fb1b0 *)this))->ctor(a2);
    this->vt = ((struct class_1462fb200_vtbl *)((void *)&g_1462fb200));
    return this;
}

struct class_14630b9b0 *class_14630b9b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b9b0_vtbl *)((void *)&g_14630b9b0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b9b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961f98));
}

struct class_14630b960 *class_14630b960::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b960_vtbl *)((void *)&g_14630b960));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b960__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961f18));
}

struct class_14630b910 *class_14630b910::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630b910_vtbl *)((void *)&g_14630b910));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14630b910__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961e98));
}

struct class_14659e650 *class_14630b8c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961e18));
}

struct class_14630b870 *class_14630b870::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b870_vtbl *)((void *)&g_14630b870));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b870__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961d98));
}

struct class_14630b820 *class_14630b820::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b820_vtbl *)((void *)&g_14630b820));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b820__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961d18));
}

struct class_14659e650 *class_14630b7d0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961c98));
}

struct class_14659e650 *class_14630b780__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961c18));
}

struct class_14659e650 *class_14630b730__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961b98));
}

struct class_14630b6e0 *class_14630b6e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b6e0_vtbl *)((void *)&g_14630b6e0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b6e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961b18));
}

struct class_14630b690 *class_14630b690::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b690_vtbl *)((void *)&g_14630b690));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b690__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961a98));
}

struct class_14630b640 *class_14630b640::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b640_vtbl *)((void *)&g_14630b640));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b640__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961a18));
}

struct class_14659e650 *class_14630b5f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961998));
}

struct class_14659e650 *class_14630b5a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961918));
}

struct class_14630b550 *class_14630b550::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b550_vtbl *)((void *)&g_14630b550));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b550__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961898));
}

struct class_14630b500 *class_14630b500::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b500_vtbl *)((void *)&g_14630b500));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630b500__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961818));
}

struct class_14630b4b0 *class_14630b4b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b4b0_vtbl *)((void *)&g_14630b4b0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630b4b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961798));
}

struct class_14630b460 *class_14630b460::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630b460_vtbl *)((void *)&g_14630b460));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_14630b460__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961718));
}

struct class_14630b410 *class_14630b410::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630b410_vtbl *)((void *)&g_14630b410));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630b410__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961698));
}

struct class_14630b3c0 *class_14630b3c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14630b3c0_vtbl *)((void *)&g_14630b3c0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14630b3c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961618));
}

struct class_14630b370 *class_14630b370::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14630b370_vtbl *)((void *)&g_14630b370));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_14630b370__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961598));
}

struct class_14630b320 *class_14630b320::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14630b320_vtbl *)((void *)&g_14630b320));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14630b320__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961518));
}

struct class_14630b2d0 *class_14630b2d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14630b2d0_vtbl *)((void *)&g_14630b2d0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14630b2d0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961498));
}

struct class_14630b280 *class_14630b280::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14630b280_vtbl *)((void *)&g_14630b280));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14630b280__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961418));
}

struct class_14630b230 *class_14630b230::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14630b230_vtbl *)((void *)&g_14630b230));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_14630b230__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961398));
}

struct class_14630b1e0 *class_14630b1e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14630b1e0_vtbl *)((void *)&g_14630b1e0));
    if (this->f0x102_16 != 0) {
        v1 = this->f0xf8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xe2_16 != 0) {
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xd2_16 != 0) {
        v3 = this->f0xc8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0xc2_16 != 0) {
        v4 = this->f0xb8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_14659e650 *class_14630b1e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961318));
}

struct class_14630b190 *class_14630b190::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14630b190_vtbl *)((void *)&g_14630b190));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x32_16 != 0) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x22_16 != 0) {
        v4 = this->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_14630b190__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961298));
}

struct class_14630b140 *class_14630b140::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630b140_vtbl *)((void *)&g_14630b140));
    sub_1428aa6b0(((struct s_1428aa6b0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630b140__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961218));
}

void sub_1428aa6b0(struct s_1428aa6b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (a1->f0x11a_16 != 0) {
        v1 = a1->f0x110_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v2 = a1->f0x100_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v3 = a1->f0xf0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xea_16 != 0) {
        v4 = a1->f0xe0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xda_16 != 0) {
        v5 = a1->f0xd0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v6 = a1->f0x80_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v7 = a1->f0x70_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v8 = a1->f0x60_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v9 = a1->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v10 = a1->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct class_14630b0f0 *class_14630b0f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630b0f0_vtbl *)((void *)&g_14630b0f0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630b0f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961198));
}

struct class_14630b0a0 *class_14630b0a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14630b0a0_vtbl *)((void *)&g_14630b0a0));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_14630b0a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961118));
}

struct class_14630b050 *class_14630b050::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14630b050_vtbl *)((void *)&g_14630b050));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_14630b050__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961098));
}

struct class_14630b000 *class_14630b000::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14630b000_vtbl *)((void *)&g_14630b000));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_14630b000__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146961018));
}

struct class_14630afb0 *class_14630afb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630afb0_vtbl *)((void *)&g_14630afb0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630afb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960f98));
}

struct class_14630af60 *class_14630af60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630af60_vtbl *)((void *)&g_14630af60));
    sub_1428aaae0(((struct s_1428aaae0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

struct class_14659e650 *class_14630af60__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960f18));
}

void sub_1428aaae0(struct s_1428aaae0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a1->f0xca_16 != 0) {
        v1 = a1->f0xc0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xba_16 != 0) {
        v2 = a1->f0xb0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v3 = a1->f0xa0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v4 = a1->f0x90_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v5 = a1->f0x80_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v6 = a1->f0x70_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v7 = a1->f0x60_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v8 = a1->f0x50_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v9 = a1->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v10 = a1->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v12 = a1->f0x10_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xa_16 != 0) {
        v13 = a1->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

struct class_14630af10 *class_14630af10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630af10_vtbl *)((void *)&g_14630af10));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630af10__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960e98));
}

struct class_14630aec0 *class_14630aec0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630aec0_vtbl *)((void *)&g_14630aec0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14630aec0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960e18));
}

struct class_14630ae70 *class_14630ae70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630ae70_vtbl *)((void *)&g_14630ae70));
    sub_1428aad50(((struct s_1428aad50_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

struct class_14659e650 *class_14630ae70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960d98));
}

void sub_1428aad50(struct s_1428aad50_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (a1->f0x7a_16 != 0) {
        v1 = a1->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v2 = a1->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v3 = a1->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xa_16 != 0) {
        v8 = a1->f0x0_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

struct class_14630ae20 *class_14630ae20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14630ae20_vtbl *)((void *)&g_14630ae20));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14630ae20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960d18));
}

struct class_14630add0 *class_14630add0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14630add0_vtbl *)((void *)&g_14630add0));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_14630add0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960c98));
}

struct class_14630ad80 *class_14630ad80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ad80_vtbl *)((void *)&g_14630ad80));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14630ad80__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960c18));
}

struct class_14630ad30 *class_14630ad30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ad30_vtbl *)((void *)&g_14630ad30));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14630ad30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960b98));
}

struct class_14630ace0 *class_14630ace0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ace0_vtbl *)((void *)&g_14630ace0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14630ace0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960b18));
}

struct class_14630ac90 *class_14630ac90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630ac90_vtbl *)((void *)&g_14630ac90));
    sub_1428ab0a0(((struct s_1428ab0a0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_14630ac90__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146960a98));
}

void sub_1428ab0a0(struct s_1428ab0a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1->f0x72_16 != 0) {
        v1 = a1->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x62_16 != 0) {
        v2 = a1->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x52_16 != 0) {
        v3 = a1->f0x48_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x42_16 != 0) {
        v4 = a1->f0x38_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_1462fad90 *class_1462fad90::ctor_2(struct class_1462fad90 *a2)
{
    struct class_1462fad90 *self = this;
    uint16_t v1, v3, v7, v9, v13, v15, v19, v21, v25, v27, v31, v33, v36, v38, v42, v44, v48, v50, v54,
        v56, v60, v62, v66, v68, v71, v73, v77, v79, v83, v85, v89, v91, v95, v97, v101, v103, v107, v109,
        v113, v115, v119, v121, v125, v127, v131, v133, v137, v139, v142, v144, v148, v150, v154, v156,
        v160, v162, v166, v168, v172, v174, v178, v180, v183, v185, v189, v191, v195, v197, v200, v202,
        v206, v208, v212, v214, v217, v219, v222, v224, v227, v229, v233, v235, v239, v241, v245, v247,
        v251, v253, v257, v259, v262, v264, v268, v270, v274, v276, v280, v282, v286, v288, v292, v294,
        v298, v300, v303, v308, v311, v313, v317, v319, v323, v325, v329, v331, v335, v353, v357, v359,
        v393, v395, v399, v401;
    uint64_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30, v32, v35, v37, v40,
        v41, v43, v46, v47, v49, v52, v53, v55, v58, v59, v61, v64, v65, v67, v70, v72, v75, v76, v78,
        v81, v82, v84, v87, v88, v90, v93, v94, v96, v99, v100, v102, v105, v106, v108, v111, v112, v114,
        v117, v118, v120, v123, v124, v126, v129, v130, v132, v135, v136, v138, v141, v143, v146, v147,
        v149, v152, v153, v155, v158, v159, v161, v164, v165, v167, v170, v171, v173, v176, v177, v179,
        v182, v184, v187, v188, v190, v193, v194, v196, v199, v201, v204, v205, v207, v210, v211, v213,
        v216, v218, v221, v223, v226, v228, v231, v232, v234, v237, v238, v240, v243, v244, v246, v249,
        v250, v252, v255, v256, v258, v261, v263, v266, v267, v269, v272, v273, v275, v278, v279, v281,
        v284, v285, v287, v290, v291, v293, v296, v297, v299, v302, v304, v306, v310, v312, v315, v316,
        v318, v321, v322, v324, v327, v328, v330, v333, v334, v339, v340, v341, v343, v344, v355, v356,
        v358, v361, v362, v366, v367, v368, v369, v370, v371, v372, v373, v374, v379, v382, v384, v385,
        v387, v391, v394, v397, v398, v400, v403, v404;
    void *v4, *v10, *v16, *v22, *v28, *v34, *v39, *v45, *v51, *v57, *v63, *v69, *v74, *v80, *v86, *v92,
        *v98, *v104, *v110, *v116, *v122, *v128, *v134, *v140, *v145, *v151, *v157, *v163, *v169, *v175,
        *v181, *v186, *v192, *v198, *v203, *v209, *v215, *v220, *v225, *v230, *v236, *v242, *v248, *v254,
        *v260, *v265, *v271, *v277, *v283, *v289, *v295, *v301, *v307, *v314, *v320, *v326, *v332, *v336,
        *v345, *v354, *v360, *v376, *v378, *v380, *v381, *v388, *v392, *v396, *v402;
    struct s_14047eb00_0 *v305;
    struct s_14047eb00_1 *v309;
    v256_t v337, v338, v342, v346, v347, v348, v349, v350, v352;
    uint128_t v351, v389;
    uint32_t v363, v364, v365, v375, v377, v383, v386, v390;

    self->vt = ((struct class_1462fad90_vtbl *)((void *)&g_1462fad90));
    self->f0x8_32 = a2->f0x8_32;
    self->f0x10_64 = (uint64_t)&g_1462fbfb0;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    v1 = a2->f0x20_16;
    if (v1 != 0) {
        self->f0x20_16 = v1;
        self->f0x22_16 = v1;
        v2 = sub_144d9c140(8, (uint32_t)v1 << 3);
        self->f0x18_64 = v2;
        v3 = self->f0x20_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x18_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                *(uint64_u *)(v2 + v6) = *(uint64_u *)(((char *)(v4)) + v6);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    self->f0x28_64 = 0;
    self->f0x30_32 = 0;
    v7 = a2->f0x30_16;
    if (v7 != 0) {
        self->f0x30_16 = v7;
        self->f0x32_16 = v7;
        v8 = sub_144d9c140(4, (uint32_t)v7 << 2);
        self->f0x28_64 = v8;
        v9 = self->f0x30_16;
        if (v9 != 0) {
            v10 = (void *)a2->f0x28_64;
            v11 = (uint32_t)v9 << 2;
            v12 = 0;
            do {
                *(uint32_u *)(v8 + v12) = *(uint32_u *)(((char *)(v10)) + v12);
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    self->f0x38_64 = 0;
    self->f0x40_32 = 0;
    v13 = a2->f0x40_16;
    if (v13 != 0) {
        self->f0x40_16 = v13;
        self->f0x42_16 = v13;
        v14 = sub_144d9c140(4, (uint32_t)v13 << 2);
        self->f0x38_64 = v14;
        v15 = self->f0x40_16;
        if (v15 != 0) {
            v16 = (void *)a2->f0x38_64;
            v17 = (uint32_t)v15 << 2;
            v18 = 0;
            do {
                *(uint32_u *)(v14 + v18) = *(uint32_u *)(((char *)(v16)) + v18);
                v18 = v18 + 4;
            } while (v17 != v18);
        }
    }
    self->f0x48_64 = 0;
    self->f0x50_32 = 0;
    v19 = a2->f0x50_16;
    if (v19 != 0) {
        self->f0x50_16 = v19;
        self->f0x52_16 = v19;
        v20 = sub_144d9c140(4, (uint32_t)v19 << 2);
        self->f0x48_64 = v20;
        v21 = self->f0x50_16;
        if (v21 != 0) {
            v22 = (void *)a2->f0x48_64;
            v23 = (uint32_t)v21 << 2;
            v24 = 0;
            do {
                *(uint32_u *)(v20 + v24) = *(uint32_u *)(((char *)(v22)) + v24);
                v24 = v24 + 4;
            } while (v23 != v24);
        }
    }
    self->f0x58_64 = 0;
    self->f0x60_32 = 0;
    v25 = a2->f0x60_16;
    if (v25 != 0) {
        self->f0x60_16 = v25;
        self->f0x62_16 = v25;
        v26 = sub_144d9c140(8, (uint32_t)v25 << 3);
        self->f0x58_64 = v26;
        v27 = self->f0x60_16;
        if (v27 != 0) {
            v28 = (void *)a2->f0x58_64;
            v29 = (uint32_t)v27 << 3;
            v30 = 0;
            do {
                *(uint64_u *)(v26 + v30) = *(uint64_u *)(((char *)(v28)) + v30);
                v30 = v30 + 8;
            } while (v29 != v30);
        }
    }
    self->f0x68_64 = 0;
    self->f0x70_32 = 0;
    v31 = a2->f0x70_16;
    if (v31 != 0) {
        self->f0x70_16 = v31;
        self->f0x72_16 = v31;
        v32 = sub_144d9c140(1, v31);
        self->f0x68_64 = v32;
        v33 = self->f0x70_16;
        if (v33 != 0) {
            v34 = (void *)a2->f0x68_64;
            v35 = 0;
            do {
                *(uint8_t *)(v32 + v35) = *(uint8_t *)(((char *)(v34)) + v35);
                v35 = v35 + 1;
            } while (v33 != v35);
        }
    }
    self->f0x78_64 = (uint64_t)&g_1462fbfb0;
    self->f0x80_64 = 0;
    self->f0x88_32 = 0;
    v36 = a2->f0x88_16;
    if (v36 != 0) {
        self->f0x88_16 = v36;
        self->f0x8a_16 = v36;
        v37 = sub_144d9c140(8, (uint32_t)v36 << 3);
        self->f0x80_64 = v37;
        v38 = self->f0x88_16;
        if (v38 != 0) {
            v39 = (void *)a2->f0x80_64;
            v40 = (uint32_t)v38 << 3;
            v41 = 0;
            do {
                *(uint64_u *)(v37 + v41) = *(uint64_u *)(((char *)(v39)) + v41);
                v41 = v41 + 8;
            } while (v40 != v41);
        }
    }
    self->f0x90_64 = 0;
    self->f0x98_32 = 0;
    v42 = a2->f0x98_16;
    if (v42 != 0) {
        self->f0x98_16 = v42;
        self->f0x9a_16 = v42;
        v43 = sub_144d9c140(4, (uint32_t)v42 << 2);
        self->f0x90_64 = v43;
        v44 = self->f0x98_16;
        if (v44 != 0) {
            v45 = (void *)a2->f0x90_64;
            v46 = (uint32_t)v44 << 2;
            v47 = 0;
            do {
                *(uint32_u *)(v43 + v47) = *(uint32_u *)(((char *)(v45)) + v47);
                v47 = v47 + 4;
            } while (v46 != v47);
        }
    }
    self->f0xa0_64 = 0;
    self->f0xa8_32 = 0;
    v48 = a2->f0xa8_16;
    if (v48 != 0) {
        self->f0xa8_16 = v48;
        self->f0xaa_16 = v48;
        v49 = sub_144d9c140(4, (uint32_t)v48 << 2);
        self->f0xa0_64 = v49;
        v50 = self->f0xa8_16;
        if (v50 != 0) {
            v51 = (void *)a2->f0xa0_64;
            v52 = (uint32_t)v50 << 2;
            v53 = 0;
            do {
                *(uint32_u *)(v49 + v53) = *(uint32_u *)(((char *)(v51)) + v53);
                v53 = v53 + 4;
            } while (v52 != v53);
        }
    }
    self->f0xb0_64 = 0;
    self->f0xb8_32 = 0;
    v54 = a2->f0xb8_16;
    if (v54 != 0) {
        self->f0xb8_16 = v54;
        self->f0xba_16 = v54;
        v55 = sub_144d9c140(4, (uint32_t)v54 << 2);
        self->f0xb0_64 = v55;
        v56 = self->f0xb8_16;
        if (v56 != 0) {
            v57 = (void *)a2->f0xb0_64;
            v58 = (uint32_t)v56 << 2;
            v59 = 0;
            do {
                *(uint32_u *)(v55 + v59) = *(uint32_u *)(((char *)(v57)) + v59);
                v59 = v59 + 4;
            } while (v58 != v59);
        }
    }
    self->f0xc0_64 = 0;
    self->f0xc8_32 = 0;
    v60 = a2->f0xc8_16;
    if (v60 != 0) {
        self->f0xc8_16 = v60;
        self->f0xca_16 = v60;
        v61 = sub_144d9c140(8, (uint32_t)v60 << 3);
        self->f0xc0_64 = v61;
        v62 = self->f0xc8_16;
        if (v62 != 0) {
            v63 = (void *)a2->f0xc0_64;
            v64 = (uint32_t)v62 << 3;
            v65 = 0;
            do {
                *(uint64_u *)(v61 + v65) = *(uint64_u *)(((char *)(v63)) + v65);
                v65 = v65 + 8;
            } while (v64 != v65);
        }
    }
    self->f0xd0_64 = 0;
    self->f0xd8_32 = 0;
    v66 = a2->f0xd8_16;
    if (v66 != 0) {
        self->f0xd8_16 = v66;
        self->f0xda_16 = v66;
        v67 = sub_144d9c140(1, v66);
        self->f0xd0_64 = v67;
        v68 = self->f0xd8_16;
        if (v68 != 0) {
            v69 = (void *)a2->f0xd0_64;
            v70 = 0;
            do {
                *(uint8_t *)(v67 + v70) = *(uint8_t *)(((char *)(v69)) + v70);
                v70 = v70 + 1;
            } while (v68 != v70);
        }
    }
    self->f0x78_64 = (uint64_t)&g_1462fbfd0;
    self->f0xe0_64 = 0;
    self->f0xe8_32 = 0;
    v71 = a2->f0xe8_16;
    if (v71 != 0) {
        self->f0xe8_16 = v71;
        self->f0xea_16 = v71;
        v72 = sub_144d9c140(4, (uint32_t)v71 << 2);
        self->f0xe0_64 = v72;
        v73 = self->f0xe8_16;
        if (v73 != 0) {
            v74 = (void *)a2->f0xe0_64;
            v75 = (uint32_t)v73 << 2;
            v76 = 0;
            do {
                *(uint32_u *)(v72 + v76) = *(uint32_u *)(((char *)(v74)) + v76);
                v76 = v76 + 4;
            } while (v75 != v76);
        }
    }
    self->f0xf0_64 = 0;
    self->f0xf8_32 = 0;
    v77 = a2->f0xf8_16;
    if (v77 != 0) {
        self->f0xf8_16 = v77;
        self->f0xfa_16 = v77;
        v78 = sub_144d9c140(4, (uint32_t)v77 << 2);
        self->f0xf0_64 = v78;
        v79 = self->f0xf8_16;
        if (v79 != 0) {
            v80 = (void *)a2->f0xf0_64;
            v81 = (uint32_t)v79 << 2;
            v82 = 0;
            do {
                *(uint32_u *)(v78 + v82) = *(uint32_u *)(((char *)(v80)) + v82);
                v82 = v82 + 4;
            } while (v81 != v82);
        }
    }
    self->f0x100_64 = 0;
    self->f0x108_32 = 0;
    v83 = a2->f0x108_16;
    if (v83 != 0) {
        self->f0x108_16 = v83;
        self->f0x10a_16 = v83;
        v84 = sub_144d9c140(4, (uint32_t)v83 << 2);
        self->f0x100_64 = v84;
        v85 = self->f0x108_16;
        if (v85 != 0) {
            v86 = (void *)a2->f0x100_64;
            v87 = (uint32_t)v85 << 2;
            v88 = 0;
            do {
                *(uint32_u *)(v84 + v88) = *(uint32_u *)(((char *)(v86)) + v88);
                v88 = v88 + 4;
            } while (v87 != v88);
        }
    }
    self->f0x110_64 = 0;
    self->f0x118_32 = 0;
    v89 = a2->f0x118_16;
    if (v89 != 0) {
        self->f0x118_16 = v89;
        self->f0x11a_16 = v89;
        v90 = sub_144d9c140(4, (uint32_t)v89 << 2);
        self->f0x110_64 = v90;
        v91 = self->f0x118_16;
        if (v91 != 0) {
            v92 = (void *)a2->f0x110_64;
            v93 = (uint32_t)v91 << 2;
            v94 = 0;
            do {
                *(uint32_u *)(v90 + v94) = *(uint32_u *)(((char *)(v92)) + v94);
                v94 = v94 + 4;
            } while (v93 != v94);
        }
    }
    self->f0x120_64 = 0;
    self->f0x128_32 = 0;
    v95 = a2->f0x128_16;
    if (v95 != 0) {
        self->f0x128_16 = v95;
        self->f0x12a_16 = v95;
        v96 = sub_144d9c140(4, (uint32_t)v95 << 2);
        self->f0x120_64 = v96;
        v97 = self->f0x128_16;
        if (v97 != 0) {
            v98 = (void *)a2->f0x120_64;
            v99 = (uint32_t)v97 << 2;
            v100 = 0;
            do {
                *(uint32_u *)(v96 + v100) = *(uint32_u *)(((char *)(v98)) + v100);
                v100 = v100 + 4;
            } while (v99 != v100);
        }
    }
    self->f0x130_64 = 0;
    self->f0x138_32 = 0;
    v101 = a2->f0x138_16;
    if (v101 != 0) {
        self->f0x138_16 = v101;
        self->f0x13a_16 = v101;
        v102 = sub_144d9c140(4, (uint32_t)v101 << 2);
        self->f0x130_64 = v102;
        v103 = self->f0x138_16;
        if (v103 != 0) {
            v104 = (void *)a2->f0x130_64;
            v105 = (uint32_t)v103 << 2;
            v106 = 0;
            do {
                *(uint32_u *)(v102 + v106) = *(uint32_u *)(((char *)(v104)) + v106);
                v106 = v106 + 4;
            } while (v105 != v106);
        }
    }
    self->f0x140_64 = 0;
    self->f0x148_32 = 0;
    v107 = a2->f0x148_16;
    if (v107 != 0) {
        self->f0x148_16 = v107;
        self->f0x14a_16 = v107;
        v108 = sub_144d9c140(4, (uint32_t)v107 << 2);
        self->f0x140_64 = v108;
        v109 = self->f0x148_16;
        if (v109 != 0) {
            v110 = (void *)a2->f0x140_64;
            v111 = (uint32_t)v109 << 2;
            v112 = 0;
            do {
                *(uint32_u *)(v108 + v112) = *(uint32_u *)(((char *)(v110)) + v112);
                v112 = v112 + 4;
            } while (v111 != v112);
        }
    }
    self->f0x150_64 = 0;
    self->f0x158_32 = 0;
    v113 = a2->f0x158_16;
    if (v113 != 0) {
        self->f0x158_16 = v113;
        self->f0x15a_16 = v113;
        v114 = sub_144d9c140(4, (uint32_t)v113 << 2);
        self->f0x150_64 = v114;
        v115 = self->f0x158_16;
        if (v115 != 0) {
            v116 = (void *)a2->f0x150_64;
            v117 = (uint32_t)v115 << 2;
            v118 = 0;
            do {
                *(uint32_u *)(v114 + v118) = *(uint32_u *)(((char *)(v116)) + v118);
                v118 = v118 + 4;
            } while (v117 != v118);
        }
    }
    self->f0x160_64 = 0;
    self->f0x168_32 = 0;
    v119 = a2->f0x168_16;
    if (v119 != 0) {
        self->f0x168_16 = v119;
        self->f0x16a_16 = v119;
        v120 = sub_144d9c140(4, (uint32_t)v119 << 2);
        self->f0x160_64 = v120;
        v121 = self->f0x168_16;
        if (v121 != 0) {
            v122 = (void *)a2->f0x160_64;
            v123 = (uint32_t)v121 << 2;
            v124 = 0;
            do {
                *(uint32_u *)(v120 + v124) = *(uint32_u *)(((char *)(v122)) + v124);
                v124 = v124 + 4;
            } while (v123 != v124);
        }
    }
    self->f0x170_64 = 0;
    self->f0x178_32 = 0;
    v125 = a2->f0x178_16;
    if (v125 != 0) {
        self->f0x178_16 = v125;
        self->f0x17a_16 = v125;
        v126 = sub_144d9c140(4, (uint32_t)v125 << 2);
        self->f0x170_64 = v126;
        v127 = self->f0x178_16;
        if (v127 != 0) {
            v128 = (void *)a2->f0x170_64;
            v129 = (uint32_t)v127 << 2;
            v130 = 0;
            do {
                *(uint32_u *)(v126 + v130) = *(uint32_u *)(((char *)(v128)) + v130);
                v130 = v130 + 4;
            } while (v129 != v130);
        }
    }
    self->f0x180_64 = 0;
    self->f0x188_32 = 0;
    v131 = a2->f0x188_16;
    if (v131 != 0) {
        self->f0x188_16 = v131;
        self->f0x18a_16 = v131;
        v132 = sub_144d9c140(4, (uint32_t)v131 << 2);
        self->f0x180_64 = v132;
        v133 = self->f0x188_16;
        if (v133 != 0) {
            v134 = (void *)a2->f0x180_64;
            v135 = (uint32_t)v133 << 2;
            v136 = 0;
            do {
                *(uint32_u *)(v132 + v136) = *(uint32_u *)(((char *)(v134)) + v136);
                v136 = v136 + 4;
            } while (v135 != v136);
        }
    }
    self->f0x190_64 = 0;
    self->f0x198_32 = 0;
    v137 = a2->f0x198_16;
    if (v137 != 0) {
        self->f0x198_16 = v137;
        self->f0x19a_16 = v137;
        v138 = sub_144d9c140(1, v137);
        self->f0x190_64 = v138;
        v139 = self->f0x198_16;
        if (v139 != 0) {
            v140 = (void *)a2->f0x190_64;
            v141 = 0;
            do {
                *(uint8_t *)(v138 + v141) = *(uint8_t *)(((char *)(v140)) + v141);
                v141 = v141 + 1;
            } while (v139 != v141);
        }
    }
    self->f0x1a0_64 = 0;
    self->f0x1a8_32 = 0;
    v142 = a2->f0x1a8_16;
    if (v142 != 0) {
        self->f0x1a8_16 = v142;
        self->f0x1aa_16 = v142;
        v143 = sub_144d9c140(4, (uint32_t)v142 << 2);
        self->f0x1a0_64 = v143;
        v144 = self->f0x1a8_16;
        if (v144 != 0) {
            v145 = (void *)a2->f0x1a0_64;
            v146 = (uint32_t)v144 << 2;
            v147 = 0;
            do {
                *(uint32_u *)(v143 + v147) = *(uint32_u *)(((char *)(v145)) + v147);
                v147 = v147 + 4;
            } while (v146 != v147);
        }
    }
    self->f0x1b0_64 = (uint64_t)&g_1462fbfb0;
    self->f0x1b8_64 = 0;
    self->f0x1c0_32 = 0;
    v148 = a2->f0x1c0_16;
    if (v148 != 0) {
        self->f0x1c0_16 = v148;
        self->f0x1c2_16 = v148;
        v149 = sub_144d9c140(8, (uint32_t)v148 << 3);
        self->f0x1b8_64 = v149;
        v150 = self->f0x1c0_16;
        if (v150 != 0) {
            v151 = (void *)a2->f0x1b8_64;
            v152 = (uint32_t)v150 << 3;
            v153 = 0;
            do {
                *(uint64_u *)(v149 + v153) = *(uint64_u *)(((char *)(v151)) + v153);
                v153 = v153 + 8;
            } while (v152 != v153);
        }
    }
    self->f0x1c8_64 = 0;
    self->f0x1d0_32 = 0;
    v154 = a2->f0x1d0_16;
    if (v154 != 0) {
        self->f0x1d0_16 = v154;
        self->f0x1d2_16 = v154;
        v155 = sub_144d9c140(4, (uint32_t)v154 << 2);
        self->f0x1c8_64 = v155;
        v156 = self->f0x1d0_16;
        if (v156 != 0) {
            v157 = (void *)a2->f0x1c8_64;
            v158 = (uint32_t)v156 << 2;
            v159 = 0;
            do {
                *(uint32_u *)(v155 + v159) = *(uint32_u *)(((char *)(v157)) + v159);
                v159 = v159 + 4;
            } while (v158 != v159);
        }
    }
    self->f0x1d8_64 = 0;
    self->f0x1e0_32 = 0;
    v160 = a2->f0x1e0_16;
    if (v160 != 0) {
        self->f0x1e0_16 = v160;
        self->f0x1e2_16 = v160;
        v161 = sub_144d9c140(4, (uint32_t)v160 << 2);
        self->f0x1d8_64 = v161;
        v162 = self->f0x1e0_16;
        if (v162 != 0) {
            v163 = (void *)a2->f0x1d8_64;
            v164 = (uint32_t)v162 << 2;
            v165 = 0;
            do {
                *(uint32_u *)(v161 + v165) = *(uint32_u *)(((char *)(v163)) + v165);
                v165 = v165 + 4;
            } while (v164 != v165);
        }
    }
    self->f0x1e8_64 = 0;
    self->f0x1f0_32 = 0;
    v166 = a2->f0x1f0_16;
    if (v166 != 0) {
        self->f0x1f0_16 = v166;
        self->f0x1f2_16 = v166;
        v167 = sub_144d9c140(4, (uint32_t)v166 << 2);
        self->f0x1e8_64 = v167;
        v168 = self->f0x1f0_16;
        if (v168 != 0) {
            v169 = (void *)a2->f0x1e8_64;
            v170 = (uint32_t)v168 << 2;
            v171 = 0;
            do {
                *(uint32_u *)(v167 + v171) = *(uint32_u *)(((char *)(v169)) + v171);
                v171 = v171 + 4;
            } while (v170 != v171);
        }
    }
    self->f0x1f8_64 = 0;
    self->f0x200_32 = 0;
    v172 = a2->f0x200_16;
    if (v172 != 0) {
        self->f0x200_16 = v172;
        self->f0x202_16 = v172;
        v173 = sub_144d9c140(8, (uint32_t)v172 << 3);
        self->f0x1f8_64 = v173;
        v174 = self->f0x200_16;
        if (v174 != 0) {
            v175 = (void *)a2->f0x1f8_64;
            v176 = (uint32_t)v174 << 3;
            v177 = 0;
            do {
                *(uint64_u *)(v173 + v177) = *(uint64_u *)(((char *)(v175)) + v177);
                v177 = v177 + 8;
            } while (v176 != v177);
        }
    }
    self->f0x208_64 = 0;
    self->f0x210_32 = 0;
    v178 = a2->f0x210_16;
    if (v178 != 0) {
        self->f0x210_16 = v178;
        self->f0x212_16 = v178;
        v179 = sub_144d9c140(1, v178);
        self->f0x208_64 = v179;
        v180 = self->f0x210_16;
        if (v180 != 0) {
            v181 = (void *)a2->f0x208_64;
            v182 = 0;
            do {
                *(uint8_t *)(v179 + v182) = *(uint8_t *)(((char *)(v181)) + v182);
                v182 = v182 + 1;
            } while (v180 != v182);
        }
    }
    self->f0x1b0_64 = (uint64_t)&g_1462fbff0;
    self->f0x218_64 = 0;
    self->f0x220_32 = 0;
    v183 = a2->f0x220_16;
    if (v183 != 0) {
        self->f0x220_16 = v183;
        self->f0x222_16 = v183;
        v184 = sub_144d9c140(4, (uint32_t)v183 << 2);
        self->f0x218_64 = v184;
        v185 = self->f0x220_16;
        if (v185 != 0) {
            v186 = (void *)a2->f0x218_64;
            v187 = (uint32_t)v185 << 2;
            v188 = 0;
            do {
                *(uint32_u *)(v184 + v188) = *(uint32_u *)(((char *)(v186)) + v188);
                v188 = v188 + 4;
            } while (v187 != v188);
        }
    }
    self->f0x228_64 = 0;
    self->f0x230_32 = 0;
    v189 = a2->f0x230_16;
    if (v189 != 0) {
        self->f0x230_16 = v189;
        self->f0x232_16 = v189;
        v190 = sub_144d9c140(4, (uint32_t)v189 << 2);
        self->f0x228_64 = v190;
        v191 = self->f0x230_16;
        if (v191 != 0) {
            v192 = (void *)a2->f0x228_64;
            v193 = (uint32_t)v191 << 2;
            v194 = 0;
            do {
                *(uint32_u *)(v190 + v194) = *(uint32_u *)(((char *)(v192)) + v194);
                v194 = v194 + 4;
            } while (v193 != v194);
        }
    }
    self->f0x238_64 = 0;
    self->f0x240_32 = 0;
    v195 = a2->f0x240_16;
    if (v195 != 0) {
        self->f0x240_16 = v195;
        self->f0x242_16 = v195;
        v196 = sub_144d9c140(1, v195);
        self->f0x238_64 = v196;
        v197 = self->f0x240_16;
        if (v197 != 0) {
            v198 = (void *)a2->f0x238_64;
            v199 = 0;
            do {
                *(uint8_t *)(v196 + v199) = *(uint8_t *)(((char *)(v198)) + v199);
                v199 = v199 + 1;
            } while (v197 != v199);
        }
    }
    self->f0x248_64 = 0;
    self->f0x250_32 = 0;
    v200 = a2->f0x250_16;
    if (v200 != 0) {
        self->f0x250_16 = v200;
        self->f0x252_16 = v200;
        v201 = sub_144d9c140(4, (uint32_t)v200 << 2);
        self->f0x248_64 = v201;
        v202 = self->f0x250_16;
        if (v202 != 0) {
            v203 = (void *)a2->f0x248_64;
            v204 = (uint32_t)v202 << 2;
            v205 = 0;
            do {
                *(uint32_u *)(v201 + v205) = *(uint32_u *)(((char *)(v203)) + v205);
                v205 = v205 + 4;
            } while (v204 != v205);
        }
    }
    self->f0x258_64 = 0;
    self->f0x260_32 = 0;
    v206 = a2->f0x260_16;
    if (v206 != 0) {
        self->f0x260_16 = v206;
        self->f0x262_16 = v206;
        v207 = sub_144d9c140(4, (uint32_t)v206 << 2);
        self->f0x258_64 = v207;
        v208 = self->f0x260_16;
        if (v208 != 0) {
            v209 = (void *)a2->f0x258_64;
            v210 = (uint32_t)v208 << 2;
            v211 = 0;
            do {
                *(uint32_u *)(v207 + v211) = *(uint32_u *)(((char *)(v209)) + v211);
                v211 = v211 + 4;
            } while (v210 != v211);
        }
    }
    self->f0x268_64 = 0;
    self->f0x270_32 = 0;
    v212 = a2->f0x270_16;
    if (v212 != 0) {
        self->f0x270_16 = v212;
        self->f0x272_16 = v212;
        v213 = sub_144d9c140(1, v212);
        self->f0x268_64 = v213;
        v214 = self->f0x270_16;
        if (v214 != 0) {
            v215 = (void *)a2->f0x268_64;
            v216 = 0;
            do {
                *(uint8_t *)(v213 + v216) = *(uint8_t *)(((char *)(v215)) + v216);
                v216 = v216 + 1;
            } while (v214 != v216);
        }
    }
    self->f0x278_64 = 0;
    self->f0x280_32 = 0;
    v217 = a2->f0x280_16;
    if (v217 != 0) {
        self->f0x280_16 = v217;
        self->f0x282_16 = v217;
        v218 = sub_144d9c140(1, v217);
        self->f0x278_64 = v218;
        v219 = self->f0x280_16;
        if (v219 != 0) {
            v220 = (void *)a2->f0x278_64;
            v221 = 0;
            do {
                *(uint8_t *)(v218 + v221) = *(uint8_t *)(((char *)(v220)) + v221);
                v221 = v221 + 1;
            } while (v219 != v221);
        }
    }
    self->f0x288_64 = 0;
    self->f0x290_32 = 0;
    v222 = a2->f0x290_16;
    if (v222 != 0) {
        self->f0x290_16 = v222;
        self->f0x292_16 = v222;
        v223 = sub_144d9c140(1, v222);
        self->f0x288_64 = v223;
        v224 = self->f0x290_16;
        if (v224 != 0) {
            v225 = (void *)a2->f0x288_64;
            v226 = 0;
            do {
                *(uint8_t *)(v223 + v226) = *(uint8_t *)(((char *)(v225)) + v226);
                v226 = v226 + 1;
            } while (v224 != v226);
        }
    }
    self->f0x298_64 = (uint64_t)&g_1462fbfb0;
    self->f0x2a0_64 = 0;
    self->f0x2a8_32 = 0;
    v227 = a2->f0x2a8_16;
    if (v227 != 0) {
        self->f0x2a8_16 = v227;
        self->f0x2aa_16 = v227;
        v228 = sub_144d9c140(8, (uint32_t)v227 << 3);
        self->f0x2a0_64 = v228;
        v229 = self->f0x2a8_16;
        if (v229 != 0) {
            v230 = (void *)a2->f0x2a0_64;
            v231 = (uint32_t)v229 << 3;
            v232 = 0;
            do {
                *(uint64_u *)(v228 + v232) = *(uint64_u *)(((char *)(v230)) + v232);
                v232 = v232 + 8;
            } while (v231 != v232);
        }
    }
    self->f0x2b0_64 = 0;
    self->f0x2b8_32 = 0;
    v233 = a2->f0x2b8_16;
    if (v233 != 0) {
        self->f0x2b8_16 = v233;
        self->f0x2ba_16 = v233;
        v234 = sub_144d9c140(4, (uint32_t)v233 << 2);
        self->f0x2b0_64 = v234;
        v235 = self->f0x2b8_16;
        if (v235 != 0) {
            v236 = (void *)a2->f0x2b0_64;
            v237 = (uint32_t)v235 << 2;
            v238 = 0;
            do {
                *(uint32_u *)(v234 + v238) = *(uint32_u *)(((char *)(v236)) + v238);
                v238 = v238 + 4;
            } while (v237 != v238);
        }
    }
    self->f0x2c0_64 = 0;
    self->f0x2c8_32 = 0;
    v239 = a2->f0x2c8_16;
    if (v239 != 0) {
        self->f0x2c8_16 = v239;
        self->f0x2ca_16 = v239;
        v240 = sub_144d9c140(4, (uint32_t)v239 << 2);
        self->f0x2c0_64 = v240;
        v241 = self->f0x2c8_16;
        if (v241 != 0) {
            v242 = (void *)a2->f0x2c0_64;
            v243 = (uint32_t)v241 << 2;
            v244 = 0;
            do {
                *(uint32_u *)(v240 + v244) = *(uint32_u *)(((char *)(v242)) + v244);
                v244 = v244 + 4;
            } while (v243 != v244);
        }
    }
    self->f0x2d0_64 = 0;
    self->f0x2d8_32 = 0;
    v245 = a2->f0x2d8_16;
    if (v245 != 0) {
        self->f0x2d8_16 = v245;
        self->f0x2da_16 = v245;
        v246 = sub_144d9c140(4, (uint32_t)v245 << 2);
        self->f0x2d0_64 = v246;
        v247 = self->f0x2d8_16;
        if (v247 != 0) {
            v248 = (void *)a2->f0x2d0_64;
            v249 = (uint32_t)v247 << 2;
            v250 = 0;
            do {
                *(uint32_u *)(v246 + v250) = *(uint32_u *)(((char *)(v248)) + v250);
                v250 = v250 + 4;
            } while (v249 != v250);
        }
    }
    self->f0x2e0_64 = 0;
    self->f0x2e8_32 = 0;
    v251 = a2->f0x2e8_16;
    if (v251 != 0) {
        self->f0x2e8_16 = v251;
        self->f0x2ea_16 = v251;
        v252 = sub_144d9c140(8, (uint32_t)v251 << 3);
        self->f0x2e0_64 = v252;
        v253 = self->f0x2e8_16;
        if (v253 != 0) {
            v254 = (void *)a2->f0x2e0_64;
            v255 = (uint32_t)v253 << 3;
            v256 = 0;
            do {
                *(uint64_u *)(v252 + v256) = *(uint64_u *)(((char *)(v254)) + v256);
                v256 = v256 + 8;
            } while (v255 != v256);
        }
    }
    self->f0x2f0_64 = 0;
    self->f0x2f8_32 = 0;
    v257 = a2->f0x2f8_16;
    if (v257 != 0) {
        self->f0x2f8_16 = v257;
        self->f0x2fa_16 = v257;
        v258 = sub_144d9c140(1, v257);
        self->f0x2f0_64 = v258;
        v259 = self->f0x2f8_16;
        if (v259 != 0) {
            v260 = (void *)a2->f0x2f0_64;
            v261 = 0;
            do {
                *(uint8_t *)(v258 + v261) = *(uint8_t *)(((char *)(v260)) + v261);
                v261 = v261 + 1;
            } while (v259 != v261);
        }
    }
    self->f0x298_64 = (uint64_t)&g_1462fc010;
    self->f0x300_64 = 0;
    self->f0x308_32 = 0;
    v262 = a2->f0x308_16;
    if (v262 != 0) {
        self->f0x308_16 = v262;
        self->f0x30a_16 = v262;
        v263 = sub_144d9c140(4, (uint32_t)v262 << 2);
        self->f0x300_64 = v263;
        v264 = self->f0x308_16;
        if (v264 != 0) {
            v265 = (void *)a2->f0x300_64;
            v266 = (uint32_t)v264 << 2;
            v267 = 0;
            do {
                *(uint32_u *)(v263 + v267) = *(uint32_u *)(((char *)(v265)) + v267);
                v267 = v267 + 4;
            } while (v266 != v267);
        }
    }
    self->f0x310_64 = (uint64_t)&g_1462fbfb0;
    self->f0x318_64 = 0;
    self->f0x320_32 = 0;
    v268 = a2->f0x320_16;
    if (v268 != 0) {
        self->f0x320_16 = v268;
        self->f0x322_16 = v268;
        v269 = sub_144d9c140(8, (uint32_t)v268 << 3);
        self->f0x318_64 = v269;
        v270 = self->f0x320_16;
        if (v270 != 0) {
            v271 = (void *)a2->f0x318_64;
            v272 = (uint32_t)v270 << 3;
            v273 = 0;
            do {
                *(uint64_u *)(v269 + v273) = *(uint64_u *)(((char *)(v271)) + v273);
                v273 = v273 + 8;
            } while (v272 != v273);
        }
    }
    self->f0x328_64 = 0;
    self->f0x330_32 = 0;
    v274 = a2->f0x330_16;
    if (v274 != 0) {
        self->f0x330_16 = v274;
        self->f0x332_16 = v274;
        v275 = sub_144d9c140(4, (uint32_t)v274 << 2);
        self->f0x328_64 = v275;
        v276 = self->f0x330_16;
        if (v276 != 0) {
            v277 = (void *)a2->f0x328_64;
            v278 = (uint32_t)v276 << 2;
            v279 = 0;
            do {
                *(uint32_u *)(v275 + v279) = *(uint32_u *)(((char *)(v277)) + v279);
                v279 = v279 + 4;
            } while (v278 != v279);
        }
    }
    self->f0x338_64 = 0;
    self->f0x340_32 = 0;
    v280 = a2->f0x340_16;
    if (v280 != 0) {
        self->f0x340_16 = v280;
        self->f0x342_16 = v280;
        v281 = sub_144d9c140(4, (uint32_t)v280 << 2);
        self->f0x338_64 = v281;
        v282 = self->f0x340_16;
        if (v282 != 0) {
            v283 = (void *)a2->f0x338_64;
            v284 = (uint32_t)v282 << 2;
            v285 = 0;
            do {
                *(uint32_u *)(v281 + v285) = *(uint32_u *)(((char *)(v283)) + v285);
                v285 = v285 + 4;
            } while (v284 != v285);
        }
    }
    self->f0x348_64 = 0;
    self->f0x350_32 = 0;
    v286 = a2->f0x350_16;
    if (v286 != 0) {
        self->f0x350_16 = v286;
        self->f0x352_16 = v286;
        v287 = sub_144d9c140(4, (uint32_t)v286 << 2);
        self->f0x348_64 = v287;
        v288 = self->f0x350_16;
        if (v288 != 0) {
            v289 = (void *)a2->f0x348_64;
            v290 = (uint32_t)v288 << 2;
            v291 = 0;
            do {
                *(uint32_u *)(v287 + v291) = *(uint32_u *)(((char *)(v289)) + v291);
                v291 = v291 + 4;
            } while (v290 != v291);
        }
    }
    self->f0x358_64 = 0;
    self->f0x360_32 = 0;
    v292 = a2->f0x360_16;
    if (v292 != 0) {
        self->f0x360_16 = v292;
        self->f0x362_16 = v292;
        v293 = sub_144d9c140(8, (uint32_t)v292 << 3);
        self->f0x358_64 = v293;
        v294 = self->f0x360_16;
        if (v294 != 0) {
            v295 = (void *)a2->f0x358_64;
            v296 = (uint32_t)v294 << 3;
            v297 = 0;
            do {
                *(uint64_u *)(v293 + v297) = *(uint64_u *)(((char *)(v295)) + v297);
                v297 = v297 + 8;
            } while (v296 != v297);
        }
    }
    self->f0x368_64 = 0;
    self->f0x370_32 = 0;
    v298 = a2->f0x370_16;
    if (v298 != 0) {
        self->f0x370_16 = v298;
        self->f0x372_16 = v298;
        v299 = sub_144d9c140(1, v298);
        self->f0x368_64 = v299;
        v300 = self->f0x370_16;
        if (v300 != 0) {
            v301 = (void *)a2->f0x368_64;
            v302 = 0;
            do {
                *(uint8_t *)(v299 + v302) = *(uint8_t *)(((char *)(v301)) + v302);
                v302 = v302 + 1;
            } while (v300 != v302);
        }
    }
    self->f0x310_64 = (uint64_t)&g_1462fc030;
    self->f0x378_64 = 0;
    self->f0x380_32 = 0;
    v303 = a2->f0x380_16;
    if (v303 != 0) {
        self->f0x380_16 = v303;
        self->f0x382_16 = v303;
        v304 = (uint32_t)v303 << 4;
        v305 = (struct s_14047eb00_0 *)sub_144d9c140(8, v304);
        v306 = 0;
        do {
            v307 = ((char *)((void *)v305)) + v306;
            if (v307 != NULL) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(v307)), 0, 0);
            }
            v306 = v306 + 16;
        } while (v304 != v306);
        self->f0x378_64 = (uint64_t)v305;
        v308 = self->f0x380_16;
        if (v308 != 0) {
            v309 = (struct s_14047eb00_1 *)a2->f0x378_64;
            v310 = (uint32_t)v308 << 4;
            do {
                sub_14047eb00(v305, v309);
                v305 = ((struct s_140008d40_0 *)(((char *)((void *)v305)) + 16));
                v309 = ((struct s_140008d40_0 *)(((char *)((void *)v309)) + 16));
                v310 = v310 - 16;
            } while (v310 != 0);
        }
    }
    self->f0x388_64 = 0;
    self->f0x390_32 = 0;
    v311 = a2->f0x390_16;
    if (v311 != 0) {
        self->f0x390_16 = v311;
        self->f0x392_16 = v311;
        v312 = sub_144d9c140(4, (uint32_t)v311 << 2);
        self->f0x388_64 = v312;
        v313 = self->f0x390_16;
        if (v313 != 0) {
            v314 = (void *)a2->f0x388_64;
            v315 = (uint32_t)v313 << 2;
            v316 = 0;
            do {
                *(uint32_u *)(v312 + v316) = *(uint32_u *)(((char *)(v314)) + v316);
                v316 = v316 + 4;
            } while (v315 != v316);
        }
    }
    self->f0x398_64 = 0;
    self->f0x3a0_32 = 0;
    v317 = a2->f0x3a0_16;
    if (v317 != 0) {
        self->f0x3a0_16 = v317;
        self->f0x3a2_16 = v317;
        v318 = sub_144d9c140(8, (uint32_t)v317 << 3);
        self->f0x398_64 = v318;
        v319 = self->f0x3a0_16;
        if (v319 != 0) {
            v320 = (void *)a2->f0x398_64;
            v321 = (uint32_t)v319 << 3;
            v322 = 0;
            do {
                *(uint64_u *)(v318 + v322) = *(uint64_u *)(((char *)(v320)) + v322);
                v322 = v322 + 8;
            } while (v321 != v322);
        }
    }
    self->f0x3a8_64 = (uint64_t)&g_1462fc048;
    self->f0x3b0_64 = 0;
    self->f0x3b8_32 = 0;
    v323 = a2->f0x3b8_16;
    if (v323 != 0) {
        self->f0x3b8_16 = v323;
        self->f0x3ba_16 = v323;
        v324 = sub_144d9c140(4, (uint32_t)v323 << 2);
        self->f0x3b0_64 = v324;
        v325 = self->f0x3b8_16;
        if (v325 != 0) {
            v326 = (void *)a2->f0x3b0_64;
            v327 = (uint32_t)v325 << 2;
            v328 = 0;
            do {
                *(uint32_u *)(v324 + v328) = *(uint32_u *)(((char *)(v326)) + v328);
                v328 = v328 + 4;
            } while (v327 != v328);
        }
    }
    self->f0x3c0_64 = 0;
    self->f0x3c8_32 = 0;
    v329 = a2->f0x3c8_16;
    if (v329 != 0) {
        self->f0x3c8_16 = v329;
        self->f0x3ca_16 = v329;
        v330 = sub_144d9c140(4, (uint32_t)v329 << 2);
        self->f0x3c0_64 = v330;
        v331 = self->f0x3c8_16;
        if (v331 != 0) {
            v332 = (void *)a2->f0x3c0_64;
            v333 = (uint32_t)v331 << 2;
            v334 = 0;
            do {
                *(uint32_u *)(v330 + v334) = *(uint32_u *)(((char *)(v332)) + v334);
                v334 = v334 + 4;
            } while (v333 != v334);
        }
    }
    self->f0x3d0_64 = 0;
    self->f0x3d8_32 = 0;
    v335 = a2->f0x3d8_16;
    if (__builtin_expect(!!(v335 != 0), 0)) {
        self->f0x3d8_16 = v335;
        self->f0x3da_16 = v335;
        v336 = (void *)sub_144d9c140(4, (uint64_t)v335 << 2);
        v337 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v338 = v_eq32x8(v337, v337);
        v339 = (uint64_t)v335 + 0x3fffffffffffffff;
        v340 = v339 & 0x3fffffffffffffff;
        v341 = v340 - ((uint32_t)v339 & 7) + 8;
        v342 = or256(v_shuffle64x4(zext256_64(v340), zext256_64(v340), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v343 = 0;
        v344 = 0;
        do {
            v345 = ((char *)(v336)) + v343;
            v343 = v343 + 32;
            v346 = v_shuffle64x4(zext256_64(v344), zext256_64(v344), 0, 0, 0, 0);
            v347 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v345 + 24), (uint128_t)((uint64_t)v345 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v345 + 16), (uint128_t)((uint64_t)v345 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v345 + 8), (uint128_t)((uint64_t)v345 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v345, (uint128_t)((uint64_t)v345 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v348 = xor256(v_shuffle64x4(v347, v347, 0, 2, 1, 3), v338);
            v349 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v346, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v342)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v346, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v342)));
            v350 = xor256(v_shuffle64x4(v349, v349, 0, 2, 1, 3), v338);
            v351 = (((uint128_t)v_truncsats32to16x4(extract128_256(v350, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v350))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v348, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v348)));
            v352 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v351, v351, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v336,   v344,   0,   trunc128_256(v352),   0,   extract128_256(v352, 128));
            v344 = v344 + 8;
        } while (v341 != v344);
        self->f0x3d0_64 = (uint64_t)v336;
        v353 = self->f0x3d8_16;
        if (v353 != 0) {
            v354 = (void *)a2->f0x3d0_64;
            v355 = (uint32_t)v353 << 2;
            v356 = 0;
            do {
                *(uint32_u *)(((char *)(v336)) + v356) = *(uint32_u *)(((char *)(v354)) + v356);
                v356 = v356 + 4;
            } while (v355 != v356);
        }
    }
    self->f0x3e0_64 = 0;
    self->f0x3e8_32 = 0;
    v357 = a2->f0x3e8_16;
    if (v357 != 0) {
        self->f0x3e8_16 = v357;
        self->f0x3ea_16 = v357;
        v358 = sub_144d9c140(8, (uint32_t)v357 << 3);
        self->f0x3e0_64 = v358;
        v359 = self->f0x3e8_16;
        if (v359 != 0) {
            v360 = (void *)a2->f0x3e0_64;
            v361 = (uint32_t)v359 << 3;
            v362 = 0;
            do {
                *(uint64_u *)(v358 + v362) = *(uint64_u *)(((char *)(v360)) + v362);
                v362 = v362 + 8;
            } while (v361 != v362);
        }
    }
    self->f0x400_64 = a2->f0x400_64;
    *(uint128_u *)(((char *)((void *)self)) + 1008) = *(uint128_u *)(((char *)((void *)a2)) + 1008);
    *(uint128_u *)&self->f0x408_32 = 0;
    v363 = a2->f0x40c_32;
    if (v363 == 0) {
        v364 = 0;
    } else {
        if (v363 < 14) {
            v365 = 1;
        } else {
            v366 = mulhi_u64((uint64_t)v363 * 100 + 86, 0x2f149902f149903) - 1;
            v367 = (v366 >> 1) | v366;
            v368 = (v367 >> 2) | v367;
            v369 = (v368 >> 4) | v368;
            v370 = (v369 >> 8) | v369;
            v371 = (v370 >> 16) | v370;
            v365 = (((v371 >> 32) | v371) + 1) >> 4;
        }
        self->f0x410_64 = 0;
        self->f0x408_32 = 0;
        v372 = (uint64_t)v365 * 400;
        v373 = sub_144d9c140(16, v372);
        self->f0x410_64 = v373;
        if (v373 == 0) {
            __trap("bp");
        }
        self->f0x408_32 = v365;
        v374 = 0;
        do {
            *(uint64_u *)(v373 + v374) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v373 + v374))) + 8) = 0x8080808080808080;
            v374 = v374 + 400;
        } while (v372 != v374);
        v375 = a2->f0x40c_32;
        if (v375 == 0) {
            v364 = 0;
        } else {
            v376 = (void *)a2->f0x410_64;
            v377 = v375;
            do {
                v378 = ((char *)(v376)) + 16;
                v379 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v376)) + v379))) goto continue_b256;
                    v380 = (void *)self->f0x410_64;
                    v381 = ((char *)(v378)) + v379 * 24;
                    v382 = *(uint64_u *)v381;
                    v383 = self->f0x408_32 - 1;
                    v384 = ((v382 >> 33) ^ v382) * 0xff51afd7ed558ccd;
                    v385 = ((v384 >> 33) ^ v384) * 0xc4ceb9fe1a85ec53;
                    v386 = (v385 >> 33) ^ v385;
                    v387 = (v386 >> 7) & v383;
                    for (;;) {
                        v388 = ((char *)(v380)) + v387 * 400;
                        v389 = *(uint128_t *)v388;
                        v390 = movemask8x16(v_select8x16(v389, v_neg8x16(v389), v389) & v_ne8x16(v389, 0));
                        if (v390 != 0) break;
                        v387 = ((uint32_t)v387 + 1) & v383;
                    }
                    v391 = ctz32(v390);
                    *(uint8_t *)(((char *)(v388)) + v391) = (uint8_t)v386 & 0x7f;
                    v392 = ((char *)(v388)) + v391 * 24;
                    *(uint64_u *)(((char *)(v392)) + 32) = *(uint64_u *)(((char *)(v381)) + 16);
                    *(uint128_u *)(((char *)(v392)) + 16) = *(uint128_u *)v381;
                    v377 = v377 - 1;
                continue_b256:
                    v379 = v379 + 1;
                } while (v379 != 16);
                v376 = ((char *)(v376)) + 400;
            } while (v377 != 0);
            v364 = a2->f0x40c_32;
        }
    }
    self->f0x40c_32 = v364;
    self->f0x418_64 = 0;
    self->f0x420_32 = 0;
    v393 = a2->f0x420_16;
    if (v393 != 0) {
        self->f0x420_16 = v393;
        self->f0x422_16 = v393;
        v394 = sub_144d9c140(8, (uint32_t)v393 << 4);
        self->f0x418_64 = v394;
        v395 = self->f0x420_16;
        if (v395 != 0) {
            v396 = (void *)a2->f0x418_64;
            v397 = (uint32_t)v395 << 4;
            v398 = 0;
            do {
                *(uint128_u *)(v394 + v398) = *(uint128_u *)(((char *)(v396)) + v398);
                v398 = v398 + 16;
            } while (v397 != v398);
        }
    }
    self->f0x428_8 = a2->f0x428_8;
    self->f0x430_64 = 0;
    self->f0x438_32 = 0;
    v399 = a2->f0x438_16;
    if (v399 != 0) {
        self->f0x438_16 = v399;
        self->f0x43a_16 = v399;
        v400 = sub_144d9c140(8, (uint32_t)v399 << 4);
        self->f0x430_64 = v400;
        v401 = self->f0x438_16;
        if (v401 != 0) {
            v402 = (void *)a2->f0x430_64;
            v403 = (uint32_t)v401 << 4;
            v404 = 0;
            do {
                *(uint128_u *)(v400 + v404) = *(uint128_u *)(((char *)(v402)) + v404);
                v404 = v404 + 16;
            } while (v403 != v404);
        }
    }
    self->f0x440_32 = a2->f0x440_32;
    return self;
}

void sub_1428ad090(struct s_1428ad090_0 *a1, struct class_1462fad20 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v8, *v11, *v12, *v17, *v19, *v22, *v23, *v25, *v34, *v43;
    uint16_t v5, v7, v13, v18, v24, v42;
    uint64_t v6, v9, v10, v14, v15, v16, v20, v21, v28, v29, v30, v32, v33, v44, v45;
    v256_t v26, v27, v31, v35, v36, v37, v38, v39, v41;
    uint128_t v40;

    v1 = a1->f0x4_32;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 6);
    a1->f0x4_32 = v1 + 1;
    *(ptr_u *)(((char *)(v2)) + 8) = (void *)&g_1462fad20;
    *(uint32_u *)(((char *)(v2)) + 16) = a2->f0x8_32;
    v3 = ((char *)(v2)) + 24;
    *(uint64_u *)v3 = 0;
    v4 = ((char *)(v2)) + 32;
    *(uint32_u *)v4 = 0;
    v5 = a2->f0x18_16;
    if (v5 != 0) {
        *(uint16_u *)v4 = v5;
        *(uint16_u *)(((char *)(v2)) + 34) = v5;
        v6 = sub_144d9c140(8, (uint32_t)v5 << 3);
        *(uint64_u *)v3 = v6;
        v7 = *(uint16_u *)v4;
        if (v7 != 0) {
            v8 = (void *)a2->f0x10_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                *(uint64_u *)(v6 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    v11 = ((char *)(v2)) + 40;
    *(uint64_u *)v11 = 0;
    v12 = ((char *)(v2)) + 48;
    *(uint32_u *)v12 = 0;
    v13 = a2->f0x28_16;
    if (v13 != 0) {
        *(uint16_u *)v12 = v13;
        *(uint16_u *)(((char *)(v2)) + 50) = v13;
        v14 = (uint32_t)v13 << 4;
        v15 = sub_144d9c140(8, v14);
        v16 = 0;
        do {
            v17 = (void *)(v15 + v16);
            if (v17 != NULL) {
                *(ptr_u *)v17 = (void *)&g_1462fbf98;
                *(uint64_u *)(((char *)(v17)) + 8) = 0;
            }
            v16 = v16 + 16;
        } while (v14 != v16);
        *(uint64_u *)v11 = v15;
        v18 = *(uint16_u *)v12;
        if (v18 != 0) {
            v19 = (void *)a2->f0x20_64;
            v20 = (uint32_t)v18 << 4;
            v21 = 0;
            do {
                *(uint64_u *)(v15 + v21 + 8) = *(uint64_u *)(((char *)(v19)) + v21 + 8);
                v21 = v21 + 16;
            } while (v20 != v21);
        }
    }
    v22 = ((char *)(v2)) + 56;
    *(uint64_u *)v22 = 0;
    v23 = ((char *)(v2)) + 64;
    *(uint32_u *)v23 = 0;
    v24 = a2->f0x38_16;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        return;
    }
    *(uint16_u *)v23 = v24;
    *(uint16_u *)(((char *)(v2)) + 66) = v24;
    v25 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
    v26 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v27 = v_eq32x8(v26, v26);
    v28 = (uint64_t)v24 + 0x3fffffffffffffff;
    v29 = v28 & 0x3fffffffffffffff;
    v30 = v29 - ((uint32_t)v28 & 7) + 8;
    v31 = or256(v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v32 = 0;
    v33 = 0;
    do {
        v34 = ((char *)(v25)) + v32;
        v32 = v32 + 32;
        v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
        v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 24), (uint128_t)((uint64_t)v34 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 16), (uint128_t)((uint64_t)v34 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 8), (uint128_t)((uint64_t)v34 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)((uint64_t)v34 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v27);
        v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
        v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v27);
        v40 = (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
        v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v25,   v33,   0,   trunc128_256(v41),   0,   extract128_256(v41, 128));
        v33 = v33 + 8;
    } while (v30 != v33);
    *(ptr_u *)v22 = v25;
    v42 = *(uint16_u *)v23;
    if (v42 != 0) {
        v43 = (void *)a2->f0x30_64;
        v44 = (uint32_t)v42 << 2;
        v45 = 0;
        do {
            *(uint32_u *)(((char *)(v25)) + v45) = *(uint32_u *)(((char *)(v43)) + v45);
            v45 = v45 + 4;
        } while (v44 != v45);
    }
    return;
}
