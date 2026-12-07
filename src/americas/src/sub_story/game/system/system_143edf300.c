#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143edf300.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e160.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_143edf300(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v5, v6, v7, v11, v12, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v37,
        v41, v42, v43, v47, v48, v49, v53, v54, v55, v59, v60, v61, v65, v66, v67, v71, v72, v73, v77,
        v78, v79, v83, v84, v85, v89, v90, v91, v95, v96, v97, v101, v102, v103, v107, v108, v109, v113,
        v114, v115, v119, v120, v121, v125, v126, v127, v131, v132, v133, v137, v138, v139, v143, v144,
        v145, v149, v150, v151, v155, v156, v157, v161, v162, v163, v167, v168, v169, v173, v174, v175,
        v179, v180, v181, v185, v186, v187, v191, v192, v193, v197, v198, v199, v203, v204, v205, v209,
        v210, v211, v215, v216, v217, v221, v222, v223, v227, v228, v229, v233, v234, v235, v239, v240,
        v241, v245, v246, v247, v251, v252, v253, v257, v258, v259, v263, v264, v265, v269, v270, v271,
        v275, v276, v277, v281, v282, v283, v287, v288, v289, v293, v294, v295, v299, v300, v301, v305,
        v306, v307, v311, v312, v313, v317, v318, v319, v323, v324, v325, v329, v330, v331, v335, v336,
        v337, v341, v342, v343, v344, v347, v348;
    uint32_t v2, v4, v8, v10, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46, v50, v52, v56,
        v58, v62, v64, v68, v70, v74, v76, v80, v82, v86, v88, v92, v94, v98, v100, v104, v106, v110,
        v112, v116, v118, v122, v124, v128, v130, v134, v136, v140, v142, v146, v148, v152, v154, v158,
        v160, v164, v166, v170, v172, v176, v178, v182, v184, v188, v190, v194, v196, v200, v202, v206,
        v208, v212, v214, v218, v220, v224, v226, v230, v232, v236, v238, v242, v244, v248, v250, v254,
        v256, v260, v262, v266, v268, v272, v274, v278, v280, v284, v286, v290, v292, v296, v298, v302,
        v304, v308, v310, v314, v316, v320, v322, v326, v328, v332, v334, v338, v340, v346;
    struct s_143edf300_32 *v3;
    struct s_143edf300_33 *v9;
    struct s_143edf300_34 *v15;
    struct s_143edf300_35 *v21;
    struct s_143edf300_36 *v27;
    struct s_143edf300_37 *v33;
    struct s_143edf300_38 *v39;
    struct s_143edf300_39 *v45;
    struct s_143edf300_40 *v51;
    struct s_143edf300_41 *v57;
    struct s_143edf300_42 *v63;
    struct s_143edf300_43 *v69;
    struct s_143edf300_44 *v75;
    struct s_143edf300_45 *v81;
    struct s_143edf300_46 *v87;
    struct s_143edf300_47 *v93;
    struct s_143edf300_48 *v99;
    struct s_143edf300_49 *v105;
    struct s_143edf300_50 *v111;
    struct s_143edf300_51 *v117;
    struct s_143edf300_52 *v123;
    struct s_143edf300_53 *v129;
    struct s_143edf300_54 *v135;
    struct s_143edf300_55 *v141;
    struct s_143edf300_56 *v147;
    struct s_143edf300_57 *v153;
    struct s_143edf300_58 *v159;
    struct s_143edf300_59 *v165;
    struct s_143edf300_60 *v171;
    struct s_143edf300_61 *v177;
    struct s_143edf300_62 *v183;
    struct s_143edf300_63 *v189;
    struct s_143edf300_64 *v195;
    struct s_143edf300_65 *v201;
    struct s_143edf300_66 *v207;
    struct s_143edf300_67 *v213;
    struct s_143edf300_68 *v219;
    struct s_143edf300_69 *v225;
    struct s_143edf300_70 *v231;
    struct s_143edf300_71 *v237;
    struct s_143edf300_72 *v243;
    struct s_143edf300_73 *v249;
    struct s_143edf300_74 *v255;
    struct s_143edf300_75 *v261;
    struct s_143edf300_76 *v267;
    struct s_143edf300_77 *v273;
    struct s_143edf300_78 *v279;
    struct s_143edf300_79 *v285;
    struct s_143edf300_80 *v291;
    struct s_143edf300_81 *v297;
    struct s_143edf300_82 *v303;
    struct s_143edf300_83 *v309;
    struct s_143edf300_84 *v315;
    struct s_143edf300_85 *v321;
    struct s_143edf300_86 *v327;
    struct s_143edf300_87 *v333;
    struct s_143edf300_88 *v339;
    struct s_143edf300_89 *v345;
    uint64_t local_30;
    uint64_t local_28;

    v1 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 54;
    v2 = (uint32_t)sub_1412879e0(a1, 0xabc79a58, &local_30, &local_28);
    if (((v2 == -1) | ((uint32_t)v1 == -1)) == 0) {
        v3 = (struct s_143edf300_32 *)local_28;
        v4 = v2 + (uint32_t)v1;
        v5 = v3->f0x18_32;
        local_30 = 54;
        v6 = sub_14165d4b0(sub_142bbcfe0, v3->f0x0_32, &local_30, v5, 1, 1, 20, &g_149fee488, v4);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
    }
    v7 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 49;
    v8 = (uint32_t)sub_1412879e0(a1, 0xb338e83a, &local_30, &local_28);
    if (((v8 == -1) | ((uint32_t)v7 == -1)) == 0) {
        v9 = (struct s_143edf300_33 *)local_28;
        v10 = v8 + (uint32_t)v7;
        v11 = v9->f0x18_32;
        local_30 = 49;
        v12 = sub_14165d4b0(sub_143edc970, v9->f0x0_32, &local_30, v11, 1, 1, 20, &g_149fee488, v10);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
    }
    v13 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2673;
    v14 = (uint32_t)sub_1412879e0(a1, 0x99e26e67, &local_30, &local_28);
    if (((v14 == -1) | ((uint32_t)v13 == -1)) == 0) {
        v15 = (struct s_143edf300_34 *)local_28;
        v16 = v14 + (uint32_t)v13;
        v17 = v15->f0x18_32;
        local_30 = 2673;
        v18 = sub_14165d4b0(sub_143edc9f0, v15->f0x0_32, &local_30, v17, 3, 1, 20, &g_149fee488, v16);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
    }
    v19 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 113;
    v20 = (uint32_t)sub_1412879e0(a1, 0x825271de, &local_30, &local_28);
    if (((v20 == -1) | ((uint32_t)v19 == -1)) == 0) {
        v21 = (struct s_143edf300_35 *)local_28;
        v22 = v20 + (uint32_t)v19;
        v23 = v21->f0x18_32;
        local_30 = 113;
        v24 = sub_14165d4b0(sub_143edca80, v21->f0x0_32, &local_30, v23, 2, 1, 20, &g_149fee488, v22);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
    }
    v25 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 49;
    v26 = (uint32_t)sub_1412879e0(a1, 0xb222ec25, &local_30, &local_28);
    if (((v26 == -1) | ((uint32_t)v25 == -1)) == 0) {
        v27 = (struct s_143edf300_36 *)local_28;
        v28 = v26 + (uint32_t)v25;
        v29 = v27->f0x18_32;
        local_30 = 49;
        v30 = sub_14165d4b0(sub_143edcb10, v27->f0x0_32, &local_30, v29, 1, 1, 20, &g_149fee488, v28);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
    }
    v31 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v32 = (uint32_t)sub_1412879e0(a1, 0x44293574, &local_30, &local_28);
    if (((v32 == -1) | ((uint32_t)v31 == -1)) == 0) {
        v33 = (struct s_143edf300_37 *)local_28;
        v34 = v32 + (uint32_t)v31;
        v35 = v33->f0x18_32;
        local_30 = 2993;
        v36 = sub_14165d4b0(sub_143edcb90, v33->f0x0_32, &local_30, v35, 3, 1, 20, &g_149fee488, v34);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
    }
    v37 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v38 = (uint32_t)sub_1412879e0(a1, 0x990ac877, &local_30, &local_28);
    if (((v38 == -1) | ((uint32_t)v37 == -1)) == 0) {
        v39 = (struct s_143edf300_38 *)local_28;
        v40 = v38 + (uint32_t)v37;
        v41 = v39->f0x18_32;
        local_30 = 2993;
        v42 = sub_14165d4b0(sub_143edcc40, v39->f0x0_32, &local_30, v41, 3, 1, 20, &g_149fee488, v40);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
    }
    v43 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v44 = (uint32_t)sub_1412879e0(a1, 0xb1f0b127, &local_30, &local_28);
    if (((v44 == -1) | ((uint32_t)v43 == -1)) == 0) {
        v45 = (struct s_143edf300_39 *)local_28;
        v46 = v44 + (uint32_t)v43;
        v47 = v45->f0x18_32;
        local_30 = 2993;
        v48 = sub_14165d4b0(sub_143edccf0, v45->f0x0_32, &local_30, v47, 3, 1, 20, &g_149fee488, v46);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
    }
    v49 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v50 = (uint32_t)sub_1412879e0(a1, 0x2c63acb4, &local_30, &local_28);
    if (((v50 == -1) | ((uint32_t)v49 == -1)) == 0) {
        v51 = (struct s_143edf300_40 *)local_28;
        v52 = v50 + (uint32_t)v49;
        v53 = v51->f0x18_32;
        local_30 = 2993;
        v54 = sub_14165d4b0(sub_143edcda0, v51->f0x0_32, &local_30, v53, 3, 1, 20, &g_149fee488, v52);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
    }
    v55 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v56 = (uint32_t)sub_1412879e0(a1, 0xa1c2b155, &local_30, &local_28);
    if (((v56 == -1) | ((uint32_t)v55 == -1)) == 0) {
        v57 = (struct s_143edf300_41 *)local_28;
        v58 = v56 + (uint32_t)v55;
        v59 = v57->f0x18_32;
        local_30 = 2993;
        v60 = sub_14165d4b0(sub_143edce50, v57->f0x0_32, &local_30, v59, 3, 1, 20, &g_149fee488, v58);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
    }
    v61 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v62 = (uint32_t)sub_1412879e0(a1, 0x6fbec9b9, &local_30, &local_28);
    if (((v62 == -1) | ((uint32_t)v61 == -1)) == 0) {
        v63 = (struct s_143edf300_42 *)local_28;
        v64 = v62 + (uint32_t)v61;
        v65 = v63->f0x18_32;
        local_30 = 2993;
        v66 = sub_14165d4b0(sub_143edcf00, v63->f0x0_32, &local_30, v65, 3, 1, 20, &g_149fee488, v64);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
    }
    v67 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v68 = (uint32_t)sub_1412879e0(a1, 0x2101ac3c, &local_30, &local_28);
    if (((v68 == -1) | ((uint32_t)v67 == -1)) == 0) {
        v69 = (struct s_143edf300_43 *)local_28;
        v70 = v68 + (uint32_t)v67;
        v71 = v69->f0x18_32;
        local_30 = 2993;
        v72 = sub_14165d4b0(sub_143edcfb0, v69->f0x0_32, &local_30, v71, 3, 1, 20, &g_149fee488, v70);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
    }
    v73 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v74 = (uint32_t)sub_1412879e0(a1, 0xfab38b0b, &local_30, &local_28);
    if (((v74 == -1) | ((uint32_t)v73 == -1)) == 0) {
        v75 = (struct s_143edf300_44 *)local_28;
        v76 = v74 + (uint32_t)v73;
        v77 = v75->f0x18_32;
        local_30 = 2993;
        v78 = sub_14165d4b0(sub_143edd060, v75->f0x0_32, &local_30, v77, 3, 1, 20, &g_149fee488, v76);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
    }
    v79 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v80 = (uint32_t)sub_1412879e0(a1, 0x92a4165, &local_30, &local_28);
    if (((v80 == -1) | ((uint32_t)v79 == -1)) == 0) {
        v81 = (struct s_143edf300_45 *)local_28;
        v82 = v80 + (uint32_t)v79;
        v83 = v81->f0x18_32;
        local_30 = 2993;
        v84 = sub_14165d4b0(sub_143edd110, v81->f0x0_32, &local_30, v83, 3, 1, 20, &g_149fee488, v82);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
    }
    v85 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v86 = (uint32_t)sub_1412879e0(a1, 0x2a2bc0b2, &local_30, &local_28);
    if (((v86 == -1) | ((uint32_t)v85 == -1)) == 0) {
        v87 = (struct s_143edf300_46 *)local_28;
        v88 = v86 + (uint32_t)v85;
        v89 = v87->f0x18_32;
        local_30 = 2993;
        v90 = sub_14165d4b0(sub_143edd1c0, v87->f0x0_32, &local_30, v89, 3, 1, 20, &g_149fee488, v88);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
    }
    v91 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v92 = (uint32_t)sub_1412879e0(a1, 0xd654ae60, &local_30, &local_28);
    if (((v92 == -1) | ((uint32_t)v91 == -1)) == 0) {
        v93 = (struct s_143edf300_47 *)local_28;
        v94 = v92 + (uint32_t)v91;
        v95 = v93->f0x18_32;
        local_30 = 2993;
        v96 = sub_14165d4b0(sub_142bbcfe0, v93->f0x0_32, &local_30, v95, 3, 1, 20, &g_149fee488, v94);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
    }
    v97 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v98 = (uint32_t)sub_1412879e0(a1, 0x31572347, &local_30, &local_28);
    if (((v98 == -1) | ((uint32_t)v97 == -1)) == 0) {
        v99 = (struct s_143edf300_48 *)local_28;
        v100 = v98 + (uint32_t)v97;
        v101 = v99->f0x18_32;
        local_30 = 2993;
        v102 = sub_14165d4b0(sub_143edd270, v99->f0x0_32, &local_30, v101, 3, 1, 20, &g_149fee488, v100);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
    }
    v103 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2673;
    v104 = (uint32_t)sub_1412879e0(a1, 0x7774b23e, &local_30, &local_28);
    if (((v104 == -1) | ((uint32_t)v103 == -1)) == 0) {
        v105 = (struct s_143edf300_49 *)local_28;
        v106 = v104 + (uint32_t)v103;
        v107 = v105->f0x18_32;
        local_30 = 2673;
        v108 = sub_14165d4b0(sub_14197e160, v105->f0x0_32, &local_30, v107, 3, 1, 20, &g_149fee488, v106);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
    }
    v109 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 438;
    v110 = (uint32_t)sub_1412879e0(a1, 0xe44f8e2b, &local_30, &local_28);
    if (((v110 == -1) | ((uint32_t)v109 == -1)) == 0) {
        v111 = (struct s_143edf300_50 *)local_28;
        v112 = v110 + (uint32_t)v109;
        v113 = v111->f0x18_32;
        local_30 = 438;
        v114 = sub_14165d4b0(sub_143edd3b0, v111->f0x0_32, &local_30, v113, 2, 1, 20, &g_149fee488, v112);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
    }
    v115 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v116 = (uint32_t)sub_1412879e0(a1, 0xeaaf0981, &local_30, &local_28);
    if (((v116 == -1) | ((uint32_t)v115 == -1)) == 0) {
        v117 = (struct s_143edf300_51 *)local_28;
        v118 = v116 + (uint32_t)v115;
        v119 = v117->f0x18_32;
        local_30 = 2993;
        v120 = sub_14165d4b0(sub_143edd450, v117->f0x0_32, &local_30, v119, 3, 1, 20, &g_149fee488, v118);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
    }
    v121 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v122 = (uint32_t)sub_1412879e0(a1, 0x8d7fbdae, &local_30, &local_28);
    if (((v122 == -1) | ((uint32_t)v121 == -1)) == 0) {
        v123 = (struct s_143edf300_52 *)local_28;
        v124 = v122 + (uint32_t)v121;
        v125 = v123->f0x18_32;
        local_30 = 2993;
        v126 = sub_14165d4b0(sub_143edd500, v123->f0x0_32, &local_30, v125, 3, 1, 20, &g_149fee488, v124);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
    }
    v127 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v128 = (uint32_t)sub_1412879e0(a1, 0x46c477c1, &local_30, &local_28);
    if (((v128 == -1) | ((uint32_t)v127 == -1)) == 0) {
        v129 = (struct s_143edf300_53 *)local_28;
        v130 = v128 + (uint32_t)v127;
        v131 = v129->f0x18_32;
        local_30 = 2993;
        v132 = sub_14165d4b0(sub_143edd5b0, v129->f0x0_32, &local_30, v131, 3, 1, 20, &g_149fee488, v130);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
    }
    v133 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v134 = (uint32_t)sub_1412879e0(a1, 0x61404a1d, &local_30, &local_28);
    if (((v134 == -1) | ((uint32_t)v133 == -1)) == 0) {
        v135 = (struct s_143edf300_54 *)local_28;
        v136 = v134 + (uint32_t)v133;
        v137 = v135->f0x18_32;
        local_30 = 2993;
        v138 = sub_14165d4b0(sub_143edd660, v135->f0x0_32, &local_30, v137, 3, 1, 20, &g_149fee488, v136);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
    }
    v139 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v140 = (uint32_t)sub_1412879e0(a1, 0x9ce084cb, &local_30, &local_28);
    if (((v140 == -1) | ((uint32_t)v139 == -1)) == 0) {
        v141 = (struct s_143edf300_55 *)local_28;
        v142 = v140 + (uint32_t)v139;
        v143 = v141->f0x18_32;
        local_30 = 2993;
        v144 = sub_14165d4b0(sub_143edd710, v141->f0x0_32, &local_30, v143, 3, 1, 20, &g_149fee488, v142);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
    }
    v145 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v146 = (uint32_t)sub_1412879e0(a1, 0xc9151b08, &local_30, &local_28);
    if (((v146 == -1) | ((uint32_t)v145 == -1)) == 0) {
        v147 = (struct s_143edf300_56 *)local_28;
        v148 = v146 + (uint32_t)v145;
        v149 = v147->f0x18_32;
        local_30 = 2993;
        v150 = sub_14165d4b0(sub_142bbcfe0, v147->f0x0_32, &local_30, v149, 3, 1, 20, &g_149fee488, v148);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
    }
    v151 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v152 = (uint32_t)sub_1412879e0(a1, 0xb958a1e7, &local_30, &local_28);
    if (((v152 == -1) | ((uint32_t)v151 == -1)) == 0) {
        v153 = (struct s_143edf300_57 *)local_28;
        v154 = v152 + (uint32_t)v151;
        v155 = v153->f0x18_32;
        local_30 = 2993;
        v156 = sub_14165d4b0(sub_143edd7c0, v153->f0x0_32, &local_30, v155, 3, 1, 20, &g_149fee488, v154);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
    }
    v157 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2993;
    v158 = (uint32_t)sub_1412879e0(a1, 0xf3bb015e, &local_30, &local_28);
    if (((v158 == -1) | ((uint32_t)v157 == -1)) == 0) {
        v159 = (struct s_143edf300_58 *)local_28;
        v160 = v158 + (uint32_t)v157;
        v161 = v159->f0x18_32;
        local_30 = 2993;
        v162 = sub_14165d4b0(sub_143edd870, v159->f0x0_32, &local_30, v161, 3, 1, 20, &g_149fee488, v160);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
    }
    v163 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 433;
    v164 = (uint32_t)sub_1412879e0(a1, 0xd0ca51cf, &local_30, &local_28);
    if (((v164 == -1) | ((uint32_t)v163 == -1)) == 0) {
        v165 = (struct s_143edf300_59 *)local_28;
        v166 = v164 + (uint32_t)v163;
        v167 = v165->f0x18_32;
        local_30 = 433;
        v168 = sub_14165d4b0(sub_143edd920, v165->f0x0_32, &local_30, v167, 2, 1, 20, &g_149fee488, v166);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
    }
    v169 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v170 = (uint32_t)sub_1412879e0(a1, 0xfc44e94f, &local_30, &local_28);
    if (((v170 == -1) | ((uint32_t)v169 == -1)) == 0) {
        v171 = (struct s_143edf300_60 *)local_28;
        v172 = v170 + (uint32_t)v169;
        v173 = v171->f0x18_32;
        local_30 = 0x57b1;
        v174 = sub_14165d4b0(sub_143edd9d0, v171->f0x0_32, &local_30, v173, 4, 1, 20, &g_149fee488, v172);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
    }
    v175 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v176 = (uint32_t)sub_1412879e0(a1, 0xe314814d, &local_30, &local_28);
    if (((v176 == -1) | ((uint32_t)v175 == -1)) == 0) {
        v177 = (struct s_143edf300_61 *)local_28;
        v178 = v176 + (uint32_t)v175;
        v179 = v177->f0x18_32;
        local_30 = 0x57b1;
        v180 = sub_14165d4b0(sub_143edda80, v177->f0x0_32, &local_30, v179, 4, 1, 20, &g_149fee488, v178);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
    }
    v181 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v182 = (uint32_t)sub_1412879e0(a1, 0x1a0be65, &local_30, &local_28);
    if (((v182 == -1) | ((uint32_t)v181 == -1)) == 0) {
        v183 = (struct s_143edf300_62 *)local_28;
        v184 = v182 + (uint32_t)v181;
        v185 = v183->f0x18_32;
        local_30 = 0x57b1;
        v186 = sub_14165d4b0(sub_143eddb30, v183->f0x0_32, &local_30, v185, 4, 1, 20, &g_149fee488, v184);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
    }
    v187 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v188 = (uint32_t)sub_1412879e0(a1, 0x9c383e7f, &local_30, &local_28);
    if (((v188 == -1) | ((uint32_t)v187 == -1)) == 0) {
        v189 = (struct s_143edf300_63 *)local_28;
        v190 = v188 + (uint32_t)v187;
        v191 = v189->f0x18_32;
        local_30 = 0x57b1;
        v192 = sub_14165d4b0(sub_143eddbe0, v189->f0x0_32, &local_30, v191, 4, 1, 20, &g_149fee488, v190);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
    }
    v193 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 1968;
    v194 = (uint32_t)sub_1412879e0(a1, 0x95bff61e, &local_30, &local_28);
    if (((v194 == -1) | ((uint32_t)v193 == -1)) == 0) {
        v195 = (struct s_143edf300_64 *)local_28;
        v196 = v194 + (uint32_t)v193;
        v197 = v195->f0x18_32;
        local_30 = 1968;
        v198 = sub_14165d4b0(sub_143eddc90, v195->f0x0_32, &local_30, v197, 3, 0, 20, &g_149fee488, v196);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
    }
    v199 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 944;
    v200 = (uint32_t)sub_1412879e0(a1, 0x17202ab2, &local_30, &local_28);
    if (((v200 == -1) | ((uint32_t)v199 == -1)) == 0) {
        v201 = (struct s_143edf300_65 *)local_28;
        v202 = v200 + (uint32_t)v199;
        v203 = v201->f0x18_32;
        local_30 = 944;
        v204 = sub_14165d4b0(sub_143eddd30, v201->f0x0_32, &local_30, v203, 3, 0, 20, &g_149fee488, v202);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
    }
    v205 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 944;
    v206 = (uint32_t)sub_1412879e0(a1, 0x2d246e3, &local_30, &local_28);
    if (((v206 == -1) | ((uint32_t)v205 == -1)) == 0) {
        v207 = (struct s_143edf300_66 *)local_28;
        v208 = v206 + (uint32_t)v205;
        v209 = v207->f0x18_32;
        local_30 = 944;
        v210 = sub_14165d4b0(sub_143edddd0, v207->f0x0_32, &local_30, v209, 3, 0, 20, &g_149fee488, v208);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v208, (uint64_t)(uint32_t)v210 | 0xff00080000);
    }
    v211 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 3504;
    v212 = (uint32_t)sub_1412879e0(a1, 0x97ca0faa, &local_30, &local_28);
    if (((v212 == -1) | ((uint32_t)v211 == -1)) == 0) {
        v213 = (struct s_143edf300_67 *)local_28;
        v214 = v212 + (uint32_t)v211;
        v215 = v213->f0x18_32;
        local_30 = 3504;
        v216 = sub_14165d4b0(sub_143edde80, v213->f0x0_32, &local_30, v215, 3, 0, 20, &g_149fee488, v214);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v214, (uint64_t)(uint32_t)v216 | 0xff00080000);
    }
    v217 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 3504;
    v218 = (uint32_t)sub_1412879e0(a1, 0x9d298e69, &local_30, &local_28);
    if (((v218 == -1) | ((uint32_t)v217 == -1)) == 0) {
        v219 = (struct s_143edf300_68 *)local_28;
        v220 = v218 + (uint32_t)v217;
        v221 = v219->f0x18_32;
        local_30 = 3504;
        v222 = sub_14165d4b0(sub_143eddf40, v219->f0x0_32, &local_30, v221, 3, 0, 20, &g_149fee488, v220);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v220, (uint64_t)(uint32_t)v222 | 0xff00080000);
    }
    v223 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v224 = (uint32_t)sub_1412879e0(a1, 0xf0fcb500, &local_30, &local_28);
    if (((v224 == -1) | ((uint32_t)v223 == -1)) == 0) {
        v225 = (struct s_143edf300_69 *)local_28;
        v226 = v224 + (uint32_t)v223;
        v227 = v225->f0x18_32;
        local_30 = 4016;
        v228 = sub_14165d4b0(sub_143eddfe0, v225->f0x0_32, &local_30, v227, 4, 0, 20, &g_149fee488, v226);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v226, (uint64_t)(uint32_t)v228 | 0xff00080000);
    }
    v229 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v230 = (uint32_t)sub_1412879e0(a1, 0xbf65d1d3, &local_30, &local_28);
    if (((v230 == -1) | ((uint32_t)v229 == -1)) == 0) {
        v231 = (struct s_143edf300_70 *)local_28;
        v232 = v230 + (uint32_t)v229;
        v233 = v231->f0x18_32;
        local_30 = 4016;
        v234 = sub_14165d4b0(sub_143eddfe0, v231->f0x0_32, &local_30, v233, 4, 0, 20, &g_149fee488, v232);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v232, (uint64_t)(uint32_t)v234 | 0xff00080000);
    }
    v235 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v236 = (uint32_t)sub_1412879e0(a1, 0x83d9e247, &local_30, &local_28);
    if (((v236 == -1) | ((uint32_t)v235 == -1)) == 0) {
        v237 = (struct s_143edf300_71 *)local_28;
        v238 = v236 + (uint32_t)v235;
        v239 = v237->f0x18_32;
        local_30 = 4016;
        v240 = sub_14165d4b0(sub_143eddfe0, v237->f0x0_32, &local_30, v239, 4, 0, 20, &g_149fee488, v238);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v238, (uint64_t)(uint32_t)v240 | 0xff00080000);
    }
    v241 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v242 = (uint32_t)sub_1412879e0(a1, 0x148309ea, &local_30, &local_28);
    if (((v242 == -1) | ((uint32_t)v241 == -1)) == 0) {
        v243 = (struct s_143edf300_72 *)local_28;
        v244 = v242 + (uint32_t)v241;
        v245 = v243->f0x18_32;
        local_30 = 4016;
        v246 = sub_14165d4b0(sub_143ede090, v243->f0x0_32, &local_30, v245, 10, 0, 20, &g_149fee488, v244);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v244, (uint64_t)(uint32_t)v246 | 0xff00080000);
    }
    v247 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v248 = (uint32_t)sub_1412879e0(a1, 0x9728e723, &local_30, &local_28);
    if (((v248 == -1) | ((uint32_t)v247 == -1)) == 0) {
        v249 = (struct s_143edf300_73 *)local_28;
        v250 = v248 + (uint32_t)v247;
        v251 = v249->f0x18_32;
        local_30 = 4016;
        v252 = sub_14165d4b0(sub_143ede150, v249->f0x0_32, &local_30, v251, 6, 0, 20, &g_149fee488, v250);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v250, (uint64_t)(uint32_t)v252 | 0xff00080000);
    }
    v253 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 3504;
    v254 = (uint32_t)sub_1412879e0(a1, 0xc1cf5c3d, &local_30, &local_28);
    if (((v254 == -1) | ((uint32_t)v253 == -1)) == 0) {
        v255 = (struct s_143edf300_74 *)local_28;
        v256 = v254 + (uint32_t)v253;
        v257 = v255->f0x18_32;
        local_30 = 3504;
        v258 = sub_14165d4b0(sub_143ede200, v255->f0x0_32, &local_30, v257, 3, 0, 20, &g_149fee488, v256);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v256, (uint64_t)(uint32_t)v258 | 0xff00080000);
    }
    v259 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 438;
    v260 = (uint32_t)sub_1412879e0(a1, 0x8ebd8f89, &local_30, &local_28);
    if (((v260 == -1) | ((uint32_t)v259 == -1)) == 0) {
        v261 = (struct s_143edf300_75 *)local_28;
        v262 = v260 + (uint32_t)v259;
        v263 = v261->f0x18_32;
        local_30 = 438;
        v264 = sub_14165d4b0(sub_143ede2c0, v261->f0x0_32, &local_30, v263, 2, 1, 20, &g_149fee488, v262);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v262, (uint64_t)(uint32_t)v264 | 0xff00080000);
    }
    v265 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2992;
    v266 = (uint32_t)sub_1412879e0(a1, 0x87935d37, &local_30, &local_28);
    if (((v266 == -1) | ((uint32_t)v265 == -1)) == 0) {
        v267 = (struct s_143edf300_76 *)local_28;
        v268 = v266 + (uint32_t)v265;
        v269 = v267->f0x18_32;
        local_30 = 2992;
        v270 = sub_14165d4b0(sub_143ede360, v267->f0x0_32, &local_30, v269, 3, 0, 20, &g_149fee488, v268);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v268, (uint64_t)(uint32_t)v270 | 0xff00080000);
    }
    v271 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v272 = (uint32_t)sub_1412879e0(a1, 0xd794dfdb, &local_30, &local_28);
    if (((v272 == -1) | ((uint32_t)v271 == -1)) == 0) {
        v273 = (struct s_143edf300_77 *)local_28;
        v274 = v272 + (uint32_t)v271;
        v275 = v273->f0x18_32;
        local_30 = 4016;
        v276 = sub_14165d4b0(sub_143ede400, v273->f0x0_32, &local_30, v275, 4, 0, 20, &g_149fee488, v274);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v274, (uint64_t)(uint32_t)v276 | 0xff00080000);
    }
    v277 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 4016;
    v278 = (uint32_t)sub_1412879e0(a1, 0xb2e038c8, &local_30, &local_28);
    if (((v278 == -1) | ((uint32_t)v277 == -1)) == 0) {
        v279 = (struct s_143edf300_78 *)local_28;
        v280 = v278 + (uint32_t)v277;
        v281 = v279->f0x18_32;
        local_30 = 4016;
        v282 = sub_14165d4b0(sub_143ede4b0, v279->f0x0_32, &local_30, v281, 3, 0, 20, &g_149fee488, v280);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v280, (uint64_t)(uint32_t)v282 | 0xff00080000);
    }
    v283 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 2480;
    v284 = (uint32_t)sub_1412879e0(a1, 0x43b7d0a9, &local_30, &local_28);
    if (((v284 == -1) | ((uint32_t)v283 == -1)) == 0) {
        v285 = (struct s_143edf300_79 *)local_28;
        v286 = v284 + (uint32_t)v283;
        v287 = v285->f0x18_32;
        local_30 = 2480;
        v288 = sub_14165d4b0(sub_143ede560, v285->f0x0_32, &local_30, v287, 3, 0, 20, &g_149fee488, v286);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v286, (uint64_t)(uint32_t)v288 | 0xff00080000);
    }
    v289 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 1456;
    v290 = (uint32_t)sub_1412879e0(a1, 0xf6424ba6, &local_30, &local_28);
    if (((v290 == -1) | ((uint32_t)v289 == -1)) == 0) {
        v291 = (struct s_143edf300_80 *)local_28;
        v292 = v290 + (uint32_t)v289;
        v293 = v291->f0x18_32;
        local_30 = 1456;
        v294 = sub_14165d4b0(sub_143ede600, v291->f0x0_32, &local_30, v293, 3, 0, 20, &g_149fee488, v292);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v292, (uint64_t)(uint32_t)v294 | 0xff00080000);
    }
    v295 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 3504;
    v296 = (uint32_t)sub_1412879e0(a1, 0x662b137c, &local_30, &local_28);
    if (((v296 == -1) | ((uint32_t)v295 == -1)) == 0) {
        v297 = (struct s_143edf300_81 *)local_28;
        v298 = v296 + (uint32_t)v295;
        v299 = v297->f0x18_32;
        local_30 = 3504;
        v300 = sub_14165d4b0(sub_143ede6a0, v297->f0x0_32, &local_30, v299, 3, 0, 20, &g_149fee488, v298);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v298, (uint64_t)(uint32_t)v300 | 0xff00080000);
    }
    v301 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 1456;
    v302 = (uint32_t)sub_1412879e0(a1, 0x3bbe18a5, &local_30, &local_28);
    if (((v302 == -1) | ((uint32_t)v301 == -1)) == 0) {
        v303 = (struct s_143edf300_82 *)local_28;
        v304 = v302 + (uint32_t)v301;
        v305 = v303->f0x18_32;
        local_30 = 1456;
        v306 = sub_14165d4b0(sub_143ede600, v303->f0x0_32, &local_30, v305, 3, 0, 20, &g_149fee488, v304);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v304, (uint64_t)(uint32_t)v306 | 0xff00080000);
    }
    v307 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 432;
    v308 = (uint32_t)sub_1412879e0(a1, 0xb7f0bebd, &local_30, &local_28);
    if (((v308 == -1) | ((uint32_t)v307 == -1)) == 0) {
        v309 = (struct s_143edf300_83 *)local_28;
        v310 = v308 + (uint32_t)v307;
        v311 = v309->f0x18_32;
        local_30 = 432;
        v312 = sub_14165d4b0(sub_143ede760, v309->f0x0_32, &local_30, v311, 2, 0, 20, &g_149fee488, v310);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v310, (uint64_t)(uint32_t)v312 | 0xff00080000);
    }
    v313 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x37b0;
    v314 = (uint32_t)sub_1412879e0(a1, 0x20216829, &local_30, &local_28);
    if (((v314 == -1) | ((uint32_t)v313 == -1)) == 0) {
        v315 = (struct s_143edf300_84 *)local_28;
        v316 = v314 + (uint32_t)v313;
        v317 = v315->f0x18_32;
        local_30 = 0x37b0;
        v318 = sub_14165d4b0(sub_143ede800, v315->f0x0_32, &local_30, v317, 4, 0, 20, &g_149fee488, v316);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v316, (uint64_t)(uint32_t)v318 | 0xff00080000);
    }
    v319 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x77b0;
    v320 = (uint32_t)sub_1412879e0(a1, 0x5891ef10, &local_30, &local_28);
    if (((v320 == -1) | ((uint32_t)v319 == -1)) == 0) {
        v321 = (struct s_143edf300_85 *)local_28;
        v322 = v320 + (uint32_t)v319;
        v323 = v321->f0x18_32;
        local_30 = 0x77b0;
        v324 = sub_14165d4b0(sub_143ede8b0, v321->f0x0_32, &local_30, v323, 5, 0, 20, &g_149fee488, v322);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v322, (uint64_t)(uint32_t)v324 | 0xff00080000);
    }
    v325 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x77b0;
    v326 = (uint32_t)sub_1412879e0(a1, 0x4b50d48e, &local_30, &local_28);
    if (((v326 == -1) | ((uint32_t)v325 == -1)) == 0) {
        v327 = (struct s_143edf300_86 *)local_28;
        v328 = v326 + (uint32_t)v325;
        v329 = v327->f0x18_32;
        local_30 = 0x77b0;
        v330 = sub_14165d4b0(sub_143ede960, v327->f0x0_32, &local_30, v329, 5, 0, 20, &g_149fee488, v328);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v328, (uint64_t)(uint32_t)v330 | 0xff00080000);
    }
    v331 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 0x77b0;
    v332 = (uint32_t)sub_1412879e0(a1, 0xf26cec3f, &local_30, &local_28);
    if (((v332 == -1) | ((uint32_t)v331 == -1)) == 0) {
        v333 = (struct s_143edf300_87 *)local_28;
        v334 = v332 + (uint32_t)v331;
        v335 = v333->f0x18_32;
        local_30 = 0x77b0;
        v336 = sub_14165d4b0(sub_143edea10, v333->f0x0_32, &local_30, v335, 5, 0, 20, &g_149fee488, v334);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v334, (uint64_t)(uint32_t)v336 | 0xff00080000);
    }
    v337 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 432;
    v338 = (uint32_t)sub_1412879e0(a1, 0xff83cdac, &local_30, &local_28);
    if (((v338 == -1) | ((uint32_t)v337 == -1)) == 0) {
        v339 = (struct s_143edf300_88 *)local_28;
        v340 = v338 + (uint32_t)v337;
        v341 = v339->f0x18_32;
        local_30 = 432;
        v342 = sub_14165d4b0(sub_143edeac0, v339->f0x0_32, &local_30, v341, 2, 0, 20, &g_149fee488, v340);
        sub_140a10490(*(uint64_u *)&g_149fee4e0, v340, (uint64_t)(uint32_t)v342 | 0xff00080000);
    }
    v343 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_28 = 0;
    local_30 = 48;
    v344 = sub_1412879e0(a1, 0x162159b4, &local_30, &local_28);
    if ((((uint32_t)v344 == -1) | ((uint32_t)v343 == -1)) == 0) {
        v345 = (struct s_143edf300_89 *)local_28;
        v346 = (uint32_t)v344 + (uint32_t)v343;
        v347 = v345->f0x18_32;
        local_30 = 48;
        v348 = sub_14165d4b0(sub_143edeb60, v345->f0x0_32, &local_30, v347, 1, 0, 20, &g_149fee488, v346);
        v344 = sub_140a10490(*(uint64_u *)&g_149fee4e0, v346, (uint64_t)(uint32_t)v348 | 0xff00080000);
    }
    return v344;
}
