#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1810.h"
#include "americas/src/sub_story/game/task/ai_1412ebc80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc30.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e870.h"
#include "americas/src/sub_story/game/renderer/renderer_1418182c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141984840.h"
#include "americas/src/sub_story/game/text/text_141993ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab850.h"
#include "americas/src/sub_story/game/control/control_141a22b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/stats/stats_141aaecf0.h"
#include "americas/src/sub_story/game/animation/animation_141ada9f0.h"
#include "americas/src/sub_story/game/network/network_141b8a570.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/stats/stats_143e0a160.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd720.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd960.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfda40.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfdb10.h"
#include "americas/src/sub_story/game/system/system_144bfdbb0.h"
#include "americas/src/sub_story/game/system/system_144bfdc90.h"
#include "americas/src/sub_story/game/system/system_144bfdd20.h"
#include "americas/src/sub_story/game/system/system_144bfddb0.h"
#include "americas/src/sub_story/game/system/system_144bfde40.h"
#include "americas/src/sub_story/game/system/system_144bfdee0.h"
#include "americas/src/sub_story/game/system/system_144bfdf80.h"
#include "americas/src/sub_story/game/system/system_144bfe070.h"
#include "americas/src/sub_story/game/system/system_144bfe180.h"
#include "americas/src/sub_story/game/system/system_144bfe260.h"
#include "americas/src/sub_story/game/system/system_144bfe340.h"
#include "americas/src/sub_story/game/system/system_144bfe420.h"
#include "americas/src/sub_story/game/system/system_144bfe4e0.h"
#include "americas/src/sub_story/game/system/system_144bfe5d0.h"
#include "americas/src/sub_story/game/system/system_144bfe690.h"
#include "americas/src/sub_story/game/system/system_144bfe750.h"
#include "americas/src/sub_story/game/system/system_144bfe810.h"
#include "americas/src/sub_story/game/system/system_144bfe8d0.h"
#include "americas/src/sub_story/game/system/system_144bfe990.h"
#include "americas/src/sub_story/game/system/system_144bfea60.h"
#include "americas/src/sub_story/game/system/system_144bfeb20.h"
#include "americas/src/sub_story/game/system/system_144bfebe0.h"
#include "americas/src/sub_story/game/system/system_144bfeca0.h"
#include "americas/src/sub_story/game/system/system_144bfed60.h"
#include "americas/src/sub_story/game/system/system_144bfee20.h"
#include "americas/src/sub_story/game/system/system_144bfeef0.h"
#include "americas/src/sub_story/game/system/system_144bfefc0.h"
#include "americas/src/sub_story/game/system/system_144bff090.h"
#include "americas/src/sub_story/game/system/system_144bff160.h"
#include "americas/src/sub_story/game/system/system_144bff230.h"
#include "americas/src/sub_story/game/system/system_144bff300.h"
#include "americas/src/sub_story/game/system/system_144bff410.h"
#include "americas/src/sub_story/game/system/system_144bff710.h"
#include "americas/src/sub_story/game/system/system_144bff7d0.h"
#include "americas/src/sub_story/game/system/system_144bff8d0.h"
#include "americas/src/sub_story/game/system/system_144bff9d0.h"
#include "americas/src/sub_story/game/system/system_144bffa90.h"
#include "americas/src/sub_story/game/system/system_144bffb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144bffcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144bffe50.h"
#include "americas/src/sub_story/game/renderer/renderer_144bfffd0.h"
#include "americas/src/sub_story/game/system/system_144c00150.h"
#include "americas/src/sub_story/game/system/system_144c00290.h"
#include "americas/src/sub_story/game/system/system_144c003d0.h"
#include "americas/src/sub_story/game/system/system_144c004b0.h"
#include "americas/src/sub_story/game/system/system_144c00580.h"
#include "americas/src/sub_story/game/system/system_144c00860.h"
#include "americas/src/sub_story/game/system/system_144c00a70.h"
#include "americas/src/sub_story/game/system/system_144c00b50.h"
#include "americas/src/sub_story/game/system/system_144c00c30.h"
#include "americas/src/sub_story/game/system/system_144c00d00.h"
#include "americas/src/sub_story/game/system/system_144c00e20.h"
#include "americas/src/sub_story/game/system/system_144c00ef0.h"
#include "americas/src/sub_story/game/system/system_144c00fc0.h"
#include "americas/src/sub_story/game/system/system_144c010b0.h"
#include "americas/src/sub_story/game/system/system_144c011a0.h"
#include "americas/src/sub_story/game/system/system_144c01270.h"
#include "americas/src/sub_story/game/system/system_144c013f0.h"
#include "americas/src/sub_story/game/system/system_144c014e0.h"
#include "americas/src/sub_story/game/system/system_144c015d0.h"
#include "americas/src/sub_story/game/system/system_144c016a0.h"
#include "americas/src/sub_story/game/system/system_144c01760.h"
#include "americas/src/sub_story/game/system/system_144c01820.h"
#include "americas/src/sub_story/game/system/system_144c018e0.h"
#include "americas/src/sub_story/game/system/system_144c019a0.h"
#include "americas/src/sub_story/game/system/system_144c01ab0.h"
#include "americas/src/sub_story/game/system/system_144c01bb0.h"
#include "americas/src/sub_story/game/system/system_144c01ca0.h"
#include "americas/src/sub_story/game/system/system_144c01d90.h"
#include "americas/src/sub_story/game/system/system_144c01ea0.h"
#include "americas/src/sub_story/game/system/system_144c01fb0.h"
#include "americas/src/sub_story/game/system/system_144c02090.h"
#include "americas/src/sub_story/game/system/system_144c02120.h"
#include "americas/src/sub_story/game/network/network_144c02280.h"
#include "americas/src/sub_story/game/system/system_144c02300.h"
#include "americas/src/sub_story/game/system/system_144c02370.h"
#include "americas/src/sub_story/game/system/system_144c023d0.h"
#include "americas/src/sub_story/game/system/system_144c024a0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee600.h"
#include "americas/src/sub_story/game/network/network_1459472b0.h"
#include "americas/src/sub_story/game/task/ai_14594efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145962c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145962ca0.h"
#include "americas/src/sub_story/game/network/network_145abf7b0.h"
#include "americas/src/sub_story/game/peds/peds_145b732a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5700.h"
#include "americas/src/sub_story/game/peds/peds_145e8f820.h"
#include "americas/src/sub_story/game/peds/peds_145e8f8b0.h"

int8_t sub_141d7b380(void)
{
    uint64_t rax;
    struct s_141d7b380_32 *v1;
    uint32_t v2, v3, v9, v13, v14, v20, v23, v24, v30, v34, v35, v37, v39, v43, v45, v49, v51, v55, v57,
        v61, v63, v67, v69, v73, v75, v79, v81, v85, v87, v91, v93, v97, v99, v103, v105, v109, v111,
        v115, v117, v121, v123, v127, v129, v133, v135, v139, v141, v145, v147, v151, v153, v157, v159,
        v163, v165, v169, v171, v175, v177, v181, v183, v187, v189, v193, v195, v199, v201, v205, v207,
        v211, v213, v217, v219, v223, v225, v229, v231, v235, v237, v241, v243, v247, v249, v253, v255,
        v259, v261, v265, v267, v271, v273, v277, v279, v283, v285, v289, v291, v295, v297, v301, v303,
        v307, v309, v313, v315, v319, v321, v325, v327, v331, v333, v337, v339, v343, v345, v349, v351,
        v355, v357, v361, v363, v367, v369, v373, v375, v379, v381, v385, v387, v391, v393, v397, v399,
        v403, v405, v409, v411, v415, v417, v421, v423, v427, v429, v433, v435, v439, v441, v445, v447,
        v451, v453, v457, v459, v463, v465, v469, v471, v475, v477, v481, v483, v487, v489, v493, v495,
        v499, v501, v505, v507, v511, v513, v517, v519, v523, v525, v529, v531, v535, v537, v541, v543,
        v547, v549, v553, v555, v559, v561, v565, v567, v571, v573, v577, v579, v583, v585, v589, v591,
        v595, v597, v601, v603, v607, v609, v613, v615, v619, v621, v625, v627, v631, v633, v637, v639,
        v643, v645, v649, v651, v655, v657, v661, v663, v667, v669, v673, v675, v679, v681, v685, v687,
        v691, v692, v694, v696, v700, v702, v706, v708, v712, v714, v718, v720, v724, v726, v730, v732,
        v736, v738, v742, v744, v748, v750, v754, v756, v760, v762, v766, v768, v772, v774, v778, v780,
        v784, v786, v790, v792, v796, v798, v802, v804, v808, v810;
    uint64_t v4, v5, v7, v15, v16, v18, v25, v26, v28, v33, v36, v40, v41, v42, v46, v47, v48, v52, v53,
        v54, v58, v59, v60, v64, v65, v66, v70, v71, v72, v76, v77, v78, v82, v83, v84, v88, v89, v90,
        v94, v95, v96, v100, v101, v102, v106, v107, v108, v112, v113, v114, v118, v119, v120, v124, v125,
        v126, v130, v131, v132, v136, v137, v138, v142, v143, v144, v148, v149, v150, v154, v155, v156,
        v160, v161, v162, v166, v167, v168, v172, v173, v174, v178, v179, v180, v184, v185, v186, v190,
        v191, v192, v196, v197, v198, v202, v203, v204, v208, v209, v210, v214, v215, v216, v220, v221,
        v222, v226, v227, v228, v232, v233, v234, v238, v239, v240, v244, v245, v246, v250, v251, v252,
        v256, v257, v258, v262, v263, v264, v268, v269, v270, v274, v275, v276, v280, v281, v282, v286,
        v287, v288, v292, v293, v294, v298, v299, v300, v304, v305, v306, v310, v311, v312, v316, v317,
        v318, v322, v323, v324, v328, v329, v330, v334, v335, v336, v340, v341, v342, v346, v347, v348,
        v352, v353, v354, v358, v359, v360, v364, v365, v366, v370, v371, v372, v376, v377, v378, v382,
        v383, v384, v388, v389, v390, v394, v395, v396, v400, v401, v402, v406, v407, v408, v412, v413,
        v414, v418, v419, v420, v424, v425, v426, v430, v431, v432, v436, v437, v438, v442, v443, v444,
        v448, v449, v450, v454, v455, v456, v460, v461, v462, v466, v467, v468, v472, v473, v474, v478,
        v479, v480, v484, v485, v486, v490, v491, v492, v496, v497, v498, v502, v503, v504, v508, v509,
        v510, v514, v515, v516, v520, v521, v522, v526, v527, v528, v532, v533, v534, v538, v539, v540,
        v544, v545, v546, v550, v551, v552, v556, v557, v558, v562, v563, v564, v568, v569, v570, v574,
        v575, v576, v580, v581, v582, v586, v587, v588, v592, v593, v594, v598, v599, v600, v604, v605,
        v606, v610, v611, v612, v616, v617, v618, v622, v623, v624, v628, v629, v630, v634, v635, v636,
        v640, v641, v642, v646, v647, v648, v652, v653, v654, v658, v659, v660, v664, v665, v666, v670,
        v671, v672, v676, v677, v678, v682, v683, v684, v688, v689, v693, v697, v698, v699, v703, v704,
        v705, v709, v710, v711, v715, v716, v717, v721, v722, v723, v727, v728, v729, v733, v734, v735,
        v739, v740, v741, v745, v746, v747, v751, v752, v753, v757, v758, v759, v763, v764, v765, v769,
        v770, v771, v775, v776, v777, v781, v782, v783, v787, v788, v789, v793, v794, v795, v799, v800,
        v801, v805, v806, v807, v811, v812;
    void *v6, *v8, *v10, *v17, *v19, *v21, *v27, *v29, *v31, *v690;
    struct s_141d7b380_33 *v11;
    struct s_141d7b380_34 *v12;
    struct s_141d7b380_35 *v22;
    struct s_1412879e0_0 *v32;
    struct s_141d7b380_36 *v38;
    struct s_141d7b380_37 *v44;
    struct s_141d7b380_38 *v50;
    struct s_141d7b380_39 *v56;
    struct s_141d7b380_40 *v62;
    struct s_141d7b380_41 *v68;
    struct s_141d7b380_42 *v74;
    struct s_141d7b380_43 *v80;
    struct s_141d7b380_44 *v86;
    struct s_141d7b380_45 *v92;
    struct s_141d7b380_46 *v98;
    struct s_141d7b380_47 *v104;
    struct s_141d7b380_48 *v110;
    struct s_141d7b380_49 *v116;
    struct s_141d7b380_50 *v122;
    struct s_141d7b380_51 *v128;
    struct s_141d7b380_52 *v134;
    struct s_141d7b380_53 *v140;
    struct s_141d7b380_54 *v146;
    struct s_141d7b380_55 *v152;
    struct s_141d7b380_56 *v158;
    struct s_141d7b380_57 *v164;
    struct s_141d7b380_58 *v170;
    struct s_141d7b380_59 *v176;
    struct s_141d7b380_60 *v182;
    struct s_141d7b380_61 *v188;
    struct s_141d7b380_62 *v194;
    struct s_141d7b380_63 *v200;
    struct s_141d7b380_64 *v206;
    struct s_141d7b380_65 *v212;
    struct s_141d7b380_66 *v218;
    struct s_141d7b380_67 *v224;
    struct s_141d7b380_68 *v230;
    struct s_141d7b380_69 *v236;
    struct s_141d7b380_70 *v242;
    struct s_141d7b380_71 *v248;
    struct s_141d7b380_72 *v254;
    struct s_141d7b380_73 *v260;
    struct s_141d7b380_74 *v266;
    struct s_141d7b380_75 *v272;
    struct s_141d7b380_76 *v278;
    struct s_141d7b380_77 *v284;
    struct s_141d7b380_78 *v290;
    struct s_141d7b380_79 *v296;
    struct s_141d7b380_80 *v302;
    struct s_141d7b380_81 *v308;
    struct s_141d7b380_82 *v314;
    struct s_141d7b380_83 *v320;
    struct s_141d7b380_84 *v326;
    struct s_141d7b380_85 *v332;
    struct s_141d7b380_86 *v338;
    struct s_141d7b380_87 *v344;
    struct s_141d7b380_88 *v350;
    struct s_141d7b380_89 *v356;
    struct s_141d7b380_90 *v362;
    struct s_141d7b380_91 *v368;
    struct s_141d7b380_92 *v374;
    struct s_141d7b380_93 *v380;
    struct s_141d7b380_94 *v386;
    struct s_141d7b380_95 *v392;
    struct s_141d7b380_96 *v398;
    struct s_141d7b380_97 *v404;
    struct s_141d7b380_98 *v410;
    struct s_141d7b380_99 *v416;
    struct s_141d7b380_100 *v422;
    struct s_141d7b380_101 *v428;
    struct s_141d7b380_102 *v434;
    struct s_141d7b380_103 *v440;
    struct s_141d7b380_104 *v446;
    struct s_141d7b380_105 *v452;
    struct s_141d7b380_106 *v458;
    struct s_141d7b380_107 *v464;
    struct s_141d7b380_108 *v470;
    struct s_141d7b380_109 *v476;
    struct s_141d7b380_110 *v482;
    struct s_141d7b380_111 *v488;
    struct s_141d7b380_112 *v494;
    struct s_141d7b380_113 *v500;
    struct s_141d7b380_114 *v506;
    struct s_141d7b380_115 *v512;
    struct s_141d7b380_116 *v518;
    struct s_141d7b380_117 *v524;
    struct s_141d7b380_118 *v530;
    struct s_141d7b380_119 *v536;
    struct s_141d7b380_120 *v542;
    struct s_141d7b380_121 *v548;
    struct s_141d7b380_122 *v554;
    struct s_141d7b380_123 *v560;
    struct s_141d7b380_124 *v566;
    struct s_141d7b380_125 *v572;
    struct s_141d7b380_126 *v578;
    struct s_141d7b380_127 *v584;
    struct s_141d7b380_128 *v590;
    struct s_141d7b380_129 *v596;
    struct s_141d7b380_130 *v602;
    struct s_141d7b380_131 *v608;
    struct s_141d7b380_132 *v614;
    struct s_141d7b380_133 *v620;
    struct s_141d7b380_134 *v626;
    struct s_141d7b380_135 *v632;
    struct s_141d7b380_136 *v638;
    struct s_141d7b380_137 *v644;
    struct s_141d7b380_138 *v650;
    struct s_141d7b380_139 *v656;
    struct s_141d7b380_140 *v662;
    struct s_141d7b380_141 *v668;
    struct s_141d7b380_142 *v674;
    struct s_141d7b380_143 *v680;
    struct s_141d7b380_144 *v686;
    struct s_141d7b380_145 *v695;
    struct s_141d7b380_146 *v701;
    struct s_141d7b380_147 *v707;
    struct s_141d7b380_148 *v713;
    struct s_141d7b380_149 *v719;
    struct s_141d7b380_150 *v725;
    struct s_141d7b380_151 *v731;
    struct s_141d7b380_152 *v737;
    struct s_141d7b380_153 *v743;
    struct s_141d7b380_154 *v749;
    struct s_141d7b380_155 *v755;
    struct s_141d7b380_156 *v761;
    struct s_141d7b380_157 *v767;
    struct s_141d7b380_158 *v773;
    struct s_141d7b380_159 *v779;
    struct s_141d7b380_160 *v785;
    struct s_141d7b380_161 *v791;
    struct s_141d7b380_162 *v797;
    struct s_141d7b380_163 *v803;
    struct s_141d7b380_164 *v809;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_34;

    if (*(uint64_u *)&g_14a9ecae0 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_144f61f00(&local_34);
    v1 = (struct s_141d7b380_32 *)sub_144f61f30(local_34);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xd3cdcac8;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x4672013ed3cdcac8) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x4672013ed3cdcac8 && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_141d7b446;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b15;
            continue_141d7b446:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_141d7b380_33 *)sub_140c275f0(v1->f0x270_64, 0x4672013ed3cdcac8);
L_b15:
    if (v11 == NULL) {
        sub_144f61f00(local_48);
        v12 = (struct s_141d7b380_34 *)sub_144f61f30(*(uint32_u *)local_48);
        v13 = v12->f0x248_32;
        if (v13 != 0) {
            v14 = v13 - 1;
            v15 = v12->f0x250_64;
            v16 = v14 & 0xe4029999;
            v17 = (void *)(v15 + (v16 << 4));
            v18 = *(uint64_u *)v17;
            if (v18 != 0xc4c00828e4029999 && v18 != 0) {
                v19 = (void *)(v15 + 16);
                do {
                    v16 = (uint32_t)(((v16 << 4) + (uint64_t)v19 - v15) >> 4) & v14;
                    v17 = (void *)(v15 + (v16 << 4));
                    v18 = *(uint64_u *)v17;
                } while (v18 != 0 && v18 != 0xc4c00828e4029999);
            }
            if (v18 != 0) {
                v20 = ((uint64_t)v17 - v15) >> 4;
                for (;;) {
                    if (v13 == v20) break;
                    v21 = (void *)(v15 + ((uint64_t)v20 << 4));
                    if (*(uint64_u *)v21 == 0) goto continue_141d7b520;
                    if (v20 == v13) break;
                    v11 = *(ptr_u *)(v21 + 8);
                    goto L_b31;
                continue_141d7b520:
                    v20 = v20 + 1;
                }
            }
        }
        v11 = (struct s_141d7b380_33 *)sub_140c275f0(v12->f0x270_64, 0xc4c00828e4029999);
    L_b31:
        if (v11 == NULL) {
            return 0;
        }
    }
    sub_144f61f00(local_48);
    v22 = (struct s_141d7b380_35 *)sub_144f61f30(*(uint32_u *)local_48);
    v23 = v22->f0x248_32;
    if (v23 != 0) {
        v24 = v23 - 1;
        v25 = v22->f0x250_64;
        v26 = v24 & 0x97df2f10;
        v27 = (void *)(v25 + (v26 << 4));
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            if (v28 != 0x4f24aa7d97df2f10) {
                v29 = (void *)(v25 + 16);
                do {
                    v26 = (uint32_t)(((v26 << 4) + (uint64_t)v29 - v25) >> 4) & v24;
                    v27 = (void *)(v25 + (v26 << 4));
                    v28 = *(uint64_u *)v27;
                } while (v28 != 0x4f24aa7d97df2f10 && v28 != 0);
            }
        }
        if (v28 != 0) {
            v30 = ((uint64_t)v27 - v25) >> 4;
            for (;;) {
                if (v23 == v30) break;
                v31 = (void *)(v25 + ((uint64_t)v30 << 4));
                if (*(uint64_u *)v31 == 0) goto continue_141d7b604;
                if (v30 == v23) break;
                v32 = *(ptr_u *)(v31 + 8);
                goto L_b46;
            continue_141d7b604:
                v30 = v30 + 1;
            }
        }
    }
    v32 = (struct s_1412879e0_0 *)sub_140c275f0(v22->f0x270_64, 0x4f24aa7d97df2f10);
L_b46:
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = *(uint32_u *)&g_14aad3cd8;
        *(ptr_u *)local_48 = v11;
        sub_141a682b0(&g_14a9ecad8, 0x20f1796ebf978ee, 0x3c9b80a3, local_48, 1, 16, 8, 0x8000000000000081, v34);
        v35 = *(uint32_u *)&g_14a9ecaf4;
        *(uint8_t *)&g_14a9ecb44 = *(uint8_t *)&g_14a9ecb44 | 0x80;
        *(uint32_u *)&g_14aad3cd8 = v35;
        v36 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v37 = (uint32_t)sub_1412879e0(v11, 0x903552fe, &local_40, local_48);
        if (((v37 == -1) | ((uint32_t)v36 == -1)) == 0) {
            v38 = *(ptr_u *)local_48;
            v39 = v37 + (uint32_t)v36;
            v40 = v38->f0x18_32;
            local_40 = 48;
            v41 = sub_14165d4b0(sub_1419ab850, v38->f0x0_32, &local_40, v40, 1, 0, 20, &g_14a9ecad8, v39);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v39, (uint64_t)(uint32_t)v41 | 0xff00080000);
        }
        v42 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v43 = (uint32_t)sub_1412879e0(v11, 0x152d01d0, &local_40, local_48);
        if (((v43 == -1) | ((uint32_t)v42 == -1)) == 0) {
            v44 = *(ptr_u *)local_48;
            v45 = v43 + (uint32_t)v42;
            v46 = v44->f0x18_32;
            local_40 = 113;
            v47 = sub_14165d4b0(sub_145abf7b0, v44->f0x0_32, &local_40, v46, 2, 1, 20, &g_14a9ecad8, v45);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v45, (uint64_t)(uint32_t)v47 | 0xff00080000);
        }
        v48 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v49 = (uint32_t)sub_1412879e0(v11, 0xc5177966, &local_40, local_48);
        if (((v49 == -1) | ((uint32_t)v48 == -1)) == 0) {
            v50 = *(ptr_u *)local_48;
            v51 = v49 + (uint32_t)v48;
            v52 = v50->f0x18_32;
            local_40 = 113;
            v53 = sub_14165d4b0(sub_144bfd760, v50->f0x0_32, &local_40, v52, 2, 1, 20, &g_14a9ecad8, v51);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v51, (uint64_t)(uint32_t)v53 | 0xff00080000);
        }
        v54 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v55 = (uint32_t)sub_1412879e0(v11, 0xbb930bbd, &local_40, local_48);
        if (((v55 == -1) | ((uint32_t)v54 == -1)) == 0) {
            v56 = *(ptr_u *)local_48;
            v57 = v55 + (uint32_t)v54;
            v58 = v56->f0x18_32;
            local_40 = 113;
            v59 = sub_14165d4b0(sub_144bfd820, v56->f0x0_32, &local_40, v58, 2, 1, 20, &g_14a9ecad8, v57);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v57, (uint64_t)(uint32_t)v59 | 0xff00080000);
        }
        v60 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v61 = (uint32_t)sub_1412879e0(v11, 0xd1c980a8, &local_40, local_48);
        if (((v61 == -1) | ((uint32_t)v60 == -1)) == 0) {
            v62 = *(ptr_u *)local_48;
            v63 = v61 + (uint32_t)v60;
            v64 = v62->f0x18_32;
            local_40 = 113;
            v65 = sub_14165d4b0(sub_144bfd8e0, v62->f0x0_32, &local_40, v64, 2, 1, 20, &g_14a9ecad8, v63);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v63, (uint64_t)(uint32_t)v65 | 0xff00080000);
        }
        v66 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 624;
        v67 = (uint32_t)sub_1412879e0(v11, 0x49ff20ee, &local_40, local_48);
        if (((v67 == -1) | ((uint32_t)v66 == -1)) == 0) {
            v68 = *(ptr_u *)local_48;
            v69 = v67 + (uint32_t)v66;
            v70 = v68->f0x18_32;
            local_40 = 624;
            v71 = sub_14165d4b0(sub_144bfd9b0, v68->f0x0_32, &local_40, v70, 3, 0, 20, &g_14a9ecad8, v69);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v69, (uint64_t)(uint32_t)v71 | 0xff00080000);
        }
        v72 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v73 = (uint32_t)sub_1412879e0(v11, 0x8f9540e, &local_40, local_48);
        if (((v73 == -1) | ((uint32_t)v72 == -1)) == 0) {
            v74 = *(ptr_u *)local_48;
            v75 = v73 + (uint32_t)v72;
            v76 = v74->f0x18_32;
            local_40 = 49;
            v77 = sub_14165d4b0(sub_144bfda80, v74->f0x0_32, &local_40, v76, 1, 1, 20, &g_14a9ecad8, v75);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v75, (uint64_t)(uint32_t)v77 | 0xff00080000);
        }
        v78 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 112;
        v79 = (uint32_t)sub_1412879e0(v11, 0x5e79de6b, &local_40, local_48);
        if (((v79 == -1) | ((uint32_t)v78 == -1)) == 0) {
            v80 = *(ptr_u *)local_48;
            v81 = v79 + (uint32_t)v78;
            v82 = v80->f0x18_32;
            local_40 = 112;
            v83 = sub_14165d4b0(sub_14169e870, v80->f0x0_32, &local_40, v82, 2, 0, 20, &g_14a9ecad8, v81);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v81, (uint64_t)(uint32_t)v83 | 0xff00080000);
        }
        v84 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x393b0;
        v85 = (uint32_t)sub_1412879e0(v11, 0x43a3ac24, &local_40, local_48);
        if (((v85 == -1) | ((uint32_t)v84 == -1)) == 0) {
            v86 = *(ptr_u *)local_48;
            v87 = v85 + (uint32_t)v84;
            v88 = v86->f0x18_32;
            local_40 = 0x393b0;
            v89 = sub_14165d4b0(sub_144bfdb10, v86->f0x0_32, &local_40, v88, 5, 0, 20, &g_14a9ecad8, v87);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v87, (uint64_t)(uint32_t)v89 | 0xff00080000);
        }
        v90 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x393b0;
        v91 = (uint32_t)sub_1412879e0(v11, 0xbd38aac3, &local_40, local_48);
        if (((v91 == -1) | ((uint32_t)v90 == -1)) == 0) {
            v92 = *(ptr_u *)local_48;
            v93 = v91 + (uint32_t)v90;
            v94 = v92->f0x18_32;
            local_40 = 0x393b0;
            v95 = sub_14165d4b0(sub_141984840, v92->f0x0_32, &local_40, v94, 5, 0, 20, &g_14a9ecad8, v93);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v93, (uint64_t)(uint32_t)v95 | 0xff00080000);
        }
        v96 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 944;
        v97 = (uint32_t)sub_1412879e0(v11, 0xe4fdcc37, &local_40, local_48);
        if (((v97 == -1) | ((uint32_t)v96 == -1)) == 0) {
            v98 = *(ptr_u *)local_48;
            v99 = v97 + (uint32_t)v96;
            v100 = v98->f0x18_32;
            local_40 = 944;
            v101 = sub_14165d4b0(sub_144bfdbb0, v98->f0x0_32, &local_40, v100, 3, 0, 20, &g_14a9ecad8, v99);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v99, (uint64_t)(uint32_t)v101 | 0xff00080000);
        }
        v102 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v103 = (uint32_t)sub_1412879e0(v11, 0x50c24922, &local_40, local_48);
        if (((v103 == -1) | ((uint32_t)v102 == -1)) == 0) {
            v104 = *(ptr_u *)local_48;
            v105 = v103 + (uint32_t)v102;
            v106 = v104->f0x18_32;
            local_40 = 7664;
            v107 = sub_14165d4b0(sub_1459472b0, v104->f0x0_32, &local_40, v106, 4, 0, 20, &g_14a9ecad8, v105);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v105, (uint64_t)(uint32_t)v107 | 0xff00080000);
        }
        v108 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v109 = (uint32_t)sub_1412879e0(v11, 0x27047652, &local_40, local_48);
        if (((v109 == -1) | ((uint32_t)v108 == -1)) == 0) {
            v110 = *(ptr_u *)local_48;
            v111 = v109 + (uint32_t)v108;
            v112 = v110->f0x18_32;
            local_40 = 7664;
            v113 = sub_14165d4b0(sub_144bfdc90, v110->f0x0_32, &local_40, v112, 4, 0, 20, &g_14a9ecad8, v111);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v111, (uint64_t)(uint32_t)v113 | 0xff00080000);
        }
        v114 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v115 = (uint32_t)sub_1412879e0(v11, 0xa3aeac5d, &local_40, local_48);
        if (((v115 == -1) | ((uint32_t)v114 == -1)) == 0) {
            v116 = *(ptr_u *)local_48;
            v117 = v115 + (uint32_t)v114;
            v118 = v116->f0x18_32;
            local_40 = 7664;
            v119 = sub_14165d4b0(sub_144bfdd20, v116->f0x0_32, &local_40, v118, 4, 0, 20, &g_14a9ecad8, v117);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v117, (uint64_t)(uint32_t)v119 | 0xff00080000);
        }
        v120 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v121 = (uint32_t)sub_1412879e0(v11, 0x42983f89, &local_40, local_48);
        if (((v121 == -1) | ((uint32_t)v120 == -1)) == 0) {
            v122 = *(ptr_u *)local_48;
            v123 = v121 + (uint32_t)v120;
            v124 = v122->f0x18_32;
            local_40 = 7664;
            v125 = sub_14165d4b0(sub_144bfddb0, v122->f0x0_32, &local_40, v124, 4, 0, 20, &g_14a9ecad8, v123);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v123, (uint64_t)(uint32_t)v125 | 0xff00080000);
        }
        v126 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v127 = (uint32_t)sub_1412879e0(v11, 0x84829d36, &local_40, local_48);
        if (((v127 == -1) | ((uint32_t)v126 == -1)) == 0) {
            v128 = *(ptr_u *)local_48;
            v129 = v127 + (uint32_t)v126;
            v130 = v128->f0x18_32;
            local_40 = 7664;
            v131 = sub_14165d4b0(sub_144bfdd20, v128->f0x0_32, &local_40, v130, 4, 0, 20, &g_14a9ecad8, v129);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v129, (uint64_t)(uint32_t)v131 | 0xff00080000);
        }
        v132 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v133 = (uint32_t)sub_1412879e0(v11, 0xb4f42953, &local_40, local_48);
        if (((v133 == -1) | ((uint32_t)v132 == -1)) == 0) {
            v134 = *(ptr_u *)local_48;
            v135 = v133 + (uint32_t)v132;
            v136 = v134->f0x18_32;
            local_40 = 7664;
            v137 = sub_14165d4b0(sub_144bfddb0, v134->f0x0_32, &local_40, v136, 4, 0, 20, &g_14a9ecad8, v135);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v135, (uint64_t)(uint32_t)v137 | 0xff00080000);
        }
        v138 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v139 = (uint32_t)sub_1412879e0(v11, 0xd4a083a8, &local_40, local_48);
        if (((v139 == -1) | ((uint32_t)v138 == -1)) == 0) {
            v140 = *(ptr_u *)local_48;
            v141 = v139 + (uint32_t)v138;
            v142 = v140->f0x18_32;
            local_40 = 7664;
            v143 = sub_14165d4b0(sub_141aaecf0, v140->f0x0_32, &local_40, v142, 4, 0, 20, &g_14a9ecad8, v141);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v141, (uint64_t)(uint32_t)v143 | 0xff00080000);
        }
        v144 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v145 = (uint32_t)sub_1412879e0(v11, 0x733a3231, &local_40, local_48);
        if (((v145 == -1) | ((uint32_t)v144 == -1)) == 0) {
            v146 = *(ptr_u *)local_48;
            v147 = v145 + (uint32_t)v144;
            v148 = v146->f0x18_32;
            local_40 = 7664;
            v149 = sub_14165d4b0(sub_145e8f820, v146->f0x0_32, &local_40, v148, 4, 0, 20, &g_14a9ecad8, v147);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v147, (uint64_t)(uint32_t)v149 | 0xff00080000);
        }
        v150 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v151 = (uint32_t)sub_1412879e0(v11, 0x29ae8495, &local_40, local_48);
        if (((v151 == -1) | ((uint32_t)v150 == -1)) == 0) {
            v152 = *(ptr_u *)local_48;
            v153 = v151 + (uint32_t)v150;
            v154 = v152->f0x18_32;
            local_40 = 7664;
            v155 = sub_14165d4b0(sub_145e8f8b0, v152->f0x0_32, &local_40, v154, 4, 0, 20, &g_14a9ecad8, v153);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v153, (uint64_t)(uint32_t)v155 | 0xff00080000);
        }
        v156 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7664;
        v157 = (uint32_t)sub_1412879e0(v11, 0x5c25b1e, &local_40, local_48);
        if (((v157 == -1) | ((uint32_t)v156 == -1)) == 0) {
            v158 = *(ptr_u *)local_48;
            v159 = v157 + (uint32_t)v156;
            v160 = v158->f0x18_32;
            local_40 = 7664;
            v161 = sub_14165d4b0(sub_141993ed0, v158->f0x0_32, &local_40, v160, 4, 0, 20, &g_14a9ecad8, v159);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v159, (uint64_t)(uint32_t)v161 | 0xff00080000);
        }
        v162 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 3568;
        v163 = (uint32_t)sub_1412879e0(v11, 0x20adc784, &local_40, local_48);
        if (((v163 == -1) | ((uint32_t)v162 == -1)) == 0) {
            v164 = *(ptr_u *)local_48;
            v165 = v163 + (uint32_t)v162;
            v166 = v164->f0x18_32;
            local_40 = 3568;
            v167 = sub_14165d4b0(sub_144bfde50, v164->f0x0_32, &local_40, v166, 3, 0, 20, &g_14a9ecad8, v165);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v165, (uint64_t)(uint32_t)v167 | 0xff00080000);
        }
        v168 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 3568;
        v169 = (uint32_t)sub_1412879e0(v11, 0x9cc32f9b, &local_40, local_48);
        if (((v169 == -1) | ((uint32_t)v168 == -1)) == 0) {
            v170 = *(ptr_u *)local_48;
            v171 = v169 + (uint32_t)v168;
            v172 = v170->f0x18_32;
            local_40 = 3568;
            v173 = sub_14165d4b0(sub_144bfdef0, v170->f0x0_32, &local_40, v172, 3, 0, 20, &g_14a9ecad8, v171);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v171, (uint64_t)(uint32_t)v173 | 0xff00080000);
        }
        v174 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 5040;
        v175 = (uint32_t)sub_1412879e0(v11, 0x8b9977cc, &local_40, local_48);
        if (((v175 == -1) | ((uint32_t)v174 == -1)) == 0) {
            v176 = *(ptr_u *)local_48;
            v177 = v175 + (uint32_t)v174;
            v178 = v176->f0x18_32;
            local_40 = 5040;
            v179 = sub_14165d4b0(sub_144bfdfe0, v176->f0x0_32, &local_40, v178, 4, 0, 20, &g_14a9ecad8, v177);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v177, (uint64_t)(uint32_t)v179 | 0xff00080000);
        }
        v180 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4720;
        v181 = (uint32_t)sub_1412879e0(v11, 0xffde7b8a, &local_40, local_48);
        if (((v181 == -1) | ((uint32_t)v180 == -1)) == 0) {
            v182 = *(ptr_u *)local_48;
            v183 = v181 + (uint32_t)v180;
            v184 = v182->f0x18_32;
            local_40 = 4720;
            v185 = sub_14165d4b0(sub_144bfe0e0, v182->f0x0_32, &local_40, v184, 4, 0, 20, &g_14a9ecad8, v183);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v183, (uint64_t)(uint32_t)v185 | 0xff00080000);
        }
        v186 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 433;
        v187 = (uint32_t)sub_1412879e0(v11, 0xb2c1cb51, &local_40, local_48);
        if (((v187 == -1) | ((uint32_t)v186 == -1)) == 0) {
            v188 = *(ptr_u *)local_48;
            v189 = v187 + (uint32_t)v186;
            v190 = v188->f0x18_32;
            local_40 = 433;
            v191 = sub_14165d4b0(sub_144bfe1d0, v188->f0x0_32, &local_40, v190, 2, 1, 20, &g_14a9ecad8, v189);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v189, (uint64_t)(uint32_t)v191 | 0xff00080000);
        }
        v192 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4080;
        v193 = (uint32_t)sub_1412879e0(v11, 0xd6fbcf25, &local_40, local_48);
        if (((v193 == -1) | ((uint32_t)v192 == -1)) == 0) {
            v194 = *(ptr_u *)local_48;
            v195 = v193 + (uint32_t)v192;
            v196 = v194->f0x18_32;
            local_40 = 4080;
            v197 = sub_14165d4b0(sub_144bfe2b0, v194->f0x0_32, &local_40, v196, 3, 0, 20, &g_14a9ecad8, v195);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v195, (uint64_t)(uint32_t)v197 | 0xff00080000);
        }
        v198 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4080;
        v199 = (uint32_t)sub_1412879e0(v11, 0x749d3e24, &local_40, local_48);
        if (((v199 == -1) | ((uint32_t)v198 == -1)) == 0) {
            v200 = *(ptr_u *)local_48;
            v201 = v199 + (uint32_t)v198;
            v202 = v200->f0x18_32;
            local_40 = 4080;
            v203 = sub_14165d4b0(sub_144bfe390, v200->f0x0_32, &local_40, v202, 3, 0, 20, &g_14a9ecad8, v201);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v201, (uint64_t)(uint32_t)v203 | 0xff00080000);
        }
        if ((uint8_t)sub_143e0a160(v11->f0x28_64, v11->f0x30_32, 0x3fbcc138, 432) != 0) {
            v204 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 176);
            *(uint64_u *)local_48 = 0;
            local_40 = 432;
            v205 = (uint32_t)sub_1412879e0(v11, 0x3fbcc138, &local_40, local_48);
            if (((v205 == -1) | ((uint32_t)v204 == -1)) == 0) {
                v206 = *(ptr_u *)local_48;
                v207 = v205 + (uint32_t)v204;
                v208 = v206->f0x18_32;
                local_40 = 432;
                v209 = sub_14165d4b0(sub_142bbae90, v206->f0x0_32, &local_40, v208, 2, 0, 20, &g_14a9ecad8, v207);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v207, (uint64_t)(uint32_t)v209 | 0xff00080000);
            }
        }
        v210 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v211 = (uint32_t)sub_1412879e0(v11, 0xb72c5e85, &local_40, local_48);
        if (((v211 == -1) | ((uint32_t)v210 == -1)) == 0) {
            v212 = *(ptr_u *)local_48;
            v213 = v211 + (uint32_t)v210;
            v214 = v212->f0x18_32;
            local_40 = 48;
            v215 = sub_14165d4b0(sub_144bfe460, v212->f0x0_32, &local_40, v214, 1, 0, 20, &g_14a9ecad8, v213);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v213, (uint64_t)(uint32_t)v215 | 0xff00080000);
        }
        v216 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v217 = (uint32_t)sub_1412879e0(v11, 0xea07a8bf, &local_40, local_48);
        if (((v217 == -1) | ((uint32_t)v216 == -1)) == 0) {
            v218 = *(ptr_u *)local_48;
            v219 = v217 + (uint32_t)v216;
            v220 = v218->f0x18_32;
            local_40 = 48;
            v221 = sub_14165d4b0(sub_1413afc30, v218->f0x0_32, &local_40, v220, 1, 0, 20, &g_14a9ecad8, v219);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v219, (uint64_t)(uint32_t)v221 | 0xff00080000);
        }
        v222 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4720;
        v223 = (uint32_t)sub_1412879e0(v11, 0xb0de2385, &local_40, local_48);
        if (((v223 == -1) | ((uint32_t)v222 == -1)) == 0) {
            v224 = *(ptr_u *)local_48;
            v225 = v223 + (uint32_t)v222;
            v226 = v224->f0x18_32;
            local_40 = 4720;
            v227 = sub_14165d4b0(sub_144bfe530, v224->f0x0_32, &local_40, v226, 4, 0, 20, &g_14a9ecad8, v225);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v225, (uint64_t)(uint32_t)v227 | 0xff00080000);
        }
        v228 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v229 = (uint32_t)sub_1412879e0(v11, 0x373001af, &local_40, local_48);
        if (((v229 == -1) | ((uint32_t)v228 == -1)) == 0) {
            v230 = *(ptr_u *)local_48;
            v231 = v229 + (uint32_t)v228;
            v232 = v230->f0x18_32;
            local_40 = 48;
            v233 = sub_14165d4b0(sub_144bfe610, v230->f0x0_32, &local_40, v232, 1, 0, 20, &g_14a9ecad8, v231);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v231, (uint64_t)(uint32_t)v233 | 0xff00080000);
        }
        v234 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v235 = (uint32_t)sub_1412879e0(v11, 0x8ef931f5, &local_40, local_48);
        if (((v235 == -1) | ((uint32_t)v234 == -1)) == 0) {
            v236 = *(ptr_u *)local_48;
            v237 = v235 + (uint32_t)v234;
            v238 = v236->f0x18_32;
            local_40 = 113;
            v239 = sub_14165d4b0(sub_144bfe6d0, v236->f0x0_32, &local_40, v238, 2, 1, 20, &g_14a9ecad8, v237);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v237, (uint64_t)(uint32_t)v239 | 0xff00080000);
        }
        v240 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v241 = (uint32_t)sub_1412879e0(v11, 0x656e7cc9, &local_40, local_48);
        if (((v241 == -1) | ((uint32_t)v240 == -1)) == 0) {
            v242 = *(ptr_u *)local_48;
            v243 = v241 + (uint32_t)v240;
            v244 = v242->f0x18_32;
            local_40 = 113;
            v245 = sub_14165d4b0(sub_144bfe790, v242->f0x0_32, &local_40, v244, 2, 1, 20, &g_14a9ecad8, v243);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v243, (uint64_t)(uint32_t)v245 | 0xff00080000);
        }
        v246 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v247 = (uint32_t)sub_1412879e0(v11, 0x7d977ae9, &local_40, local_48);
        if (((v247 == -1) | ((uint32_t)v246 == -1)) == 0) {
            v248 = *(ptr_u *)local_48;
            v249 = v247 + (uint32_t)v246;
            v250 = v248->f0x18_32;
            local_40 = 49;
            v251 = sub_14165d4b0(sub_144bfe850, v248->f0x0_32, &local_40, v250, 1, 1, 20, &g_14a9ecad8, v249);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v249, (uint64_t)(uint32_t)v251 | 0xff00080000);
        }
        v252 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v253 = (uint32_t)sub_1412879e0(v11, 0xe0d984ad, &local_40, local_48);
        if (((v253 == -1) | ((uint32_t)v252 == -1)) == 0) {
            v254 = *(ptr_u *)local_48;
            v255 = v253 + (uint32_t)v252;
            v256 = v254->f0x18_32;
            local_40 = 113;
            v257 = sub_14165d4b0(sub_144bfe910, v254->f0x0_32, &local_40, v256, 2, 1, 20, &g_14a9ecad8, v255);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v255, (uint64_t)(uint32_t)v257 | 0xff00080000);
        }
        v258 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 113;
        v259 = (uint32_t)sub_1412879e0(v11, 0x7e5e69f0, &local_40, local_48);
        if (((v259 == -1) | ((uint32_t)v258 == -1)) == 0) {
            v260 = *(ptr_u *)local_48;
            v261 = v259 + (uint32_t)v258;
            v262 = v260->f0x18_32;
            local_40 = 113;
            v263 = sub_14165d4b0(sub_144bfe9d0, v260->f0x0_32, &local_40, v262, 2, 1, 20, &g_14a9ecad8, v261);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v261, (uint64_t)(uint32_t)v263 | 0xff00080000);
        }
        v264 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v265 = (uint32_t)sub_1412879e0(v11, 0x307964fa, &local_40, local_48);
        if (((v265 == -1) | ((uint32_t)v264 == -1)) == 0) {
            v266 = *(ptr_u *)local_48;
            v267 = v265 + (uint32_t)v264;
            v268 = v266->f0x18_32;
            local_40 = 49;
            v269 = sub_14165d4b0(sub_144bfeaa0, v266->f0x0_32, &local_40, v268, 1, 1, 20, &g_14a9ecad8, v267);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v267, (uint64_t)(uint32_t)v269 | 0xff00080000);
        }
        v270 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v271 = (uint32_t)sub_1412879e0(v11, 0xbfe8b119, &local_40, local_48);
        if (((v271 == -1) | ((uint32_t)v270 == -1)) == 0) {
            v272 = *(ptr_u *)local_48;
            v273 = v271 + (uint32_t)v270;
            v274 = v272->f0x18_32;
            local_40 = 49;
            v275 = sub_14165d4b0(sub_144bfeb60, v272->f0x0_32, &local_40, v274, 1, 1, 20, &g_14a9ecad8, v273);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v273, (uint64_t)(uint32_t)v275 | 0xff00080000);
        }
        v276 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v277 = (uint32_t)sub_1412879e0(v11, 0x6e8fa9a8, &local_40, local_48);
        if (((v277 == -1) | ((uint32_t)v276 == -1)) == 0) {
            v278 = *(ptr_u *)local_48;
            v279 = v277 + (uint32_t)v276;
            v280 = v278->f0x18_32;
            local_40 = 49;
            v281 = sub_14165d4b0(sub_144bfec20, v278->f0x0_32, &local_40, v280, 1, 1, 20, &g_14a9ecad8, v279);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v279, (uint64_t)(uint32_t)v281 | 0xff00080000);
        }
        v282 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v283 = (uint32_t)sub_1412879e0(v11, 0x31ac5b8, &local_40, local_48);
        if (((v283 == -1) | ((uint32_t)v282 == -1)) == 0) {
            v284 = *(ptr_u *)local_48;
            v285 = v283 + (uint32_t)v282;
            v286 = v284->f0x18_32;
            local_40 = 49;
            v287 = sub_14165d4b0(sub_144bfece0, v284->f0x0_32, &local_40, v286, 1, 1, 20, &g_14a9ecad8, v285);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v285, (uint64_t)(uint32_t)v287 | 0xff00080000);
        }
        v288 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v289 = (uint32_t)sub_1412879e0(v11, 0x94d4d3f0, &local_40, local_48);
        if (((v289 == -1) | ((uint32_t)v288 == -1)) == 0) {
            v290 = *(ptr_u *)local_48;
            v291 = v289 + (uint32_t)v288;
            v292 = v290->f0x18_32;
            local_40 = 49;
            v293 = sub_14165d4b0(sub_144bfeda0, v290->f0x0_32, &local_40, v292, 1, 1, 20, &g_14a9ecad8, v291);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v291, (uint64_t)(uint32_t)v293 | 0xff00080000);
        }
        v294 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1009;
        v295 = (uint32_t)sub_1412879e0(v11, 0x8f0d6c8f, &local_40, local_48);
        if (((v295 == -1) | ((uint32_t)v294 == -1)) == 0) {
            v296 = *(ptr_u *)local_48;
            v297 = v295 + (uint32_t)v294;
            v298 = v296->f0x18_32;
            local_40 = 1009;
            v299 = sub_14165d4b0(sub_144bfee60, v296->f0x0_32, &local_40, v298, 3, 1, 20, &g_14a9ecad8, v297);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v297, (uint64_t)(uint32_t)v299 | 0xff00080000);
        }
        v300 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 112;
        v301 = (uint32_t)sub_1412879e0(v11, 0xb1c726b1, &local_40, local_48);
        if (((v301 == -1) | ((uint32_t)v300 == -1)) == 0) {
            v302 = *(ptr_u *)local_48;
            v303 = v301 + (uint32_t)v300;
            v304 = v302->f0x18_32;
            local_40 = 112;
            v305 = sub_14165d4b0(sub_144bfef30, v302->f0x0_32, &local_40, v304, 2, 0, 20, &g_14a9ecad8, v303);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v303, (uint64_t)(uint32_t)v305 | 0xff00080000);
        }
        v306 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v307 = (uint32_t)sub_1412879e0(v11, 0x49ca4e2b, &local_40, local_48);
        if (((v307 == -1) | ((uint32_t)v306 == -1)) == 0) {
            v308 = *(ptr_u *)local_48;
            v309 = v307 + (uint32_t)v306;
            v310 = v308->f0x18_32;
            local_40 = 49;
            v311 = sub_14165d4b0(sub_14594efe0, v308->f0x0_32, &local_40, v310, 1, 1, 20, &g_14a9ecad8, v309);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v309, (uint64_t)(uint32_t)v311 | 0xff00080000);
        }
        v312 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 240;
        v313 = (uint32_t)sub_1412879e0(v11, 0xc786fd08, &local_40, local_48);
        if (((v313 == -1) | ((uint32_t)v312 == -1)) == 0) {
            v314 = *(ptr_u *)local_48;
            v315 = v313 + (uint32_t)v312;
            v316 = v314->f0x18_32;
            local_40 = 240;
            v317 = sub_14165d4b0(sub_144bff010, v314->f0x0_32, &local_40, v316, 2, 0, 20, &g_14a9ecad8, v315);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v315, (uint64_t)(uint32_t)v317 | 0xff00080000);
        }
        v318 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 51;
        v319 = (uint32_t)sub_1412879e0(v11, 0x5637dc72, &local_40, local_48);
        if (((v319 == -1) | ((uint32_t)v318 == -1)) == 0) {
            v320 = *(ptr_u *)local_48;
            v321 = v319 + (uint32_t)v318;
            v322 = v320->f0x18_32;
            local_40 = 51;
            v323 = sub_14165d4b0(sub_144bff0d0, v320->f0x0_32, &local_40, v322, 1, 1, 20, &g_14a9ecad8, v321);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v321, (uint64_t)(uint32_t)v323 | 0xff00080000);
        }
        v324 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 51;
        v325 = (uint32_t)sub_1412879e0(v11, 0x5477214c, &local_40, local_48);
        if (((v325 == -1) | ((uint32_t)v324 == -1)) == 0) {
            v326 = *(ptr_u *)local_48;
            v327 = v325 + (uint32_t)v324;
            v328 = v326->f0x18_32;
            local_40 = 51;
            v329 = sub_14165d4b0(sub_144bff1a0, v326->f0x0_32, &local_40, v328, 1, 1, 20, &g_14a9ecad8, v327);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v327, (uint64_t)(uint32_t)v329 | 0xff00080000);
        }
        v330 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 51;
        v331 = (uint32_t)sub_1412879e0(v11, 0xf3bb015e, &local_40, local_48);
        if (((v331 == -1) | ((uint32_t)v330 == -1)) == 0) {
            v332 = *(ptr_u *)local_48;
            v333 = v331 + (uint32_t)v330;
            v334 = v332->f0x18_32;
            local_40 = 51;
            v335 = sub_14165d4b0(sub_144bff270, v332->f0x0_32, &local_40, v334, 1, 1, 20, &g_14a9ecad8, v333);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v333, (uint64_t)(uint32_t)v335 | 0xff00080000);
        }
        v336 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 51;
        v337 = (uint32_t)sub_1412879e0(v11, 0x451f8834, &local_40, local_48);
        if (((v337 == -1) | ((uint32_t)v336 == -1)) == 0) {
            v338 = *(ptr_u *)local_48;
            v339 = v337 + (uint32_t)v336;
            v340 = v338->f0x18_32;
            local_40 = 51;
            v341 = sub_14165d4b0(sub_141a22b50, v338->f0x0_32, &local_40, v340, 1, 1, 20, &g_14a9ecad8, v339);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v339, (uint64_t)(uint32_t)v341 | 0xff00080000);
        }
        v342 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 8176;
        v343 = (uint32_t)sub_1412879e0(v11, 0x5ec0ed81, &local_40, local_48);
        if (((v343 == -1) | ((uint32_t)v342 == -1)) == 0) {
            v344 = *(ptr_u *)local_48;
            v345 = v343 + (uint32_t)v342;
            v346 = v344->f0x18_32;
            local_40 = 8176;
            v347 = sub_14165d4b0(sub_144bff370, v344->f0x0_32, &local_40, v346, 6, 0, 20, &g_14a9ecad8, v345);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v345, (uint64_t)(uint32_t)v347 | 0xff00080000);
        }
        v348 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7024;
        v349 = (uint32_t)sub_1412879e0(v11, 0x1e99a6c1, &local_40, local_48);
        if (((v349 == -1) | ((uint32_t)v348 == -1)) == 0) {
            v350 = *(ptr_u *)local_48;
            v351 = v349 + (uint32_t)v348;
            v352 = v350->f0x18_32;
            local_40 = 7024;
            v353 = sub_14165d4b0(sub_144bff680, v350->f0x0_32, &local_40, v352, 4, 0, 20, &g_14a9ecad8, v351);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v351, (uint64_t)(uint32_t)v353 | 0xff00080000);
        }
        v354 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v355 = (uint32_t)sub_1412879e0(v11, 0x9bd9ed7, &local_40, local_48);
        if (((v355 == -1) | ((uint32_t)v354 == -1)) == 0) {
            v356 = *(ptr_u *)local_48;
            v357 = v355 + (uint32_t)v354;
            v358 = v356->f0x18_32;
            local_40 = 49;
            v359 = sub_14165d4b0(sub_144bff750, v356->f0x0_32, &local_40, v358, 1, 1, 20, &g_14a9ecad8, v357);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v357, (uint64_t)(uint32_t)v359 | 0xff00080000);
        }
        v360 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1008;
        v361 = (uint32_t)sub_1412879e0(v11, 0x2ea70935, &local_40, local_48);
        if (((v361 == -1) | ((uint32_t)v360 == -1)) == 0) {
            v362 = *(ptr_u *)local_48;
            v363 = v361 + (uint32_t)v360;
            v364 = v362->f0x18_32;
            local_40 = 1008;
            v365 = sub_14165d4b0(sub_144bff840, v362->f0x0_32, &local_40, v364, 4, 0, 20, &g_14a9ecad8, v363);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v363, (uint64_t)(uint32_t)v365 | 0xff00080000);
        }
        v366 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1008;
        v367 = (uint32_t)sub_1412879e0(v11, 0xe5d8e303, &local_40, local_48);
        if (((v367 == -1) | ((uint32_t)v366 == -1)) == 0) {
            v368 = *(ptr_u *)local_48;
            v369 = v367 + (uint32_t)v366;
            v370 = v368->f0x18_32;
            local_40 = 1008;
            v371 = sub_14165d4b0(sub_144bff940, v368->f0x0_32, &local_40, v370, 4, 0, 20, &g_14a9ecad8, v369);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v369, (uint64_t)(uint32_t)v371 | 0xff00080000);
        }
        v372 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v373 = (uint32_t)sub_1412879e0(v11, 0x764ae474, &local_40, local_48);
        if (((v373 == -1) | ((uint32_t)v372 == -1)) == 0) {
            v374 = *(ptr_u *)local_48;
            v375 = v373 + (uint32_t)v372;
            v376 = v374->f0x18_32;
            local_40 = 48;
            v377 = sub_14165d4b0(sub_144bffa10, v374->f0x0_32, &local_40, v376, 1, 0, 20, &g_14a9ecad8, v375);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v375, (uint64_t)(uint32_t)v377 | 0xff00080000);
        }
        v378 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v379 = (uint32_t)sub_1412879e0(v11, 0xfd5f3693, &local_40, local_48);
        if (((v379 == -1) | ((uint32_t)v378 == -1)) == 0) {
            v380 = *(ptr_u *)local_48;
            v381 = v379 + (uint32_t)v378;
            v382 = v380->f0x18_32;
            local_40 = 48;
            v383 = sub_14165d4b0(sub_145b732a0, v380->f0x0_32, &local_40, v382, 1, 0, 20, &g_14a9ecad8, v381);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v381, (uint64_t)(uint32_t)v383 | 0xff00080000);
        }
        v384 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v385 = (uint32_t)sub_1412879e0(v11, 0xad4c8631, &local_40, local_48);
        if (((v385 == -1) | ((uint32_t)v384 == -1)) == 0) {
            v386 = *(ptr_u *)local_48;
            v387 = v385 + (uint32_t)v384;
            v388 = v386->f0x18_32;
            local_40 = 497;
            v389 = sub_14165d4b0(sub_144bffad0, v386->f0x0_32, &local_40, v388, 2, 1, 20, &g_14a9ecad8, v387);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v387, (uint64_t)(uint32_t)v389 | 0xff00080000);
        }
        v390 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 8177;
        v391 = (uint32_t)sub_1412879e0(v11, 0xd54b0bf6, &local_40, local_48);
        if (((v391 == -1) | ((uint32_t)v390 == -1)) == 0) {
            v392 = *(ptr_u *)local_48;
            v393 = v391 + (uint32_t)v390;
            v394 = v392->f0x18_32;
            local_40 = 8177;
            v395 = sub_14165d4b0(sub_144bffc30, v392->f0x0_32, &local_40, v394, 5, 1, 20, &g_14a9ecad8, v393);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v393, (uint64_t)(uint32_t)v395 | 0xff00080000);
        }
        v396 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1015;
        v397 = (uint32_t)sub_1412879e0(v11, 0x86e46821, &local_40, local_48);
        if (((v397 == -1) | ((uint32_t)v396 == -1)) == 0) {
            v398 = *(ptr_u *)local_48;
            v399 = v397 + (uint32_t)v396;
            v400 = v398->f0x18_32;
            local_40 = 1015;
            v401 = sub_14165d4b0(sub_144bffdb0, v398->f0x0_32, &local_40, v400, 3, 2, 20, &g_14a9ecad8, v399);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v399, (uint64_t)(uint32_t)v401 | 0xff00080000);
        }
        v402 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1015;
        v403 = (uint32_t)sub_1412879e0(v11, 0xc32612f0, &local_40, local_48);
        if (((v403 == -1) | ((uint32_t)v402 == -1)) == 0) {
            v404 = *(ptr_u *)local_48;
            v405 = v403 + (uint32_t)v402;
            v406 = v404->f0x18_32;
            local_40 = 1015;
            v407 = sub_14165d4b0(sub_144bfff30, v404->f0x0_32, &local_40, v406, 3, 2, 20, &g_14a9ecad8, v405);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v405, (uint64_t)(uint32_t)v407 | 0xff00080000);
        }
        v408 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1015;
        v409 = (uint32_t)sub_1412879e0(v11, 0x85233d8b, &local_40, local_48);
        if (((v409 == -1) | ((uint32_t)v408 == -1)) == 0) {
            v410 = *(ptr_u *)local_48;
            v411 = v409 + (uint32_t)v408;
            v412 = v410->f0x18_32;
            local_40 = 1015;
            v413 = sub_14165d4b0(sub_144c000b0, v410->f0x0_32, &local_40, v412, 3, 2, 20, &g_14a9ecad8, v411);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v411, (uint64_t)(uint32_t)v413 | 0xff00080000);
        }
        v414 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7153;
        v415 = (uint32_t)sub_1412879e0(v11, 0x83a07e0c, &local_40, local_48);
        if (((v415 == -1) | ((uint32_t)v414 == -1)) == 0) {
            v416 = *(ptr_u *)local_48;
            v417 = v415 + (uint32_t)v414;
            v418 = v416->f0x18_32;
            local_40 = 7153;
            v419 = sub_14165d4b0(sub_1458ee600, v416->f0x0_32, &local_40, v418, 4, 1, 20, &g_14a9ecad8, v417);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v417, (uint64_t)(uint32_t)v419 | 0xff00080000);
        }
        v420 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7153;
        v421 = (uint32_t)sub_1412879e0(v11, 0xab2d3910, &local_40, local_48);
        if (((v421 == -1) | ((uint32_t)v420 == -1)) == 0) {
            v422 = *(ptr_u *)local_48;
            v423 = v421 + (uint32_t)v420;
            v424 = v422->f0x18_32;
            local_40 = 7153;
            v425 = sub_14165d4b0(sub_144c001f0, v422->f0x0_32, &local_40, v424, 4, 1, 20, &g_14a9ecad8, v423);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v423, (uint64_t)(uint32_t)v425 | 0xff00080000);
        }
        v426 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 7153;
        v427 = (uint32_t)sub_1412879e0(v11, 0xc745c3d6, &local_40, local_48);
        if (((v427 == -1) | ((uint32_t)v426 == -1)) == 0) {
            v428 = *(ptr_u *)local_48;
            v429 = v427 + (uint32_t)v426;
            v430 = v428->f0x18_32;
            local_40 = 7153;
            v431 = sub_14165d4b0(sub_144c00330, v428->f0x0_32, &local_40, v430, 4, 1, 20, &g_14a9ecad8, v429);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v429, (uint64_t)(uint32_t)v431 | 0xff00080000);
        }
        v432 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 5104;
        v433 = (uint32_t)sub_1412879e0(v11, 0x21cae173, &local_40, local_48);
        if (((v433 == -1) | ((uint32_t)v432 == -1)) == 0) {
            v434 = *(ptr_u *)local_48;
            v435 = v433 + (uint32_t)v432;
            v436 = v434->f0x18_32;
            local_40 = 5104;
            v437 = sub_14165d4b0(sub_144c00420, v434->f0x0_32, &local_40, v436, 4, 0, 20, &g_14a9ecad8, v435);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v435, (uint64_t)(uint32_t)v437 | 0xff00080000);
        }
        v438 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v439 = (uint32_t)sub_1412879e0(v11, 0xb1f0b127, &local_40, local_48);
        if (((v439 == -1) | ((uint32_t)v438 == -1)) == 0) {
            v440 = *(ptr_u *)local_48;
            v441 = v439 + (uint32_t)v438;
            v442 = v440->f0x18_32;
            local_40 = 497;
            v443 = sub_14165d4b0(sub_144c004f0, v440->f0x0_32, &local_40, v442, 2, 1, 20, &g_14a9ecad8, v441);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v441, (uint64_t)(uint32_t)v443 | 0xff00080000);
        }
        v444 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x2db7f0;
        v445 = (uint32_t)sub_1412879e0(v11, 0xf57d94ad, &local_40, local_48);
        if (((v445 == -1) | ((uint32_t)v444 == -1)) == 0) {
            v446 = *(ptr_u *)local_48;
            v447 = v445 + (uint32_t)v444;
            v448 = v446->f0x18_32;
            local_40 = 0x2db7f0;
            v449 = sub_14165d4b0(sub_144c007b0, v446->f0x0_32, &local_40, v448, 7, 0, 20, &g_14a9ecad8, v447);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v447, (uint64_t)(uint32_t)v449 | 0xff00080000);
        }
        v450 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x2db7f0;
        v451 = (uint32_t)sub_1412879e0(v11, 0xac7627da, &local_40, local_48);
        if (((v451 == -1) | ((uint32_t)v450 == -1)) == 0) {
            v452 = *(ptr_u *)local_48;
            v453 = v451 + (uint32_t)v450;
            v454 = v452->f0x18_32;
            local_40 = 0x2db7f0;
            v455 = sub_14165d4b0(sub_144c009c0, v452->f0x0_32, &local_40, v454, 7, 0, 20, &g_14a9ecad8, v453);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v453, (uint64_t)(uint32_t)v455 | 0xff00080000);
        }
        v456 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v457 = (uint32_t)sub_1412879e0(v11, 0x75648112, &local_40, local_48);
        if (((v457 == -1) | ((uint32_t)v456 == -1)) == 0) {
            v458 = *(ptr_u *)local_48;
            v459 = v457 + (uint32_t)v456;
            v460 = v458->f0x18_32;
            local_40 = 497;
            v461 = sub_14165d4b0(sub_144c00ac0, v458->f0x0_32, &local_40, v460, 2, 1, 20, &g_14a9ecad8, v459);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v459, (uint64_t)(uint32_t)v461 | 0xff00080000);
        }
        v462 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x97f0;
        v463 = (uint32_t)sub_1412879e0(v11, 0x2678b63b, &local_40, local_48);
        if (((v463 == -1) | ((uint32_t)v462 == -1)) == 0) {
            v464 = *(ptr_u *)local_48;
            v465 = v463 + (uint32_t)v462;
            v466 = v464->f0x18_32;
            local_40 = 0x97f0;
            v467 = sub_14165d4b0(sub_141ada9f0, v464->f0x0_32, &local_40, v466, 5, 0, 20, &g_14a9ecad8, v465);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v465, (uint64_t)(uint32_t)v467 | 0xff00080000);
        }
        v468 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 499;
        v469 = (uint32_t)sub_1412879e0(v11, 0x44293574, &local_40, local_48);
        if (((v469 == -1) | ((uint32_t)v468 == -1)) == 0) {
            v470 = *(ptr_u *)local_48;
            v471 = v469 + (uint32_t)v468;
            v472 = v470->f0x18_32;
            local_40 = 499;
            v473 = sub_14165d4b0(sub_1418182c0, v470->f0x0_32, &local_40, v472, 2, 1, 20, &g_14a9ecad8, v471);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v471, (uint64_t)(uint32_t)v473 | 0xff00080000);
        }
        v474 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 5104;
        v475 = (uint32_t)sub_1412879e0(v11, 0x2ded4d7a, &local_40, local_48);
        if (((v475 == -1) | ((uint32_t)v474 == -1)) == 0) {
            v476 = *(ptr_u *)local_48;
            v477 = v475 + (uint32_t)v474;
            v478 = v476->f0x18_32;
            local_40 = 5104;
            v479 = sub_14165d4b0(sub_144c00ba0, v476->f0x0_32, &local_40, v478, 4, 0, 20, &g_14a9ecad8, v477);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v477, (uint64_t)(uint32_t)v479 | 0xff00080000);
        }
        v480 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v481 = (uint32_t)sub_1412879e0(v11, 0x990ac877, &local_40, local_48);
        if (((v481 == -1) | ((uint32_t)v480 == -1)) == 0) {
            v482 = *(ptr_u *)local_48;
            v483 = v481 + (uint32_t)v480;
            v484 = v482->f0x18_32;
            local_40 = 497;
            v485 = sub_14165d4b0(sub_144c00c70, v482->f0x0_32, &local_40, v484, 2, 1, 20, &g_14a9ecad8, v483);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v483, (uint64_t)(uint32_t)v485 | 0xff00080000);
        }
        v486 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 8177;
        v487 = (uint32_t)sub_1412879e0(v11, 0x9f72484a, &local_40, local_48);
        if (((v487 == -1) | ((uint32_t)v486 == -1)) == 0) {
            v488 = *(ptr_u *)local_48;
            v489 = v487 + (uint32_t)v486;
            v490 = v488->f0x18_32;
            local_40 = 8177;
            v491 = sub_14165d4b0(sub_145bb5700, v488->f0x0_32, &local_40, v490, 4, 1, 20, &g_14a9ecad8, v489);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v489, (uint64_t)(uint32_t)v491 | 0xff00080000);
        }
        v492 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 503;
        v493 = (uint32_t)sub_1412879e0(v11, 0x267b6db, &local_40, local_48);
        if (((v493 == -1) | ((uint32_t)v492 == -1)) == 0) {
            v494 = *(ptr_u *)local_48;
            v495 = v493 + (uint32_t)v492;
            v496 = v494->f0x18_32;
            local_40 = 503;
            v497 = sub_14165d4b0(sub_1412ebc80, v494->f0x0_32, &local_40, v496, 2, 1, 20, &g_14a9ecad8, v495);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v495, (uint64_t)(uint32_t)v497 | 0xff00080000);
        }
        v498 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x4fff0;
        v499 = (uint32_t)sub_1412879e0(v11, 0x8614bedb, &local_40, local_48);
        if (((v499 == -1) | ((uint32_t)v498 == -1)) == 0) {
            v500 = *(ptr_u *)local_48;
            v501 = v499 + (uint32_t)v498;
            v502 = v500->f0x18_32;
            local_40 = 0x4fff0;
            v503 = sub_14165d4b0(sub_141b8a570, v500->f0x0_32, &local_40, v502, 8, 0, 20, &g_14a9ecad8, v501);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v501, (uint64_t)(uint32_t)v503 | 0xff00080000);
        }
        v504 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4080;
        v505 = (uint32_t)sub_1412879e0(v11, 0x83022e0c, &local_40, local_48);
        if (((v505 == -1) | ((uint32_t)v504 == -1)) == 0) {
            v506 = *(ptr_u *)local_48;
            v507 = v505 + (uint32_t)v504;
            v508 = v506->f0x18_32;
            local_40 = 4080;
            v509 = sub_14165d4b0(sub_144c00d90, v506->f0x0_32, &local_40, v508, 4, 0, 20, &g_14a9ecad8, v507);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v507, (uint64_t)(uint32_t)v509 | 0xff00080000);
        }
        v510 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v511 = (uint32_t)sub_1412879e0(v11, 0xf359039f, &local_40, local_48);
        if (((v511 == -1) | ((uint32_t)v510 == -1)) == 0) {
            v512 = *(ptr_u *)local_48;
            v513 = v511 + (uint32_t)v510;
            v514 = v512->f0x18_32;
            local_40 = 497;
            v515 = sub_14165d4b0(sub_144c00e60, v512->f0x0_32, &local_40, v514, 2, 1, 20, &g_14a9ecad8, v513);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v513, (uint64_t)(uint32_t)v515 | 0xff00080000);
        }
        v516 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v517 = (uint32_t)sub_1412879e0(v11, 0xc6d411f7, &local_40, local_48);
        if (((v517 == -1) | ((uint32_t)v516 == -1)) == 0) {
            v518 = *(ptr_u *)local_48;
            v519 = v517 + (uint32_t)v516;
            v520 = v518->f0x18_32;
            local_40 = 497;
            v521 = sub_14165d4b0(sub_1412d1810, v518->f0x0_32, &local_40, v520, 2, 1, 20, &g_14a9ecad8, v519);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v519, (uint64_t)(uint32_t)v521 | 0xff00080000);
        }
        v522 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v523 = (uint32_t)sub_1412879e0(v11, 0xb2520982, &local_40, local_48);
        if (((v523 == -1) | ((uint32_t)v522 == -1)) == 0) {
            v524 = *(ptr_u *)local_48;
            v525 = v523 + (uint32_t)v522;
            v526 = v524->f0x18_32;
            local_40 = 497;
            v527 = sub_14165d4b0(sub_144c00f30, v524->f0x0_32, &local_40, v526, 2, 1, 20, &g_14a9ecad8, v525);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v525, (uint64_t)(uint32_t)v527 | 0xff00080000);
        }
        v528 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x5bf1;
        v529 = (uint32_t)sub_1412879e0(v11, 0xb083e749, &local_40, local_48);
        if (((v529 == -1) | ((uint32_t)v528 == -1)) == 0) {
            v530 = *(ptr_u *)local_48;
            v531 = v529 + (uint32_t)v528;
            v532 = v530->f0x18_32;
            local_40 = 0x5bf1;
            v533 = sub_14165d4b0(sub_144c01010, v530->f0x0_32, &local_40, v532, 4, 1, 20, &g_14a9ecad8, v531);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v531, (uint64_t)(uint32_t)v533 | 0xff00080000);
        }
        v534 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4081;
        v535 = (uint32_t)sub_1412879e0(v11, 0xa7a4bc90, &local_40, local_48);
        if (((v535 == -1) | ((uint32_t)v534 == -1)) == 0) {
            v536 = *(ptr_u *)local_48;
            v537 = v535 + (uint32_t)v534;
            v538 = v536->f0x18_32;
            local_40 = 4081;
            v539 = sub_14165d4b0(sub_144c01110, v536->f0x0_32, &local_40, v538, 3, 1, 20, &g_14a9ecad8, v537);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v537, (uint64_t)(uint32_t)v539 | 0xff00080000);
        }
        v540 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v541 = (uint32_t)sub_1412879e0(v11, 0xe8f2db52, &local_40, local_48);
        if (((v541 == -1) | ((uint32_t)v540 == -1)) == 0) {
            v542 = *(ptr_u *)local_48;
            v543 = v541 + (uint32_t)v540;
            v544 = v542->f0x18_32;
            local_40 = 497;
            v545 = sub_14165d4b0(sub_144c011e0, v542->f0x0_32, &local_40, v544, 2, 1, 20, &g_14a9ecad8, v543);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v543, (uint64_t)(uint32_t)v545 | 0xff00080000);
        }
        v546 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 432;
        v547 = (uint32_t)sub_1412879e0(v11, 0x9685ad17, &local_40, local_48);
        if (((v547 == -1) | ((uint32_t)v546 == -1)) == 0) {
            v548 = *(ptr_u *)local_48;
            v549 = v547 + (uint32_t)v546;
            v550 = v548->f0x18_32;
            local_40 = 432;
            v551 = sub_14165d4b0(sub_144c01310, v548->f0x0_32, &local_40, v550, 2, 0, 20, &g_14a9ecad8, v549);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v549, (uint64_t)(uint32_t)v551 | 0xff00080000);
        }
        v552 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 55;
        v553 = (uint32_t)sub_1412879e0(v11, 0x10a7cdd7, &local_40, local_48);
        if (((v553 == -1) | ((uint32_t)v552 == -1)) == 0) {
            v554 = *(ptr_u *)local_48;
            v555 = v553 + (uint32_t)v552;
            v556 = v554->f0x18_32;
            local_40 = 55;
            v557 = sub_14165d4b0(sub_144c01440, v554->f0x0_32, &local_40, v556, 1, 1, 20, &g_14a9ecad8, v555);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v555, (uint64_t)(uint32_t)v557 | 0xff00080000);
        }
        v558 = sub_1453d3ce0(&g_14a9ecad8, v32, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 55;
        v559 = (uint32_t)sub_1412879e0(v32, 0x867b6eec, &local_40, local_48);
        if (((v559 == -1) | ((uint32_t)v558 == -1)) == 0) {
            v560 = *(ptr_u *)local_48;
            v561 = v559 + (uint32_t)v558;
            v562 = v560->f0x18_32;
            local_40 = 55;
            v563 = sub_14165d4b0(sub_144c01540, v560->f0x0_32, &local_40, v562, 1, 2, 20, &g_14a9ecad8, v561);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v561, (uint64_t)(uint32_t)v563 | 0xff00080000);
        }
        v564 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 55;
        v565 = (uint32_t)sub_1412879e0(v11, 0x8cecd385, &local_40, local_48);
        if (((v565 == -1) | ((uint32_t)v564 == -1)) == 0) {
            v566 = *(ptr_u *)local_48;
            v567 = v565 + (uint32_t)v564;
            v568 = v566->f0x18_32;
            local_40 = 55;
            v569 = sub_14165d4b0(sub_144c01540, v566->f0x0_32, &local_40, v568, 1, 2, 20, &g_14a9ecad8, v567);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v567, (uint64_t)(uint32_t)v569 | 0xff00080000);
        }
        v570 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v571 = (uint32_t)sub_1412879e0(v11, 0xb6603b7, &local_40, local_48);
        if (((v571 == -1) | ((uint32_t)v570 == -1)) == 0) {
            v572 = *(ptr_u *)local_48;
            v573 = v571 + (uint32_t)v570;
            v574 = v572->f0x18_32;
            local_40 = 49;
            v575 = sub_14165d4b0(sub_144c01610, v572->f0x0_32, &local_40, v574, 1, 1, 20, &g_14a9ecad8, v573);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v573, (uint64_t)(uint32_t)v575 | 0xff00080000);
        }
        v576 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 48;
        v577 = (uint32_t)sub_1412879e0(v11, 0x7f293527, &local_40, local_48);
        if (((v577 == -1) | ((uint32_t)v576 == -1)) == 0) {
            v578 = *(ptr_u *)local_48;
            v579 = v577 + (uint32_t)v576;
            v580 = v578->f0x18_32;
            local_40 = 48;
            v581 = sub_14165d4b0(sub_144c016e0, v578->f0x0_32, &local_40, v580, 1, 0, 20, &g_14a9ecad8, v579);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v579, (uint64_t)(uint32_t)v581 | 0xff00080000);
        }
        v582 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v583 = (uint32_t)sub_1412879e0(v11, 0xb1756c0, &local_40, local_48);
        if (((v583 == -1) | ((uint32_t)v582 == -1)) == 0) {
            v584 = *(ptr_u *)local_48;
            v585 = v583 + (uint32_t)v582;
            v586 = v584->f0x18_32;
            local_40 = 49;
            v587 = sub_14165d4b0(sub_144c017a0, v584->f0x0_32, &local_40, v586, 1, 1, 20, &g_14a9ecad8, v585);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v585, (uint64_t)(uint32_t)v587 | 0xff00080000);
        }
        v588 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v589 = (uint32_t)sub_1412879e0(v11, 0xb88c8b66, &local_40, local_48);
        if (((v589 == -1) | ((uint32_t)v588 == -1)) == 0) {
            v590 = *(ptr_u *)local_48;
            v591 = v589 + (uint32_t)v588;
            v592 = v590->f0x18_32;
            local_40 = 49;
            v593 = sub_14165d4b0(sub_144c01860, v590->f0x0_32, &local_40, v592, 1, 1, 20, &g_14a9ecad8, v591);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v591, (uint64_t)(uint32_t)v593 | 0xff00080000);
        }
        v594 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v595 = (uint32_t)sub_1412879e0(v11, 0x3fd803c5, &local_40, local_48);
        if (((v595 == -1) | ((uint32_t)v594 == -1)) == 0) {
            v596 = *(ptr_u *)local_48;
            v597 = v595 + (uint32_t)v594;
            v598 = v596->f0x18_32;
            local_40 = 49;
            v599 = sub_14165d4b0(sub_144c01920, v596->f0x0_32, &local_40, v598, 1, 1, 20, &g_14a9ecad8, v597);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v597, (uint64_t)(uint32_t)v599 | 0xff00080000);
        }
        v600 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4081;
        v601 = (uint32_t)sub_1412879e0(v11, 0xe7a0b3ad, &local_40, local_48);
        if (((v601 == -1) | ((uint32_t)v600 == -1)) == 0) {
            v602 = *(ptr_u *)local_48;
            v603 = v601 + (uint32_t)v600;
            v604 = v602->f0x18_32;
            local_40 = 4081;
            v605 = sub_14165d4b0(sub_144c01a10, v602->f0x0_32, &local_40, v604, 4, 1, 20, &g_14a9ecad8, v603);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v603, (uint64_t)(uint32_t)v605 | 0xff00080000);
        }
        v606 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4081;
        v607 = (uint32_t)sub_1412879e0(v11, 0xe6a5c56b, &local_40, local_48);
        if (((v607 == -1) | ((uint32_t)v606 == -1)) == 0) {
            v608 = *(ptr_u *)local_48;
            v609 = v607 + (uint32_t)v606;
            v610 = v608->f0x18_32;
            local_40 = 4081;
            v611 = sub_14165d4b0(sub_144c01b10, v608->f0x0_32, &local_40, v610, 4, 1, 20, &g_14a9ecad8, v609);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v609, (uint64_t)(uint32_t)v611 | 0xff00080000);
        }
        v612 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x5ff1;
        v613 = (uint32_t)sub_1412879e0(v11, 0x4de968b5, &local_40, local_48);
        if (((v613 == -1) | ((uint32_t)v612 == -1)) == 0) {
            v614 = *(ptr_u *)local_48;
            v615 = v613 + (uint32_t)v612;
            v616 = v614->f0x18_32;
            local_40 = 0x5ff1;
            v617 = sub_14165d4b0(sub_144c01c00, v614->f0x0_32, &local_40, v616, 4, 1, 20, &g_14a9ecad8, v615);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v615, (uint64_t)(uint32_t)v617 | 0xff00080000);
        }
        v618 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x5ff1;
        v619 = (uint32_t)sub_1412879e0(v11, 0xb7f5f410, &local_40, local_48);
        if (((v619 == -1) | ((uint32_t)v618 == -1)) == 0) {
            v620 = *(ptr_u *)local_48;
            v621 = v619 + (uint32_t)v618;
            v622 = v620->f0x18_32;
            local_40 = 0x5ff1;
            v623 = sub_14165d4b0(sub_145962c00, v620->f0x0_32, &local_40, v622, 4, 1, 20, &g_14a9ecad8, v621);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v621, (uint64_t)(uint32_t)v623 | 0xff00080000);
        }
        v624 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x5ff1;
        v625 = (uint32_t)sub_1412879e0(v11, 0x969a7faf, &local_40, local_48);
        if (((v625 == -1) | ((uint32_t)v624 == -1)) == 0) {
            v626 = *(ptr_u *)local_48;
            v627 = v625 + (uint32_t)v624;
            v628 = v626->f0x18_32;
            local_40 = 0x5ff1;
            v629 = sub_14165d4b0(sub_145962ca0, v626->f0x0_32, &local_40, v628, 4, 1, 20, &g_14a9ecad8, v627);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v627, (uint64_t)(uint32_t)v629 | 0xff00080000);
        }
        v630 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x5ff1;
        v631 = (uint32_t)sub_1412879e0(v11, 0xa18e8c9, &local_40, local_48);
        if (((v631 == -1) | ((uint32_t)v630 == -1)) == 0) {
            v632 = *(ptr_u *)local_48;
            v633 = v631 + (uint32_t)v630;
            v634 = v632->f0x18_32;
            local_40 = 0x5ff1;
            v635 = sub_14165d4b0(sub_144c01cf0, v632->f0x0_32, &local_40, v634, 4, 1, 20, &g_14a9ecad8, v633);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v633, (uint64_t)(uint32_t)v635 | 0xff00080000);
        }
        v636 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v637 = (uint32_t)sub_1412879e0(v11, 0xfbc49402, &local_40, local_48);
        if (((v637 == -1) | ((uint32_t)v636 == -1)) == 0) {
            v638 = *(ptr_u *)local_48;
            v639 = v637 + (uint32_t)v636;
            v640 = v638->f0x18_32;
            local_40 = 497;
            v641 = sub_14165d4b0(sub_142bbcfe0, v638->f0x0_32, &local_40, v640, 2, 1, 20, &g_14a9ecad8, v639);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v639, (uint64_t)(uint32_t)v641 | 0xff00080000);
        }
        v642 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x6ff0;
        v643 = (uint32_t)sub_1412879e0(v11, 0x89167b0c, &local_40, local_48);
        if (((v643 == -1) | ((uint32_t)v642 == -1)) == 0) {
            v644 = *(ptr_u *)local_48;
            v645 = v643 + (uint32_t)v642;
            v646 = v644->f0x18_32;
            local_40 = 0x6ff0;
            v647 = sub_14165d4b0(sub_144c01e00, v644->f0x0_32, &local_40, v646, 5, 0, 20, &g_14a9ecad8, v645);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v645, (uint64_t)(uint32_t)v647 | 0xff00080000);
        }
        v648 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x6ff0;
        v649 = (uint32_t)sub_1412879e0(v11, 0x377e8aef, &local_40, local_48);
        if (((v649 == -1) | ((uint32_t)v648 == -1)) == 0) {
            v650 = *(ptr_u *)local_48;
            v651 = v649 + (uint32_t)v648;
            v652 = v650->f0x18_32;
            local_40 = 0x6ff0;
            v653 = sub_14165d4b0(sub_144c01f10, v650->f0x0_32, &local_40, v652, 5, 0, 20, &g_14a9ecad8, v651);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v651, (uint64_t)(uint32_t)v653 | 0xff00080000);
        }
        v654 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 433;
        v655 = (uint32_t)sub_1412879e0(v11, 0xf51dfb6f, &local_40, local_48);
        if (((v655 == -1) | ((uint32_t)v654 == -1)) == 0) {
            v656 = *(ptr_u *)local_48;
            v657 = v655 + (uint32_t)v654;
            v658 = v656->f0x18_32;
            local_40 = 433;
            v659 = sub_14165d4b0(sub_144c02000, v656->f0x0_32, &local_40, v658, 2, 1, 20, &g_14a9ecad8, v657);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v657, (uint64_t)(uint32_t)v659 | 0xff00080000);
        }
        v660 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 433;
        v661 = (uint32_t)sub_1412879e0(v11, 0x4a2f84ba, &local_40, local_48);
        if (((v661 == -1) | ((uint32_t)v660 == -1)) == 0) {
            v662 = *(ptr_u *)local_48;
            v663 = v661 + (uint32_t)v660;
            v664 = v662->f0x18_32;
            local_40 = 433;
            v665 = sub_14165d4b0(sub_144c02000, v662->f0x0_32, &local_40, v664, 2, 1, 20, &g_14a9ecad8, v663);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v663, (uint64_t)(uint32_t)v665 | 0xff00080000);
        }
        v666 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 1015;
        v667 = (uint32_t)sub_1412879e0(v11, 0x2c1991d6, &local_40, local_48);
        if (((v667 == -1) | ((uint32_t)v666 == -1)) == 0) {
            v668 = *(ptr_u *)local_48;
            v669 = v667 + (uint32_t)v666;
            v670 = v668->f0x18_32;
            local_40 = 1015;
            v671 = sub_14165d4b0(sub_144c02090, v668->f0x0_32, &local_40, v670, 3, 1, 20, &g_14a9ecad8, v669);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v669, (uint64_t)(uint32_t)v671 | 0xff00080000);
        }
        v672 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 4081;
        v673 = (uint32_t)sub_1412879e0(v11, 0x45cd628, &local_40, local_48);
        if (((v673 == -1) | ((uint32_t)v672 == -1)) == 0) {
            v674 = *(ptr_u *)local_48;
            v675 = v673 + (uint32_t)v672;
            v676 = v674->f0x18_32;
            local_40 = 4081;
            v677 = sub_14165d4b0(sub_142bbcfe0, v674->f0x0_32, &local_40, v676, 3, 1, 20, &g_14a9ecad8, v675);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v675, (uint64_t)(uint32_t)v677 | 0xff00080000);
        }
        v678 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 0x2493f0;
        v679 = (uint32_t)sub_1412879e0(v11, 0xa8f7a777, &local_40, local_48);
        if (((v679 == -1) | ((uint32_t)v678 == -1)) == 0) {
            v680 = *(ptr_u *)local_48;
            v681 = v679 + (uint32_t)v678;
            v682 = v680->f0x18_32;
            local_40 = 0x2493f0;
            v683 = sub_14165d4b0(sub_142bbae90, v680->f0x0_32, &local_40, v682, 7, 0, 20, &g_14a9ecad8, v681);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v681, (uint64_t)(uint32_t)v683 | 0xff00080000);
        }
        v684 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 49;
        v685 = (uint32_t)sub_1412879e0(v11, 0xe6f84d21, &local_40, local_48);
        if (((v685 == -1) | ((uint32_t)v684 == -1)) == 0) {
            v686 = *(ptr_u *)local_48;
            v687 = v685 + (uint32_t)v684;
            v688 = v686->f0x18_32;
            local_40 = 49;
            v689 = sub_14165d4b0(sub_144c02200, v686->f0x0_32, &local_40, v688, 1, 1, 20, &g_14a9ecad8, v687);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v687, (uint64_t)(uint32_t)v689 | 0xff00080000);
        }
        v690 = (void *)v11->f0x28_64;
        v691 = v11->f0x30_32;
        if ((uint8_t)sub_143e0a160(v690, v691, 0x12666b54, 54) == 0) {
            v692 = v691;
        } else {
            v693 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 54);
            *(uint64_u *)local_48 = 0;
            local_40 = 54;
            v694 = (uint32_t)sub_1412879e0(v11, 0x12666b54, &local_40, local_48);
            if (((v694 == -1) | ((uint32_t)v693 == -1)) == 0) {
                v695 = *(ptr_u *)local_48;
                v696 = v694 + (uint32_t)v693;
                v697 = v695->f0x18_32;
                local_40 = 54;
                v698 = sub_14165d4b0(sub_144c02290, v695->f0x0_32, &local_40, v697, 1, 1, 20, &g_14a9ecad8, v696);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v696, (uint64_t)(uint32_t)v698 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x9f5bbd96, 48) != 0) {
            v699 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 48);
            *(uint64_u *)local_48 = 0;
            local_40 = 48;
            v700 = (uint32_t)sub_1412879e0(v11, 0x9f5bbd96, &local_40, local_48);
            if (((v700 == -1) | ((uint32_t)v699 == -1)) == 0) {
                v701 = *(ptr_u *)local_48;
                v702 = v700 + (uint32_t)v699;
                v703 = v701->f0x18_32;
                local_40 = 48;
                v704 = sub_14165d4b0(sub_142bbae90, v701->f0x0_32, &local_40, v703, 1, 0, 20, &g_14a9ecad8, v702);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v702, (uint64_t)(uint32_t)v704 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x2d810683, 496) != 0) {
            v705 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 240);
            *(uint64_u *)local_48 = 0;
            local_40 = 496;
            v706 = (uint32_t)sub_1412879e0(v11, 0x2d810683, &local_40, local_48);
            if (((v706 == -1) | ((uint32_t)v705 == -1)) == 0) {
                v707 = *(ptr_u *)local_48;
                v708 = v706 + (uint32_t)v705;
                v709 = v707->f0x18_32;
                local_40 = 496;
                v710 = sub_14165d4b0(sub_142bbae90, v707->f0x0_32, &local_40, v709, 3, 0, 20, &g_14a9ecad8, v708);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v708, (uint64_t)(uint32_t)v710 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0xac5893e2, 2032) != 0) {
            v711 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 240);
            *(uint64_u *)local_48 = 0;
            local_40 = 2032;
            v712 = (uint32_t)sub_1412879e0(v11, 0xac5893e2, &local_40, local_48);
            if (((v712 == -1) | ((uint32_t)v711 == -1)) == 0) {
                v713 = *(ptr_u *)local_48;
                v714 = v712 + (uint32_t)v711;
                v715 = v713->f0x18_32;
                local_40 = 2032;
                v716 = sub_14165d4b0(sub_142bbae90, v713->f0x0_32, &local_40, v715, 3, 0, 20, &g_14a9ecad8, v714);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v714, (uint64_t)(uint32_t)v716 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x7a8d0018, 499) != 0) {
            v717 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 243);
            *(uint64_u *)local_48 = 0;
            local_40 = 499;
            v718 = (uint32_t)sub_1412879e0(v11, 0x7a8d0018, &local_40, local_48);
            if (((v718 == -1) | ((uint32_t)v717 == -1)) == 0) {
                v719 = *(ptr_u *)local_48;
                v720 = v718 + (uint32_t)v717;
                v721 = v719->f0x18_32;
                local_40 = 499;
                v722 = sub_14165d4b0(sub_144c02300, v719->f0x0_32, &local_40, v721, 2, 1, 20, &g_14a9ecad8, v720);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v720, (uint64_t)(uint32_t)v722 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x975a9fe2, 2032) != 0) {
            v723 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 240);
            *(uint64_u *)local_48 = 0;
            local_40 = 2032;
            v724 = (uint32_t)sub_1412879e0(v11, 0x975a9fe2, &local_40, local_48);
            if (((v724 == -1) | ((uint32_t)v723 == -1)) == 0) {
                v725 = *(ptr_u *)local_48;
                v726 = v724 + (uint32_t)v723;
                v727 = v725->f0x18_32;
                local_40 = 2032;
                v728 = sub_14165d4b0(sub_142bbae90, v725->f0x0_32, &local_40, v727, 3, 0, 20, &g_14a9ecad8, v726);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v726, (uint64_t)(uint32_t)v728 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x95f37a73, 499) != 0) {
            v729 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 243);
            *(uint64_u *)local_48 = 0;
            local_40 = 499;
            v730 = (uint32_t)sub_1412879e0(v11, 0x95f37a73, &local_40, local_48);
            if (((v730 == -1) | ((uint32_t)v729 == -1)) == 0) {
                v731 = *(ptr_u *)local_48;
                v732 = v730 + (uint32_t)v729;
                v733 = v731->f0x18_32;
                local_40 = 499;
                v734 = sub_14165d4b0(sub_144c02300, v731->f0x0_32, &local_40, v733, 2, 1, 20, &g_14a9ecad8, v732);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v732, (uint64_t)(uint32_t)v734 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x69043e47, 2032) != 0) {
            v735 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 240);
            *(uint64_u *)local_48 = 0;
            local_40 = 2032;
            v736 = (uint32_t)sub_1412879e0(v11, 0x69043e47, &local_40, local_48);
            if (((v736 == -1) | ((uint32_t)v735 == -1)) == 0) {
                v737 = *(ptr_u *)local_48;
                v738 = v736 + (uint32_t)v735;
                v739 = v737->f0x18_32;
                local_40 = 2032;
                v740 = sub_14165d4b0(sub_142bbae90, v737->f0x0_32, &local_40, v739, 3, 0, 20, &g_14a9ecad8, v738);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v738, (uint64_t)(uint32_t)v740 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0xa900d280, 499) != 0) {
            v741 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 243);
            *(uint64_u *)local_48 = 0;
            local_40 = 499;
            v742 = (uint32_t)sub_1412879e0(v11, 0xa900d280, &local_40, local_48);
            if (((v742 == -1) | ((uint32_t)v741 == -1)) == 0) {
                v743 = *(ptr_u *)local_48;
                v744 = v742 + (uint32_t)v741;
                v745 = v743->f0x18_32;
                local_40 = 499;
                v746 = sub_14165d4b0(sub_144c02300, v743->f0x0_32, &local_40, v745, 2, 1, 20, &g_14a9ecad8, v744);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v744, (uint64_t)(uint32_t)v746 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0xfa3f445, 49) != 0) {
            v747 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 49);
            *(uint64_u *)local_48 = 0;
            local_40 = 49;
            v748 = (uint32_t)sub_1412879e0(v11, 0xfa3f445, &local_40, local_48);
            if (((v748 == -1) | ((uint32_t)v747 == -1)) == 0) {
                v749 = *(ptr_u *)local_48;
                v750 = v748 + (uint32_t)v747;
                v751 = v749->f0x18_32;
                local_40 = 49;
                v752 = sub_14165d4b0(sub_142bbcfe0, v749->f0x0_32, &local_40, v751, 1, 1, 20, &g_14a9ecad8, v750);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v750, (uint64_t)(uint32_t)v752 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x1d800e5, 497) != 0) {
            v753 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 241);
            *(uint64_u *)local_48 = 0;
            local_40 = 497;
            v754 = (uint32_t)sub_1412879e0(v11, 0x1d800e5, &local_40, local_48);
            if (((v754 == -1) | ((uint32_t)v753 == -1)) == 0) {
                v755 = *(ptr_u *)local_48;
                v756 = v754 + (uint32_t)v753;
                v757 = v755->f0x18_32;
                local_40 = 497;
                v758 = sub_14165d4b0(sub_142bbcfe0, v755->f0x0_32, &local_40, v757, 2, 1, 20, &g_14a9ecad8, v756);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v756, (uint64_t)(uint32_t)v758 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x7745b25, 54) != 0) {
            v759 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 54);
            *(uint64_u *)local_48 = 0;
            local_40 = 54;
            v760 = (uint32_t)sub_1412879e0(v11, 0x7745b25, &local_40, local_48);
            if (((v760 == -1) | ((uint32_t)v759 == -1)) == 0) {
                v761 = *(ptr_u *)local_48;
                v762 = v760 + (uint32_t)v759;
                v763 = v761->f0x18_32;
                local_40 = 54;
                v764 = sub_14165d4b0(sub_142bbcfe0, v761->f0x0_32, &local_40, v763, 1, 1, 20, &g_14a9ecad8, v762);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v762, (uint64_t)(uint32_t)v764 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x1276b625, 502) != 0) {
            v765 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 246);
            *(uint64_u *)local_48 = 0;
            local_40 = 502;
            v766 = (uint32_t)sub_1412879e0(v11, 0x1276b625, &local_40, local_48);
            if (((v766 == -1) | ((uint32_t)v765 == -1)) == 0) {
                v767 = *(ptr_u *)local_48;
                v768 = v766 + (uint32_t)v765;
                v769 = v767->f0x18_32;
                local_40 = 502;
                v770 = sub_14165d4b0(sub_142bbcfe0, v767->f0x0_32, &local_40, v769, 2, 1, 20, &g_14a9ecad8, v768);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v768, (uint64_t)(uint32_t)v770 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0xee7da7e1, 49) != 0) {
            v771 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 49);
            *(uint64_u *)local_48 = 0;
            local_40 = 49;
            v772 = (uint32_t)sub_1412879e0(v11, 0xee7da7e1, &local_40, local_48);
            if (((v772 == -1) | ((uint32_t)v771 == -1)) == 0) {
                v773 = *(ptr_u *)local_48;
                v774 = v772 + (uint32_t)v771;
                v775 = v773->f0x18_32;
                local_40 = 49;
                v776 = sub_14165d4b0(sub_144c02370, v773->f0x0_32, &local_40, v775, 1, 1, 20, &g_14a9ecad8, v774);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v774, (uint64_t)(uint32_t)v776 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x9b362c68, 497) != 0) {
            v777 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 241);
            *(uint64_u *)local_48 = 0;
            local_40 = 497;
            v778 = (uint32_t)sub_1412879e0(v11, 0x9b362c68, &local_40, local_48);
            if (((v778 == -1) | ((uint32_t)v777 == -1)) == 0) {
                v779 = *(ptr_u *)local_48;
                v780 = v778 + (uint32_t)v777;
                v781 = v779->f0x18_32;
                local_40 = 497;
                v782 = sub_14165d4b0(sub_144c02370, v779->f0x0_32, &local_40, v781, 2, 1, 20, &g_14a9ecad8, v780);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v780, (uint64_t)(uint32_t)v782 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x76886152, 54) != 0) {
            v783 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 54);
            *(uint64_u *)local_48 = 0;
            local_40 = 54;
            v784 = (uint32_t)sub_1412879e0(v11, 0x76886152, &local_40, local_48);
            if (((v784 == -1) | ((uint32_t)v783 == -1)) == 0) {
                v785 = *(ptr_u *)local_48;
                v786 = v784 + (uint32_t)v783;
                v787 = v785->f0x18_32;
                local_40 = 54;
                v788 = sub_14165d4b0(sub_142bbcfe0, v785->f0x0_32, &local_40, v787, 1, 1, 20, &g_14a9ecad8, v786);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v786, (uint64_t)(uint32_t)v788 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0x62d71305, 497) != 0) {
            v789 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 241);
            *(uint64_u *)local_48 = 0;
            local_40 = 497;
            v790 = (uint32_t)sub_1412879e0(v11, 0x62d71305, &local_40, local_48);
            if (((v790 == -1) | ((uint32_t)v789 == -1)) == 0) {
                v791 = *(ptr_u *)local_48;
                v792 = v790 + (uint32_t)v789;
                v793 = v791->f0x18_32;
                local_40 = 497;
                v794 = sub_14165d4b0(sub_142bbcfe0, v791->f0x0_32, &local_40, v793, 2, 1, 20, &g_14a9ecad8, v792);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v792, (uint64_t)(uint32_t)v794 | 0xff00080000);
            }
            v690 = (void *)v11->f0x28_64;
            v692 = v11->f0x30_32;
        }
        if ((uint8_t)sub_143e0a160(v690, v692, 0xfa2c89de, 112) != 0) {
            v795 = ((int32_t (*)(FD_ANYARGS))sub_1453d3ce0)(&g_14a9ecad8, v11, 0, 112);
            *(uint64_u *)local_48 = 0;
            local_40 = 112;
            v796 = (uint32_t)sub_1412879e0(v11, 0xfa2c89de, &local_40, local_48);
            if (((v796 == -1) | ((uint32_t)v795 == -1)) == 0) {
                v797 = *(ptr_u *)local_48;
                v798 = v796 + (uint32_t)v795;
                v799 = v797->f0x18_32;
                local_40 = 112;
                v800 = sub_14165d4b0(sub_142bbae90, v797->f0x0_32, &local_40, v799, 2, 0, 20, &g_14a9ecad8, v798);
                sub_140a10490(*(uint64_u *)&g_14a9ecb30, v798, (uint64_t)(uint32_t)v800 | 0xff00080000);
            }
        }
        v801 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 497;
        v802 = (uint32_t)sub_1412879e0(v11, 0x3d6c8357, &local_40, local_48);
        if (((v802 == -1) | ((uint32_t)v801 == -1)) == 0) {
            v803 = *(ptr_u *)local_48;
            v804 = v802 + (uint32_t)v801;
            v805 = v803->f0x18_32;
            local_40 = 497;
            v806 = sub_14165d4b0(sub_144c02410, v803->f0x0_32, &local_40, v805, 2, 1, 20, &g_14a9ecad8, v804);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v804, (uint64_t)(uint32_t)v806 | 0xff00080000);
        }
        v807 = sub_1453d3ce0(&g_14a9ecad8, v11, 0);
        *(uint64_u *)local_48 = 0;
        local_40 = 503;
        v808 = (uint32_t)sub_1412879e0(v11, 0xd8b81d94, &local_40, local_48);
        if (((v808 == -1) | ((uint32_t)v807 == -1)) == 0) {
            v809 = *(ptr_u *)local_48;
            v810 = v808 + (uint32_t)v807;
            v811 = v809->f0x18_32;
            local_40 = 503;
            v812 = sub_14165d4b0(sub_144c024f0, v809->f0x0_32, &local_40, v811, 2, 1, 20, &g_14a9ecad8, v810);
            sub_140a10490(*(uint64_u *)&g_14a9ecb30, v810, (uint64_t)(uint32_t)v812 | 0xff00080000);
        }
        v33 = sub_141d72290(*(uint64_u *)&g_14a9ecb30, *(uint16_u *)&g_14a9ecb56);
    }
    return v33;
}
