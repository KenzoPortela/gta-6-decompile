#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e9eeb0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b5d0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/peds/peds_140ba1180.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7350.h"
#include "americas/src/sub_story/game/audio/audio_140d7c150.h"
#include "americas/src/sub_story/game/peds/peds_140e444a0.h"
#include "americas/src/sub_story/game/scene/scene_140eccac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/renderer/renderer_1411983d0.h"
#include "americas/src/sub_story/game/control/control_141213a00.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/scene/scene_141345690.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/camera/camera_1414ec300.h"
#include "americas/src/sub_story/game/network/network_1414ec5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141622be0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_14165f8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc90.h"
#include "americas/src/sub_story/game/physics/physics_1416b8a10.h"
#include "americas/src/sub_story/game/physics/physics_1416ba730.h"
#include "americas/src/sub_story/game/physics/physics_1416bde90.h"
#include "americas/src/sub_story/game/physics/physics_1416c24f0.h"
#include "americas/src/sub_story/game/physics/physics_1416c25a0.h"
#include "americas/src/sub_story/game/system/system_1416f4c30.h"
#include "americas/src/sub_story/game/peds/peds_1417139f0.h"
#include "americas/src/sub_story/game/task/ai_1418691a0.h"
#include "americas/src/sub_story/game/network/network_141872630.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_1418a4b10.h"
#include "americas/src/sub_story/game/system/system_141a0d640.h"
#include "americas/src/sub_story/game/control/control_141a21970.h"
#include "americas/src/sub_story/game/network/network_141a9a840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/scene/scene_1421313e0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b480.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b560.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b660.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b700.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b840.h"
#include "americas/src/sub_story/game/audio/audio_14495b8f0.h"
#include "americas/src/sub_story/game/audio/audio_14495b980.h"
#include "americas/src/sub_story/game/audio/audio_14495ba30.h"
#include "americas/src/sub_story/game/audio/audio_14495bae0.h"
#include "americas/src/sub_story/game/audio/audio_14495bb60.h"
#include "americas/src/sub_story/game/audio/audio_14495bc10.h"
#include "americas/src/sub_story/game/audio/audio_14495bcc0.h"
#include "americas/src/sub_story/game/audio/audio_14495be10.h"
#include "americas/src/sub_story/game/audio/audio_14495be80.h"
#include "americas/src/sub_story/game/audio/audio_14495bf20.h"
#include "americas/src/sub_story/game/audio/audio_14495bfd0.h"
#include "americas/src/sub_story/game/audio/audio_14495c080.h"
#include "americas/src/sub_story/game/audio/audio_14495c130.h"
#include "americas/src/sub_story/game/audio/audio_14495c1e0.h"
#include "americas/src/sub_story/game/audio/audio_14495c290.h"
#include "americas/src/sub_story/game/audio/audio_14495c340.h"
#include "americas/src/sub_story/game/audio/audio_14495c450.h"
#include "americas/src/sub_story/game/audio/audio_14495c500.h"
#include "americas/src/sub_story/game/audio/audio_14495c5b0.h"
#include "americas/src/sub_story/game/audio/audio_14495c660.h"
#include "americas/src/sub_story/game/audio/audio_14495c700.h"
#include "americas/src/sub_story/game/audio/audio_14495c7a0.h"
#include "americas/src/sub_story/game/audio/audio_14495c840.h"
#include "americas/src/sub_story/game/audio/audio_14495c940.h"
#include "americas/src/sub_story/game/audio/audio_14495c9e0.h"
#include "americas/src/sub_story/game/audio/audio_14495cb10.h"
#include "americas/src/sub_story/game/audio/audio_14495cbb0.h"
#include "americas/src/sub_story/game/audio/audio_14495cd00.h"
#include "americas/src/sub_story/game/text/text_14495ce50.h"
#include "americas/src/sub_story/game/text/text_14495cf50.h"
#include "americas/src/sub_story/game/text/text_14495cff0.h"
#include "americas/src/sub_story/game/text/text_14495d130.h"
#include "americas/src/sub_story/game/text/text_14495d1d0.h"
#include "americas/src/sub_story/game/text/text_14495d2e0.h"
#include "americas/src/sub_story/game/text/text_14495d3d0.h"
#include "americas/src/sub_story/game/text/text_14495d480.h"
#include "americas/src/sub_story/game/text/text_14495d550.h"
#include "americas/src/sub_story/game/text/text_14495d5f0.h"
#include "americas/src/sub_story/game/text/text_14495d690.h"
#include "americas/src/sub_story/game/text/text_14495d6f0.h"
#include "americas/src/sub_story/game/text/text_14495d7b0.h"
#include "americas/src/sub_story/game/text/text_14495d870.h"
#include "americas/src/sub_story/game/text/text_14495d930.h"
#include "americas/src/sub_story/game/text/text_14495d9f0.h"
#include "americas/src/sub_story/game/text/text_14495daa0.h"
#include "americas/src/sub_story/game/text/text_14495db50.h"
#include "americas/src/sub_story/game/text/text_14495dd80.h"
#include "americas/src/sub_story/game/text/text_14495de30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/animation/animation_145872bb0.h"
#include "americas/src/sub_story/game/network/network_1458799d0.h"
#include "americas/src/sub_story/game/network/network_145879a80.h"
#include "americas/src/sub_story/game/animation/animation_1458a4870.h"
#include "americas/src/sub_story/game/script/script_1458e1eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd950.h"
#include "americas/src/sub_story/game/task/ai_14594ef40.h"
#include "americas/src/sub_story/game/animation/animation_145b57740.h"

int32_t sub_141e9eeb0(struct s_140c275f0_0 *a1)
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
        v626, v630, v631, v632, v636, v637, v638, v642, v643, v644, v648, v649, v650, v651, v654, v655;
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
        v593, v597, v599, v603, v605, v609, v611, v615, v617, v621, v623, v627, v629, v633, v635, v639,
        v641, v645, v647, v653;
    struct s_141e9eeb0_32 *v4;
    struct s_141e9eeb0_33 *v10;
    struct s_141e9eeb0_34 *v16;
    struct s_141e9eeb0_35 *v22;
    struct s_141e9eeb0_36 *v28;
    struct s_141e9eeb0_37 *v34;
    struct s_141e9eeb0_38 *v40;
    struct s_141e9eeb0_39 *v46;
    struct s_141e9eeb0_40 *v52;
    struct s_141e9eeb0_41 *v58;
    struct s_141e9eeb0_42 *v64;
    struct s_141e9eeb0_43 *v70;
    struct s_141e9eeb0_44 *v76;
    struct s_141e9eeb0_45 *v82;
    struct s_141e9eeb0_46 *v88;
    struct s_141e9eeb0_47 *v94;
    struct s_141e9eeb0_48 *v100;
    struct s_141e9eeb0_49 *v106;
    struct s_141e9eeb0_50 *v112;
    struct s_141e9eeb0_51 *v118;
    struct s_141e9eeb0_52 *v124;
    struct s_141e9eeb0_53 *v130;
    struct s_141e9eeb0_54 *v136;
    struct s_141e9eeb0_55 *v142;
    struct s_141e9eeb0_56 *v148;
    struct s_141e9eeb0_57 *v154;
    struct s_141e9eeb0_58 *v160;
    struct s_141e9eeb0_59 *v166;
    struct s_141e9eeb0_60 *v172;
    struct s_141e9eeb0_61 *v178;
    struct s_141e9eeb0_62 *v184;
    struct s_141e9eeb0_63 *v190;
    struct s_141e9eeb0_64 *v196;
    struct s_141e9eeb0_65 *v202;
    struct s_141e9eeb0_66 *v208;
    struct s_141e9eeb0_67 *v214;
    struct s_141e9eeb0_68 *v220;
    struct s_141e9eeb0_69 *v226;
    struct s_141e9eeb0_70 *v232;
    struct s_141e9eeb0_71 *v238;
    struct s_141e9eeb0_72 *v244;
    struct s_141e9eeb0_73 *v250;
    struct s_141e9eeb0_74 *v256;
    struct s_141e9eeb0_75 *v262;
    struct s_141e9eeb0_76 *v268;
    struct s_141e9eeb0_77 *v274;
    struct s_141e9eeb0_78 *v280;
    struct s_141e9eeb0_79 *v286;
    struct s_141e9eeb0_80 *v292;
    struct s_141e9eeb0_81 *v298;
    struct s_141e9eeb0_82 *v304;
    struct s_141e9eeb0_83 *v310;
    struct s_141e9eeb0_84 *v316;
    struct s_141e9eeb0_85 *v322;
    struct s_141e9eeb0_86 *v328;
    struct s_141e9eeb0_87 *v334;
    struct s_141e9eeb0_88 *v340;
    struct s_141e9eeb0_89 *v346;
    struct s_141e9eeb0_90 *v352;
    struct s_141e9eeb0_91 *v358;
    struct s_141e9eeb0_92 *v364;
    struct s_141e9eeb0_93 *v370;
    struct s_141e9eeb0_94 *v376;
    struct s_141e9eeb0_95 *v382;
    struct s_141e9eeb0_96 *v388;
    struct s_141e9eeb0_97 *v394;
    struct s_141e9eeb0_98 *v400;
    struct s_141e9eeb0_99 *v406;
    struct s_141e9eeb0_100 *v412;
    struct s_141e9eeb0_101 *v418;
    struct s_141e9eeb0_102 *v424;
    struct s_141e9eeb0_103 *v430;
    struct s_141e9eeb0_104 *v436;
    struct s_141e9eeb0_105 *v442;
    struct s_141e9eeb0_106 *v448;
    struct s_141e9eeb0_107 *v454;
    struct s_141e9eeb0_108 *v460;
    struct s_141e9eeb0_109 *v466;
    struct s_141e9eeb0_110 *v472;
    struct s_141e9eeb0_111 *v478;
    struct s_141e9eeb0_112 *v484;
    struct s_141e9eeb0_113 *v490;
    struct s_141e9eeb0_114 *v496;
    struct s_141e9eeb0_115 *v502;
    struct s_141e9eeb0_116 *v508;
    struct s_141e9eeb0_117 *v514;
    struct s_141e9eeb0_118 *v520;
    struct s_141e9eeb0_119 *v526;
    struct s_141e9eeb0_120 *v532;
    struct s_141e9eeb0_121 *v538;
    struct s_141e9eeb0_122 *v544;
    struct s_141e9eeb0_123 *v550;
    struct s_141e9eeb0_124 *v556;
    struct s_141e9eeb0_125 *v562;
    struct s_141e9eeb0_126 *v568;
    struct s_141e9eeb0_127 *v574;
    struct s_141e9eeb0_128 *v580;
    struct s_141e9eeb0_129 *v586;
    struct s_141e9eeb0_130 *v592;
    struct s_141e9eeb0_131 *v598;
    struct s_141e9eeb0_132 *v604;
    struct s_141e9eeb0_133 *v610;
    struct s_141e9eeb0_134 *v616;
    struct s_141e9eeb0_135 *v622;
    struct s_141e9eeb0_136 *v628;
    struct s_141e9eeb0_137 *v634;
    struct s_141e9eeb0_138 *v640;
    struct s_141e9eeb0_139 *v646;
    struct s_141e9eeb0_140 *v652;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xb30b53caf6c4e2a4);
    sub_14495b480(v1);
    v2 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v3 = (uint32_t)sub_1412879e0(v1, 0xee96e64, &local_38, &local_30);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e9eeb0_32 *)local_30;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_38 = 54;
        v7 = sub_14165d4b0(sub_140a0b5d0, v4->f0x0_32, &local_38, v6, 1, 1, 20, &g_149fed678, v5);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 112;
    v9 = (uint32_t)sub_1412879e0(v1, 0x37b61b4c, &local_38, &local_30);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e9eeb0_33 *)local_30;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_38 = 112;
        v13 = sub_14165d4b0(sub_1414ec5c0, v10->f0x0_32, &local_38, v12, 2, 0, 20, &g_149fed678, v11);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 49;
    v15 = (uint32_t)sub_1412879e0(v1, 0x6bdf18c8, &local_38, &local_30);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e9eeb0_34 *)local_30;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_38 = 49;
        v19 = sub_14165d4b0(sub_14495b4f0, v16->f0x0_32, &local_38, v18, 1, 1, 20, &g_149fed678, v17);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 4721;
    v21 = (uint32_t)sub_1412879e0(v1, 0xba421ce8, &local_38, &local_30);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e9eeb0_35 *)local_30;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_38 = 4721;
        v25 = sub_14165d4b0(sub_14495b5c0, v22->f0x0_32, &local_38, v24, 4, 1, 20, &g_149fed678, v23);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 49;
    v27 = (uint32_t)sub_1412879e0(v1, 0xc8ea8310, &local_38, &local_30);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e9eeb0_36 *)local_30;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_38 = 49;
        v31 = sub_14165d4b0(sub_14495b670, v28->f0x0_32, &local_38, v30, 1, 1, 20, &g_149fed678, v29);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 112;
    v33 = (uint32_t)sub_1412879e0(v1, 0x89ec2e55, &local_38, &local_30);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e9eeb0_37 *)local_30;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_38 = 112;
        v37 = sub_14165d4b0(sub_14495b710, v34->f0x0_32, &local_38, v36, 2, 0, 20, &g_149fed678, v35);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 49;
    v39 = (uint32_t)sub_1412879e0(v1, 0xce623d14, &local_38, &local_30);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e9eeb0_38 *)local_30;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_38 = 49;
        v43 = sub_14165d4b0(sub_14495b7b0, v40->f0x0_32, &local_38, v42, 1, 1, 20, &g_149fed678, v41);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 625;
    v45 = (uint32_t)sub_1412879e0(v1, 0x9a025450, &local_38, &local_30);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e9eeb0_39 *)local_30;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_38 = 625;
        v49 = sub_14165d4b0(sub_141a9a840, v46->f0x0_32, &local_38, v48, 3, 1, 20, &g_149fed678, v47);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 113;
    v51 = (uint32_t)sub_1412879e0(v1, 0x5eca6665, &local_38, &local_30);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e9eeb0_40 *)local_30;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_38 = 113;
        v55 = sub_14165d4b0(sub_1458fd950, v52->f0x0_32, &local_38, v54, 2, 1, 20, &g_149fed678, v53);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 625;
    v57 = (uint32_t)sub_1412879e0(v1, 0xc50a53d, &local_38, &local_30);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e9eeb0_41 *)local_30;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_38 = 625;
        v61 = sub_14165d4b0(sub_14495b850, v58->f0x0_32, &local_38, v60, 3, 1, 20, &g_149fed678, v59);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 113;
    v63 = (uint32_t)sub_1412879e0(v1, 0x9b040f22, &local_38, &local_30);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e9eeb0_42 *)local_30;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_38 = 113;
        v67 = sub_14165d4b0(sub_14495b900, v64->f0x0_32, &local_38, v66, 2, 1, 20, &g_149fed678, v65);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 624;
    v69 = (uint32_t)sub_1412879e0(v1, 0x1d4b02b6, &local_38, &local_30);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e9eeb0_43 *)local_30;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_38 = 624;
        v73 = sub_14165d4b0(sub_14495b990, v70->f0x0_32, &local_38, v72, 3, 0, 20, &g_149fed678, v71);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 113;
    v75 = (uint32_t)sub_1412879e0(v1, 0x662ebf7d, &local_38, &local_30);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e9eeb0_44 *)local_30;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_38 = 113;
        v79 = sub_14165d4b0(sub_14495ba50, v76->f0x0_32, &local_38, v78, 2, 1, 20, &g_149fed678, v77);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 51;
    v81 = (uint32_t)sub_1412879e0(v1, 0xbab7cbae, &local_38, &local_30);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e9eeb0_45 *)local_30;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_38 = 51;
        v85 = sub_14165d4b0(sub_14495bae0, v82->f0x0_32, &local_38, v84, 1, 1, 20, &g_149fed678, v83);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v87 = (uint32_t)sub_1412879e0(v1, 0x9981e312, &local_38, &local_30);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e9eeb0_46 *)local_30;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_38 = 54;
        v91 = sub_14165d4b0(sub_14495bb80, v88->f0x0_32, &local_38, v90, 1, 1, 20, &g_149fed678, v89);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v93 = (uint32_t)sub_1412879e0(v1, 0x7dc2d795, &local_38, &local_30);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e9eeb0_47 *)local_30;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_38 = 54;
        v97 = sub_14165d4b0(sub_14495bc30, v94->f0x0_32, &local_38, v96, 1, 1, 20, &g_149fed678, v95);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v99 = (uint32_t)sub_1412879e0(v1, 0x5a4cc6ef, &local_38, &local_30);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e9eeb0_48 *)local_30;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_38 = 54;
        v103 = sub_14165d4b0(sub_141213a00, v100->f0x0_32, &local_38, v102, 1, 1, 20, &g_149fed678, v101);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v105 = (uint32_t)sub_1412879e0(v1, 0xb845a30b, &local_38, &local_30);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e9eeb0_49 *)local_30;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_38 = 54;
        v109 = sub_14165d4b0(sub_14165f8f0, v106->f0x0_32, &local_38, v108, 1, 1, 20, &g_149fed678, v107);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 438;
    v111 = (uint32_t)sub_1412879e0(v1, 0xd1a87f98, &local_38, &local_30);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e9eeb0_50 *)local_30;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_38 = 438;
        v115 = sub_14165d4b0(sub_14495bd70, v112->f0x0_32, &local_38, v114, 2, 1, 20, &g_149fed678, v113);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 49;
    v117 = (uint32_t)sub_1412879e0(v1, 0x3d0c0121, &local_38, &local_30);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e9eeb0_51 *)local_30;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_38 = 49;
        v121 = sub_14165d4b0(sub_1421313e0, v118->f0x0_32, &local_38, v120, 1, 1, 20, &g_149fed678, v119);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 630;
    v123 = (uint32_t)sub_1412879e0(v1, 0xba44be87, &local_38, &local_30);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e9eeb0_52 *)local_30;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_38 = 630;
        v127 = sub_14165d4b0(sub_1458a4870, v124->f0x0_32, &local_38, v126, 3, 1, 20, &g_149fed678, v125);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 3190;
    v129 = (uint32_t)sub_1412879e0(v1, 0xa46d16d6, &local_38, &local_30);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e9eeb0_53 *)local_30;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_38 = 3190;
        v133 = sub_14165d4b0(sub_14109a270, v130->f0x0_32, &local_38, v132, 3, 1, 20, &g_149fed678, v131);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 630;
    v135 = (uint32_t)sub_1412879e0(v1, 0xad7ba635, &local_38, &local_30);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e9eeb0_54 *)local_30;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_38 = 630;
        v139 = sub_14165d4b0(sub_141ae8a10, v136->f0x0_32, &local_38, v138, 3, 1, 20, &g_149fed678, v137);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 118;
    v141 = (uint32_t)sub_1412879e0(v1, 0xcae5d562, &local_38, &local_30);
    if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e9eeb0_55 *)local_30;
        v143 = v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_38 = 118;
        v145 = sub_14165d4b0(sub_1416f4c30, v142->f0x0_32, &local_38, v144, 2, 1, 20, &g_149fed678, v143);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    v146 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 112;
    v147 = (uint32_t)sub_1412879e0(v1, 0x1bb6eb9d, &local_38, &local_30);
    if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
        v148 = (struct s_141e9eeb0_56 *)local_30;
        v149 = v147 + (uint32_t)v146;
        v150 = v148->f0x18_32;
        local_38 = 112;
        v151 = sub_14165d4b0(sub_1414ec300, v148->f0x0_32, &local_38, v150, 2, 0, 20, &g_149fed678, v149);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
    }
    v152 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 3184;
    v153 = (uint32_t)sub_1412879e0(v1, 0x66828fc9, &local_38, &local_30);
    if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
        v154 = (struct s_141e9eeb0_57 *)local_30;
        v155 = v153 + (uint32_t)v152;
        v156 = v154->f0x18_32;
        local_38 = 3184;
        v157 = sub_14165d4b0(sub_142bbae90, v154->f0x0_32, &local_38, v156, 3, 0, 20, &g_149fed678, v155);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
    }
    v158 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 432;
    v159 = (uint32_t)sub_1412879e0(v1, 0xb88bd871, &local_38, &local_30);
    if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
        v160 = (struct s_141e9eeb0_58 *)local_30;
        v161 = v159 + (uint32_t)v158;
        v162 = v160->f0x18_32;
        local_38 = 432;
        v163 = sub_14165d4b0(sub_142bbae90, v160->f0x0_32, &local_38, v162, 2, 0, 20, &g_149fed678, v161);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
    }
    v164 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 432;
    v165 = (uint32_t)sub_1412879e0(v1, 0x8e37c765, &local_38, &local_30);
    if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
        v166 = (struct s_141e9eeb0_59 *)local_30;
        v167 = v165 + (uint32_t)v164;
        v168 = v166->f0x18_32;
        local_38 = 432;
        v169 = sub_14165d4b0(sub_142bbae90, v166->f0x0_32, &local_38, v168, 2, 0, 20, &g_149fed678, v167);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
    }
    v170 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 432;
    v171 = (uint32_t)sub_1412879e0(v1, 0x3b92a210, &local_38, &local_30);
    if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
        v172 = (struct s_141e9eeb0_60 *)local_30;
        v173 = v171 + (uint32_t)v170;
        v174 = v172->f0x18_32;
        local_38 = 432;
        v175 = sub_14165d4b0(sub_142bbae90, v172->f0x0_32, &local_38, v174, 2, 0, 20, &g_149fed678, v173);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
    }
    v176 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 432;
    v177 = (uint32_t)sub_1412879e0(v1, 0x377099cc, &local_38, &local_30);
    if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
        v178 = (struct s_141e9eeb0_61 *)local_30;
        v179 = v177 + (uint32_t)v176;
        v180 = v178->f0x18_32;
        local_38 = 432;
        v181 = sub_14165d4b0(sub_142bbae90, v178->f0x0_32, &local_38, v180, 2, 0, 20, &g_149fed678, v179);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
    }
    v182 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v183 = (uint32_t)sub_1412879e0(v1, 0xce9567c0, &local_38, &local_30);
    if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
        v184 = (struct s_141e9eeb0_62 *)local_30;
        v185 = v183 + (uint32_t)v182;
        v186 = v184->f0x18_32;
        local_38 = 54;
        v187 = sub_14165d4b0(sub_142bbcfe0, v184->f0x0_32, &local_38, v186, 1, 1, 20, &g_149fed678, v185);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
    }
    v188 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v189 = (uint32_t)sub_1412879e0(v1, 0xe74196b0, &local_38, &local_30);
    if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
        v190 = (struct s_141e9eeb0_63 *)local_30;
        v191 = v189 + (uint32_t)v188;
        v192 = v190->f0x18_32;
        local_38 = 54;
        v193 = sub_14165d4b0(sub_142bbcfe0, v190->f0x0_32, &local_38, v192, 1, 1, 20, &g_149fed678, v191);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
    }
    v194 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 112;
    v195 = (uint32_t)sub_1412879e0(v1, 0x54a855fb, &local_38, &local_30);
    if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
        v196 = (struct s_141e9eeb0_64 *)local_30;
        v197 = v195 + (uint32_t)v194;
        v198 = v196->f0x18_32;
        local_38 = 112;
        v199 = sub_14165d4b0(sub_142bbae90, v196->f0x0_32, &local_38, v198, 2, 0, 20, &g_149fed678, v197);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
    }
    v200 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 496;
    v201 = (uint32_t)sub_1412879e0(v1, 0xd25d30cd, &local_38, &local_30);
    if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
        v202 = (struct s_141e9eeb0_65 *)local_30;
        v203 = v201 + (uint32_t)v200;
        v204 = v202->f0x18_32;
        local_38 = 496;
        v205 = sub_14165d4b0(sub_142bbae90, v202->f0x0_32, &local_38, v204, 5, 0, 20, &g_149fed678, v203);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
    }
    v206 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x36f0;
    v207 = (uint32_t)sub_1412879e0(v1, 0xea92da34, &local_38, &local_30);
    if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
        v208 = (struct s_141e9eeb0_66 *)local_30;
        v209 = v207 + (uint32_t)v206;
        v210 = v208->f0x18_32;
        local_38 = 0x36f0;
        v211 = sub_14165d4b0(sub_142bbae90, v208->f0x0_32, &local_38, v210, 4, 0, 20, &g_149fed678, v209);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
    }
    v212 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 3504;
    v213 = (uint32_t)sub_1412879e0(v1, 0x9883eabc, &local_38, &local_30);
    if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
        v214 = (struct s_141e9eeb0_67 *)local_30;
        v215 = v213 + (uint32_t)v212;
        v216 = v214->f0x18_32;
        local_38 = 3504;
        v217 = sub_14165d4b0(sub_142bbae90, v214->f0x0_32, &local_38, v216, 3, 0, 20, &g_149fed678, v215);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
    }
    v218 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v219 = (uint32_t)sub_1412879e0(v1, 0x64dc93f8, &local_38, &local_30);
    if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
        v220 = (struct s_141e9eeb0_68 *)local_30;
        v221 = v219 + (uint32_t)v218;
        v222 = v220->f0x18_32;
        local_38 = 54;
        v223 = sub_14165d4b0(sub_14495be10, v220->f0x0_32, &local_38, v222, 1, 1, 20, &g_149fed678, v221);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
    }
    v224 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 113;
    v225 = (uint32_t)sub_1412879e0(v1, 0x4b4d4afd, &local_38, &local_30);
    if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
        v226 = (struct s_141e9eeb0_69 *)local_30;
        v227 = v225 + (uint32_t)v224;
        v228 = v226->f0x18_32;
        local_38 = 113;
        v229 = sub_14165d4b0(sub_140e444a0, v226->f0x0_32, &local_38, v228, 2, 1, 20, &g_149fed678, v227);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
    }
    v230 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 4720;
    v231 = (uint32_t)sub_1412879e0(v1, 0x13021e22, &local_38, &local_30);
    if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
        v232 = (struct s_141e9eeb0_70 *)local_30;
        v233 = v231 + (uint32_t)v230;
        v234 = v232->f0x18_32;
        local_38 = 4720;
        v235 = sub_14165d4b0(sub_14189b790, v232->f0x0_32, &local_38, v234, 4, 0, 20, &g_149fed678, v233);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
    }
    v236 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 3184;
    v237 = (uint32_t)sub_1412879e0(v1, 0x52780239, &local_38, &local_30);
    if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
        v238 = (struct s_141e9eeb0_71 *)local_30;
        v239 = v237 + (uint32_t)v236;
        v240 = v238->f0x18_32;
        local_38 = 3184;
        v241 = sub_14165d4b0(sub_1418691a0, v238->f0x0_32, &local_38, v240, 3, 0, 20, &g_149fed678, v239);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
    }
    v242 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x5271;
    v243 = (uint32_t)sub_1412879e0(v1, 0xf2f0ad21, &local_38, &local_30);
    if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
        v244 = (struct s_141e9eeb0_72 *)local_30;
        v245 = v243 + (uint32_t)v242;
        v246 = v244->f0x18_32;
        local_38 = 0x5271;
        v247 = sub_14165d4b0(sub_141015bb0, v244->f0x0_32, &local_38, v246, 4, 1, 20, &g_149fed678, v245);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
    }
    v248 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 112;
    v249 = (uint32_t)sub_1412879e0(v1, 0xc4f244f5, &local_38, &local_30);
    if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
        v250 = (struct s_141e9eeb0_73 *)local_30;
        v251 = v249 + (uint32_t)v248;
        v252 = v250->f0x18_32;
        local_38 = 112;
        v253 = sub_14165d4b0(sub_1418a4b10, v250->f0x0_32, &local_38, v252, 2, 0, 20, &g_149fed678, v251);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
    }
    v254 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x6389249253249e70;
    v255 = (uint32_t)sub_1412879e0(v1, 0xef5afdd3, &local_38, &local_30);
    if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
        v256 = (struct s_141e9eeb0_74 *)local_30;
        v257 = v255 + (uint32_t)v254;
        v258 = v256->f0x18_32;
        local_38 = 0x6389249253249e70;
        v259 = sub_14165d4b0(sub_145b57740, v256->f0x0_32, &local_38, v258, 21, 0, 20, &g_149fed678, v257);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
    }
    v260 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 49;
    v261 = (uint32_t)sub_1412879e0(v1, 0x5d5581dd, &local_38, &local_30);
    if (((v261 == -1) | ((uint32_t)v260 == -1)) == 0) {
        v262 = (struct s_141e9eeb0_75 *)local_30;
        v263 = v261 + (uint32_t)v260;
        v264 = v262->f0x18_32;
        local_38 = 49;
        v265 = sub_14165d4b0(sub_140ba1180, v262->f0x0_32, &local_38, v264, 1, 1, 20, &g_149fed678, v263);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v263, (uint64_t)(uint32_t)v265 | 0xff00080000);
    }
    v266 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 49;
    v267 = (uint32_t)sub_1412879e0(v1, 0xb9ec6b9d, &local_38, &local_30);
    if (((v267 == -1) | ((uint32_t)v266 == -1)) == 0) {
        v268 = (struct s_141e9eeb0_76 *)local_30;
        v269 = v267 + (uint32_t)v266;
        v270 = v268->f0x18_32;
        local_38 = 49;
        v271 = sub_14165d4b0(sub_140cb7350, v268->f0x0_32, &local_38, v270, 1, 1, 20, &g_149fed678, v269);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v269, (uint64_t)(uint32_t)v271 | 0xff00080000);
    }
    v272 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 114;
    v273 = (uint32_t)sub_1412879e0(v1, 0xfc72b542, &local_38, &local_30);
    if (((v273 == -1) | ((uint32_t)v272 == -1)) == 0) {
        v274 = (struct s_141e9eeb0_77 *)local_30;
        v275 = v273 + (uint32_t)v272;
        v276 = v274->f0x18_32;
        local_38 = 114;
        v277 = sub_14165d4b0(sub_140d7c150, v274->f0x0_32, &local_38, v276, 2, 1, 20, &g_149fed678, v275);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v275, (uint64_t)(uint32_t)v277 | 0xff00080000);
    }
    v278 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v279 = (uint32_t)sub_1412879e0(v1, 0x553a8096, &local_38, &local_30);
    if (((v279 == -1) | ((uint32_t)v278 == -1)) == 0) {
        v280 = (struct s_141e9eeb0_78 *)local_30;
        v281 = v279 + (uint32_t)v278;
        v282 = v280->f0x18_32;
        local_38 = 177;
        v283 = sub_14165d4b0(sub_14495bea0, v280->f0x0_32, &local_38, v282, 2, 1, 20, &g_149fed678, v281);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v281, (uint64_t)(uint32_t)v283 | 0xff00080000);
    }
    v284 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v285 = (uint32_t)sub_1412879e0(v1, 0xfc336a50, &local_38, &local_30);
    if (((v285 == -1) | ((uint32_t)v284 == -1)) == 0) {
        v286 = (struct s_141e9eeb0_79 *)local_30;
        v287 = v285 + (uint32_t)v284;
        v288 = v286->f0x18_32;
        local_38 = 177;
        v289 = sub_14165d4b0(sub_14594ef40, v286->f0x0_32, &local_38, v288, 2, 1, 20, &g_149fed678, v287);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v287, (uint64_t)(uint32_t)v289 | 0xff00080000);
    }
    v290 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v291 = (uint32_t)sub_1412879e0(v1, 0xac3a9e74, &local_38, &local_30);
    if (((v291 == -1) | ((uint32_t)v290 == -1)) == 0) {
        v292 = (struct s_141e9eeb0_80 *)local_30;
        v293 = v291 + (uint32_t)v290;
        v294 = v292->f0x18_32;
        local_38 = 177;
        v295 = sub_14165d4b0(sub_14495bf50, v292->f0x0_32, &local_38, v294, 2, 1, 20, &g_149fed678, v293);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v293, (uint64_t)(uint32_t)v295 | 0xff00080000);
    }
    v296 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v297 = (uint32_t)sub_1412879e0(v1, 0xe9296ec2, &local_38, &local_30);
    if (((v297 == -1) | ((uint32_t)v296 == -1)) == 0) {
        v298 = (struct s_141e9eeb0_81 *)local_30;
        v299 = v297 + (uint32_t)v296;
        v300 = v298->f0x18_32;
        local_38 = 177;
        v301 = sub_14165d4b0(sub_14495c000, v298->f0x0_32, &local_38, v300, 2, 1, 20, &g_149fed678, v299);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v299, (uint64_t)(uint32_t)v301 | 0xff00080000);
    }
    v302 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v303 = (uint32_t)sub_1412879e0(v1, 0x1cc09727, &local_38, &local_30);
    if (((v303 == -1) | ((uint32_t)v302 == -1)) == 0) {
        v304 = (struct s_141e9eeb0_82 *)local_30;
        v305 = v303 + (uint32_t)v302;
        v306 = v304->f0x18_32;
        local_38 = 177;
        v307 = sub_14165d4b0(sub_14495c0b0, v304->f0x0_32, &local_38, v306, 2, 1, 20, &g_149fed678, v305);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v305, (uint64_t)(uint32_t)v307 | 0xff00080000);
    }
    v308 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v309 = (uint32_t)sub_1412879e0(v1, 0x583e0bf8, &local_38, &local_30);
    if (((v309 == -1) | ((uint32_t)v308 == -1)) == 0) {
        v310 = (struct s_141e9eeb0_83 *)local_30;
        v311 = v309 + (uint32_t)v308;
        v312 = v310->f0x18_32;
        local_38 = 177;
        v313 = sub_14165d4b0(sub_14495c160, v310->f0x0_32, &local_38, v312, 2, 1, 20, &g_149fed678, v311);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v311, (uint64_t)(uint32_t)v313 | 0xff00080000);
    }
    v314 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v315 = (uint32_t)sub_1412879e0(v1, 0x4bc44164, &local_38, &local_30);
    if (((v315 == -1) | ((uint32_t)v314 == -1)) == 0) {
        v316 = (struct s_141e9eeb0_84 *)local_30;
        v317 = v315 + (uint32_t)v314;
        v318 = v316->f0x18_32;
        local_38 = 179;
        v319 = sub_14165d4b0(sub_14495c200, v316->f0x0_32, &local_38, v318, 2, 1, 20, &g_149fed678, v317);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v317, (uint64_t)(uint32_t)v319 | 0xff00080000);
    }
    v320 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v321 = (uint32_t)sub_1412879e0(v1, 0x7139c244, &local_38, &local_30);
    if (((v321 == -1) | ((uint32_t)v320 == -1)) == 0) {
        v322 = (struct s_141e9eeb0_85 *)local_30;
        v323 = v321 + (uint32_t)v320;
        v324 = v322->f0x18_32;
        local_38 = 179;
        v325 = sub_14165d4b0(sub_14495c2b0, v322->f0x0_32, &local_38, v324, 2, 1, 20, &g_149fed678, v323);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v323, (uint64_t)(uint32_t)v325 | 0xff00080000);
    }
    v326 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v327 = (uint32_t)sub_1412879e0(v1, 0x92ee2855, &local_38, &local_30);
    if (((v327 == -1) | ((uint32_t)v326 == -1)) == 0) {
        v328 = (struct s_141e9eeb0_86 *)local_30;
        v329 = v327 + (uint32_t)v326;
        v330 = v328->f0x18_32;
        local_38 = 179;
        v331 = sub_14165d4b0(sub_14495c3c0, v328->f0x0_32, &local_38, v330, 2, 1, 20, &g_149fed678, v329);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v329, (uint64_t)(uint32_t)v331 | 0xff00080000);
    }
    v332 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v333 = (uint32_t)sub_1412879e0(v1, 0xce2488c5, &local_38, &local_30);
    if (((v333 == -1) | ((uint32_t)v332 == -1)) == 0) {
        v334 = (struct s_141e9eeb0_87 *)local_30;
        v335 = v333 + (uint32_t)v332;
        v336 = v334->f0x18_32;
        local_38 = 177;
        v337 = sub_14165d4b0(sub_1417139f0, v334->f0x0_32, &local_38, v336, 2, 1, 20, &g_149fed678, v335);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v335, (uint64_t)(uint32_t)v337 | 0xff00080000);
    }
    v338 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v339 = (uint32_t)sub_1412879e0(v1, 0xf3292c08, &local_38, &local_30);
    if (((v339 == -1) | ((uint32_t)v338 == -1)) == 0) {
        v340 = (struct s_141e9eeb0_88 *)local_30;
        v341 = v339 + (uint32_t)v338;
        v342 = v340->f0x18_32;
        local_38 = 177;
        v343 = sub_14165d4b0(sub_14495c480, v340->f0x0_32, &local_38, v342, 2, 1, 20, &g_149fed678, v341);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v341, (uint64_t)(uint32_t)v343 | 0xff00080000);
    }
    v344 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v345 = (uint32_t)sub_1412879e0(v1, 0x483fffb4, &local_38, &local_30);
    if (((v345 == -1) | ((uint32_t)v344 == -1)) == 0) {
        v346 = (struct s_141e9eeb0_89 *)local_30;
        v347 = v345 + (uint32_t)v344;
        v348 = v346->f0x18_32;
        local_38 = 177;
        v349 = sub_14165d4b0(sub_1416bde90, v346->f0x0_32, &local_38, v348, 2, 1, 20, &g_149fed678, v347);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v347, (uint64_t)(uint32_t)v349 | 0xff00080000);
    }
    v350 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v351 = (uint32_t)sub_1412879e0(v1, 0xec5dbd2a, &local_38, &local_30);
    if (((v351 == -1) | ((uint32_t)v350 == -1)) == 0) {
        v352 = (struct s_141e9eeb0_90 *)local_30;
        v353 = v351 + (uint32_t)v350;
        v354 = v352->f0x18_32;
        local_38 = 177;
        v355 = sub_14165d4b0(sub_1416c24f0, v352->f0x0_32, &local_38, v354, 2, 1, 20, &g_149fed678, v353);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v353, (uint64_t)(uint32_t)v355 | 0xff00080000);
    }
    v356 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v357 = (uint32_t)sub_1412879e0(v1, 0xc7e570c7, &local_38, &local_30);
    if (((v357 == -1) | ((uint32_t)v356 == -1)) == 0) {
        v358 = (struct s_141e9eeb0_91 *)local_30;
        v359 = v357 + (uint32_t)v356;
        v360 = v358->f0x18_32;
        local_38 = 177;
        v361 = sub_14165d4b0(sub_1416ba730, v358->f0x0_32, &local_38, v360, 2, 1, 20, &g_149fed678, v359);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v359, (uint64_t)(uint32_t)v361 | 0xff00080000);
    }
    v362 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v363 = (uint32_t)sub_1412879e0(v1, 0x8d7dbeaa, &local_38, &local_30);
    if (((v363 == -1) | ((uint32_t)v362 == -1)) == 0) {
        v364 = (struct s_141e9eeb0_92 *)local_30;
        v365 = v363 + (uint32_t)v362;
        v366 = v364->f0x18_32;
        local_38 = 177;
        v367 = sub_14165d4b0(sub_14495c530, v364->f0x0_32, &local_38, v366, 2, 1, 20, &g_149fed678, v365);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v365, (uint64_t)(uint32_t)v367 | 0xff00080000);
    }
    v368 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v369 = (uint32_t)sub_1412879e0(v1, 0x6ba8d38e, &local_38, &local_30);
    if (((v369 == -1) | ((uint32_t)v368 == -1)) == 0) {
        v370 = (struct s_141e9eeb0_93 *)local_30;
        v371 = v369 + (uint32_t)v368;
        v372 = v370->f0x18_32;
        local_38 = 179;
        v373 = sub_14165d4b0(sub_141622be0, v370->f0x0_32, &local_38, v372, 2, 1, 20, &g_149fed678, v371);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v371, (uint64_t)(uint32_t)v373 | 0xff00080000);
    }
    v374 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v375 = (uint32_t)sub_1412879e0(v1, 0xc197701f, &local_38, &local_30);
    if (((v375 == -1) | ((uint32_t)v374 == -1)) == 0) {
        v376 = (struct s_141e9eeb0_94 *)local_30;
        v377 = v375 + (uint32_t)v374;
        v378 = v376->f0x18_32;
        local_38 = 177;
        v379 = sub_14165d4b0(sub_1458799d0, v376->f0x0_32, &local_38, v378, 2, 1, 20, &g_149fed678, v377);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v377, (uint64_t)(uint32_t)v379 | 0xff00080000);
    }
    v380 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v381 = (uint32_t)sub_1412879e0(v1, 0xd12fbedc, &local_38, &local_30);
    if (((v381 == -1) | ((uint32_t)v380 == -1)) == 0) {
        v382 = (struct s_141e9eeb0_95 *)local_30;
        v383 = v381 + (uint32_t)v380;
        v384 = v382->f0x18_32;
        local_38 = 177;
        v385 = sub_14165d4b0(sub_145879a80, v382->f0x0_32, &local_38, v384, 2, 1, 20, &g_149fed678, v383);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v383, (uint64_t)(uint32_t)v385 | 0xff00080000);
    }
    v386 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v387 = (uint32_t)sub_1412879e0(v1, 0x841570e9, &local_38, &local_30);
    if (((v387 == -1) | ((uint32_t)v386 == -1)) == 0) {
        v388 = (struct s_141e9eeb0_96 *)local_30;
        v389 = v387 + (uint32_t)v386;
        v390 = v388->f0x18_32;
        local_38 = 177;
        v391 = sub_14165d4b0(sub_1416b8a10, v388->f0x0_32, &local_38, v390, 2, 1, 20, &g_149fed678, v389);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v389, (uint64_t)(uint32_t)v391 | 0xff00080000);
    }
    v392 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v393 = (uint32_t)sub_1412879e0(v1, 0x7de9f1ff, &local_38, &local_30);
    if (((v393 == -1) | ((uint32_t)v392 == -1)) == 0) {
        v394 = (struct s_141e9eeb0_97 *)local_30;
        v395 = v393 + (uint32_t)v392;
        v396 = v394->f0x18_32;
        local_38 = 177;
        v397 = sub_14165d4b0(sub_1416c25a0, v394->f0x0_32, &local_38, v396, 2, 1, 20, &g_149fed678, v395);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v395, (uint64_t)(uint32_t)v397 | 0xff00080000);
    }
    v398 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v399 = (uint32_t)sub_1412879e0(v1, 0xcf1fc5af, &local_38, &local_30);
    if (((v399 == -1) | ((uint32_t)v398 == -1)) == 0) {
        v400 = (struct s_141e9eeb0_98 *)local_30;
        v401 = v399 + (uint32_t)v398;
        v402 = v400->f0x18_32;
        local_38 = 177;
        v403 = sub_14165d4b0(sub_14495c5e0, v400->f0x0_32, &local_38, v402, 2, 1, 20, &g_149fed678, v401);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v401, (uint64_t)(uint32_t)v403 | 0xff00080000);
    }
    v404 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 688;
    v405 = (uint32_t)sub_1412879e0(v1, 0x3d57a319, &local_38, &local_30);
    if (((v405 == -1) | ((uint32_t)v404 == -1)) == 0) {
        v406 = (struct s_141e9eeb0_99 *)local_30;
        v407 = v405 + (uint32_t)v404;
        v408 = v406->f0x18_32;
        local_38 = 688;
        v409 = sub_14165d4b0(sub_14167dd60, v406->f0x0_32, &local_38, v408, 3, 0, 20, &g_149fed678, v407);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v407, (uint64_t)(uint32_t)v409 | 0xff00080000);
    }
    v410 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v411 = (uint32_t)sub_1412879e0(v1, 0xa6a5cc09, &local_38, &local_30);
    if (((v411 == -1) | ((uint32_t)v410 == -1)) == 0) {
        v412 = (struct s_141e9eeb0_100 *)local_30;
        v413 = v411 + (uint32_t)v410;
        v414 = v412->f0x18_32;
        local_38 = 177;
        v415 = sub_14165d4b0(sub_14495c680, v412->f0x0_32, &local_38, v414, 2, 1, 20, &g_149fed678, v413);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v413, (uint64_t)(uint32_t)v415 | 0xff00080000);
    }
    v416 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 688;
    v417 = (uint32_t)sub_1412879e0(v1, 0x8091931a, &local_38, &local_30);
    if (((v417 == -1) | ((uint32_t)v416 == -1)) == 0) {
        v418 = (struct s_141e9eeb0_101 *)local_30;
        v419 = v417 + (uint32_t)v416;
        v420 = v418->f0x18_32;
        local_38 = 688;
        v421 = sub_14165d4b0(sub_14168bc90, v418->f0x0_32, &local_38, v420, 3, 0, 20, &g_149fed678, v419);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v419, (uint64_t)(uint32_t)v421 | 0xff00080000);
    }
    v422 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v423 = (uint32_t)sub_1412879e0(v1, 0x1fdec8db, &local_38, &local_30);
    if (((v423 == -1) | ((uint32_t)v422 == -1)) == 0) {
        v424 = (struct s_141e9eeb0_102 *)local_30;
        v425 = v423 + (uint32_t)v422;
        v426 = v424->f0x18_32;
        local_38 = 177;
        v427 = sub_14165d4b0(sub_14495c720, v424->f0x0_32, &local_38, v426, 2, 1, 20, &g_149fed678, v425);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v425, (uint64_t)(uint32_t)v427 | 0xff00080000);
    }
    v428 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x5b6dab0;
    v429 = (uint32_t)sub_1412879e0(v1, 0x739acf32, &local_38, &local_30);
    if (((v429 == -1) | ((uint32_t)v428 == -1)) == 0) {
        v430 = (struct s_141e9eeb0_103 *)local_30;
        v431 = v429 + (uint32_t)v428;
        v432 = v430->f0x18_32;
        local_38 = 0x5b6dab0;
        v433 = sub_14165d4b0(sub_1458e1eb0, v430->f0x0_32, &local_38, v432, 8, 0, 20, &g_149fed678, v431);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v431, (uint64_t)(uint32_t)v433 | 0xff00080000);
    }
    v434 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v435 = (uint32_t)sub_1412879e0(v1, 0xda0f88a5, &local_38, &local_30);
    if (((v435 == -1) | ((uint32_t)v434 == -1)) == 0) {
        v436 = (struct s_141e9eeb0_104 *)local_30;
        v437 = v435 + (uint32_t)v434;
        v438 = v436->f0x18_32;
        local_38 = 177;
        v439 = sub_14165d4b0(sub_14495c7c0, v436->f0x0_32, &local_38, v438, 2, 1, 20, &g_149fed678, v437);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v437, (uint64_t)(uint32_t)v439 | 0xff00080000);
    }
    v440 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0xb6d2b0;
    v441 = (uint32_t)sub_1412879e0(v1, 0xe9572769, &local_38, &local_30);
    if (((v441 == -1) | ((uint32_t)v440 == -1)) == 0) {
        v442 = (struct s_141e9eeb0_105 *)local_30;
        v443 = v441 + (uint32_t)v440;
        v444 = v442->f0x18_32;
        local_38 = 0xb6d2b0;
        v445 = sub_14165d4b0(sub_14495c8b0, v442->f0x0_32, &local_38, v444, 7, 0, 20, &g_149fed678, v443);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v443, (uint64_t)(uint32_t)v445 | 0xff00080000);
    }
    v446 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v447 = (uint32_t)sub_1412879e0(v1, 0x8398b07c, &local_38, &local_30);
    if (((v447 == -1) | ((uint32_t)v446 == -1)) == 0) {
        v448 = (struct s_141e9eeb0_106 *)local_30;
        v449 = v447 + (uint32_t)v446;
        v450 = v448->f0x18_32;
        local_38 = 177;
        v451 = sub_14165d4b0(sub_14495c960, v448->f0x0_32, &local_38, v450, 2, 1, 20, &g_149fed678, v449);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v449, (uint64_t)(uint32_t)v451 | 0xff00080000);
    }
    v452 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x5b6d2b0;
    v453 = (uint32_t)sub_1412879e0(v1, 0xba0b9d28, &local_38, &local_30);
    if (((v453 == -1) | ((uint32_t)v452 == -1)) == 0) {
        v454 = (struct s_141e9eeb0_107 *)local_30;
        v455 = v453 + (uint32_t)v452;
        v456 = v454->f0x18_32;
        local_38 = 0x5b6d2b0;
        v457 = sub_14165d4b0(sub_14495ca70, v454->f0x0_32, &local_38, v456, 8, 0, 20, &g_149fed678, v455);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v455, (uint64_t)(uint32_t)v457 | 0xff00080000);
    }
    v458 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v459 = (uint32_t)sub_1412879e0(v1, 0x188e45b5, &local_38, &local_30);
    if (((v459 == -1) | ((uint32_t)v458 == -1)) == 0) {
        v460 = (struct s_141e9eeb0_108 *)local_30;
        v461 = v459 + (uint32_t)v458;
        v462 = v460->f0x18_32;
        local_38 = 177;
        v463 = sub_14165d4b0(sub_14495cb30, v460->f0x0_32, &local_38, v462, 2, 1, 20, &g_149fed678, v461);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v461, (uint64_t)(uint32_t)v463 | 0xff00080000);
    }
    v464 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0xb6d2b0;
    v465 = (uint32_t)sub_1412879e0(v1, 0xd8b5470a, &local_38, &local_30);
    if (((v465 == -1) | ((uint32_t)v464 == -1)) == 0) {
        v466 = (struct s_141e9eeb0_109 *)local_30;
        v467 = v465 + (uint32_t)v464;
        v468 = v466->f0x18_32;
        local_38 = 0xb6d2b0;
        v469 = sub_14165d4b0(sub_14495cc60, v466->f0x0_32, &local_38, v468, 7, 0, 20, &g_149fed678, v467);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v467, (uint64_t)(uint32_t)v469 | 0xff00080000);
    }
    v470 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x5b6dab0;
    v471 = (uint32_t)sub_1412879e0(v1, 0x2e114209, &local_38, &local_30);
    if (((v471 == -1) | ((uint32_t)v470 == -1)) == 0) {
        v472 = (struct s_141e9eeb0_110 *)local_30;
        v473 = v471 + (uint32_t)v470;
        v474 = v472->f0x18_32;
        local_38 = 0x5b6dab0;
        v475 = sub_14165d4b0(sub_141a0d640, v472->f0x0_32, &local_38, v474, 8, 0, 20, &g_149fed678, v473);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v473, (uint64_t)(uint32_t)v475 | 0xff00080000);
    }
    v476 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x697eb0;
    v477 = (uint32_t)sub_1412879e0(v1, 0xf6fa3e22, &local_38, &local_30);
    if (((v477 == -1) | ((uint32_t)v476 == -1)) == 0) {
        v478 = (struct s_141e9eeb0_111 *)local_30;
        v479 = v477 + (uint32_t)v476;
        v480 = v478->f0x18_32;
        local_38 = 0x697eb0;
        v481 = sub_14165d4b0(sub_14495cda0, v478->f0x0_32, &local_38, v480, 9, 0, 20, &g_149fed678, v479);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v479, (uint64_t)(uint32_t)v481 | 0xff00080000);
    }
    v482 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0xb6dab0;
    v483 = (uint32_t)sub_1412879e0(v1, 0x2a15652b, &local_38, &local_30);
    if (((v483 == -1) | ((uint32_t)v482 == -1)) == 0) {
        v484 = (struct s_141e9eeb0_112 *)local_30;
        v485 = v483 + (uint32_t)v482;
        v486 = v484->f0x18_32;
        local_38 = 0xb6dab0;
        v487 = sub_14165d4b0(sub_14495cec0, v484->f0x0_32, &local_38, v486, 7, 0, 20, &g_149fed678, v485);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v485, (uint64_t)(uint32_t)v487 | 0xff00080000);
    }
    v488 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x5b6db6db6dab0;
    v489 = (uint32_t)sub_1412879e0(v1, 0x4e3024d8, &local_38, &local_30);
    if (((v489 == -1) | ((uint32_t)v488 == -1)) == 0) {
        v490 = (struct s_141e9eeb0_113 *)local_30;
        v491 = v489 + (uint32_t)v488;
        v492 = v490->f0x18_32;
        local_38 = 0x5b6db6db6dab0;
        v493 = sub_14165d4b0(sub_141872630, v490->f0x0_32, &local_38, v492, 16, 0, 20, &g_149fed678, v491);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v491, (uint64_t)(uint32_t)v493 | 0xff00080000);
    }
    v494 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v495 = (uint32_t)sub_1412879e0(v1, 0xce434979, &local_38, &local_30);
    if (((v495 == -1) | ((uint32_t)v494 == -1)) == 0) {
        v496 = (struct s_141e9eeb0_114 *)local_30;
        v497 = v495 + (uint32_t)v494;
        v498 = v496->f0x18_32;
        local_38 = 177;
        v499 = sub_14165d4b0(sub_140eccac0, v496->f0x0_32, &local_38, v498, 2, 1, 20, &g_149fed678, v497);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v497, (uint64_t)(uint32_t)v499 | 0xff00080000);
    }
    v500 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 689;
    v501 = (uint32_t)sub_1412879e0(v1, 0x4f0fd272, &local_38, &local_30);
    if (((v501 == -1) | ((uint32_t)v500 == -1)) == 0) {
        v502 = (struct s_141e9eeb0_115 *)local_30;
        v503 = v501 + (uint32_t)v500;
        v504 = v502->f0x18_32;
        local_38 = 689;
        v505 = sub_14165d4b0(sub_14495cf70, v502->f0x0_32, &local_38, v504, 3, 1, 20, &g_149fed678, v503);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v503, (uint64_t)(uint32_t)v505 | 0xff00080000);
    }
    v506 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 689;
    v507 = (uint32_t)sub_1412879e0(v1, 0xeff2c7f, &local_38, &local_30);
    if (((v507 == -1) | ((uint32_t)v506 == -1)) == 0) {
        v508 = (struct s_141e9eeb0_116 *)local_30;
        v509 = v507 + (uint32_t)v506;
        v510 = v508->f0x18_32;
        local_38 = 689;
        v511 = sub_14165d4b0(sub_145872bb0, v508->f0x0_32, &local_38, v510, 3, 1, 20, &g_149fed678, v509);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v509, (uint64_t)(uint32_t)v511 | 0xff00080000);
    }
    v512 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x2db6db6db6dab0;
    v513 = (uint32_t)sub_1412879e0(v1, 0x863b2e79, &local_38, &local_30);
    if (((v513 == -1) | ((uint32_t)v512 == -1)) == 0) {
        v514 = (struct s_141e9eeb0_117 *)local_30;
        v515 = v513 + (uint32_t)v512;
        v516 = v514->f0x18_32;
        local_38 = 0x2db6db6db6dab0;
        v517 = sub_14165d4b0(sub_1411983d0, v514->f0x0_32, &local_38, v516, 17, 0, 20, &g_149fed678, v515);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v515, (uint64_t)(uint32_t)v517 | 0xff00080000);
    }
    v518 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x5b6dab0;
    v519 = (uint32_t)sub_1412879e0(v1, 0xaa69e2c, &local_38, &local_30);
    if (((v519 == -1) | ((uint32_t)v518 == -1)) == 0) {
        v520 = (struct s_141e9eeb0_118 *)local_30;
        v521 = v519 + (uint32_t)v518;
        v522 = v520->f0x18_32;
        local_38 = 0x5b6dab0;
        v523 = sub_14165d4b0(sub_14495d090, v520->f0x0_32, &local_38, v522, 8, 0, 20, &g_149fed678, v521);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v521, (uint64_t)(uint32_t)v523 | 0xff00080000);
    }
    v524 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v525 = (uint32_t)sub_1412879e0(v1, 0xecba9f8, &local_38, &local_30);
    if (((v525 == -1) | ((uint32_t)v524 == -1)) == 0) {
        v526 = (struct s_141e9eeb0_119 *)local_30;
        v527 = v525 + (uint32_t)v524;
        v528 = v526->f0x18_32;
        local_38 = 177;
        v529 = sub_14165d4b0(sub_14495d150, v526->f0x0_32, &local_38, v528, 2, 1, 20, &g_149fed678, v527);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v527, (uint64_t)(uint32_t)v529 | 0xff00080000);
    }
    v530 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x2db6d2b0;
    v531 = (uint32_t)sub_1412879e0(v1, 0x38e832a8, &local_38, &local_30);
    if (((v531 == -1) | ((uint32_t)v530 == -1)) == 0) {
        v532 = (struct s_141e9eeb0_120 *)local_30;
        v533 = v531 + (uint32_t)v530;
        v534 = v532->f0x18_32;
        local_38 = 0x2db6d2b0;
        v535 = sub_14165d4b0(sub_14495d250, v532->f0x0_32, &local_38, v534, 9, 0, 20, &g_149fed678, v533);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v533, (uint64_t)(uint32_t)v535 | 0xff00080000);
    }
    v536 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x16d2b0;
    v537 = (uint32_t)sub_1412879e0(v1, 0x4bb8ef5, &local_38, &local_30);
    if (((v537 == -1) | ((uint32_t)v536 == -1)) == 0) {
        v538 = (struct s_141e9eeb0_121 *)local_30;
        v539 = v537 + (uint32_t)v536;
        v540 = v538->f0x18_32;
        local_38 = 0x16d2b0;
        v541 = sub_14165d4b0(sub_14495d340, v538->f0x0_32, &local_38, v540, 6, 0, 20, &g_149fed678, v539);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v539, (uint64_t)(uint32_t)v541 | 0xff00080000);
    }
    v542 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v543 = (uint32_t)sub_1412879e0(v1, 0xc2b6e2a7, &local_38, &local_30);
    if (((v543 == -1) | ((uint32_t)v542 == -1)) == 0) {
        v544 = (struct s_141e9eeb0_122 *)local_30;
        v545 = v543 + (uint32_t)v542;
        v546 = v544->f0x18_32;
        local_38 = 179;
        v547 = sub_14165d4b0(sub_14495d3f0, v544->f0x0_32, &local_38, v546, 2, 1, 20, &g_149fed678, v545);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v545, (uint64_t)(uint32_t)v547 | 0xff00080000);
    }
    v548 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x32b0;
    v549 = (uint32_t)sub_1412879e0(v1, 0x7c6b48d9, &local_38, &local_30);
    if (((v549 == -1) | ((uint32_t)v548 == -1)) == 0) {
        v550 = (struct s_141e9eeb0_123 *)local_30;
        v551 = v549 + (uint32_t)v548;
        v552 = v550->f0x18_32;
        local_38 = 0x32b0;
        v553 = sub_14165d4b0(sub_141228240, v550->f0x0_32, &local_38, v552, 4, 0, 20, &g_149fed678, v551);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v551, (uint64_t)(uint32_t)v553 | 0xff00080000);
    }
    v554 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v555 = (uint32_t)sub_1412879e0(v1, 0x4dfb5e04, &local_38, &local_30);
    if (((v555 == -1) | ((uint32_t)v554 == -1)) == 0) {
        v556 = (struct s_141e9eeb0_124 *)local_30;
        v557 = v555 + (uint32_t)v554;
        v558 = v556->f0x18_32;
        local_38 = 177;
        v559 = sub_14165d4b0(sub_141345690, v556->f0x0_32, &local_38, v558, 2, 1, 20, &g_149fed678, v557);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v557, (uint64_t)(uint32_t)v559 | 0xff00080000);
    }
    v560 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v561 = (uint32_t)sub_1412879e0(v1, 0x144b4aca, &local_38, &local_30);
    if (((v561 == -1) | ((uint32_t)v560 == -1)) == 0) {
        v562 = (struct s_141e9eeb0_125 *)local_30;
        v563 = v561 + (uint32_t)v560;
        v564 = v562->f0x18_32;
        local_38 = 177;
        v565 = sub_14165d4b0(sub_14495d4c0, v562->f0x0_32, &local_38, v564, 2, 1, 20, &g_149fed678, v563);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v563, (uint64_t)(uint32_t)v565 | 0xff00080000);
    }
    v566 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 177;
    v567 = (uint32_t)sub_1412879e0(v1, 0x62200fcc, &local_38, &local_30);
    if (((v567 == -1) | ((uint32_t)v566 == -1)) == 0) {
        v568 = (struct s_141e9eeb0_126 *)local_30;
        v569 = v567 + (uint32_t)v566;
        v570 = v568->f0x18_32;
        local_38 = 177;
        v571 = sub_14165d4b0(sub_14495d570, v568->f0x0_32, &local_38, v570, 2, 1, 20, &g_149fed678, v569);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v569, (uint64_t)(uint32_t)v571 | 0xff00080000);
    }
    v572 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 689;
    v573 = (uint32_t)sub_1412879e0(v1, 0xfbf47052, &local_38, &local_30);
    if (((v573 == -1) | ((uint32_t)v572 == -1)) == 0) {
        v574 = (struct s_141e9eeb0_127 *)local_30;
        v575 = v573 + (uint32_t)v572;
        v576 = v574->f0x18_32;
        local_38 = 689;
        v577 = sub_14165d4b0(sub_14495d610, v574->f0x0_32, &local_38, v576, 3, 1, 20, &g_149fed678, v575);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v575, (uint64_t)(uint32_t)v577 | 0xff00080000);
    }
    v578 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 689;
    v579 = (uint32_t)sub_1412879e0(v1, 0xdd390421, &local_38, &local_30);
    if (((v579 == -1) | ((uint32_t)v578 == -1)) == 0) {
        v580 = (struct s_141e9eeb0_128 *)local_30;
        v581 = v579 + (uint32_t)v578;
        v582 = v580->f0x18_32;
        local_38 = 689;
        v583 = sub_14165d4b0(sub_14495d690, v580->f0x0_32, &local_38, v582, 3, 1, 20, &g_149fed678, v581);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v581, (uint64_t)(uint32_t)v583 | 0xff00080000);
    }
    v584 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 695;
    v585 = (uint32_t)sub_1412879e0(v1, 0x69b4c779, &local_38, &local_30);
    if (((v585 == -1) | ((uint32_t)v584 == -1)) == 0) {
        v586 = (struct s_141e9eeb0_129 *)local_30;
        v587 = v585 + (uint32_t)v584;
        v588 = v586->f0x18_32;
        local_38 = 695;
        v589 = sub_14165d4b0(sub_14495d720, v586->f0x0_32, &local_38, v588, 3, 2, 20, &g_149fed678, v587);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v587, (uint64_t)(uint32_t)v589 | 0xff00080000);
    }
    v590 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 695;
    v591 = (uint32_t)sub_1412879e0(v1, 0xdddadfba, &local_38, &local_30);
    if (((v591 == -1) | ((uint32_t)v590 == -1)) == 0) {
        v592 = (struct s_141e9eeb0_130 *)local_30;
        v593 = v591 + (uint32_t)v590;
        v594 = v592->f0x18_32;
        local_38 = 695;
        v595 = sub_14165d4b0(sub_14495d7e0, v592->f0x0_32, &local_38, v594, 3, 2, 20, &g_149fed678, v593);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v593, (uint64_t)(uint32_t)v595 | 0xff00080000);
    }
    v596 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 695;
    v597 = (uint32_t)sub_1412879e0(v1, 0xa0f3f04e, &local_38, &local_30);
    if (((v597 == -1) | ((uint32_t)v596 == -1)) == 0) {
        v598 = (struct s_141e9eeb0_131 *)local_30;
        v599 = v597 + (uint32_t)v596;
        v600 = v598->f0x18_32;
        local_38 = 695;
        v601 = sub_14165d4b0(sub_14495d8a0, v598->f0x0_32, &local_38, v600, 3, 2, 20, &g_149fed678, v599);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v599, (uint64_t)(uint32_t)v601 | 0xff00080000);
    }
    v602 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 695;
    v603 = (uint32_t)sub_1412879e0(v1, 0x34a4d5af, &local_38, &local_30);
    if (((v603 == -1) | ((uint32_t)v602 == -1)) == 0) {
        v604 = (struct s_141e9eeb0_132 *)local_30;
        v605 = v603 + (uint32_t)v602;
        v606 = v604->f0x18_32;
        local_38 = 695;
        v607 = sub_14165d4b0(sub_14495d960, v604->f0x0_32, &local_38, v606, 3, 2, 20, &g_149fed678, v605);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v605, (uint64_t)(uint32_t)v607 | 0xff00080000);
    }
    v608 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v609 = (uint32_t)sub_1412879e0(v1, 0x886793ed, &local_38, &local_30);
    if (((v609 == -1) | ((uint32_t)v608 == -1)) == 0) {
        v610 = (struct s_141e9eeb0_133 *)local_30;
        v611 = v609 + (uint32_t)v608;
        v612 = v610->f0x18_32;
        local_38 = 179;
        v613 = sub_14165d4b0(sub_14495da10, v610->f0x0_32, &local_38, v612, 2, 1, 20, &g_149fed678, v611);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v611, (uint64_t)(uint32_t)v613 | 0xff00080000);
    }
    v614 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 179;
    v615 = (uint32_t)sub_1412879e0(v1, 0xf4bcfd6, &local_38, &local_30);
    if (((v615 == -1) | ((uint32_t)v614 == -1)) == 0) {
        v616 = (struct s_141e9eeb0_134 *)local_30;
        v617 = v615 + (uint32_t)v614;
        v618 = v616->f0x18_32;
        local_38 = 179;
        v619 = sub_14165d4b0(sub_14495dac0, v616->f0x0_32, &local_38, v618, 2, 1, 20, &g_149fed678, v617);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v617, (uint64_t)(uint32_t)v619 | 0xff00080000);
    }
    v620 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 183;
    v621 = (uint32_t)sub_1412879e0(v1, 0x5e2d5eb9, &local_38, &local_30);
    if (((v621 == -1) | ((uint32_t)v620 == -1)) == 0) {
        v622 = (struct s_141e9eeb0_135 *)local_30;
        v623 = v621 + (uint32_t)v620;
        v624 = v622->f0x18_32;
        local_38 = 183;
        v625 = sub_14165d4b0(sub_14495dce0, v622->f0x0_32, &local_38, v624, 2, 4, 20, &g_149fed678, v623);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v623, (uint64_t)(uint32_t)v625 | 0xff00080000);
    }
    v626 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 691;
    v627 = (uint32_t)sub_1412879e0(v1, 0xf6e96f0b, &local_38, &local_30);
    if (((v627 == -1) | ((uint32_t)v626 == -1)) == 0) {
        v628 = (struct s_141e9eeb0_136 *)local_30;
        v629 = v627 + (uint32_t)v626;
        v630 = v628->f0x18_32;
        local_38 = 691;
        v631 = sub_14165d4b0(sub_14495dda0, v628->f0x0_32, &local_38, v630, 3, 1, 20, &g_149fed678, v629);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v629, (uint64_t)(uint32_t)v631 | 0xff00080000);
    }
    v632 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 691;
    v633 = (uint32_t)sub_1412879e0(v1, 0x312d0c62, &local_38, &local_30);
    if (((v633 == -1) | ((uint32_t)v632 == -1)) == 0) {
        v634 = (struct s_141e9eeb0_137 *)local_30;
        v635 = v633 + (uint32_t)v632;
        v636 = v634->f0x18_32;
        local_38 = 691;
        v637 = sub_14165d4b0(sub_141a21970, v634->f0x0_32, &local_38, v636, 3, 1, 20, &g_149fed678, v635);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v635, (uint64_t)(uint32_t)v637 | 0xff00080000);
    }
    v638 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 0x16d2b0;
    v639 = (uint32_t)sub_1412879e0(v1, 0x57fd66b3, &local_38, &local_30);
    if (((v639 == -1) | ((uint32_t)v638 == -1)) == 0) {
        v640 = (struct s_141e9eeb0_138 *)local_30;
        v641 = v639 + (uint32_t)v638;
        v642 = v640->f0x18_32;
        local_38 = 0x16d2b0;
        v643 = sub_14165d4b0(sub_14495de90, v640->f0x0_32, &local_38, v642, 6, 0, 20, &g_149fed678, v641);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v641, (uint64_t)(uint32_t)v643 | 0xff00080000);
    }
    v644 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v645 = (uint32_t)sub_1412879e0(v1, 0x8ac27156, &local_38, &local_30);
    if (((v645 == -1) | ((uint32_t)v644 == -1)) == 0) {
        v646 = (struct s_141e9eeb0_139 *)local_30;
        v647 = v645 + (uint32_t)v644;
        v648 = v646->f0x18_32;
        local_38 = 54;
        v649 = sub_14165d4b0(sub_142bbcfe0, v646->f0x0_32, &local_38, v648, 1, 1, 20, &g_149fed678, v647);
        sub_140a10490(*(uint64_u *)&g_149fed6d0, v647, (uint64_t)(uint32_t)v649 | 0xff00080000);
    }
    v650 = sub_1453d3ce0(&g_149fed678, v1, 0);
    local_30 = 0;
    local_38 = 54;
    v651 = sub_1412879e0(v1, 0xe6bebf8c, &local_38, &local_30);
    if ((((uint32_t)v651 == -1) | ((uint32_t)v650 == -1)) == 0) {
        v652 = (struct s_141e9eeb0_140 *)local_30;
        v653 = (uint32_t)v651 + (uint32_t)v650;
        v654 = v652->f0x18_32;
        local_38 = 54;
        v655 = sub_14165d4b0(sub_142bbcfe0, v652->f0x0_32, &local_38, v654, 1, 1, 20, &g_149fed678, v653);
        v651 = sub_140a10490(*(uint64_u *)&g_149fed6d0, v653, (uint64_t)(uint32_t)v655 | 0xff00080000);
    }
    return v651;
}
