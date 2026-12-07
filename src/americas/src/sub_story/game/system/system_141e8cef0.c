#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8cef0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_140343bc0.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77870.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_140c43b20.h"
#include "americas/src/sub_story/game/task/ai_14127a330.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_142bb98d0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9950.h"
#include "americas/src/sub_story/game/physics/physics_142bb9a40.h"
#include "americas/src/sub_story/game/physics/physics_142bb9b30.h"
#include "americas/src/sub_story/game/stats/stats_142bb9c40.h"
#include "americas/src/sub_story/game/physics/physics_142bb9cd0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9de0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_141e8cef0(struct s_140c275f0_0 *a1)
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
        v276, v277, v278, v282, v283, v284, v288, v289, v290, v293, v294;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149, v153, v155, v159,
        v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v201, v203, v207,
        v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255,
        v257, v261, v263, v267, v269, v273, v275, v279, v281, v285, v287, v292;
    struct s_141e8cef0_32 *v4;
    struct s_141e8cef0_33 *v10;
    struct s_141e8cef0_34 *v16;
    struct s_141e8cef0_35 *v22;
    struct s_141e8cef0_36 *v28;
    struct s_141e8cef0_37 *v34;
    struct s_141e8cef0_38 *v40;
    struct s_141e8cef0_39 *v46;
    struct s_141e8cef0_40 *v52;
    struct s_141e8cef0_41 *v58;
    struct s_141e8cef0_42 *v64;
    struct s_141e8cef0_43 *v70;
    struct s_141e8cef0_44 *v76;
    struct s_141e8cef0_45 *v82;
    struct s_141e8cef0_46 *v88;
    struct s_141e8cef0_47 *v94;
    struct s_141e8cef0_48 *v100;
    struct s_141e8cef0_49 *v106;
    struct s_141e8cef0_50 *v112;
    struct s_141e8cef0_51 *v118;
    struct s_141e8cef0_52 *v124;
    struct s_141e8cef0_53 *v130;
    struct s_141e8cef0_54 *v136;
    struct s_141e8cef0_55 *v142;
    struct s_141e8cef0_56 *v148;
    struct s_141e8cef0_57 *v154;
    struct s_141e8cef0_58 *v160;
    struct s_141e8cef0_59 *v166;
    struct s_141e8cef0_60 *v172;
    struct s_141e8cef0_61 *v178;
    struct s_141e8cef0_62 *v184;
    struct s_141e8cef0_63 *v190;
    struct s_141e8cef0_64 *v196;
    struct s_141e8cef0_65 *v202;
    struct s_141e8cef0_66 *v208;
    struct s_141e8cef0_67 *v214;
    struct s_141e8cef0_68 *v220;
    struct s_141e8cef0_69 *v226;
    struct s_141e8cef0_70 *v232;
    struct s_141e8cef0_71 *v238;
    struct s_141e8cef0_72 *v244;
    struct s_141e8cef0_73 *v250;
    struct s_141e8cef0_74 *v256;
    struct s_141e8cef0_75 *v262;
    struct s_141e8cef0_76 *v268;
    struct s_141e8cef0_77 *v274;
    struct s_141e8cef0_78 *v280;
    struct s_141e8cef0_79 *v286;
    struct s_141e8cef0_80 *v291;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x50621b2d39bd71ea);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_142bb98d0(v1);
    v2 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v3 = (uint32_t)sub_1412879e0(v1, 0xbe3c045, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e8cef0_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 48;
        v7 = sub_14165d4b0(sub_142bb99c0, v4->f0x0_32, &local_30, v6, 1, 0, 20, &g_14abcded8, v5);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v9 = (uint32_t)sub_1412879e0(v1, 0xe252cec0, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e8cef0_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 48;
        v13 = sub_14165d4b0(sub_142bb9ab0, v10->f0x0_32, &local_30, v12, 1, 0, 20, &g_14abcded8, v11);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v15 = (uint32_t)sub_1412879e0(v1, 0x26af52c4, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e8cef0_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 112;
        v19 = sub_14165d4b0(sub_142bb9bb0, v16->f0x0_32, &local_30, v18, 2, 0, 20, &g_14abcded8, v17);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 49;
    v21 = (uint32_t)sub_1412879e0(v1, 0xce7f31a9, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e8cef0_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 49;
        v25 = sub_14165d4b0(sub_142bb9c40, v22->f0x0_32, &local_30, v24, 1, 1, 20, &g_14abcded8, v23);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 496;
    v27 = (uint32_t)sub_1412879e0(v1, 0x55bb223e, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e8cef0_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 496;
        v31 = sub_14165d4b0(sub_142bb9d60, v28->f0x0_32, &local_30, v30, 2, 0, 20, &g_14abcded8, v29);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 496;
    v33 = (uint32_t)sub_1412879e0(v1, 0x2a7d5e28, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e8cef0_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 496;
        v37 = sub_14165d4b0(sub_142bb9e70, v34->f0x0_32, &local_30, v36, 2, 0, 20, &g_14abcded8, v35);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 3568;
    v39 = (uint32_t)sub_1412879e0(v1, 0xd8b78495, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e8cef0_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 3568;
        v43 = sub_14165d4b0(sub_142bba340, v40->f0x0_32, &local_30, v42, 3, 0, 20, &g_14abcded8, v41);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x6cf3f0;
    v45 = (uint32_t)sub_1412879e0(v1, 0x89864b5f, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e8cef0_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 0x6cf3f0;
        v49 = sub_14165d4b0(sub_142bba4c0, v46->f0x0_32, &local_30, v48, 7, 0, 20, &g_14abcded8, v47);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x6ff3f0;
    v51 = (uint32_t)sub_1412879e0(v1, 0x5e477c84, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e8cef0_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 0x6ff3f0;
        v55 = sub_14165d4b0(sub_142bba690, v52->f0x0_32, &local_30, v54, 8, 0, 20, &g_14abcded8, v53);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x6ffff0;
    v57 = (uint32_t)sub_1412879e0(v1, 0xcbcdd616, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e8cef0_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 0x6ffff0;
        v61 = sub_14165d4b0(sub_142bba890, v58->f0x0_32, &local_30, v60, 9, 0, 20, &g_14abcded8, v59);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 48;
    v63 = (uint32_t)sub_1412879e0(v1, 0x8b88b2a4, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e8cef0_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 48;
        v67 = sub_14165d4b0(sub_142bba960, v64->f0x0_32, &local_30, v66, 1, 0, 20, &g_14abcded8, v65);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 496;
    v69 = (uint32_t)sub_1412879e0(v1, 0xa6b58ab7, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e8cef0_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 496;
        v73 = sub_14165d4b0(sub_140c43b20, v70->f0x0_32, &local_30, v72, 2, 0, 20, &g_14abcded8, v71);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1009;
    v75 = (uint32_t)sub_1412879e0(v1, 0x61f9f90d, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e8cef0_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 1009;
        v79 = sub_14165d4b0(sub_140a77870, v76->f0x0_32, &local_30, v78, 3, 1, 20, &g_14abcded8, v77);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 497;
    v81 = (uint32_t)sub_1412879e0(v1, 0xdb54de6c, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e8cef0_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 497;
        v85 = sub_14165d4b0(sub_142bba9f0, v82->f0x0_32, &local_30, v84, 2, 1, 20, &g_14abcded8, v83);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 4080;
    v87 = (uint32_t)sub_1412879e0(v1, 0xc19e9ff2, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e8cef0_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 4080;
        v91 = sub_14165d4b0(sub_142bbab50, v88->f0x0_32, &local_30, v90, 4, 0, 20, &g_14abcded8, v89);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 4080;
    v93 = (uint32_t)sub_1412879e0(v1, 0xc026aed5, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e8cef0_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 4080;
        v97 = sub_14165d4b0(sub_142bbaca0, v94->f0x0_32, &local_30, v96, 4, 0, 20, &g_14abcded8, v95);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x37f0;
    v99 = (uint32_t)sub_1412879e0(v1, 0x3c52f108, &local_30, &local_28);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e8cef0_48 *)local_28;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 0x37f0;
        v103 = sub_14165d4b0(sub_142bbae00, v100->f0x0_32, &local_30, v102, 4, 0, 20, &g_14abcded8, v101);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1520;
    v105 = (uint32_t)sub_1412879e0(v1, 0x39445971, &local_30, &local_28);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e8cef0_49 *)local_28;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 1520;
        v109 = sub_14165d4b0(sub_142bbae90, v106->f0x0_32, &local_30, v108, 3, 0, 20, &g_14abcded8, v107);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1008;
    v111 = (uint32_t)sub_1412879e0(v1, 0x42f39c49, &local_30, &local_28);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e8cef0_50 *)local_28;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 1008;
        v115 = sub_14165d4b0(sub_142bbae90, v112->f0x0_32, &local_30, v114, 3, 0, 20, &g_14abcded8, v113);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 2032;
    v117 = (uint32_t)sub_1412879e0(v1, 0x5dcb74a5, &local_30, &local_28);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e8cef0_51 *)local_28;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 2032;
        v121 = sub_14165d4b0(sub_142bbae90, v118->f0x0_32, &local_30, v120, 3, 0, 20, &g_14abcded8, v119);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v123 = (uint32_t)sub_1412879e0(v1, 0x8408c65d, &local_30, &local_28);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e8cef0_52 *)local_28;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_30 = 240;
        v127 = sub_14165d4b0(sub_142bbaf80, v124->f0x0_32, &local_30, v126, 2, 0, 20, &g_14abcded8, v125);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v129 = (uint32_t)sub_1412879e0(v1, 0x7f783ebe, &local_30, &local_28);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e8cef0_53 *)local_28;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_30 = 240;
        v133 = sub_14165d4b0(sub_142bbb0c0, v130->f0x0_32, &local_30, v132, 2, 0, 20, &g_14abcded8, v131);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v135 = (uint32_t)sub_1412879e0(v1, 0xbfed92ed, &local_30, &local_28);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e8cef0_54 *)local_28;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_30 = 240;
        v139 = sub_14165d4b0(sub_142bbb200, v136->f0x0_32, &local_30, v138, 2, 0, 20, &g_14abcded8, v137);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v141 = (uint32_t)sub_1412879e0(v1, 0x18188ef7, &local_30, &local_28);
    if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e8cef0_55 *)local_28;
        v143 = v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_30 = 240;
        v145 = sub_14165d4b0(sub_142bbb340, v142->f0x0_32, &local_30, v144, 2, 0, 20, &g_14abcded8, v143);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    v146 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v147 = (uint32_t)sub_1412879e0(v1, 0xb5f95483, &local_30, &local_28);
    if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
        v148 = (struct s_141e8cef0_56 *)local_28;
        v149 = v147 + (uint32_t)v146;
        v150 = v148->f0x18_32;
        local_30 = 240;
        v151 = sub_14165d4b0(sub_142bbb480, v148->f0x0_32, &local_30, v150, 2, 0, 20, &g_14abcded8, v149);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
    }
    v152 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v153 = (uint32_t)sub_1412879e0(v1, 0xf75570b3, &local_30, &local_28);
    if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
        v154 = (struct s_141e8cef0_57 *)local_28;
        v155 = v153 + (uint32_t)v152;
        v156 = v154->f0x18_32;
        local_30 = 240;
        v157 = sub_14165d4b0(sub_14127a330, v154->f0x0_32, &local_30, v156, 2, 0, 20, &g_14abcded8, v155);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
    }
    v158 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 2032;
    v159 = (uint32_t)sub_1412879e0(v1, 0xc69b4615, &local_30, &local_28);
    if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
        v160 = (struct s_141e8cef0_58 *)local_28;
        v161 = v159 + (uint32_t)v158;
        v162 = v160->f0x18_32;
        local_30 = 2032;
        v163 = sub_14165d4b0(sub_1401175d0, v160->f0x0_32, &local_30, v162, 3, 0, 20, &g_14abcded8, v161);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
    }
    v164 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 2032;
    v165 = (uint32_t)sub_1412879e0(v1, 0xd4ee80f2, &local_30, &local_28);
    if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
        v166 = (struct s_141e8cef0_59 *)local_28;
        v167 = v165 + (uint32_t)v164;
        v168 = v166->f0x18_32;
        local_30 = 2032;
        v169 = sub_14165d4b0(sub_142bbb5e0, v166->f0x0_32, &local_30, v168, 3, 0, 20, &g_14abcded8, v167);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
    }
    v170 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x36df0;
    v171 = (uint32_t)sub_1412879e0(v1, 0xd6660d83, &local_30, &local_28);
    if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
        v172 = (struct s_141e8cef0_60 *)local_28;
        v173 = v171 + (uint32_t)v170;
        v174 = v172->f0x18_32;
        local_30 = 0x36df0;
        v175 = sub_14165d4b0(sub_142bbc1b0, v172->f0x0_32, &local_30, v174, 5, 0, 20, &g_14abcded8, v173);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
    }
    v176 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 3056;
    v177 = (uint32_t)sub_1412879e0(v1, 0x3dc4bb01, &local_30, &local_28);
    if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
        v178 = (struct s_141e8cef0_61 *)local_28;
        v179 = v177 + (uint32_t)v176;
        v180 = v178->f0x18_32;
        local_30 = 3056;
        v181 = sub_14165d4b0(sub_1407d8de0, v178->f0x0_32, &local_30, v180, 3, 0, 20, &g_14abcded8, v179);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
    }
    v182 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x73f0;
    v183 = (uint32_t)sub_1412879e0(v1, 0x435a0458, &local_30, &local_28);
    if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
        v184 = (struct s_141e8cef0_62 *)local_28;
        v185 = v183 + (uint32_t)v182;
        v186 = v184->f0x18_32;
        local_30 = 0x73f0;
        v187 = sub_14165d4b0(sub_142bbc370, v184->f0x0_32, &local_30, v186, 7, 0, 20, &g_14abcded8, v185);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
    }
    v188 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x53f0;
    v189 = (uint32_t)sub_1412879e0(v1, 0xbe52ad49, &local_30, &local_28);
    if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
        v190 = (struct s_141e8cef0_63 *)local_28;
        v191 = v189 + (uint32_t)v188;
        v192 = v190->f0x18_32;
        local_30 = 0x53f0;
        v193 = sub_14165d4b0(sub_142bbc550, v190->f0x0_32, &local_30, v192, 4, 0, 20, &g_14abcded8, v191);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
    }
    v194 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x33f0;
    v195 = (uint32_t)sub_1412879e0(v1, 0xb63f2431, &local_30, &local_28);
    if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
        v196 = (struct s_141e8cef0_64 *)local_28;
        v197 = v195 + (uint32_t)v194;
        v198 = v196->f0x18_32;
        local_30 = 0x33f0;
        v199 = sub_14165d4b0(sub_142bbc680, v196->f0x0_32, &local_30, v198, 4, 0, 20, &g_14abcded8, v197);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
    }
    v200 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1008;
    v201 = (uint32_t)sub_1412879e0(v1, 0xa3aab28a, &local_30, &local_28);
    if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
        v202 = (struct s_141e8cef0_65 *)local_28;
        v203 = v201 + (uint32_t)v200;
        v204 = v202->f0x18_32;
        local_30 = 1008;
        v205 = sub_14165d4b0(sub_142bbc790, v202->f0x0_32, &local_30, v204, 3, 0, 20, &g_14abcded8, v203);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
    }
    v206 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1648;
    v207 = (uint32_t)sub_1412879e0(v1, 0x22349193, &local_30, &local_28);
    if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
        v208 = (struct s_141e8cef0_66 *)local_28;
        v209 = v207 + (uint32_t)v206;
        v210 = v208->f0x18_32;
        local_30 = 1648;
        v211 = sub_14165d4b0(sub_142bbc900, v208->f0x0_32, &local_30, v210, 3, 0, 20, &g_14abcded8, v209);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
    }
    v212 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v213 = (uint32_t)sub_1412879e0(v1, 0x615b9e93, &local_30, &local_28);
    if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
        v214 = (struct s_141e8cef0_67 *)local_28;
        v215 = v213 + (uint32_t)v212;
        v216 = v214->f0x18_32;
        local_30 = 112;
        v217 = sub_14165d4b0(sub_142bbca20, v214->f0x0_32, &local_30, v216, 2, 0, 20, &g_14abcded8, v215);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
    }
    v218 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x193f0;
    v219 = (uint32_t)sub_1412879e0(v1, 0x230b0c2e, &local_30, &local_28);
    if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
        v220 = (struct s_141e8cef0_68 *)local_28;
        v221 = v219 + (uint32_t)v218;
        v222 = v220->f0x18_32;
        local_30 = 0x193f0;
        v223 = sub_14165d4b0(sub_142bbcba0, v220->f0x0_32, &local_30, v222, 5, 0, 20, &g_14abcded8, v221);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
    }
    v224 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x53f0;
    v225 = (uint32_t)sub_1412879e0(v1, 0xf3c44e02, &local_30, &local_28);
    if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
        v226 = (struct s_141e8cef0_69 *)local_28;
        v227 = v225 + (uint32_t)v224;
        v228 = v226->f0x18_32;
        local_30 = 0x53f0;
        v229 = sub_14165d4b0(sub_142bbce10, v226->f0x0_32, &local_30, v228, 4, 0, 20, &g_14abcded8, v227);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
    }
    v230 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x53f0;
    v231 = (uint32_t)sub_1412879e0(v1, 0xcf2ff98, &local_30, &local_28);
    if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
        v232 = (struct s_141e8cef0_70 *)local_28;
        v233 = v231 + (uint32_t)v230;
        v234 = v232->f0x18_32;
        local_30 = 0x53f0;
        v235 = sub_14165d4b0(sub_142bbce10, v232->f0x0_32, &local_30, v234, 4, 0, 20, &g_14abcded8, v233);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
    }
    v236 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x1733f0;
    v237 = (uint32_t)sub_1412879e0(v1, 0xaf10e48f, &local_30, &local_28);
    if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
        v238 = (struct s_141e8cef0_71 *)local_28;
        v239 = v237 + (uint32_t)v236;
        v240 = v238->f0x18_32;
        local_30 = 0x1733f0;
        v241 = sub_14165d4b0(sub_142bbcef0, v238->f0x0_32, &local_30, v240, 6, 0, 20, &g_14abcded8, v239);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
    }
    v242 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1009;
    v243 = (uint32_t)sub_1412879e0(v1, 0x9e0c2e4c, &local_30, &local_28);
    if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
        v244 = (struct s_141e8cef0_72 *)local_28;
        v245 = v243 + (uint32_t)v242;
        v246 = v244->f0x18_32;
        local_30 = 1009;
        v247 = sub_14165d4b0(sub_142bbcfe0, v244->f0x0_32, &local_30, v246, 3, 1, 20, &g_14abcded8, v245);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
    }
    v248 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1009;
    v249 = (uint32_t)sub_1412879e0(v1, 0x161d8118, &local_30, &local_28);
    if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
        v250 = (struct s_141e8cef0_73 *)local_28;
        v251 = v249 + (uint32_t)v248;
        v252 = v250->f0x18_32;
        local_30 = 1009;
        v253 = sub_14165d4b0(sub_142bbcfe0, v250->f0x0_32, &local_30, v252, 3, 1, 20, &g_14abcded8, v251);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
    }
    v254 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 2672;
    v255 = (uint32_t)sub_1412879e0(v1, 0x3981a1b8, &local_30, &local_28);
    if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
        v256 = (struct s_141e8cef0_74 *)local_28;
        v257 = v255 + (uint32_t)v254;
        v258 = v256->f0x18_32;
        local_30 = 2672;
        v259 = sub_14165d4b0(sub_142bbd100, v256->f0x0_32, &local_30, v258, 3, 0, 20, &g_14abcded8, v257);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
    }
    v260 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 0x53f0;
    v261 = (uint32_t)sub_1412879e0(v1, 0x8cbe4ed5, &local_30, &local_28);
    if (((v261 == -1) | ((uint32_t)v260 == -1)) == 0) {
        v262 = (struct s_141e8cef0_75 *)local_28;
        v263 = v261 + (uint32_t)v260;
        v264 = v262->f0x18_32;
        local_30 = 0x53f0;
        v265 = sub_14165d4b0(sub_142bbd350, v262->f0x0_32, &local_30, v264, 4, 0, 20, &g_14abcded8, v263);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v263, (uint64_t)(uint32_t)v265 | 0xff00080000);
    }
    v266 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1009;
    v267 = (uint32_t)sub_1412879e0(v1, 0x72087103, &local_30, &local_28);
    if (((v267 == -1) | ((uint32_t)v266 == -1)) == 0) {
        v268 = (struct s_141e8cef0_76 *)local_28;
        v269 = v267 + (uint32_t)v266;
        v270 = v268->f0x18_32;
        local_30 = 1009;
        v271 = sub_14165d4b0(sub_142bbd430, v268->f0x0_32, &local_30, v270, 3, 1, 20, &g_14abcded8, v269);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v269, (uint64_t)(uint32_t)v271 | 0xff00080000);
    }
    v272 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 5105;
    v273 = (uint32_t)sub_1412879e0(v1, 0xa68e627c, &local_30, &local_28);
    if (((v273 == -1) | ((uint32_t)v272 == -1)) == 0) {
        v274 = (struct s_141e8cef0_77 *)local_28;
        v275 = v273 + (uint32_t)v272;
        v276 = v274->f0x18_32;
        local_30 = 5105;
        v277 = sub_14165d4b0(sub_142bbd5c0, v274->f0x0_32, &local_30, v276, 4, 1, 20, &g_14abcded8, v275);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v275, (uint64_t)(uint32_t)v277 | 0xff00080000);
    }
    v278 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 1009;
    v279 = (uint32_t)sub_1412879e0(v1, 0x8b89bdc2, &local_30, &local_28);
    if (((v279 == -1) | ((uint32_t)v278 == -1)) == 0) {
        v280 = (struct s_141e8cef0_78 *)local_28;
        v281 = v279 + (uint32_t)v278;
        v282 = v280->f0x18_32;
        local_30 = 1009;
        v283 = sub_14165d4b0(sub_142bbd740, v280->f0x0_32, &local_30, v282, 3, 1, 20, &g_14abcded8, v281);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v281, (uint64_t)(uint32_t)v283 | 0xff00080000);
    }
    v284 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 497;
    v285 = (uint32_t)sub_1412879e0(v1, 0xd9b92f0c, &local_30, &local_28);
    if (((v285 == -1) | ((uint32_t)v284 == -1)) == 0) {
        v286 = (struct s_141e8cef0_79 *)local_28;
        v287 = v285 + (uint32_t)v284;
        v288 = v286->f0x18_32;
        local_30 = 497;
        v289 = sub_14165d4b0(sub_142bbd7f0, v286->f0x0_32, &local_30, v288, 2, 1, 20, &g_14abcded8, v287);
        sub_140a10490(*(uint64_u *)&g_14abcdf30, v287, (uint64_t)(uint32_t)v289 | 0xff00080000);
    }
    v290 = sub_1453d3ce0(&g_14abcded8, v1, 0);
    local_28 = 0;
    local_30 = 433;
    v1 = (struct s_1412879e0_0 *)sub_1412879e0(v1, 0x5d17a9f8, &local_30, &local_28);
    if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v290 == -1)) == 0) {
        v291 = (struct s_141e8cef0_80 *)local_28;
        v292 = (uint32_t)(uint64_t)v1 + (uint32_t)v290;
        v293 = v291->f0x18_32;
        local_30 = 433;
        v294 = sub_14165d4b0(sub_140343bc0, v291->f0x0_32, &local_30, v293, 2, 1, 20, &g_14abcded8, v292);
        v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_14abcdf30, v292, (uint64_t)(uint32_t)v294 | 0xff00080000);
    }
    return (uint64_t)v1;
}
