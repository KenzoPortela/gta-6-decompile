#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e9c760.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/renderer/renderer_1412758a0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/network/network_1414db7b0.h"
#include "americas/src/sub_story/game/text/text_1415446f0.h"
#include "americas/src/sub_story/game/scene/scene_14159c830.h"
#include "americas/src/sub_story/game/scene/scene_14159d7a0.h"
#include "americas/src/sub_story/game/scene/scene_1415a2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9bf0.h"
#include "americas/src/sub_story/game/network/network_141633e00.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/task/ai_14172f510.h"
#include "americas/src/sub_story/game/renderer/renderer_141758dc0.h"
#include "americas/src/sub_story/game/audio/audio_14181cac0.h"
#include "americas/src/sub_story/game/script/script_1418abcd0.h"
#include "americas/src/sub_story/game/scene/scene_142131470.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495fc50.h"
#include "americas/src/sub_story/game/streaming/streaming_14495fcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495fd80.h"
#include "americas/src/sub_story/game/streaming/streaming_14495fe40.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ff00.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ffc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144960050.h"
#include "americas/src/sub_story/game/streaming/streaming_144960110.h"
#include "americas/src/sub_story/game/streaming/streaming_1449601a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144960260.h"
#include "americas/src/sub_story/game/streaming/streaming_144960340.h"
#include "americas/src/sub_story/game/streaming/streaming_144960410.h"
#include "americas/src/sub_story/game/streaming/streaming_1449605a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144960730.h"
#include "americas/src/sub_story/game/streaming/streaming_1449608f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144960ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144960ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144960d80.h"
#include "americas/src/sub_story/game/streaming/streaming_144960e30.h"
#include "americas/src/sub_story/game/streaming/streaming_144960ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144961010.h"
#include "americas/src/sub_story/game/streaming/streaming_144961130.h"
#include "americas/src/sub_story/game/streaming/streaming_144961190.h"
#include "americas/src/sub_story/game/streaming/streaming_144961250.h"
#include "americas/src/sub_story/game/streaming/streaming_144961330.h"
#include "americas/src/sub_story/game/streaming/streaming_144961410.h"
#include "americas/src/sub_story/game/streaming/streaming_1449614e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1449615a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144961650.h"
#include "americas/src/sub_story/game/streaming/streaming_1449616d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144961870.h"
#include "americas/src/sub_story/game/streaming/streaming_144961ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144961b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144961c30.h"
#include "americas/src/sub_story/game/streaming/streaming_144961d20.h"
#include "americas/src/sub_story/game/streaming/streaming_144961db0.h"
#include "americas/src/sub_story/game/streaming/streaming_144961e30.h"
#include "americas/src/sub_story/game/streaming/streaming_144961eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144961f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144962160.h"
#include "americas/src/sub_story/game/streaming/streaming_1449621f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144962310.h"
#include "americas/src/sub_story/game/streaming/streaming_1449623d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144962490.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cc10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87120.h"

int32_t sub_141e9c760(struct s_140c275f0_0 *a1)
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
        v338, v342, v343, v344, v348, v349, v350, v354, v355, v356, v357, v360, v361;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149, v153, v155, v159,
        v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v201, v203, v207,
        v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255,
        v257, v261, v263, v267, v269, v273, v275, v279, v281, v285, v287, v291, v293, v297, v299, v303,
        v305, v309, v311, v315, v317, v321, v323, v327, v329, v333, v335, v339, v341, v345, v347, v351,
        v353, v359;
    struct s_141e9c760_32 *v4;
    struct s_141e9c760_33 *v10;
    struct s_141e9c760_34 *v16;
    struct s_141e9c760_35 *v22;
    struct s_141e9c760_36 *v28;
    struct s_141e9c760_37 *v34;
    struct s_141e9c760_38 *v40;
    struct s_141e9c760_39 *v46;
    struct s_141e9c760_40 *v52;
    struct s_141e9c760_41 *v58;
    struct s_141e9c760_42 *v64;
    struct s_141e9c760_43 *v70;
    struct s_141e9c760_44 *v76;
    struct s_141e9c760_45 *v82;
    struct s_141e9c760_46 *v88;
    struct s_141e9c760_47 *v94;
    struct s_141e9c760_48 *v100;
    struct s_141e9c760_49 *v106;
    struct s_141e9c760_50 *v112;
    struct s_141e9c760_51 *v118;
    struct s_141e9c760_52 *v124;
    struct s_141e9c760_53 *v130;
    struct s_141e9c760_54 *v136;
    struct s_141e9c760_55 *v142;
    struct s_141e9c760_56 *v148;
    struct s_141e9c760_57 *v154;
    struct s_141e9c760_58 *v160;
    struct s_141e9c760_59 *v166;
    struct s_141e9c760_60 *v172;
    struct s_141e9c760_61 *v178;
    struct s_141e9c760_62 *v184;
    struct s_141e9c760_63 *v190;
    struct s_141e9c760_64 *v196;
    struct s_141e9c760_65 *v202;
    struct s_141e9c760_66 *v208;
    struct s_141e9c760_67 *v214;
    struct s_141e9c760_68 *v220;
    struct s_141e9c760_69 *v226;
    struct s_141e9c760_70 *v232;
    struct s_141e9c760_71 *v238;
    struct s_141e9c760_72 *v244;
    struct s_141e9c760_73 *v250;
    struct s_141e9c760_74 *v256;
    struct s_141e9c760_75 *v262;
    struct s_141e9c760_76 *v268;
    struct s_141e9c760_77 *v274;
    struct s_141e9c760_78 *v280;
    struct s_141e9c760_79 *v286;
    struct s_141e9c760_80 *v292;
    struct s_141e9c760_81 *v298;
    struct s_141e9c760_82 *v304;
    struct s_141e9c760_83 *v310;
    struct s_141e9c760_84 *v316;
    struct s_141e9c760_85 *v322;
    struct s_141e9c760_86 *v328;
    struct s_141e9c760_87 *v334;
    struct s_141e9c760_88 *v340;
    struct s_141e9c760_89 *v346;
    struct s_141e9c760_90 *v352;
    struct s_141e9c760_91 *v358;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xbfaa5ce9e7a13a42);
    sub_14495fc50(v1);
    v2 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v3 = (uint32_t)sub_1412879e0(v1, 0xa5736de, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e9c760_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 49;
        v7 = sub_14165d4b0(sub_142131470, v4->f0x0_32, &local_30, v6, 1, 1, 20, &g_149fed858, v5);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v9 = (uint32_t)sub_1412879e0(v1, 0x63f602f5, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e9c760_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 49;
        v13 = sub_14165d4b0(sub_14495fd00, v10->f0x0_32, &local_30, v12, 1, 1, 20, &g_149fed858, v11);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v15 = (uint32_t)sub_1412879e0(v1, 0x940e317d, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e9c760_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 49;
        v19 = sub_14165d4b0(sub_14159c830, v16->f0x0_32, &local_30, v18, 1, 1, 20, &g_149fed858, v17);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v21 = (uint32_t)sub_1412879e0(v1, 0xfffaacfd, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e9c760_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 49;
        v25 = sub_14165d4b0(sub_14495fdc0, v22->f0x0_32, &local_30, v24, 1, 1, 20, &g_149fed858, v23);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v27 = (uint32_t)sub_1412879e0(v1, 0xbdf81ed8, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e9c760_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 49;
        v31 = sub_14165d4b0(sub_1414db7b0, v28->f0x0_32, &local_30, v30, 1, 1, 20, &g_149fed858, v29);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v33 = (uint32_t)sub_1412879e0(v1, 0x703e8761, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e9c760_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 49;
        v37 = sub_14165d4b0(sub_14495fe80, v34->f0x0_32, &local_30, v36, 1, 1, 20, &g_149fed858, v35);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v39 = (uint32_t)sub_1412879e0(v1, 0x4765590f, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e9c760_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 49;
        v43 = sub_14165d4b0(sub_1415a2ce0, v40->f0x0_32, &local_30, v42, 1, 1, 20, &g_149fed858, v41);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v45 = (uint32_t)sub_1412879e0(v1, 0x2f468e62, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e9c760_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 51;
        v49 = sub_14165d4b0(sub_14495ff30, v46->f0x0_32, &local_30, v48, 1, 1, 20, &g_149fed858, v47);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v51 = (uint32_t)sub_1412879e0(v1, 0xe508ee07, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e9c760_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 240;
        v55 = sub_14165d4b0(sub_14495ffd0, v52->f0x0_32, &local_30, v54, 2, 0, 20, &g_149fed858, v53);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v57 = (uint32_t)sub_1412879e0(v1, 0xf4bfd64, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e9c760_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 51;
        v61 = sub_14165d4b0(sub_144960080, v58->f0x0_32, &local_30, v60, 1, 1, 20, &g_149fed858, v59);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v63 = (uint32_t)sub_1412879e0(v1, 0x28c2b3a5, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e9c760_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 240;
        v67 = sub_14165d4b0(sub_144960120, v64->f0x0_32, &local_30, v66, 2, 0, 20, &g_149fed858, v65);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v69 = (uint32_t)sub_1412879e0(v1, 0xbb63109, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e9c760_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 51;
        v73 = sub_14165d4b0(sub_1449601d0, v70->f0x0_32, &local_30, v72, 1, 1, 20, &g_149fed858, v71);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v75 = (uint32_t)sub_1412879e0(v1, 0x49047615, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e9c760_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 240;
        v79 = sub_14165d4b0(sub_14172f510, v76->f0x0_32, &local_30, v78, 2, 0, 20, &g_149fed858, v77);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v81 = (uint32_t)sub_1412879e0(v1, 0xe2e8cf43, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e9c760_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 55;
        v85 = sub_14165d4b0(sub_14181cac0, v82->f0x0_32, &local_30, v84, 1, 2, 20, &g_149fed858, v83);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v87 = (uint32_t)sub_1412879e0(v1, 0xdc7e62cf, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e9c760_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 55;
        v91 = sub_14165d4b0(sub_1449602b0, v88->f0x0_32, &local_30, v90, 1, 2, 20, &g_149fed858, v89);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v93 = (uint32_t)sub_1412879e0(v1, 0x834905ef, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e9c760_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 55;
        v97 = sub_14165d4b0(sub_145b87120, v94->f0x0_32, &local_30, v96, 1, 2, 20, &g_149fed858, v95);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v99 = (uint32_t)sub_1412879e0(v1, 0xcc5045d4, &local_30, &local_28);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e9c760_48 *)local_28;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 55;
        v103 = sub_14165d4b0(sub_144960380, v100->f0x0_32, &local_30, v102, 1, 2, 20, &g_149fed858, v101);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v105 = (uint32_t)sub_1412879e0(v1, 0x964f9663, &local_30, &local_28);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e9c760_49 *)local_28;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 55;
        v109 = sub_14165d4b0(sub_144960510, v106->f0x0_32, &local_30, v108, 1, 2, 20, &g_149fed858, v107);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v111 = (uint32_t)sub_1412879e0(v1, 0x28e27d55, &local_30, &local_28);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e9c760_50 *)local_28;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 55;
        v115 = sub_14165d4b0(sub_1449606a0, v112->f0x0_32, &local_30, v114, 1, 2, 20, &g_149fed858, v113);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v117 = (uint32_t)sub_1412879e0(v1, 0x7f1b6adc, &local_30, &local_28);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e9c760_51 *)local_28;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 55;
        v121 = sub_14165d4b0(sub_144960860, v118->f0x0_32, &local_30, v120, 1, 2, 20, &g_149fed858, v119);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v123 = (uint32_t)sub_1412879e0(v1, 0x603e6764, &local_30, &local_28);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e9c760_52 *)local_28;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_30 = 55;
        v127 = sub_14165d4b0(sub_144960a20, v124->f0x0_32, &local_30, v126, 1, 2, 20, &g_149fed858, v125);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v129 = (uint32_t)sub_1412879e0(v1, 0xe5c322ab, &local_30, &local_28);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e9c760_53 *)local_28;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_30 = 55;
        v133 = sub_14165d4b0(sub_144960b10, v130->f0x0_32, &local_30, v132, 1, 2, 20, &g_149fed858, v131);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 433;
    v135 = (uint32_t)sub_1412879e0(v1, 0x52d11ba2, &local_30, &local_28);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e9c760_54 *)local_28;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_30 = 433;
        v139 = sub_14165d4b0(sub_1415b9bf0, v136->f0x0_32, &local_30, v138, 2, 1, 20, &g_149fed858, v137);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 433;
    v141 = (uint32_t)sub_1412879e0(v1, 0xad807442, &local_30, &local_28);
    if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e9c760_55 *)local_28;
        v143 = v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_30 = 433;
        v145 = sub_14165d4b0(sub_144960cf0, v142->f0x0_32, &local_30, v144, 2, 1, 20, &g_149fed858, v143);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    v146 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v147 = (uint32_t)sub_1412879e0(v1, 0x4b3d9add, &local_30, &local_28);
    if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
        v148 = (struct s_141e9c760_56 *)local_28;
        v149 = v147 + (uint32_t)v146;
        v150 = v148->f0x18_32;
        local_30 = 48;
        v151 = sub_14165d4b0(sub_1415446f0, v148->f0x0_32, &local_30, v150, 1, 0, 20, &g_149fed858, v149);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
    }
    v152 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v153 = (uint32_t)sub_1412879e0(v1, 0xb5b25ab8, &local_30, &local_28);
    if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
        v154 = (struct s_141e9c760_57 *)local_28;
        v155 = v153 + (uint32_t)v152;
        v156 = v154->f0x18_32;
        local_30 = 48;
        v157 = sub_14165d4b0(sub_14159d7a0, v154->f0x0_32, &local_30, v156, 1, 0, 20, &g_149fed858, v155);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
    }
    v158 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v159 = (uint32_t)sub_1412879e0(v1, 0xdcfba5d3, &local_30, &local_28);
    if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
        v160 = (struct s_141e9c760_58 *)local_28;
        v161 = v159 + (uint32_t)v158;
        v162 = v160->f0x18_32;
        local_30 = 49;
        v163 = sub_14165d4b0(sub_1412758a0, v160->f0x0_32, &local_30, v162, 1, 1, 20, &g_149fed858, v161);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
    }
    v164 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v165 = (uint32_t)sub_1412879e0(v1, 0x1ef6f6e6, &local_30, &local_28);
    if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
        v166 = (struct s_141e9c760_59 *)local_28;
        v167 = v165 + (uint32_t)v164;
        v168 = v166->f0x18_32;
        local_30 = 48;
        v169 = sub_14165d4b0(sub_144960db0, v166->f0x0_32, &local_30, v168, 1, 0, 20, &g_149fed858, v167);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
    }
    v170 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v171 = (uint32_t)sub_1412879e0(v1, 0x3599a2cf, &local_30, &local_28);
    if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
        v172 = (struct s_141e9c760_60 *)local_28;
        v173 = v171 + (uint32_t)v170;
        v174 = v172->f0x18_32;
        local_30 = 48;
        v175 = sub_14165d4b0(sub_1418abcd0, v172->f0x0_32, &local_30, v174, 1, 0, 20, &g_149fed858, v173);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
    }
    v176 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v177 = (uint32_t)sub_1412879e0(v1, 0x510ee6e4, &local_30, &local_28);
    if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
        v178 = (struct s_141e9c760_61 *)local_28;
        v179 = v177 + (uint32_t)v176;
        v180 = v178->f0x18_32;
        local_30 = 48;
        v181 = sub_14165d4b0(sub_141758dc0, v178->f0x0_32, &local_30, v180, 1, 0, 20, &g_149fed858, v179);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
    }
    v182 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v183 = (uint32_t)sub_1412879e0(v1, 0x1b2f9ba1, &local_30, &local_28);
    if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
        v184 = (struct s_141e9c760_62 *)local_28;
        v185 = v183 + (uint32_t)v182;
        v186 = v184->f0x18_32;
        local_30 = 49;
        v187 = sub_14165d4b0(sub_141633e00, v184->f0x0_32, &local_30, v186, 1, 1, 20, &g_149fed858, v185);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
    }
    v188 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v189 = (uint32_t)sub_1412879e0(v1, 0xc07b42ff, &local_30, &local_28);
    if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
        v190 = (struct s_141e9c760_63 *)local_28;
        v191 = v189 + (uint32_t)v188;
        v192 = v190->f0x18_32;
        local_30 = 48;
        v193 = sub_14165d4b0(sub_144960e70, v190->f0x0_32, &local_30, v192, 1, 0, 20, &g_149fed858, v191);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
    }
    v194 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 50;
    v195 = (uint32_t)sub_1412879e0(v1, 0x5439d2e7, &local_30, &local_28);
    if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
        v196 = (struct s_141e9c760_64 *)local_28;
        v197 = v195 + (uint32_t)v194;
        v198 = v196->f0x18_32;
        local_30 = 50;
        v199 = sub_14165d4b0(sub_144960f90, v196->f0x0_32, &local_30, v198, 1, 1, 20, &g_149fed858, v197);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
    }
    v200 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 50;
    v201 = (uint32_t)sub_1412879e0(v1, 0x92e5a992, &local_30, &local_28);
    if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
        v202 = (struct s_141e9c760_65 *)local_28;
        v203 = v201 + (uint32_t)v200;
        v204 = v202->f0x18_32;
        local_30 = 50;
        v205 = sub_14165d4b0(sub_1449610b0, v202->f0x0_32, &local_30, v204, 1, 1, 20, &g_149fed858, v203);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
    }
    v206 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v207 = (uint32_t)sub_1412879e0(v1, 0xb4c7bcf1, &local_30, &local_28);
    if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
        v208 = (struct s_141e9c760_66 *)local_28;
        v209 = v207 + (uint32_t)v206;
        v210 = v208->f0x18_32;
        local_30 = 49;
        v211 = sub_14165d4b0(sub_144961130, v208->f0x0_32, &local_30, v210, 1, 1, 20, &g_149fed858, v209);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
    }
    v212 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v213 = (uint32_t)sub_1412879e0(v1, 0x483c75d2, &local_30, &local_28);
    if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
        v214 = (struct s_141e9c760_67 *)local_28;
        v215 = v213 + (uint32_t)v212;
        v216 = v214->f0x18_32;
        local_30 = 49;
        v217 = sub_14165d4b0(sub_142bbcfe0, v214->f0x0_32, &local_30, v216, 1, 1, 20, &g_149fed858, v215);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
    }
    v218 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v219 = (uint32_t)sub_1412879e0(v1, 0xcbc197aa, &local_30, &local_28);
    if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
        v220 = (struct s_141e9c760_68 *)local_28;
        v221 = v219 + (uint32_t)v218;
        v222 = v220->f0x18_32;
        local_30 = 51;
        v223 = sub_14165d4b0(sub_1449611c0, v220->f0x0_32, &local_30, v222, 1, 1, 20, &g_149fed858, v221);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
    }
    v224 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 0xf3b0;
    v225 = (uint32_t)sub_1412879e0(v1, 0x96422b3a, &local_30, &local_28);
    if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
        v226 = (struct s_141e9c760_69 *)local_28;
        v227 = v225 + (uint32_t)v224;
        v228 = v226->f0x18_32;
        local_30 = 0xf3b0;
        v229 = sub_14165d4b0(sub_144961290, v226->f0x0_32, &local_30, v228, 6, 0, 20, &g_149fed858, v227);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
    }
    v230 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 0xf3b0;
    v231 = (uint32_t)sub_1412879e0(v1, 0x1e4eecd, &local_30, &local_28);
    if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
        v232 = (struct s_141e9c760_70 *)local_28;
        v233 = v231 + (uint32_t)v230;
        v234 = v232->f0x18_32;
        local_30 = 0xf3b0;
        v235 = sub_14165d4b0(sub_144961370, v232->f0x0_32, &local_30, v234, 6, 0, 20, &g_149fed858, v233);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
    }
    v236 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 0x53b1;
    v237 = (uint32_t)sub_1412879e0(v1, 0xbf9cfdbf, &local_30, &local_28);
    if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
        v238 = (struct s_141e9c760_71 *)local_28;
        v239 = v237 + (uint32_t)v236;
        v240 = v238->f0x18_32;
        local_30 = 0x53b1;
        v241 = sub_14165d4b0(sub_144961440, v238->f0x0_32, &local_30, v240, 4, 1, 20, &g_149fed858, v239);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
    }
    v242 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 0x53b1;
    v243 = (uint32_t)sub_1412879e0(v1, 0xc4cbe8e8, &local_30, &local_28);
    if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
        v244 = (struct s_141e9c760_72 *)local_28;
        v245 = v243 + (uint32_t)v242;
        v246 = v244->f0x18_32;
        local_30 = 0x53b1;
        v247 = sub_14165d4b0(sub_144961500, v244->f0x0_32, &local_30, v246, 4, 1, 20, &g_149fed858, v245);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
    }
    v248 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v249 = (uint32_t)sub_1412879e0(v1, 0xb9d2cace, &local_30, &local_28);
    if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
        v250 = (struct s_141e9c760_73 *)local_28;
        v251 = v249 + (uint32_t)v248;
        v252 = v250->f0x18_32;
        local_30 = 112;
        v253 = sub_14165d4b0(sub_1449615c0, v250->f0x0_32, &local_30, v252, 2, 0, 20, &g_149fed858, v251);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
    }
    v254 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v255 = (uint32_t)sub_1412879e0(v1, 0x4afb35e, &local_30, &local_28);
    if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
        v256 = (struct s_141e9c760_74 *)local_28;
        v257 = v255 + (uint32_t)v254;
        v258 = v256->f0x18_32;
        local_30 = 49;
        v259 = sub_14165d4b0(sub_144961650, v256->f0x0_32, &local_30, v258, 1, 1, 20, &g_149fed858, v257);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
    }
    v260 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v261 = (uint32_t)sub_1412879e0(v1, 0xeab506a5, &local_30, &local_28);
    if (((v261 == -1) | ((uint32_t)v260 == -1)) == 0) {
        v262 = (struct s_141e9c760_75 *)local_28;
        v263 = v261 + (uint32_t)v260;
        v264 = v262->f0x18_32;
        local_30 = 49;
        v265 = sub_14165d4b0(sub_144961650, v262->f0x0_32, &local_30, v264, 1, 1, 20, &g_149fed858, v263);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v263, (uint64_t)(uint32_t)v265 | 0xff00080000);
    }
    v266 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 496;
    v267 = (uint32_t)sub_1412879e0(v1, 0x25f25147, &local_30, &local_28);
    if (((v267 == -1) | ((uint32_t)v266 == -1)) == 0) {
        v268 = (struct s_141e9c760_76 *)local_28;
        v269 = v267 + (uint32_t)v266;
        v270 = v268->f0x18_32;
        local_30 = 496;
        v271 = sub_14165d4b0(sub_1449617d0, v268->f0x0_32, &local_30, v270, 5, 0, 20, &g_149fed858, v269);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v269, (uint64_t)(uint32_t)v271 | 0xff00080000);
    }
    v272 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v273 = (uint32_t)sub_1412879e0(v1, 0x447407b1, &local_30, &local_28);
    if (((v273 == -1) | ((uint32_t)v272 == -1)) == 0) {
        v274 = (struct s_141e9c760_77 *)local_28;
        v275 = v273 + (uint32_t)v272;
        v276 = v274->f0x18_32;
        local_30 = 55;
        v277 = sub_14165d4b0(sub_144961a10, v274->f0x0_32, &local_30, v276, 1, 4, 20, &g_149fed858, v275);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v275, (uint64_t)(uint32_t)v277 | 0xff00080000);
    }
    v278 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v279 = (uint32_t)sub_1412879e0(v1, 0x96b4150e, &local_30, &local_28);
    if (((v279 == -1) | ((uint32_t)v278 == -1)) == 0) {
        v280 = (struct s_141e9c760_78 *)local_28;
        v281 = v279 + (uint32_t)v278;
        v282 = v280->f0x18_32;
        local_30 = 49;
        v283 = sub_14165d4b0(sub_144961ac0, v280->f0x0_32, &local_30, v282, 1, 1, 20, &g_149fed858, v281);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v281, (uint64_t)(uint32_t)v283 | 0xff00080000);
    }
    v284 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 0x6db6f0;
    v285 = (uint32_t)sub_1412879e0(v1, 0xccc9180c, &local_30, &local_28);
    if (((v285 == -1) | ((uint32_t)v284 == -1)) == 0) {
        v286 = (struct s_141e9c760_79 *)local_28;
        v287 = v285 + (uint32_t)v284;
        v288 = v286->f0x18_32;
        local_30 = 0x6db6f0;
        v289 = sub_14165d4b0(sub_144961b80, v286->f0x0_32, &local_30, v288, 7, 0, 20, &g_149fed858, v287);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v287, (uint64_t)(uint32_t)v289 | 0xff00080000);
    }
    v290 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 0xb6db70;
    v291 = (uint32_t)sub_1412879e0(v1, 0x96117480, &local_30, &local_28);
    if (((v291 == -1) | ((uint32_t)v290 == -1)) == 0) {
        v292 = (struct s_141e9c760_80 *)local_28;
        v293 = v291 + (uint32_t)v290;
        v294 = v292->f0x18_32;
        local_30 = 0xb6db70;
        v295 = sub_14165d4b0(sub_144961c80, v292->f0x0_32, &local_30, v294, 7, 0, 20, &g_149fed858, v293);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v293, (uint64_t)(uint32_t)v295 | 0xff00080000);
    }
    v296 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v297 = (uint32_t)sub_1412879e0(v1, 0x4727feda, &local_30, &local_28);
    if (((v297 == -1) | ((uint32_t)v296 == -1)) == 0) {
        v298 = (struct s_141e9c760_81 *)local_28;
        v299 = v297 + (uint32_t)v296;
        v300 = v298->f0x18_32;
        local_30 = 49;
        v301 = sub_14165d4b0(sub_144961d30, v298->f0x0_32, &local_30, v300, 1, 1, 20, &g_149fed858, v299);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v299, (uint64_t)(uint32_t)v301 | 0xff00080000);
    }
    v302 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v303 = (uint32_t)sub_1412879e0(v1, 0x5b21dcfb, &local_30, &local_28);
    if (((v303 == -1) | ((uint32_t)v302 == -1)) == 0) {
        v304 = (struct s_141e9c760_82 *)local_28;
        v305 = v303 + (uint32_t)v302;
        v306 = v304->f0x18_32;
        local_30 = 49;
        v307 = sub_14165d4b0(sub_144961db0, v304->f0x0_32, &local_30, v306, 1, 1, 20, &g_149fed858, v305);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v305, (uint64_t)(uint32_t)v307 | 0xff00080000);
    }
    v308 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v309 = (uint32_t)sub_1412879e0(v1, 0xd25d73d, &local_30, &local_28);
    if (((v309 == -1) | ((uint32_t)v308 == -1)) == 0) {
        v310 = (struct s_141e9c760_83 *)local_28;
        v311 = v309 + (uint32_t)v308;
        v312 = v310->f0x18_32;
        local_30 = 49;
        v313 = sub_14165d4b0(sub_144961e30, v310->f0x0_32, &local_30, v312, 1, 1, 20, &g_149fed858, v311);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v311, (uint64_t)(uint32_t)v313 | 0xff00080000);
    }
    v314 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v315 = (uint32_t)sub_1412879e0(v1, 0x11d83727, &local_30, &local_28);
    if (((v315 == -1) | ((uint32_t)v314 == -1)) == 0) {
        v316 = (struct s_141e9c760_84 *)local_28;
        v317 = v315 + (uint32_t)v314;
        v318 = v316->f0x18_32;
        local_30 = 49;
        v319 = sub_14165d4b0(sub_144961ec0, v316->f0x0_32, &local_30, v318, 1, 1, 20, &g_149fed858, v317);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v317, (uint64_t)(uint32_t)v319 | 0xff00080000);
    }
    v320 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v321 = (uint32_t)sub_1412879e0(v1, 0xb32231a2, &local_30, &local_28);
    if (((v321 == -1) | ((uint32_t)v320 == -1)) == 0) {
        v322 = (struct s_141e9c760_85 *)local_28;
        v323 = v321 + (uint32_t)v320;
        v324 = v322->f0x18_32;
        local_30 = 55;
        v325 = sub_14165d4b0(sub_1449620c0, v322->f0x0_32, &local_30, v324, 1, 4, 20, &g_149fed858, v323);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v323, (uint64_t)(uint32_t)v325 | 0xff00080000);
    }
    v326 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v327 = (uint32_t)sub_1412879e0(v1, 0x70196f1, &local_30, &local_28);
    if (((v327 == -1) | ((uint32_t)v326 == -1)) == 0) {
        v328 = (struct s_141e9c760_86 *)local_28;
        v329 = v327 + (uint32_t)v326;
        v330 = v328->f0x18_32;
        local_30 = 49;
        v331 = sub_14165d4b0(sub_144962170, v328->f0x0_32, &local_30, v330, 1, 1, 20, &g_149fed858, v329);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v329, (uint64_t)(uint32_t)v331 | 0xff00080000);
    }
    v332 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v333 = (uint32_t)sub_1412879e0(v1, 0x7c2536a3, &local_30, &local_28);
    if (((v333 == -1) | ((uint32_t)v332 == -1)) == 0) {
        v334 = (struct s_141e9c760_87 *)local_28;
        v335 = v333 + (uint32_t)v332;
        v336 = v334->f0x18_32;
        local_30 = 119;
        v337 = sub_14165d4b0(sub_144962270, v334->f0x0_32, &local_30, v336, 2, 2, 20, &g_149fed858, v335);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v335, (uint64_t)(uint32_t)v337 | 0xff00080000);
    }
    v338 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v339 = (uint32_t)sub_1412879e0(v1, 0xa5e3b5b4, &local_30, &local_28);
    if (((v339 == -1) | ((uint32_t)v338 == -1)) == 0) {
        v340 = (struct s_141e9c760_88 *)local_28;
        v341 = v339 + (uint32_t)v338;
        v342 = v340->f0x18_32;
        local_30 = 119;
        v343 = sub_14165d4b0(sub_144962330, v340->f0x0_32, &local_30, v342, 2, 2, 20, &g_149fed858, v341);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v341, (uint64_t)(uint32_t)v343 | 0xff00080000);
    }
    v344 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 115;
    v345 = (uint32_t)sub_1412879e0(v1, 0x336d9071, &local_30, &local_28);
    if (((v345 == -1) | ((uint32_t)v344 == -1)) == 0) {
        v346 = (struct s_141e9c760_89 *)local_28;
        v347 = v345 + (uint32_t)v344;
        v348 = v346->f0x18_32;
        local_30 = 115;
        v349 = sub_14165d4b0(sub_1449623f0, v346->f0x0_32, &local_30, v348, 2, 1, 20, &g_149fed858, v347);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v347, (uint64_t)(uint32_t)v349 | 0xff00080000);
    }
    v350 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 114;
    v351 = (uint32_t)sub_1412879e0(v1, 0x6c93427b, &local_30, &local_28);
    if (((v351 == -1) | ((uint32_t)v350 == -1)) == 0) {
        v352 = (struct s_141e9c760_90 *)local_28;
        v353 = v351 + (uint32_t)v350;
        v354 = v352->f0x18_32;
        local_30 = 114;
        v355 = sub_14165d4b0(sub_1449624a0, v352->f0x0_32, &local_30, v354, 2, 1, 20, &g_149fed858, v353);
        sub_140a10490(*(uint64_u *)&g_149fed8b0, v353, (uint64_t)(uint32_t)v355 | 0xff00080000);
    }
    v356 = sub_1453d3ce0(&g_149fed858, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v357 = sub_1412879e0(v1, 0x69dfd96c, &local_30, &local_28);
    if ((((uint32_t)v357 == -1) | ((uint32_t)v356 == -1)) == 0) {
        v358 = (struct s_141e9c760_91 *)local_28;
        v359 = (uint32_t)v357 + (uint32_t)v356;
        v360 = v358->f0x18_32;
        local_30 = 49;
        v361 = sub_14165d4b0(sub_14580cc10, v358->f0x0_32, &local_30, v360, 1, 1, 20, &g_149fed858, v359);
        v357 = sub_140a10490(*(uint64_u *)&g_149fed8b0, v359, (uint64_t)(uint32_t)v361 | 0xff00080000);
    }
    return v357;
}
