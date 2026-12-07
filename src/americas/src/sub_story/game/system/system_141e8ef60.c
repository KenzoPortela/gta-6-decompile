#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8ef60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_140743860.h"
#include "americas/src/sub_story/game/control/control_1408cf400.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/scene/scene_14097da60.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbee0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140caf880.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/script/script_1418acb30.h"
#include "americas/src/sub_story/game/animation/animation_141fcb030.h"
#include "americas/src/sub_story/game/animation/animation_141fcb0d0.h"
#include "americas/src/sub_story/game/system/system_142bb6e40.h"
#include "americas/src/sub_story/game/physics/physics_142bb6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb6f90.h"
#include "americas/src/sub_story/game/physics/physics_142bb7030.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb70d0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7170.h"
#include "americas/src/sub_story/game/physics/physics_142bb7210.h"
#include "americas/src/sub_story/game/physics/physics_142bb72b0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7350.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb73e0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7480.h"
#include "americas/src/sub_story/game/physics/physics_142bb7510.h"
#include "americas/src/sub_story/game/physics/physics_142bb75f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142bb76a0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7750.h"
#include "americas/src/sub_story/game/physics/physics_142bb7800.h"
#include "americas/src/sub_story/game/physics/physics_142bb78b0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7960.h"
#include "americas/src/sub_story/game/physics/physics_142bb7a10.h"
#include "americas/src/sub_story/game/physics/physics_142bb7ad0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7b60.h"
#include "americas/src/sub_story/game/physics/physics_142bb7c20.h"
#include "americas/src/sub_story/game/physics/physics_142bb7ce0.h"
#include "americas/src/sub_story/game/physics/physics_142bb7d80.h"
#include "americas/src/sub_story/game/physics/physics_142bb7e80.h"
#include "americas/src/sub_story/game/physics/physics_142bb7f80.h"
#include "americas/src/sub_story/game/physics/physics_142bb8080.h"
#include "americas/src/sub_story/game/physics/physics_142bb8180.h"
#include "americas/src/sub_story/game/physics/physics_142bb8280.h"
#include "americas/src/sub_story/game/physics/physics_142bb8380.h"
#include "americas/src/sub_story/game/physics/physics_142bb8470.h"
#include "americas/src/sub_story/game/physics/physics_142bb8570.h"
#include "americas/src/sub_story/game/physics/physics_142bb8660.h"
#include "americas/src/sub_story/game/physics/physics_142bb8760.h"
#include "americas/src/sub_story/game/physics/physics_142bb8860.h"
#include "americas/src/sub_story/game/physics/physics_142bb8960.h"
#include "americas/src/sub_story/game/physics/physics_142bb8a60.h"
#include "americas/src/sub_story/game/physics/physics_142bb8b60.h"
#include "americas/src/sub_story/game/physics/physics_142bb8c60.h"
#include "americas/src/sub_story/game/physics/physics_142bb8d60.h"
#include "americas/src/sub_story/game/physics/physics_142bb8e60.h"
#include "americas/src/sub_story/game/physics/physics_142bb8f60.h"
#include "americas/src/sub_story/game/physics/physics_142bb9060.h"
#include "americas/src/sub_story/game/physics/physics_142bb9160.h"
#include "americas/src/sub_story/game/physics/physics_142bb9210.h"
#include "americas/src/sub_story/game/physics/physics_142bb92c0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9370.h"
#include "americas/src/sub_story/game/physics/physics_142bb9420.h"
#include "americas/src/sub_story/game/physics/physics_142bb94d0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9560.h"
#include "americas/src/sub_story/game/physics/physics_142bb9610.h"
#include "americas/src/sub_story/game/physics/physics_142bb96c0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9770.h"
#include "americas/src/sub_story/game/physics/physics_142bb9820.h"
#include "americas/src/sub_story/game/scene/scene_144efd670.h"
#include "americas/src/sub_story/game/scene/scene_144f82190.h"
#include "americas/src/sub_story/game/physics/physics_144fe0d00.h"
#include "americas/src/sub_story/game/animation/animation_144ff9750.h"
#include "americas/src/sub_story/game/task/ai_14524b250.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_141e8ef60(struct s_140c275f0_0 *a1)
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
        v468, v469, v470, v474, v475, v476, v480, v481, v482, v486, v487, v488, v492, v493, v494, v497,
        v498;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149, v153, v155, v159,
        v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v201, v203, v207,
        v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255,
        v257, v261, v263, v267, v269, v273, v275, v279, v281, v285, v287, v291, v293, v297, v299, v303,
        v305, v309, v311, v315, v317, v321, v323, v327, v329, v333, v335, v339, v341, v345, v347, v351,
        v353, v357, v359, v363, v365, v369, v371, v375, v377, v381, v383, v387, v389, v393, v395, v399,
        v401, v405, v407, v411, v413, v417, v419, v423, v425, v429, v431, v435, v437, v441, v443, v447,
        v449, v453, v455, v459, v461, v465, v467, v471, v473, v477, v479, v483, v485, v489, v491, v496;
    struct s_141e8ef60_32 *v4;
    struct s_141e8ef60_33 *v10;
    struct s_141e8ef60_34 *v16;
    struct s_141e8ef60_35 *v22;
    struct s_141e8ef60_36 *v28;
    struct s_141e8ef60_37 *v34;
    struct s_141e8ef60_38 *v40;
    struct s_141e8ef60_39 *v46;
    struct s_141e8ef60_40 *v52;
    struct s_141e8ef60_41 *v58;
    struct s_141e8ef60_42 *v64;
    struct s_141e8ef60_43 *v70;
    struct s_141e8ef60_44 *v76;
    struct s_141e8ef60_45 *v82;
    struct s_141e8ef60_46 *v88;
    struct s_141e8ef60_47 *v94;
    struct s_141e8ef60_48 *v100;
    struct s_141e8ef60_49 *v106;
    struct s_141e8ef60_50 *v112;
    struct s_141e8ef60_51 *v118;
    struct s_141e8ef60_52 *v124;
    struct s_141e8ef60_53 *v130;
    struct s_141e8ef60_54 *v136;
    struct s_141e8ef60_55 *v142;
    struct s_141e8ef60_56 *v148;
    struct s_141e8ef60_57 *v154;
    struct s_141e8ef60_58 *v160;
    struct s_141e8ef60_59 *v166;
    struct s_141e8ef60_60 *v172;
    struct s_141e8ef60_61 *v178;
    struct s_141e8ef60_62 *v184;
    struct s_141e8ef60_63 *v190;
    struct s_141e8ef60_64 *v196;
    struct s_141e8ef60_65 *v202;
    struct s_141e8ef60_66 *v208;
    struct s_141e8ef60_67 *v214;
    struct s_141e8ef60_68 *v220;
    struct s_141e8ef60_69 *v226;
    struct s_141e8ef60_70 *v232;
    struct s_141e8ef60_71 *v238;
    struct s_141e8ef60_72 *v244;
    struct s_141e8ef60_73 *v250;
    struct s_141e8ef60_74 *v256;
    struct s_141e8ef60_75 *v262;
    struct s_141e8ef60_76 *v268;
    struct s_141e8ef60_77 *v274;
    struct s_141e8ef60_78 *v280;
    struct s_141e8ef60_79 *v286;
    struct s_141e8ef60_80 *v292;
    struct s_141e8ef60_81 *v298;
    struct s_141e8ef60_82 *v304;
    struct s_141e8ef60_83 *v310;
    struct s_141e8ef60_84 *v316;
    struct s_141e8ef60_85 *v322;
    struct s_141e8ef60_86 *v328;
    struct s_141e8ef60_87 *v334;
    struct s_141e8ef60_88 *v340;
    struct s_141e8ef60_89 *v346;
    struct s_141e8ef60_90 *v352;
    struct s_141e8ef60_91 *v358;
    struct s_141e8ef60_92 *v364;
    struct s_141e8ef60_93 *v370;
    struct s_141e8ef60_94 *v376;
    struct s_141e8ef60_95 *v382;
    struct s_141e8ef60_96 *v388;
    struct s_141e8ef60_97 *v394;
    struct s_141e8ef60_98 *v400;
    struct s_141e8ef60_99 *v406;
    struct s_141e8ef60_100 *v412;
    struct s_141e8ef60_101 *v418;
    struct s_141e8ef60_102 *v424;
    struct s_141e8ef60_103 *v430;
    struct s_141e8ef60_104 *v436;
    struct s_141e8ef60_105 *v442;
    struct s_141e8ef60_106 *v448;
    struct s_141e8ef60_107 *v454;
    struct s_141e8ef60_108 *v460;
    struct s_141e8ef60_109 *v466;
    struct s_141e8ef60_110 *v472;
    struct s_141e8ef60_111 *v478;
    struct s_141e8ef60_112 *v484;
    struct s_141e8ef60_113 *v490;
    struct s_141e8ef60_114 *v495;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x6e72842d5da22bfd);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_142bb6e40(v1);
    v2 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v3 = (uint32_t)sub_1412879e0(v1, 0x1bd4a042, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e8ef60_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 2737;
        v7 = sub_14165d4b0(sub_142bb6f00, v4->f0x0_32, &local_30, v6, 3, 1, 20, &g_14abcde38, v5);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v9 = (uint32_t)sub_1412879e0(v1, 0x77418636, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e8ef60_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 2737;
        v13 = sub_14165d4b0(sub_144fe0d00, v10->f0x0_32, &local_30, v12, 3, 1, 20, &g_14abcde38, v11);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v15 = (uint32_t)sub_1412879e0(v1, 0x436667cb, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e8ef60_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 2737;
        v19 = sub_14165d4b0(sub_142bb6fa0, v16->f0x0_32, &local_30, v18, 3, 1, 20, &g_14abcde38, v17);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v21 = (uint32_t)sub_1412879e0(v1, 0xa29d8aa0, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e8ef60_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 2737;
        v25 = sub_14165d4b0(sub_142bb7040, v22->f0x0_32, &local_30, v24, 3, 1, 20, &g_14abcde38, v23);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v27 = (uint32_t)sub_1412879e0(v1, 0x62213555, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e8ef60_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 2737;
        v31 = sub_14165d4b0(sub_142bb70e0, v28->f0x0_32, &local_30, v30, 3, 1, 20, &g_14abcde38, v29);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v33 = (uint32_t)sub_1412879e0(v1, 0x37294a25, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e8ef60_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 2737;
        v37 = sub_14165d4b0(sub_142bb7180, v34->f0x0_32, &local_30, v36, 3, 1, 20, &g_14abcde38, v35);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v39 = (uint32_t)sub_1412879e0(v1, 0x12d46633, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e8ef60_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 2737;
        v43 = sub_14165d4b0(sub_141fcb030, v40->f0x0_32, &local_30, v42, 3, 1, 20, &g_14abcde38, v41);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v45 = (uint32_t)sub_1412879e0(v1, 0xc8c11c88, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e8ef60_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 2737;
        v49 = sub_14165d4b0(sub_144efd670, v46->f0x0_32, &local_30, v48, 3, 1, 20, &g_14abcde38, v47);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v51 = (uint32_t)sub_1412879e0(v1, 0x2ae89877, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e8ef60_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 2737;
        v55 = sub_14165d4b0(sub_142bb7220, v52->f0x0_32, &local_30, v54, 3, 1, 20, &g_14abcde38, v53);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v57 = (uint32_t)sub_1412879e0(v1, 0x98c141e3, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e8ef60_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 2737;
        v61 = sub_14165d4b0(sub_142bb72c0, v58->f0x0_32, &local_30, v60, 3, 1, 20, &g_14abcde38, v59);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v63 = (uint32_t)sub_1412879e0(v1, 0xecc47148, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e8ef60_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 2737;
        v67 = sub_14165d4b0(sub_142bb72c0, v64->f0x0_32, &local_30, v66, 3, 1, 20, &g_14abcde38, v65);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v69 = (uint32_t)sub_1412879e0(v1, 0xae0f6c7f, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e8ef60_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 2737;
        v73 = sub_14165d4b0(sub_142bb7350, v70->f0x0_32, &local_30, v72, 3, 1, 20, &g_14abcde38, v71);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v75 = (uint32_t)sub_1412879e0(v1, 0xdeb1d523, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e8ef60_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 2737;
        v79 = sub_14165d4b0(sub_140743860, v76->f0x0_32, &local_30, v78, 3, 1, 20, &g_14abcde38, v77);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v81 = (uint32_t)sub_1412879e0(v1, 0xbd300ac4, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e8ef60_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 2737;
        v85 = sub_14165d4b0(sub_142bb73f0, v82->f0x0_32, &local_30, v84, 3, 1, 20, &g_14abcde38, v83);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v87 = (uint32_t)sub_1412879e0(v1, 0x907538a7, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e8ef60_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 2737;
        v91 = sub_14165d4b0(sub_142bb73f0, v88->f0x0_32, &local_30, v90, 3, 1, 20, &g_14abcde38, v89);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v93 = (uint32_t)sub_1412879e0(v1, 0xabc4f0b6, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e8ef60_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 2737;
        v97 = sub_14165d4b0(sub_142bb7480, v94->f0x0_32, &local_30, v96, 3, 1, 20, &g_14abcde38, v95);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2737;
    v99 = (uint32_t)sub_1412879e0(v1, 0x7acefae1, &local_30, &local_28);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e8ef60_48 *)local_28;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 2737;
        v103 = sub_14165d4b0(sub_14097da60, v100->f0x0_32, &local_30, v102, 3, 1, 20, &g_14abcde38, v101);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v105 = (uint32_t)sub_1412879e0(v1, 0x38cc8f3b, &local_30, &local_28);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e8ef60_49 *)local_28;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 3248;
        v109 = sub_14165d4b0(sub_142bb7560, v106->f0x0_32, &local_30, v108, 3, 0, 20, &g_14abcde38, v107);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 688;
    v111 = (uint32_t)sub_1412879e0(v1, 0xe1d2629a, &local_30, &local_28);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e8ef60_50 *)local_28;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 688;
        v115 = sub_14165d4b0(sub_142bb7610, v112->f0x0_32, &local_30, v114, 3, 0, 20, &g_14abcde38, v113);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 688;
    v117 = (uint32_t)sub_1412879e0(v1, 0x7a055621, &local_30, &local_28);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e8ef60_51 *)local_28;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 688;
        v121 = sub_14165d4b0(sub_142bb76c0, v118->f0x0_32, &local_30, v120, 3, 0, 20, &g_14abcde38, v119);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 1200;
    v123 = (uint32_t)sub_1412879e0(v1, 0xe7ef8d1b, &local_30, &local_28);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e8ef60_52 *)local_28;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_30 = 1200;
        v127 = sub_14165d4b0(sub_142bb7770, v124->f0x0_32, &local_30, v126, 3, 0, 20, &g_14abcde38, v125);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 688;
    v129 = (uint32_t)sub_1412879e0(v1, 0x79b50307, &local_30, &local_28);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e8ef60_53 *)local_28;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_30 = 688;
        v133 = sub_14165d4b0(sub_142bb7820, v130->f0x0_32, &local_30, v132, 3, 0, 20, &g_14abcde38, v131);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 1200;
    v135 = (uint32_t)sub_1412879e0(v1, 0xf90d5b21, &local_30, &local_28);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e8ef60_54 *)local_28;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_30 = 1200;
        v139 = sub_14165d4b0(sub_142bb78d0, v136->f0x0_32, &local_30, v138, 3, 0, 20, &g_14abcde38, v137);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 1712;
    v141 = (uint32_t)sub_1412879e0(v1, 0xcf8fc06a, &local_30, &local_28);
    if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e8ef60_55 *)local_28;
        v143 = v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_30 = 1712;
        v145 = sub_14165d4b0(sub_144f82190, v142->f0x0_32, &local_30, v144, 3, 0, 20, &g_14abcde38, v143);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    v146 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 1712;
    v147 = (uint32_t)sub_1412879e0(v1, 0x27d51e04, &local_30, &local_28);
    if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
        v148 = (struct s_141e8ef60_56 *)local_28;
        v149 = v147 + (uint32_t)v146;
        v150 = v148->f0x18_32;
        local_30 = 1712;
        v151 = sub_14165d4b0(sub_144f82190, v148->f0x0_32, &local_30, v150, 3, 0, 20, &g_14abcde38, v149);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
    }
    v152 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 2224;
    v153 = (uint32_t)sub_1412879e0(v1, 0x33a296b0, &local_30, &local_28);
    if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
        v154 = (struct s_141e8ef60_57 *)local_28;
        v155 = v153 + (uint32_t)v152;
        v156 = v154->f0x18_32;
        local_30 = 2224;
        v157 = sub_14165d4b0(sub_142bb7980, v154->f0x0_32, &local_30, v156, 3, 0, 20, &g_14abcde38, v155);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
    }
    v158 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v159 = (uint32_t)sub_1412879e0(v1, 0xdc795f1f, &local_30, &local_28);
    if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
        v160 = (struct s_141e8ef60_58 *)local_28;
        v161 = v159 + (uint32_t)v158;
        v162 = v160->f0x18_32;
        local_30 = 3760;
        v163 = sub_14165d4b0(sub_142bb7a40, v160->f0x0_32, &local_30, v162, 3, 0, 20, &g_14abcde38, v161);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
    }
    v164 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v165 = (uint32_t)sub_1412879e0(v1, 0x25a61fc7, &local_30, &local_28);
    if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
        v166 = (struct s_141e8ef60_59 *)local_28;
        v167 = v165 + (uint32_t)v164;
        v168 = v166->f0x18_32;
        local_30 = 3760;
        v169 = sub_14165d4b0(sub_142bb7a40, v166->f0x0_32, &local_30, v168, 3, 0, 20, &g_14abcde38, v167);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
    }
    v170 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v171 = (uint32_t)sub_1412879e0(v1, 0xae28027d, &local_30, &local_28);
    if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
        v172 = (struct s_141e8ef60_60 *)local_28;
        v173 = v171 + (uint32_t)v170;
        v174 = v172->f0x18_32;
        local_30 = 3760;
        v175 = sub_14165d4b0(sub_144ff9750, v172->f0x0_32, &local_30, v174, 4, 0, 20, &g_14abcde38, v173);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
    }
    v176 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v177 = (uint32_t)sub_1412879e0(v1, 0x4edb7231, &local_30, &local_28);
    if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
        v178 = (struct s_141e8ef60_61 *)local_28;
        v179 = v177 + (uint32_t)v176;
        v180 = v178->f0x18_32;
        local_30 = 3760;
        v181 = sub_14165d4b0(sub_142bb7ad0, v178->f0x0_32, &local_30, v180, 4, 0, 20, &g_14abcde38, v179);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
    }
    v182 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v183 = (uint32_t)sub_1412879e0(v1, 0x786316f4, &local_30, &local_28);
    if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
        v184 = (struct s_141e8ef60_62 *)local_28;
        v185 = v183 + (uint32_t)v182;
        v186 = v184->f0x18_32;
        local_30 = 3760;
        v187 = sub_14165d4b0(sub_142bb7b90, v184->f0x0_32, &local_30, v186, 4, 0, 20, &g_14abcde38, v185);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
    }
    v188 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v189 = (uint32_t)sub_1412879e0(v1, 0x864060ea, &local_30, &local_28);
    if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
        v190 = (struct s_141e8ef60_63 *)local_28;
        v191 = v189 + (uint32_t)v188;
        v192 = v190->f0x18_32;
        local_30 = 3760;
        v193 = sub_14165d4b0(sub_142bb7b90, v190->f0x0_32, &local_30, v192, 4, 0, 20, &g_14abcde38, v191);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
    }
    v194 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v195 = (uint32_t)sub_1412879e0(v1, 0x7f6779d3, &local_30, &local_28);
    if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
        v196 = (struct s_141e8ef60_64 *)local_28;
        v197 = v195 + (uint32_t)v194;
        v198 = v196->f0x18_32;
        local_30 = 3760;
        v199 = sub_14165d4b0(sub_142bb7c50, v196->f0x0_32, &local_30, v198, 4, 0, 20, &g_14abcde38, v197);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
    }
    v200 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3760;
    v201 = (uint32_t)sub_1412879e0(v1, 0x9b1d0369, &local_30, &local_28);
    if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
        v202 = (struct s_141e8ef60_65 *)local_28;
        v203 = v201 + (uint32_t)v200;
        v204 = v202->f0x18_32;
        local_30 = 3760;
        v205 = sub_14165d4b0(sub_142bb7c50, v202->f0x0_32, &local_30, v204, 4, 0, 20, &g_14abcde38, v203);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
    }
    v206 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v207 = (uint32_t)sub_1412879e0(v1, 0xe2880d35, &local_30, &local_28);
    if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
        v208 = (struct s_141e8ef60_66 *)local_28;
        v209 = v207 + (uint32_t)v206;
        v210 = v208->f0x18_32;
        local_30 = 177;
        v211 = sub_14165d4b0(sub_142bb7cf0, v208->f0x0_32, &local_30, v210, 2, 1, 20, &g_14abcde38, v209);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
    }
    v212 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v213 = (uint32_t)sub_1412879e0(v1, 0xeed3a18e, &local_30, &local_28);
    if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
        v214 = (struct s_141e8ef60_67 *)local_28;
        v215 = v213 + (uint32_t)v212;
        v216 = v214->f0x18_32;
        local_30 = 3248;
        v217 = sub_14165d4b0(sub_140caf880, v214->f0x0_32, &local_30, v216, 3, 0, 20, &g_14abcde38, v215);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
    }
    v218 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v219 = (uint32_t)sub_1412879e0(v1, 0xac81a48e, &local_30, &local_28);
    if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
        v220 = (struct s_141e8ef60_68 *)local_28;
        v221 = v219 + (uint32_t)v218;
        v222 = v220->f0x18_32;
        local_30 = 3248;
        v223 = sub_14165d4b0(sub_142bb7d90, v220->f0x0_32, &local_30, v222, 3, 0, 20, &g_14abcde38, v221);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
    }
    v224 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v225 = (uint32_t)sub_1412879e0(v1, 0xa0b7ccd9, &local_30, &local_28);
    if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
        v226 = (struct s_141e8ef60_69 *)local_28;
        v227 = v225 + (uint32_t)v224;
        v228 = v226->f0x18_32;
        local_30 = 3248;
        v229 = sub_14165d4b0(sub_142bb7e90, v226->f0x0_32, &local_30, v228, 3, 0, 20, &g_14abcde38, v227);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
    }
    v230 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v231 = (uint32_t)sub_1412879e0(v1, 0x7eff86df, &local_30, &local_28);
    if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
        v232 = (struct s_141e8ef60_70 *)local_28;
        v233 = v231 + (uint32_t)v230;
        v234 = v232->f0x18_32;
        local_30 = 3248;
        v235 = sub_14165d4b0(sub_142bb7f90, v232->f0x0_32, &local_30, v234, 3, 0, 20, &g_14abcde38, v233);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
    }
    v236 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v237 = (uint32_t)sub_1412879e0(v1, 0x94f9c3a8, &local_30, &local_28);
    if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
        v238 = (struct s_141e8ef60_71 *)local_28;
        v239 = v237 + (uint32_t)v236;
        v240 = v238->f0x18_32;
        local_30 = 3248;
        v241 = sub_14165d4b0(sub_142bb8090, v238->f0x0_32, &local_30, v240, 3, 0, 20, &g_14abcde38, v239);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
    }
    v242 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v243 = (uint32_t)sub_1412879e0(v1, 0xb5cedcac, &local_30, &local_28);
    if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
        v244 = (struct s_141e8ef60_72 *)local_28;
        v245 = v243 + (uint32_t)v242;
        v246 = v244->f0x18_32;
        local_30 = 3248;
        v247 = sub_14165d4b0(sub_141fcb0d0, v244->f0x0_32, &local_30, v246, 3, 0, 20, &g_14abcde38, v245);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
    }
    v248 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v249 = (uint32_t)sub_1412879e0(v1, 0x59af22d7, &local_30, &local_28);
    if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
        v250 = (struct s_141e8ef60_73 *)local_28;
        v251 = v249 + (uint32_t)v248;
        v252 = v250->f0x18_32;
        local_30 = 3248;
        v253 = sub_14165d4b0(sub_14524b250, v250->f0x0_32, &local_30, v252, 3, 0, 20, &g_14abcde38, v251);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
    }
    v254 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v255 = (uint32_t)sub_1412879e0(v1, 0x34162387, &local_30, &local_28);
    if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
        v256 = (struct s_141e8ef60_74 *)local_28;
        v257 = v255 + (uint32_t)v254;
        v258 = v256->f0x18_32;
        local_30 = 3248;
        v259 = sub_14165d4b0(sub_142bb8190, v256->f0x0_32, &local_30, v258, 3, 0, 20, &g_14abcde38, v257);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
    }
    v260 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v261 = (uint32_t)sub_1412879e0(v1, 0x934ffbb7, &local_30, &local_28);
    if (((v261 == -1) | ((uint32_t)v260 == -1)) == 0) {
        v262 = (struct s_141e8ef60_75 *)local_28;
        v263 = v261 + (uint32_t)v260;
        v264 = v262->f0x18_32;
        local_30 = 3248;
        v265 = sub_14165d4b0(sub_142bb8290, v262->f0x0_32, &local_30, v264, 3, 0, 20, &g_14abcde38, v263);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v263, (uint64_t)(uint32_t)v265 | 0xff00080000);
    }
    v266 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v267 = (uint32_t)sub_1412879e0(v1, 0x70d62246, &local_30, &local_28);
    if (((v267 == -1) | ((uint32_t)v266 == -1)) == 0) {
        v268 = (struct s_141e8ef60_76 *)local_28;
        v269 = v267 + (uint32_t)v266;
        v270 = v268->f0x18_32;
        local_30 = 3248;
        v271 = sub_14165d4b0(sub_142bb8290, v268->f0x0_32, &local_30, v270, 3, 0, 20, &g_14abcde38, v269);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v269, (uint64_t)(uint32_t)v271 | 0xff00080000);
    }
    v272 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v273 = (uint32_t)sub_1412879e0(v1, 0xbe212e8d, &local_30, &local_28);
    if (((v273 == -1) | ((uint32_t)v272 == -1)) == 0) {
        v274 = (struct s_141e8ef60_77 *)local_28;
        v275 = v273 + (uint32_t)v272;
        v276 = v274->f0x18_32;
        local_30 = 3248;
        v277 = sub_14165d4b0(sub_142bb8380, v274->f0x0_32, &local_30, v276, 3, 0, 20, &g_14abcde38, v275);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v275, (uint64_t)(uint32_t)v277 | 0xff00080000);
    }
    v278 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v279 = (uint32_t)sub_1412879e0(v1, 0xb41d4ba8, &local_30, &local_28);
    if (((v279 == -1) | ((uint32_t)v278 == -1)) == 0) {
        v280 = (struct s_141e8ef60_78 *)local_28;
        v281 = v279 + (uint32_t)v278;
        v282 = v280->f0x18_32;
        local_30 = 3248;
        v283 = sub_14165d4b0(sub_1408cf400, v280->f0x0_32, &local_30, v282, 3, 0, 20, &g_14abcde38, v281);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v281, (uint64_t)(uint32_t)v283 | 0xff00080000);
    }
    v284 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v285 = (uint32_t)sub_1412879e0(v1, 0xf21b868c, &local_30, &local_28);
    if (((v285 == -1) | ((uint32_t)v284 == -1)) == 0) {
        v286 = (struct s_141e8ef60_79 *)local_28;
        v287 = v285 + (uint32_t)v284;
        v288 = v286->f0x18_32;
        local_30 = 3248;
        v289 = sub_14165d4b0(sub_142bb8480, v286->f0x0_32, &local_30, v288, 3, 0, 20, &g_14abcde38, v287);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v287, (uint64_t)(uint32_t)v289 | 0xff00080000);
    }
    v290 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v291 = (uint32_t)sub_1412879e0(v1, 0xae470fe0, &local_30, &local_28);
    if (((v291 == -1) | ((uint32_t)v290 == -1)) == 0) {
        v292 = (struct s_141e8ef60_80 *)local_28;
        v293 = v291 + (uint32_t)v290;
        v294 = v292->f0x18_32;
        local_30 = 3248;
        v295 = sub_14165d4b0(sub_142bb8480, v292->f0x0_32, &local_30, v294, 3, 0, 20, &g_14abcde38, v293);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v293, (uint64_t)(uint32_t)v295 | 0xff00080000);
    }
    v296 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v297 = (uint32_t)sub_1412879e0(v1, 0x6892feb4, &local_30, &local_28);
    if (((v297 == -1) | ((uint32_t)v296 == -1)) == 0) {
        v298 = (struct s_141e8ef60_81 *)local_28;
        v299 = v297 + (uint32_t)v296;
        v300 = v298->f0x18_32;
        local_30 = 3248;
        v301 = sub_14165d4b0(sub_142bb8570, v298->f0x0_32, &local_30, v300, 3, 0, 20, &g_14abcde38, v299);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v299, (uint64_t)(uint32_t)v301 | 0xff00080000);
    }
    v302 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v303 = (uint32_t)sub_1412879e0(v1, 0x78a1a460, &local_30, &local_28);
    if (((v303 == -1) | ((uint32_t)v302 == -1)) == 0) {
        v304 = (struct s_141e8ef60_82 *)local_28;
        v305 = v303 + (uint32_t)v302;
        v306 = v304->f0x18_32;
        local_30 = 3248;
        v307 = sub_14165d4b0(sub_140abbee0, v304->f0x0_32, &local_30, v306, 3, 0, 20, &g_14abcde38, v305);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v305, (uint64_t)(uint32_t)v307 | 0xff00080000);
    }
    v308 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v309 = (uint32_t)sub_1412879e0(v1, 0x51957465, &local_30, &local_28);
    if (((v309 == -1) | ((uint32_t)v308 == -1)) == 0) {
        v310 = (struct s_141e8ef60_83 *)local_28;
        v311 = v309 + (uint32_t)v308;
        v312 = v310->f0x18_32;
        local_30 = 3248;
        v313 = sub_14165d4b0(sub_142bb8670, v310->f0x0_32, &local_30, v312, 3, 0, 20, &g_14abcde38, v311);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v311, (uint64_t)(uint32_t)v313 | 0xff00080000);
    }
    v314 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v315 = (uint32_t)sub_1412879e0(v1, 0xd423138c, &local_30, &local_28);
    if (((v315 == -1) | ((uint32_t)v314 == -1)) == 0) {
        v316 = (struct s_141e8ef60_84 *)local_28;
        v317 = v315 + (uint32_t)v314;
        v318 = v316->f0x18_32;
        local_30 = 3248;
        v319 = sub_14165d4b0(sub_142bb8770, v316->f0x0_32, &local_30, v318, 3, 0, 20, &g_14abcde38, v317);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v317, (uint64_t)(uint32_t)v319 | 0xff00080000);
    }
    v320 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v321 = (uint32_t)sub_1412879e0(v1, 0x151709ae, &local_30, &local_28);
    if (((v321 == -1) | ((uint32_t)v320 == -1)) == 0) {
        v322 = (struct s_141e8ef60_85 *)local_28;
        v323 = v321 + (uint32_t)v320;
        v324 = v322->f0x18_32;
        local_30 = 3248;
        v325 = sub_14165d4b0(sub_142bb8870, v322->f0x0_32, &local_30, v324, 3, 0, 20, &g_14abcde38, v323);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v323, (uint64_t)(uint32_t)v325 | 0xff00080000);
    }
    v326 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v327 = (uint32_t)sub_1412879e0(v1, 0x27aab049, &local_30, &local_28);
    if (((v327 == -1) | ((uint32_t)v326 == -1)) == 0) {
        v328 = (struct s_141e8ef60_86 *)local_28;
        v329 = v327 + (uint32_t)v326;
        v330 = v328->f0x18_32;
        local_30 = 3248;
        v331 = sub_14165d4b0(sub_142bb8970, v328->f0x0_32, &local_30, v330, 3, 0, 20, &g_14abcde38, v329);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v329, (uint64_t)(uint32_t)v331 | 0xff00080000);
    }
    v332 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v333 = (uint32_t)sub_1412879e0(v1, 0x6b823eb9, &local_30, &local_28);
    if (((v333 == -1) | ((uint32_t)v332 == -1)) == 0) {
        v334 = (struct s_141e8ef60_87 *)local_28;
        v335 = v333 + (uint32_t)v332;
        v336 = v334->f0x18_32;
        local_30 = 3248;
        v337 = sub_14165d4b0(sub_142bb8a70, v334->f0x0_32, &local_30, v336, 3, 0, 20, &g_14abcde38, v335);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v335, (uint64_t)(uint32_t)v337 | 0xff00080000);
    }
    v338 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v339 = (uint32_t)sub_1412879e0(v1, 0x39d80d03, &local_30, &local_28);
    if (((v339 == -1) | ((uint32_t)v338 == -1)) == 0) {
        v340 = (struct s_141e8ef60_88 *)local_28;
        v341 = v339 + (uint32_t)v338;
        v342 = v340->f0x18_32;
        local_30 = 3248;
        v343 = sub_14165d4b0(sub_142bb8b70, v340->f0x0_32, &local_30, v342, 3, 0, 20, &g_14abcde38, v341);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v341, (uint64_t)(uint32_t)v343 | 0xff00080000);
    }
    v344 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v345 = (uint32_t)sub_1412879e0(v1, 0xd35d7c22, &local_30, &local_28);
    if (((v345 == -1) | ((uint32_t)v344 == -1)) == 0) {
        v346 = (struct s_141e8ef60_89 *)local_28;
        v347 = v345 + (uint32_t)v344;
        v348 = v346->f0x18_32;
        local_30 = 3248;
        v349 = sub_14165d4b0(sub_142bb8b70, v346->f0x0_32, &local_30, v348, 3, 0, 20, &g_14abcde38, v347);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v347, (uint64_t)(uint32_t)v349 | 0xff00080000);
    }
    v350 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v351 = (uint32_t)sub_1412879e0(v1, 0x98fad1ec, &local_30, &local_28);
    if (((v351 == -1) | ((uint32_t)v350 == -1)) == 0) {
        v352 = (struct s_141e8ef60_90 *)local_28;
        v353 = v351 + (uint32_t)v350;
        v354 = v352->f0x18_32;
        local_30 = 3248;
        v355 = sub_14165d4b0(sub_142bb8c70, v352->f0x0_32, &local_30, v354, 3, 0, 20, &g_14abcde38, v353);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v353, (uint64_t)(uint32_t)v355 | 0xff00080000);
    }
    v356 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v357 = (uint32_t)sub_1412879e0(v1, 0xa3c0bca4, &local_30, &local_28);
    if (((v357 == -1) | ((uint32_t)v356 == -1)) == 0) {
        v358 = (struct s_141e8ef60_91 *)local_28;
        v359 = v357 + (uint32_t)v356;
        v360 = v358->f0x18_32;
        local_30 = 3248;
        v361 = sub_14165d4b0(sub_142bb8d70, v358->f0x0_32, &local_30, v360, 3, 0, 20, &g_14abcde38, v359);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v359, (uint64_t)(uint32_t)v361 | 0xff00080000);
    }
    v362 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v363 = (uint32_t)sub_1412879e0(v1, 0x7c9af93b, &local_30, &local_28);
    if (((v363 == -1) | ((uint32_t)v362 == -1)) == 0) {
        v364 = (struct s_141e8ef60_92 *)local_28;
        v365 = v363 + (uint32_t)v362;
        v366 = v364->f0x18_32;
        local_30 = 3248;
        v367 = sub_14165d4b0(sub_142bb8d70, v364->f0x0_32, &local_30, v366, 3, 0, 20, &g_14abcde38, v365);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v365, (uint64_t)(uint32_t)v367 | 0xff00080000);
    }
    v368 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v369 = (uint32_t)sub_1412879e0(v1, 0x15e165af, &local_30, &local_28);
    if (((v369 == -1) | ((uint32_t)v368 == -1)) == 0) {
        v370 = (struct s_141e8ef60_93 *)local_28;
        v371 = v369 + (uint32_t)v368;
        v372 = v370->f0x18_32;
        local_30 = 3248;
        v373 = sub_14165d4b0(sub_142bb8e70, v370->f0x0_32, &local_30, v372, 3, 0, 20, &g_14abcde38, v371);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v371, (uint64_t)(uint32_t)v373 | 0xff00080000);
    }
    v374 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v375 = (uint32_t)sub_1412879e0(v1, 0x7e0dfaf3, &local_30, &local_28);
    if (((v375 == -1) | ((uint32_t)v374 == -1)) == 0) {
        v376 = (struct s_141e8ef60_94 *)local_28;
        v377 = v375 + (uint32_t)v374;
        v378 = v376->f0x18_32;
        local_30 = 3248;
        v379 = sub_14165d4b0(sub_142bb8e70, v376->f0x0_32, &local_30, v378, 3, 0, 20, &g_14abcde38, v377);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v377, (uint64_t)(uint32_t)v379 | 0xff00080000);
    }
    v380 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v381 = (uint32_t)sub_1412879e0(v1, 0x8bff2e39, &local_30, &local_28);
    if (((v381 == -1) | ((uint32_t)v380 == -1)) == 0) {
        v382 = (struct s_141e8ef60_95 *)local_28;
        v383 = v381 + (uint32_t)v380;
        v384 = v382->f0x18_32;
        local_30 = 3248;
        v385 = sub_14165d4b0(sub_142bb8f70, v382->f0x0_32, &local_30, v384, 3, 0, 20, &g_14abcde38, v383);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v383, (uint64_t)(uint32_t)v385 | 0xff00080000);
    }
    v386 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v387 = (uint32_t)sub_1412879e0(v1, 0x74bf4756, &local_30, &local_28);
    if (((v387 == -1) | ((uint32_t)v386 == -1)) == 0) {
        v388 = (struct s_141e8ef60_96 *)local_28;
        v389 = v387 + (uint32_t)v386;
        v390 = v388->f0x18_32;
        local_30 = 3248;
        v391 = sub_14165d4b0(sub_142bb8f70, v388->f0x0_32, &local_30, v390, 3, 0, 20, &g_14abcde38, v389);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v389, (uint64_t)(uint32_t)v391 | 0xff00080000);
    }
    v392 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v393 = (uint32_t)sub_1412879e0(v1, 0x6fdefb62, &local_30, &local_28);
    if (((v393 == -1) | ((uint32_t)v392 == -1)) == 0) {
        v394 = (struct s_141e8ef60_97 *)local_28;
        v395 = v393 + (uint32_t)v392;
        v396 = v394->f0x18_32;
        local_30 = 3248;
        v397 = sub_14165d4b0(sub_142bb9070, v394->f0x0_32, &local_30, v396, 3, 0, 20, &g_14abcde38, v395);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v395, (uint64_t)(uint32_t)v397 | 0xff00080000);
    }
    v398 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 3248;
    v399 = (uint32_t)sub_1412879e0(v1, 0xc37bf872, &local_30, &local_28);
    if (((v399 == -1) | ((uint32_t)v398 == -1)) == 0) {
        v400 = (struct s_141e8ef60_98 *)local_28;
        v401 = v399 + (uint32_t)v398;
        v402 = v400->f0x18_32;
        local_30 = 3248;
        v403 = sub_14165d4b0(sub_142bb9070, v400->f0x0_32, &local_30, v402, 3, 0, 20, &g_14abcde38, v401);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v401, (uint64_t)(uint32_t)v403 | 0xff00080000);
    }
    v404 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v405 = (uint32_t)sub_1412879e0(v1, 0x9e96a95e, &local_30, &local_28);
    if (((v405 == -1) | ((uint32_t)v404 == -1)) == 0) {
        v406 = (struct s_141e8ef60_99 *)local_28;
        v407 = v405 + (uint32_t)v404;
        v408 = v406->f0x18_32;
        local_30 = 177;
        v409 = sub_14165d4b0(sub_142bb9180, v406->f0x0_32, &local_30, v408, 2, 1, 20, &g_14abcde38, v407);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v407, (uint64_t)(uint32_t)v409 | 0xff00080000);
    }
    v410 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v411 = (uint32_t)sub_1412879e0(v1, 0x9cd27fdd, &local_30, &local_28);
    if (((v411 == -1) | ((uint32_t)v410 == -1)) == 0) {
        v412 = (struct s_141e8ef60_100 *)local_28;
        v413 = v411 + (uint32_t)v410;
        v414 = v412->f0x18_32;
        local_30 = 177;
        v415 = sub_14165d4b0(sub_142bb9230, v412->f0x0_32, &local_30, v414, 2, 1, 20, &g_14abcde38, v413);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v413, (uint64_t)(uint32_t)v415 | 0xff00080000);
    }
    v416 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v417 = (uint32_t)sub_1412879e0(v1, 0xf3df5bff, &local_30, &local_28);
    if (((v417 == -1) | ((uint32_t)v416 == -1)) == 0) {
        v418 = (struct s_141e8ef60_101 *)local_28;
        v419 = v417 + (uint32_t)v416;
        v420 = v418->f0x18_32;
        local_30 = 177;
        v421 = sub_14165d4b0(sub_142bb92e0, v418->f0x0_32, &local_30, v420, 2, 1, 20, &g_14abcde38, v419);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v419, (uint64_t)(uint32_t)v421 | 0xff00080000);
    }
    v422 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v423 = (uint32_t)sub_1412879e0(v1, 0xf3e42a05, &local_30, &local_28);
    if (((v423 == -1) | ((uint32_t)v422 == -1)) == 0) {
        v424 = (struct s_141e8ef60_102 *)local_28;
        v425 = v423 + (uint32_t)v422;
        v426 = v424->f0x18_32;
        local_30 = 177;
        v427 = sub_14165d4b0(sub_142bb9390, v424->f0x0_32, &local_30, v426, 2, 1, 20, &g_14abcde38, v425);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v425, (uint64_t)(uint32_t)v427 | 0xff00080000);
    }
    v428 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v429 = (uint32_t)sub_1412879e0(v1, 0xf703a946, &local_30, &local_28);
    if (((v429 == -1) | ((uint32_t)v428 == -1)) == 0) {
        v430 = (struct s_141e8ef60_103 *)local_28;
        v431 = v429 + (uint32_t)v428;
        v432 = v430->f0x18_32;
        local_30 = 177;
        v433 = sub_14165d4b0(sub_142bb9440, v430->f0x0_32, &local_30, v432, 2, 1, 20, &g_14abcde38, v431);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v431, (uint64_t)(uint32_t)v433 | 0xff00080000);
    }
    v434 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v435 = (uint32_t)sub_1412879e0(v1, 0x9004ff81, &local_30, &local_28);
    if (((v435 == -1) | ((uint32_t)v434 == -1)) == 0) {
        v436 = (struct s_141e8ef60_104 *)local_28;
        v437 = v435 + (uint32_t)v434;
        v438 = v436->f0x18_32;
        local_30 = 177;
        v439 = sub_14165d4b0(sub_142bb94d0, v436->f0x0_32, &local_30, v438, 2, 1, 20, &g_14abcde38, v437);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v437, (uint64_t)(uint32_t)v439 | 0xff00080000);
    }
    v440 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v441 = (uint32_t)sub_1412879e0(v1, 0x13065ef, &local_30, &local_28);
    if (((v441 == -1) | ((uint32_t)v440 == -1)) == 0) {
        v442 = (struct s_141e8ef60_105 *)local_28;
        v443 = v441 + (uint32_t)v440;
        v444 = v442->f0x18_32;
        local_30 = 177;
        v445 = sub_14165d4b0(sub_1418acb30, v442->f0x0_32, &local_30, v444, 2, 1, 20, &g_14abcde38, v443);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v443, (uint64_t)(uint32_t)v445 | 0xff00080000);
    }
    v446 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v447 = (uint32_t)sub_1412879e0(v1, 0x6ba2f655, &local_30, &local_28);
    if (((v447 == -1) | ((uint32_t)v446 == -1)) == 0) {
        v448 = (struct s_141e8ef60_106 *)local_28;
        v449 = v447 + (uint32_t)v446;
        v450 = v448->f0x18_32;
        local_30 = 177;
        v451 = sub_14165d4b0(sub_142bb9580, v448->f0x0_32, &local_30, v450, 2, 1, 20, &g_14abcde38, v449);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v449, (uint64_t)(uint32_t)v451 | 0xff00080000);
    }
    v452 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v453 = (uint32_t)sub_1412879e0(v1, 0xc4160dcd, &local_30, &local_28);
    if (((v453 == -1) | ((uint32_t)v452 == -1)) == 0) {
        v454 = (struct s_141e8ef60_107 *)local_28;
        v455 = v453 + (uint32_t)v452;
        v456 = v454->f0x18_32;
        local_30 = 177;
        v457 = sub_14165d4b0(sub_142bb9630, v454->f0x0_32, &local_30, v456, 2, 1, 20, &g_14abcde38, v455);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v455, (uint64_t)(uint32_t)v457 | 0xff00080000);
    }
    v458 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v459 = (uint32_t)sub_1412879e0(v1, 0xfe98c77b, &local_30, &local_28);
    if (((v459 == -1) | ((uint32_t)v458 == -1)) == 0) {
        v460 = (struct s_141e8ef60_108 *)local_28;
        v461 = v459 + (uint32_t)v458;
        v462 = v460->f0x18_32;
        local_30 = 177;
        v463 = sub_14165d4b0(sub_142bb9630, v460->f0x0_32, &local_30, v462, 2, 1, 20, &g_14abcde38, v461);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v461, (uint64_t)(uint32_t)v463 | 0xff00080000);
    }
    v464 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v465 = (uint32_t)sub_1412879e0(v1, 0xd45fae60, &local_30, &local_28);
    if (((v465 == -1) | ((uint32_t)v464 == -1)) == 0) {
        v466 = (struct s_141e8ef60_109 *)local_28;
        v467 = v465 + (uint32_t)v464;
        v468 = v466->f0x18_32;
        local_30 = 177;
        v469 = sub_14165d4b0(sub_142bb96e0, v466->f0x0_32, &local_30, v468, 2, 1, 20, &g_14abcde38, v467);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v467, (uint64_t)(uint32_t)v469 | 0xff00080000);
    }
    v470 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v471 = (uint32_t)sub_1412879e0(v1, 0xab4ba10e, &local_30, &local_28);
    if (((v471 == -1) | ((uint32_t)v470 == -1)) == 0) {
        v472 = (struct s_141e8ef60_110 *)local_28;
        v473 = v471 + (uint32_t)v470;
        v474 = v472->f0x18_32;
        local_30 = 177;
        v475 = sub_14165d4b0(sub_142bb96e0, v472->f0x0_32, &local_30, v474, 2, 1, 20, &g_14abcde38, v473);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v473, (uint64_t)(uint32_t)v475 | 0xff00080000);
    }
    v476 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v477 = (uint32_t)sub_1412879e0(v1, 0xe5d7d150, &local_30, &local_28);
    if (((v477 == -1) | ((uint32_t)v476 == -1)) == 0) {
        v478 = (struct s_141e8ef60_111 *)local_28;
        v479 = v477 + (uint32_t)v476;
        v480 = v478->f0x18_32;
        local_30 = 177;
        v481 = sub_14165d4b0(sub_142bb9790, v478->f0x0_32, &local_30, v480, 2, 1, 20, &g_14abcde38, v479);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v479, (uint64_t)(uint32_t)v481 | 0xff00080000);
    }
    v482 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v483 = (uint32_t)sub_1412879e0(v1, 0xa18c8d90, &local_30, &local_28);
    if (((v483 == -1) | ((uint32_t)v482 == -1)) == 0) {
        v484 = (struct s_141e8ef60_112 *)local_28;
        v485 = v483 + (uint32_t)v482;
        v486 = v484->f0x18_32;
        local_30 = 177;
        v487 = sub_14165d4b0(sub_142bb9790, v484->f0x0_32, &local_30, v486, 2, 1, 20, &g_14abcde38, v485);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v485, (uint64_t)(uint32_t)v487 | 0xff00080000);
    }
    v488 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v489 = (uint32_t)sub_1412879e0(v1, 0x14ef9a73, &local_30, &local_28);
    if (((v489 == -1) | ((uint32_t)v488 == -1)) == 0) {
        v490 = (struct s_141e8ef60_113 *)local_28;
        v491 = v489 + (uint32_t)v488;
        v492 = v490->f0x18_32;
        local_30 = 177;
        v493 = sub_14165d4b0(sub_142bb9840, v490->f0x0_32, &local_30, v492, 2, 1, 20, &g_14abcde38, v491);
        sub_140a10490(*(uint64_u *)&g_14abcde90, v491, (uint64_t)(uint32_t)v493 | 0xff00080000);
    }
    v494 = sub_1453d3ce0(&g_14abcde38, v1, 0);
    local_28 = 0;
    local_30 = 177;
    v1 = (struct s_1412879e0_0 *)sub_1412879e0(v1, 0xd61fa8f3, &local_30, &local_28);
    if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v494 == -1)) == 0) {
        v495 = (struct s_141e8ef60_114 *)local_28;
        v496 = (uint32_t)(uint64_t)v1 + (uint32_t)v494;
        v497 = v495->f0x18_32;
        local_30 = 177;
        v498 = sub_14165d4b0(sub_142bb9840, v495->f0x0_32, &local_30, v497, 2, 1, 20, &g_14abcde38, v496);
        v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_14abcde90, v496, (uint64_t)(uint32_t)v498 | 0xff00080000);
    }
    return (uint64_t)v1;
}
