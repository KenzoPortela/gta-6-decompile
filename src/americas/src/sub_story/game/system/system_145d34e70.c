#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d34e70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/control/control_14060be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140bc6b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16730.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be570.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/physics/physics_1416cc0c0.h"
#include "americas/src/sub_story/game/network/network_141a45a50.h"
#include "americas/src/sub_story/game/system/system_141e87890.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffbb0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/weapons/weapons_143188b80.h"
#include "americas/src/sub_story/game/scene/scene_145046720.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/animation/animation_145573400.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20780.h"

void sub_145d34e70(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156, v157, v158, v161,
        v162, v163, v164, v167, v168, v169, v170, v173, v174, v175, v176, v179, v180, v181, v182, v185,
        v186, v187, v188, v191, v192, v193, v194, v197, v198, v199, v200, v203, v204, v205, v206, v209,
        v210, v211, v212, v215, v216, v217, v218, v221, v222, v223, v224, v227, v228, v229, v230, v233,
        v234, v235, v236, v239, v240, v241, v242, v245, v246, v247, v248, v251, v252, v253, v254, v257,
        v258, v259, v260, v263, v264, v265, v266, v269, v270, v271, v272, v275, v276, v277, v278, v281,
        v282, v283, v284, v287, v288, v289, v290, v293, v294;
    struct s_145d34e70_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154, v160, v166, v172, v178, v184, v190, v196, v202,
        v208, v214, v220, v226, v232, v238, v244, v250, v256, v262, v268, v274, v280, v286, v292;
    struct s_145d34e70_33 *v9;
    struct s_145d34e70_34 *v15;
    struct s_145d34e70_35 *v21;
    struct s_145d34e70_36 *v27;
    struct s_145d34e70_37 *v33;
    struct s_145d34e70_38 *v39;
    struct s_145d34e70_39 *v45;
    struct s_145d34e70_40 *v51;
    struct s_145d34e70_41 *v57;
    struct s_145d34e70_42 *v63;
    struct s_145d34e70_43 *v69;
    struct s_145d34e70_44 *v75;
    struct s_145d34e70_45 *v81;
    struct s_145d34e70_46 *v87;
    struct s_145d34e70_47 *v93;
    struct s_145d34e70_48 *v99;
    struct s_145d34e70_49 *v105;
    struct s_145d34e70_50 *v111;
    struct s_145d34e70_51 *v117;
    struct s_145d34e70_52 *v123;
    struct s_145d34e70_53 *v129;
    struct s_145d34e70_54 *v135;
    struct s_145d34e70_55 *v141;
    struct s_145d34e70_56 *v147;
    struct s_145d34e70_57 *v153;
    struct s_145d34e70_58 *v159;
    struct s_145d34e70_59 *v165;
    struct s_145d34e70_60 *v171;
    struct s_145d34e70_61 *v177;
    struct s_145d34e70_62 *v183;
    struct s_145d34e70_63 *v189;
    struct s_145d34e70_64 *v195;
    struct s_145d34e70_65 *v201;
    struct s_145d34e70_66 *v207;
    struct s_145d34e70_67 *v213;
    struct s_145d34e70_68 *v219;
    struct s_145d34e70_69 *v225;
    struct s_145d34e70_70 *v231;
    struct s_145d34e70_71 *v237;
    struct s_145d34e70_72 *v243;
    struct s_145d34e70_73 *v249;
    struct s_145d34e70_74 *v255;
    struct s_145d34e70_75 *v261;
    struct s_145d34e70_76 *v267;
    struct s_145d34e70_77 *v273;
    struct s_145d34e70_78 *v279;
    struct s_145d34e70_79 *v285;
    struct s_145d34e70_80 *v291;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v2 = sub_1412879e0(a1, 0xd4cf2189, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d34e70_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 54;
            v6 = sub_14165d4b0(sub_1402a5ac0, v3->f0x0_32, &local_38, v5, 1, 1, 20, &g_149099880, v4);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v8 = sub_1412879e0(a1, 0x12235946, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145d34e70_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 54;
            v12 = sub_14165d4b0(sub_140bc6b70, v9->f0x0_32, &local_38, v11, 1, 1, 20, &g_149099880, v10);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v14 = sub_1412879e0(a1, 0xf8fbdddb, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145d34e70_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 54;
            v18 = sub_14165d4b0(sub_1408e70c0, v15->f0x0_32, &local_38, v17, 1, 1, 20, &g_149099880, v16);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v20 = sub_1412879e0(a1, 0xd5a3f31f, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145d34e70_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 54;
            v24 = sub_14165d4b0(sub_141fffbb0, v21->f0x0_32, &local_38, v23, 1, 1, 20, &g_149099880, v22);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v26 = sub_1412879e0(a1, 0x7301cab5, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145d34e70_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 54;
            v30 = sub_14165d4b0(sub_14318a940, v27->f0x0_32, &local_38, v29, 1, 1, 20, &g_149099880, v28);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v32 = sub_1412879e0(a1, 0xf1c48f1, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145d34e70_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 54;
            v36 = sub_14165d4b0(sub_145573400, v33->f0x0_32, &local_38, v35, 1, 1, 20, &g_149099880, v34);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v38 = sub_1412879e0(a1, 0xf896ce62, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145d34e70_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 49;
            v42 = sub_14165d4b0(sub_142bbcfe0, v39->f0x0_32, &local_38, v41, 1, 1, 20, &g_149099880, v40);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v44 = sub_1412879e0(a1, 0xf3baa4c5, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145d34e70_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 49;
            v48 = sub_14165d4b0(sub_141a45a50, v45->f0x0_32, &local_38, v47, 1, 1, 20, &g_149099880, v46);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v50 = sub_1412879e0(a1, 0xc3a73916, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145d34e70_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 49;
            v54 = sub_14165d4b0(sub_14318aae0, v51->f0x0_32, &local_38, v53, 1, 1, 20, &g_149099880, v52);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 375;
    v56 = sub_1412879e0(a1, 0xc61261f7, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145d34e70_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 375;
            v60 = sub_14165d4b0(sub_14318ab70, v57->f0x0_32, &local_38, v59, 2, 1, 20, &g_149099880, v58);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 375;
    v62 = sub_1412879e0(a1, 0x1d43af69, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145d34e70_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 375;
            v66 = sub_14165d4b0(sub_14318ac10, v63->f0x0_32, &local_38, v65, 2, 1, 20, &g_149099880, v64);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v68 = sub_1412879e0(a1, 0xb29163db, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145d34e70_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 112;
            v72 = sub_14165d4b0(sub_14318acb0, v69->f0x0_32, &local_38, v71, 2, 0, 20, &g_149099880, v70);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v74 = sub_1412879e0(a1, 0x5f589dd3, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145d34e70_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 112;
            v78 = sub_14165d4b0(sub_14318ad40, v75->f0x0_32, &local_38, v77, 2, 0, 20, &g_149099880, v76);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v80 = sub_1412879e0(a1, 0x6ffe276f, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145d34e70_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 51;
            v84 = sub_14165d4b0(sub_145046720, v81->f0x0_32, &local_38, v83, 1, 1, 20, &g_149099880, v82);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v86 = sub_1412879e0(a1, 0x96a850e6, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145d34e70_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 55;
            v90 = sub_14165d4b0(sub_14318ae70, v87->f0x0_32, &local_38, v89, 1, 2, 20, &g_149099880, v88);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v92 = sub_1412879e0(a1, 0xc29bca9f, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145d34e70_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 503;
            v96 = sub_14165d4b0(sub_14318af00, v93->f0x0_32, &local_38, v95, 3, 2, 20, &g_149099880, v94);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v98 = sub_1412879e0(a1, 0x7a057975, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145d34e70_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 503;
            v102 = sub_14165d4b0(sub_14318afb0, v99->f0x0_32, &local_38, v101, 3, 2, 20, &g_149099880, v100);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v104 = sub_1412879e0(a1, 0x36309810, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145d34e70_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 503;
            v108 = sub_14165d4b0(sub_14318b060, v105->f0x0_32, &local_38, v107, 5, 4, 20, &g_149099880, v106);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v110 = sub_1412879e0(a1, 0xd71a480, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145d34e70_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 503;
            v114 = sub_14165d4b0(sub_14318b130, v111->f0x0_32, &local_38, v113, 3, 2, 20, &g_149099880, v112);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v116 = sub_1412879e0(a1, 0x99096bad, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145d34e70_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 503;
            v120 = sub_14165d4b0(sub_14318b1e0, v117->f0x0_32, &local_38, v119, 3, 2, 20, &g_149099880, v118);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v122 = sub_1412879e0(a1, 0x9927798f, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145d34e70_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 503;
            v126 = sub_14165d4b0(sub_14318b290, v123->f0x0_32, &local_38, v125, 5, 4, 20, &g_149099880, v124);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v128 = sub_1412879e0(a1, 0x48ede068, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145d34e70_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 119;
            v132 = sub_14165d4b0(sub_140c16730, v129->f0x0_32, &local_38, v131, 2, 2, 20, &g_149099880, v130);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v134 = sub_1412879e0(a1, 0x609000af, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145d34e70_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 119;
            v138 = sub_14165d4b0(sub_14318b400, v135->f0x0_32, &local_38, v137, 2, 2, 20, &g_149099880, v136);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v140 = sub_1412879e0(a1, 0x6ec88920, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145d34e70_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 119;
            v144 = sub_14165d4b0(sub_14318b4a0, v141->f0x0_32, &local_38, v143, 2, 2, 20, &g_149099880, v142);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v146 = sub_1412879e0(a1, 0x8308cfe5, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145d34e70_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 119;
            v150 = sub_14165d4b0(sub_14318b540, v147->f0x0_32, &local_38, v149, 2, 2, 20, &g_149099880, v148);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v152 = sub_1412879e0(a1, 0x7eedba54, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145d34e70_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 119;
            v156 = sub_14165d4b0(sub_14318b5e0, v153->f0x0_32, &local_38, v155, 2, 4, 20, &g_149099880, v154);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    v157 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v158 = sub_1412879e0(a1, 0x70becf5, &local_38, &local_30);
    if ((uint32_t)v157 != -1) {
        if ((uint32_t)v158 != -1) {
            v159 = (struct s_145d34e70_58 *)local_30;
            v160 = (uint32_t)v158 + (uint32_t)v157;
            v161 = v159->f0x18_32;
            local_38 = 119;
            v162 = sub_14165d4b0(sub_14318b690, v159->f0x0_32, &local_38, v161, 2, 6, 20, &g_149099880, v160);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
        }
    }
    v163 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v164 = sub_1412879e0(a1, 0x33b45134, &local_38, &local_30);
    if ((uint32_t)v163 != -1) {
        if ((uint32_t)v164 != -1) {
            v165 = (struct s_145d34e70_59 *)local_30;
            v166 = (uint32_t)v164 + (uint32_t)v163;
            v167 = v165->f0x18_32;
            local_38 = 119;
            v168 = sub_14165d4b0(sub_14318b750, v165->f0x0_32, &local_38, v167, 2, 2, 20, &g_149099880, v166);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
        }
    }
    v169 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v170 = sub_1412879e0(a1, 0x24344f3, &local_38, &local_30);
    if ((uint32_t)v169 != -1) {
        if ((uint32_t)v170 != -1) {
            v171 = (struct s_145d34e70_60 *)local_30;
            v172 = (uint32_t)v170 + (uint32_t)v169;
            v173 = v171->f0x18_32;
            local_38 = 119;
            v174 = sub_14165d4b0(sub_14318b7f0, v171->f0x0_32, &local_38, v173, 2, 2, 20, &g_149099880, v172);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
        }
    }
    v175 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v176 = sub_1412879e0(a1, 0x4ebead64, &local_38, &local_30);
    if ((uint32_t)v175 != -1) {
        if ((uint32_t)v176 != -1) {
            v177 = (struct s_145d34e70_61 *)local_30;
            v178 = (uint32_t)v176 + (uint32_t)v175;
            v179 = v177->f0x18_32;
            local_38 = 119;
            v180 = sub_14165d4b0(sub_14318b890, v177->f0x0_32, &local_38, v179, 2, 2, 20, &g_149099880, v178);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
        }
    }
    v181 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v182 = sub_1412879e0(a1, 0xc3c306f9, &local_38, &local_30);
    if ((uint32_t)v181 != -1) {
        if ((uint32_t)v182 != -1) {
            v183 = (struct s_145d34e70_62 *)local_30;
            v184 = (uint32_t)v182 + (uint32_t)v181;
            v185 = v183->f0x18_32;
            local_38 = 119;
            v186 = sub_14165d4b0(sub_14318b930, v183->f0x0_32, &local_38, v185, 2, 2, 20, &g_149099880, v184);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
        }
    }
    v187 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 432;
    v188 = sub_1412879e0(a1, 0xc97b4ff8, &local_38, &local_30);
    if ((uint32_t)v187 != -1) {
        if ((uint32_t)v188 != -1) {
            v189 = (struct s_145d34e70_63 *)local_30;
            v190 = (uint32_t)v188 + (uint32_t)v187;
            v191 = v189->f0x18_32;
            local_38 = 432;
            v192 = sub_14165d4b0(sub_14060be20, v189->f0x0_32, &local_38, v191, 2, 0, 20, &g_149099880, v190);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
        }
    }
    v193 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 432;
    v194 = sub_1412879e0(a1, 0x117b83c0, &local_38, &local_30);
    if ((uint32_t)v193 != -1) {
        if ((uint32_t)v194 != -1) {
            v195 = (struct s_145d34e70_64 *)local_30;
            v196 = (uint32_t)v194 + (uint32_t)v193;
            v197 = v195->f0x18_32;
            local_38 = 432;
            v198 = sub_14165d4b0(sub_14318ba60, v195->f0x0_32, &local_38, v197, 2, 0, 20, &g_149099880, v196);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
        }
    }
    v199 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 496;
    v200 = sub_1412879e0(a1, 0x119f7d34, &local_38, &local_30);
    if ((uint32_t)v199 != -1) {
        if ((uint32_t)v200 != -1) {
            v201 = (struct s_145d34e70_65 *)local_30;
            v202 = (uint32_t)v200 + (uint32_t)v199;
            v203 = v201->f0x18_32;
            local_38 = 496;
            v204 = sub_14165d4b0(sub_14025ee80, v201->f0x0_32, &local_38, v203, 3, 0, 20, &g_149099880, v202);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
        }
    }
    v205 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v206 = sub_1412879e0(a1, 0x3386911, &local_38, &local_30);
    if ((uint32_t)v205 != -1) {
        if ((uint32_t)v206 != -1) {
            v207 = (struct s_145d34e70_66 *)local_30;
            v208 = (uint32_t)v206 + (uint32_t)v205;
            v209 = v207->f0x18_32;
            local_38 = 55;
            v210 = sub_14165d4b0(sub_1416cc0c0, v207->f0x0_32, &local_38, v209, 1, 2, 20, &g_149099880, v208);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v208, (uint64_t)(uint32_t)v210 | 0xff00080000);
        }
    }
    v211 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v212 = sub_1412879e0(a1, 0xe5b580e2, &local_38, &local_30);
    if ((uint32_t)v211 != -1) {
        if ((uint32_t)v212 != -1) {
            v213 = (struct s_145d34e70_67 *)local_30;
            v214 = (uint32_t)v212 + (uint32_t)v211;
            v215 = v213->f0x18_32;
            local_38 = 503;
            v216 = sub_14165d4b0(sub_14318bc60, v213->f0x0_32, &local_38, v215, 3, 2, 20, &g_149099880, v214);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v214, (uint64_t)(uint32_t)v216 | 0xff00080000);
        }
    }
    v217 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v218 = sub_1412879e0(a1, 0x3bed9d02, &local_38, &local_30);
    if ((uint32_t)v217 != -1) {
        if ((uint32_t)v218 != -1) {
            v219 = (struct s_145d34e70_68 *)local_30;
            v220 = (uint32_t)v218 + (uint32_t)v217;
            v221 = v219->f0x18_32;
            local_38 = 55;
            v222 = sub_14165d4b0(sub_1415be570, v219->f0x0_32, &local_38, v221, 1, 2, 20, &g_149099880, v220);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v220, (uint64_t)(uint32_t)v222 | 0xff00080000);
        }
    }
    v223 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 503;
    v224 = sub_1412879e0(a1, 0x9202647a, &local_38, &local_30);
    if ((uint32_t)v223 != -1) {
        if ((uint32_t)v224 != -1) {
            v225 = (struct s_145d34e70_69 *)local_30;
            v226 = (uint32_t)v224 + (uint32_t)v223;
            v227 = v225->f0x18_32;
            local_38 = 503;
            v228 = sub_14165d4b0(sub_14318bda0, v225->f0x0_32, &local_38, v227, 3, 2, 20, &g_149099880, v226);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v226, (uint64_t)(uint32_t)v228 | 0xff00080000);
        }
    }
    v229 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v230 = sub_1412879e0(a1, 0xaaecc80c, &local_38, &local_30);
    if ((uint32_t)v229 != -1) {
        if ((uint32_t)v230 != -1) {
            v231 = (struct s_145d34e70_70 *)local_30;
            v232 = (uint32_t)v230 + (uint32_t)v229;
            v233 = v231->f0x18_32;
            local_38 = 55;
            v234 = sub_14165d4b0(sub_14318be50, v231->f0x0_32, &local_38, v233, 1, 2, 20, &g_149099880, v232);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v232, (uint64_t)(uint32_t)v234 | 0xff00080000);
        }
    }
    v235 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v236 = sub_1412879e0(a1, 0xce6160ed, &local_38, &local_30);
    if ((uint32_t)v235 != -1) {
        if ((uint32_t)v236 != -1) {
            v237 = (struct s_145d34e70_71 *)local_30;
            v238 = (uint32_t)v236 + (uint32_t)v235;
            v239 = v237->f0x18_32;
            local_38 = 51;
            v240 = sub_14165d4b0(sub_14318bee0, v237->f0x0_32, &local_38, v239, 1, 1, 20, &g_149099880, v238);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v238, (uint64_t)(uint32_t)v240 | 0xff00080000);
        }
    }
    v241 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v242 = sub_1412879e0(a1, 0x5935edb4, &local_38, &local_30);
    if ((uint32_t)v241 != -1) {
        if ((uint32_t)v242 != -1) {
            v243 = (struct s_145d34e70_72 *)local_30;
            v244 = (uint32_t)v242 + (uint32_t)v241;
            v245 = v243->f0x18_32;
            local_38 = 51;
            v246 = sub_14165d4b0(sub_145b20780, v243->f0x0_32, &local_38, v245, 1, 1, 20, &g_149099880, v244);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v244, (uint64_t)(uint32_t)v246 | 0xff00080000);
        }
    }
    v247 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v248 = sub_1412879e0(a1, 0xd570fb4a, &local_38, &local_30);
    if ((uint32_t)v247 != -1) {
        if ((uint32_t)v248 != -1) {
            v249 = (struct s_145d34e70_73 *)local_30;
            v250 = (uint32_t)v248 + (uint32_t)v247;
            v251 = v249->f0x18_32;
            local_38 = 51;
            v252 = sub_14165d4b0(sub_14318c000, v249->f0x0_32, &local_38, v251, 1, 1, 20, &g_149099880, v250);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v250, (uint64_t)(uint32_t)v252 | 0xff00080000);
        }
    }
    v253 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v254 = sub_1412879e0(a1, 0x361f84f0, &local_38, &local_30);
    if ((uint32_t)v253 != -1) {
        if ((uint32_t)v254 != -1) {
            v255 = (struct s_145d34e70_74 *)local_30;
            v256 = (uint32_t)v254 + (uint32_t)v253;
            v257 = v255->f0x18_32;
            local_38 = 51;
            v258 = sub_14165d4b0(sub_14318c080, v255->f0x0_32, &local_38, v257, 1, 1, 20, &g_149099880, v256);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v256, (uint64_t)(uint32_t)v258 | 0xff00080000);
        }
    }
    v259 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 0x3ff3;
    v260 = sub_1412879e0(a1, 0xa5a90980, &local_38, &local_30);
    if ((uint32_t)v259 != -1) {
        if ((uint32_t)v260 != -1) {
            v261 = (struct s_145d34e70_75 *)local_30;
            v262 = (uint32_t)v260 + (uint32_t)v259;
            v263 = v261->f0x18_32;
            local_38 = 0x3ff3;
            v264 = sub_14165d4b0(sub_14318c120, v261->f0x0_32, &local_38, v263, 6, 1, 20, &g_149099880, v262);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v262, (uint64_t)(uint32_t)v264 | 0xff00080000);
        }
    }
    v265 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 2035;
    v266 = sub_1412879e0(a1, 0xa8853180, &local_38, &local_30);
    if ((uint32_t)v265 != -1) {
        if ((uint32_t)v266 != -1) {
            v267 = (struct s_145d34e70_76 *)local_30;
            v268 = (uint32_t)v266 + (uint32_t)v265;
            v269 = v267->f0x18_32;
            local_38 = 2035;
            v270 = sub_14165d4b0(sub_14318c1e0, v267->f0x0_32, &local_38, v269, 4, 1, 20, &g_149099880, v268);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v268, (uint64_t)(uint32_t)v270 | 0xff00080000);
        }
    }
    v271 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v272 = sub_1412879e0(a1, 0x61411446, &local_38, &local_30);
    if ((uint32_t)v271 != -1) {
        if ((uint32_t)v272 != -1) {
            v273 = (struct s_145d34e70_77 *)local_30;
            v274 = (uint32_t)v272 + (uint32_t)v271;
            v275 = v273->f0x18_32;
            local_38 = 55;
            v276 = sub_14165d4b0(sub_14318c290, v273->f0x0_32, &local_38, v275, 1, 2, 20, &g_149099880, v274);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v274, (uint64_t)(uint32_t)v276 | 0xff00080000);
        }
    }
    v277 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v278 = sub_1412879e0(a1, 0xf5d58437, &local_38, &local_30);
    if ((uint32_t)v277 != -1) {
        if ((uint32_t)v278 != -1) {
            v279 = (struct s_145d34e70_78 *)local_30;
            v280 = (uint32_t)v278 + (uint32_t)v277;
            v281 = v279->f0x18_32;
            local_38 = 54;
            v282 = sub_14165d4b0(sub_14318c330, v279->f0x0_32, &local_38, v281, 1, 1, 20, &g_149099880, v280);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v280, (uint64_t)(uint32_t)v282 | 0xff00080000);
        }
    }
    v283 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v284 = sub_1412879e0(a1, 0x28eba0, &local_38, &local_30);
    if ((uint32_t)v283 != -1) {
        if ((uint32_t)v284 != -1) {
            v285 = (struct s_145d34e70_79 *)local_30;
            v286 = (uint32_t)v284 + (uint32_t)v283;
            v287 = v285->f0x18_32;
            local_38 = 49;
            v288 = sub_14165d4b0(sub_14318c3b0, v285->f0x0_32, &local_38, v287, 1, 1, 20, &g_149099880, v286);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v286, (uint64_t)(uint32_t)v288 | 0xff00080000);
        }
    }
    v289 = sub_1453d3ce0(&g_149099880, a1, 0);
    local_30 = 0;
    local_38 = 375;
    v290 = sub_1412879e0(a1, 0x1fef1e3e, &local_38, &local_30);
    if ((uint32_t)v289 != -1) {
        if ((uint32_t)v290 != -1) {
            v291 = (struct s_145d34e70_80 *)local_30;
            v292 = (uint32_t)v290 + (uint32_t)v289;
            v293 = v291->f0x18_32;
            local_38 = 375;
            v294 = sub_14165d4b0(sub_14318c430, v291->f0x0_32, &local_38, v293, 2, 1, 20, &g_149099880, v292);
            sub_140a10490(*(uint64_u *)&g_1490998d8, v292, (uint64_t)(uint32_t)v294 | 0xff00080000);
        }
    }
    return;
}
