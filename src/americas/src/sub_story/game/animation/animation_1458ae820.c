#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458ae820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/camera/camera_141b727f0.h"
#include "americas/src/sub_story/game/animation/animation_141bc99e0.h"
#include "americas/src/sub_story/game/animation/animation_141bc9ed0.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb30.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/audio_144284230.h"
#include "americas/src/sub_story/game/audio/audio_144284270.h"
#include "americas/src/sub_story/game/audio/audio_1442843d0.h"
#include "americas/src/sub_story/game/audio/audio_144284410.h"
#include "americas/src/sub_story/game/animation/animation_144284440.h"
#include "americas/src/sub_story/game/animation/animation_144284480.h"
#include "americas/src/sub_story/game/animation/animation_1442844c0.h"
#include "americas/src/sub_story/game/animation/animation_1442844f0.h"
#include "americas/src/sub_story/game/animation/animation_144284530.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145872680.h"
#include "americas/src/sub_story/game/camera/camera_145885dc0.h"
#include "americas/src/sub_story/game/camera/camera_145885e20.h"
#include "americas/src/sub_story/game/scene/scene_145885ea0.h"
#include "americas/src/sub_story/game/text/text_1458b2200.h"
#include "americas/src/sub_story/game/scene/scene_14591d3d0.h"
#include "americas/src/sub_story/game/scene/scene_14591d430.h"
#include "americas/src/sub_story/game/audio/audio_145943c80.h"
#include "americas/src/sub_story/game/audio/audio_145943ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce580.h"
#include "americas/src/sub_story/game/peds/peds_1459e3b20.h"
#include "americas/src/sub_story/game/network/network_145a57c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9a9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9ad00.h"
#include "americas/src/sub_story/game/stats/stats_145aa93d0.h"
#include "americas/src/sub_story/game/stats/stats_145aa9490.h"
#include "americas/src/sub_story/game/stats/stats_145aa9550.h"
#include "americas/src/sub_story/game/stats/stats_145aa9610.h"
#include "americas/src/sub_story/game/stats/stats_145aa96d0.h"
#include "americas/src/sub_story/game/stats/stats_145aa9790.h"
#include "americas/src/sub_story/game/stats/stats_145aa9850.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63bb0.h"
#include "americas/src/sub_story/game/network/network_145df47a0.h"
#include "americas/src/sub_story/game/network/network_145df47c0.h"
#include "americas/src/sub_story/game/network/network_145df4810.h"
#include "americas/src/sub_story/game/network/network_145df4870.h"
#include "americas/src/sub_story/game/peds/peds_145df48d0.h"
#include "americas/src/sub_story/game/network/network_145df4930.h"
#include "americas/src/sub_story/game/network/network_145df4980.h"
#include "americas/src/sub_story/game/network/network_145df49d0.h"
#include "americas/src/sub_story/game/network/network_145df4a20.h"
#include "americas/src/sub_story/game/network/network_145df4a70.h"
#include "americas/src/sub_story/game/network/network_145df4ad0.h"
#include "americas/src/sub_story/game/network/network_145df4b30.h"
#include "americas/src/sub_story/game/network/network_145df4b90.h"
#include "americas/src/sub_story/game/network/network_145df4bf0.h"
#include "americas/src/sub_story/game/network/network_145df4c50.h"
#include "americas/src/sub_story/game/network/network_145df4cb0.h"
#include "americas/src/sub_story/game/network/network_145df4d10.h"
#include "americas/src/sub_story/game/network/network_145df4d70.h"
#include "americas/src/sub_story/game/network/network_145df4dd0.h"
#include "americas/src/sub_story/game/network/network_145df4e30.h"
#include "americas/src/sub_story/game/network/network_145df4e90.h"
#include "americas/src/sub_story/game/network/network_145df4ef0.h"
#include "americas/src/sub_story/game/network/network_145df4f50.h"
#include "americas/src/sub_story/game/network/network_145df4fb0.h"
#include "americas/src/sub_story/game/network/network_145df5010.h"
#include "americas/src/sub_story/game/network/network_145df5070.h"
#include "americas/src/sub_story/game/network/network_145df50d0.h"
#include "americas/src/sub_story/game/network/network_145df5130.h"
#include "americas/src/sub_story/game/network/network_145df5190.h"
#include "americas/src/sub_story/game/network/network_145df51f0.h"
#include "americas/src/sub_story/game/network/network_145df5250.h"
#include "americas/src/sub_story/game/network/network_145df5260.h"
#include "americas/src/sub_story/game/network/network_145df52c0.h"
#include "americas/src/sub_story/game/network/network_145df5320.h"
#include "americas/src/sub_story/game/network/network_145df5380.h"
#include "americas/src/sub_story/game/scene/scene_145df5390.h"
#include "americas/src/sub_story/game/scene/scene_145df53f0.h"
#include "americas/src/sub_story/game/network/network_145df5450.h"
#include "americas/src/sub_story/game/network/network_145df54b0.h"
#include "americas/src/sub_story/game/network/network_145df5510.h"
#include "americas/src/sub_story/game/network/network_145df5520.h"

int32_t sub_1458ae820(void)
{
    uint64_t rbx;
    struct s_1458ae820_32 *v1;
    uint64_t v2, v4, v6, v8, v11, v12, v15, v18, v23, v24, v27, v29, v31, v34, v35, v38, v41, v46, v47,
        v50, v52, v54, v56, v57, v60, v62, v65, v68, v69, v72, v74, v76, v79, v80, v83, v86, v87, v90,
        v93, v94, v97, v100, v105, v106, v109, v111, v113, v116, v117, v120, v121, v124, v125, v128, v131,
        v132, v135, v138, v143, v144, v147, v149, v151, v153, v154, v157, v158, v160, v161, v164, v166,
        v167, v170, v172, v175, v178, v179, v182, v184, v186, v189, v190, v193, v196, v197, v200, v201,
        v204, v206, v209, v210, v213, v214, v217, v222, v223, v226, v228, v230, v233, v234, v237, v238,
        v241, v242, v245, v246, v249, v251, v254, v255, v258, v259, v262, v267, v268, v271, v273, v275,
        v277, v278, v281, v282, v284, v285, v288, v289, v291, v292, v295, v297, v298, v301, v302, v304,
        v307, v310, v311, v314, v316, v318, v321, v322, v325, v326, v329, v330, v333, v334, v337, v338,
        v341, v344, v345, v348, v349, v352, v353, v356, v359, v364, v365, v368, v370, v372, v375, v376,
        v379, v380, v383, v384, v387, v388, v391, v392, v395, v398, v399, v402, v403, v406, v407, v410,
        v413, v418, v419, v422, v424, v426, v428, v429, v432, v433, v435, v436, v439, v440, v442, v443,
        v446, v447, v449, v450, v453, v454, v456, v457, v460, v462, v465, v468, v469, v472, v474, v476,
        v479, v484, v485, v488, v490, v492, v495, v500, v501, v504, v506, v507, v509, v512, v515, v516,
        v519, v521, v525, v528, v530, v532, v535, v537, v539, v540, v541, v545, v547, v553, v554;
    v256_t v3;
    uint32_t v5, v10, v14, v17, v20, v22, v26, v28, v33, v37, v40, v43, v45, v49, v51, v55, v59, v61,
        v64, v67, v71, v73, v78, v82, v85, v89, v92, v96, v99, v102, v104, v108, v110, v115, v119, v123,
        v127, v130, v134, v137, v140, v142, v146, v148, v152, v156, v159, v163, v165, v169, v171, v174,
        v177, v181, v183, v188, v192, v195, v199, v203, v205, v208, v212, v216, v219, v221, v225, v227,
        v232, v236, v240, v244, v248, v250, v253, v257, v261, v264, v266, v270, v272, v276, v280, v283,
        v287, v290, v294, v296, v300, v303, v306, v309, v313, v315, v320, v324, v328, v332, v336, v340,
        v343, v347, v351, v355, v358, v361, v363, v367, v369, v374, v378, v382, v386, v390, v394, v397,
        v401, v405, v409, v412, v415, v417, v421, v423, v427, v431, v434, v438, v441, v445, v448, v452,
        v455, v459, v461, v464, v467, v471, v473, v478, v481, v483, v487, v489, v494, v497, v499, v503,
        v505, v508, v511, v514, v518, v520, v533, v534, v542, v543, v544, v549, v550, v551, v552;
    void *v7, *v9, *v13, *v16, *v19, *v21, *v25, *v30, *v32, *v36, *v39, *v42, *v44, *v48, *v53, *v58,
        *v63, *v66, *v70, *v75, *v77, *v81, *v84, *v88, *v91, *v95, *v98, *v101, *v103, *v107, *v112,
        *v114, *v118, *v122, *v126, *v129, *v133, *v136, *v139, *v141, *v145, *v150, *v155, *v162, *v168,
        *v173, *v176, *v180, *v185, *v187, *v191, *v194, *v198, *v202, *v207, *v211, *v215, *v218, *v220,
        *v224, *v229, *v231, *v235, *v239, *v243, *v247, *v252, *v256, *v260, *v263, *v265, *v269, *v274,
        *v279, *v286, *v293, *v299, *v305, *v308, *v312, *v317, *v319, *v323, *v327, *v331, *v335, *v339,
        *v342, *v346, *v350, *v354, *v357, *v360, *v362, *v366, *v371, *v373, *v377, *v381, *v385, *v389,
        *v393, *v396, *v400, *v404, *v408, *v411, *v414, *v416, *v420, *v425, *v430, *v437, *v444, *v451,
        *v458, *v463, *v466, *v470, *v475, *v477, *v480, *v482, *v486, *v491, *v493, *v496, *v498, *v502,
        *v510, *v513, *v517, *v522, *v524, *v526, *v555;
    bool v523, v531, v536, v546;
    uint8_t v527, v529, v538, v548, v556;
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[136];
    uint8_t local_a8[104];
    uint64_t local_40;

    local_40 = rbx;
    *(uint128_u *)&g_149a631f8 = 0;
    sub_141bc99e0(&g_149a631f8, 7);
    v1 = *(ptr_u *)&g_149a63200;
    v1->f0x0_64 = 0x204020301040103;
    v1->f0x8_32 = 0x3040303;
    v1->f0xc_16 = 1285;
    *(uint32_u *)&g_149a631fc = 7;
    atexit(sub_144284230);
    *(uint32_u *)&g_149a63208 = 0xbf5db3d7;
    *(uint32_u *)&g_149a6320c = 0xb33bbd2e;
    *(uint32_u *)&g_149a63210 = 0x3f93cd3b;
    *(uint32_u *)&g_149a63214 = 0xbf3504f3;
    *(uint32_u *)&g_149a63218 = 0x3effffff;
    *(uint32_u *)&g_149a6321c = 0x3f5413ce;
    sub_1458b2200();
    atexit(sub_144284270);
    memcpy(local_130, &g_1465c2de0, 240);
    *(ptr_u *)local_140 = local_130;
    *(ptr_u *)&local_140[8] = &local_40;
    sub_1458b22f0(local_140);
    atexit(sub_1442843d0);
    v2 = *(uint64_u *)&g_14abce390;
    v3 = *(v256_u *)&g_1465c3430;
    *(uint64_u *)&g_149a9c088 = 0;
    *(uint64_u *)&g_149a9c0b8 = 0;
    *(ptr_u *)&g_149a9c090 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c0c0 = (void *)sub_140004380;
    *(uint64_u *)&g_149a9c0e0 = 0;
    *(uint64_u *)&g_149a9c100 = 0;
    *(uint64_u *)&g_149a9c110 = 0;
    *(uint64_u *)&g_149a9c130 = 0;
    *(uint64_u *)&g_149a9c120 = 0;
    *(uint64_u *)&g_149a9c140 = 0;
    *(ptr_u *)&g_149a9c160 = (void *)sub_145df47b0;
    *(ptr_u *)&g_149a9c128 = (void *)sub_144084030;
    *(ptr_u *)&g_149a9c148 = (void *)sub_144084030;
    *(uint64_u *)&g_149a9c540 = 0;
    *(uint64_u *)&g_149a9c550 = 0;
    *(uint64_u *)&g_149a9c5e0 = 0;
    *(uint64_u *)&g_149a9c5f0 = 0;
    *(uint64_u *)&g_149a9c600 = 0;
    *(uint64_u *)&g_149a9c610 = 0;
    *(uint64_u *)&g_149a9c620 = 0;
    *(uint64_u *)&g_149a9c630 = 0;
    *(uint64_u *)&g_149a9c640 = 0;
    *(uint64_u *)&g_149a9c650 = 0;
    *(uint64_u *)&g_149a9c660 = 0;
    *(uint64_u *)&g_149a9c670 = 0;
    *(uint64_u *)&g_149a9c078 = 0;
    *(uint64_u *)&g_149a9c098 = 0;
    *(uint64_u *)&g_149a9c0a8 = 0;
    *(ptr_u *)&g_149a9c080 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c0a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c0b0 = (void *)sub_140004380;
    *(uint64_u *)&g_149a9c680 = 0;
    *(uint64_u *)&g_149a9c0c8 = 0;
    *(uint64_u *)&g_149a9c560 = 0;
    *(uint64_u *)&g_149a9c690 = 0;
    *(uint64_u *)&g_149a9c570 = 0;
    *(uint64_u *)&g_149a9c6a0 = 0;
    *(uint64_u *)&g_149a9c580 = 0;
    *(uint64_u *)&g_149a9c6b0 = 0;
    *(uint64_u *)&g_149a9c6c0 = 0;
    *(uint64_u *)&g_149a9c6d0 = 0;
    *(uint64_u *)&g_149a9c6e0 = 0;
    *(uint64_u *)&g_149a9c6f0 = 0;
    *(ptr_u *)&g_149a9c0e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c170 = (void *)sub_145df47c0;
    *(ptr_u *)&g_149a9c178 = (void *)&g_149a9c160;
    *(ptr_u *)&g_149a9c0d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c568 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c6f8 = (void *)sub_144284770;
    *(ptr_u *)&g_149a9c108 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9c1a0 = (void *)sub_145b63bb0;
    *(ptr_u *)&g_149a9c578 = (void *)sub_14249eb30;
    *(ptr_u *)&g_149a9c700 = (void *)sub_145a9aa40;
    *(ptr_u *)&g_149a9c118 = (void *)sub_144084070;
    *(ptr_u *)&g_149a9c138 = (void *)sub_144084070;
    *(ptr_u *)&g_149a9c1b0 = (void *)sub_145943c80;
    *(ptr_u *)&g_149a9c588 = (void *)sub_144284480;
    *(ptr_u *)&g_149a9c150 = (void *)sub_145df47a0;
    *(uint64_u *)&g_149a9c158 = v2;
    *(ptr_u *)&g_149a9c1e0 = (void *)sub_145df4870;
    *(ptr_u *)&g_149a9c590 = (void *)sub_145df5520;
    *(ptr_u *)&g_149a9c180 = (void *)sub_145943cf0;
    *(ptr_u *)&g_149a9c168 = (void *)&g_149a9c150;
    *(ptr_u *)&g_149a9c1f0 = (void *)sub_145df48d0;
    *(ptr_u *)&g_149a9c190 = (void *)sub_1459e3b90;
    *(ptr_u *)&g_149a9c198 = (void *)&g_149a9c180;
    *(ptr_u *)&g_149a9c188 = (void *)&g_149a9c170;
    *(ptr_u *)&g_149a9c220 = (void *)sub_145df4990;
    *(ptr_u *)&g_149a9c1b8 = (void *)&g_149a9c1a0;
    *(ptr_u *)&g_149a9c1c0 = (void *)sub_1459e3b20;
    *(ptr_u *)&g_149a9c1a8 = (void *)&g_149a9c190;
    *(ptr_u *)&g_149a9c230 = (void *)sub_145df49a0;
    *(ptr_u *)&g_149a9c1d0 = (void *)sub_145df4810;
    *(ptr_u *)&g_149a9c1d8 = (void *)&g_149a9c1c0;
    *(ptr_u *)&g_149a9c1c8 = (void *)&g_149a9c1b0;
    *(ptr_u *)&g_149a9c260 = (void *)sub_145df49d0;
    *(ptr_u *)&g_149a9c1f8 = (void *)&g_149a9c1e0;
    *(ptr_u *)&g_149a9c200 = (void *)sub_145df4930;
    *(ptr_u *)&g_149a9c1e8 = (void *)&g_149a9c1d0;
    *(ptr_u *)&g_149a9c270 = (void *)sub_145df4a20;
    *(ptr_u *)&g_149a9c210 = (void *)sub_145df4980;
    *(ptr_u *)&g_149a9c218 = (void *)&g_149a9c200;
    *(ptr_u *)&g_149a9c208 = (void *)&g_149a9c1f0;
    *(ptr_u *)&g_149a9c2a0 = (void *)sub_141b727f0;
    *(ptr_u *)&g_149a9c238 = (void *)&g_149a9c220;
    *(ptr_u *)&g_149a9c240 = (void *)sub_145df49b0;
    *(ptr_u *)&g_149a9c228 = (void *)&g_149a9c210;
    *(ptr_u *)&g_149a9c2b0 = (void *)sub_145df4a70;
    *(ptr_u *)&g_149a9c250 = (void *)sub_145df49c0;
    *(ptr_u *)&g_149a9c258 = (void *)&g_149a9c240;
    *(ptr_u *)&g_149a9c248 = (void *)&g_149a9c230;
    *(ptr_u *)&g_149a9c2e0 = (void *)sub_145df4b90;
    *(ptr_u *)&g_149a9c278 = (void *)&g_149a9c260;
    *(ptr_u *)&g_149a9c280 = (void *)sub_145872750;
    *(ptr_u *)&g_149a9c268 = (void *)&g_149a9c250;
    *(ptr_u *)&g_149a9c2f0 = (void *)sub_145df4bf0;
    *(ptr_u *)&g_149a9c290 = (void *)sub_145872690;
    *(ptr_u *)&g_149a9c298 = (void *)&g_149a9c280;
    *(ptr_u *)&g_149a9c288 = (void *)&g_149a9c270;
    *(ptr_u *)&g_149a9c320 = (void *)sub_145df4d10;
    *(ptr_u *)&g_149a9c2b8 = (void *)&g_149a9c2a0;
    *(ptr_u *)&g_149a9c2c0 = (void *)sub_145df4ad0;
    *(ptr_u *)&g_149a9c2a8 = (void *)&g_149a9c290;
    *(ptr_u *)&g_149a9c330 = (void *)sub_145df4d70;
    *(ptr_u *)&g_149a9c2d0 = (void *)sub_145df4b30;
    *(ptr_u *)&g_149a9c2d8 = (void *)&g_149a9c2c0;
    *(ptr_u *)&g_149a9c2c8 = (void *)&g_149a9c2b0;
    *(ptr_u *)&g_149a9c360 = (void *)sub_145df4e90;
    *(ptr_u *)&g_149a9c2f8 = (void *)&g_149a9c2e0;
    *(ptr_u *)&g_149a9c300 = (void *)sub_145df4c50;
    *(ptr_u *)&g_149a9c2e8 = (void *)&g_149a9c2d0;
    *(ptr_u *)&g_149a9c370 = (void *)sub_145df4ef0;
    *(ptr_u *)&g_149a9c310 = (void *)sub_145df4cb0;
    *(ptr_u *)&g_149a9c318 = (void *)&g_149a9c300;
    *(ptr_u *)&g_149a9c308 = (void *)&g_149a9c2f0;
    *(ptr_u *)&g_149a9c3a0 = (void *)sub_145df5010;
    *(ptr_u *)&g_149a9c338 = (void *)&g_149a9c320;
    *(ptr_u *)&g_149a9c340 = (void *)sub_145df4dd0;
    *(ptr_u *)&g_149a9c328 = (void *)&g_149a9c310;
    *(ptr_u *)&g_149a9c3b0 = (void *)sub_145df5070;
    *(ptr_u *)&g_149a9c350 = (void *)sub_145df4e30;
    *(ptr_u *)&g_149a9c358 = (void *)&g_149a9c340;
    *(ptr_u *)&g_149a9c348 = (void *)&g_149a9c330;
    *(ptr_u *)&g_149a9c3e0 = (void *)sub_145df5190;
    *(ptr_u *)&g_149a9c378 = (void *)&g_149a9c360;
    *(ptr_u *)&g_149a9c380 = (void *)sub_145df4f50;
    *(ptr_u *)&g_149a9c368 = (void *)&g_149a9c350;
    *(ptr_u *)&g_149a9c3f0 = (void *)sub_145df51f0;
    *(ptr_u *)&g_149a9c390 = (void *)sub_145df4fb0;
    *(ptr_u *)&g_149a9c398 = (void *)&g_149a9c380;
    *(ptr_u *)&g_149a9c388 = (void *)&g_149a9c370;
    *(ptr_u *)&g_149a9c420 = (void *)sub_145885e30;
    *(ptr_u *)&g_149a9c3b8 = (void *)&g_149a9c3a0;
    *(ptr_u *)&g_149a9c3c0 = (void *)sub_145df50d0;
    *(ptr_u *)&g_149a9c3a8 = (void *)&g_149a9c390;
    *(ptr_u *)&g_149a9c430 = (void *)sub_145885dc0;
    *(ptr_u *)&g_149a9c3d0 = (void *)sub_145df5130;
    *(ptr_u *)&g_149a9c3d8 = (void *)&g_149a9c3c0;
    *(ptr_u *)&g_149a9c3c8 = (void *)&g_149a9c3b0;
    *(ptr_u *)&g_149a9c460 = (void *)sub_145df5320;
    *(ptr_u *)&g_149a9c3f8 = (void *)&g_149a9c3e0;
    *(ptr_u *)&g_149a9c400 = (void *)sub_145df5250;
    *(ptr_u *)&g_149a9c3e8 = (void *)&g_149a9c3d0;
    *(ptr_u *)&g_149a9c470 = (void *)sub_145df5380;
    *(ptr_u *)&g_149a9c410 = (void *)sub_145885eb0;
    *(ptr_u *)&g_149a9c418 = (void *)&g_149a9c400;
    *(ptr_u *)&g_149a9c408 = (void *)&g_149a9c3f0;
    *(ptr_u *)&g_149a9c4a0 = (void *)sub_14591d3d0;
    *(ptr_u *)&g_149a9c438 = (void *)&g_149a9c420;
    *(ptr_u *)&g_149a9c440 = (void *)sub_145df5260;
    *(ptr_u *)&g_149a9c428 = (void *)&g_149a9c410;
    *(ptr_u *)&g_149a9c4b0 = (void *)sub_145df5390;
    *(ptr_u *)&g_149a9c450 = (void *)sub_145df52c0;
    *(ptr_u *)&g_149a9c458 = (void *)&g_149a9c440;
    *(ptr_u *)&g_149a9c448 = (void *)&g_149a9c430;
    *(ptr_u *)&g_149a9c4e0 = (void *)sub_145df5450;
    *(ptr_u *)&g_149a9c478 = (void *)&g_149a9c460;
    *(ptr_u *)&g_149a9c480 = (void *)sub_14591d440;
    *(ptr_u *)&g_149a9c468 = (void *)&g_149a9c450;
    *(ptr_u *)&g_149a9c4f0 = (void *)sub_145df54b0;
    *(ptr_u *)&g_149a9c490 = (void *)sub_1459ce5f0;
    *(ptr_u *)&g_149a9c498 = (void *)&g_149a9c480;
    *(ptr_u *)&g_149a9c488 = (void *)&g_149a9c470;
    *(ptr_u *)&g_149a9c520 = (void *)sub_145a57d00;
    *(ptr_u *)&g_149a9c4b8 = (void *)&g_149a9c4a0;
    *(ptr_u *)&g_149a9c4c0 = (void *)sub_145df53f0;
    *(ptr_u *)&g_149a9c4a8 = (void *)&g_149a9c490;
    *(ptr_u *)&g_149a9c530 = (void *)sub_145a57c20;
    *(ptr_u *)&g_149a9c4d0 = (void *)sub_1459ce580;
    *(ptr_u *)&g_149a9c4d8 = (void *)&g_149a9c4c0;
    *(ptr_u *)&g_149a9c4c8 = (void *)&g_149a9c4b0;
    *(ptr_u *)&g_149a9c5a0 = (void *)sub_145aa9440;
    *(ptr_u *)&g_149a9c5a8 = (void *)&g_149a9c590;
    *(ptr_u *)&g_149a9c4f8 = (void *)&g_149a9c4e0;
    *(ptr_u *)&g_149a9c500 = (void *)sub_145df5510;
    *(ptr_u *)&g_149a9c4e8 = (void *)&g_149a9c4d0;
    *(ptr_u *)&g_149a9c5b0 = (void *)sub_145aa93d0;
    *(ptr_u *)&g_149a9c510 = (void *)sub_145a57cb0;
    *(ptr_u *)&g_149a9c518 = (void *)&g_149a9c500;
    *(ptr_u *)&g_149a9c508 = (void *)&g_149a9c4f0;
    *(ptr_u *)&g_149a9c708 = (void *)&g_149a9c5d0;
    *(ptr_u *)&g_149a9c538 = (void *)&g_149a9c520;
    *(ptr_u *)&g_149a9c528 = (void *)&g_149a9c510;
    *(ptr_u *)&g_149a9c598 = (void *)&g_149a9c530;
    *(ptr_u *)&g_149a9c548 = (void *)sub_144284410;
    *(ptr_u *)&g_149a9c5b8 = (void *)&g_149a9c5a0;
    *(ptr_u *)&g_149a9c558 = (void *)sub_144284440;
    *(ptr_u *)&g_149a9c5c0 = (void *)sub_145aa9500;
    *(ptr_u *)&g_149a9c5c8 = (void *)&g_149a9c5b0;
    *(ptr_u *)&g_149a9c5d0 = (void *)sub_145aa9490;
    *(ptr_u *)&g_149a9c5d8 = (void *)&g_149a9c5c0;
    *(ptr_u *)&g_149a9c5e8 = (void *)sub_1442844c0;
    *(ptr_u *)&g_149a9c710 = (void *)sub_145a9a9d0;
    *(ptr_u *)&g_149a9c718 = (void *)&g_149a9c700;
    *(ptr_u *)&g_149a9c5f8 = (void *)sub_1442844f0;
    *(ptr_u *)&g_149a9c720 = (void *)sub_145a9ab50;
    *(ptr_u *)&g_149a9c728 = (void *)&g_149a9c710;
    *(ptr_u *)&g_149a9c608 = (void *)sub_144284530;
    *(ptr_u *)&g_149a9c750 = (void *)sub_145aa9550;
    *(ptr_u *)&g_149a9c618 = (void *)sub_144284560;
    *(ptr_u *)&g_149a9c760 = (void *)sub_145a9ac60;
    *(ptr_u *)&g_149a9c628 = (void *)sub_1435514e0;
    *(ptr_u *)&g_149a9c790 = (void *)sub_145aa9610;
    *(ptr_u *)&g_149a9c638 = (void *)sub_1442845a0;
    *(ptr_u *)&g_149a9c7a0 = (void *)sub_145aa9740;
    *(ptr_u *)&g_149a9c648 = (void *)sub_1442845e0;
    *(ptr_u *)&g_149a9c7d0 = (void *)sub_145aa9790;
    *(ptr_u *)&g_149a9c658 = (void *)sub_144284610;
    *(ptr_u *)&g_149a9c7e0 = (void *)sub_145aa98c0;
    *(ptr_u *)&g_149a9c668 = (void *)sub_1435514e0;
    *(ptr_u *)&g_149a9c810 = (void *)sub_145a9ad00;
    *(ptr_u *)&g_149a9c678 = (void *)sub_144284650;
    *(ptr_u *)&g_149a9c688 = (void *)sub_144284690;
    *(ptr_u *)&g_149a9c698 = (void *)sub_1442846c0;
    *(ptr_u *)&g_149a9c6a8 = (void *)sub_1422a3770;
    *(ptr_u *)&g_149a9c6b8 = (void *)sub_144284700;
    *(ptr_u *)&g_149a9c6c8 = (void *)sub_1422a3770;
    *(ptr_u *)&g_149a9c6d8 = (void *)sub_144284700;
    *(ptr_u *)&g_149a9c6e8 = (void *)sub_144284740;
    *(ptr_u *)&g_149a9c730 = (void *)sub_145a9aae0;
    *(ptr_u *)&g_149a9c738 = (void *)&g_149a9c720;
    *(ptr_u *)&g_149a9c740 = (void *)sub_145aa95c0;
    *(ptr_u *)&g_149a9c748 = (void *)&g_149a9c730;
    *(ptr_u *)&g_149a9c758 = (void *)&g_149a9c740;
    *(ptr_u *)&g_149a9c770 = (void *)sub_145a9abf0;
    *(ptr_u *)&g_149a9c768 = (void *)&g_149a9c750;
    *(ptr_u *)&g_149a9c778 = (void *)&g_149a9c760;
    *(ptr_u *)&g_149a9c780 = (void *)sub_145aa9680;
    *(ptr_u *)&g_149a9c788 = (void *)&g_149a9c770;
    *(ptr_u *)&g_149a9c798 = (void *)&g_149a9c780;
    *(ptr_u *)&g_149a9c7b0 = (void *)sub_145aa96d0;
    *(ptr_u *)&g_149a9c7a8 = (void *)&g_149a9c790;
    *(ptr_u *)&g_149a9c7b8 = (void *)&g_149a9c7a0;
    *(ptr_u *)&g_149a9c7c0 = (void *)sub_145aa9800;
    *(ptr_u *)&g_149a9c7c8 = (void *)&g_149a9c7b0;
    *(ptr_u *)&g_149a9c7d8 = (void *)&g_149a9c7c0;
    *(ptr_u *)&g_149a9c7f0 = (void *)sub_145aa9850;
    *(ptr_u *)&g_149a9c7e8 = (void *)&g_149a9c7d0;
    *(ptr_u *)&g_149a9c7f8 = (void *)&g_149a9c7e0;
    *(ptr_u *)&g_149a9c800 = (void *)sub_145a9ad70;
    *(ptr_u *)&g_149a9c808 = (void *)&g_149a9c7f0;
    *(ptr_u *)&g_149a9c818 = (void *)&g_149a9c800;
    *(uint32_u *)&g_149a9c820 = 4;
    *(v256_u *)&g_149a9c828 = v3;
    *(ptr_u *)&g_14abce390 = (void *)&g_149a9c810;
    *(uint32_u *)&g_149a9c824 = 4;
    atexit(sub_1442847b0);
    *(uint64_u *)&g_149a9c860 = 0x2610557f4;
    *(uint64_u *)&g_149a9c850 = 0x200000003;
    *(uint64_u *)((void *)&g_149a9c850 + 8) = 0x193ad0c36;
    atexit(sub_1442847c0);
    memcpy(local_130, &g_1465c3468, 136);
    *(ptr_u *)local_140 = local_130;
    *(ptr_u *)&local_140[8] = local_a8;
    sub_141bc9ed0(local_140);
    atexit(sub_1442847d0);
    v4 = *(uint64_u *)&g_149aaefb8;
    v5 = *(uint32_u *)&g_149aaefb0 - 1;
    v6 = v5 & 0xfe0a3a14;
    v7 = (void *)(v4 + (v6 << 3));
    if (*(uint32_u *)v7 == 0xfe0a3a14) {
        v8 = v6;
    } else {
        v9 = (void *)(v4 + 8);
        v8 = v6;
        do {
            v8 = (uint32_t)(((uint64_t)v9 + (v8 << 3) - v4) >> 3) & v5;
        } while (*(uint32_u *)(v4 + (v8 << 3)) != 0xfe0a3a14);
    }
    v10 = *(uint32_u *)(v4 + (v8 << 3) + 4);
    v11 = v5 & 0x1403cda1;
    for (;;) {
        v12 = v11 << 3;
        v13 = (void *)(v4 + v12);
        if (*(uint32_u *)v13 == 0x1403cda1) break;
        v11 = (uint32_t)((v12 + 8) >> 3) & v5;
    }
    v14 = v10 | *(uint32_u *)(v13 + 4);
    *(ptr_u *)&g_149a9c878 = (void *)&g_149a9c880;
    *(uint64_u *)&g_149a9c870 = 0x200000003;
    *(uint64_u *)&g_149a9c880 = 0xfe0a3a141403cda1;
    *(uint32_u *)&g_149a9c890 = v14;
    if (*(uint32_u *)v7 == 0xfe0a3a14) {
        v15 = v6;
    } else {
        v16 = (void *)(v4 + 8);
        v15 = v6;
        do {
            v15 = (uint32_t)(((uint64_t)v16 + (v15 << 3) - v4) >> 3) & v5;
        } while (*(uint32_u *)(v4 + (v15 << 3)) != 0xfe0a3a14);
    }
    v17 = *(uint32_u *)(v4 + (v15 << 3) + 4);
    v18 = v5 & 0xb669a32c;
    v19 = (void *)(v4 + 8);
    while (*(uint32_u *)(v4 + (v18 << 3)) != 0xb669a32c) {
        v18 = (uint32_t)(((uint64_t)v19 + (v18 << 3) - v4) >> 3) & v5;
    }
    v20 = v17 | *(uint32_u *)(v4 + (v18 << 3) + 4);
    *(ptr_u *)&g_149a9c8a0 = (void *)&g_149a9c8a8;
    *(uint64_u *)&g_149a9c898 = 0x200000003;
    *(uint64_u *)&g_149a9c8a8 = 0xfe0a3a14b669a32c;
    *(uint32_u *)&g_149a9c8b8 = v20;
    if (*(uint32_u *)v7 != 0xfe0a3a14) {
        v21 = (void *)(v4 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v21 + (v6 << 3) - v4) >> 3) & v5;
        } while (*(uint32_u *)(v4 + (v6 << 3)) != 0xfe0a3a14);
    }
    v22 = *(uint32_u *)(v4 + (v6 << 3) + 4);
    v23 = v5 & 0xa2a6752;
    for (;;) {
        v24 = v23 << 3;
        v25 = (void *)(v4 + v24);
        if (*(uint32_u *)v25 == 0xa2a6752) break;
        v23 = (uint32_t)((v24 + 8) >> 3) & v5;
    }
    v26 = v22 | *(uint32_u *)(v25 + 4);
    *(ptr_u *)&g_149a9c8c8 = (void *)&g_149a9c8d0;
    *(uint64_u *)&g_149a9c8c0 = 0x200000003;
    *(uint64_u *)&g_149a9c8d0 = 0xfe0a3a140a2a6752;
    *(uint32_u *)&g_149a9c8e0 = v26;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144284830, (uint8_t)v26);
    v27 = *(uint64_u *)&g_149aaefb8;
    v28 = *(uint32_u *)&g_149aaefb0 - 1;
    v29 = v28 & 0xcce2d7b6;
    v30 = (void *)(v27 + (v29 << 3));
    if (*(uint32_u *)v30 == 0xcce2d7b6) {
        v31 = v29;
    } else {
        v32 = (void *)(v27 + 8);
        v31 = v29;
        do {
            v31 = (uint32_t)(((uint64_t)v32 + (v31 << 3) - v27) >> 3) & v28;
        } while (*(uint32_u *)(v27 + (v31 << 3)) != 0xcce2d7b6);
    }
    v33 = *(uint32_u *)(v27 + (v31 << 3) + 4);
    v34 = v28 & 0x1403cda1;
    for (;;) {
        v35 = v34 << 3;
        v36 = (void *)(v27 + v35);
        if (*(uint32_u *)v36 == 0x1403cda1) break;
        v34 = (uint32_t)((v35 + 8) >> 3) & v28;
    }
    v37 = v33 | *(uint32_u *)(v36 + 4);
    *(ptr_u *)&g_149a9c8f8 = (void *)&g_149a9c900;
    *(uint64_u *)&g_149a9c8f0 = 0x200000003;
    *(uint64_u *)&g_149a9c900 = 0xcce2d7b61403cda1;
    *(uint64_u *)local_190 = 0xcce2d7b61403cda1;
    *(uint32_u *)&g_149a9c910 = v37;
    if (*(uint32_u *)v30 == 0xcce2d7b6) {
        v38 = v29;
    } else {
        v39 = (void *)(v27 + 8);
        v38 = v29;
        do {
            v38 = (uint32_t)(((uint64_t)v39 + (v38 << 3) - v27) >> 3) & v28;
        } while (*(uint32_u *)(v27 + (v38 << 3)) != 0xcce2d7b6);
    }
    v40 = *(uint32_u *)(v27 + (v38 << 3) + 4);
    v41 = v28 & 0xb669a32c;
    v42 = (void *)(v27 + 8);
    while (*(uint32_u *)(v27 + (v41 << 3)) != 0xb669a32c) {
        v41 = (uint32_t)(((uint64_t)v42 + (v41 << 3) - v27) >> 3) & v28;
    }
    v43 = v40 | *(uint32_u *)(v27 + (v41 << 3) + 4);
    *(ptr_u *)&g_149a9c920 = (void *)&g_149a9c928;
    *(uint64_u *)&g_149a9c918 = 0x200000003;
    *(uint64_u *)&g_149a9c928 = 0xcce2d7b6b669a32c;
    *(uint32_u *)&g_149a9c938 = v43;
    if (*(uint32_u *)v30 != 0xcce2d7b6) {
        v44 = (void *)(v27 + 8);
        do {
            v29 = (uint32_t)(((uint64_t)v44 + (v29 << 3) - v27) >> 3) & v28;
        } while (*(uint32_u *)(v27 + (v29 << 3)) != 0xcce2d7b6);
    }
    v45 = *(uint32_u *)(v27 + (v29 << 3) + 4);
    v46 = v28 & 0xa2a6752;
    for (;;) {
        v47 = v46 << 3;
        v48 = (void *)(v27 + v47);
        if (*(uint32_u *)v48 == 0xa2a6752) break;
        v46 = (uint32_t)((v47 + 8) >> 3) & v28;
    }
    v49 = v45 | *(uint32_u *)(v48 + 4);
    *(ptr_u *)&g_149a9c948 = (void *)&g_149a9c950;
    *(uint64_u *)&g_149a9c940 = 0x200000003;
    *(uint64_u *)&g_149a9c950 = 0xcce2d7b60a2a6752;
    *(uint32_u *)&g_149a9c960 = v49;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144284900, (uint8_t)v49);
    v50 = *(uint64_u *)&g_149aaefb8;
    v51 = *(uint32_u *)&g_149aaefb0 - 1;
    v52 = v51 & 0xdce577bb;
    v53 = (void *)(v50 + (v52 << 3));
    if (*(uint32_u *)v53 != 0xdce577bb) {
        v54 = v52;
        for (;;) {
            v54 = (uint32_t)(((v54 << 3) + 8) >> 3) & v51;
            if (*(uint32_u *)(v50 + (v54 << 3)) == 0xdce577bb) break;
        }
    } else {
        v54 = v52;
    }
    v55 = *(uint32_u *)(v50 + (v54 << 3) + 4);
    v56 = v51 & 0x1403cda1;
    for (;;) {
        v57 = v56 << 3;
        v58 = (void *)(v50 + v57);
        if (*(uint32_u *)v58 == 0x1403cda1) break;
        v56 = (uint32_t)((v57 + 8) >> 3) & v51;
    }
    v59 = v55 | *(uint32_u *)(v58 + 4);
    *(ptr_u *)&g_149a9c978 = (void *)&g_149a9c980;
    *(uint64_u *)&g_149a9c970 = 0x200000003;
    *(uint64_u *)&g_149a9c980 = 0xdce577bb1403cda1;
    *(uint64_u *)local_188 = 0xdce577bb1403cda1;
    *(uint32_u *)&g_149a9c990 = v59;
    if (*(uint32_u *)v53 != 0xdce577bb) {
        v60 = v52;
        for (;;) {
            v60 = (uint32_t)(((v60 << 3) + 8) >> 3) & v51;
            if (*(uint32_u *)(v50 + (v60 << 3)) == 0xdce577bb) break;
        }
    } else {
        v60 = v52;
    }
    v61 = *(uint32_u *)(v50 + (v60 << 3) + 4);
    v62 = v51 & 0xb669a32c;
    v63 = (void *)(v50 + 8);
    while (*(uint32_u *)(v50 + (v62 << 3)) != 0xb669a32c) {
        v62 = (uint32_t)(((uint64_t)v63 + (v62 << 3) - v50) >> 3) & v51;
    }
    v64 = v61 | *(uint32_u *)(v50 + (v62 << 3) + 4);
    *(ptr_u *)&g_149a9c9a0 = (void *)&g_149a9c9a8;
    *(uint64_u *)&g_149a9c998 = 0x200000003;
    *(uint64_u *)&g_149a9c9a8 = 0xdce577bbb669a32c;
    *(uint32_u *)&g_149a9c9b8 = v64;
    for (;;) {
        v65 = v52 << 3;
        v66 = (void *)(v50 + v65);
        if (*(uint32_u *)v66 == 0xdce577bb) break;
        v52 = (uint32_t)((v65 + 8) >> 3) & v51;
    }
    v67 = *(uint32_u *)(v66 + 4);
    v68 = v51 & 0xa2a6752;
    for (;;) {
        v69 = v68 << 3;
        v70 = (void *)(v50 + v69);
        if (*(uint32_u *)v70 == 0xa2a6752) break;
        v68 = (uint32_t)((v69 + 8) >> 3) & v51;
    }
    v71 = v67 | *(uint32_u *)(v70 + 4);
    *(ptr_u *)&g_149a9c9c8 = (void *)&g_149a9c9d0;
    *(uint64_u *)&g_149a9c9c0 = 0x200000003;
    *(uint64_u *)&g_149a9c9d0 = 0xdce577bb0a2a6752;
    *(uint32_u *)&g_149a9c9e0 = v71;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1442849d0, (uint8_t)v71);
    v72 = *(uint64_u *)&g_149aaefb8;
    v73 = *(uint32_u *)&g_149aaefb0 - 1;
    v74 = v73 & 0xfe0a3a14;
    v75 = (void *)(v72 + (v74 << 3));
    if (*(uint32_u *)v75 == 0xfe0a3a14) {
        v76 = v74;
    } else {
        v77 = (void *)(v72 + 8);
        v76 = v74;
        do {
            v76 = (uint32_t)(((uint64_t)v77 + (v76 << 3) - v72) >> 3) & v73;
        } while (*(uint32_u *)(v72 + (v76 << 3)) != 0xfe0a3a14);
    }
    v78 = *(uint32_u *)(v72 + (v76 << 3) + 4);
    v79 = v73 & 0x1403cda1;
    for (;;) {
        v80 = v79 << 3;
        v81 = (void *)(v72 + v80);
        if (*(uint32_u *)v81 == 0x1403cda1) break;
        v79 = (uint32_t)((v80 + 8) >> 3) & v73;
    }
    v82 = v78 | *(uint32_u *)(v81 + 4);
    *(ptr_u *)&g_149a9c9f8 = (void *)&g_149a9ca00;
    *(uint64_u *)&g_149a9c9f0 = 0x200000003;
    *(uint64_u *)&g_149a9ca00 = 0xfe0a3a141403cda1;
    *(uint32_u *)&g_149a9ca10 = v82;
    if (*(uint32_u *)v75 == 0xfe0a3a14) {
        v83 = v74;
    } else {
        v84 = (void *)(v72 + 8);
        v83 = v74;
        do {
            v83 = (uint32_t)(((uint64_t)v84 + (v83 << 3) - v72) >> 3) & v73;
        } while (*(uint32_u *)(v72 + (v83 << 3)) != 0xfe0a3a14);
    }
    v85 = *(uint32_u *)(v72 + (v83 << 3) + 4);
    v86 = v73 & 0xf60226d3;
    for (;;) {
        v87 = v86 << 3;
        v88 = (void *)(v72 + v87);
        if (*(uint32_u *)v88 == 0xf60226d3) break;
        v86 = (uint32_t)((v87 + 8) >> 3) & v73;
    }
    v89 = v85 | *(uint32_u *)(v88 + 4);
    *(ptr_u *)&g_149a9ca20 = (void *)&g_149a9ca28;
    *(uint64_u *)&g_149a9ca18 = 0x200000003;
    *(uint64_u *)&g_149a9ca28 = 0xfe0a3a14f60226d3;
    local_180 = 0xfe0a3a14f60226d3;
    *(uint32_u *)&g_149a9ca38 = v89;
    if (*(uint32_u *)v75 == 0xfe0a3a14) {
        v90 = v74;
    } else {
        v91 = (void *)(v72 + 8);
        v90 = v74;
        do {
            v90 = (uint32_t)(((uint64_t)v91 + (v90 << 3) - v72) >> 3) & v73;
        } while (*(uint32_u *)(v72 + (v90 << 3)) != 0xfe0a3a14);
    }
    v92 = *(uint32_u *)(v72 + (v90 << 3) + 4);
    v93 = v73 & 0xa71a234c;
    for (;;) {
        v94 = v93 << 3;
        v95 = (void *)(v72 + v94);
        if (*(uint32_u *)v95 == 0xa71a234c) break;
        v93 = (uint32_t)((v94 + 8) >> 3) & v73;
    }
    v96 = v92 | *(uint32_u *)(v95 + 4);
    *(ptr_u *)&g_149a9ca48 = (void *)&g_149a9ca50;
    *(uint64_u *)&g_149a9ca40 = 0x200000003;
    *(uint64_u *)&g_149a9ca50 = 0xfe0a3a14a71a234c;
    local_178 = 0xfe0a3a14a71a234c;
    *(uint32_u *)&g_149a9ca60 = v96;
    if (*(uint32_u *)v75 == 0xfe0a3a14) {
        v97 = v74;
    } else {
        v98 = (void *)(v72 + 8);
        v97 = v74;
        do {
            v97 = (uint32_t)(((uint64_t)v98 + (v97 << 3) - v72) >> 3) & v73;
        } while (*(uint32_u *)(v72 + (v97 << 3)) != 0xfe0a3a14);
    }
    v99 = *(uint32_u *)(v72 + (v97 << 3) + 4);
    v100 = v73 & 0xb669a32c;
    v101 = (void *)(v72 + 8);
    while (*(uint32_u *)(v72 + (v100 << 3)) != 0xb669a32c) {
        v100 = (uint32_t)(((uint64_t)v101 + (v100 << 3) - v72) >> 3) & v73;
    }
    v102 = v99 | *(uint32_u *)(v72 + (v100 << 3) + 4);
    *(ptr_u *)&g_149a9ca70 = (void *)&g_149a9ca78;
    *(uint64_u *)&g_149a9ca68 = 0x200000003;
    *(uint64_u *)&g_149a9ca78 = 0xfe0a3a14b669a32c;
    *(uint32_u *)&g_149a9ca88 = v102;
    if (*(uint32_u *)v75 != 0xfe0a3a14) {
        v103 = (void *)(v72 + 8);
        do {
            v74 = (uint32_t)(((uint64_t)v103 + (v74 << 3) - v72) >> 3) & v73;
        } while (*(uint32_u *)(v72 + (v74 << 3)) != 0xfe0a3a14);
    }
    v104 = *(uint32_u *)(v72 + (v74 << 3) + 4);
    v105 = v73 & 0xa2a6752;
    for (;;) {
        v106 = v105 << 3;
        v107 = (void *)(v72 + v106);
        if (*(uint32_u *)v107 == 0xa2a6752) break;
        v105 = (uint32_t)((v106 + 8) >> 3) & v73;
    }
    v108 = v104 | *(uint32_u *)(v107 + 4);
    *(ptr_u *)&g_149a9ca98 = (void *)&g_149a9caa0;
    *(uint64_u *)&g_149a9ca90 = 0x200000003;
    *(uint64_u *)&g_149a9caa0 = 0xfe0a3a140a2a6752;
    *(uint32_u *)&g_149a9cab0 = v108;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144284aa0, (uint8_t)v108);
    v109 = *(uint64_u *)&g_149aaefb8;
    v110 = *(uint32_u *)&g_149aaefb0 - 1;
    v111 = v110 & 0xcce2d7b6;
    v112 = (void *)(v109 + (v111 << 3));
    if (*(uint32_u *)v112 == 0xcce2d7b6) {
        v113 = v111;
    } else {
        v114 = (void *)(v109 + 8);
        v113 = v111;
        do {
            v113 = (uint32_t)(((uint64_t)v114 + (v113 << 3) - v109) >> 3) & v110;
        } while (*(uint32_u *)(v109 + (v113 << 3)) != 0xcce2d7b6);
    }
    v115 = *(uint32_u *)(v109 + (v113 << 3) + 4);
    v116 = v110 & 0x1403cda1;
    for (;;) {
        v117 = v116 << 3;
        v118 = (void *)(v109 + v117);
        if (*(uint32_u *)v118 == 0x1403cda1) break;
        v116 = (uint32_t)((v117 + 8) >> 3) & v110;
    }
    v119 = v115 | *(uint32_u *)(v118 + 4);
    v120 = *(uint64_u *)local_190;
    *(ptr_u *)&g_149a9cac8 = (void *)&g_149a9cad0;
    *(uint64_u *)&g_149a9cac0 = 0x200000003;
    *(uint64_u *)&g_149a9cad0 = v120;
    *(uint32_u *)&g_149a9cae0 = v119;
    if (*(uint32_u *)v112 == 0xcce2d7b6) {
        v121 = v111;
    } else {
        v122 = (void *)(v109 + 8);
        v121 = v111;
        do {
            v121 = (uint32_t)(((uint64_t)v122 + (v121 << 3) - v109) >> 3) & v110;
        } while (*(uint32_u *)(v109 + (v121 << 3)) != 0xcce2d7b6);
    }
    v123 = *(uint32_u *)(v109 + (v121 << 3) + 4);
    v124 = v110 & 0xf60226d3;
    for (;;) {
        v125 = v124 << 3;
        v126 = (void *)(v109 + v125);
        if (*(uint32_u *)v126 == 0xf60226d3) break;
        v124 = (uint32_t)((v125 + 8) >> 3) & v110;
    }
    v127 = v123 | *(uint32_u *)(v126 + 4);
    *(ptr_u *)&g_149a9caf0 = (void *)&g_149a9caf8;
    *(uint64_u *)&g_149a9cae8 = 0x200000003;
    *(uint64_u *)&g_149a9caf8 = 0xcce2d7b6f60226d3;
    local_170 = 0xcce2d7b6f60226d3;
    *(uint32_u *)&g_149a9cb08 = v127;
    if (*(uint32_u *)v112 == 0xcce2d7b6) {
        v128 = v111;
    } else {
        v129 = (void *)(v109 + 8);
        v128 = v111;
        do {
            v128 = (uint32_t)(((uint64_t)v129 + (v128 << 3) - v109) >> 3) & v110;
        } while (*(uint32_u *)(v109 + (v128 << 3)) != 0xcce2d7b6);
    }
    v130 = *(uint32_u *)(v109 + (v128 << 3) + 4);
    v131 = v110 & 0xa71a234c;
    for (;;) {
        v132 = v131 << 3;
        v133 = (void *)(v109 + v132);
        if (*(uint32_u *)v133 == 0xa71a234c) break;
        v131 = (uint32_t)((v132 + 8) >> 3) & v110;
    }
    v134 = v130 | *(uint32_u *)(v133 + 4);
    *(ptr_u *)&g_149a9cb18 = (void *)&g_149a9cb20;
    *(uint64_u *)&g_149a9cb10 = 0x200000003;
    *(uint64_u *)&g_149a9cb20 = 0xcce2d7b6a71a234c;
    local_168 = 0xcce2d7b6a71a234c;
    *(uint32_u *)&g_149a9cb30 = v134;
    if (*(uint32_u *)v112 == 0xcce2d7b6) {
        v135 = v111;
    } else {
        v136 = (void *)(v109 + 8);
        v135 = v111;
        do {
            v135 = (uint32_t)(((uint64_t)v136 + (v135 << 3) - v109) >> 3) & v110;
        } while (*(uint32_u *)(v109 + (v135 << 3)) != 0xcce2d7b6);
    }
    v137 = *(uint32_u *)(v109 + (v135 << 3) + 4);
    v138 = v110 & 0xb669a32c;
    v139 = (void *)(v109 + 8);
    while (*(uint32_u *)(v109 + (v138 << 3)) != 0xb669a32c) {
        v138 = (uint32_t)(((uint64_t)v139 + (v138 << 3) - v109) >> 3) & v110;
    }
    v140 = v137 | *(uint32_u *)(v109 + (v138 << 3) + 4);
    *(ptr_u *)&g_149a9cb40 = (void *)&g_149a9cb48;
    *(uint64_u *)&g_149a9cb38 = 0x200000003;
    *(uint64_u *)&g_149a9cb48 = 0xcce2d7b6b669a32c;
    *(uint32_u *)&g_149a9cb58 = v140;
    if (*(uint32_u *)v112 != 0xcce2d7b6) {
        v141 = (void *)(v109 + 8);
        do {
            v111 = (uint32_t)(((uint64_t)v141 + (v111 << 3) - v109) >> 3) & v110;
        } while (*(uint32_u *)(v109 + (v111 << 3)) != 0xcce2d7b6);
    }
    v142 = *(uint32_u *)(v109 + (v111 << 3) + 4);
    v143 = v110 & 0xa2a6752;
    for (;;) {
        v144 = v143 << 3;
        v145 = (void *)(v109 + v144);
        if (*(uint32_u *)v145 == 0xa2a6752) break;
        v143 = (uint32_t)((v144 + 8) >> 3) & v110;
    }
    v146 = v142 | *(uint32_u *)(v145 + 4);
    *(ptr_u *)&g_149a9cb68 = (void *)&g_149a9cb70;
    *(uint64_u *)&g_149a9cb60 = 0x200000003;
    *(uint64_u *)&g_149a9cb70 = 0xcce2d7b60a2a6752;
    *(uint32_u *)&g_149a9cb80 = v146;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144284c00, (uint8_t)v146);
    v147 = *(uint64_u *)&g_149aaefb8;
    v148 = *(uint32_u *)&g_149aaefb0 - 1;
    v149 = v148 & 0xdce577bb;
    v150 = (void *)(v147 + (v149 << 3));
    if (*(uint32_u *)v150 != 0xdce577bb) {
        v151 = v149;
        for (;;) {
            v151 = (uint32_t)(((v151 << 3) + 8) >> 3) & v148;
            if (*(uint32_u *)(v147 + (v151 << 3)) == 0xdce577bb) break;
        }
    } else {
        v151 = v149;
    }
    v152 = *(uint32_u *)(v147 + (v151 << 3) + 4);
    v153 = v148 & 0x1403cda1;
    for (;;) {
        v154 = v153 << 3;
        v155 = (void *)(v147 + v154);
        if (*(uint32_u *)v155 == 0x1403cda1) break;
        v153 = (uint32_t)((v154 + 8) >> 3) & v148;
    }
    v156 = v152 | *(uint32_u *)(v155 + 4);
    v157 = *(uint64_u *)local_188;
    *(ptr_u *)&g_149a9cb98 = (void *)&g_149a9cba0;
    *(uint64_u *)&g_149a9cb90 = 0x200000003;
    *(uint64_u *)&g_149a9cba0 = v157;
    *(uint32_u *)&g_149a9cbb0 = v156;
    if (*(uint32_u *)v150 != 0xdce577bb) {
        v158 = v149;
        for (;;) {
            v158 = (uint32_t)(((v158 << 3) + 8) >> 3) & v148;
            if (*(uint32_u *)(v147 + (v158 << 3)) == 0xdce577bb) break;
        }
    } else {
        v158 = v149;
    }
    v159 = *(uint32_u *)(v147 + (v158 << 3) + 4);
    v160 = v148 & 0xf60226d3;
    for (;;) {
        v161 = v160 << 3;
        v162 = (void *)(v147 + v161);
        if (*(uint32_u *)v162 == 0xf60226d3) break;
        v160 = (uint32_t)((v161 + 8) >> 3) & v148;
    }
    v163 = v159 | *(uint32_u *)(v162 + 4);
    *(ptr_u *)&g_149a9cbc0 = (void *)&g_149a9cbc8;
    *(uint64_u *)&g_149a9cbb8 = 0x200000003;
    *(uint64_u *)&g_149a9cbc8 = 0xdce577bbf60226d3;
    local_160 = 0xdce577bbf60226d3;
    *(uint32_u *)&g_149a9cbd8 = v163;
    if (*(uint32_u *)v150 != 0xdce577bb) {
        v164 = v149;
        for (;;) {
            v164 = (uint32_t)(((v164 << 3) + 8) >> 3) & v148;
            if (*(uint32_u *)(v147 + (v164 << 3)) == 0xdce577bb) break;
        }
    } else {
        v164 = v149;
    }
    v165 = *(uint32_u *)(v147 + (v164 << 3) + 4);
    v166 = v148 & 0xa71a234c;
    for (;;) {
        v167 = v166 << 3;
        v168 = (void *)(v147 + v167);
        if (*(uint32_u *)v168 == 0xa71a234c) break;
        v166 = (uint32_t)((v167 + 8) >> 3) & v148;
    }
    v169 = v165 | *(uint32_u *)(v168 + 4);
    *(ptr_u *)&g_149a9cbe8 = (void *)&g_149a9cbf0;
    *(uint64_u *)&g_149a9cbe0 = 0x200000003;
    *(uint64_u *)&g_149a9cbf0 = 0xdce577bba71a234c;
    local_158 = 0xdce577bba71a234c;
    *(uint32_u *)&g_149a9cc00 = v169;
    if (*(uint32_u *)v150 != 0xdce577bb) {
        v170 = v149;
        for (;;) {
            v170 = (uint32_t)(((v170 << 3) + 8) >> 3) & v148;
            if (*(uint32_u *)(v147 + (v170 << 3)) == 0xdce577bb) break;
        }
    } else {
        v170 = v149;
    }
    v171 = *(uint32_u *)(v147 + (v170 << 3) + 4);
    v172 = v148 & 0xb669a32c;
    v173 = (void *)(v147 + 8);
    while (*(uint32_u *)(v147 + (v172 << 3)) != 0xb669a32c) {
        v172 = (uint32_t)(((uint64_t)v173 + (v172 << 3) - v147) >> 3) & v148;
    }
    v174 = v171 | *(uint32_u *)(v147 + (v172 << 3) + 4);
    *(ptr_u *)&g_149a9cc10 = (void *)&g_149a9cc18;
    *(uint64_u *)&g_149a9cc08 = 0x200000003;
    *(uint64_u *)&g_149a9cc18 = 0xdce577bbb669a32c;
    *(uint32_u *)&g_149a9cc28 = v174;
    for (;;) {
        v175 = v149 << 3;
        v176 = (void *)(v147 + v175);
        if (*(uint32_u *)v176 == 0xdce577bb) break;
        v149 = (uint32_t)((v175 + 8) >> 3) & v148;
    }
    v177 = *(uint32_u *)(v176 + 4);
    v178 = v148 & 0xa2a6752;
    for (;;) {
        v179 = v178 << 3;
        v180 = (void *)(v147 + v179);
        if (*(uint32_u *)v180 == 0xa2a6752) break;
        v178 = (uint32_t)((v179 + 8) >> 3) & v148;
    }
    v181 = v177 | *(uint32_u *)(v180 + 4);
    *(ptr_u *)&g_149a9cc38 = (void *)&g_149a9cc40;
    *(uint64_u *)&g_149a9cc30 = 0x200000003;
    *(uint64_u *)&g_149a9cc40 = 0xdce577bb0a2a6752;
    *(uint32_u *)&g_149a9cc50 = v181;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144284d60, (uint8_t)v181);
    v182 = *(uint64_u *)&g_149aaefb8;
    v183 = *(uint32_u *)&g_149aaefb0 - 1;
    v184 = v183 & 0xfe0a3a14;
    v185 = (void *)(v182 + (v184 << 3));
    if (*(uint32_u *)v185 == 0xfe0a3a14) {
        v186 = v184;
    } else {
        v187 = (void *)(v182 + 8);
        v186 = v184;
        do {
            v186 = (uint32_t)(((uint64_t)v187 + (v186 << 3) - v182) >> 3) & v183;
        } while (*(uint32_u *)(v182 + (v186 << 3)) != 0xfe0a3a14);
    }
    v188 = *(uint32_u *)(v182 + (v186 << 3) + 4);
    v189 = v183 & 0x1403cda1;
    for (;;) {
        v190 = v189 << 3;
        v191 = (void *)(v182 + v190);
        if (*(uint32_u *)v191 == 0x1403cda1) break;
        v189 = (uint32_t)((v190 + 8) >> 3) & v183;
    }
    v192 = v188 | *(uint32_u *)(v191 + 4);
    *(ptr_u *)&g_149a9cc68 = (void *)&g_149a9cc70;
    *(uint64_u *)&g_149a9cc60 = 0x200000003;
    *(uint64_u *)&g_149a9cc70 = 0xfe0a3a141403cda1;
    *(uint32_u *)&g_149a9cc80 = v192;
    if (*(uint32_u *)v185 == 0xfe0a3a14) {
        v193 = v184;
    } else {
        v194 = (void *)(v182 + 8);
        v193 = v184;
        do {
            v193 = (uint32_t)(((uint64_t)v194 + (v193 << 3) - v182) >> 3) & v183;
        } while (*(uint32_u *)(v182 + (v193 << 3)) != 0xfe0a3a14);
    }
    v195 = *(uint32_u *)(v182 + (v193 << 3) + 4);
    v196 = v183 & 0xf60226d3;
    for (;;) {
        v197 = v196 << 3;
        v198 = (void *)(v182 + v197);
        if (*(uint32_u *)v198 == 0xf60226d3) break;
        v196 = (uint32_t)((v197 + 8) >> 3) & v183;
    }
    v199 = v195 | *(uint32_u *)(v198 + 4);
    v200 = local_180;
    *(ptr_u *)&g_149a9cc90 = (void *)&g_149a9cc98;
    *(uint64_u *)&g_149a9cc88 = 0x200000003;
    *(uint64_u *)&g_149a9cc98 = v200;
    *(uint32_u *)&g_149a9cca8 = v199;
    if (*(uint32_u *)v185 == 0xfe0a3a14) {
        v201 = v184;
    } else {
        v202 = (void *)(v182 + 8);
        v201 = v184;
        do {
            v201 = (uint32_t)(((uint64_t)v202 + (v201 << 3) - v182) >> 3) & v183;
        } while (*(uint32_u *)(v182 + (v201 << 3)) != 0xfe0a3a14);
    }
    v203 = *(uint32_u *)(v182 + (v201 << 3) + 4);
    local_148 = 0xfe0a3a141403cda1;
    v204 = v183 & 0xbdf45ef0;
    if (*(uint32_u *)(v182 + (v204 << 3)) != 0xbdf45ef0) {
        for (;;) {
            v204 = (uint32_t)(((v204 << 3) + 8) >> 3) & v183;
            if (*(uint32_u *)(v182 + (v204 << 3)) == 0xbdf45ef0) break;
        }
    }
    v205 = v203 | *(uint32_u *)(v182 + (v204 << 3) + 4);
    *(ptr_u *)&g_149a9ccb8 = (void *)&g_149a9ccc0;
    *(uint64_u *)&g_149a9ccb0 = 0x200000003;
    *(uint64_u *)&g_149a9ccc0 = 0xfe0a3a14bdf45ef0;
    *(uint32_u *)&g_149a9ccd0 = v205;
    if (*(uint32_u *)v185 == 0xfe0a3a14) {
        v206 = v184;
    } else {
        v207 = (void *)(v182 + 8);
        v206 = v184;
        do {
            v206 = (uint32_t)(((uint64_t)v207 + (v206 << 3) - v182) >> 3) & v183;
        } while (*(uint32_u *)(v182 + (v206 << 3)) != 0xfe0a3a14);
    }
    v208 = *(uint32_u *)(v182 + (v206 << 3) + 4);
    v209 = v183 & 0xa71a234c;
    for (;;) {
        v210 = v209 << 3;
        v211 = (void *)(v182 + v210);
        if (*(uint32_u *)v211 == 0xa71a234c) break;
        v209 = (uint32_t)((v210 + 8) >> 3) & v183;
    }
    v212 = v208 | *(uint32_u *)(v211 + 4);
    v213 = local_178;
    *(ptr_u *)&g_149a9cce0 = (void *)&g_149a9cce8;
    *(uint64_u *)&g_149a9ccd8 = 0x200000003;
    *(uint64_u *)&g_149a9cce8 = v213;
    *(uint32_u *)&g_149a9ccf8 = v212;
    if (*(uint32_u *)v185 == 0xfe0a3a14) {
        v214 = v184;
    } else {
        v215 = (void *)(v182 + 8);
        v214 = v184;
        do {
            v214 = (uint32_t)(((uint64_t)v215 + (v214 << 3) - v182) >> 3) & v183;
        } while (*(uint32_u *)(v182 + (v214 << 3)) != 0xfe0a3a14);
    }
    v216 = *(uint32_u *)(v182 + (v214 << 3) + 4);
    v217 = v183 & 0xb669a32c;
    v218 = (void *)(v182 + 8);
    while (*(uint32_u *)(v182 + (v217 << 3)) != 0xb669a32c) {
        v217 = (uint32_t)(((uint64_t)v218 + (v217 << 3) - v182) >> 3) & v183;
    }
    v219 = v216 | *(uint32_u *)(v182 + (v217 << 3) + 4);
    *(ptr_u *)&g_149a9cd08 = (void *)&g_149a9cd10;
    *(uint64_u *)&g_149a9cd00 = 0x200000003;
    *(uint64_u *)&g_149a9cd10 = 0xfe0a3a14b669a32c;
    *(uint32_u *)&g_149a9cd20 = v219;
    if (*(uint32_u *)v185 != 0xfe0a3a14) {
        v220 = (void *)(v182 + 8);
        do {
            v184 = (uint32_t)(((uint64_t)v220 + (v184 << 3) - v182) >> 3) & v183;
        } while (*(uint32_u *)(v182 + (v184 << 3)) != 0xfe0a3a14);
    }
    v221 = *(uint32_u *)(v182 + (v184 << 3) + 4);
    v222 = v183 & 0xa2a6752;
    for (;;) {
        v223 = v222 << 3;
        v224 = (void *)(v182 + v223);
        if (*(uint32_u *)v224 == 0xa2a6752) break;
        v222 = (uint32_t)((v223 + 8) >> 3) & v183;
    }
    v225 = v221 | *(uint32_u *)(v224 + 4);
    *(ptr_u *)&g_149a9cd30 = (void *)&g_149a9cd38;
    *(uint64_u *)&g_149a9cd28 = 0x200000003;
    *(uint64_u *)&g_149a9cd38 = 0xfe0a3a140a2a6752;
    *(uint32_u *)&g_149a9cd48 = v225;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144284ec0, (uint8_t)v225);
    v226 = *(uint64_u *)&g_149aaefb8;
    v227 = *(uint32_u *)&g_149aaefb0 - 1;
    v228 = v227 & 0xcce2d7b6;
    v229 = (void *)(v226 + (v228 << 3));
    if (*(uint32_u *)v229 == 0xcce2d7b6) {
        v230 = v228;
    } else {
        v231 = (void *)(v226 + 8);
        v230 = v228;
        do {
            v230 = (uint32_t)(((uint64_t)v231 + (v230 << 3) - v226) >> 3) & v227;
        } while (*(uint32_u *)(v226 + (v230 << 3)) != 0xcce2d7b6);
    }
    v232 = *(uint32_u *)(v226 + (v230 << 3) + 4);
    v233 = v227 & 0x1403cda1;
    for (;;) {
        v234 = v233 << 3;
        v235 = (void *)(v226 + v234);
        if (*(uint32_u *)v235 == 0x1403cda1) break;
        v233 = (uint32_t)((v234 + 8) >> 3) & v227;
    }
    v236 = v232 | *(uint32_u *)(v235 + 4);
    v237 = *(uint64_u *)local_190;
    *(ptr_u *)&g_149a9cd58 = (void *)&g_149a9cd60;
    *(uint64_u *)&g_149a9cd50 = 0x200000003;
    *(uint64_u *)&g_149a9cd60 = v237;
    *(uint32_u *)&g_149a9cd70 = v236;
    if (*(uint32_u *)v229 == 0xcce2d7b6) {
        v238 = v228;
    } else {
        v239 = (void *)(v226 + 8);
        v238 = v228;
        do {
            v238 = (uint32_t)(((uint64_t)v239 + (v238 << 3) - v226) >> 3) & v227;
        } while (*(uint32_u *)(v226 + (v238 << 3)) != 0xcce2d7b6);
    }
    v240 = *(uint32_u *)(v226 + (v238 << 3) + 4);
    v241 = v227 & 0xf60226d3;
    for (;;) {
        v242 = v241 << 3;
        v243 = (void *)(v226 + v242);
        if (*(uint32_u *)v243 == 0xf60226d3) break;
        v241 = (uint32_t)((v242 + 8) >> 3) & v227;
    }
    v244 = v240 | *(uint32_u *)(v243 + 4);
    v245 = local_170;
    *(ptr_u *)&g_149a9cd80 = (void *)&g_149a9cd88;
    *(uint64_u *)&g_149a9cd78 = 0x200000003;
    *(uint64_u *)&g_149a9cd88 = v245;
    *(uint32_u *)&g_149a9cd98 = v244;
    if (*(uint32_u *)v229 == 0xcce2d7b6) {
        v246 = v228;
    } else {
        v247 = (void *)(v226 + 8);
        v246 = v228;
        do {
            v246 = (uint32_t)(((uint64_t)v247 + (v246 << 3) - v226) >> 3) & v227;
        } while (*(uint32_u *)(v226 + (v246 << 3)) != 0xcce2d7b6);
    }
    v248 = *(uint32_u *)(v226 + (v246 << 3) + 4);
    v249 = v227 & 0xbdf45ef0;
    if (*(uint32_u *)(v226 + (v249 << 3)) != 0xbdf45ef0) {
        for (;;) {
            v249 = (uint32_t)(((v249 << 3) + 8) >> 3) & v227;
            if (*(uint32_u *)(v226 + (v249 << 3)) == 0xbdf45ef0) break;
        }
    }
    v250 = v248 | *(uint32_u *)(v226 + (v249 << 3) + 4);
    *(ptr_u *)&g_149a9cda8 = (void *)&g_149a9cdb0;
    *(uint64_u *)&g_149a9cda0 = 0x200000003;
    *(uint64_u *)&g_149a9cdb0 = 0xcce2d7b6bdf45ef0;
    *(uint32_u *)&g_149a9cdc0 = v250;
    if (*(uint32_u *)v229 == 0xcce2d7b6) {
        v251 = v228;
    } else {
        v252 = (void *)(v226 + 8);
        v251 = v228;
        do {
            v251 = (uint32_t)(((uint64_t)v252 + (v251 << 3) - v226) >> 3) & v227;
        } while (*(uint32_u *)(v226 + (v251 << 3)) != 0xcce2d7b6);
    }
    v253 = *(uint32_u *)(v226 + (v251 << 3) + 4);
    v254 = v227 & 0xa71a234c;
    for (;;) {
        v255 = v254 << 3;
        v256 = (void *)(v226 + v255);
        if (*(uint32_u *)v256 == 0xa71a234c) break;
        v254 = (uint32_t)((v255 + 8) >> 3) & v227;
    }
    v257 = v253 | *(uint32_u *)(v256 + 4);
    v258 = local_168;
    *(ptr_u *)&g_149a9cdd0 = (void *)&g_149a9cdd8;
    *(uint64_u *)&g_149a9cdc8 = 0x200000003;
    *(uint64_u *)&g_149a9cdd8 = v258;
    *(uint32_u *)&g_149a9cde8 = v257;
    if (*(uint32_u *)v229 == 0xcce2d7b6) {
        v259 = v228;
    } else {
        v260 = (void *)(v226 + 8);
        v259 = v228;
        do {
            v259 = (uint32_t)(((uint64_t)v260 + (v259 << 3) - v226) >> 3) & v227;
        } while (*(uint32_u *)(v226 + (v259 << 3)) != 0xcce2d7b6);
    }
    v261 = *(uint32_u *)(v226 + (v259 << 3) + 4);
    v262 = v227 & 0xb669a32c;
    v263 = (void *)(v226 + 8);
    while (*(uint32_u *)(v226 + (v262 << 3)) != 0xb669a32c) {
        v262 = (uint32_t)(((uint64_t)v263 + (v262 << 3) - v226) >> 3) & v227;
    }
    v264 = v261 | *(uint32_u *)(v226 + (v262 << 3) + 4);
    *(ptr_u *)&g_149a9cdf8 = (void *)&g_149a9ce00;
    *(uint64_u *)&g_149a9cdf0 = 0x200000003;
    *(uint64_u *)&g_149a9ce00 = 0xcce2d7b6b669a32c;
    *(uint32_u *)&g_149a9ce10 = v264;
    if (*(uint32_u *)v229 != 0xcce2d7b6) {
        v265 = (void *)(v226 + 8);
        do {
            v228 = (uint32_t)(((uint64_t)v265 + (v228 << 3) - v226) >> 3) & v227;
        } while (*(uint32_u *)(v226 + (v228 << 3)) != 0xcce2d7b6);
    }
    v266 = *(uint32_u *)(v226 + (v228 << 3) + 4);
    v267 = v227 & 0xa2a6752;
    for (;;) {
        v268 = v267 << 3;
        v269 = (void *)(v226 + v268);
        if (*(uint32_u *)v269 == 0xa2a6752) break;
        v267 = (uint32_t)((v268 + 8) >> 3) & v227;
    }
    v270 = v266 | *(uint32_u *)(v269 + 4);
    *(ptr_u *)&g_149a9ce20 = (void *)&g_149a9ce28;
    *(uint64_u *)&g_149a9ce18 = 0x200000003;
    *(uint64_u *)&g_149a9ce28 = 0xcce2d7b60a2a6752;
    *(uint32_u *)&g_149a9ce38 = v270;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144285060, (uint8_t)v270);
    v271 = *(uint64_u *)&g_149aaefb8;
    v272 = *(uint32_u *)&g_149aaefb0 - 1;
    v273 = v272 & 0xdce577bb;
    v274 = (void *)(v271 + (v273 << 3));
    if (*(uint32_u *)v274 != 0xdce577bb) {
        v275 = v273;
        for (;;) {
            v275 = (uint32_t)(((v275 << 3) + 8) >> 3) & v272;
            if (*(uint32_u *)(v271 + (v275 << 3)) == 0xdce577bb) break;
        }
    } else {
        v275 = v273;
    }
    v276 = *(uint32_u *)(v271 + (v275 << 3) + 4);
    v277 = v272 & 0x1403cda1;
    for (;;) {
        v278 = v277 << 3;
        v279 = (void *)(v271 + v278);
        if (*(uint32_u *)v279 == 0x1403cda1) break;
        v277 = (uint32_t)((v278 + 8) >> 3) & v272;
    }
    v280 = v276 | *(uint32_u *)(v279 + 4);
    v281 = *(uint64_u *)local_188;
    *(ptr_u *)&g_149a9ce48 = (void *)&g_149a9ce50;
    *(uint64_u *)&g_149a9ce40 = 0x200000003;
    *(uint64_u *)&g_149a9ce50 = v281;
    *(uint32_u *)&g_149a9ce60 = v280;
    if (*(uint32_u *)v274 != 0xdce577bb) {
        v282 = v273;
        for (;;) {
            v282 = (uint32_t)(((v282 << 3) + 8) >> 3) & v272;
            if (*(uint32_u *)(v271 + (v282 << 3)) == 0xdce577bb) break;
        }
    } else {
        v282 = v273;
    }
    v283 = *(uint32_u *)(v271 + (v282 << 3) + 4);
    v284 = v272 & 0xf60226d3;
    for (;;) {
        v285 = v284 << 3;
        v286 = (void *)(v271 + v285);
        if (*(uint32_u *)v286 == 0xf60226d3) break;
        v284 = (uint32_t)((v285 + 8) >> 3) & v272;
    }
    v287 = v283 | *(uint32_u *)(v286 + 4);
    v288 = local_160;
    *(ptr_u *)&g_149a9ce70 = (void *)&g_149a9ce78;
    *(uint64_u *)&g_149a9ce68 = 0x200000003;
    *(uint64_u *)&g_149a9ce78 = v288;
    *(uint32_u *)&g_149a9ce88 = v287;
    if (*(uint32_u *)v274 != 0xdce577bb) {
        v289 = v273;
        for (;;) {
            v289 = (uint32_t)(((v289 << 3) + 8) >> 3) & v272;
            if (*(uint32_u *)(v271 + (v289 << 3)) == 0xdce577bb) break;
        }
    } else {
        v289 = v273;
    }
    v290 = *(uint32_u *)(v271 + (v289 << 3) + 4);
    v291 = v272 & 0xbdf45ef0;
    for (;;) {
        v292 = v291 << 3;
        v293 = (void *)(v271 + v292);
        if (*(uint32_u *)v293 == 0xbdf45ef0) break;
        v291 = (uint32_t)((v292 + 8) >> 3) & v272;
    }
    v294 = v290 | *(uint32_u *)(v293 + 4);
    *(ptr_u *)&g_149a9ce98 = (void *)&g_149a9cea0;
    *(uint64_u *)&g_149a9ce90 = 0x200000003;
    *(uint64_u *)&g_149a9cea0 = 0xdce577bbbdf45ef0;
    local_150 = 0xdce577bbbdf45ef0;
    *(uint32_u *)&g_149a9ceb0 = v294;
    if (*(uint32_u *)v274 != 0xdce577bb) {
        v295 = v273;
        for (;;) {
            v295 = (uint32_t)(((v295 << 3) + 8) >> 3) & v272;
            if (*(uint32_u *)(v271 + (v295 << 3)) == 0xdce577bb) break;
        }
    } else {
        v295 = v273;
    }
    v296 = *(uint32_u *)(v271 + (v295 << 3) + 4);
    v297 = v272 & 0xa71a234c;
    for (;;) {
        v298 = v297 << 3;
        v299 = (void *)(v271 + v298);
        if (*(uint32_u *)v299 == 0xa71a234c) break;
        v297 = (uint32_t)((v298 + 8) >> 3) & v272;
    }
    v300 = v296 | *(uint32_u *)(v299 + 4);
    v301 = local_158;
    *(ptr_u *)&g_149a9cec0 = (void *)&g_149a9cec8;
    *(uint64_u *)&g_149a9ceb8 = 0x200000003;
    *(uint64_u *)&g_149a9cec8 = v301;
    *(uint32_u *)&g_149a9ced8 = v300;
    if (*(uint32_u *)v274 != 0xdce577bb) {
        v302 = v273;
        for (;;) {
            v302 = (uint32_t)(((v302 << 3) + 8) >> 3) & v272;
            if (*(uint32_u *)(v271 + (v302 << 3)) == 0xdce577bb) break;
        }
    } else {
        v302 = v273;
    }
    v303 = *(uint32_u *)(v271 + (v302 << 3) + 4);
    v304 = v272 & 0xb669a32c;
    v305 = (void *)(v271 + 8);
    while (*(uint32_u *)(v271 + (v304 << 3)) != 0xb669a32c) {
        v304 = (uint32_t)(((uint64_t)v305 + (v304 << 3) - v271) >> 3) & v272;
    }
    v306 = v303 | *(uint32_u *)(v271 + (v304 << 3) + 4);
    *(ptr_u *)&g_149a9cee8 = (void *)&g_149a9cef0;
    *(uint64_u *)&g_149a9cee0 = 0x200000003;
    *(uint64_u *)&g_149a9cef0 = 0xdce577bbb669a32c;
    *(uint32_u *)&g_149a9cf00 = v306;
    for (;;) {
        v307 = v273 << 3;
        v308 = (void *)(v271 + v307);
        if (*(uint32_u *)v308 == 0xdce577bb) break;
        v273 = (uint32_t)((v307 + 8) >> 3) & v272;
    }
    v309 = *(uint32_u *)(v308 + 4);
    v310 = v272 & 0xa2a6752;
    for (;;) {
        v311 = v310 << 3;
        v312 = (void *)(v271 + v311);
        if (*(uint32_u *)v312 == 0xa2a6752) break;
        v310 = (uint32_t)((v311 + 8) >> 3) & v272;
    }
    v313 = v309 | *(uint32_u *)(v312 + 4);
    *(ptr_u *)&g_149a9cf10 = (void *)&g_149a9cf18;
    *(uint64_u *)&g_149a9cf08 = 0x200000003;
    *(uint64_u *)&g_149a9cf18 = 0xdce577bb0a2a6752;
    *(uint32_u *)&g_149a9cf28 = v313;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144285200, (uint8_t)v313);
    v314 = *(uint64_u *)&g_149aaefb8;
    v315 = *(uint32_u *)&g_149aaefb0 - 1;
    v316 = v315 & 0xfe0a3a14;
    v317 = (void *)(v314 + (v316 << 3));
    if (*(uint32_u *)v317 == 0xfe0a3a14) {
        v318 = v316;
    } else {
        v319 = (void *)(v314 + 8);
        v318 = v316;
        do {
            v318 = (uint32_t)(((uint64_t)v319 + (v318 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v318 << 3)) != 0xfe0a3a14);
    }
    v320 = *(uint32_u *)(v314 + (v318 << 3) + 4);
    v321 = v315 & 0x1403cda1;
    for (;;) {
        v322 = v321 << 3;
        v323 = (void *)(v314 + v322);
        if (*(uint32_u *)v323 == 0x1403cda1) break;
        v321 = (uint32_t)((v322 + 8) >> 3) & v315;
    }
    v324 = v320 | *(uint32_u *)(v323 + 4);
    v325 = local_148;
    *(ptr_u *)&g_149a9cf38 = (void *)&g_149a9cf40;
    *(uint64_u *)&g_149a9cf30 = 0x200000003;
    *(uint64_u *)&g_149a9cf40 = v325;
    *(uint32_u *)&g_149a9cf50 = v324;
    if (*(uint32_u *)v317 == 0xfe0a3a14) {
        v326 = v316;
    } else {
        v327 = (void *)(v314 + 8);
        v326 = v316;
        do {
            v326 = (uint32_t)(((uint64_t)v327 + (v326 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v326 << 3)) != 0xfe0a3a14);
    }
    v328 = *(uint32_u *)(v314 + (v326 << 3) + 4);
    v329 = v315 & 0xf60226d3;
    for (;;) {
        v330 = v329 << 3;
        v331 = (void *)(v314 + v330);
        if (*(uint32_u *)v331 == 0xf60226d3) break;
        v329 = (uint32_t)((v330 + 8) >> 3) & v315;
    }
    v332 = v328 | *(uint32_u *)(v331 + 4);
    v333 = local_180;
    *(ptr_u *)&g_149a9cf60 = (void *)&g_149a9cf68;
    *(uint64_u *)&g_149a9cf58 = 0x200000003;
    *(uint64_u *)&g_149a9cf68 = v333;
    *(uint32_u *)&g_149a9cf78 = v332;
    if (*(uint32_u *)v317 == 0xfe0a3a14) {
        v334 = v316;
    } else {
        v335 = (void *)(v314 + 8);
        v334 = v316;
        do {
            v334 = (uint32_t)(((uint64_t)v335 + (v334 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v334 << 3)) != 0xfe0a3a14);
    }
    v336 = *(uint32_u *)(v314 + (v334 << 3) + 4);
    v337 = v315 & 0xbdf45ef0;
    for (;;) {
        v338 = v337 << 3;
        v339 = (void *)(v314 + v338);
        if (*(uint32_u *)v339 == 0xbdf45ef0) break;
        v337 = (uint32_t)((v338 + 8) >> 3) & v315;
    }
    v340 = v336 | *(uint32_u *)(v339 + 4);
    *(ptr_u *)&g_149a9cf88 = (void *)&g_149a9cf90;
    *(uint64_u *)&g_149a9cf80 = 0x200000003;
    *(uint64_u *)&g_149a9cf90 = 0xfe0a3a14bdf45ef0;
    *(uint32_u *)&g_149a9cfa0 = v340;
    if (*(uint32_u *)v317 == 0xfe0a3a14) {
        v341 = v316;
    } else {
        v342 = (void *)(v314 + 8);
        v341 = v316;
        do {
            v341 = (uint32_t)(((uint64_t)v342 + (v341 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v341 << 3)) != 0xfe0a3a14);
    }
    v343 = *(uint32_u *)(v314 + (v341 << 3) + 4);
    v344 = v315 & 0xa71a234c;
    for (;;) {
        v345 = v344 << 3;
        v346 = (void *)(v314 + v345);
        if (*(uint32_u *)v346 == 0xa71a234c) break;
        v344 = (uint32_t)((v345 + 8) >> 3) & v315;
    }
    v347 = v343 | *(uint32_u *)(v346 + 4);
    v348 = local_178;
    *(ptr_u *)&g_149a9cfb0 = (void *)&g_149a9cfb8;
    *(uint64_u *)&g_149a9cfa8 = 0x200000003;
    *(uint64_u *)&g_149a9cfb8 = v348;
    *(uint32_u *)&g_149a9cfc8 = v347;
    if (*(uint32_u *)v317 == 0xfe0a3a14) {
        v349 = v316;
    } else {
        v350 = (void *)(v314 + 8);
        v349 = v316;
        do {
            v349 = (uint32_t)(((uint64_t)v350 + (v349 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v349 << 3)) != 0xfe0a3a14);
    }
    v351 = *(uint32_u *)(v314 + (v349 << 3) + 4);
    v352 = v315 & 0x3ded7a4f;
    for (;;) {
        v353 = v352 << 3;
        v354 = (void *)(v314 + v353);
        if (*(uint32_u *)v354 == 0x3ded7a4f) break;
        v352 = (uint32_t)((v353 + 8) >> 3) & v315;
    }
    v355 = v351 | *(uint32_u *)(v354 + 4);
    *(ptr_u *)&g_149a9cfd8 = (void *)&g_149a9cfe0;
    *(uint64_u *)&g_149a9cfd0 = 0x200000003;
    *(uint64_u *)&g_149a9cfe0 = 0xfe0a3a143ded7a4f;
    *(uint32_u *)&g_149a9cff0 = v355;
    if (*(uint32_u *)v317 == 0xfe0a3a14) {
        v356 = v316;
    } else {
        v357 = (void *)(v314 + 8);
        v356 = v316;
        do {
            v356 = (uint32_t)(((uint64_t)v357 + (v356 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v356 << 3)) != 0xfe0a3a14);
    }
    v358 = *(uint32_u *)(v314 + (v356 << 3) + 4);
    v359 = v315 & 0xb669a32c;
    v360 = (void *)(v314 + 8);
    while (*(uint32_u *)(v314 + (v359 << 3)) != 0xb669a32c) {
        v359 = (uint32_t)(((uint64_t)v360 + (v359 << 3) - v314) >> 3) & v315;
    }
    v361 = v358 | *(uint32_u *)(v314 + (v359 << 3) + 4);
    *(ptr_u *)&g_149a9d000 = (void *)&g_149a9d008;
    *(uint64_u *)&g_149a9cff8 = 0x200000003;
    *(uint64_u *)&g_149a9d008 = 0xfe0a3a14b669a32c;
    *(uint32_u *)&g_149a9d018 = v361;
    if (*(uint32_u *)v317 != 0xfe0a3a14) {
        v362 = (void *)(v314 + 8);
        do {
            v316 = (uint32_t)(((uint64_t)v362 + (v316 << 3) - v314) >> 3) & v315;
        } while (*(uint32_u *)(v314 + (v316 << 3)) != 0xfe0a3a14);
    }
    v363 = *(uint32_u *)(v314 + (v316 << 3) + 4);
    v364 = v315 & 0xa2a6752;
    for (;;) {
        v365 = v364 << 3;
        v366 = (void *)(v314 + v365);
        if (*(uint32_u *)v366 == 0xa2a6752) break;
        v364 = (uint32_t)((v365 + 8) >> 3) & v315;
    }
    v367 = v363 | *(uint32_u *)(v366 + 4);
    *(ptr_u *)&g_149a9d028 = (void *)&g_149a9d030;
    *(uint64_u *)&g_149a9d020 = 0x200000003;
    *(uint64_u *)&g_149a9d030 = 0xfe0a3a140a2a6752;
    *(uint32_u *)&g_149a9d040 = v367;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1442853a0, (uint8_t)v367);
    v368 = *(uint64_u *)&g_149aaefb8;
    v369 = *(uint32_u *)&g_149aaefb0 - 1;
    v370 = v369 & 0xcce2d7b6;
    v371 = (void *)(v368 + (v370 << 3));
    if (*(uint32_u *)v371 == 0xcce2d7b6) {
        v372 = v370;
    } else {
        v373 = (void *)(v368 + 8);
        v372 = v370;
        do {
            v372 = (uint32_t)(((uint64_t)v373 + (v372 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v372 << 3)) != 0xcce2d7b6);
    }
    v374 = *(uint32_u *)(v368 + (v372 << 3) + 4);
    v375 = v369 & 0x1403cda1;
    for (;;) {
        v376 = v375 << 3;
        v377 = (void *)(v368 + v376);
        if (*(uint32_u *)v377 == 0x1403cda1) break;
        v375 = (uint32_t)((v376 + 8) >> 3) & v369;
    }
    v378 = v374 | *(uint32_u *)(v377 + 4);
    v379 = *(uint64_u *)local_190;
    *(ptr_u *)&g_149a9d058 = (void *)&g_149a9d060;
    *(uint64_u *)&g_149a9d050 = 0x200000003;
    *(uint64_u *)&g_149a9d060 = v379;
    *(uint32_u *)&g_149a9d070 = v378;
    if (*(uint32_u *)v371 == 0xcce2d7b6) {
        v380 = v370;
    } else {
        v381 = (void *)(v368 + 8);
        v380 = v370;
        do {
            v380 = (uint32_t)(((uint64_t)v381 + (v380 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v380 << 3)) != 0xcce2d7b6);
    }
    v382 = *(uint32_u *)(v368 + (v380 << 3) + 4);
    v383 = v369 & 0xf60226d3;
    for (;;) {
        v384 = v383 << 3;
        v385 = (void *)(v368 + v384);
        if (*(uint32_u *)v385 == 0xf60226d3) break;
        v383 = (uint32_t)((v384 + 8) >> 3) & v369;
    }
    v386 = v382 | *(uint32_u *)(v385 + 4);
    v387 = local_170;
    *(ptr_u *)&g_149a9d080 = (void *)&g_149a9d088;
    *(uint64_u *)&g_149a9d078 = 0x200000003;
    *(uint64_u *)&g_149a9d088 = v387;
    *(uint32_u *)&g_149a9d098 = v386;
    if (*(uint32_u *)v371 == 0xcce2d7b6) {
        v388 = v370;
    } else {
        v389 = (void *)(v368 + 8);
        v388 = v370;
        do {
            v388 = (uint32_t)(((uint64_t)v389 + (v388 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v388 << 3)) != 0xcce2d7b6);
    }
    v390 = *(uint32_u *)(v368 + (v388 << 3) + 4);
    v391 = v369 & 0xbdf45ef0;
    for (;;) {
        v392 = v391 << 3;
        v393 = (void *)(v368 + v392);
        if (*(uint32_u *)v393 == 0xbdf45ef0) break;
        v391 = (uint32_t)((v392 + 8) >> 3) & v369;
    }
    v394 = v390 | *(uint32_u *)(v393 + 4);
    *(ptr_u *)&g_149a9d0a8 = (void *)&g_149a9d0b0;
    *(uint64_u *)&g_149a9d0a0 = 0x200000003;
    *(uint64_u *)&g_149a9d0b0 = 0xcce2d7b6bdf45ef0;
    *(uint32_u *)&g_149a9d0c0 = v394;
    if (*(uint32_u *)v371 == 0xcce2d7b6) {
        v395 = v370;
    } else {
        v396 = (void *)(v368 + 8);
        v395 = v370;
        do {
            v395 = (uint32_t)(((uint64_t)v396 + (v395 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v395 << 3)) != 0xcce2d7b6);
    }
    v397 = *(uint32_u *)(v368 + (v395 << 3) + 4);
    v398 = v369 & 0xa71a234c;
    for (;;) {
        v399 = v398 << 3;
        v400 = (void *)(v368 + v399);
        if (*(uint32_u *)v400 == 0xa71a234c) break;
        v398 = (uint32_t)((v399 + 8) >> 3) & v369;
    }
    v401 = v397 | *(uint32_u *)(v400 + 4);
    v402 = local_168;
    *(ptr_u *)&g_149a9d0d0 = (void *)&g_149a9d0d8;
    *(uint64_u *)&g_149a9d0c8 = 0x200000003;
    *(uint64_u *)&g_149a9d0d8 = v402;
    *(uint32_u *)&g_149a9d0e8 = v401;
    if (*(uint32_u *)v371 == 0xcce2d7b6) {
        v403 = v370;
    } else {
        v404 = (void *)(v368 + 8);
        v403 = v370;
        do {
            v403 = (uint32_t)(((uint64_t)v404 + (v403 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v403 << 3)) != 0xcce2d7b6);
    }
    v405 = *(uint32_u *)(v368 + (v403 << 3) + 4);
    v406 = v369 & 0x3ded7a4f;
    for (;;) {
        v407 = v406 << 3;
        v408 = (void *)(v368 + v407);
        if (*(uint32_u *)v408 == 0x3ded7a4f) break;
        v406 = (uint32_t)((v407 + 8) >> 3) & v369;
    }
    v409 = v405 | *(uint32_u *)(v408 + 4);
    *(ptr_u *)&g_149a9d0f8 = (void *)&g_149a9d100;
    *(uint64_u *)&g_149a9d0f0 = 0x200000003;
    *(uint64_u *)&g_149a9d100 = 0xcce2d7b63ded7a4f;
    *(uint32_u *)&g_149a9d110 = v409;
    if (*(uint32_u *)v371 == 0xcce2d7b6) {
        v410 = v370;
    } else {
        v411 = (void *)(v368 + 8);
        v410 = v370;
        do {
            v410 = (uint32_t)(((uint64_t)v411 + (v410 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v410 << 3)) != 0xcce2d7b6);
    }
    v412 = *(uint32_u *)(v368 + (v410 << 3) + 4);
    v413 = v369 & 0xb669a32c;
    v414 = (void *)(v368 + 8);
    while (*(uint32_u *)(v368 + (v413 << 3)) != 0xb669a32c) {
        v413 = (uint32_t)(((uint64_t)v414 + (v413 << 3) - v368) >> 3) & v369;
    }
    v415 = v412 | *(uint32_u *)(v368 + (v413 << 3) + 4);
    *(ptr_u *)&g_149a9d120 = (void *)&g_149a9d128;
    *(uint64_u *)&g_149a9d118 = 0x200000003;
    *(uint64_u *)&g_149a9d128 = 0xcce2d7b6b669a32c;
    *(uint32_u *)&g_149a9d138 = v415;
    if (*(uint32_u *)v371 != 0xcce2d7b6) {
        v416 = (void *)(v368 + 8);
        do {
            v370 = (uint32_t)(((uint64_t)v416 + (v370 << 3) - v368) >> 3) & v369;
        } while (*(uint32_u *)(v368 + (v370 << 3)) != 0xcce2d7b6);
    }
    v417 = *(uint32_u *)(v368 + (v370 << 3) + 4);
    v418 = v369 & 0xa2a6752;
    for (;;) {
        v419 = v418 << 3;
        v420 = (void *)(v368 + v419);
        if (*(uint32_u *)v420 == 0xa2a6752) break;
        v418 = (uint32_t)((v419 + 8) >> 3) & v369;
    }
    v421 = v417 | *(uint32_u *)(v420 + 4);
    *(ptr_u *)&g_149a9d148 = (void *)&g_149a9d150;
    *(uint64_u *)&g_149a9d140 = 0x200000003;
    *(uint64_u *)&g_149a9d150 = 0xcce2d7b60a2a6752;
    *(uint32_u *)&g_149a9d160 = v421;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144285580, (uint8_t)v421);
    v422 = *(uint64_u *)&g_149aaefb8;
    v423 = *(uint32_u *)&g_149aaefb0 - 1;
    v424 = v423 & 0xdce577bb;
    v425 = (void *)(v422 + (v424 << 3));
    if (*(uint32_u *)v425 != 0xdce577bb) {
        v426 = v424;
        for (;;) {
            v426 = (uint32_t)(((v426 << 3) + 8) >> 3) & v423;
            if (*(uint32_u *)(v422 + (v426 << 3)) == 0xdce577bb) break;
        }
    } else {
        v426 = v424;
    }
    v427 = *(uint32_u *)(v422 + (v426 << 3) + 4);
    v428 = v423 & 0x1403cda1;
    for (;;) {
        v429 = v428 << 3;
        v430 = (void *)(v422 + v429);
        if (*(uint32_u *)v430 == 0x1403cda1) break;
        v428 = (uint32_t)((v429 + 8) >> 3) & v423;
    }
    v431 = v427 | *(uint32_u *)(v430 + 4);
    v432 = *(uint64_u *)local_188;
    *(ptr_u *)&g_149a9d178 = (void *)&g_149a9d180;
    *(uint64_u *)&g_149a9d170 = 0x200000003;
    *(uint64_u *)&g_149a9d180 = v432;
    *(uint32_u *)&g_149a9d190 = v431;
    if (*(uint32_u *)v425 != 0xdce577bb) {
        v433 = v424;
        for (;;) {
            v433 = (uint32_t)(((v433 << 3) + 8) >> 3) & v423;
            if (*(uint32_u *)(v422 + (v433 << 3)) == 0xdce577bb) break;
        }
    } else {
        v433 = v424;
    }
    v434 = *(uint32_u *)(v422 + (v433 << 3) + 4);
    v435 = v423 & 0xf60226d3;
    for (;;) {
        v436 = v435 << 3;
        v437 = (void *)(v422 + v436);
        if (*(uint32_u *)v437 == 0xf60226d3) break;
        v435 = (uint32_t)((v436 + 8) >> 3) & v423;
    }
    v438 = v434 | *(uint32_u *)(v437 + 4);
    v439 = local_160;
    *(ptr_u *)&g_149a9d1a0 = (void *)&g_149a9d1a8;
    *(uint64_u *)&g_149a9d198 = 0x200000003;
    *(uint64_u *)&g_149a9d1a8 = v439;
    *(uint32_u *)&g_149a9d1b8 = v438;
    if (*(uint32_u *)v425 != 0xdce577bb) {
        v440 = v424;
        for (;;) {
            v440 = (uint32_t)(((v440 << 3) + 8) >> 3) & v423;
            if (*(uint32_u *)(v422 + (v440 << 3)) == 0xdce577bb) break;
        }
    } else {
        v440 = v424;
    }
    v441 = *(uint32_u *)(v422 + (v440 << 3) + 4);
    v442 = v423 & 0xbdf45ef0;
    for (;;) {
        v443 = v442 << 3;
        v444 = (void *)(v422 + v443);
        if (*(uint32_u *)v444 == 0xbdf45ef0) break;
        v442 = (uint32_t)((v443 + 8) >> 3) & v423;
    }
    v445 = v441 | *(uint32_u *)(v444 + 4);
    v446 = local_150;
    *(ptr_u *)&g_149a9d1c8 = (void *)&g_149a9d1d0;
    *(uint64_u *)&g_149a9d1c0 = 0x200000003;
    *(uint64_u *)&g_149a9d1d0 = v446;
    *(uint32_u *)&g_149a9d1e0 = v445;
    if (*(uint32_u *)v425 != 0xdce577bb) {
        v447 = v424;
        for (;;) {
            v447 = (uint32_t)(((v447 << 3) + 8) >> 3) & v423;
            if (*(uint32_u *)(v422 + (v447 << 3)) == 0xdce577bb) break;
        }
    } else {
        v447 = v424;
    }
    v448 = *(uint32_u *)(v422 + (v447 << 3) + 4);
    v449 = v423 & 0xa71a234c;
    for (;;) {
        v450 = v449 << 3;
        v451 = (void *)(v422 + v450);
        if (*(uint32_u *)v451 == 0xa71a234c) break;
        v449 = (uint32_t)((v450 + 8) >> 3) & v423;
    }
    v452 = v448 | *(uint32_u *)(v451 + 4);
    v453 = local_158;
    *(ptr_u *)&g_149a9d1f0 = (void *)&g_149a9d1f8;
    *(uint64_u *)&g_149a9d1e8 = 0x200000003;
    *(uint64_u *)&g_149a9d1f8 = v453;
    *(uint32_u *)&g_149a9d208 = v452;
    if (*(uint32_u *)v425 != 0xdce577bb) {
        v454 = v424;
        for (;;) {
            v454 = (uint32_t)(((v454 << 3) + 8) >> 3) & v423;
            if (*(uint32_u *)(v422 + (v454 << 3)) == 0xdce577bb) break;
        }
    } else {
        v454 = v424;
    }
    v455 = *(uint32_u *)(v422 + (v454 << 3) + 4);
    v456 = v423 & 0x3ded7a4f;
    for (;;) {
        v457 = v456 << 3;
        v458 = (void *)(v422 + v457);
        if (*(uint32_u *)v458 == 0x3ded7a4f) break;
        v456 = (uint32_t)((v457 + 8) >> 3) & v423;
    }
    v459 = v455 | *(uint32_u *)(v458 + 4);
    *(ptr_u *)&g_149a9d218 = (void *)&g_149a9d220;
    *(uint64_u *)&g_149a9d210 = 0x200000003;
    *(uint64_u *)&g_149a9d220 = 0xdce577bb3ded7a4f;
    *(uint32_u *)&g_149a9d230 = v459;
    if (*(uint32_u *)v425 != 0xdce577bb) {
        v460 = v424;
        for (;;) {
            v460 = (uint32_t)(((v460 << 3) + 8) >> 3) & v423;
            if (*(uint32_u *)(v422 + (v460 << 3)) == 0xdce577bb) break;
        }
    } else {
        v460 = v424;
    }
    v461 = *(uint32_u *)(v422 + (v460 << 3) + 4);
    v462 = v423 & 0xb669a32c;
    v463 = (void *)(v422 + 8);
    while (*(uint32_u *)(v422 + (v462 << 3)) != 0xb669a32c) {
        v462 = (uint32_t)(((uint64_t)v463 + (v462 << 3) - v422) >> 3) & v423;
    }
    v464 = v461 | *(uint32_u *)(v422 + (v462 << 3) + 4);
    *(ptr_u *)&g_149a9d240 = (void *)&g_149a9d248;
    *(uint64_u *)&g_149a9d238 = 0x200000003;
    *(uint64_u *)&g_149a9d248 = 0xdce577bbb669a32c;
    *(uint32_u *)&g_149a9d258 = v464;
    for (;;) {
        v465 = v424 << 3;
        v466 = (void *)(v422 + v465);
        if (*(uint32_u *)v466 == 0xdce577bb) break;
        v424 = (uint32_t)((v465 + 8) >> 3) & v423;
    }
    v467 = *(uint32_u *)(v466 + 4);
    v468 = v423 & 0xa2a6752;
    for (;;) {
        v469 = v468 << 3;
        v470 = (void *)(v422 + v469);
        if (*(uint32_u *)v470 == 0xa2a6752) break;
        v468 = (uint32_t)((v469 + 8) >> 3) & v423;
    }
    v471 = v467 | *(uint32_u *)(v470 + 4);
    *(ptr_u *)&g_149a9d268 = (void *)&g_149a9d270;
    *(uint64_u *)&g_149a9d260 = 0x200000003;
    *(uint64_u *)&g_149a9d270 = 0xdce577bb0a2a6752;
    *(uint32_u *)&g_149a9d280 = v471;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144285760, (uint8_t)v471);
    v472 = *(uint64_u *)&g_149aaefb8;
    v473 = *(uint32_u *)&g_149aaefb0 - 1;
    v474 = v473 & 0xfe0a3a14;
    v475 = (void *)(v472 + (v474 << 3));
    if (*(uint32_u *)v475 == 0xfe0a3a14) {
        v476 = v474;
    } else {
        v477 = (void *)(v472 + 8);
        v476 = v474;
        do {
            v476 = (uint32_t)(((uint64_t)v477 + (v476 << 3) - v472) >> 3) & v473;
        } while (*(uint32_u *)(v472 + (v476 << 3)) != 0xfe0a3a14);
    }
    v478 = *(uint32_u *)(v472 + (v476 << 3) + 4);
    v479 = v473 & 0xb09ca113;
    v480 = (void *)(v472 + 8);
    while (*(uint32_u *)(v472 + (v479 << 3)) != 0xb09ca113) {
        v479 = (uint32_t)(((uint64_t)v480 + (v479 << 3) - v472) >> 3) & v473;
    }
    v481 = v478 | *(uint32_u *)(v472 + (v479 << 3) + 4);
    *(ptr_u *)&g_149a9d298 = (void *)&g_149a9d2a0;
    *(uint64_u *)&g_149a9d290 = 0x200000003;
    *(uint64_u *)&g_149a9d2a0 = 0xfe0a3a14b09ca113;
    *(uint32_u *)&g_149a9d2b0 = v481;
    if (*(uint32_u *)v475 != 0xfe0a3a14) {
        v482 = (void *)(v472 + 8);
        do {
            v474 = (uint32_t)(((uint64_t)v482 + (v474 << 3) - v472) >> 3) & v473;
        } while (*(uint32_u *)(v472 + (v474 << 3)) != 0xfe0a3a14);
    }
    v483 = *(uint32_u *)(v472 + (v474 << 3) + 4);
    v484 = v473 & 0xda937299;
    for (;;) {
        v485 = v484 << 3;
        v486 = (void *)(v472 + v485);
        if (*(uint32_u *)v486 == 0xda937299) break;
        v484 = (uint32_t)((v485 + 8) >> 3) & v473;
    }
    v487 = v483 | *(uint32_u *)(v486 + 4);
    *(ptr_u *)&g_149a9d2c0 = (void *)&g_149a9d2c8;
    *(uint64_u *)&g_149a9d2b8 = 0x200000003;
    *(uint64_u *)&g_149a9d2c8 = 0xfe0a3a14da937299;
    *(uint32_u *)&g_149a9d2d8 = v487;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144285940, (uint8_t)v487);
    v488 = *(uint64_u *)&g_149aaefb8;
    v489 = *(uint32_u *)&g_149aaefb0 - 1;
    v490 = v489 & 0xcce2d7b6;
    v491 = (void *)(v488 + (v490 << 3));
    if (*(uint32_u *)v491 == 0xcce2d7b6) {
        v492 = v490;
    } else {
        v493 = (void *)(v488 + 8);
        v492 = v490;
        do {
            v492 = (uint32_t)(((uint64_t)v493 + (v492 << 3) - v488) >> 3) & v489;
        } while (*(uint32_u *)(v488 + (v492 << 3)) != 0xcce2d7b6);
    }
    v494 = *(uint32_u *)(v488 + (v492 << 3) + 4);
    v495 = v489 & 0xb09ca113;
    v496 = (void *)(v488 + 8);
    while (*(uint32_u *)(v488 + (v495 << 3)) != 0xb09ca113) {
        v495 = (uint32_t)(((uint64_t)v496 + (v495 << 3) - v488) >> 3) & v489;
    }
    v497 = v494 | *(uint32_u *)(v488 + (v495 << 3) + 4);
    *(ptr_u *)&g_149a9d2e8 = (void *)&g_149a9d2f0;
    *(uint64_u *)&g_149a9d2e0 = 0x200000003;
    *(uint64_u *)&g_149a9d2f0 = 0xcce2d7b6b09ca113;
    *(uint32_u *)&g_149a9d300 = v497;
    if (*(uint32_u *)v491 != 0xcce2d7b6) {
        v498 = (void *)(v488 + 8);
        do {
            v490 = (uint32_t)(((uint64_t)v498 + (v490 << 3) - v488) >> 3) & v489;
        } while (*(uint32_u *)(v488 + (v490 << 3)) != 0xcce2d7b6);
    }
    v499 = *(uint32_u *)(v488 + (v490 << 3) + 4);
    v500 = v489 & 0xda937299;
    for (;;) {
        v501 = v500 << 3;
        v502 = (void *)(v488 + v501);
        if (*(uint32_u *)v502 == 0xda937299) break;
        v500 = (uint32_t)((v501 + 8) >> 3) & v489;
    }
    v503 = v499 | *(uint32_u *)(v502 + 4);
    *(ptr_u *)&g_149a9d310 = (void *)&g_149a9d318;
    *(uint64_u *)&g_149a9d308 = 0x200000003;
    *(uint64_u *)&g_149a9d318 = 0xcce2d7b6da937299;
    *(uint32_u *)&g_149a9d328 = v503;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1442859d0, (uint8_t)v503);
    v504 = *(uint64_u *)&g_149aaefb8;
    v505 = *(uint32_u *)&g_149aaefb0 - 1;
    v506 = v505 & 0xdce577bb;
    if (*(uint32_u *)(v504 + (v506 << 3)) != 0xdce577bb) {
        v507 = v506;
        for (;;) {
            v507 = (uint32_t)(((v507 << 3) + 8) >> 3) & v505;
            if (*(uint32_u *)(v504 + (v507 << 3)) == 0xdce577bb) break;
        }
    } else {
        v507 = v506;
    }
    v508 = *(uint32_u *)(v504 + (v507 << 3) + 4);
    v509 = v505 & 0xb09ca113;
    v510 = (void *)(v504 + 8);
    while (*(uint32_u *)(v504 + (v509 << 3)) != 0xb09ca113) {
        v509 = (uint32_t)(((uint64_t)v510 + (v509 << 3) - v504) >> 3) & v505;
    }
    v511 = v508 | *(uint32_u *)(v504 + (v509 << 3) + 4);
    *(ptr_u *)&g_149a9d338 = (void *)&g_149a9d340;
    *(uint64_u *)&g_149a9d330 = 0x200000003;
    *(uint64_u *)&g_149a9d340 = 0xdce577bbb09ca113;
    *(uint32_u *)&g_149a9d350 = v511;
    for (;;) {
        v512 = v506 << 3;
        v513 = (void *)(v504 + v512);
        if (*(uint32_u *)v513 == 0xdce577bb) break;
        v506 = (uint32_t)((v512 + 8) >> 3) & v505;
    }
    v514 = *(uint32_u *)(v513 + 4);
    v515 = v505 & 0xda937299;
    for (;;) {
        v516 = v515 << 3;
        v517 = (void *)(v504 + v516);
        if (*(uint32_u *)v517 == 0xda937299) break;
        v515 = (uint32_t)((v516 + 8) >> 3) & v505;
    }
    v518 = v514 | *(uint32_u *)(v517 + 4);
    *(ptr_u *)&g_149a9d360 = (void *)&g_149a9d368;
    *(uint64_u *)&g_149a9d358 = 0x200000003;
    *(uint64_u *)&g_149a9d368 = 0xdce577bbda937299;
    *(uint32_u *)&g_149a9d378 = v518;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144285a60, (uint8_t)v518);
    *(ptr_u *)&g_149a9d388 = (void *)&g_149a9d390;
    *(uint64_u *)&g_149a9d380 = 0x200000003;
    *(uint64_u *)&g_149a9d390 = 0xfe0a3a14a7c5a73f;
    *(uint32_u *)&g_149a9d3a0 = 0;
    atexit(sub_144285af0);
    *(ptr_u *)&g_149a9d3b8 = (void *)&g_149a9d3c0;
    *(uint64_u *)&g_149a9d3b0 = 0x200000003;
    *(uint64_u *)&g_149a9d3c0 = 0xfe0a3a14a7c5a73f;
    *(uint32_u *)&g_149a9d3d0 = 0;
    *(ptr_u *)&g_149a9d3e0 = (void *)&g_149a9d3e8;
    *(uint64_u *)&g_149a9d3d8 = 0x200000003;
    *(uint64_u *)&g_149a9d3e8 = 0xfe0a3a143bbb1541;
    *(uint32_u *)&g_149a9d3f8 = 0;
    atexit(sub_144285b40);
    *(ptr_u *)&g_149a9d408 = (void *)&g_149a9d410;
    *(uint64_u *)&g_149a9d400 = 0x200000003;
    *(uint64_u *)&g_149a9d410 = 0xfe0a3a14a7c5a73f;
    *(uint32_u *)&g_149a9d420 = 0;
    *(ptr_u *)&g_149a9d430 = (void *)&g_149a9d438;
    *(uint64_u *)&g_149a9d428 = 0x200000003;
    *(uint64_u *)&g_149a9d438 = 0xfe0a3a14aab2eda7;
    *(uint32_u *)&g_149a9d448 = 0;
    atexit(sub_144285bd0);
    v519 = *(uint64_u *)&g_149aaefb8;
    v520 = *(uint32_u *)&g_149aaefb0 - 1;
    v521 = v520 & 0x1403cda1;
    v522 = (void *)(v519 + (v521 << 3));
    v523 = *(uint32_u *)v522 != 0x1403cda1;
    if (v523) {
        v524 = (void *)(v519 + 8);
        v525 = v521;
        do {
            v525 = (uint32_t)(((uint64_t)v524 + (v525 << 3) - v519) >> 3) & v520;
            v526 = (void *)(v519 + (v525 << 3));
        } while (*(uint32_u *)v526 != 0x1403cda1);
        v527 = *(uint8_t *)(v526 + 4);
        *(uint8_t *)local_188 = v527;
        *(uint8_t *)&g_149a9d450 = v527;
        v528 = v521;
        for (;;) {
            v528 = (uint32_t)(((uint64_t)v524 + (v528 << 3) - v519) >> 3) & v520;
            if (*(uint32_u *)(v519 + (v528 << 3)) == 0x1403cda1) break;
        }
    } else {
        v529 = *(uint8_t *)(v522 + 4);
        *(uint8_t *)local_188 = v529;
        *(uint8_t *)&g_149a9d450 = v529;
        v528 = v521;
    }
    v530 = v520 & 0xf60226d3;
    v531 = *(uint32_u *)(v519 + (v530 << 3)) != 0xf60226d3;
    if (v531) {
        v532 = v530;
        for (;;) {
            v532 = (uint32_t)(((v532 << 3) + 8) >> 3) & v520;
            if (*(uint32_u *)(v519 + (v532 << 3)) == 0xf60226d3) break;
        }
    } else {
        v532 = v530;
    }
    v533 = *(uint32_u *)(v519 + (v528 << 3) + 4);
    v534 = *(uint32_u *)(v519 + (v532 << 3) + 4);
    v535 = v520 & 0xa71a234c;
    v536 = *(uint32_u *)(v519 + (v535 << 3)) != 0xa71a234c;
    if (v536) {
        v537 = v535;
        for (;;) {
            v537 = (uint32_t)(((v537 << 3) + 8) >> 3) & v520;
            if (*(uint32_u *)(v519 + (v537 << 3)) == 0xa71a234c) break;
        }
    } else {
        v537 = v535;
    }
    v538 = v534 | v533 | *(uint32_u *)(v519 + (v537 << 3) + 4);
    *(uint8_t *)&g_149a9d451 = v538;
    if (v523) {
        v539 = v521;
        for (;;) {
            v539 = (uint32_t)(((v539 << 3) + 8) >> 3) & v520;
            if (*(uint32_u *)(v519 + (v539 << 3)) == 0x1403cda1) break;
        }
    } else {
        v539 = v521;
    }
    if (v531) {
        v540 = v530;
        for (;;) {
            v540 = (uint32_t)(((v540 << 3) + 8) >> 3) & v520;
            if (*(uint32_u *)(v519 + (v540 << 3)) == 0xf60226d3) break;
        }
    } else {
        v540 = v530;
    }
    if (v536) {
        v541 = v535;
        for (;;) {
            v541 = (uint32_t)(((v541 << 3) + 8) >> 3) & v520;
            if (*(uint32_u *)(v519 + (v541 << 3)) == 0xa71a234c) break;
        }
    } else {
        v541 = v535;
    }
    v542 = *(uint32_u *)(v519 + (v541 << 3) + 4);
    v543 = *(uint32_u *)(v519 + (v539 << 3) + 4);
    v544 = *(uint32_u *)(v519 + (v540 << 3) + 4);
    *(uint64_u *)local_190 = v520;
    v545 = v520 & 0xbdf45ef0;
    v546 = *(uint32_u *)(v519 + (v545 << 3)) != 0xbdf45ef0;
    if (v546) {
        v547 = v545;
        for (;;) {
            v547 = (uint32_t)(((v547 << 3) + 8) >> 3) & *(uint32_u *)local_190;
            if (*(uint32_u *)(v519 + (v547 << 3)) == 0xbdf45ef0) break;
        }
    } else {
        v547 = v545;
    }
    v548 = v544 | v543 | v542 | *(uint32_u *)(v519 + (v547 << 3) + 4);
    *(uint8_t *)&g_149a9d452 = v548;
    if (v523) {
        for (;;) {
            v521 = (uint32_t)(((v521 << 3) + 8) >> 3) & *(uint32_u *)local_190;
            if (*(uint32_u *)(v519 + (v521 << 3)) == 0x1403cda1) break;
        }
    }
    if (v531) {
        for (;;) {
            v530 = (uint32_t)(((v530 << 3) + 8) >> 3) & *(uint32_u *)local_190;
            if (*(uint32_u *)(v519 + (v530 << 3)) == 0xf60226d3) break;
        }
    }
    if (v536) {
        for (;;) {
            v535 = (uint32_t)(((v535 << 3) + 8) >> 3) & *(uint32_u *)local_190;
            if (*(uint32_u *)(v519 + (v535 << 3)) == 0xa71a234c) break;
        }
    }
    if (v546) {
        for (;;) {
            v545 = (uint32_t)(((v545 << 3) + 8) >> 3) & *(uint32_u *)local_190;
            if (*(uint32_u *)(v519 + (v545 << 3)) == 0xbdf45ef0) break;
        }
    }
    v549 = *(uint32_u *)(v519 + (v521 << 3) + 4);
    v550 = *(uint32_u *)(v519 + (v530 << 3) + 4);
    v551 = *(uint32_u *)(v519 + (v535 << 3) + 4);
    v552 = *(uint32_u *)(v519 + (v545 << 3) + 4);
    v553 = v520 & 0x3ded7a4f;
    for (;;) {
        v554 = v553 << 3;
        v555 = (void *)(v519 + v554);
        if (*(uint32_u *)v555 == 0x3ded7a4f) break;
        v553 = (uint32_t)((v554 + 8) >> 3) & *(uint32_u *)local_190;
    }
    v556 = v550 | v549 | v551 | v552 | *(uint32_u *)(v555 + 4);
    *(uint8_t *)&g_149a9d454 = *(uint8_t *)local_188;
    *(uint8_t *)&g_149a9d455 = v538;
    *(uint8_t *)&g_149a9d456 = v548;
    *(uint64_u *)&g_149a9d458 = 0x500000005;
    *(uint8_t *)&g_149a9d453 = v556;
    *(uint8_t *)&g_149a9d457 = v556;
    *(uint32_u *)&g_149a9d470 = 0xa71a234c;
    *(uint64_u *)&g_149a9d460 = 0xf60226d31403cda1;
    *(uint64_u *)((void *)&g_149a9d460 + 8) = 0x3ded7a4fbdf45ef0;
    atexit(sub_144285c60);
    sub_1458b2210();
    sub_141c45c40(&g_149fe6528);
    return atexit(sub_144285c70);
}
