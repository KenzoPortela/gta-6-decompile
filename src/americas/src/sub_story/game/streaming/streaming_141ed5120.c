#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed5120.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_1417b42d0.h"
#include "americas/src/sub_story/game/peds/peds_1419f8ac0.h"
#include "americas/src/sub_story/game/network/network_141a4d640.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141c818f0.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/streaming/streaming_14208dd40.h"
#include "americas/src/sub_story/game/system/system_143ce3df0.h"
#include "americas/src/sub_story/game/system/system_143ce3f70.h"
#include "americas/src/sub_story/game/system/system_143ce4080.h"
#include "americas/src/sub_story/game/system/system_143ce4bf0.h"
#include "americas/src/sub_story/game/system/system_143ce4ce0.h"
#include "americas/src/sub_story/game/system/system_143ce4f20.h"
#include "americas/src/sub_story/game/system/system_143ce5060.h"
#include "americas/src/sub_story/game/system/system_143ce5110.h"
#include "americas/src/sub_story/game/system/system_143ce51a0.h"
#include "americas/src/sub_story/game/system/system_143ce52e0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145afb110.h"
#include "americas/src/sub_story/game/system/system_145b319a0.h"
#include "americas/src/sub_story/game/peds/peds_145b72ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37e10.h"

int8_t sub_141ed5120(void)
{
    uint64_t rax;
    struct s_141ed5120_32 *v1;
    uint32_t v2, v4, v7, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149, v153, v155, v159,
        v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197, v201, v203, v207,
        v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245, v249, v251, v255,
        v257, v261, v263, v267, v269, v273, v275, v279, v281, v285, v287, v291, v293, v297, v299, v303,
        v305, v309, v311, v315, v317, v321, v323, v327, v329, v333, v335, v339, v341, v345, v347, v351,
        v353, v357, v359, v363, v365, v369, v371, v375, v377, v381, v383, v387, v389, v393, v395, v399,
        v401, v405, v407;
    struct s_1412879e0_0 *v3;
    void *v5, *v10;
    uint64_t v6, v8, v9, v11, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43,
        v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78, v79, v80,
        v84, v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114, v115, v116,
        v120, v121, v122, v126, v127, v128, v132, v133, v134, v138, v139, v140, v144, v145, v146, v150,
        v151, v152, v156, v157, v158, v162, v163, v164, v168, v169, v170, v174, v175, v176, v180, v181,
        v182, v186, v187, v188, v192, v193, v194, v198, v199, v200, v204, v205, v206, v210, v211, v212,
        v216, v217, v218, v222, v223, v224, v228, v229, v230, v234, v235, v236, v240, v241, v242, v246,
        v247, v248, v252, v253, v254, v258, v259, v260, v264, v265, v266, v270, v271, v272, v276, v277,
        v278, v282, v283, v284, v288, v289, v290, v294, v295, v296, v300, v301, v302, v306, v307, v308,
        v312, v313, v314, v318, v319, v320, v324, v325, v326, v330, v331, v332, v336, v337, v338, v342,
        v343, v344, v348, v349, v350, v354, v355, v356, v360, v361, v362, v366, v367, v368, v372, v373,
        v374, v378, v379, v380, v384, v385, v386, v390, v391, v392, v396, v397, v398, v402, v403, v404,
        v408, v409;
    struct s_141ed5120_33 *v16;
    struct s_141ed5120_34 *v22;
    struct s_141ed5120_35 *v28;
    struct s_141ed5120_36 *v34;
    struct s_141ed5120_37 *v40;
    struct s_141ed5120_38 *v46;
    struct s_141ed5120_39 *v52;
    struct s_141ed5120_40 *v58;
    struct s_141ed5120_41 *v64;
    struct s_141ed5120_42 *v70;
    struct s_141ed5120_43 *v76;
    struct s_141ed5120_44 *v82;
    struct s_141ed5120_45 *v88;
    struct s_141ed5120_46 *v94;
    struct s_141ed5120_47 *v100;
    struct s_141ed5120_48 *v106;
    struct s_141ed5120_49 *v112;
    struct s_141ed5120_50 *v118;
    struct s_141ed5120_51 *v124;
    struct s_141ed5120_52 *v130;
    struct s_141ed5120_53 *v136;
    struct s_141ed5120_54 *v142;
    struct s_141ed5120_55 *v148;
    struct s_141ed5120_56 *v154;
    struct s_141ed5120_57 *v160;
    struct s_141ed5120_58 *v166;
    struct s_141ed5120_59 *v172;
    struct s_141ed5120_60 *v178;
    struct s_141ed5120_61 *v184;
    struct s_141ed5120_62 *v190;
    struct s_141ed5120_63 *v196;
    struct s_141ed5120_64 *v202;
    struct s_141ed5120_65 *v208;
    struct s_141ed5120_66 *v214;
    struct s_141ed5120_67 *v220;
    struct s_141ed5120_68 *v226;
    struct s_141ed5120_69 *v232;
    struct s_141ed5120_70 *v238;
    struct s_141ed5120_71 *v244;
    struct s_141ed5120_72 *v250;
    struct s_141ed5120_73 *v256;
    struct s_141ed5120_74 *v262;
    struct s_141ed5120_75 *v268;
    struct s_141ed5120_76 *v274;
    struct s_141ed5120_77 *v280;
    struct s_141ed5120_78 *v286;
    struct s_141ed5120_79 *v292;
    struct s_141ed5120_80 *v298;
    struct s_141ed5120_81 *v304;
    struct s_141ed5120_82 *v310;
    struct s_141ed5120_83 *v316;
    struct s_141ed5120_84 *v322;
    struct s_141ed5120_85 *v328;
    struct s_141ed5120_86 *v334;
    struct s_141ed5120_87 *v340;
    struct s_141ed5120_88 *v346;
    struct s_141ed5120_89 *v352;
    struct s_141ed5120_90 *v358;
    struct s_141ed5120_91 *v364;
    struct s_141ed5120_92 *v370;
    struct s_141ed5120_93 *v376;
    struct s_141ed5120_94 *v382;
    struct s_141ed5120_95 *v388;
    struct s_141ed5120_96 *v394;
    struct s_141ed5120_97 *v400;
    struct s_141ed5120_98 *v406;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_1492df6c8 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_141ed5120_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 == 0) {
        v3 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xd17d227b48cfb96);
    } else {
        v4 = v2 - 1;
        v5 = (void *)v1->f0x250_64;
        v6 = v4 & 0xb48cfb96;
        v7 = v6;
        for (;;) {
            v8 = v6 << 4;
            v9 = *(uint64_u *)(v5 + v8);
            if (v9 == 0) break;
            if (v9 != 0xd17d227b48cfb96) goto continue_141ed5192;
            for (;;) {
                if (v2 == v7) break;
                v10 = v5 + ((uint64_t)v7 << 4);
                if (*(uint64_u *)v10 == 0) goto continue_141ed51b7;
                if (v7 == v2) {
                    v3 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xd17d227b48cfb96);
                    goto L_b10;
                }
                v3 = *(ptr_u *)(v10 + 8);
                goto L_b10;
            continue_141ed51b7:
                v7 = v7 + 1;
            }
            v3 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xd17d227b48cfb96);
            goto L_b10;
        continue_141ed5192:
            v6 = (uint32_t)((v8 + 16) >> 4) & v4;
            v7 = v6;
        }
        v3 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xd17d227b48cfb96);
    }
L_b10:
    if (v3 == NULL) {
        v11 = 0;
    } else {
        sub_145afb110();
        v12 = *(uint32_u *)&g_1492e0480;
        *(ptr_u *)local_38 = v3;
        sub_141a682b0(&g_1492df6c0, 0xb8d0ed0829a09bf6, 0xde0a0d23, local_38, 1, 8, 8, 0x8000000000000041, v12);
        v13 = *(uint32_u *)&g_1492df6dc;
        *(uint8_t *)&g_1492df72c = *(uint8_t *)&g_1492df72c | 0x80;
        *(uint32_u *)&g_1492e0480 = v13;
        v14 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 432;
        v15 = (uint32_t)sub_1412879e0(v3, 0x222e74ee, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = *(ptr_u *)local_38;
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 432;
            v19 = sub_14165d4b0(sub_145b319a0, v16->f0x0_32, &local_30, v18, 2, 0, 20, &g_1492df6c0, v17);
            sub_140a10490(*(uint64_u *)&g_1492df718, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3568;
        v21 = (uint32_t)sub_1412879e0(v3, 0x14d278b2, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = *(ptr_u *)local_38;
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 3568;
            v25 = sub_14165d4b0(sub_141a4d640, v22->f0x0_32, &local_30, v24, 3, 0, 20, &g_1492df6c0, v23);
            sub_140a10490(*(uint64_u *)&g_1492df718, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v27 = (uint32_t)sub_1412879e0(v3, 0x629d08a3, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = *(ptr_u *)local_38;
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 497;
            v31 = sub_14165d4b0(sub_143ce3e00, v28->f0x0_32, &local_30, v30, 3, 1, 20, &g_1492df6c0, v29);
            sub_140a10490(*(uint64_u *)&g_1492df718, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4081;
        v33 = (uint32_t)sub_1412879e0(v3, 0x38067d8c, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = *(ptr_u *)local_38;
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 4081;
            v37 = sub_14165d4b0(sub_143ce3ee0, v34->f0x0_32, &local_30, v36, 4, 1, 20, &g_1492df6c0, v35);
            sub_140a10490(*(uint64_u *)&g_1492df718, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 503;
        v39 = (uint32_t)sub_1412879e0(v3, 0xc5d1d4d9, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = *(ptr_u *)local_38;
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 503;
            v43 = sub_14165d4b0(sub_143ce3fb0, v40->f0x0_32, &local_30, v42, 7, 6, 20, &g_1492df6c0, v41);
            sub_140a10490(*(uint64_u *)&g_1492df718, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        v44 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4087;
        v45 = (uint32_t)sub_1412879e0(v3, 0x953ad87f, &local_30, local_38);
        if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
            v46 = *(ptr_u *)local_38;
            v47 = v45 + (uint32_t)v44;
            v48 = v46->f0x18_32;
            local_30 = 4087;
            v49 = sub_14165d4b0(sub_145c37e10, v46->f0x0_32, &local_30, v48, 8, 6, 20, &g_1492df6c0, v47);
            sub_140a10490(*(uint64_u *)&g_1492df718, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
        }
        v50 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 502;
        v51 = (uint32_t)sub_1412879e0(v3, 0xa5cf61e0, &local_30, local_38);
        if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
            v52 = *(ptr_u *)local_38;
            v53 = v51 + (uint32_t)v50;
            v54 = v52->f0x18_32;
            local_30 = 502;
            v55 = sub_14165d4b0(sub_143ce40b0, v52->f0x0_32, &local_30, v54, 6, 1, 20, &g_1492df6c0, v53);
            sub_140a10490(*(uint64_u *)&g_1492df718, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
        }
        v56 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4086;
        v57 = (uint32_t)sub_1412879e0(v3, 0x66fffafc, &local_30, local_38);
        if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
            v58 = *(ptr_u *)local_38;
            v59 = v57 + (uint32_t)v56;
            v60 = v58->f0x18_32;
            local_30 = 4086;
            v61 = sub_14165d4b0(sub_143ce4b40, v58->f0x0_32, &local_30, v60, 7, 1, 20, &g_1492df6c0, v59);
            sub_140a10490(*(uint64_u *)&g_1492df718, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
        }
        v62 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1014;
        v63 = (uint32_t)sub_1412879e0(v3, 0xf674e0e0, &local_30, local_38);
        if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
            v64 = *(ptr_u *)local_38;
            v65 = v63 + (uint32_t)v62;
            v66 = v64->f0x18_32;
            local_30 = 1014;
            v67 = sub_14165d4b0(sub_143ce4c30, v64->f0x0_32, &local_30, v66, 7, 1, 20, &g_1492df6c0, v65);
            sub_140a10490(*(uint64_u *)&g_1492df718, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
        }
        v68 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 8182;
        v69 = (uint32_t)sub_1412879e0(v3, 0xecf38867, &local_30, local_38);
        if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
            v70 = *(ptr_u *)local_38;
            v71 = v69 + (uint32_t)v68;
            v72 = v70->f0x18_32;
            local_30 = 8182;
            v73 = sub_14165d4b0(sub_1417b42d0, v70->f0x0_32, &local_30, v72, 8, 1, 20, &g_1492df6c0, v71);
            sub_140a10490(*(uint64_u *)&g_1492df718, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
        }
        v74 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v75 = (uint32_t)sub_1412879e0(v3, 0x4cd48e2a, &local_30, local_38);
        if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
            v76 = *(ptr_u *)local_38;
            v77 = v75 + (uint32_t)v74;
            v78 = v76->f0x18_32;
            local_30 = 497;
            v79 = sub_14165d4b0(sub_14208dd40, v76->f0x0_32, &local_30, v78, 7, 1, 20, &g_1492df6c0, v77);
            sub_140a10490(*(uint64_u *)&g_1492df718, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
        }
        v80 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4081;
        v81 = (uint32_t)sub_1412879e0(v3, 0x465b201e, &local_30, local_38);
        if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
            v82 = *(ptr_u *)local_38;
            v83 = v81 + (uint32_t)v80;
            v84 = v82->f0x18_32;
            local_30 = 4081;
            v85 = sub_14165d4b0(sub_143ce4d20, v82->f0x0_32, &local_30, v84, 9, 1, 20, &g_1492df6c0, v83);
            sub_140a10490(*(uint64_u *)&g_1492df718, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
        }
        v86 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x7ff1;
        v87 = (uint32_t)sub_1412879e0(v3, 0x8b3eb397, &local_30, local_38);
        if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
            v88 = *(ptr_u *)local_38;
            v89 = v87 + (uint32_t)v86;
            v90 = v88->f0x18_32;
            local_30 = 0x7ff1;
            v91 = sub_14165d4b0(sub_143ce4e70, v88->f0x0_32, &local_30, v90, 10, 1, 20, &g_1492df6c0, v89);
            sub_140a10490(*(uint64_u *)&g_1492df718, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
        }
        v92 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 503;
        v93 = (uint32_t)sub_1412879e0(v3, 0xdd086b35, &local_30, local_38);
        if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
            v94 = *(ptr_u *)local_38;
            v95 = v93 + (uint32_t)v92;
            v96 = v94->f0x18_32;
            local_30 = 503;
            v97 = sub_14165d4b0(sub_1419f8ac0, v94->f0x0_32, &local_30, v96, 7, 6, 20, &g_1492df6c0, v95);
            sub_140a10490(*(uint64_u *)&g_1492df718, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
        }
        v98 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v99 = (uint32_t)sub_1412879e0(v3, 0x920e3b29, &local_30, local_38);
        if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
            v100 = *(ptr_u *)local_38;
            v101 = v99 + (uint32_t)v98;
            v102 = v100->f0x18_32;
            local_30 = 496;
            v103 = sub_14165d4b0(sub_145b72ca0, v100->f0x0_32, &local_30, v102, 7, 0, 20, &g_1492df6c0, v101);
            sub_140a10490(*(uint64_u *)&g_1492df718, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
        }
        v104 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 502;
        v105 = (uint32_t)sub_1412879e0(v3, 0xbb6f5acf, &local_30, local_38);
        if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
            v106 = *(ptr_u *)local_38;
            v107 = v105 + (uint32_t)v104;
            v108 = v106->f0x18_32;
            local_30 = 502;
            v109 = sub_14165d4b0(sub_141c818f0, v106->f0x0_32, &local_30, v108, 7, 1, 20, &g_1492df6c0, v107);
            sub_140a10490(*(uint64_u *)&g_1492df718, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
        }
        v110 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 439;
        v111 = (uint32_t)sub_1412879e0(v3, 0x89923fd2, &local_30, local_38);
        if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
            v112 = *(ptr_u *)local_38;
            v113 = v111 + (uint32_t)v110;
            v114 = v112->f0x18_32;
            local_30 = 439;
            v115 = sub_14165d4b0(sub_143ce4f30, v112->f0x0_32, &local_30, v114, 2, 1, 20, &g_1492df6c0, v113);
            sub_140a10490(*(uint64_u *)&g_1492df718, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
        }
        v116 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3575;
        v117 = (uint32_t)sub_1412879e0(v3, 0x7487726b, &local_30, local_38);
        if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
            v118 = *(ptr_u *)local_38;
            v119 = v117 + (uint32_t)v116;
            v120 = v118->f0x18_32;
            local_30 = 3575;
            v121 = sub_14165d4b0(sub_143ce4fd0, v118->f0x0_32, &local_30, v120, 3, 1, 20, &g_1492df6c0, v119);
            sub_140a10490(*(uint64_u *)&g_1492df718, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
        }
        v122 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3255;
        v123 = (uint32_t)sub_1412879e0(v3, 0x54d49ccc, &local_30, local_38);
        if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
            v124 = *(ptr_u *)local_38;
            v125 = v123 + (uint32_t)v122;
            v126 = v124->f0x18_32;
            local_30 = 3255;
            v127 = sub_14165d4b0(sub_143ce5070, v124->f0x0_32, &local_30, v126, 3, 1, 20, &g_1492df6c0, v125);
            sub_140a10490(*(uint64_u *)&g_1492df718, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
        }
        v128 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6eb7;
        v129 = (uint32_t)sub_1412879e0(v3, 0x78dac4ae, &local_30, local_38);
        if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
            v130 = *(ptr_u *)local_38;
            v131 = v129 + (uint32_t)v128;
            v132 = v130->f0x18_32;
            local_30 = 0x6eb7;
            v133 = sub_14165d4b0(sub_143ce5110, v130->f0x0_32, &local_30, v132, 4, 1, 20, &g_1492df6c0, v131);
            sub_140a10490(*(uint64_u *)&g_1492df718, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
        }
        v134 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3191;
        v135 = (uint32_t)sub_1412879e0(v3, 0x781a24bf, &local_30, local_38);
        if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
            v136 = *(ptr_u *)local_38;
            v137 = v135 + (uint32_t)v134;
            v138 = v136->f0x18_32;
            local_30 = 3191;
            v139 = sub_14165d4b0(sub_143ce51b0, v136->f0x0_32, &local_30, v138, 3, 1, 20, &g_1492df6c0, v137);
            sub_140a10490(*(uint64_u *)&g_1492df718, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
        }
        v140 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6477;
        v141 = (uint32_t)sub_1412879e0(v3, 0x2d718c15, &local_30, local_38);
        if (((v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
            v142 = *(ptr_u *)local_38;
            v143 = v141 + (uint32_t)v140;
            v144 = v142->f0x18_32;
            local_30 = 0x6477;
            v145 = sub_14165d4b0(sub_143ce5250, v142->f0x0_32, &local_30, v144, 4, 1, 20, &g_1492df6c0, v143);
            sub_140a10490(*(uint64_u *)&g_1492df718, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
        }
        v146 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x37477;
        v147 = (uint32_t)sub_1412879e0(v3, 0x8e8a1f5b, &local_30, local_38);
        if (((v147 == -1) | ((uint32_t)v146 == -1)) == 0) {
            v148 = *(ptr_u *)local_38;
            v149 = v147 + (uint32_t)v146;
            v150 = v148->f0x18_32;
            local_30 = 0x37477;
            v151 = sub_14165d4b0(sub_143ce5300, v148->f0x0_32, &local_30, v150, 5, 1, 20, &g_1492df6c0, v149);
            sub_140a10490(*(uint64_u *)&g_1492df718, v149, (uint64_t)(uint32_t)v151 | 0xff00080000);
        }
        v152 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x1b7477;
        v153 = (uint32_t)sub_1412879e0(v3, 0xf2b7b320, &local_30, local_38);
        if (((v153 == -1) | ((uint32_t)v152 == -1)) == 0) {
            v154 = *(ptr_u *)local_38;
            v155 = v153 + (uint32_t)v152;
            v156 = v154->f0x18_32;
            local_30 = 0x1b7477;
            v157 = sub_14165d4b0(sub_143ce53a0, v154->f0x0_32, &local_30, v156, 6, 1, 20, &g_1492df6c0, v155);
            sub_140a10490(*(uint64_u *)&g_1492df718, v155, (uint64_t)(uint32_t)v157 | 0xff00080000);
        }
        v158 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v159 = (uint32_t)sub_1412879e0(v3, 0x31fde548, &local_30, local_38);
        if (((v159 == -1) | ((uint32_t)v158 == -1)) == 0) {
            v160 = *(ptr_u *)local_38;
            v161 = v159 + (uint32_t)v158;
            v162 = v160->f0x18_32;
            local_30 = 496;
            v163 = sub_14165d4b0(sub_143ce5450, v160->f0x0_32, &local_30, v162, 2, 0, 20, &g_1492df6c0, v161);
            sub_140a10490(*(uint64_u *)&g_1492df718, v161, (uint64_t)(uint32_t)v163 | 0xff00080000);
        }
        v164 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4080;
        v165 = (uint32_t)sub_1412879e0(v3, 0x24534b8f, &local_30, local_38);
        if (((v165 == -1) | ((uint32_t)v164 == -1)) == 0) {
            v166 = *(ptr_u *)local_38;
            v167 = v165 + (uint32_t)v164;
            v168 = v166->f0x18_32;
            local_30 = 4080;
            v169 = sub_14165d4b0(sub_143ce5500, v166->f0x0_32, &local_30, v168, 3, 0, 20, &g_1492df6c0, v167);
            sub_140a10490(*(uint64_u *)&g_1492df718, v167, (uint64_t)(uint32_t)v169 | 0xff00080000);
        }
        v170 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v171 = (uint32_t)sub_1412879e0(v3, 0x3777e5d9, &local_30, local_38);
        if (((v171 == -1) | ((uint32_t)v170 == -1)) == 0) {
            v172 = *(ptr_u *)local_38;
            v173 = v171 + (uint32_t)v170;
            v174 = v172->f0x18_32;
            local_30 = 497;
            v175 = sub_14165d4b0(sub_143ce5590, v172->f0x0_32, &local_30, v174, 2, 1, 20, &g_1492df6c0, v173);
            sub_140a10490(*(uint64_u *)&g_1492df718, v173, (uint64_t)(uint32_t)v175 | 0xff00080000);
        }
        v176 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4081;
        v177 = (uint32_t)sub_1412879e0(v3, 0x68fe2014, &local_30, local_38);
        if (((v177 == -1) | ((uint32_t)v176 == -1)) == 0) {
            v178 = *(ptr_u *)local_38;
            v179 = v177 + (uint32_t)v176;
            v180 = v178->f0x18_32;
            local_30 = 4081;
            v181 = sub_14165d4b0(sub_143ce5610, v178->f0x0_32, &local_30, v180, 3, 1, 20, &g_1492df6c0, v179);
            sub_140a10490(*(uint64_u *)&g_1492df718, v179, (uint64_t)(uint32_t)v181 | 0xff00080000);
        }
        v182 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 438;
        v183 = (uint32_t)sub_1412879e0(v3, 0x675b1dcb, &local_30, local_38);
        if (((v183 == -1) | ((uint32_t)v182 == -1)) == 0) {
            v184 = *(ptr_u *)local_38;
            v185 = v183 + (uint32_t)v182;
            v186 = v184->f0x18_32;
            local_30 = 438;
            v187 = sub_14165d4b0(sub_143ce56a0, v184->f0x0_32, &local_30, v186, 2, 1, 20, &g_1492df6c0, v185);
            sub_140a10490(*(uint64_u *)&g_1492df718, v185, (uint64_t)(uint32_t)v187 | 0xff00080000);
        }
        v188 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4022;
        v189 = (uint32_t)sub_1412879e0(v3, 0x2f28de2e, &local_30, local_38);
        if (((v189 == -1) | ((uint32_t)v188 == -1)) == 0) {
            v190 = *(ptr_u *)local_38;
            v191 = v189 + (uint32_t)v188;
            v192 = v190->f0x18_32;
            local_30 = 4022;
            v193 = sub_14165d4b0(sub_143ce57b0, v190->f0x0_32, &local_30, v192, 3, 1, 20, &g_1492df6c0, v191);
            sub_140a10490(*(uint64_u *)&g_1492df718, v191, (uint64_t)(uint32_t)v193 | 0xff00080000);
        }
        v194 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3568;
        v195 = (uint32_t)sub_1412879e0(v3, 0x7de0c4ba, &local_30, local_38);
        if (((v195 == -1) | ((uint32_t)v194 == -1)) == 0) {
            v196 = *(ptr_u *)local_38;
            v197 = v195 + (uint32_t)v194;
            v198 = v196->f0x18_32;
            local_30 = 3568;
            v199 = sub_14165d4b0(sub_143ce5840, v196->f0x0_32, &local_30, v198, 3, 0, 20, &g_1492df6c0, v197);
            sub_140a10490(*(uint64_u *)&g_1492df718, v197, (uint64_t)(uint32_t)v199 | 0xff00080000);
        }
        v200 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff0;
        v201 = (uint32_t)sub_1412879e0(v3, 0x5d375343, &local_30, local_38);
        if (((v201 == -1) | ((uint32_t)v200 == -1)) == 0) {
            v202 = *(ptr_u *)local_38;
            v203 = v201 + (uint32_t)v200;
            v204 = v202->f0x18_32;
            local_30 = 0x6ff0;
            v205 = sub_14165d4b0(sub_143ce59a0, v202->f0x0_32, &local_30, v204, 4, 0, 20, &g_1492df6c0, v203);
            sub_140a10490(*(uint64_u *)&g_1492df718, v203, (uint64_t)(uint32_t)v205 | 0xff00080000);
        }
        v206 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff0;
        v207 = (uint32_t)sub_1412879e0(v3, 0x5aff09c5, &local_30, local_38);
        if (((v207 == -1) | ((uint32_t)v206 == -1)) == 0) {
            v208 = *(ptr_u *)local_38;
            v209 = v207 + (uint32_t)v206;
            v210 = v208->f0x18_32;
            local_30 = 0x6ff0;
            v211 = sub_14165d4b0(sub_143ce5b80, v208->f0x0_32, &local_30, v210, 4, 0, 20, &g_1492df6c0, v209);
            sub_140a10490(*(uint64_u *)&g_1492df718, v209, (uint64_t)(uint32_t)v211 | 0xff00080000);
        }
        v212 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3568;
        v213 = (uint32_t)sub_1412879e0(v3, 0xf086a43a, &local_30, local_38);
        if (((v213 == -1) | ((uint32_t)v212 == -1)) == 0) {
            v214 = *(ptr_u *)local_38;
            v215 = v213 + (uint32_t)v212;
            v216 = v214->f0x18_32;
            local_30 = 3568;
            v217 = sub_14165d4b0(sub_143ce5c10, v214->f0x0_32, &local_30, v216, 3, 0, 20, &g_1492df6c0, v215);
            sub_140a10490(*(uint64_u *)&g_1492df718, v215, (uint64_t)(uint32_t)v217 | 0xff00080000);
        }
        v218 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff0;
        v219 = (uint32_t)sub_1412879e0(v3, 0x4fe982f5, &local_30, local_38);
        if (((v219 == -1) | ((uint32_t)v218 == -1)) == 0) {
            v220 = *(ptr_u *)local_38;
            v221 = v219 + (uint32_t)v218;
            v222 = v220->f0x18_32;
            local_30 = 0x6ff0;
            v223 = sub_14165d4b0(sub_143ce5d70, v220->f0x0_32, &local_30, v222, 4, 0, 20, &g_1492df6c0, v221);
            sub_140a10490(*(uint64_u *)&g_1492df718, v221, (uint64_t)(uint32_t)v223 | 0xff00080000);
        }
        v224 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4086;
        v225 = (uint32_t)sub_1412879e0(v3, 0x486eca4e, &local_30, local_38);
        if (((v225 == -1) | ((uint32_t)v224 == -1)) == 0) {
            v226 = *(ptr_u *)local_38;
            v227 = v225 + (uint32_t)v224;
            v228 = v226->f0x18_32;
            local_30 = 4086;
            v229 = sub_14165d4b0(sub_143ce5e10, v226->f0x0_32, &local_30, v228, 4, 1, 20, &g_1492df6c0, v227);
            sub_140a10490(*(uint64_u *)&g_1492df718, v227, (uint64_t)(uint32_t)v229 | 0xff00080000);
        }
        v230 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x73f6;
        v231 = (uint32_t)sub_1412879e0(v3, 0xa9afb945, &local_30, local_38);
        if (((v231 == -1) | ((uint32_t)v230 == -1)) == 0) {
            v232 = *(ptr_u *)local_38;
            v233 = v231 + (uint32_t)v230;
            v234 = v232->f0x18_32;
            local_30 = 0x73f6;
            v235 = sub_14165d4b0(sub_143ce5ed0, v232->f0x0_32, &local_30, v234, 5, 1, 20, &g_1492df6c0, v233);
            sub_140a10490(*(uint64_u *)&g_1492df718, v233, (uint64_t)(uint32_t)v235 | 0xff00080000);
        }
        v236 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x7ff6;
        v237 = (uint32_t)sub_1412879e0(v3, 0x87589d25, &local_30, local_38);
        if (((v237 == -1) | ((uint32_t)v236 == -1)) == 0) {
            v238 = *(ptr_u *)local_38;
            v239 = v237 + (uint32_t)v236;
            v240 = v238->f0x18_32;
            local_30 = 0x7ff6;
            v241 = sub_14165d4b0(sub_143ce5f90, v238->f0x0_32, &local_30, v240, 5, 1, 20, &g_1492df6c0, v239);
            sub_140a10490(*(uint64_u *)&g_1492df718, v239, (uint64_t)(uint32_t)v241 | 0xff00080000);
        }
        v242 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x3f3f6;
        v243 = (uint32_t)sub_1412879e0(v3, 0xd84636a8, &local_30, local_38);
        if (((v243 == -1) | ((uint32_t)v242 == -1)) == 0) {
            v244 = *(ptr_u *)local_38;
            v245 = v243 + (uint32_t)v242;
            v246 = v244->f0x18_32;
            local_30 = 0x3f3f6;
            v247 = sub_14165d4b0(sub_143ce60f0, v244->f0x0_32, &local_30, v246, 6, 1, 20, &g_1492df6c0, v245);
            sub_140a10490(*(uint64_u *)&g_1492df718, v245, (uint64_t)(uint32_t)v247 | 0xff00080000);
        }
        v248 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff0;
        v249 = (uint32_t)sub_1412879e0(v3, 0x35ecb83d, &local_30, local_38);
        if (((v249 == -1) | ((uint32_t)v248 == -1)) == 0) {
            v250 = *(ptr_u *)local_38;
            v251 = v249 + (uint32_t)v248;
            v252 = v250->f0x18_32;
            local_30 = 0x6ff0;
            v253 = sub_14165d4b0(sub_143ce6210, v250->f0x0_32, &local_30, v252, 5, 0, 20, &g_1492df6c0, v251);
            sub_140a10490(*(uint64_u *)&g_1492df718, v251, (uint64_t)(uint32_t)v253 | 0xff00080000);
        }
        v254 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff1;
        v255 = (uint32_t)sub_1412879e0(v3, 0x406f198c, &local_30, local_38);
        if (((v255 == -1) | ((uint32_t)v254 == -1)) == 0) {
            v256 = *(ptr_u *)local_38;
            v257 = v255 + (uint32_t)v254;
            v258 = v256->f0x18_32;
            local_30 = 0x6ff1;
            v259 = sub_14165d4b0(sub_143ce6380, v256->f0x0_32, &local_30, v258, 5, 1, 20, &g_1492df6c0, v257);
            sub_140a10490(*(uint64_u *)&g_1492df718, v257, (uint64_t)(uint32_t)v259 | 0xff00080000);
        }
        v260 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x3eff0;
        v261 = (uint32_t)sub_1412879e0(v3, 0x1e7ccdd8, &local_30, local_38);
        if (((v261 == -1) | ((uint32_t)v260 == -1)) == 0) {
            v262 = *(ptr_u *)local_38;
            v263 = v261 + (uint32_t)v260;
            v264 = v262->f0x18_32;
            local_30 = 0x3eff0;
            v265 = sub_14165d4b0(sub_143ce64f0, v262->f0x0_32, &local_30, v264, 6, 0, 20, &g_1492df6c0, v263);
            sub_140a10490(*(uint64_u *)&g_1492df718, v263, (uint64_t)(uint32_t)v265 | 0xff00080000);
        }
        v266 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x3eff1;
        v267 = (uint32_t)sub_1412879e0(v3, 0x7475a3b9, &local_30, local_38);
        if (((v267 == -1) | ((uint32_t)v266 == -1)) == 0) {
            v268 = *(ptr_u *)local_38;
            v269 = v267 + (uint32_t)v266;
            v270 = v268->f0x18_32;
            local_30 = 0x3eff1;
            v271 = sub_14165d4b0(sub_143ce6730, v268->f0x0_32, &local_30, v270, 6, 1, 20, &g_1492df6c0, v269);
            sub_140a10490(*(uint64_u *)&g_1492df718, v269, (uint64_t)(uint32_t)v271 | 0xff00080000);
        }
        v272 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff0;
        v273 = (uint32_t)sub_1412879e0(v3, 0x54a11205, &local_30, local_38);
        if (((v273 == -1) | ((uint32_t)v272 == -1)) == 0) {
            v274 = *(ptr_u *)local_38;
            v275 = v273 + (uint32_t)v272;
            v276 = v274->f0x18_32;
            local_30 = 0x6ff0;
            v277 = sub_14165d4b0(sub_143ce68f0, v274->f0x0_32, &local_30, v276, 4, 0, 20, &g_1492df6c0, v275);
            sub_140a10490(*(uint64_u *)&g_1492df718, v275, (uint64_t)(uint32_t)v277 | 0xff00080000);
        }
        v278 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x393b0;
        v279 = (uint32_t)sub_1412879e0(v3, 0xb25b09e5, &local_30, local_38);
        if (((v279 == -1) | ((uint32_t)v278 == -1)) == 0) {
            v280 = *(ptr_u *)local_38;
            v281 = v279 + (uint32_t)v278;
            v282 = v280->f0x18_32;
            local_30 = 0x393b0;
            v283 = sub_14165d4b0(sub_143ce6a30, v280->f0x0_32, &local_30, v282, 5, 0, 20, &g_1492df6c0, v281);
            sub_140a10490(*(uint64_u *)&g_1492df718, v281, (uint64_t)(uint32_t)v283 | 0xff00080000);
        }
        v284 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x373f0;
        v285 = (uint32_t)sub_1412879e0(v3, 0x56495814, &local_30, local_38);
        if (((v285 == -1) | ((uint32_t)v284 == -1)) == 0) {
            v286 = *(ptr_u *)local_38;
            v287 = v285 + (uint32_t)v284;
            v288 = v286->f0x18_32;
            local_30 = 0x373f0;
            v289 = sub_14165d4b0(sub_143ce6b30, v286->f0x0_32, &local_30, v288, 6, 0, 20, &g_1492df6c0, v287);
            sub_140a10490(*(uint64_u *)&g_1492df718, v287, (uint64_t)(uint32_t)v289 | 0xff00080000);
        }
        v290 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x1f73f0;
        v291 = (uint32_t)sub_1412879e0(v3, 0x984ea55, &local_30, local_38);
        if (((v291 == -1) | ((uint32_t)v290 == -1)) == 0) {
            v292 = *(ptr_u *)local_38;
            v293 = v291 + (uint32_t)v290;
            v294 = v292->f0x18_32;
            local_30 = 0x1f73f0;
            v295 = sub_14165d4b0(sub_143ce6ce0, v292->f0x0_32, &local_30, v294, 7, 0, 20, &g_1492df6c0, v293);
            sub_140a10490(*(uint64_u *)&g_1492df718, v293, (uint64_t)(uint32_t)v295 | 0xff00080000);
        }
        v296 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v297 = (uint32_t)sub_1412879e0(v3, 0x16335445, &local_30, local_38);
        if (((v297 == -1) | ((uint32_t)v296 == -1)) == 0) {
            v298 = *(ptr_u *)local_38;
            v299 = v297 + (uint32_t)v296;
            v300 = v298->f0x18_32;
            local_30 = 497;
            v301 = sub_14165d4b0(sub_143ce6de0, v298->f0x0_32, &local_30, v300, 2, 1, 20, &g_1492df6c0, v299);
            sub_140a10490(*(uint64_u *)&g_1492df718, v299, (uint64_t)(uint32_t)v301 | 0xff00080000);
        }
        v302 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4081;
        v303 = (uint32_t)sub_1412879e0(v3, 0xe1058990, &local_30, local_38);
        if (((v303 == -1) | ((uint32_t)v302 == -1)) == 0) {
            v304 = *(ptr_u *)local_38;
            v305 = v303 + (uint32_t)v302;
            v306 = v304->f0x18_32;
            local_30 = 4081;
            v307 = sub_14165d4b0(sub_143ce6e70, v304->f0x0_32, &local_30, v306, 3, 1, 20, &g_1492df6c0, v305);
            sub_140a10490(*(uint64_u *)&g_1492df718, v305, (uint64_t)(uint32_t)v307 | 0xff00080000);
        }
        v308 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3569;
        v309 = (uint32_t)sub_1412879e0(v3, 0xadd58ea9, &local_30, local_38);
        if (((v309 == -1) | ((uint32_t)v308 == -1)) == 0) {
            v310 = *(ptr_u *)local_38;
            v311 = v309 + (uint32_t)v308;
            v312 = v310->f0x18_32;
            local_30 = 3569;
            v313 = sub_14165d4b0(sub_143ce6f00, v310->f0x0_32, &local_30, v312, 3, 1, 20, &g_1492df6c0, v311);
            sub_140a10490(*(uint64_u *)&g_1492df718, v311, (uint64_t)(uint32_t)v313 | 0xff00080000);
        }
        v314 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x6ff1;
        v315 = (uint32_t)sub_1412879e0(v3, 0x54bf7289, &local_30, local_38);
        if (((v315 == -1) | ((uint32_t)v314 == -1)) == 0) {
            v316 = *(ptr_u *)local_38;
            v317 = v315 + (uint32_t)v314;
            v318 = v316->f0x18_32;
            local_30 = 0x6ff1;
            v319 = sub_14165d4b0(sub_143ce7120, v316->f0x0_32, &local_30, v318, 4, 1, 20, &g_1492df6c0, v317);
            sub_140a10490(*(uint64_u *)&g_1492df718, v317, (uint64_t)(uint32_t)v319 | 0xff00080000);
        }
        v320 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x63b6;
        v321 = (uint32_t)sub_1412879e0(v3, 0x5531dfdb, &local_30, local_38);
        if (((v321 == -1) | ((uint32_t)v320 == -1)) == 0) {
            v322 = *(ptr_u *)local_38;
            v323 = v321 + (uint32_t)v320;
            v324 = v322->f0x18_32;
            local_30 = 0x63b6;
            v325 = sub_14165d4b0(sub_143ce71d0, v322->f0x0_32, &local_30, v324, 4, 1, 20, &g_1492df6c0, v323);
            sub_140a10490(*(uint64_u *)&g_1492df718, v323, (uint64_t)(uint32_t)v325 | 0xff00080000);
        }
        v326 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x373b6;
        v327 = (uint32_t)sub_1412879e0(v3, 0x6fdfce48, &local_30, local_38);
        if (((v327 == -1) | ((uint32_t)v326 == -1)) == 0) {
            v328 = *(ptr_u *)local_38;
            v329 = v327 + (uint32_t)v326;
            v330 = v328->f0x18_32;
            local_30 = 0x373b6;
            v331 = sub_14165d4b0(sub_143ce7260, v328->f0x0_32, &local_30, v330, 5, 1, 20, &g_1492df6c0, v329);
            sub_140a10490(*(uint64_u *)&g_1492df718, v329, (uint64_t)(uint32_t)v331 | 0xff00080000);
        }
        v332 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0xdc93b6;
        v333 = (uint32_t)sub_1412879e0(v3, 0x3d88e54f, &local_30, local_38);
        if (((v333 == -1) | ((uint32_t)v332 == -1)) == 0) {
            v334 = *(ptr_u *)local_38;
            v335 = v333 + (uint32_t)v332;
            v336 = v334->f0x18_32;
            local_30 = 0xdc93b6;
            v337 = sub_14165d4b0(sub_143ce7650, v334->f0x0_32, &local_30, v336, 7, 1, 20, &g_1492df6c0, v335);
            sub_140a10490(*(uint64_u *)&g_1492df718, v335, (uint64_t)(uint32_t)v337 | 0xff00080000);
        }
        v338 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v339 = (uint32_t)sub_1412879e0(v3, 0xd42e8dcb, &local_30, local_38);
        if (((v339 == -1) | ((uint32_t)v338 == -1)) == 0) {
            v340 = *(ptr_u *)local_38;
            v341 = v339 + (uint32_t)v338;
            v342 = v340->f0x18_32;
            local_30 = 496;
            v343 = sub_14165d4b0(sub_143ce7720, v340->f0x0_32, &local_30, v342, 2, 0, 20, &g_1492df6c0, v341);
            sub_140a10490(*(uint64_u *)&g_1492df718, v341, (uint64_t)(uint32_t)v343 | 0xff00080000);
        }
        v344 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v345 = (uint32_t)sub_1412879e0(v3, 0x46209a82, &local_30, local_38);
        if (((v345 == -1) | ((uint32_t)v344 == -1)) == 0) {
            v346 = *(ptr_u *)local_38;
            v347 = v345 + (uint32_t)v344;
            v348 = v346->f0x18_32;
            local_30 = 48;
            v349 = sub_14165d4b0(sub_143ce77f0, v346->f0x0_32, &local_30, v348, 1, 0, 20, &g_1492df6c0, v347);
            sub_140a10490(*(uint64_u *)&g_1492df718, v347, (uint64_t)(uint32_t)v349 | 0xff00080000);
        }
        v350 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v351 = (uint32_t)sub_1412879e0(v3, 0x152d01d0, &local_30, local_38);
        if (((v351 == -1) | ((uint32_t)v350 == -1)) == 0) {
            v352 = *(ptr_u *)local_38;
            v353 = v351 + (uint32_t)v350;
            v354 = v352->f0x18_32;
            local_30 = 497;
            v355 = sub_14165d4b0(sub_143ce78a0, v352->f0x0_32, &local_30, v354, 2, 1, 20, &g_1492df6c0, v353);
            sub_140a10490(*(uint64_u *)&g_1492df718, v353, (uint64_t)(uint32_t)v355 | 0xff00080000);
        }
        v356 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v357 = (uint32_t)sub_1412879e0(v3, 0xc5177966, &local_30, local_38);
        if (((v357 == -1) | ((uint32_t)v356 == -1)) == 0) {
            v358 = *(ptr_u *)local_38;
            v359 = v357 + (uint32_t)v356;
            v360 = v358->f0x18_32;
            local_30 = 497;
            v361 = sub_14165d4b0(sub_143ce7960, v358->f0x0_32, &local_30, v360, 2, 1, 20, &g_1492df6c0, v359);
            sub_140a10490(*(uint64_u *)&g_1492df718, v359, (uint64_t)(uint32_t)v361 | 0xff00080000);
        }
        v362 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0xf3f6;
        v363 = (uint32_t)sub_1412879e0(v3, 0x9d4cae5a, &local_30, local_38);
        if (((v363 == -1) | ((uint32_t)v362 == -1)) == 0) {
            v364 = *(ptr_u *)local_38;
            v365 = v363 + (uint32_t)v362;
            v366 = v364->f0x18_32;
            local_30 = 0xf3f6;
            v367 = sub_14165d4b0(sub_143ce7a10, v364->f0x0_32, &local_30, v366, 5, 1, 20, &g_1492df6c0, v365);
            sub_140a10490(*(uint64_u *)&g_1492df718, v365, (uint64_t)(uint32_t)v367 | 0xff00080000);
        }
        v368 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x7e3f6;
        v369 = (uint32_t)sub_1412879e0(v3, 0x9d4cae5a, &local_30, local_38);
        if (((v369 == -1) | ((uint32_t)v368 == -1)) == 0) {
            v370 = *(ptr_u *)local_38;
            v371 = v369 + (uint32_t)v368;
            v372 = v370->f0x18_32;
            local_30 = 0x7e3f6;
            v373 = sub_14165d4b0(sub_143ce7ad0, v370->f0x0_32, &local_30, v372, 6, 1, 20, &g_1492df6c0, v371);
            sub_140a10490(*(uint64_u *)&g_1492df718, v371, (uint64_t)(uint32_t)v373 | 0xff00080000);
        }
        v374 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x7f3f6;
        v375 = (uint32_t)sub_1412879e0(v3, 0x9d4cae5a, &local_30, local_38);
        if (((v375 == -1) | ((uint32_t)v374 == -1)) == 0) {
            v376 = *(ptr_u *)local_38;
            v377 = v375 + (uint32_t)v374;
            v378 = v376->f0x18_32;
            local_30 = 0x7f3f6;
            v379 = sub_14165d4b0(sub_145b7f8d0, v376->f0x0_32, &local_30, v378, 6, 1, 20, &g_1492df6c0, v377);
            sub_140a10490(*(uint64_u *)&g_1492df718, v377, (uint64_t)(uint32_t)v379 | 0xff00080000);
        }
        v380 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x3f73f6;
        v381 = (uint32_t)sub_1412879e0(v3, 0x9d4cae5a, &local_30, local_38);
        if (((v381 == -1) | ((uint32_t)v380 == -1)) == 0) {
            v382 = *(ptr_u *)local_38;
            v383 = v381 + (uint32_t)v380;
            v384 = v382->f0x18_32;
            local_30 = 0x3f73f6;
            v385 = sub_14165d4b0(sub_143ce8080, v382->f0x0_32, &local_30, v384, 7, 1, 20, &g_1492df6c0, v383);
            sub_140a10490(*(uint64_u *)&g_1492df718, v383, (uint64_t)(uint32_t)v385 | 0xff00080000);
        }
        v386 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1008;
        v387 = (uint32_t)sub_1412879e0(v3, 0x903552fe, &local_30, local_38);
        if (((v387 == -1) | ((uint32_t)v386 == -1)) == 0) {
            v388 = *(ptr_u *)local_38;
            v389 = v387 + (uint32_t)v386;
            v390 = v388->f0x18_32;
            local_30 = 1008;
            v391 = sub_14165d4b0(sub_143ce8130, v388->f0x0_32, &local_30, v390, 3, 0, 20, &g_1492df6c0, v389);
            sub_140a10490(*(uint64_u *)&g_1492df718, v389, (uint64_t)(uint32_t)v391 | 0xff00080000);
        }
        v392 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x73f0;
        v393 = (uint32_t)sub_1412879e0(v3, 0xf6846d35, &local_30, local_38);
        if (((v393 == -1) | ((uint32_t)v392 == -1)) == 0) {
            v394 = *(ptr_u *)local_38;
            v395 = v393 + (uint32_t)v392;
            v396 = v394->f0x18_32;
            local_30 = 0x73f0;
            v397 = sub_14165d4b0(sub_143ce8250, v394->f0x0_32, &local_30, v396, 4, 0, 20, &g_1492df6c0, v395);
            sub_140a10490(*(uint64_u *)&g_1492df718, v395, (uint64_t)(uint32_t)v397 | 0xff00080000);
        }
        v398 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v399 = (uint32_t)sub_1412879e0(v3, 0x23a7322b, &local_30, local_38);
        if (((v399 == -1) | ((uint32_t)v398 == -1)) == 0) {
            v400 = *(ptr_u *)local_38;
            v401 = v399 + (uint32_t)v398;
            v402 = v400->f0x18_32;
            local_30 = 496;
            v403 = sub_14165d4b0(sub_143ce82e0, v400->f0x0_32, &local_30, v402, 2, 0, 20, &g_1492df6c0, v401);
            sub_140a10490(*(uint64_u *)&g_1492df718, v401, (uint64_t)(uint32_t)v403 | 0xff00080000);
        }
        v404 = sub_1453d3ce0(&g_1492df6c0, v3, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4080;
        v405 = (uint32_t)sub_1412879e0(v3, 0x8317ffa3, &local_30, local_38);
        if (((v405 == -1) | ((uint32_t)v404 == -1)) == 0) {
            v406 = *(ptr_u *)local_38;
            v407 = v405 + (uint32_t)v404;
            v408 = v406->f0x18_32;
            local_30 = 4080;
            v409 = sub_14165d4b0(sub_143ce8390, v406->f0x0_32, &local_30, v408, 3, 0, 20, &g_1492df6c0, v407);
            sub_140a10490(*(uint64_u *)&g_1492df718, v407, (uint64_t)(uint32_t)v409 | 0xff00080000);
        }
        v11 = sub_141d72290(*(uint64_u *)&g_1492df718, *(uint16_u *)&g_1492df73e);
    }
    return v11;
}
