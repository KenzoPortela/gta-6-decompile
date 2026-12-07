#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e88420.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_14318d720.h"
#include "americas/src/sub_story/game/task/ai_14318d790.h"
#include "americas/src/sub_story/game/task/ai_14318d810.h"
#include "americas/src/sub_story/game/task/ai_14318d890.h"
#include "americas/src/sub_story/game/task/ai_14318d900.h"
#include "americas/src/sub_story/game/task/ai_14318d990.h"
#include "americas/src/sub_story/game/task/ai_14318da20.h"
#include "americas/src/sub_story/game/task/ai_14318dac0.h"
#include "americas/src/sub_story/game/task/ai_14318db60.h"
#include "americas/src/sub_story/game/task/ai_14318dbf0.h"
#include "americas/src/sub_story/game/task/ai_14318dc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14318dd30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_141e88420(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v42, v43, v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78,
        v79, v80, v84, v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114,
        v115, v116, v120, v121, v122, v126, v127, v128, v132, v133, v134, v138, v139, v140, v144, v145,
        v146, v150, v151, v152, v156, v157, v158, v162, v163, v164, v168, v169, v170, v174, v175, v176,
        v180, v181, v182, v186, v187, v188, v192, v193, v194, v198, v199, v200, v204, v205, v206, v210,
        v211, v212, v216, v217, v218, v222, v223, v224, v228, v229, v230, v234, v235, v236, v240, v241,
        v242, v246, v247, v248, v252, v253, v254, v258, v259, v260, v264, v265, v266, v270, v271, v272,
        v276, v277, v278, v282, v283, v284, v288, v289, v290, v294, v295, v296, v300, v301, v302, v306,
        v307, v308, v312, v313, v314, v318, v319, v320, v324, v325, v326, v330, v331, v332, v336, v337,
        v338, v342, v343, v344, v348, v349, v350, v354, v355, v356, v360, v361, v362, v366, v367, v368,
        v372, v373, v374, v378, v379, v380, v384, v385, v386, v390, v391, v392, v396, v397, v398, v402,
        v403, v404, v408, v409, v410, v414, v415, v416, v420, v421, v422, v426, v427, v428, v432, v433,
        v434, v438, v439, v440, v444, v445, v446, v450, v451, v452, v456, v457, v458, v462, v463, v464,
        v468, v469, v470, v474, v475, v476, v480, v481, v482, v486, v487, v488, v492, v493, v494, v498,
        v499, v500, v504, v505, v506, v510, v511, v512, v516, v517, v518, v522, v523, v524, v528, v529,
        v530, v534, v535, v536, v540, v541, v542, v546, v547, v548, v552, v553, v554, v558, v559, v560,
        v564, v565, v566, v570, v571, v572, v576, v577, v578, v582, v583, v584, v588, v589, v590, v594,
        v595, v596, v600, v601, v602, v606, v607, v608, v612, v613, v614, v618, v619, v620, v624, v625,
        v626, v630, v631, v632, v636, v637, v638, v641, v642;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149, v153, v155, v159,
        v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v201, v203, v207,
        v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255,
        v257, v261, v263, v267, v269, v273, v275, v279, v281, v285, v287, v291, v293, v297, v299, v303,
        v305, v309, v311, v315, v317, v321, v323, v327, v329, v333, v335, v339, v341, v345, v347, v351,
        v353, v357, v359, v363, v365, v369, v371, v375, v377, v381, v383, v387, v389, v393, v395, v399,
        v401, v405, v407, v411, v413, v417, v419, v423, v425, v429, v431, v435, v437, v441, v443, v447,
        v449, v453, v455, v459, v461, v465, v467, v471, v473, v477, v479, v483, v485, v489, v491, v495,
        v497, v501, v503, v507, v509, v513, v515, v519, v521, v525, v527, v531, v533, v537, v539, v543,
        v545, v549, v551, v555, v557, v561, v563, v567, v569, v573, v575, v579, v581, v585, v587, v591,
        v593, v597, v599, v603, v605, v609, v611, v615, v617, v621, v623, v627, v629, v633, v635, v640;
    struct s_141e88420_32 *v4;
    struct s_141e88420_33 *v10;
    struct s_141e88420_34 *v16;
    struct s_141e88420_35 *v22;
    struct s_141e88420_36 *v28;
    struct s_141e88420_37 *v34;
    struct s_141e88420_38 *v40;
    struct s_141e88420_39 *v46;
    struct s_141e88420_40 *v52;
    struct s_141e88420_41 *v58;
    struct s_141e88420_42 *v64;
    struct s_141e88420_43 *v70;
    struct s_141e88420_44 *v76;
    struct s_141e88420_45 *v82;
    struct s_141e88420_46 *v88;
    struct s_141e88420_47 *v94;
    struct s_141e88420_48 *v100;
    struct s_141e88420_49 *v106;
    struct s_141e88420_50 *v112;
    struct s_141e88420_51 *v118;
    struct s_141e88420_52 *v124;
    struct s_141e88420_53 *v130;
    struct s_141e88420_54 *v136;
    struct s_141e88420_55 *v142;
    struct s_141e88420_56 *v148;
    struct s_141e88420_57 *v154;
    struct s_141e88420_58 *v160;
    struct s_141e88420_59 *v166;
    struct s_141e88420_60 *v172;
    struct s_141e88420_61 *v178;
    struct s_141e88420_62 *v184;
    struct s_141e88420_63 *v190;
    struct s_141e88420_64 *v196;
    struct s_141e88420_65 *v202;
    struct s_141e88420_66 *v208;
    struct s_141e88420_67 *v214;
    struct s_141e88420_68 *v220;
    struct s_141e88420_69 *v226;
    struct s_141e88420_70 *v232;
    struct s_141e88420_71 *v238;
    struct s_141e88420_72 *v244;
    struct s_141e88420_73 *v250;
    struct s_141e88420_74 *v256;
    struct s_141e88420_75 *v262;
    struct s_141e88420_76 *v268;
    struct s_141e88420_77 *v274;
    struct s_141e88420_78 *v280;
    struct s_141e88420_79 *v286;
    struct s_141e88420_80 *v292;
    struct s_141e88420_81 *v298;
    struct s_141e88420_82 *v304;
    struct s_141e88420_83 *v310;
    struct s_141e88420_84 *v316;
    struct s_141e88420_85 *v322;
    struct s_141e88420_86 *v328;
    struct s_141e88420_87 *v334;
    struct s_141e88420_88 *v340;
    struct s_141e88420_89 *v346;
    struct s_141e88420_90 *v352;
    struct s_141e88420_91 *v358;
    struct s_141e88420_92 *v364;
    struct s_141e88420_93 *v370;
    struct s_141e88420_94 *v376;
    struct s_141e88420_95 *v382;
    struct s_141e88420_96 *v388;
    struct s_141e88420_97 *v394;
    struct s_141e88420_98 *v400;
    struct s_141e88420_99 *v406;
    struct s_141e88420_100 *v412;
    struct s_141e88420_101 *v418;
    struct s_141e88420_102 *v424;
    struct s_141e88420_103 *v430;
    struct s_141e88420_104 *v436;
    struct s_141e88420_105 *v442;
    struct s_141e88420_106 *v448;
    struct s_141e88420_107 *v454;
    struct s_141e88420_108 *v460;
    struct s_141e88420_109 *v466;
    struct s_141e88420_110 *v472;
    struct s_141e88420_111 *v478;
    struct s_141e88420_112 *v484;
    struct s_141e88420_113 *v490;
    struct s_141e88420_114 *v496;
    struct s_141e88420_115 *v502;
    struct s_141e88420_116 *v508;
    struct s_141e88420_117 *v514;
    struct s_141e88420_118 *v520;
    struct s_141e88420_119 *v526;
    struct s_141e88420_120 *v532;
    struct s_141e88420_121 *v538;
    struct s_141e88420_122 *v544;
    struct s_141e88420_123 *v550;
    struct s_141e88420_124 *v556;
    struct s_141e88420_125 *v562;
    struct s_141e88420_126 *v568;
    struct s_141e88420_127 *v574;
    struct s_141e88420_128 *v580;
    struct s_141e88420_129 *v586;
    struct s_141e88420_130 *v592;
    struct s_141e88420_131 *v598;
    struct s_141e88420_132 *v604;
    struct s_141e88420_133 *v610;
    struct s_141e88420_134 *v616;
    struct s_141e88420_135 *v622;
    struct s_141e88420_136 *v628;
    struct s_141e88420_137 *v634;
    struct s_141e88420_138 *v639;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x48363e46bab4388f);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14318d720(v1);
    v2 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 54;
    v3 = (uint32_t)sub_1412879e0(v1, 0x86e46821, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e88420_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 54;
        v7 = sub_14165d4b0(sub_14318d790, v4->f0x0_32, &local_30, v6, 1, 1, 20, &g_1480087f8, v5);
        sub_140a10490(*(uint64_u *)&g_148008850, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v9 = (uint32_t)sub_1412879e0(v1, 0xdcf69263, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e88420_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 49;
        v13 = sub_14165d4b0(sub_14318d810, v10->f0x0_32, &local_30, v12, 1, 1, 20, &g_1480087f8, v11);
        sub_140a10490(*(uint64_u *)&g_148008850, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v15 = (uint32_t)sub_1412879e0(v1, 0xe8e81a1b, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e88420_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 49;
        v19 = sub_14165d4b0(sub_14318d890, v16->f0x0_32, &local_30, v18, 1, 1, 20, &g_1480087f8, v17);
        sub_140a10490(*(uint64_u *)&g_148008850, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 5744;
    v21 = (uint32_t)sub_1412879e0(v1, 0x2678b63b, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e88420_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 5744;
        v25 = sub_14165d4b0(sub_14318d900, v22->f0x0_32, &local_30, v24, 4, 0, 20, &g_1480087f8, v23);
        sub_140a10490(*(uint64_u *)&g_148008850, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v27 = (uint32_t)sub_1412879e0(v1, 0x9004ff81, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e88420_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 112;
        v31 = sub_14165d4b0(sub_14318d990, v28->f0x0_32, &local_30, v30, 2, 0, 20, &g_1480087f8, v29);
        sub_140a10490(*(uint64_u *)&g_148008850, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 115;
    v33 = (uint32_t)sub_1412879e0(v1, 0x44293574, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e88420_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 115;
        v37 = sub_14165d4b0(sub_14318da20, v34->f0x0_32, &local_30, v36, 2, 1, 20, &g_1480087f8, v35);
        sub_140a10490(*(uint64_u *)&g_148008850, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v39 = (uint32_t)sub_1412879e0(v1, 0x800f0924, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e88420_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 2673;
        v43 = sub_14165d4b0(sub_14318dac0, v40->f0x0_32, &local_30, v42, 3, 1, 20, &g_1480087f8, v41);
        sub_140a10490(*(uint64_u *)&g_148008850, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v45 = (uint32_t)sub_1412879e0(v1, 0xd084db59, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e88420_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 113;
        v49 = sub_14165d4b0(sub_14318db60, v46->f0x0_32, &local_30, v48, 2, 1, 20, &g_1480087f8, v47);
        sub_140a10490(*(uint64_u *)&g_148008850, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 627;
    v51 = (uint32_t)sub_1412879e0(v1, 0x9019e0f5, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e88420_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 627;
        v55 = sub_14165d4b0(sub_14318dbf0, v52->f0x0_32, &local_30, v54, 3, 1, 20, &g_1480087f8, v53);
        sub_140a10490(*(uint64_u *)&g_148008850, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v57 = (uint32_t)sub_1412879e0(v1, 0xd5d3c191, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e88420_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 0x5271;
        v61 = sub_14165d4b0(sub_14318dc90, v58->f0x0_32, &local_30, v60, 4, 1, 20, &g_1480087f8, v59);
        sub_140a10490(*(uint64_u *)&g_148008850, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v63 = (uint32_t)sub_1412879e0(v1, 0x56850d7d, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e88420_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 625;
        v67 = sub_14165d4b0(sub_14318dd30, v64->f0x0_32, &local_30, v66, 3, 1, 20, &g_1480087f8, v65);
        sub_140a10490(*(uint64_u *)&g_148008850, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v69 = (uint32_t)sub_1412879e0(v1, 0xc85f01aa, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e88420_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 4720;
        v73 = sub_14165d4b0(sub_14318ddc0, v70->f0x0_32, &local_30, v72, 4, 0, 20, &g_1480087f8, v71);
        sub_140a10490(*(uint64_u *)&g_148008850, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v75 = (uint32_t)sub_1412879e0(v1, 0xcb053462, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e88420_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 112;
        v79 = sub_14165d4b0(sub_14318d990, v76->f0x0_32, &local_30, v78, 2, 0, 20, &g_1480087f8, v77);
        sub_140a10490(*(uint64_u *)&g_148008850, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v81 = (uint32_t)sub_1412879e0(v1, 0x4411c64a, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e88420_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 113;
        v85 = sub_14165d4b0(sub_14318de50, v82->f0x0_32, &local_30, v84, 2, 1, 20, &g_1480087f8, v83);
        sub_140a10490(*(uint64_u *)&g_148008850, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v87 = (uint32_t)sub_1412879e0(v1, 0xb6455b52, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e88420_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 2673;
        v91 = sub_14165d4b0(sub_14318dee0, v88->f0x0_32, &local_30, v90, 3, 1, 20, &g_1480087f8, v89);
        sub_140a10490(*(uint64_u *)&g_148008850, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v93 = (uint32_t)sub_1412879e0(v1, 0x3932dcfb, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e88420_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 113;
        v97 = sub_14165d4b0(sub_14318db60, v94->f0x0_32, &local_30, v96, 2, 1, 20, &g_1480087f8, v95);
        sub_140a10490(*(uint64_u *)&g_148008850, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v99 = (uint32_t)sub_1412879e0(v1, 0x3f69a4c8, &local_30, &local_28);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e88420_48 *)local_28;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 625;
        v103 = sub_14165d4b0(sub_14318df80, v100->f0x0_32, &local_30, v102, 3, 1, 20, &g_1480087f8, v101);
        sub_140a10490(*(uint64_u *)&g_148008850, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v105 = (uint32_t)sub_1412879e0(v1, 0x2328c458, &local_30, &local_28);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e88420_49 *)local_28;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 0x5271;
        v109 = sub_14165d4b0(sub_14318e010, v106->f0x0_32, &local_30, v108, 4, 1, 20, &g_1480087f8, v107);
        sub_140a10490(*(uint64_u *)&g_148008850, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v111 = (uint32_t)sub_1412879e0(v1, 0xc449abbc, &local_30, &local_28);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e88420_50 *)local_28;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 625;
        v115 = sub_14165d4b0(sub_14318dd30, v112->f0x0_32, &local_30, v114, 3, 1, 20, &g_1480087f8, v113);
        sub_140a10490(*(uint64_u *)&g_148008850, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v117 = (uint32_t)sub_1412879e0(v1, 0x21cae173, &local_30, &local_28);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e88420_51 *)local_28;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 4720;
        v121 = sub_14165d4b0(sub_14318e0b0, v118->f0x0_32, &local_30, v120, 4, 0, 20, &g_1480087f8, v119);
        sub_140a10490(*(uint64_u *)&g_148008850, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v123 = (uint32_t)sub_1412879e0(v1, 0x9e96a95e, &local_30, &local_28);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e88420_52 *)local_28;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_30 = 112;
        v127 = sub_14165d4b0(sub_14318e140, v124->f0x0_32, &local_30, v126, 2, 0, 20, &g_1480087f8, v125);
        sub_140a10490(*(uint64_u *)&g_148008850, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v129 = (uint32_t)sub_1412879e0(v1, 0xb1f0b127, &local_30, &local_28);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e88420_53 *)local_28;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_30 = 113;
        v133 = sub_14165d4b0(sub_14318e1d0, v130->f0x0_32, &local_30, v132, 2, 1, 20, &g_1480087f8, v131);
        sub_140a10490(*(uint64_u *)&g_148008850, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v135 = (uint32_t)sub_1412879e0(v1, 0xf613360b, &local_30, &local_28);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e88420_54 *)local_28;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_30 = 2673;
        v139 = sub_14165d4b0(sub_14318e260, v136->f0x0_32, &local_30, v138, 3, 1, 20, &g_1480087f8, v137);
        sub_140a10490(*(uint64_u *)&g_148008850, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v141 = (uint32_t)sub_1412879e0(v1, 0x6111486f, &local_30, &local_28);
    if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e88420_55 *)local_28;
        v143 = v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_30 = 113;
        v145 = sub_14165d4b0(sub_14318e300, v142->f0x0_32, &local_30, v144, 2, 1, 20, &g_1480087f8, v143);
        sub_140a10490(*(uint64_u *)&g_148008850, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    v146 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v147 = (uint32_t)sub_1412879e0(v1, 0x3fcddaf7, &local_30, &local_28);
    if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
        v148 = (struct s_141e88420_56 *)local_28;
        v149 = v147 + (uint32_t)v146;
        v150 = v148->f0x18_32;
        local_30 = 625;
        v151 = sub_14165d4b0(sub_14318e390, v148->f0x0_32, &local_30, v150, 3, 1, 20, &g_1480087f8, v149);
        sub_140a10490(*(uint64_u *)&g_148008850, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
    }
    v152 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v153 = (uint32_t)sub_1412879e0(v1, 0x3422ec8f, &local_30, &local_28);
    if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
        v154 = (struct s_141e88420_57 *)local_28;
        v155 = v153 + (uint32_t)v152;
        v156 = v154->f0x18_32;
        local_30 = 0x5271;
        v157 = sub_14165d4b0(sub_14318e420, v154->f0x0_32, &local_30, v156, 4, 1, 20, &g_1480087f8, v155);
        sub_140a10490(*(uint64_u *)&g_148008850, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
    }
    v158 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v159 = (uint32_t)sub_1412879e0(v1, 0x8601cf71, &local_30, &local_28);
    if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
        v160 = (struct s_141e88420_58 *)local_28;
        v161 = v159 + (uint32_t)v158;
        v162 = v160->f0x18_32;
        local_30 = 625;
        v163 = sub_14165d4b0(sub_14318e4c0, v160->f0x0_32, &local_30, v162, 3, 1, 20, &g_1480087f8, v161);
        sub_140a10490(*(uint64_u *)&g_148008850, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
    }
    v164 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 7792;
    v165 = (uint32_t)sub_1412879e0(v1, 0xae66662d, &local_30, &local_28);
    if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
        v166 = (struct s_141e88420_59 *)local_28;
        v167 = v165 + (uint32_t)v164;
        v168 = v166->f0x18_32;
        local_30 = 7792;
        v169 = sub_14165d4b0(sub_14318e550, v166->f0x0_32, &local_30, v168, 5, 0, 20, &g_1480087f8, v167);
        sub_140a10490(*(uint64_u *)&g_148008850, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
    }
    v170 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v171 = (uint32_t)sub_1412879e0(v1, 0xd45fae60, &local_30, &local_28);
    if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
        v172 = (struct s_141e88420_60 *)local_28;
        v173 = v171 + (uint32_t)v170;
        v174 = v172->f0x18_32;
        local_30 = 112;
        v175 = sub_14165d4b0(sub_14318e5f0, v172->f0x0_32, &local_30, v174, 2, 0, 20, &g_1480087f8, v173);
        sub_140a10490(*(uint64_u *)&g_148008850, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
    }
    v176 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v177 = (uint32_t)sub_1412879e0(v1, 0x6fbec9b9, &local_30, &local_28);
    if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
        v178 = (struct s_141e88420_61 *)local_28;
        v179 = v177 + (uint32_t)v176;
        v180 = v178->f0x18_32;
        local_30 = 119;
        v181 = sub_14165d4b0(sub_14318e680, v178->f0x0_32, &local_30, v180, 2, 2, 20, &g_1480087f8, v179);
        sub_140a10490(*(uint64_u *)&g_148008850, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
    }
    v182 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v183 = (uint32_t)sub_1412879e0(v1, 0x67e5592f, &local_30, &local_28);
    if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
        v184 = (struct s_141e88420_62 *)local_28;
        v185 = v183 + (uint32_t)v182;
        v186 = v184->f0x18_32;
        local_30 = 2673;
        v187 = sub_14165d4b0(sub_14318e720, v184->f0x0_32, &local_30, v186, 3, 1, 20, &g_1480087f8, v185);
        sub_140a10490(*(uint64_u *)&g_148008850, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
    }
    v188 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v189 = (uint32_t)sub_1412879e0(v1, 0xd1aa1a11, &local_30, &local_28);
    if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
        v190 = (struct s_141e88420_63 *)local_28;
        v191 = v189 + (uint32_t)v188;
        v192 = v190->f0x18_32;
        local_30 = 113;
        v193 = sub_14165d4b0(sub_14318e7c0, v190->f0x0_32, &local_30, v192, 2, 1, 20, &g_1480087f8, v191);
        sub_140a10490(*(uint64_u *)&g_148008850, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
    }
    v194 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 631;
    v195 = (uint32_t)sub_1412879e0(v1, 0xe7f1c55a, &local_30, &local_28);
    if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
        v196 = (struct s_141e88420_64 *)local_28;
        v197 = v195 + (uint32_t)v194;
        v198 = v196->f0x18_32;
        local_30 = 631;
        v199 = sub_14165d4b0(sub_14318e850, v196->f0x0_32, &local_30, v198, 3, 2, 20, &g_1480087f8, v197);
        sub_140a10490(*(uint64_u *)&g_148008850, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
    }
    v200 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v201 = (uint32_t)sub_1412879e0(v1, 0xb63526cd, &local_30, &local_28);
    if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
        v202 = (struct s_141e88420_65 *)local_28;
        v203 = v201 + (uint32_t)v200;
        v204 = v202->f0x18_32;
        local_30 = 0x5271;
        v205 = sub_14165d4b0(sub_14318e8f0, v202->f0x0_32, &local_30, v204, 4, 1, 20, &g_1480087f8, v203);
        sub_140a10490(*(uint64_u *)&g_148008850, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
    }
    v206 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v207 = (uint32_t)sub_1412879e0(v1, 0xa5b77ae7, &local_30, &local_28);
    if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
        v208 = (struct s_141e88420_66 *)local_28;
        v209 = v207 + (uint32_t)v206;
        v210 = v208->f0x18_32;
        local_30 = 625;
        v211 = sub_14165d4b0(sub_14318e990, v208->f0x0_32, &local_30, v210, 3, 1, 20, &g_1480087f8, v209);
        sub_140a10490(*(uint64_u *)&g_148008850, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
    }
    v212 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 7792;
    v213 = (uint32_t)sub_1412879e0(v1, 0x22da2794, &local_30, &local_28);
    if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
        v214 = (struct s_141e88420_67 *)local_28;
        v215 = v213 + (uint32_t)v212;
        v216 = v214->f0x18_32;
        local_30 = 7792;
        v217 = sub_14165d4b0(sub_14318ea20, v214->f0x0_32, &local_30, v216, 5, 0, 20, &g_1480087f8, v215);
        sub_140a10490(*(uint64_u *)&g_148008850, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
    }
    v218 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v219 = (uint32_t)sub_1412879e0(v1, 0x14ef9a73, &local_30, &local_28);
    if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
        v220 = (struct s_141e88420_68 *)local_28;
        v221 = v219 + (uint32_t)v218;
        v222 = v220->f0x18_32;
        local_30 = 112;
        v223 = sub_14165d4b0(sub_14318eac0, v220->f0x0_32, &local_30, v222, 2, 0, 20, &g_1480087f8, v221);
        sub_140a10490(*(uint64_u *)&g_148008850, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
    }
    v224 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v225 = (uint32_t)sub_1412879e0(v1, 0xfab38b0b, &local_30, &local_28);
    if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
        v226 = (struct s_141e88420_69 *)local_28;
        v227 = v225 + (uint32_t)v224;
        v228 = v226->f0x18_32;
        local_30 = 119;
        v229 = sub_14165d4b0(sub_14318eb50, v226->f0x0_32, &local_30, v228, 2, 2, 20, &g_1480087f8, v227);
        sub_140a10490(*(uint64_u *)&g_148008850, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
    }
    v230 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v231 = (uint32_t)sub_1412879e0(v1, 0xeb8add1f, &local_30, &local_28);
    if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
        v232 = (struct s_141e88420_70 *)local_28;
        v233 = v231 + (uint32_t)v230;
        v234 = v232->f0x18_32;
        local_30 = 2673;
        v235 = sub_14165d4b0(sub_14318ebf0, v232->f0x0_32, &local_30, v234, 3, 1, 20, &g_1480087f8, v233);
        sub_140a10490(*(uint64_u *)&g_148008850, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
    }
    v236 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v237 = (uint32_t)sub_1412879e0(v1, 0xda419c79, &local_30, &local_28);
    if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
        v238 = (struct s_141e88420_71 *)local_28;
        v239 = v237 + (uint32_t)v236;
        v240 = v238->f0x18_32;
        local_30 = 113;
        v241 = sub_14165d4b0(sub_14318e7c0, v238->f0x0_32, &local_30, v240, 2, 1, 20, &g_1480087f8, v239);
        sub_140a10490(*(uint64_u *)&g_148008850, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
    }
    v242 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 631;
    v243 = (uint32_t)sub_1412879e0(v1, 0x7ca4524, &local_30, &local_28);
    if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
        v244 = (struct s_141e88420_72 *)local_28;
        v245 = v243 + (uint32_t)v242;
        v246 = v244->f0x18_32;
        local_30 = 631;
        v247 = sub_14165d4b0(sub_14318ec90, v244->f0x0_32, &local_30, v246, 3, 2, 20, &g_1480087f8, v245);
        sub_140a10490(*(uint64_u *)&g_148008850, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
    }
    v248 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v249 = (uint32_t)sub_1412879e0(v1, 0x281a86c5, &local_30, &local_28);
    if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
        v250 = (struct s_141e88420_73 *)local_28;
        v251 = v249 + (uint32_t)v248;
        v252 = v250->f0x18_32;
        local_30 = 0x5271;
        v253 = sub_14165d4b0(sub_14318ed30, v250->f0x0_32, &local_30, v252, 4, 1, 20, &g_1480087f8, v251);
        sub_140a10490(*(uint64_u *)&g_148008850, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
    }
    v254 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v255 = (uint32_t)sub_1412879e0(v1, 0x1c23d89, &local_30, &local_28);
    if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
        v256 = (struct s_141e88420_74 *)local_28;
        v257 = v255 + (uint32_t)v254;
        v258 = v256->f0x18_32;
        local_30 = 625;
        v259 = sub_14165d4b0(sub_14318e990, v256->f0x0_32, &local_30, v258, 3, 1, 20, &g_1480087f8, v257);
        sub_140a10490(*(uint64_u *)&g_148008850, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
    }
    v260 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 6256;
    v261 = (uint32_t)sub_1412879e0(v1, 0x6b4192ce, &local_30, &local_28);
    if (((v261 == -1) | ((uint32_t)v260 == -1)) == 0) {
        v262 = (struct s_141e88420_75 *)local_28;
        v263 = v261 + (uint32_t)v260;
        v264 = v262->f0x18_32;
        local_30 = 6256;
        v265 = sub_14165d4b0(sub_14318edd0, v262->f0x0_32, &local_30, v264, 4, 0, 20, &g_1480087f8, v263);
        sub_140a10490(*(uint64_u *)&g_148008850, v263, (uint64_t)(uint32_t)v265 | 0xff00080000);
    }
    v266 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v267 = (uint32_t)sub_1412879e0(v1, 0x6ba2f655, &local_30, &local_28);
    if (((v267 == -1) | ((uint32_t)v266 == -1)) == 0) {
        v268 = (struct s_141e88420_76 *)local_28;
        v269 = v267 + (uint32_t)v266;
        v270 = v268->f0x18_32;
        local_30 = 112;
        v271 = sub_14165d4b0(sub_14318ee60, v268->f0x0_32, &local_30, v270, 2, 0, 20, &g_1480087f8, v269);
        sub_140a10490(*(uint64_u *)&g_148008850, v269, (uint64_t)(uint32_t)v271 | 0xff00080000);
    }
    v272 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 116;
    v273 = (uint32_t)sub_1412879e0(v1, 0x61404a1d, &local_30, &local_28);
    if (((v273 == -1) | ((uint32_t)v272 == -1)) == 0) {
        v274 = (struct s_141e88420_77 *)local_28;
        v275 = v273 + (uint32_t)v272;
        v276 = v274->f0x18_32;
        local_30 = 116;
        v277 = sub_14165d4b0(sub_14318eef0, v274->f0x0_32, &local_30, v276, 2, 1, 20, &g_1480087f8, v275);
        sub_140a10490(*(uint64_u *)&g_148008850, v275, (uint64_t)(uint32_t)v277 | 0xff00080000);
    }
    v278 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v279 = (uint32_t)sub_1412879e0(v1, 0xf59e9a6, &local_30, &local_28);
    if (((v279 == -1) | ((uint32_t)v278 == -1)) == 0) {
        v280 = (struct s_141e88420_78 *)local_28;
        v281 = v279 + (uint32_t)v278;
        v282 = v280->f0x18_32;
        local_30 = 2673;
        v283 = sub_14165d4b0(sub_14318ef80, v280->f0x0_32, &local_30, v282, 3, 1, 20, &g_1480087f8, v281);
        sub_140a10490(*(uint64_u *)&g_148008850, v281, (uint64_t)(uint32_t)v283 | 0xff00080000);
    }
    v284 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v285 = (uint32_t)sub_1412879e0(v1, 0x29a98337, &local_30, &local_28);
    if (((v285 == -1) | ((uint32_t)v284 == -1)) == 0) {
        v286 = (struct s_141e88420_79 *)local_28;
        v287 = v285 + (uint32_t)v284;
        v288 = v286->f0x18_32;
        local_30 = 113;
        v289 = sub_14165d4b0(sub_14318f020, v286->f0x0_32, &local_30, v288, 2, 1, 20, &g_1480087f8, v287);
        sub_140a10490(*(uint64_u *)&g_148008850, v287, (uint64_t)(uint32_t)v289 | 0xff00080000);
    }
    v290 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 628;
    v291 = (uint32_t)sub_1412879e0(v1, 0x96e6d6d4, &local_30, &local_28);
    if (((v291 == -1) | ((uint32_t)v290 == -1)) == 0) {
        v292 = (struct s_141e88420_80 *)local_28;
        v293 = v291 + (uint32_t)v290;
        v294 = v292->f0x18_32;
        local_30 = 628;
        v295 = sub_14165d4b0(sub_14318f0b0, v292->f0x0_32, &local_30, v294, 3, 1, 20, &g_1480087f8, v293);
        sub_140a10490(*(uint64_u *)&g_148008850, v293, (uint64_t)(uint32_t)v295 | 0xff00080000);
    }
    v296 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v297 = (uint32_t)sub_1412879e0(v1, 0x649c2798, &local_30, &local_28);
    if (((v297 == -1) | ((uint32_t)v296 == -1)) == 0) {
        v298 = (struct s_141e88420_81 *)local_28;
        v299 = v297 + (uint32_t)v296;
        v300 = v298->f0x18_32;
        local_30 = 0x5271;
        v301 = sub_14165d4b0(sub_14318f140, v298->f0x0_32, &local_30, v300, 4, 1, 20, &g_1480087f8, v299);
        sub_140a10490(*(uint64_u *)&g_148008850, v299, (uint64_t)(uint32_t)v301 | 0xff00080000);
    }
    v302 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v303 = (uint32_t)sub_1412879e0(v1, 0x62aa5c24, &local_30, &local_28);
    if (((v303 == -1) | ((uint32_t)v302 == -1)) == 0) {
        v304 = (struct s_141e88420_82 *)local_28;
        v305 = v303 + (uint32_t)v302;
        v306 = v304->f0x18_32;
        local_30 = 625;
        v307 = sub_14165d4b0(sub_14318f1e0, v304->f0x0_32, &local_30, v306, 3, 1, 20, &g_1480087f8, v305);
        sub_140a10490(*(uint64_u *)&g_148008850, v305, (uint64_t)(uint32_t)v307 | 0xff00080000);
    }
    v308 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v309 = (uint32_t)sub_1412879e0(v1, 0x2ded4d7a, &local_30, &local_28);
    if (((v309 == -1) | ((uint32_t)v308 == -1)) == 0) {
        v310 = (struct s_141e88420_83 *)local_28;
        v311 = v309 + (uint32_t)v308;
        v312 = v310->f0x18_32;
        local_30 = 4720;
        v313 = sub_14165d4b0(sub_14318f270, v310->f0x0_32, &local_30, v312, 4, 0, 20, &g_1480087f8, v311);
        sub_140a10490(*(uint64_u *)&g_148008850, v311, (uint64_t)(uint32_t)v313 | 0xff00080000);
    }
    v314 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v315 = (uint32_t)sub_1412879e0(v1, 0xf3e42a05, &local_30, &local_28);
    if (((v315 == -1) | ((uint32_t)v314 == -1)) == 0) {
        v316 = (struct s_141e88420_84 *)local_28;
        v317 = v315 + (uint32_t)v314;
        v318 = v316->f0x18_32;
        local_30 = 112;
        v319 = sub_14165d4b0(sub_14318d990, v316->f0x0_32, &local_30, v318, 2, 0, 20, &g_1480087f8, v317);
        sub_140a10490(*(uint64_u *)&g_148008850, v317, (uint64_t)(uint32_t)v319 | 0xff00080000);
    }
    v320 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v321 = (uint32_t)sub_1412879e0(v1, 0x990ac877, &local_30, &local_28);
    if (((v321 == -1) | ((uint32_t)v320 == -1)) == 0) {
        v322 = (struct s_141e88420_85 *)local_28;
        v323 = v321 + (uint32_t)v320;
        v324 = v322->f0x18_32;
        local_30 = 113;
        v325 = sub_14165d4b0(sub_14318f300, v322->f0x0_32, &local_30, v324, 2, 1, 20, &g_1480087f8, v323);
        sub_140a10490(*(uint64_u *)&g_148008850, v323, (uint64_t)(uint32_t)v325 | 0xff00080000);
    }
    v326 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v327 = (uint32_t)sub_1412879e0(v1, 0x9d1e19ff, &local_30, &local_28);
    if (((v327 == -1) | ((uint32_t)v326 == -1)) == 0) {
        v328 = (struct s_141e88420_86 *)local_28;
        v329 = v327 + (uint32_t)v326;
        v330 = v328->f0x18_32;
        local_30 = 2673;
        v331 = sub_14165d4b0(sub_14318f390, v328->f0x0_32, &local_30, v330, 3, 1, 20, &g_1480087f8, v329);
        sub_140a10490(*(uint64_u *)&g_148008850, v329, (uint64_t)(uint32_t)v331 | 0xff00080000);
    }
    v332 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v333 = (uint32_t)sub_1412879e0(v1, 0x25d815c9, &local_30, &local_28);
    if (((v333 == -1) | ((uint32_t)v332 == -1)) == 0) {
        v334 = (struct s_141e88420_87 *)local_28;
        v335 = v333 + (uint32_t)v332;
        v336 = v334->f0x18_32;
        local_30 = 113;
        v337 = sub_14165d4b0(sub_14318db60, v334->f0x0_32, &local_30, v336, 2, 1, 20, &g_1480087f8, v335);
        sub_140a10490(*(uint64_u *)&g_148008850, v335, (uint64_t)(uint32_t)v337 | 0xff00080000);
    }
    v338 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v339 = (uint32_t)sub_1412879e0(v1, 0xa6ce4169, &local_30, &local_28);
    if (((v339 == -1) | ((uint32_t)v338 == -1)) == 0) {
        v340 = (struct s_141e88420_88 *)local_28;
        v341 = v339 + (uint32_t)v338;
        v342 = v340->f0x18_32;
        local_30 = 625;
        v343 = sub_14165d4b0(sub_14318f430, v340->f0x0_32, &local_30, v342, 3, 1, 20, &g_1480087f8, v341);
        sub_140a10490(*(uint64_u *)&g_148008850, v341, (uint64_t)(uint32_t)v343 | 0xff00080000);
    }
    v344 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v345 = (uint32_t)sub_1412879e0(v1, 0xc2b7797d, &local_30, &local_28);
    if (((v345 == -1) | ((uint32_t)v344 == -1)) == 0) {
        v346 = (struct s_141e88420_89 *)local_28;
        v347 = v345 + (uint32_t)v344;
        v348 = v346->f0x18_32;
        local_30 = 0x5271;
        v349 = sub_14165d4b0(sub_14318f4c0, v346->f0x0_32, &local_30, v348, 4, 1, 20, &g_1480087f8, v347);
        sub_140a10490(*(uint64_u *)&g_148008850, v347, (uint64_t)(uint32_t)v349 | 0xff00080000);
    }
    v350 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v351 = (uint32_t)sub_1412879e0(v1, 0xa541f65d, &local_30, &local_28);
    if (((v351 == -1) | ((uint32_t)v350 == -1)) == 0) {
        v352 = (struct s_141e88420_90 *)local_28;
        v353 = v351 + (uint32_t)v350;
        v354 = v352->f0x18_32;
        local_30 = 625;
        v355 = sub_14165d4b0(sub_14318dd30, v352->f0x0_32, &local_30, v354, 3, 1, 20, &g_1480087f8, v353);
        sub_140a10490(*(uint64_u *)&g_148008850, v353, (uint64_t)(uint32_t)v355 | 0xff00080000);
    }
    v356 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v357 = (uint32_t)sub_1412879e0(v1, 0x8815fd67, &local_30, &local_28);
    if (((v357 == -1) | ((uint32_t)v356 == -1)) == 0) {
        v358 = (struct s_141e88420_91 *)local_28;
        v359 = v357 + (uint32_t)v356;
        v360 = v358->f0x18_32;
        local_30 = 4720;
        v361 = sub_14165d4b0(sub_14318f270, v358->f0x0_32, &local_30, v360, 4, 0, 20, &g_1480087f8, v359);
        sub_140a10490(*(uint64_u *)&g_148008850, v359, (uint64_t)(uint32_t)v361 | 0xff00080000);
    }
    v362 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v363 = (uint32_t)sub_1412879e0(v1, 0x9cd27fdd, &local_30, &local_28);
    if (((v363 == -1) | ((uint32_t)v362 == -1)) == 0) {
        v364 = (struct s_141e88420_92 *)local_28;
        v365 = v363 + (uint32_t)v362;
        v366 = v364->f0x18_32;
        local_30 = 112;
        v367 = sub_14165d4b0(sub_14318d990, v364->f0x0_32, &local_30, v366, 2, 0, 20, &g_1480087f8, v365);
        sub_140a10490(*(uint64_u *)&g_148008850, v365, (uint64_t)(uint32_t)v367 | 0xff00080000);
    }
    v368 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v369 = (uint32_t)sub_1412879e0(v1, 0xf28c8e36, &local_30, &local_28);
    if (((v369 == -1) | ((uint32_t)v368 == -1)) == 0) {
        v370 = (struct s_141e88420_93 *)local_28;
        v371 = v369 + (uint32_t)v368;
        v372 = v370->f0x18_32;
        local_30 = 113;
        v373 = sub_14165d4b0(sub_14318f560, v370->f0x0_32, &local_30, v372, 2, 1, 20, &g_1480087f8, v371);
        sub_140a10490(*(uint64_u *)&g_148008850, v371, (uint64_t)(uint32_t)v373 | 0xff00080000);
    }
    v374 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v375 = (uint32_t)sub_1412879e0(v1, 0xaf8a4e3b, &local_30, &local_28);
    if (((v375 == -1) | ((uint32_t)v374 == -1)) == 0) {
        v376 = (struct s_141e88420_94 *)local_28;
        v377 = v375 + (uint32_t)v374;
        v378 = v376->f0x18_32;
        local_30 = 2673;
        v379 = sub_14165d4b0(sub_14318f390, v376->f0x0_32, &local_30, v378, 3, 1, 20, &g_1480087f8, v377);
        sub_140a10490(*(uint64_u *)&g_148008850, v377, (uint64_t)(uint32_t)v379 | 0xff00080000);
    }
    v380 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v381 = (uint32_t)sub_1412879e0(v1, 0x245d3621, &local_30, &local_28);
    if (((v381 == -1) | ((uint32_t)v380 == -1)) == 0) {
        v382 = (struct s_141e88420_95 *)local_28;
        v383 = v381 + (uint32_t)v380;
        v384 = v382->f0x18_32;
        local_30 = 113;
        v385 = sub_14165d4b0(sub_14318db60, v382->f0x0_32, &local_30, v384, 2, 1, 20, &g_1480087f8, v383);
        sub_140a10490(*(uint64_u *)&g_148008850, v383, (uint64_t)(uint32_t)v385 | 0xff00080000);
    }
    v386 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v387 = (uint32_t)sub_1412879e0(v1, 0x40f58469, &local_30, &local_28);
    if (((v387 == -1) | ((uint32_t)v386 == -1)) == 0) {
        v388 = (struct s_141e88420_96 *)local_28;
        v389 = v387 + (uint32_t)v386;
        v390 = v388->f0x18_32;
        local_30 = 625;
        v391 = sub_14165d4b0(sub_14318f5f0, v388->f0x0_32, &local_30, v390, 3, 1, 20, &g_1480087f8, v389);
        sub_140a10490(*(uint64_u *)&g_148008850, v389, (uint64_t)(uint32_t)v391 | 0xff00080000);
    }
    v392 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v393 = (uint32_t)sub_1412879e0(v1, 0x9e37a2d3, &local_30, &local_28);
    if (((v393 == -1) | ((uint32_t)v392 == -1)) == 0) {
        v394 = (struct s_141e88420_97 *)local_28;
        v395 = v393 + (uint32_t)v392;
        v396 = v394->f0x18_32;
        local_30 = 0x5271;
        v397 = sub_14165d4b0(sub_14318f4c0, v394->f0x0_32, &local_30, v396, 4, 1, 20, &g_1480087f8, v395);
        sub_140a10490(*(uint64_u *)&g_148008850, v395, (uint64_t)(uint32_t)v397 | 0xff00080000);
    }
    v398 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v399 = (uint32_t)sub_1412879e0(v1, 0xafc94d4e, &local_30, &local_28);
    if (((v399 == -1) | ((uint32_t)v398 == -1)) == 0) {
        v400 = (struct s_141e88420_98 *)local_28;
        v401 = v399 + (uint32_t)v398;
        v402 = v400->f0x18_32;
        local_30 = 625;
        v403 = sub_14165d4b0(sub_14318dd30, v400->f0x0_32, &local_30, v402, 3, 1, 20, &g_1480087f8, v401);
        sub_140a10490(*(uint64_u *)&g_148008850, v401, (uint64_t)(uint32_t)v403 | 0xff00080000);
    }
    v404 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v405 = (uint32_t)sub_1412879e0(v1, 0x89f8d5e, &local_30, &local_28);
    if (((v405 == -1) | ((uint32_t)v404 == -1)) == 0) {
        v406 = (struct s_141e88420_99 *)local_28;
        v407 = v405 + (uint32_t)v404;
        v408 = v406->f0x18_32;
        local_30 = 4720;
        v409 = sub_14165d4b0(sub_14318f680, v406->f0x0_32, &local_30, v408, 4, 0, 20, &g_1480087f8, v407);
        sub_140a10490(*(uint64_u *)&g_148008850, v407, (uint64_t)(uint32_t)v409 | 0xff00080000);
    }
    v410 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v411 = (uint32_t)sub_1412879e0(v1, 0xeb2211c3, &local_30, &local_28);
    if (((v411 == -1) | ((uint32_t)v410 == -1)) == 0) {
        v412 = (struct s_141e88420_100 *)local_28;
        v413 = v411 + (uint32_t)v410;
        v414 = v412->f0x18_32;
        local_30 = 112;
        v415 = sub_14165d4b0(sub_14318f710, v412->f0x0_32, &local_30, v414, 2, 0, 20, &g_1480087f8, v413);
        sub_140a10490(*(uint64_u *)&g_148008850, v413, (uint64_t)(uint32_t)v415 | 0xff00080000);
    }
    v416 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v417 = (uint32_t)sub_1412879e0(v1, 0x7220d679, &local_30, &local_28);
    if (((v417 == -1) | ((uint32_t)v416 == -1)) == 0) {
        v418 = (struct s_141e88420_101 *)local_28;
        v419 = v417 + (uint32_t)v416;
        v420 = v418->f0x18_32;
        local_30 = 113;
        v421 = sub_14165d4b0(sub_14318f7a0, v418->f0x0_32, &local_30, v420, 2, 1, 20, &g_1480087f8, v419);
        sub_140a10490(*(uint64_u *)&g_148008850, v419, (uint64_t)(uint32_t)v421 | 0xff00080000);
    }
    v422 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v423 = (uint32_t)sub_1412879e0(v1, 0xa05d23b, &local_30, &local_28);
    if (((v423 == -1) | ((uint32_t)v422 == -1)) == 0) {
        v424 = (struct s_141e88420_102 *)local_28;
        v425 = v423 + (uint32_t)v422;
        v426 = v424->f0x18_32;
        local_30 = 2673;
        v427 = sub_14165d4b0(sub_14318e260, v424->f0x0_32, &local_30, v426, 3, 1, 20, &g_1480087f8, v425);
        sub_140a10490(*(uint64_u *)&g_148008850, v425, (uint64_t)(uint32_t)v427 | 0xff00080000);
    }
    v428 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v429 = (uint32_t)sub_1412879e0(v1, 0x49896fb, &local_30, &local_28);
    if (((v429 == -1) | ((uint32_t)v428 == -1)) == 0) {
        v430 = (struct s_141e88420_103 *)local_28;
        v431 = v429 + (uint32_t)v428;
        v432 = v430->f0x18_32;
        local_30 = 113;
        v433 = sub_14165d4b0(sub_14318e300, v430->f0x0_32, &local_30, v432, 2, 1, 20, &g_1480087f8, v431);
        sub_140a10490(*(uint64_u *)&g_148008850, v431, (uint64_t)(uint32_t)v433 | 0xff00080000);
    }
    v434 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v435 = (uint32_t)sub_1412879e0(v1, 0x8df62e86, &local_30, &local_28);
    if (((v435 == -1) | ((uint32_t)v434 == -1)) == 0) {
        v436 = (struct s_141e88420_104 *)local_28;
        v437 = v435 + (uint32_t)v434;
        v438 = v436->f0x18_32;
        local_30 = 625;
        v439 = sub_14165d4b0(sub_14318f830, v436->f0x0_32, &local_30, v438, 3, 1, 20, &g_1480087f8, v437);
        sub_140a10490(*(uint64_u *)&g_148008850, v437, (uint64_t)(uint32_t)v439 | 0xff00080000);
    }
    v440 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v441 = (uint32_t)sub_1412879e0(v1, 0x6ab067b1, &local_30, &local_28);
    if (((v441 == -1) | ((uint32_t)v440 == -1)) == 0) {
        v442 = (struct s_141e88420_105 *)local_28;
        v443 = v441 + (uint32_t)v440;
        v444 = v442->f0x18_32;
        local_30 = 0x5271;
        v445 = sub_14165d4b0(sub_14318e420, v442->f0x0_32, &local_30, v444, 4, 1, 20, &g_1480087f8, v443);
        sub_140a10490(*(uint64_u *)&g_148008850, v443, (uint64_t)(uint32_t)v445 | 0xff00080000);
    }
    v446 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v447 = (uint32_t)sub_1412879e0(v1, 0x4a52e0bf, &local_30, &local_28);
    if (((v447 == -1) | ((uint32_t)v446 == -1)) == 0) {
        v448 = (struct s_141e88420_106 *)local_28;
        v449 = v447 + (uint32_t)v446;
        v450 = v448->f0x18_32;
        local_30 = 625;
        v451 = sub_14165d4b0(sub_14318e4c0, v448->f0x0_32, &local_30, v450, 3, 1, 20, &g_1480087f8, v449);
        sub_140a10490(*(uint64_u *)&g_148008850, v449, (uint64_t)(uint32_t)v451 | 0xff00080000);
    }
    v452 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v453 = (uint32_t)sub_1412879e0(v1, 0x686f0604, &local_30, &local_28);
    if (((v453 == -1) | ((uint32_t)v452 == -1)) == 0) {
        v454 = (struct s_141e88420_107 *)local_28;
        v455 = v453 + (uint32_t)v452;
        v456 = v454->f0x18_32;
        local_30 = 4720;
        v457 = sub_14165d4b0(sub_14318f8c0, v454->f0x0_32, &local_30, v456, 4, 0, 20, &g_1480087f8, v455);
        sub_140a10490(*(uint64_u *)&g_148008850, v455, (uint64_t)(uint32_t)v457 | 0xff00080000);
    }
    v458 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v459 = (uint32_t)sub_1412879e0(v1, 0x181cf99, &local_30, &local_28);
    if (((v459 == -1) | ((uint32_t)v458 == -1)) == 0) {
        v460 = (struct s_141e88420_108 *)local_28;
        v461 = v459 + (uint32_t)v458;
        v462 = v460->f0x18_32;
        local_30 = 112;
        v463 = sub_14165d4b0(sub_14318f950, v460->f0x0_32, &local_30, v462, 2, 0, 20, &g_1480087f8, v461);
        sub_140a10490(*(uint64_u *)&g_148008850, v461, (uint64_t)(uint32_t)v463 | 0xff00080000);
    }
    v464 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v465 = (uint32_t)sub_1412879e0(v1, 0xdad1cdfc, &local_30, &local_28);
    if (((v465 == -1) | ((uint32_t)v464 == -1)) == 0) {
        v466 = (struct s_141e88420_109 *)local_28;
        v467 = v465 + (uint32_t)v464;
        v468 = v466->f0x18_32;
        local_30 = 113;
        v469 = sub_14165d4b0(sub_14318f9e0, v466->f0x0_32, &local_30, v468, 2, 1, 20, &g_1480087f8, v467);
        sub_140a10490(*(uint64_u *)&g_148008850, v467, (uint64_t)(uint32_t)v469 | 0xff00080000);
    }
    v470 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v471 = (uint32_t)sub_1412879e0(v1, 0xbbe33ebf, &local_30, &local_28);
    if (((v471 == -1) | ((uint32_t)v470 == -1)) == 0) {
        v472 = (struct s_141e88420_110 *)local_28;
        v473 = v471 + (uint32_t)v470;
        v474 = v472->f0x18_32;
        local_30 = 2673;
        v475 = sub_14165d4b0(sub_14318e260, v472->f0x0_32, &local_30, v474, 3, 1, 20, &g_1480087f8, v473);
        sub_140a10490(*(uint64_u *)&g_148008850, v473, (uint64_t)(uint32_t)v475 | 0xff00080000);
    }
    v476 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v477 = (uint32_t)sub_1412879e0(v1, 0xf038f6f5, &local_30, &local_28);
    if (((v477 == -1) | ((uint32_t)v476 == -1)) == 0) {
        v478 = (struct s_141e88420_111 *)local_28;
        v479 = v477 + (uint32_t)v476;
        v480 = v478->f0x18_32;
        local_30 = 113;
        v481 = sub_14165d4b0(sub_14318e300, v478->f0x0_32, &local_30, v480, 2, 1, 20, &g_1480087f8, v479);
        sub_140a10490(*(uint64_u *)&g_148008850, v479, (uint64_t)(uint32_t)v481 | 0xff00080000);
    }
    v482 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v483 = (uint32_t)sub_1412879e0(v1, 0x6577d695, &local_30, &local_28);
    if (((v483 == -1) | ((uint32_t)v482 == -1)) == 0) {
        v484 = (struct s_141e88420_112 *)local_28;
        v485 = v483 + (uint32_t)v482;
        v486 = v484->f0x18_32;
        local_30 = 625;
        v487 = sub_14165d4b0(sub_14318fa70, v484->f0x0_32, &local_30, v486, 3, 1, 20, &g_1480087f8, v485);
        sub_140a10490(*(uint64_u *)&g_148008850, v485, (uint64_t)(uint32_t)v487 | 0xff00080000);
    }
    v488 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v489 = (uint32_t)sub_1412879e0(v1, 0x1d2e0a88, &local_30, &local_28);
    if (((v489 == -1) | ((uint32_t)v488 == -1)) == 0) {
        v490 = (struct s_141e88420_113 *)local_28;
        v491 = v489 + (uint32_t)v488;
        v492 = v490->f0x18_32;
        local_30 = 0x5271;
        v493 = sub_14165d4b0(sub_14318e420, v490->f0x0_32, &local_30, v492, 4, 1, 20, &g_1480087f8, v491);
        sub_140a10490(*(uint64_u *)&g_148008850, v491, (uint64_t)(uint32_t)v493 | 0xff00080000);
    }
    v494 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v495 = (uint32_t)sub_1412879e0(v1, 0xa30e088e, &local_30, &local_28);
    if (((v495 == -1) | ((uint32_t)v494 == -1)) == 0) {
        v496 = (struct s_141e88420_114 *)local_28;
        v497 = v495 + (uint32_t)v494;
        v498 = v496->f0x18_32;
        local_30 = 625;
        v499 = sub_14165d4b0(sub_14318e4c0, v496->f0x0_32, &local_30, v498, 3, 1, 20, &g_1480087f8, v497);
        sub_140a10490(*(uint64_u *)&g_148008850, v497, (uint64_t)(uint32_t)v499 | 0xff00080000);
    }
    v500 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 5232;
    v501 = (uint32_t)sub_1412879e0(v1, 0x1c74ea27, &local_30, &local_28);
    if (((v501 == -1) | ((uint32_t)v500 == -1)) == 0) {
        v502 = (struct s_141e88420_115 *)local_28;
        v503 = v501 + (uint32_t)v500;
        v504 = v502->f0x18_32;
        local_30 = 5232;
        v505 = sub_14165d4b0(sub_14318fb00, v502->f0x0_32, &local_30, v504, 4, 0, 20, &g_1480087f8, v503);
        sub_140a10490(*(uint64_u *)&g_148008850, v503, (uint64_t)(uint32_t)v505 | 0xff00080000);
    }
    v506 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v507 = (uint32_t)sub_1412879e0(v1, 0xfc2a56d, &local_30, &local_28);
    if (((v507 == -1) | ((uint32_t)v506 == -1)) == 0) {
        v508 = (struct s_141e88420_116 *)local_28;
        v509 = v507 + (uint32_t)v506;
        v510 = v508->f0x18_32;
        local_30 = 112;
        v511 = sub_14165d4b0(sub_14318ee60, v508->f0x0_32, &local_30, v510, 2, 0, 20, &g_1480087f8, v509);
        sub_140a10490(*(uint64_u *)&g_148008850, v509, (uint64_t)(uint32_t)v511 | 0xff00080000);
    }
    v512 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 114;
    v513 = (uint32_t)sub_1412879e0(v1, 0x8efabd07, &local_30, &local_28);
    if (((v513 == -1) | ((uint32_t)v512 == -1)) == 0) {
        v514 = (struct s_141e88420_117 *)local_28;
        v515 = v513 + (uint32_t)v512;
        v516 = v514->f0x18_32;
        local_30 = 114;
        v517 = sub_14165d4b0(sub_14318fb90, v514->f0x0_32, &local_30, v516, 2, 1, 20, &g_1480087f8, v515);
        sub_140a10490(*(uint64_u *)&g_148008850, v515, (uint64_t)(uint32_t)v517 | 0xff00080000);
    }
    v518 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v519 = (uint32_t)sub_1412879e0(v1, 0xd91c6b3, &local_30, &local_28);
    if (((v519 == -1) | ((uint32_t)v518 == -1)) == 0) {
        v520 = (struct s_141e88420_118 *)local_28;
        v521 = v519 + (uint32_t)v518;
        v522 = v520->f0x18_32;
        local_30 = 2673;
        v523 = sub_14165d4b0(sub_14318fc20, v520->f0x0_32, &local_30, v522, 3, 1, 20, &g_1480087f8, v521);
        sub_140a10490(*(uint64_u *)&g_148008850, v521, (uint64_t)(uint32_t)v523 | 0xff00080000);
    }
    v524 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v525 = (uint32_t)sub_1412879e0(v1, 0xca311ecf, &local_30, &local_28);
    if (((v525 == -1) | ((uint32_t)v524 == -1)) == 0) {
        v526 = (struct s_141e88420_119 *)local_28;
        v527 = v525 + (uint32_t)v524;
        v528 = v526->f0x18_32;
        local_30 = 113;
        v529 = sub_14165d4b0(sub_14318f020, v526->f0x0_32, &local_30, v528, 2, 1, 20, &g_1480087f8, v527);
        sub_140a10490(*(uint64_u *)&g_148008850, v527, (uint64_t)(uint32_t)v529 | 0xff00080000);
    }
    v530 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 626;
    v531 = (uint32_t)sub_1412879e0(v1, 0xbb41d7ba, &local_30, &local_28);
    if (((v531 == -1) | ((uint32_t)v530 == -1)) == 0) {
        v532 = (struct s_141e88420_120 *)local_28;
        v533 = v531 + (uint32_t)v530;
        v534 = v532->f0x18_32;
        local_30 = 626;
        v535 = sub_14165d4b0(sub_14318fcc0, v532->f0x0_32, &local_30, v534, 3, 1, 20, &g_1480087f8, v533);
        sub_140a10490(*(uint64_u *)&g_148008850, v533, (uint64_t)(uint32_t)v535 | 0xff00080000);
    }
    v536 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v537 = (uint32_t)sub_1412879e0(v1, 0x1ba5adaa, &local_30, &local_28);
    if (((v537 == -1) | ((uint32_t)v536 == -1)) == 0) {
        v538 = (struct s_141e88420_121 *)local_28;
        v539 = v537 + (uint32_t)v536;
        v540 = v538->f0x18_32;
        local_30 = 0x5271;
        v541 = sub_14165d4b0(sub_14318fd50, v538->f0x0_32, &local_30, v540, 4, 1, 20, &g_1480087f8, v539);
        sub_140a10490(*(uint64_u *)&g_148008850, v539, (uint64_t)(uint32_t)v541 | 0xff00080000);
    }
    v542 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v543 = (uint32_t)sub_1412879e0(v1, 0xe7f6a0be, &local_30, &local_28);
    if (((v543 == -1) | ((uint32_t)v542 == -1)) == 0) {
        v544 = (struct s_141e88420_122 *)local_28;
        v545 = v543 + (uint32_t)v542;
        v546 = v544->f0x18_32;
        local_30 = 625;
        v547 = sub_14165d4b0(sub_14318f1e0, v544->f0x0_32, &local_30, v546, 3, 1, 20, &g_1480087f8, v545);
        sub_140a10490(*(uint64_u *)&g_148008850, v545, (uint64_t)(uint32_t)v547 | 0xff00080000);
    }
    v548 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 5232;
    v549 = (uint32_t)sub_1412879e0(v1, 0xafb46c9, &local_30, &local_28);
    if (((v549 == -1) | ((uint32_t)v548 == -1)) == 0) {
        v550 = (struct s_141e88420_123 *)local_28;
        v551 = v549 + (uint32_t)v548;
        v552 = v550->f0x18_32;
        local_30 = 5232;
        v553 = sub_14165d4b0(sub_14318fdf0, v550->f0x0_32, &local_30, v552, 4, 0, 20, &g_1480087f8, v551);
        sub_140a10490(*(uint64_u *)&g_148008850, v551, (uint64_t)(uint32_t)v553 | 0xff00080000);
    }
    v554 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v555 = (uint32_t)sub_1412879e0(v1, 0x624b6e0b, &local_30, &local_28);
    if (((v555 == -1) | ((uint32_t)v554 == -1)) == 0) {
        v556 = (struct s_141e88420_124 *)local_28;
        v557 = v555 + (uint32_t)v554;
        v558 = v556->f0x18_32;
        local_30 = 112;
        v559 = sub_14165d4b0(sub_14318fe80, v556->f0x0_32, &local_30, v558, 2, 0, 20, &g_1480087f8, v557);
        sub_140a10490(*(uint64_u *)&g_148008850, v557, (uint64_t)(uint32_t)v559 | 0xff00080000);
    }
    v560 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 114;
    v561 = (uint32_t)sub_1412879e0(v1, 0x1f365e25, &local_30, &local_28);
    if (((v561 == -1) | ((uint32_t)v560 == -1)) == 0) {
        v562 = (struct s_141e88420_125 *)local_28;
        v563 = v561 + (uint32_t)v560;
        v564 = v562->f0x18_32;
        local_30 = 114;
        v565 = sub_14165d4b0(sub_14318fb90, v562->f0x0_32, &local_30, v564, 2, 1, 20, &g_1480087f8, v563);
        sub_140a10490(*(uint64_u *)&g_148008850, v563, (uint64_t)(uint32_t)v565 | 0xff00080000);
    }
    v566 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v567 = (uint32_t)sub_1412879e0(v1, 0x5c0d0adb, &local_30, &local_28);
    if (((v567 == -1) | ((uint32_t)v566 == -1)) == 0) {
        v568 = (struct s_141e88420_126 *)local_28;
        v569 = v567 + (uint32_t)v566;
        v570 = v568->f0x18_32;
        local_30 = 2673;
        v571 = sub_14165d4b0(sub_14318fc20, v568->f0x0_32, &local_30, v570, 3, 1, 20, &g_1480087f8, v569);
        sub_140a10490(*(uint64_u *)&g_148008850, v569, (uint64_t)(uint32_t)v571 | 0xff00080000);
    }
    v572 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v573 = (uint32_t)sub_1412879e0(v1, 0xcd36faf1, &local_30, &local_28);
    if (((v573 == -1) | ((uint32_t)v572 == -1)) == 0) {
        v574 = (struct s_141e88420_127 *)local_28;
        v575 = v573 + (uint32_t)v572;
        v576 = v574->f0x18_32;
        local_30 = 113;
        v577 = sub_14165d4b0(sub_14318f020, v574->f0x0_32, &local_30, v576, 2, 1, 20, &g_1480087f8, v575);
        sub_140a10490(*(uint64_u *)&g_148008850, v575, (uint64_t)(uint32_t)v577 | 0xff00080000);
    }
    v578 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 626;
    v579 = (uint32_t)sub_1412879e0(v1, 0x511944c2, &local_30, &local_28);
    if (((v579 == -1) | ((uint32_t)v578 == -1)) == 0) {
        v580 = (struct s_141e88420_128 *)local_28;
        v581 = v579 + (uint32_t)v578;
        v582 = v580->f0x18_32;
        local_30 = 626;
        v583 = sub_14165d4b0(sub_14318fcc0, v580->f0x0_32, &local_30, v582, 3, 1, 20, &g_1480087f8, v581);
        sub_140a10490(*(uint64_u *)&g_148008850, v581, (uint64_t)(uint32_t)v583 | 0xff00080000);
    }
    v584 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v585 = (uint32_t)sub_1412879e0(v1, 0x5b7c34c0, &local_30, &local_28);
    if (((v585 == -1) | ((uint32_t)v584 == -1)) == 0) {
        v586 = (struct s_141e88420_129 *)local_28;
        v587 = v585 + (uint32_t)v584;
        v588 = v586->f0x18_32;
        local_30 = 0x5271;
        v589 = sub_14165d4b0(sub_14318fd50, v586->f0x0_32, &local_30, v588, 4, 1, 20, &g_1480087f8, v587);
        sub_140a10490(*(uint64_u *)&g_148008850, v587, (uint64_t)(uint32_t)v589 | 0xff00080000);
    }
    v590 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v591 = (uint32_t)sub_1412879e0(v1, 0xa07b480b, &local_30, &local_28);
    if (((v591 == -1) | ((uint32_t)v590 == -1)) == 0) {
        v592 = (struct s_141e88420_130 *)local_28;
        v593 = v591 + (uint32_t)v590;
        v594 = v592->f0x18_32;
        local_30 = 625;
        v595 = sub_14165d4b0(sub_14318f1e0, v592->f0x0_32, &local_30, v594, 3, 1, 20, &g_1480087f8, v593);
        sub_140a10490(*(uint64_u *)&g_148008850, v593, (uint64_t)(uint32_t)v595 | 0xff00080000);
    }
    v596 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 7792;
    v597 = (uint32_t)sub_1412879e0(v1, 0xbbe8a828, &local_30, &local_28);
    if (((v597 == -1) | ((uint32_t)v596 == -1)) == 0) {
        v598 = (struct s_141e88420_131 *)local_28;
        v599 = v597 + (uint32_t)v596;
        v600 = v598->f0x18_32;
        local_30 = 7792;
        v601 = sub_14165d4b0(sub_14318ff10, v598->f0x0_32, &local_30, v600, 5, 0, 20, &g_1480087f8, v599);
        sub_140a10490(*(uint64_u *)&g_148008850, v599, (uint64_t)(uint32_t)v601 | 0xff00080000);
    }
    v602 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v603 = (uint32_t)sub_1412879e0(v1, 0x85bdfc8f, &local_30, &local_28);
    if (((v603 == -1) | ((uint32_t)v602 == -1)) == 0) {
        v604 = (struct s_141e88420_132 *)local_28;
        v605 = v603 + (uint32_t)v602;
        v606 = v604->f0x18_32;
        local_30 = 112;
        v607 = sub_14165d4b0(sub_14318ffb0, v604->f0x0_32, &local_30, v606, 2, 0, 20, &g_1480087f8, v605);
        sub_140a10490(*(uint64_u *)&g_148008850, v605, (uint64_t)(uint32_t)v607 | 0xff00080000);
    }
    v608 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v609 = (uint32_t)sub_1412879e0(v1, 0xeaaf0981, &local_30, &local_28);
    if (((v609 == -1) | ((uint32_t)v608 == -1)) == 0) {
        v610 = (struct s_141e88420_133 *)local_28;
        v611 = v609 + (uint32_t)v608;
        v612 = v610->f0x18_32;
        local_30 = 119;
        v613 = sub_14165d4b0(sub_143190040, v610->f0x0_32, &local_30, v612, 2, 2, 20, &g_1480087f8, v611);
        sub_140a10490(*(uint64_u *)&g_148008850, v611, (uint64_t)(uint32_t)v613 | 0xff00080000);
    }
    v614 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v615 = (uint32_t)sub_1412879e0(v1, 0x3e0d7cf6, &local_30, &local_28);
    if (((v615 == -1) | ((uint32_t)v614 == -1)) == 0) {
        v616 = (struct s_141e88420_134 *)local_28;
        v617 = v615 + (uint32_t)v614;
        v618 = v616->f0x18_32;
        local_30 = 2673;
        v619 = sub_14165d4b0(sub_1431900e0, v616->f0x0_32, &local_30, v618, 3, 1, 20, &g_1480087f8, v617);
        sub_140a10490(*(uint64_u *)&g_148008850, v617, (uint64_t)(uint32_t)v619 | 0xff00080000);
    }
    v620 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v621 = (uint32_t)sub_1412879e0(v1, 0xf4e40c3f, &local_30, &local_28);
    if (((v621 == -1) | ((uint32_t)v620 == -1)) == 0) {
        v622 = (struct s_141e88420_135 *)local_28;
        v623 = v621 + (uint32_t)v620;
        v624 = v622->f0x18_32;
        local_30 = 113;
        v625 = sub_14165d4b0(sub_143190180, v622->f0x0_32, &local_30, v624, 2, 1, 20, &g_1480087f8, v623);
        sub_140a10490(*(uint64_u *)&g_148008850, v623, (uint64_t)(uint32_t)v625 | 0xff00080000);
    }
    v626 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 631;
    v627 = (uint32_t)sub_1412879e0(v1, 0x399ddda4, &local_30, &local_28);
    if (((v627 == -1) | ((uint32_t)v626 == -1)) == 0) {
        v628 = (struct s_141e88420_136 *)local_28;
        v629 = v627 + (uint32_t)v626;
        v630 = v628->f0x18_32;
        local_30 = 631;
        v631 = sub_14165d4b0(sub_143190210, v628->f0x0_32, &local_30, v630, 3, 2, 20, &g_1480087f8, v629);
        sub_140a10490(*(uint64_u *)&g_148008850, v629, (uint64_t)(uint32_t)v631 | 0xff00080000);
    }
    v632 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v633 = (uint32_t)sub_1412879e0(v1, 0xc56d66f5, &local_30, &local_28);
    if (((v633 == -1) | ((uint32_t)v632 == -1)) == 0) {
        v634 = (struct s_141e88420_137 *)local_28;
        v635 = v633 + (uint32_t)v632;
        v636 = v634->f0x18_32;
        local_30 = 0x5271;
        v637 = sub_14165d4b0(sub_1431902b0, v634->f0x0_32, &local_30, v636, 4, 1, 20, &g_1480087f8, v635);
        sub_140a10490(*(uint64_u *)&g_148008850, v635, (uint64_t)(uint32_t)v637 | 0xff00080000);
    }
    v638 = sub_1453d3ce0(&g_1480087f8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v1 = (struct s_1412879e0_0 *)sub_1412879e0(v1, 0x8841d9ec, &local_30, &local_28);
    if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v638 == -1)) == 0) {
        v639 = (struct s_141e88420_138 *)local_28;
        v640 = (uint32_t)(uint64_t)v1 + (uint32_t)v638;
        v641 = v639->f0x18_32;
        local_30 = 625;
        v642 = sub_14165d4b0(sub_143190350, v639->f0x0_32, &local_30, v641, 3, 1, 20, &g_1480087f8, v640);
        v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_148008850, v640, (uint64_t)(uint32_t)v642 | 0xff00080000);
    }
    return (uint64_t)v1;
}
