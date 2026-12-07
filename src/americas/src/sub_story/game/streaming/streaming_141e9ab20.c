#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e9ab20.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959960.h"
#include "americas/src/sub_story/game/streaming/streaming_1449599e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959a60.h"
#include "americas/src/sub_story/game/streaming/streaming_144959b10.h"
#include "americas/src/sub_story/game/streaming/streaming_144959b90.h"
#include "americas/src/sub_story/game/streaming/streaming_144959c40.h"
#include "americas/src/sub_story/game/streaming/streaming_144959cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959d70.h"
#include "americas/src/sub_story/game/streaming/streaming_144959df0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144959fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a030.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a140.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a250.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a360.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495a470.h"
#include "americas/src/sub_story/game/network/network_14495a500.h"
#include "americas/src/sub_story/game/network/network_14495a580.h"
#include "americas/src/sub_story/game/network/network_14495a610.h"
#include "americas/src/sub_story/game/network/network_14495a690.h"
#include "americas/src/sub_story/game/network/network_14495a720.h"
#include "americas/src/sub_story/game/network/network_14495a7a0.h"
#include "americas/src/sub_story/game/network/network_14495a860.h"
#include "americas/src/sub_story/game/network/network_14495a8e0.h"
#include "americas/src/sub_story/game/network/network_14495a970.h"
#include "americas/src/sub_story/game/network/network_14495a9f0.h"
#include "americas/src/sub_story/game/network/network_14495aa80.h"
#include "americas/src/sub_story/game/network/network_14495ab00.h"
#include "americas/src/sub_story/game/network/network_14495ab90.h"
#include "americas/src/sub_story/game/network/network_14495ac10.h"
#include "americas/src/sub_story/game/network/network_14495acc0.h"
#include "americas/src/sub_story/game/network/network_14495ad40.h"
#include "americas/src/sub_story/game/network/network_14495add0.h"
#include "americas/src/sub_story/game/network/network_14495ae50.h"
#include "americas/src/sub_story/game/network/network_14495af00.h"
#include "americas/src/sub_story/game/network/network_14495b100.h"
#include "americas/src/sub_story/game/network/network_14495b190.h"
#include "americas/src/sub_story/game/network/network_14495b220.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b310.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void sub_141e9ab20(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v42, v43, v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78,
        v79, v80, v84, v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114,
        v115, v116, v120, v121, v122, v126, v127, v128, v132, v133, v134, v138, v139, v140, v144, v145,
        v146, v150, v151, v152, v156, v157, v158, v162, v163, v164, v168, v169, v170, v174, v175, v176,
        v180, v181, v182, v186, v187, v188, v192, v193, v194, v198, v199, v200, v204, v205, v206, v210,
        v211, v212, v216, v217, v218, v222, v223, v224, v228, v229, v230, v234, v235, v236, v240, v241,
        v242, v246, v247, v248, v252, v253, v254, v258, v259;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149, v153, v155, v159,
        v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v201, v203, v207,
        v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255,
        v257;
    struct s_141e9ab20_32 *v4;
    struct s_141e9ab20_33 *v10;
    struct s_141e9ab20_34 *v16;
    struct s_141e9ab20_35 *v22;
    struct s_141e9ab20_36 *v28;
    struct s_141e9ab20_37 *v34;
    struct s_141e9ab20_38 *v40;
    struct s_141e9ab20_39 *v46;
    struct s_141e9ab20_40 *v52;
    struct s_141e9ab20_41 *v58;
    struct s_141e9ab20_42 *v64;
    struct s_141e9ab20_43 *v70;
    struct s_141e9ab20_44 *v76;
    struct s_141e9ab20_45 *v82;
    struct s_141e9ab20_46 *v88;
    struct s_141e9ab20_47 *v94;
    struct s_141e9ab20_48 *v100;
    struct s_141e9ab20_49 *v106;
    struct s_141e9ab20_50 *v112;
    struct s_141e9ab20_51 *v118;
    struct s_141e9ab20_52 *v124;
    struct s_141e9ab20_53 *v130;
    struct s_141e9ab20_54 *v136;
    struct s_141e9ab20_55 *v142;
    struct s_141e9ab20_56 *v148;
    struct s_141e9ab20_57 *v154;
    struct s_141e9ab20_58 *v160;
    struct s_141e9ab20_59 *v166;
    struct s_141e9ab20_60 *v172;
    struct s_141e9ab20_61 *v178;
    struct s_141e9ab20_62 *v184;
    struct s_141e9ab20_63 *v190;
    struct s_141e9ab20_64 *v196;
    struct s_141e9ab20_65 *v202;
    struct s_141e9ab20_66 *v208;
    struct s_141e9ab20_67 *v214;
    struct s_141e9ab20_68 *v220;
    struct s_141e9ab20_69 *v226;
    struct s_141e9ab20_70 *v232;
    struct s_141e9ab20_71 *v238;
    struct s_141e9ab20_72 *v244;
    struct s_141e9ab20_73 *v250;
    struct s_141e9ab20_74 *v256;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xc02921656c019449);
    sub_144959960(v1);
    v2 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v3 = (uint32_t)sub_1412879e0(v1, 0x6bdf1fd1, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e9ab20_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 51;
        v7 = sub_14165d4b0(sub_1449599e0, v4->f0x0_32, &local_30, v6, 1, 1, 20, &g_149fed8f8, v5);
        sub_140a10490(*(uint64_u *)&g_149fed950, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v9 = (uint32_t)sub_1412879e0(v1, 0x526dd001, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e9ab20_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 240;
        v13 = sub_14165d4b0(sub_144959a80, v10->f0x0_32, &local_30, v12, 2, 0, 20, &g_149fed8f8, v11);
        sub_140a10490(*(uint64_u *)&g_149fed950, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v15 = (uint32_t)sub_1412879e0(v1, 0x24f602d7, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e9ab20_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 51;
        v19 = sub_14165d4b0(sub_144959b10, v16->f0x0_32, &local_30, v18, 1, 1, 20, &g_149fed8f8, v17);
        sub_140a10490(*(uint64_u *)&g_149fed950, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v21 = (uint32_t)sub_1412879e0(v1, 0xe8cebf67, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e9ab20_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 240;
        v25 = sub_14165d4b0(sub_144959bb0, v22->f0x0_32, &local_30, v24, 2, 0, 20, &g_149fed8f8, v23);
        sub_140a10490(*(uint64_u *)&g_149fed950, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v27 = (uint32_t)sub_1412879e0(v1, 0x54b0974d, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e9ab20_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 51;
        v31 = sub_14165d4b0(sub_144959c40, v28->f0x0_32, &local_30, v30, 1, 1, 20, &g_149fed8f8, v29);
        sub_140a10490(*(uint64_u *)&g_149fed950, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v33 = (uint32_t)sub_1412879e0(v1, 0x19fe7a3, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e9ab20_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 240;
        v37 = sub_14165d4b0(sub_144959ce0, v34->f0x0_32, &local_30, v36, 2, 0, 20, &g_149fed8f8, v35);
        sub_140a10490(*(uint64_u *)&g_149fed950, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v39 = (uint32_t)sub_1412879e0(v1, 0x5afbbd10, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e9ab20_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 51;
        v43 = sub_14165d4b0(sub_144959d70, v40->f0x0_32, &local_30, v42, 1, 1, 20, &g_149fed8f8, v41);
        sub_140a10490(*(uint64_u *)&g_149fed950, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v45 = (uint32_t)sub_1412879e0(v1, 0xbb807354, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e9ab20_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 240;
        v49 = sub_14165d4b0(sub_144959e10, v46->f0x0_32, &local_30, v48, 2, 0, 20, &g_149fed8f8, v47);
        sub_140a10490(*(uint64_u *)&g_149fed950, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v51 = (uint32_t)sub_1412879e0(v1, 0x4b8d2af1, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e9ab20_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 51;
        v55 = sub_14165d4b0(sub_144959ea0, v52->f0x0_32, &local_30, v54, 1, 1, 20, &g_149fed8f8, v53);
        sub_140a10490(*(uint64_u *)&g_149fed950, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v57 = (uint32_t)sub_1412879e0(v1, 0x3ebc483c, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e9ab20_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 240;
        v61 = sub_14165d4b0(sub_144959f20, v58->f0x0_32, &local_30, v60, 2, 0, 20, &g_149fed8f8, v59);
        sub_140a10490(*(uint64_u *)&g_149fed950, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v63 = (uint32_t)sub_1412879e0(v1, 0xc0c50ef, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e9ab20_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 51;
        v67 = sub_14165d4b0(sub_144959fb0, v64->f0x0_32, &local_30, v66, 1, 1, 20, &g_149fed8f8, v65);
        sub_140a10490(*(uint64_u *)&g_149fed950, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v69 = (uint32_t)sub_1412879e0(v1, 0x488725a7, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e9ab20_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 240;
        v73 = sub_14165d4b0(sub_14495a030, v70->f0x0_32, &local_30, v72, 2, 0, 20, &g_149fed8f8, v71);
        sub_140a10490(*(uint64_u *)&g_149fed950, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v75 = (uint32_t)sub_1412879e0(v1, 0x6e49f4ac, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e9ab20_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 51;
        v79 = sub_14165d4b0(sub_14495a0c0, v76->f0x0_32, &local_30, v78, 1, 1, 20, &g_149fed8f8, v77);
        sub_140a10490(*(uint64_u *)&g_149fed950, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v81 = (uint32_t)sub_1412879e0(v1, 0xd7773fc3, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e9ab20_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 240;
        v85 = sub_14165d4b0(sub_14495a140, v82->f0x0_32, &local_30, v84, 2, 0, 20, &g_149fed8f8, v83);
        sub_140a10490(*(uint64_u *)&g_149fed950, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v87 = (uint32_t)sub_1412879e0(v1, 0xf6c3953e, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e9ab20_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 51;
        v91 = sub_14165d4b0(sub_14495a1d0, v88->f0x0_32, &local_30, v90, 1, 1, 20, &g_149fed8f8, v89);
        sub_140a10490(*(uint64_u *)&g_149fed950, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v93 = (uint32_t)sub_1412879e0(v1, 0xcf745cee, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e9ab20_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 240;
        v97 = sub_14165d4b0(sub_14495a250, v94->f0x0_32, &local_30, v96, 2, 0, 20, &g_149fed8f8, v95);
        sub_140a10490(*(uint64_u *)&g_149fed950, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v99 = (uint32_t)sub_1412879e0(v1, 0x39a93f2e, &local_30, &local_28);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e9ab20_48 *)local_28;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 51;
        v103 = sub_14165d4b0(sub_14495a2e0, v100->f0x0_32, &local_30, v102, 1, 1, 20, &g_149fed8f8, v101);
        sub_140a10490(*(uint64_u *)&g_149fed950, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v105 = (uint32_t)sub_1412879e0(v1, 0x63a99d2e, &local_30, &local_28);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e9ab20_49 *)local_28;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 240;
        v109 = sub_14165d4b0(sub_14495a360, v106->f0x0_32, &local_30, v108, 2, 0, 20, &g_149fed8f8, v107);
        sub_140a10490(*(uint64_u *)&g_149fed950, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v111 = (uint32_t)sub_1412879e0(v1, 0x356c5715, &local_30, &local_28);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e9ab20_50 *)local_28;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 51;
        v115 = sub_14165d4b0(sub_14495a3f0, v112->f0x0_32, &local_30, v114, 1, 1, 20, &g_149fed8f8, v113);
        sub_140a10490(*(uint64_u *)&g_149fed950, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v117 = (uint32_t)sub_1412879e0(v1, 0x6b66d46d, &local_30, &local_28);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e9ab20_51 *)local_28;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 240;
        v121 = sub_14165d4b0(sub_14495a470, v118->f0x0_32, &local_30, v120, 2, 0, 20, &g_149fed8f8, v119);
        sub_140a10490(*(uint64_u *)&g_149fed950, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v123 = (uint32_t)sub_1412879e0(v1, 0xa0de24cc, &local_30, &local_28);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e9ab20_52 *)local_28;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_30 = 51;
        v127 = sub_14165d4b0(sub_14495a500, v124->f0x0_32, &local_30, v126, 1, 1, 20, &g_149fed8f8, v125);
        sub_140a10490(*(uint64_u *)&g_149fed950, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v129 = (uint32_t)sub_1412879e0(v1, 0x56b2c0ec, &local_30, &local_28);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e9ab20_53 *)local_28;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_30 = 240;
        v133 = sub_14165d4b0(sub_14495a580, v130->f0x0_32, &local_30, v132, 2, 0, 20, &g_149fed8f8, v131);
        sub_140a10490(*(uint64_u *)&g_149fed950, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v135 = (uint32_t)sub_1412879e0(v1, 0xe9afe734, &local_30, &local_28);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e9ab20_54 *)local_28;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_30 = 51;
        v139 = sub_14165d4b0(sub_14495a610, v136->f0x0_32, &local_30, v138, 1, 1, 20, &g_149fed8f8, v137);
        sub_140a10490(*(uint64_u *)&g_149fed950, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v141 = (uint32_t)sub_1412879e0(v1, 0x801ae0ea, &local_30, &local_28);
    if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e9ab20_55 *)local_28;
        v143 = v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_30 = 240;
        v145 = sub_14165d4b0(sub_14495a690, v142->f0x0_32, &local_30, v144, 2, 0, 20, &g_149fed8f8, v143);
        sub_140a10490(*(uint64_u *)&g_149fed950, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    v146 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v147 = (uint32_t)sub_1412879e0(v1, 0x253c2e19, &local_30, &local_28);
    if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
        v148 = (struct s_141e9ab20_56 *)local_28;
        v149 = v147 + (uint32_t)v146;
        v150 = v148->f0x18_32;
        local_30 = 51;
        v151 = sub_14165d4b0(sub_14495a720, v148->f0x0_32, &local_30, v150, 1, 1, 20, &g_149fed8f8, v149);
        sub_140a10490(*(uint64_u *)&g_149fed950, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
    }
    v152 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v153 = (uint32_t)sub_1412879e0(v1, 0xe366378, &local_30, &local_28);
    if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
        v154 = (struct s_141e9ab20_57 *)local_28;
        v155 = v153 + (uint32_t)v152;
        v156 = v154->f0x18_32;
        local_30 = 240;
        v157 = sub_14165d4b0(sub_14495a7d0, v154->f0x0_32, &local_30, v156, 2, 0, 20, &g_149fed8f8, v155);
        sub_140a10490(*(uint64_u *)&g_149fed950, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
    }
    v158 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v159 = (uint32_t)sub_1412879e0(v1, 0xec8d9e88, &local_30, &local_28);
    if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
        v160 = (struct s_141e9ab20_58 *)local_28;
        v161 = v159 + (uint32_t)v158;
        v162 = v160->f0x18_32;
        local_30 = 51;
        v163 = sub_14165d4b0(sub_14495a860, v160->f0x0_32, &local_30, v162, 1, 1, 20, &g_149fed8f8, v161);
        sub_140a10490(*(uint64_u *)&g_149fed950, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
    }
    v164 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v165 = (uint32_t)sub_1412879e0(v1, 0xfea8861, &local_30, &local_28);
    if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
        v166 = (struct s_141e9ab20_59 *)local_28;
        v167 = v165 + (uint32_t)v164;
        v168 = v166->f0x18_32;
        local_30 = 240;
        v169 = sub_14165d4b0(sub_14495a8e0, v166->f0x0_32, &local_30, v168, 2, 0, 20, &g_149fed8f8, v167);
        sub_140a10490(*(uint64_u *)&g_149fed950, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
    }
    v170 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v171 = (uint32_t)sub_1412879e0(v1, 0xbc7e13a3, &local_30, &local_28);
    if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
        v172 = (struct s_141e9ab20_60 *)local_28;
        v173 = v171 + (uint32_t)v170;
        v174 = v172->f0x18_32;
        local_30 = 51;
        v175 = sub_14165d4b0(sub_14495a970, v172->f0x0_32, &local_30, v174, 1, 1, 20, &g_149fed8f8, v173);
        sub_140a10490(*(uint64_u *)&g_149fed950, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
    }
    v176 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v177 = (uint32_t)sub_1412879e0(v1, 0x57e4eee8, &local_30, &local_28);
    if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
        v178 = (struct s_141e9ab20_61 *)local_28;
        v179 = v177 + (uint32_t)v176;
        v180 = v178->f0x18_32;
        local_30 = 240;
        v181 = sub_14165d4b0(sub_14495a9f0, v178->f0x0_32, &local_30, v180, 2, 0, 20, &g_149fed8f8, v179);
        sub_140a10490(*(uint64_u *)&g_149fed950, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
    }
    v182 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v183 = (uint32_t)sub_1412879e0(v1, 0x91cedfe6, &local_30, &local_28);
    if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
        v184 = (struct s_141e9ab20_62 *)local_28;
        v185 = v183 + (uint32_t)v182;
        v186 = v184->f0x18_32;
        local_30 = 51;
        v187 = sub_14165d4b0(sub_14495aa80, v184->f0x0_32, &local_30, v186, 1, 1, 20, &g_149fed8f8, v185);
        sub_140a10490(*(uint64_u *)&g_149fed950, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
    }
    v188 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v189 = (uint32_t)sub_1412879e0(v1, 0x1009a71, &local_30, &local_28);
    if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
        v190 = (struct s_141e9ab20_63 *)local_28;
        v191 = v189 + (uint32_t)v188;
        v192 = v190->f0x18_32;
        local_30 = 240;
        v193 = sub_14165d4b0(sub_14495ab00, v190->f0x0_32, &local_30, v192, 2, 0, 20, &g_149fed8f8, v191);
        sub_140a10490(*(uint64_u *)&g_149fed950, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
    }
    v194 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v195 = (uint32_t)sub_1412879e0(v1, 0x49678f5a, &local_30, &local_28);
    if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
        v196 = (struct s_141e9ab20_64 *)local_28;
        v197 = v195 + (uint32_t)v194;
        v198 = v196->f0x18_32;
        local_30 = 51;
        v199 = sub_14165d4b0(sub_14495ab90, v196->f0x0_32, &local_30, v198, 1, 1, 20, &g_149fed8f8, v197);
        sub_140a10490(*(uint64_u *)&g_149fed950, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
    }
    v200 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v201 = (uint32_t)sub_1412879e0(v1, 0x299559fa, &local_30, &local_28);
    if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
        v202 = (struct s_141e9ab20_65 *)local_28;
        v203 = v201 + (uint32_t)v200;
        v204 = v202->f0x18_32;
        local_30 = 240;
        v205 = sub_14165d4b0(sub_14495ac30, v202->f0x0_32, &local_30, v204, 2, 0, 20, &g_149fed8f8, v203);
        sub_140a10490(*(uint64_u *)&g_149fed950, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
    }
    v206 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v207 = (uint32_t)sub_1412879e0(v1, 0xc5780e54, &local_30, &local_28);
    if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
        v208 = (struct s_141e9ab20_66 *)local_28;
        v209 = v207 + (uint32_t)v206;
        v210 = v208->f0x18_32;
        local_30 = 51;
        v211 = sub_14165d4b0(sub_14495acc0, v208->f0x0_32, &local_30, v210, 1, 1, 20, &g_149fed8f8, v209);
        sub_140a10490(*(uint64_u *)&g_149fed950, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
    }
    v212 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v213 = (uint32_t)sub_1412879e0(v1, 0xdac09106, &local_30, &local_28);
    if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
        v214 = (struct s_141e9ab20_67 *)local_28;
        v215 = v213 + (uint32_t)v212;
        v216 = v214->f0x18_32;
        local_30 = 240;
        v217 = sub_14165d4b0(sub_14495ad40, v214->f0x0_32, &local_30, v216, 2, 0, 20, &g_149fed8f8, v215);
        sub_140a10490(*(uint64_u *)&g_149fed950, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
    }
    v218 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 51;
    v219 = (uint32_t)sub_1412879e0(v1, 0x1458c73c, &local_30, &local_28);
    if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
        v220 = (struct s_141e9ab20_68 *)local_28;
        v221 = v219 + (uint32_t)v218;
        v222 = v220->f0x18_32;
        local_30 = 51;
        v223 = sub_14165d4b0(sub_14495add0, v220->f0x0_32, &local_30, v222, 1, 1, 20, &g_149fed8f8, v221);
        sub_140a10490(*(uint64_u *)&g_149fed950, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
    }
    v224 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 240;
    v225 = (uint32_t)sub_1412879e0(v1, 0xf2f2ac51, &local_30, &local_28);
    if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
        v226 = (struct s_141e9ab20_69 *)local_28;
        v227 = v225 + (uint32_t)v224;
        v228 = v226->f0x18_32;
        local_30 = 240;
        v229 = sub_14165d4b0(sub_14495ae70, v226->f0x0_32, &local_30, v228, 2, 0, 20, &g_149fed8f8, v227);
        sub_140a10490(*(uint64_u *)&g_149fed950, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
    }
    v230 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v231 = (uint32_t)sub_1412879e0(v1, 0x2b5f8ab3, &local_30, &local_28);
    if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
        v232 = (struct s_141e9ab20_70 *)local_28;
        v233 = v231 + (uint32_t)v230;
        v234 = v232->f0x18_32;
        local_30 = 55;
        v235 = sub_14165d4b0(sub_14495b060, v232->f0x0_32, &local_30, v234, 1, 2, 20, &g_149fed8f8, v233);
        sub_140a10490(*(uint64_u *)&g_149fed950, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
    }
    v236 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 496;
    v237 = (uint32_t)sub_1412879e0(v1, 0xed986c93, &local_30, &local_28);
    if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
        v238 = (struct s_141e9ab20_71 *)local_28;
        v239 = v237 + (uint32_t)v236;
        v240 = v238->f0x18_32;
        local_30 = 496;
        v241 = sub_14165d4b0(sub_14495b100, v238->f0x0_32, &local_30, v240, 3, 0, 20, &g_149fed8f8, v239);
        sub_140a10490(*(uint64_u *)&g_149fed950, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
    }
    v242 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 55;
    v243 = (uint32_t)sub_1412879e0(v1, 0xc266c201, &local_30, &local_28);
    if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
        v244 = (struct s_141e9ab20_72 *)local_28;
        v245 = v243 + (uint32_t)v242;
        v246 = v244->f0x18_32;
        local_30 = 55;
        v247 = sub_14165d4b0(sub_14495b190, v244->f0x0_32, &local_30, v246, 1, 2, 20, &g_149fed8f8, v245);
        sub_140a10490(*(uint64_u *)&g_149fed950, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
    }
    v248 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 496;
    v249 = (uint32_t)sub_1412879e0(v1, 0x7542885b, &local_30, &local_28);
    if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
        v250 = (struct s_141e9ab20_73 *)local_28;
        v251 = v249 + (uint32_t)v248;
        v252 = v250->f0x18_32;
        local_30 = 496;
        v253 = sub_14165d4b0(sub_14495b280, v250->f0x0_32, &local_30, v252, 3, 0, 20, &g_149fed8f8, v251);
        sub_140a10490(*(uint64_u *)&g_149fed950, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
    }
    v254 = sub_1453d3ce0(&g_149fed8f8, v1, 0);
    local_28 = 0;
    local_30 = 432;
    v255 = (uint32_t)sub_1412879e0(v1, 0xd57de32, &local_30, &local_28);
    if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
        v256 = (struct s_141e9ab20_74 *)local_28;
        v257 = v255 + (uint32_t)v254;
        v258 = v256->f0x18_32;
        local_30 = 432;
        v259 = sub_14165d4b0(sub_14495b3f0, v256->f0x0_32, &local_30, v258, 2, 0, 20, &g_149fed8f8, v257);
        sub_140a10490(*(uint64_u *)&g_149fed950, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
    }
    return;
}
