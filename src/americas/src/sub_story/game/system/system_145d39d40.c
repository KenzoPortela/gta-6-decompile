#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d39d40.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/task/ai_1431956d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ec420.h"
#include "americas/src/sub_story/game/peds/peds_14526b800.h"
#include "americas/src/sub_story/game/peds/peds_14526e240.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bc80.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145d39d40(struct s_1412879e0_0 *a1)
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
        v258, v259, v260, v263, v264, v265, v266, v269, v270, v271, v272, v275, v276;
    struct s_145d39d40_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154, v160, v166, v172, v178, v184, v190, v196, v202,
        v208, v214, v220, v226, v232, v238, v244, v250, v256, v262, v268, v274;
    struct s_145d39d40_33 *v9;
    struct s_145d39d40_34 *v15;
    struct s_145d39d40_35 *v21;
    struct s_145d39d40_36 *v27;
    struct s_145d39d40_37 *v33;
    struct s_145d39d40_38 *v39;
    struct s_145d39d40_39 *v45;
    struct s_145d39d40_40 *v51;
    struct s_145d39d40_41 *v57;
    struct s_145d39d40_42 *v63;
    struct s_145d39d40_43 *v69;
    struct s_145d39d40_44 *v75;
    struct s_145d39d40_45 *v81;
    struct s_145d39d40_46 *v87;
    struct s_145d39d40_47 *v93;
    struct s_145d39d40_48 *v99;
    struct s_145d39d40_49 *v105;
    struct s_145d39d40_50 *v111;
    struct s_145d39d40_51 *v117;
    struct s_145d39d40_52 *v123;
    struct s_145d39d40_53 *v129;
    struct s_145d39d40_54 *v135;
    struct s_145d39d40_55 *v141;
    struct s_145d39d40_56 *v147;
    struct s_145d39d40_57 *v153;
    struct s_145d39d40_58 *v159;
    struct s_145d39d40_59 *v165;
    struct s_145d39d40_60 *v171;
    struct s_145d39d40_61 *v177;
    struct s_145d39d40_62 *v183;
    struct s_145d39d40_63 *v189;
    struct s_145d39d40_64 *v195;
    struct s_145d39d40_65 *v201;
    struct s_145d39d40_66 *v207;
    struct s_145d39d40_67 *v213;
    struct s_145d39d40_68 *v219;
    struct s_145d39d40_69 *v225;
    struct s_145d39d40_70 *v231;
    struct s_145d39d40_71 *v237;
    struct s_145d39d40_72 *v243;
    struct s_145d39d40_73 *v249;
    struct s_145d39d40_74 *v255;
    struct s_145d39d40_75 *v261;
    struct s_145d39d40_76 *v267;
    struct s_145d39d40_77 *v273;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v2 = sub_1412879e0(a1, 0xfca0d65c, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d39d40_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 113;
            v6 = sub_14165d4b0(sub_1431956d0, v3->f0x0_32, &local_38, v5, 2, 1, 20, &g_1480080a0, v4);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x2da71;
    v8 = sub_1412879e0(a1, 0x4e03f78b, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145d39d40_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 0x2da71;
            v12 = sub_14165d4b0(sub_143195760, v9->f0x0_32, &local_38, v11, 5, 1, 20, &g_1480080a0, v10);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x2da71;
    v14 = sub_1412879e0(a1, 0x4b79dd76, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145d39d40_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 0x2da71;
            v18 = sub_14165d4b0(sub_143195760, v15->f0x0_32, &local_38, v17, 5, 1, 20, &g_1480080a0, v16);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0xb6da71;
    v20 = sub_1412879e0(a1, 0x4321365e, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145d39d40_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 0xb6da71;
            v24 = sub_14165d4b0(sub_143195800, v21->f0x0_32, &local_38, v23, 7, 1, 20, &g_1480080a0, v22);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x5a71;
    v26 = sub_1412879e0(a1, 0x8a0c8bb7, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145d39d40_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 0x5a71;
            v30 = sub_14165d4b0(sub_1431958b0, v27->f0x0_32, &local_38, v29, 4, 1, 20, &g_1480080a0, v28);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x5a71;
    v32 = sub_1412879e0(a1, 0x77e17ee7, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145d39d40_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 0x5a71;
            v36 = sub_14165d4b0(sub_1431958b0, v33->f0x0_32, &local_38, v35, 4, 1, 20, &g_1480080a0, v34);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v38 = sub_1412879e0(a1, 0x1f2259d7, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145d39d40_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 2673;
            v42 = sub_14165d4b0(sub_143195950, v39->f0x0_32, &local_38, v41, 3, 1, 20, &g_1480080a0, v40);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v44 = sub_1412879e0(a1, 0x50a1606c, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145d39d40_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 2673;
            v48 = sub_14165d4b0(sub_1431959e0, v45->f0x0_32, &local_38, v47, 3, 1, 20, &g_1480080a0, v46);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v50 = sub_1412879e0(a1, 0xbe6f32a3, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145d39d40_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 2673;
            v54 = sub_14165d4b0(sub_143195a70, v51->f0x0_32, &local_38, v53, 3, 1, 20, &g_1480080a0, v52);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v56 = sub_1412879e0(a1, 0x5a7206d5, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145d39d40_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 2673;
            v60 = sub_14165d4b0(sub_143195b00, v57->f0x0_32, &local_38, v59, 3, 1, 20, &g_1480080a0, v58);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v62 = sub_1412879e0(a1, 0x4c944a3, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145d39d40_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 2673;
            v66 = sub_14165d4b0(sub_143195b90, v63->f0x0_32, &local_38, v65, 3, 1, 20, &g_1480080a0, v64);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v68 = sub_1412879e0(a1, 0x274648a0, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145d39d40_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 2673;
            v72 = sub_14165d4b0(sub_143195c20, v69->f0x0_32, &local_38, v71, 3, 1, 20, &g_1480080a0, v70);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x2da71;
    v74 = sub_1412879e0(a1, 0x4c3082e4, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145d39d40_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 0x2da71;
            v78 = sub_14165d4b0(sub_143195cb0, v75->f0x0_32, &local_38, v77, 5, 1, 20, &g_1480080a0, v76);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x2da71;
    v80 = sub_1412879e0(a1, 0xd383b5b5, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145d39d40_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 0x2da71;
            v84 = sub_14165d4b0(sub_14529bc80, v81->f0x0_32, &local_38, v83, 5, 1, 20, &g_1480080a0, v82);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0xb6da71;
    v86 = sub_1412879e0(a1, 0xdeb031e8, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145d39d40_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 0xb6da71;
            v90 = sub_14165d4b0(sub_143195d50, v87->f0x0_32, &local_38, v89, 7, 1, 20, &g_1480080a0, v88);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x5a71;
    v92 = sub_1412879e0(a1, 0xf42aba33, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145d39d40_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 0x5a71;
            v96 = sub_14165d4b0(sub_143195e00, v93->f0x0_32, &local_38, v95, 4, 1, 20, &g_1480080a0, v94);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x5a71;
    v98 = sub_1412879e0(a1, 0x45064043, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145d39d40_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 0x5a71;
            v102 = sub_14165d4b0(sub_143195e00, v99->f0x0_32, &local_38, v101, 4, 1, 20, &g_1480080a0, v100);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v104 = sub_1412879e0(a1, 0xf54a8599, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145d39d40_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 2673;
            v108 = sub_14165d4b0(sub_143195ea0, v105->f0x0_32, &local_38, v107, 3, 1, 20, &g_1480080a0, v106);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v110 = sub_1412879e0(a1, 0x4e360e2b, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145d39d40_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 2673;
            v114 = sub_14165d4b0(sub_143195f30, v111->f0x0_32, &local_38, v113, 3, 1, 20, &g_1480080a0, v112);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v116 = sub_1412879e0(a1, 0x4c7b3780, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145d39d40_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 2673;
            v120 = sub_14165d4b0(sub_14526e240, v117->f0x0_32, &local_38, v119, 3, 1, 20, &g_1480080a0, v118);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v122 = sub_1412879e0(a1, 0x7fff37aa, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145d39d40_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 2673;
            v126 = sub_14165d4b0(sub_14526b800, v123->f0x0_32, &local_38, v125, 3, 1, 20, &g_1480080a0, v124);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v128 = sub_1412879e0(a1, 0xdc9c693c, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145d39d40_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 2673;
            v132 = sub_14165d4b0(sub_143195fc0, v129->f0x0_32, &local_38, v131, 3, 1, 20, &g_1480080a0, v130);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v134 = sub_1412879e0(a1, 0xe09be65e, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145d39d40_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 2673;
            v138 = sub_14165d4b0(sub_143195ea0, v135->f0x0_32, &local_38, v137, 3, 1, 20, &g_1480080a0, v136);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v140 = sub_1412879e0(a1, 0x27600037, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145d39d40_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 2673;
            v144 = sub_14165d4b0(sub_143196050, v141->f0x0_32, &local_38, v143, 3, 1, 20, &g_1480080a0, v142);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v146 = sub_1412879e0(a1, 0xf8863431, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145d39d40_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 2673;
            v150 = sub_14165d4b0(sub_1431960e0, v147->f0x0_32, &local_38, v149, 3, 1, 20, &g_1480080a0, v148);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v152 = sub_1412879e0(a1, 0xd6b8afda, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145d39d40_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 2673;
            v156 = sub_14165d4b0(sub_143196170, v153->f0x0_32, &local_38, v155, 3, 1, 20, &g_1480080a0, v154);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    v157 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v158 = sub_1412879e0(a1, 0xd11a7653, &local_38, &local_30);
    if ((uint32_t)v157 != -1) {
        if ((uint32_t)v158 != -1) {
            v159 = (struct s_145d39d40_58 *)local_30;
            v160 = (uint32_t)v158 + (uint32_t)v157;
            v161 = v159->f0x18_32;
            local_38 = 2673;
            v162 = sub_14165d4b0(sub_143196200, v159->f0x0_32, &local_38, v161, 3, 1, 20, &g_1480080a0, v160);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
        }
    }
    v163 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v164 = sub_1412879e0(a1, 0x89fea54e, &local_38, &local_30);
    if ((uint32_t)v163 != -1) {
        if ((uint32_t)v164 != -1) {
            v165 = (struct s_145d39d40_59 *)local_30;
            v166 = (uint32_t)v164 + (uint32_t)v163;
            v167 = v165->f0x18_32;
            local_38 = 2673;
            v168 = sub_14165d4b0(sub_143196290, v165->f0x0_32, &local_38, v167, 3, 1, 20, &g_1480080a0, v166);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
        }
    }
    v169 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v170 = sub_1412879e0(a1, 0x1a479da6, &local_38, &local_30);
    if ((uint32_t)v169 != -1) {
        if ((uint32_t)v170 != -1) {
            v171 = (struct s_145d39d40_60 *)local_30;
            v172 = (uint32_t)v170 + (uint32_t)v169;
            v173 = v171->f0x18_32;
            local_38 = 2673;
            v174 = sub_14165d4b0(sub_143196320, v171->f0x0_32, &local_38, v173, 3, 1, 20, &g_1480080a0, v172);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
        }
    }
    v175 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x1b671;
    v176 = sub_1412879e0(a1, 0x6f2611eb, &local_38, &local_30);
    if ((uint32_t)v175 != -1) {
        if ((uint32_t)v176 != -1) {
            v177 = (struct s_145d39d40_61 *)local_30;
            v178 = (uint32_t)v176 + (uint32_t)v175;
            v179 = v177->f0x18_32;
            local_38 = 0x1b671;
            v180 = sub_14165d4b0(sub_1431963b0, v177->f0x0_32, &local_38, v179, 5, 1, 20, &g_1480080a0, v178);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
        }
    }
    v181 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x1b671;
    v182 = sub_1412879e0(a1, 0x261bfe41, &local_38, &local_30);
    if ((uint32_t)v181 != -1) {
        if ((uint32_t)v182 != -1) {
            v183 = (struct s_145d39d40_62 *)local_30;
            v184 = (uint32_t)v182 + (uint32_t)v181;
            v185 = v183->f0x18_32;
            local_38 = 0x1b671;
            v186 = sub_14165d4b0(sub_1450ec420, v183->f0x0_32, &local_38, v185, 5, 1, 20, &g_1480080a0, v184);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
        }
    }
    v187 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x6db671;
    v188 = sub_1412879e0(a1, 0x95dac472, &local_38, &local_30);
    if ((uint32_t)v187 != -1) {
        if ((uint32_t)v188 != -1) {
            v189 = (struct s_145d39d40_63 *)local_30;
            v190 = (uint32_t)v188 + (uint32_t)v187;
            v191 = v189->f0x18_32;
            local_38 = 0x6db671;
            v192 = sub_14165d4b0(sub_143196450, v189->f0x0_32, &local_38, v191, 7, 1, 20, &g_1480080a0, v190);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
        }
    }
    v193 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x3671;
    v194 = sub_1412879e0(a1, 0x44114ac8, &local_38, &local_30);
    if ((uint32_t)v193 != -1) {
        if ((uint32_t)v194 != -1) {
            v195 = (struct s_145d39d40_64 *)local_30;
            v196 = (uint32_t)v194 + (uint32_t)v193;
            v197 = v195->f0x18_32;
            local_38 = 0x3671;
            v198 = sub_14165d4b0(sub_143196510, v195->f0x0_32, &local_38, v197, 4, 1, 20, &g_1480080a0, v196);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
        }
    }
    v199 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 0x3671;
    v200 = sub_1412879e0(a1, 0xd7b5bb9d, &local_38, &local_30);
    if ((uint32_t)v199 != -1) {
        if ((uint32_t)v200 != -1) {
            v201 = (struct s_145d39d40_65 *)local_30;
            v202 = (uint32_t)v200 + (uint32_t)v199;
            v203 = v201->f0x18_32;
            local_38 = 0x3671;
            v204 = sub_14165d4b0(sub_143196510, v201->f0x0_32, &local_38, v203, 4, 1, 20, &g_1480080a0, v202);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
        }
    }
    v205 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v206 = sub_1412879e0(a1, 0xd4d8e946, &local_38, &local_30);
    if ((uint32_t)v205 != -1) {
        if ((uint32_t)v206 != -1) {
            v207 = (struct s_145d39d40_66 *)local_30;
            v208 = (uint32_t)v206 + (uint32_t)v205;
            v209 = v207->f0x18_32;
            local_38 = 1649;
            v210 = sub_14165d4b0(sub_1431965b0, v207->f0x0_32, &local_38, v209, 3, 1, 20, &g_1480080a0, v208);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v208, (uint64_t)(uint32_t)v210 | 0xff00080000);
        }
    }
    v211 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 3697;
    v212 = sub_1412879e0(a1, 0x833038f2, &local_38, &local_30);
    if ((uint32_t)v211 != -1) {
        if ((uint32_t)v212 != -1) {
            v213 = (struct s_145d39d40_67 *)local_30;
            v214 = (uint32_t)v212 + (uint32_t)v211;
            v215 = v213->f0x18_32;
            local_38 = 3697;
            v216 = sub_14165d4b0(sub_143196640, v213->f0x0_32, &local_38, v215, 4, 1, 20, &g_1480080a0, v214);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v214, (uint64_t)(uint32_t)v216 | 0xff00080000);
        }
    }
    v217 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 3697;
    v218 = sub_1412879e0(a1, 0xea3ebcd7, &local_38, &local_30);
    if ((uint32_t)v217 != -1) {
        if ((uint32_t)v218 != -1) {
            v219 = (struct s_145d39d40_68 *)local_30;
            v220 = (uint32_t)v218 + (uint32_t)v217;
            v221 = v219->f0x18_32;
            local_38 = 3697;
            v222 = sub_14165d4b0(sub_1431966e0, v219->f0x0_32, &local_38, v221, 4, 1, 20, &g_1480080a0, v220);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v220, (uint64_t)(uint32_t)v222 | 0xff00080000);
        }
    }
    v223 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 3697;
    v224 = sub_1412879e0(a1, 0xf454e37a, &local_38, &local_30);
    if ((uint32_t)v223 != -1) {
        if ((uint32_t)v224 != -1) {
            v225 = (struct s_145d39d40_69 *)local_30;
            v226 = (uint32_t)v224 + (uint32_t)v223;
            v227 = v225->f0x18_32;
            local_38 = 3697;
            v228 = sub_14165d4b0(sub_143196780, v225->f0x0_32, &local_38, v227, 4, 1, 20, &g_1480080a0, v226);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v226, (uint64_t)(uint32_t)v228 | 0xff00080000);
        }
    }
    v229 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 3697;
    v230 = sub_1412879e0(a1, 0x9c565fb6, &local_38, &local_30);
    if ((uint32_t)v229 != -1) {
        if ((uint32_t)v230 != -1) {
            v231 = (struct s_145d39d40_70 *)local_30;
            v232 = (uint32_t)v230 + (uint32_t)v229;
            v233 = v231->f0x18_32;
            local_38 = 3697;
            v234 = sub_14165d4b0(sub_143196820, v231->f0x0_32, &local_38, v233, 4, 1, 20, &g_1480080a0, v232);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v232, (uint64_t)(uint32_t)v234 | 0xff00080000);
        }
    }
    v235 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v236 = sub_1412879e0(a1, 0x619e3f6, &local_38, &local_30);
    if ((uint32_t)v235 != -1) {
        if ((uint32_t)v236 != -1) {
            v237 = (struct s_145d39d40_71 *)local_30;
            v238 = (uint32_t)v236 + (uint32_t)v235;
            v239 = v237->f0x18_32;
            local_38 = 1649;
            v240 = sub_14165d4b0(sub_1431968c0, v237->f0x0_32, &local_38, v239, 3, 1, 20, &g_1480080a0, v238);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v238, (uint64_t)(uint32_t)v240 | 0xff00080000);
        }
    }
    v241 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v242 = sub_1412879e0(a1, 0x48eb8c95, &local_38, &local_30);
    if ((uint32_t)v241 != -1) {
        if ((uint32_t)v242 != -1) {
            v243 = (struct s_145d39d40_72 *)local_30;
            v244 = (uint32_t)v242 + (uint32_t)v241;
            v245 = v243->f0x18_32;
            local_38 = 1649;
            v246 = sub_14165d4b0(sub_143196950, v243->f0x0_32, &local_38, v245, 3, 1, 20, &g_1480080a0, v244);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v244, (uint64_t)(uint32_t)v246 | 0xff00080000);
        }
    }
    v247 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v248 = sub_1412879e0(a1, 0x7bfa59df, &local_38, &local_30);
    if ((uint32_t)v247 != -1) {
        if ((uint32_t)v248 != -1) {
            v249 = (struct s_145d39d40_73 *)local_30;
            v250 = (uint32_t)v248 + (uint32_t)v247;
            v251 = v249->f0x18_32;
            local_38 = 1649;
            v252 = sub_14165d4b0(sub_1431969e0, v249->f0x0_32, &local_38, v251, 3, 1, 20, &g_1480080a0, v250);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v250, (uint64_t)(uint32_t)v252 | 0xff00080000);
        }
    }
    v253 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v254 = sub_1412879e0(a1, 0xd7b934f1, &local_38, &local_30);
    if ((uint32_t)v253 != -1) {
        if ((uint32_t)v254 != -1) {
            v255 = (struct s_145d39d40_74 *)local_30;
            v256 = (uint32_t)v254 + (uint32_t)v253;
            v257 = v255->f0x18_32;
            local_38 = 1649;
            v258 = sub_14165d4b0(sub_143196a70, v255->f0x0_32, &local_38, v257, 3, 1, 20, &g_1480080a0, v256);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v256, (uint64_t)(uint32_t)v258 | 0xff00080000);
        }
    }
    v259 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v260 = sub_1412879e0(a1, 0x4e88b7c3, &local_38, &local_30);
    if ((uint32_t)v259 != -1) {
        if ((uint32_t)v260 != -1) {
            v261 = (struct s_145d39d40_75 *)local_30;
            v262 = (uint32_t)v260 + (uint32_t)v259;
            v263 = v261->f0x18_32;
            local_38 = 1649;
            v264 = sub_14165d4b0(sub_143196b00, v261->f0x0_32, &local_38, v263, 3, 1, 20, &g_1480080a0, v262);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v262, (uint64_t)(uint32_t)v264 | 0xff00080000);
        }
    }
    v265 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v266 = sub_1412879e0(a1, 0xf4f8290, &local_38, &local_30);
    if ((uint32_t)v265 != -1) {
        if ((uint32_t)v266 != -1) {
            v267 = (struct s_145d39d40_76 *)local_30;
            v268 = (uint32_t)v266 + (uint32_t)v265;
            v269 = v267->f0x18_32;
            local_38 = 1649;
            v270 = sub_14165d4b0(sub_143196b90, v267->f0x0_32, &local_38, v269, 3, 1, 20, &g_1480080a0, v268);
            sub_140a10490(*(uint64_u *)&g_1480080f8, v268, (uint64_t)(uint32_t)v270 | 0xff00080000);
        }
    }
    v271 = sub_1453d3ce0(&g_1480080a0, a1, 0);
    local_30 = 0;
    local_38 = 1649;
    v272 = sub_1412879e0(a1, 0x5a0e8206, &local_38, &local_30);
    if ((uint32_t)v271 != -1) {
        if ((uint32_t)v272 != -1) {
            v273 = (struct s_145d39d40_77 *)local_30;
            v274 = (uint32_t)v272 + (uint32_t)v271;
            v275 = v273->f0x18_32;
            local_38 = 1649;
            v276 = sub_14165d4b0(sub_143196c20, v273->f0x0_32, &local_38, v275, 3, 1, 20, &g_1480080a0, v274);
            v272 = sub_140a10490(*(uint64_u *)&g_1480080f8, v274, (uint64_t)(uint32_t)v276 | 0xff00080000);
        }
    }
    return v272;
}
