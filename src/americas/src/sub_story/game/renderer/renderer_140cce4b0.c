#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cce4b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d1c0.h"

void sub_140cce4b0(void)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v24, v25, v28, v30, v32, v33, v36, v37,
        v40, v42, v44, v47, v48, v51, v52, v55, v56, v59, v61, v63, v64, v67, v70, v71, v74, v75, v78,
        v79, v82, v83, v86, v88, v90, v93, v94, v97, v98, v101, v102, v105, v106, v109, v110, v113, v116,
        v117, v120, v121, v124, v125, v128, v130, v132, v133, v136, v139, v140, v143, v144, v147, v148,
        v151, v152, v155, v156, v159, v162, v163, v166, v167, v170, v171, v174, v175, v178, v179, v182,
        v185, v186, v189, v190, v193, v195, v197, v198, v201, v202, v205, v208, v209, v212, v213, v216,
        v217, v220, v221, v224, v225, v228, v231, v232, v235, v236, v239, v240, v243, v244, v247, v248,
        v251, v254, v255, v258, v259, v262, v263, v266, v267, v270, v271, v274, v277, v278, v281, v282,
        v285, v286, v289, v291, v293, v294, v297, v300, v301, v304, v305, v308, v309, v312, v313, v316,
        v317, v320, v323, v324, v327, v328, v331, v332, v335, v336, v339, v340, v343, v346, v347, v350,
        v351, v354, v355, v358, v359, v362, v363, v366, v369, v370, v373, v374, v377, v378, v381, v382,
        v385, v386, v389, v392, v393, v396, v397, v400, v401, v404, v405, v408, v409, v412, v415, v416,
        v419, v420, v423, v424, v427, v428, v431, v433, v435, v438, v439, v442, v443, v446, v447, v450,
        v451, v454, v455, v458, v461;
    uint64_t v2, v6, v10, v14, v18, v22, v26, v29, v34, v38, v41, v45, v49, v53, v57, v60, v65, v68, v72,
        v76, v80, v84, v87, v91, v95, v99, v103, v107, v111, v114, v118, v122, v126, v129, v134, v137,
        v141, v145, v149, v153, v157, v160, v164, v168, v172, v176, v180, v183, v187, v191, v194, v199,
        v203, v206, v210, v214, v218, v222, v226, v229, v233, v237, v241, v245, v249, v252, v256, v260,
        v264, v268, v272, v275, v279, v283, v287, v290, v295, v298, v302, v306, v310, v314, v318, v321,
        v325, v329, v333, v337, v341, v344, v348, v352, v356, v360, v364, v367, v371, v375, v379, v383,
        v387, v390, v394, v398, v402, v406, v410, v413, v417, v421, v425, v429, v432, v436, v440, v444,
        v448, v452, v456, v459, v462, v463, v464, v465, v466, v470, v475, v479, v483, v487;
    void *v4, *v8, *v12, *v16, *v20, *v23, *v27, *v31, *v35, *v39, *v43, *v46, *v50, *v54, *v58, *v62,
        *v66, *v69, *v73, *v77, *v81, *v85, *v89, *v92, *v96, *v100, *v104, *v108, *v112, *v115, *v119,
        *v123, *v127, *v131, *v135, *v138, *v142, *v146, *v150, *v154, *v158, *v161, *v165, *v169, *v173,
        *v177, *v181, *v184, *v188, *v192, *v196, *v200, *v204, *v207, *v211, *v215, *v219, *v223, *v227,
        *v230, *v234, *v238, *v242, *v246, *v250, *v253, *v257, *v261, *v265, *v269, *v273, *v276, *v280,
        *v284, *v288, *v292, *v296, *v299, *v303, *v307, *v311, *v315, *v319, *v322, *v326, *v330, *v334,
        *v338, *v342, *v345, *v349, *v353, *v357, *v361, *v365, *v368, *v372, *v376, *v380, *v384, *v388,
        *v391, *v395, *v399, *v403, *v407, *v411, *v414, *v418, *v422, *v426, *v430, *v434, *v437, *v441,
        *v445, *v449, *v453, *v457, *v460, *v471, *v476, *v480, *v484, *v488;
    uint128_t v467, v468, v469, v472, v473, v474, v477, v478, v481, v482, v485, v486;

    v1 = *(uint32_u *)&g_1484dc9a4;
    if (v1 != *(uint32_u *)&g_1484dc9a0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_1484dc9a4;
    }
    v4 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v2 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v2 << 3)) = 0xc4cc27ae432907ae;
    v5 = *(uint32_u *)&g_1484dc9a4;
    if (v5 != *(uint32_u *)&g_1484dc9a0) {
        v6 = v5;
    } else {
        v7 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v5 > 1 ? v7 : 1) + v5, (uint8_t)v7);
        v6 = *(uint32_u *)&g_1484dc9a4;
    }
    v8 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v6 + 1;
    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v6 << 3)) = 0xc4cb8a8f4334147b;
    v9 = *(uint32_u *)&g_1484dc9a4;
    if (v9 != *(uint32_u *)&g_1484dc9a0) {
        v10 = v9;
    } else {
        v11 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v9 > 1 ? v11 : 1) + v9, (uint8_t)v11);
        v10 = *(uint32_u *)&g_1484dc9a4;
    }
    v12 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v10 + 1;
    *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v10 << 3)) = 0xc4cc2b854336428f;
    v13 = *(uint32_u *)&g_1484dc9a4;
    if (v13 != *(uint32_u *)&g_1484dc9a0) {
        v14 = v13;
    } else {
        v15 = v13 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v13 > 1 ? v15 : 1) + v13, (uint8_t)v15);
        v14 = *(uint32_u *)&g_1484dc9a4;
    }
    v16 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v14 + 1;
    *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v14 << 3)) = 0xc4ccc000432bb0a4;
    v17 = *(uint32_u *)&g_1484dc9a4;
    if (v17 != *(uint32_u *)&g_1484dc9a0) {
        v18 = v17;
    } else {
        v19 = v17 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v17 > 1 ? v19 : 1) + v17, (uint8_t)v19);
        v18 = *(uint32_u *)&g_1484dc9a4;
    }
    v20 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v18 + 1;
    *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v18 << 3)) = 0x40ca3d7140b66666;
    v21 = *(uint32_u *)&g_1484dc9b4;
    if (v21 != *(uint32_u *)&g_1484dc9b0) {
        v22 = v21;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v21 > 1 ? v21 >> 1 : 1) + v21);
        v22 = *(uint32_u *)&g_1484dc9b4;
    }
    v23 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v22 + 1;
    *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = 0x3f800000;
    v24 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v24 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v25 = v24 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
        v26 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v26 = v24;
    }
    v27 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v26 + 1;
    *(uint64_u *)(v27 + ((uint64_t)(uint32_t)v26 << 3)) = 0x4508a28fc38ffae1;
    v28 = *(uint32_u *)&g_1484dc9a4;
    if (v28 != *(uint32_u *)&g_1484dc9a0) {
        v29 = v28;
    } else {
        v30 = v28 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v28 > 1 ? v30 : 1) + v28, (uint8_t)v30);
        v29 = *(uint32_u *)&g_1484dc9a4;
    }
    v31 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v29 + 1;
    *(uint64_u *)(v31 + ((uint64_t)(uint32_t)v29 << 3)) = 0x450a0d71c391051f;
    v32 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v32 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v33 = v32 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v32 > 1 ? v33 : 1) + v32, (uint8_t)v33);
        v34 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v34 = v32;
    }
    v35 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v34 + 1;
    *(uint64_u *)(v35 + ((uint64_t)(uint32_t)v34 << 3)) = 0x450ad385c354bd71;
    v36 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v36 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v37 = v36 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v36 > 1 ? v37 : 1) + v36, (uint8_t)v37);
        v38 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v38 = v36;
    }
    v39 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v38 + 1;
    *(uint64_u *)(v39 + ((uint64_t)(uint32_t)v38 << 3)) = 0x450901ecc358d1ec;
    v40 = *(uint32_u *)&g_1484dc9a4;
    if (v40 != *(uint32_u *)&g_1484dc9a0) {
        v41 = v40;
    } else {
        v42 = v40 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v40 > 1 ? v42 : 1) + v40, (uint8_t)v42);
        v41 = *(uint32_u *)&g_1484dc9a4;
    }
    v43 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v41 + 1;
    *(uint64_u *)(v43 + ((uint64_t)(uint32_t)v41 << 3)) = 0x3ffd70a43fa3d70a;
    v44 = *(uint32_u *)&g_1484dc9b4;
    if (v44 != *(uint32_u *)&g_1484dc9b0) {
        v45 = v44;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v44 > 1 ? v44 >> 1 : 1) + v44);
        v45 = *(uint32_u *)&g_1484dc9b4;
    }
    v46 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v45 + 1;
    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v45 << 2)) = 0x3f70a3d7;
    v47 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v47 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v48 = v47 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v47 > 1 ? v48 : 1) + v47, (uint8_t)v48);
        v49 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v49 = v47;
    }
    v50 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v49 + 1;
    *(uint64_u *)(v50 + ((uint64_t)(uint32_t)v49 << 3)) = 0xc3f76b85c43c6e14;
    v51 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v51 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v52 = v51 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v51 > 1 ? v52 : 1) + v51, (uint8_t)v52);
        v53 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v53 = v51;
    }
    v54 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v53 + 1;
    *(uint64_u *)(v54 + ((uint64_t)(uint32_t)v53 << 3)) = 0xc3f6af5cc43c1852;
    v55 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v55 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v56 = v55 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v55 > 1 ? v56 : 1) + v55, (uint8_t)v56);
        v57 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v57 = v55;
    }
    v58 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v57 + 1;
    *(uint64_u *)(v58 + ((uint64_t)(uint32_t)v57 << 3)) = 0xc3f7651fc43b9666;
    v59 = *(uint32_u *)&g_1484dc9a4;
    if (v59 != *(uint32_u *)&g_1484dc9a0) {
        v60 = v59;
    } else {
        v61 = v59 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v59 > 1 ? v61 : 1) + v59, (uint8_t)v61);
        v60 = *(uint32_u *)&g_1484dc9a4;
    }
    v62 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v60 + 1;
    *(uint64_u *)(v62 + ((uint64_t)(uint32_t)v60 << 3)) = 0xc3f7ca3dc43c1000;
    v63 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v63 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v64 = v63 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v63 > 1 ? v64 : 1) + v63, (uint8_t)v64);
        v65 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v65 = v63;
    }
    v66 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v65 + 1;
    *(uint64_u *)(v66 + ((uint64_t)(uint32_t)v65 << 3)) = 0x40ff5c2940ed1eb8;
    v67 = *(uint32_u *)&g_1484dc9b4;
    if (v67 != *(uint32_u *)&g_1484dc9b0) {
        v68 = v67;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v67 > 1 ? v67 >> 1 : 1) + v67);
        v68 = *(uint32_u *)&g_1484dc9b4;
    }
    v69 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v68 + 1;
    *(uint32_u *)(v69 + ((uint64_t)(uint32_t)v68 << 2)) = 0x3e570a3d;
    v70 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v70 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v71 = v70 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v70 > 1 ? v71 : 1) + v70, (uint8_t)v71);
        v72 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v72 = v70;
    }
    v73 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v72 + 1;
    *(uint64_u *)(v73 + ((uint64_t)(uint32_t)v72 << 3)) = 0x429ab852c42f099a;
    v74 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v74 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v75 = v74 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v74 > 1 ? v75 : 1) + v74, (uint8_t)v75);
        v76 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v76 = v74;
    }
    v77 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v76 + 1;
    *(uint64_u *)(v77 + ((uint64_t)(uint32_t)v76 << 3)) = 0x429ae666c42dc47b;
    v78 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v78 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v79 = v78 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v78 > 1 ? v79 : 1) + v78, (uint8_t)v79);
        v80 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v80 = v78;
    }
    v81 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v80 + 1;
    *(uint64_u *)(v81 + ((uint64_t)(uint32_t)v80 << 3)) = 0x42926148c42dc70a;
    v82 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v82 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v83 = v82 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v82 > 1 ? v83 : 1) + v82, (uint8_t)v83);
        v84 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v84 = v82;
    }
    v85 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v84 + 1;
    *(uint64_u *)(v85 + ((uint64_t)(uint32_t)v84 << 3)) = 0x4292570ac42f4148;
    v86 = *(uint32_u *)&g_1484dc9a4;
    if (v86 != *(uint32_u *)&g_1484dc9a0) {
        v87 = v86;
    } else {
        v88 = v86 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v86 > 1 ? v88 : 1) + v86, (uint8_t)v88);
        v87 = *(uint32_u *)&g_1484dc9a4;
    }
    v89 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v87 + 1;
    *(uint64_u *)(v89 + ((uint64_t)(uint32_t)v87 << 3)) = 0x424ce148c005c28f;
    v90 = *(uint32_u *)&g_1484dc9b4;
    if (v90 != *(uint32_u *)&g_1484dc9b0) {
        v91 = v90;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v90 > 1 ? v90 >> 1 : 1) + v90);
        v91 = *(uint32_u *)&g_1484dc9b4;
    }
    v92 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v91 + 1;
    *(uint32_u *)(v92 + ((uint64_t)(uint32_t)v91 << 2)) = 0x3f800000;
    v93 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v93 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v94 = v93 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v93 > 1 ? v94 : 1) + v93, (uint8_t)v94);
        v95 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v95 = v93;
    }
    v96 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v95 + 1;
    *(uint64_u *)(v96 + ((uint64_t)(uint32_t)v95 << 3)) = 0xc48e55c3c546e87b;
    v97 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v97 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v98 = v97 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v97 > 1 ? v98 : 1) + v97, (uint8_t)v98);
        v99 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v99 = v97;
    }
    v100 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v99 + 1;
    *(uint64_u *)(v100 + ((uint64_t)(uint32_t)v99 << 3)) = 0xc48ded1fc5471614;
    v101 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v101 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v102 = v101 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v101 > 1 ? v102 : 1) + v101, (uint8_t)v102);
        v103 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v103 = v101;
    }
    v104 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v103 + 1;
    *(uint64_u *)(v104 + ((uint64_t)(uint32_t)v103 << 3)) = 0xc48d30f6c546ab0a;
    v105 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v105 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v106 = v105 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v105 > 1 ? v106 : 1) + v105, (uint8_t)v106);
        v107 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v107 = v105;
    }
    v108 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v107 + 1;
    *(uint64_u *)(v108 + ((uint64_t)(uint32_t)v107 << 3)) = 0xc48d9a8fc5467eb8;
    v109 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v109 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v110 = v109 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v109 > 1 ? v110 : 1) + v109, (uint8_t)v110);
        v111 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v111 = v109;
    }
    v112 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v111 + 1;
    *(uint64_u *)(v112 + ((uint64_t)(uint32_t)v111 << 3)) = 0x419b5c29405f5c29;
    v113 = *(uint32_u *)&g_1484dc9b4;
    if (v113 != *(uint32_u *)&g_1484dc9b0) {
        v114 = v113;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v113 > 1 ? v113 >> 1 : 1) + v113);
        v114 = *(uint32_u *)&g_1484dc9b4;
    }
    v115 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v114 + 1;
    *(uint32_u *)(v115 + ((uint64_t)(uint32_t)v114 << 2)) = 0x3f800000;
    v116 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v116 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v117 = v116 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v116 > 1 ? v117 : 1) + v116, (uint8_t)v117);
        v118 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v118 = v116;
    }
    v119 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v118 + 1;
    *(uint64_u *)(v119 + ((uint64_t)(uint32_t)v118 << 3)) = 0x4311c28fc42f0666;
    v120 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v120 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v121 = v120 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v120 > 1 ? v121 : 1) + v120, (uint8_t)v121);
        v122 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v122 = v120;
    }
    v123 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v122 + 1;
    *(uint64_u *)(v123 + ((uint64_t)(uint32_t)v122 << 3)) = 0x4311bae1c42ffccd;
    v124 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v124 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v125 = v124 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v124 > 1 ? v125 : 1) + v124, (uint8_t)v125);
        v126 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v126 = v124;
    }
    v127 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v126 + 1;
    *(uint64_u *)(v127 + ((uint64_t)(uint32_t)v126 << 3)) = 0x43184f5cc42ffe14;
    v128 = *(uint32_u *)&g_1484dc9a4;
    if (v128 != *(uint32_u *)&g_1484dc9a0) {
        v129 = v128;
    } else {
        v130 = v128 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v128 > 1 ? v130 : 1) + v128, (uint8_t)v130);
        v129 = *(uint32_u *)&g_1484dc9a4;
    }
    v131 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v129 + 1;
    *(uint64_u *)(v131 + ((uint64_t)(uint32_t)v129 << 3)) = 0x431847aec42f028f;
    v132 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v132 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v133 = v132 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v132 > 1 ? v133 : 1) + v132, (uint8_t)v133);
        v134 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v134 = v132;
    }
    v135 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v134 + 1;
    *(uint64_u *)(v135 + ((uint64_t)(uint32_t)v134 << 3)) = 0x424ef5c340e051ec;
    v136 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v136 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v136 > 1 ? v136 >> 1 : 1) + v136);
        v137 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v137 = v136;
    }
    v138 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v137 + 1;
    *(uint32_u *)(v138 + ((uint64_t)(uint32_t)v137 << 2)) = 0x3f800000;
    v139 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v139 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v140 = v139 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v139 > 1 ? v140 : 1) + v139, (uint8_t)v140);
        v141 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v141 = v139;
    }
    v142 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v141 + 1;
    *(uint64_u *)(v142 + ((uint64_t)(uint32_t)v141 << 3)) = 0x44b8cb8544bee852;
    v143 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v143 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v144 = v143 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v143 > 1 ? v144 : 1) + v143, (uint8_t)v144);
        v145 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v145 = v143;
    }
    v146 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v145 + 1;
    *(uint64_u *)(v146 + ((uint64_t)(uint32_t)v145 << 3)) = 0x44bad23d44c3c75c;
    v147 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v147 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v148 = v147 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v147 > 1 ? v148 : 1) + v147, (uint8_t)v148);
        v149 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v149 = v147;
    }
    v150 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v149 + 1;
    *(uint64_u *)(v150 + ((uint64_t)(uint32_t)v149 << 3)) = 0x44afb99a44c52d71;
    v151 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v151 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v152 = v151 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v151 > 1 ? v152 : 1) + v151, (uint8_t)v152);
        v153 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v153 = v151;
    }
    v154 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v153 + 1;
    *(uint64_u *)(v154 + ((uint64_t)(uint32_t)v153 << 3)) = 0x44af16b844c0219a;
    v155 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v155 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v156 = v155 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v155 > 1 ? v156 : 1) + v155, (uint8_t)v156);
        v157 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v157 = v155;
    }
    v158 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v157 + 1;
    *(uint64_u *)(v158 + ((uint64_t)(uint32_t)v157 << 3)) = 0x41bfd70ac0c0a3d7;
    v159 = *(uint32_u *)&g_1484dc9b4;
    if (v159 != *(uint32_u *)&g_1484dc9b0) {
        v160 = v159;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v159 > 1 ? v159 >> 1 : 1) + v159);
        v160 = *(uint32_u *)&g_1484dc9b4;
    }
    v161 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v160 + 1;
    *(uint32_u *)(v161 + ((uint64_t)(uint32_t)v160 << 2)) = 0x3e4ccccd;
    v162 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v162 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v163 = v162 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v162 > 1 ? v163 : 1) + v162, (uint8_t)v163);
        v164 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v164 = v162;
    }
    v165 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v164 + 1;
    *(uint64_u *)(v165 + ((uint64_t)(uint32_t)v164 << 3)) = 0xc40865c3c404f3d7;
    v166 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v166 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v167 = v166 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v166 > 1 ? v167 : 1) + v166, (uint8_t)v167);
        v168 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v168 = v166;
    }
    v169 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v168 + 1;
    *(uint64_u *)(v169 + ((uint64_t)(uint32_t)v168 << 3)) = 0xc408eccdc4051000;
    v170 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v170 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v171 = v170 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v170 > 1 ? v171 : 1) + v170, (uint8_t)v171);
        v172 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v172 = v170;
    }
    v173 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v172 + 1;
    *(uint64_u *)(v173 + ((uint64_t)(uint32_t)v172 << 3)) = 0xc4089e14c4066e14;
    v174 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v174 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v175 = v174 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v174 > 1 ? v175 : 1) + v174, (uint8_t)v175);
        v176 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v176 = v174;
    }
    v177 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v176 + 1;
    *(uint64_u *)(v177 + ((uint64_t)(uint32_t)v176 << 3)) = 0xc4080e14c406428f;
    v178 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v178 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v179 = v178 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v178 > 1 ? v179 : 1) + v178, (uint8_t)v179);
        v180 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v180 = v178;
    }
    v181 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v180 + 1;
    *(uint64_u *)(v181 + ((uint64_t)(uint32_t)v180 << 3)) = 0x433a26664336e3d7;
    v182 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v182 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v182 > 1 ? v182 >> 1 : 1) + v182);
        v183 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v183 = v182;
    }
    v184 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v183 + 1;
    *(uint32_u *)(v184 + ((uint64_t)(uint32_t)v183 << 2)) = 0x3f800000;
    v185 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v185 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v186 = v185 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v185 > 1 ? v186 : 1) + v185, (uint8_t)v186);
        v187 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v187 = v185;
    }
    v188 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v187 + 1;
    *(uint64_u *)(v188 + ((uint64_t)(uint32_t)v187 << 3)) = 0xc489a052c5477fd7;
    v189 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v189 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v190 = v189 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v189 > 1 ? v190 : 1) + v189, (uint8_t)v190);
        v191 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v191 = v189;
    }
    v192 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v191 + 1;
    *(uint64_u *)(v192 + ((uint64_t)(uint32_t)v191 << 3)) = 0xc48948a4c5474ccd;
    v193 = *(uint32_u *)&g_1484dc9a4;
    if (v193 != *(uint32_u *)&g_1484dc9a0) {
        v194 = v193;
    } else {
        v195 = v193 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v193 > 1 ? v195 : 1) + v193, (uint8_t)v195);
        v194 = *(uint32_u *)&g_1484dc9a4;
    }
    v196 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v194 + 1;
    *(uint64_u *)(v196 + ((uint64_t)(uint32_t)v194 << 3)) = 0xc48a1852c546ee3d;
    v197 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v197 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v198 = v197 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v197 > 1 ? v198 : 1) + v197, (uint8_t)v198);
        v199 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v199 = v197;
    }
    v200 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v199 + 1;
    *(uint64_u *)(v200 + ((uint64_t)(uint32_t)v199 << 3)) = 0xc48a7faec5471ab8;
    v201 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v201 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v202 = v201 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v201 > 1 ? v202 : 1) + v201, (uint8_t)v202);
        v203 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v203 = v201;
    }
    v204 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v203 + 1;
    *(uint64_u *)(v204 + ((uint64_t)(uint32_t)v203 << 3)) = 0x41971eb84078f5c3;
    v205 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v205 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v205 > 1 ? v205 >> 1 : 1) + v205);
        v206 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v206 = v205;
    }
    v207 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v206 + 1;
    *(uint32_u *)(v207 + ((uint64_t)(uint32_t)v206 << 2)) = 0x3f800000;
    v208 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v208 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v209 = v208 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v208 > 1 ? v209 : 1) + v208, (uint8_t)v209);
        v210 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v210 = v208;
    }
    v211 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v210 + 1;
    *(uint64_u *)(v211 + ((uint64_t)(uint32_t)v210 << 3)) = 0xc4116148c4155333;
    v212 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v212 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v213 = v212 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v212 > 1 ? v213 : 1) + v212, (uint8_t)v213);
        v214 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v214 = v212;
    }
    v215 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v214 + 1;
    *(uint64_u *)(v215 + ((uint64_t)(uint32_t)v214 << 3)) = 0xc4111eb8c415eccd;
    v216 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v216 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v217 = v216 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v216 > 1 ? v217 : 1) + v216, (uint8_t)v217);
        v218 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v218 = v216;
    }
    v219 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v218 + 1;
    *(uint64_u *)(v219 + ((uint64_t)(uint32_t)v218 << 3)) = 0xc41080a4c415a148;
    v220 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v220 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v221 = v220 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v220 > 1 ? v221 : 1) + v220, (uint8_t)v221);
        v222 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v222 = v220;
    }
    v223 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v222 + 1;
    *(uint64_u *)(v223 + ((uint64_t)(uint32_t)v222 << 3)) = 0xc410be14c4150d71;
    v224 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v224 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v225 = v224 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v224 > 1 ? v225 : 1) + v224, (uint8_t)v225);
        v226 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v226 = v224;
    }
    v227 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v226 + 1;
    *(uint64_u *)(v227 + ((uint64_t)(uint32_t)v226 << 3)) = 0x434300004336bd71;
    v228 = *(uint32_u *)&g_1484dc9b4;
    if (v228 != *(uint32_u *)&g_1484dc9b0) {
        v229 = v228;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v228 > 1 ? v228 >> 1 : 1) + v228);
        v229 = *(uint32_u *)&g_1484dc9b4;
    }
    v230 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v229 + 1;
    *(uint32_u *)(v230 + ((uint64_t)(uint32_t)v229 << 2)) = 0x3f800000;
    v231 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v231 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v232 = v231 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v231 > 1 ? v232 : 1) + v231, (uint8_t)v232);
        v233 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v233 = v231;
    }
    v234 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v233 + 1;
    *(uint64_u *)(v234 + ((uint64_t)(uint32_t)v233 << 3)) = 0x45b2ff5cc3e36e14;
    v235 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v235 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v236 = v235 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v235 > 1 ? v236 : 1) + v235, (uint8_t)v236);
        v237 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v237 = v235;
    }
    v238 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v237 + 1;
    *(uint64_u *)(v238 + ((uint64_t)(uint32_t)v237 << 3)) = 0x45b480f6c3f2f99a;
    v239 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v239 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v240 = v239 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v239 > 1 ? v240 : 1) + v239, (uint8_t)v240);
        v241 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v241 = v239;
    }
    v242 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v241 + 1;
    *(uint64_u *)(v242 + ((uint64_t)(uint32_t)v241 << 3)) = 0x45b49ab8c3f0a000;
    v243 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v243 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v244 = v243 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v243 > 1 ? v244 : 1) + v243, (uint8_t)v244);
        v245 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v245 = v243;
    }
    v246 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v245 + 1;
    *(uint64_u *)(v246 + ((uint64_t)(uint32_t)v245 << 3)) = 0x45b31e14c3e12b85;
    v247 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v247 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v248 = v247 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v247 > 1 ? v248 : 1) + v247, (uint8_t)v248);
        v249 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v249 = v247;
    }
    v250 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v249 + 1;
    *(uint64_u *)(v250 + ((uint64_t)(uint32_t)v249 << 3)) = 0x4201999a4200999a;
    v251 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v251 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v251 > 1 ? v251 >> 1 : 1) + v251);
        v252 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v252 = v251;
    }
    v253 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v252 + 1;
    *(uint32_u *)(v253 + ((uint64_t)(uint32_t)v252 << 2)) = 0x3f800000;
    v254 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v254 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v255 = v254 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v254 > 1 ? v255 : 1) + v254, (uint8_t)v255);
        v256 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v256 = v254;
    }
    v257 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v256 + 1;
    *(uint64_u *)(v257 + ((uint64_t)(uint32_t)v256 << 3)) = 0x44830e66c4e37052;
    v258 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v258 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v259 = v258 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v258 > 1 ? v259 : 1) + v258, (uint8_t)v259);
        v260 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v260 = v258;
    }
    v261 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v260 + 1;
    *(uint64_u *)(v261 + ((uint64_t)(uint32_t)v260 << 3)) = 0x447eb28fc4e227ae;
    v262 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v262 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v263 = v262 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v262 > 1 ? v263 : 1) + v262, (uint8_t)v263);
        v264 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v264 = v262;
    }
    v265 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v264 + 1;
    *(uint64_u *)(v265 + ((uint64_t)(uint32_t)v264 << 3)) = 0x44753000c4f3dd1f;
    v266 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v266 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v267 = v266 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v266 > 1 ? v267 : 1) + v266, (uint8_t)v267);
        v268 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v268 = v266;
    }
    v269 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v268 + 1;
    *(uint64_u *)(v269 + ((uint64_t)(uint32_t)v268 << 3)) = 0x447c4d71c4f4e28f;
    v270 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v270 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v271 = v270 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v270 > 1 ? v271 : 1) + v270, (uint8_t)v271);
        v272 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v272 = v270;
    }
    v273 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v272 + 1;
    *(uint64_u *)(v273 + ((uint64_t)(uint32_t)v272 << 3)) = 0x4152b852411ae148;
    v274 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v274 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v274 > 1 ? v274 >> 1 : 1) + v274);
        v275 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v275 = v274;
    }
    v276 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v275 + 1;
    *(uint32_u *)(v276 + ((uint64_t)(uint32_t)v275 << 2)) = 0x3dcccccd;
    v277 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v277 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v278 = v277 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v277 > 1 ? v278 : 1) + v277, (uint8_t)v278);
        v279 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v279 = v277;
    }
    v280 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v279 + 1;
    *(uint64_u *)(v280 + ((uint64_t)(uint32_t)v279 << 3)) = 0xc44c328fc4277eb8;
    v281 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v281 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v282 = v281 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v281 > 1 ? v282 : 1) + v281, (uint8_t)v282);
        v283 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v283 = v281;
    }
    v284 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v283 + 1;
    *(uint64_u *)(v284 + ((uint64_t)(uint32_t)v283 << 3)) = 0xc44b3666c427fccd;
    v285 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v285 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v286 = v285 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v285 > 1 ? v286 : 1) + v285, (uint8_t)v286);
        v287 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v287 = v285;
    }
    v288 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v287 + 1;
    *(uint64_u *)(v288 + ((uint64_t)(uint32_t)v287 << 3)) = 0xc446d148c41fed71;
    v289 = *(uint32_u *)&g_1484dc9a4;
    if (v289 != *(uint32_u *)&g_1484dc9a0) {
        v290 = v289;
    } else {
        v291 = v289 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v289 > 1 ? v291 : 1) + v289, (uint8_t)v291);
        v290 = *(uint32_u *)&g_1484dc9a4;
    }
    v292 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v290 + 1;
    *(uint64_u *)(v292 + ((uint64_t)(uint32_t)v290 << 3)) = 0xc44817aec41f4ae1;
    v293 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v293 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v294 = v293 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v293 > 1 ? v294 : 1) + v293, (uint8_t)v294);
        v295 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v295 = v293;
    }
    v296 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v295 + 1;
    *(uint64_u *)(v296 + ((uint64_t)(uint32_t)v295 << 3)) = 0x41fe8f5c41faf5c3;
    v297 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v297 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v297 > 1 ? v297 >> 1 : 1) + v297);
        v298 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v298 = v297;
    }
    v299 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v298 + 1;
    *(uint32_u *)(v299 + ((uint64_t)(uint32_t)v298 << 2)) = 0x3f800000;
    v300 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v300 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v301 = v300 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v300 > 1 ? v301 : 1) + v300, (uint8_t)v301);
        v302 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v302 = v300;
    }
    v303 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v302 + 1;
    *(uint64_u *)(v303 + ((uint64_t)(uint32_t)v302 << 3)) = 0x451338f6c5695b85;
    v304 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v304 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v305 = v304 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v304 > 1 ? v305 : 1) + v304, (uint8_t)v305);
        v306 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v306 = v304;
    }
    v307 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v306 + 1;
    *(uint64_u *)(v307 + ((uint64_t)(uint32_t)v306 << 3)) = 0x45137b85c56a3333;
    v308 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v308 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v309 = v308 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v308 > 1 ? v309 : 1) + v308, (uint8_t)v309);
        v310 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v310 = v308;
    }
    v311 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v310 + 1;
    *(uint64_u *)(v311 + ((uint64_t)(uint32_t)v310 << 3)) = 0x4518630ac568a87b;
    v312 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v312 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v313 = v312 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v312 > 1 ? v313 : 1) + v312, (uint8_t)v313);
        v314 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v314 = v312;
    }
    v315 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v314 + 1;
    *(uint64_u *)(v315 + ((uint64_t)(uint32_t)v314 << 3)) = 0x45181d1fc567cf5c;
    v316 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v316 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v317 = v316 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v316 > 1 ? v317 : 1) + v316, (uint8_t)v317);
        v318 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v318 = v316;
    }
    v319 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v318 + 1;
    *(uint64_u *)(v319 + ((uint64_t)(uint32_t)v318 << 3)) = 0x421f147b419cf5c3;
    v320 = *(uint32_u *)&g_1484dc9b4;
    if (v320 != *(uint32_u *)&g_1484dc9b0) {
        v321 = v320;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v320 > 1 ? v320 >> 1 : 1) + v320);
        v321 = *(uint32_u *)&g_1484dc9b4;
    }
    v322 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v321 + 1;
    *(uint32_u *)(v322 + ((uint64_t)(uint32_t)v321 << 2)) = 0x3f451eb8;
    v323 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v323 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v324 = v323 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v323 > 1 ? v324 : 1) + v323, (uint8_t)v324);
        v325 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v325 = v323;
    }
    v326 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v325 + 1;
    *(uint64_u *)(v326 + ((uint64_t)(uint32_t)v325 << 3)) = 0xc45f399ac2053d71;
    v327 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v327 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v328 = v327 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v327 > 1 ? v328 : 1) + v327, (uint8_t)v328);
        v329 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v329 = v327;
    }
    v330 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v329 + 1;
    *(uint64_u *)(v330 + ((uint64_t)(uint32_t)v329 << 3)) = 0xc4645b85c1f4cccd;
    v331 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v331 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v332 = v331 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v331 > 1 ? v332 : 1) + v331, (uint8_t)v332);
        v333 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v333 = v331;
    }
    v334 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v333 + 1;
    *(uint64_u *)(v334 + ((uint64_t)(uint32_t)v333 << 3)) = 0xc461d1ecc252999a;
    v335 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v335 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v336 = v335 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v335 > 1 ? v336 : 1) + v335, (uint8_t)v336);
        v337 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v337 = v335;
    }
    v338 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v337 + 1;
    *(uint64_u *)(v338 + ((uint64_t)(uint32_t)v337 << 3)) = 0xc45efd71c239c28f;
    v339 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v339 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v340 = v339 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v339 > 1 ? v340 : 1) + v339, (uint8_t)v340);
        v341 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v341 = v339;
    }
    v342 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v341 + 1;
    *(uint64_u *)(v342 + ((uint64_t)(uint32_t)v341 << 3)) = 0x42087ae141e4b852;
    v343 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v343 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v343 > 1 ? v343 >> 1 : 1) + v343);
        v344 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v344 = v343;
    }
    v345 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v344 + 1;
    *(uint32_u *)(v345 + ((uint64_t)(uint32_t)v344 << 2)) = 0x3f000000;
    v346 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v346 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v347 = v346 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v346 > 1 ? v347 : 1) + v346, (uint8_t)v347);
        v348 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v348 = v346;
    }
    v349 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v348 + 1;
    *(uint64_u *)(v349 + ((uint64_t)(uint32_t)v348 << 3)) = 0x4512a8cdc42f9000;
    v350 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v350 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v351 = v350 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v350 > 1 ? v351 : 1) + v350, (uint8_t)v351);
        v352 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v352 = v350;
    }
    v353 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v352 + 1;
    *(uint64_u *)(v353 + ((uint64_t)(uint32_t)v352 << 3)) = 0x4512a785c435570a;
    v354 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v354 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v355 = v354 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v354 > 1 ? v355 : 1) + v354, (uint8_t)v355);
        v356 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v356 = v354;
    }
    v357 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v356 + 1;
    *(uint64_u *)(v357 + ((uint64_t)(uint32_t)v356 << 3)) = 0x451379ecc43557ae;
    v358 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v358 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v359 = v358 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v358 > 1 ? v359 : 1) + v358, (uint8_t)v359);
        v360 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v360 = v358;
    }
    v361 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v360 + 1;
    *(uint64_u *)(v361 + ((uint64_t)(uint32_t)v360 << 3)) = 0x451376b8c42f9000;
    v362 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v362 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v363 = v362 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v362 > 1 ? v363 : 1) + v362, (uint8_t)v363);
        v364 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v364 = v362;
    }
    v365 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v364 + 1;
    *(uint64_u *)(v365 + ((uint64_t)(uint32_t)v364 << 3)) = 0x413c00004027ae14;
    v366 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v366 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v366 > 1 ? v366 >> 1 : 1) + v366);
        v367 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v367 = v366;
    }
    v368 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v367 + 1;
    *(uint32_u *)(v368 + ((uint64_t)(uint32_t)v367 << 2)) = 0x3f5eb852;
    v369 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v369 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v370 = v369 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v369 > 1 ? v370 : 1) + v369, (uint8_t)v370);
        v371 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v371 = v369;
    }
    v372 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v371 + 1;
    *(uint64_u *)(v372 + ((uint64_t)(uint32_t)v371 << 3)) = 0xc5cd4348c5336029;
    v373 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v373 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v374 = v373 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v373 > 1 ? v374 : 1) + v373, (uint8_t)v374);
        v375 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v375 = v373;
    }
    v376 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v375 + 1;
    *(uint64_u *)(v376 + ((uint64_t)(uint32_t)v375 << 3)) = 0xc5ccfd48c533c47b;
    v377 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v377 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v378 = v377 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v377 > 1 ? v378 : 1) + v377, (uint8_t)v378);
        v379 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v379 = v377;
    }
    v380 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v379 + 1;
    *(uint64_u *)(v380 + ((uint64_t)(uint32_t)v379 << 3)) = 0xc5cce214c5334c52;
    v381 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v381 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v382 = v381 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v381 > 1 ? v382 : 1) + v381, (uint8_t)v382);
        v383 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v383 = v381;
    }
    v384 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v383 + 1;
    *(uint64_u *)(v384 + ((uint64_t)(uint32_t)v383 << 3)) = 0xc5cd1cb8c532f87b;
    v385 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v385 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v386 = v385 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v385 > 1 ? v386 : 1) + v385, (uint8_t)v386);
        v387 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v387 = v385;
    }
    v388 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v387 + 1;
    *(uint64_u *)(v388 + ((uint64_t)(uint32_t)v387 << 3)) = 0x40a947ae40447ae1;
    v389 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v389 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v389 > 1 ? v389 >> 1 : 1) + v389);
        v390 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v390 = v389;
    }
    v391 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v390 + 1;
    *(uint32_u *)(v391 + ((uint64_t)(uint32_t)v390 << 2)) = 0x3f4a3d71;
    v392 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v392 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v393 = v392 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v392 > 1 ? v393 : 1) + v392, (uint8_t)v393);
        v394 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v394 = v392;
    }
    v395 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v394 + 1;
    *(uint64_u *)(v395 + ((uint64_t)(uint32_t)v394 << 3)) = 0x43b3fc2944b5047b;
    v396 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v396 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v397 = v396 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v396 > 1 ? v397 : 1) + v396, (uint8_t)v397);
        v398 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v398 = v396;
    }
    v399 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v398 + 1;
    *(uint64_u *)(v399 + ((uint64_t)(uint32_t)v398 << 3)) = 0x43dbe28f44b357ae;
    v400 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v400 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v401 = v400 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v400 > 1 ? v401 : 1) + v400, (uint8_t)v401);
        v402 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v402 = v400;
    }
    v403 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v402 + 1;
    *(uint64_u *)(v403 + ((uint64_t)(uint32_t)v402 << 3)) = 0x43e2533344b8ef0a;
    v404 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v404 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v405 = v404 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v404 > 1 ? v405 : 1) + v404, (uint8_t)v405);
        v406 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v406 = v404;
    }
    v407 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v406 + 1;
    *(uint64_u *)(v407 + ((uint64_t)(uint32_t)v406 << 3)) = 0x43b7800044bac429;
    v408 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v408 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v409 = v408 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v408 > 1 ? v409 : 1) + v408, (uint8_t)v409);
        v410 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v410 = v408;
    }
    v411 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v410 + 1;
    *(uint64_u *)(v411 + ((uint64_t)(uint32_t)v410 << 3)) = 0x41d466664167d70a;
    v412 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v412 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v412 > 1 ? v412 >> 1 : 1) + v412);
        v413 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v413 = v412;
    }
    v414 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v413 + 1;
    *(uint32_u *)(v414 + ((uint64_t)(uint32_t)v413 << 2)) = 0x3e4ccccd;
    v415 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v415 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v416 = v415 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v415 > 1 ? v416 : 1) + v415, (uint8_t)v416);
        v417 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v417 = v415;
    }
    v418 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v417 + 1;
    *(uint64_u *)(v418 + ((uint64_t)(uint32_t)v417 << 3)) = 0xc314b0a4c4aee19a;
    v419 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v419 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v420 = v419 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v419 > 1 ? v420 : 1) + v419, (uint8_t)v420);
        v421 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v421 = v419;
    }
    v422 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v421 + 1;
    *(uint64_u *)(v422 + ((uint64_t)(uint32_t)v421 << 3)) = 0xc2ec1eb8c4a9675c;
    v423 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v423 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v424 = v423 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v423 > 1 ? v424 : 1) + v423, (uint8_t)v424);
        v425 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v425 = v423;
    }
    v426 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v425 + 1;
    *(uint64_u *)(v426 + ((uint64_t)(uint32_t)v425 << 3)) = 0xc3184ccdc4a66eb8;
    v427 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v427 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v428 = v427 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v427 > 1 ? v428 : 1) + v427, (uint8_t)v428);
        v429 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v429 = v427;
    }
    v430 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v429 + 1;
    *(uint64_u *)(v430 + ((uint64_t)(uint32_t)v429 << 3)) = 0xc336ca3dc4abe148;
    v431 = *(uint32_u *)&g_1484dc9a4;
    if (v431 != *(uint32_u *)&g_1484dc9a0) {
        v432 = v431;
    } else {
        v433 = v431 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v431 > 1 ? v433 : 1) + v431, (uint8_t)v433);
        v432 = *(uint32_u *)&g_1484dc9a4;
    }
    v434 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v432 + 1;
    *(uint64_u *)(v434 + ((uint64_t)(uint32_t)v432 << 3)) = 0x41480000410a3d71;
    v435 = *(uint32_u *)&g_1484dc9b4;
    if (__builtin_expect(!!(v435 == *(uint32_u *)&g_1484dc9b0), 0)) {
        sub_1454b5fa0(&g_1484dc9b0, (v435 > 1 ? v435 >> 1 : 1) + v435);
        v436 = *(uint32_u *)&g_1484dc9b4;
    } else {
        v436 = v435;
    }
    v437 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)&g_1484dc9b4 = v436 + 1;
    *(uint32_u *)(v437 + ((uint64_t)(uint32_t)v436 << 2)) = 0x3f547ae1;
    v438 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v438 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v439 = v438 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v438 > 1 ? v439 : 1) + v438, (uint8_t)v439);
        v440 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v440 = v438;
    }
    v441 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v440 + 1;
    *(uint64_u *)(v441 + ((uint64_t)(uint32_t)v440 << 3)) = 0x45702b5cc5395ee1;
    v442 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v442 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v443 = v442 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v442 > 1 ? v443 : 1) + v442, (uint8_t)v443);
        v444 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v444 = v442;
    }
    v445 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v444 + 1;
    *(uint64_u *)(v445 + ((uint64_t)(uint32_t)v444 << 3)) = 0x456e0b85c53a3c29;
    v446 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v446 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v447 = v446 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v446 > 1 ? v447 : 1) + v446, (uint8_t)v447);
        v448 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v448 = v446;
    }
    v449 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v448 + 1;
    *(uint64_u *)(v449 + ((uint64_t)(uint32_t)v448 << 3)) = 0x456e69c3c53b1d1f;
    v450 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v450 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v451 = v450 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v450 > 1 ? v451 : 1) + v450, (uint8_t)v451);
        v452 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v452 = v450;
    }
    v453 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v452 + 1;
    *(uint64_u *)(v453 + ((uint64_t)(uint32_t)v452 << 3)) = 0x457087d7c53a3c7b;
    v454 = *(uint32_u *)&g_1484dc9a4;
    if (__builtin_expect(!!(v454 == *(uint32_u *)&g_1484dc9a0), 0)) {
        v455 = v454 >> 1;
        ((void (*)(FD_ANYARGS))sub_14570d1c0)((v454 > 1 ? v455 : 1) + v454, (uint8_t)v455);
        v456 = *(uint32_u *)&g_1484dc9a4;
    } else {
        v456 = v454;
    }
    v457 = *(ptr_u *)&g_1484dc9a8;
    *(uint32_u *)&g_1484dc9a4 = v456 + 1;
    *(uint64_u *)(v457 + ((uint64_t)(uint32_t)v456 << 3)) = 0x41f370a4418c51ec;
    v458 = *(uint32_u *)&g_1484dc9b4;
    if (v458 != *(uint32_u *)&g_1484dc9b0) {
        v459 = v458;
    } else {
        sub_1454b5fa0(&g_1484dc9b0, (v458 > 1 ? v458 >> 1 : 1) + v458);
        v459 = *(uint32_u *)&g_1484dc9b4;
    }
    *(uint32_u *)&g_1484dc9b4 = v459 + 1;
    v460 = *(ptr_u *)&g_1484dc9b8;
    *(uint32_u *)(v460 + ((uint64_t)(uint32_t)v459 << 2)) = 0x3f800000;
    v461 = *(uint32_u *)&g_1484dc9a4 / 5;
    ((void (*)(FD_ANYARGS))sub_140cd0c90)(&g_1484dc990, v461, __noarg);
    if (__builtin_expect(!!(*(uint32_u *)&g_1484dc994 != 0), 0)) {
        v462 = 0;
        v463 = 16;
        v464 = 0;
        do {
            v462 = v462 + 1;
            v465 = *(uint64_u *)&g_1484dc998 + v463;
            *(uint64_u *)(v465 - 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v465 - 16) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v465 = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)v465 + 8) = 0xff7fffffff7fffff;
            v466 = *(uint64_u *)&g_1484dc9a8 + v464;
            v467 = *(uint64_u *)v466;
            v468 = *(uint32_u *)(v466 + 32);
            v469 = v_shuffle32x4(v_shuffle32x4(v467, v468, 0, 1, 4, 3), v467, 0, 1, 2, 4);
            v470 = *(uint64_u *)&g_1484dc998 + v463;
            v471 = (void *)(v470 - 16);
            v472 = *(uint32_u *)(v466 + 36);
            *(uint128_t *)v471 = v_fmin_x86_32x4(v469, *(uint128_u *)v471);
            *(uint128_t *)v470 = v_fmax_x86_32x4(v469, *(uint128_u *)v470);
            v473 = *(uint64_u *)(*(uint64_u *)&g_1484dc9a8 + v464 + 8);
            v474 = v_shuffle32x4(v_shuffle32x4(v473, v468, 0, 1, 4, 3), v473, 0, 1, 2, 4);
            v475 = *(uint64_u *)&g_1484dc998 + v463;
            v476 = (void *)(v475 - 16);
            *(uint128_t *)v476 = v_fmin_x86_32x4(v474, *(uint128_u *)v476);
            *(uint128_t *)v475 = v_fmax_x86_32x4(v474, *(uint128_u *)v475);
            v477 = *(uint64_u *)(*(uint64_u *)&g_1484dc9a8 + v464 + 16);
            v478 = v_shuffle32x4(v_shuffle32x4(v477, v468, 0, 1, 4, 3), v477, 0, 1, 2, 4);
            v479 = *(uint64_u *)&g_1484dc998 + v463;
            v480 = (void *)(v479 - 16);
            *(uint128_t *)v480 = v_fmin_x86_32x4(v478, *(uint128_u *)v480);
            *(uint128_t *)v479 = v_fmax_x86_32x4(v478, *(uint128_u *)v479);
            v481 = *(uint64_u *)(*(uint64_u *)&g_1484dc9a8 + v464 + 24);
            v482 = v_shuffle32x4(v_shuffle32x4(v481, v468, 0, 1, 4, 3), v481, 0, 1, 2, 4);
            v483 = *(uint64_u *)&g_1484dc998 + v463;
            v484 = (void *)(v483 - 16);
            *(uint128_t *)v484 = v_fmin_x86_32x4(v482, *(uint128_u *)v484);
            *(uint128_t *)v483 = v_fmax_x86_32x4(v482, *(uint128_u *)v483);
            v485 = *(uint64_u *)(*(uint64_u *)&g_1484dc9a8 + v464);
            v486 = v_shuffle32x4(v_shuffle32x4(v485, v472, 0, 1, 4, 3), v485, 0, 1, 2, 4);
            v487 = *(uint64_u *)&g_1484dc998 + v463;
            v488 = (void *)(v487 - 16);
            *(uint128_t *)v488 = v_fmin_x86_32x4(v486, *(uint128_u *)v488);
            *(uint128_t *)v487 = v_fmax_x86_32x4(v486, *(uint128_u *)v487);
            v463 = v463 + 32;
            v464 = v464 + 40;
        } while (v462 < *(uint32_u *)&g_1484dc994);
    }
    return;
}

void sub_140cd0c90(struct s_140cd0c90_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v15;
    void *v10, *v11, *v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= (uint32_t)a2), 1)) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v4 = (uint32_t)a2;
        v5 = a1->f0x8_64;
    } else {
        v3 = (uint32_t)a2;
        v5 = sub_144d9c140(16, v3 << 5);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 5;
            v8 = a1->f0x8_64 + 16;
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (v10 != NULL) {
                    v11 = (void *)(v8 + v9);
                    *(uint128_t *)v10 = *(uint128_t *)(v11 - 16);
                    *(uint128_t *)(v10 + 16) = *(uint128_t *)v11;
                }
                v9 = v9 + 32;
            } while (v7 != v9);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v5;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
        v4 = v3;
    }
    if (v2 == (uint32_t)v3) {
        a2 = v3;
        a1->f0x4_32 = a2;
        return;
    }
    v13 = (uint64_t)v2 << 5;
    v14 = (void *)(v5 + v13);
    v15 = (v4 << 5) - v13;
    do {
        if (v14 != NULL) {
            *(uint64_u *)v14 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v14 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v14 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)(v14 + 24) = 0xff7fffffff7fffff;
        }
        v14 = v14 + 32;
        v15 = v15 - 32;
    } while (v15 != 0);
    a2 = v3;
    a1->f0x4_32 = a2;
    return;
}
