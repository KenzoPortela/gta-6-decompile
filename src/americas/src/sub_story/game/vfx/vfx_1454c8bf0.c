#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c8bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/vfx/vfx_140003940.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec2140.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0f0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571f880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_1454c8bf0(struct s_1454c8bf0_0 *a1)
{
    struct s_1454c8bf0_32 *v1;
    uint64_t v2, v4, v11, v15, v24, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v50, v64, v65, v66,
        v67, v68, v69, v70, v71, v73, v75, v76, v78, v83, v84, v89, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v107, v110, v111, v113, v117, v121, v125, v126, v144, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v160, v161, v163, v168, v169, v174, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v192, v195, v196, v198, v202, v206, v210, v211, v229, v232, v234, v235,
        v236, v237, v238, v239, v240, v241, v244, v247, v249, v250, v251, v252, v253, v254, v255, v256,
        v259, v262, v264, v265, v266, v267, v268, v269, v270, v271, v274, v277, v279, v280, v281, v282,
        v283, v284, v285, v286, v289, v290, v298, v303, v304, v305, v306, v307, v308, v309, v311, v312,
        v313, v315, v317, v322, v323, v326, v332, v333, v334, v335, v336, v337, v338, v339, v340, v342,
        v346, v347, v351, v355, v356, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v370,
        v372, v377, v378, v382, v389, v390, v391, v392, v393, v394, v395, v396, v397, v399, v403, v404,
        v408, v412, v414, v420;
    void *v3, *v12, *v16, *v27, *v43, *v44, *v46, *v51, *v56, *v58, *v80, *v81, *v90, *v91, *v94, *v95,
        *v106, *v109, *v112, *v115, *v118, *v122, *v123, *v127, *v128, *v129, *v130, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v147, *v165, *v166, *v175,
        *v176, *v179, *v180, *v191, *v194, *v197, *v200, *v203, *v207, *v208, *v212, *v213, *v214, *v215,
        *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v242,
        *v243, *v257, *v258, *v272, *v273, *v287, *v288, *v293, *v310, *v327, *v328, *v341, *v344, *v349,
        *v352, *v383, *v384, *v398, *v401, *v406, *v409, *v413, *v415, *v416, *v417, *v418;
    struct s_1454c8bf0_33 *v5;
    uint8_t v6, v9, v18, v88, v173, v381;
    struct s_1454c8bf0_35 *v7;
    uint32_t v8, v10, v13, v14, v17, v19, v21, v22, v23, v26, v28, v29, v30, v31, v32, v33, v48, v49,
        v53, v54, v55, v59, v60, v63, v74, v77, v79, v82, v86, v92, v93, v96, v108, v114, v116, v120,
        v124, v145, v146, v148, v159, v162, v164, v167, v171, v177, v178, v181, v193, v199, v201, v205,
        v209, v230, v231, v233, v245, v246, v248, v260, v261, v263, v275, v276, v278, v291, v292, v294,
        v295, v296, v297, v300, v301, v302, v314, v316, v319, v320, v321, v325, v329, v330, v331, v343,
        v345, v348, v350, v354, v357, v358, v369, v371, v374, v375, v376, v380, v385, v386, v387, v388,
        v400, v402, v405, v407, v411;
    bool v20;
    uint128_t v25, v52, v85, v119, v170, v204, v324, v353, v379, v410;
    struct s_1454c8bf0_37 *v47;
    struct s_1454c8bf0_39 *v57;
    struct s_1454c8bf0_38 *v61, *v62;
    struct s_1454c8bf0_40 *v72;
    uint16_t v87, v172;
    struct s_1454c8bf0_46 *v299;
    struct s_1454c8bf0_47 *v318;
    struct s_1454c8bf0_48 *v373;
    struct s_1454c8bf0_45 *v419;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint32_t local_26c;
    uint8_t local_268[8];
    uint8_t local_259[113];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[37];
    uint8_t local_160[37];
    uint8_t local_138[37];
    uint8_t local_110[37];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[64];

    v1 = (struct s_1454c8bf0_32 *)a1->f0x8_64;
    *(ptr_u *)&local_259[25] = a1;
    if (v1->f0x18_16 == 0) {
        sub_14161ae40();
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x10_64;
        *(uint64_u *)&local_259[97] = v2;
        v4 = v2 << 4;
        v5 = *(ptr_u *)(v3 + v4 + 8);
        if (v5 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 5) goto continue_b4;
        v6 = v5->f0x36_8;
        if (v6 > 5) goto continue_b4;
        if (((uint32_t)54 >> ((uint32_t)v6 & 0x1f)) & 1) {
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[32] = 3;
            *(uint8_t *)&local_188[36] = 0;
            *(v256_u *)local_160 = v256(0, 0, 0, 0);
            v7 = *(ptr_u *)&local_259[25];
            *(uint32_u *)&local_160[32] = 3;
            *(uint8_t *)&local_160[36] = 0;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[32] = 3;
            *(uint8_t *)&local_138[36] = 0;
            *(v256_u *)local_110 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_110[32] = 3;
            *(uint8_t *)&local_110[36] = 0;
            v8 = *(uint32_u *)(*(uint64_u *)(v7->f0x8_64 + 16) + v4);
            local_e8 = 0;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            local_26c = v8;
            if ((uint8_t)sub_140ec14f0(v7, v8, local_1e8, local_c8, &local_e8, v6) == 0) {
                sub_14571f880(local_1e8);
            } else {
                v9 = v5->f0x36_8;
                if (v9 <= 5 && ((uint32_t)52 >> ((uint32_t)v9 & 0x1f)) & 1) {
                    v10 = *(uint32_u *)&g_148009874;
                    if (v10 == *(uint32_u *)&g_148009870) {
                        sub_14571fe80(&g_148009870, (v10 < 2 ? 1 : v10 >> 1) + v10);
                        v11 = *(uint32_u *)&g_148009874;
                    } else {
                        v11 = v10;
                    }
                    v12 = *(ptr_u *)&g_148009878;
                    v13 = local_26c;
                    *(uint32_u *)&g_148009874 = v11 + 1;
                    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v13;
                    v14 = *(uint32_u *)&g_14800995c;
                    if (v14 == *(uint32_u *)&g_148009958) {
                        sub_140ec1490(&g_148009958, (v14 < 2 ? 1 : v14 >> 1) + v14);
                        v15 = *(uint32_u *)&g_14800995c;
                    } else {
                        v15 = v14;
                    }
                    v16 = *(ptr_u *)&g_148009960;
                    *(uint32_u *)&g_14800995c = v15 + 1;
                    *(uint8_t *)(v16 + (uint32_t)v15) = 0;
                }
                v17 = local_26c;
                v18 = (uint8_t)v17 & 0x7f;
                *(uint32_u *)&local_259[69] = v17 >> 7;
                *(uint32_u *)&local_259[65] = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
                for (;;) {
                    v19 = *(uint32_u *)&g_148009880;
                    *(uint64_u *)&local_259[17] = *(uint64_u *)&g_148009888;
                    v20 = v19 == 0;
                    if (v20) {
                        v21 = 0;
                    } else {
                        v22 = v19 - 1;
                        v23 = v22 & *(uint32_u *)&local_259[69];
                        for (;;) {
                            v24 = *(uint64_u *)&local_259[17] + (uint64_t)v23 * 4240;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v25));
                            if (v26 != 0) {
                                v27 = (void *)(v24 + 16);
                                v28 = (uint16_t)v26;
                                do {
                                    v29 = ctz32(v28);
                                    if (*(uint32_u *)(v27 + ((v29 << 8) + ((uint64_t)v29 << 3))) == local_26c) {
                                        sub_14571f880(local_1e8);
                                        goto continue_b4;
                                    }
                                    v30 = (v28 - 1) & v28;
                                    v28 = v30;
                                } while (v28 != 0);
                            }
                            v31 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            if (v31 != 0) break;
                            v23 = (v23 + 1) & v22;
                        }
                        v32 = *(uint32_u *)&g_148009884;
                        if (v32 != v19 * 1392 / 100) break;
                        v21 = v32;
                    }
                    v33 = v21 << 1;
                    v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
                    v35 = (v34 >> 1) | v34;
                    v36 = (v35 >> 2) | v35;
                    v37 = (v36 >> 4) | v36;
                    v38 = (v37 >> 8) | v37;
                    v39 = ((v38 >> 16) | v38) + 1;
                    v40 = (v39 >> 4) * 4240;
                    v41 = sub_144d9c140(16, v40);
                    *(uint64_u *)&g_148009888 = v41;
                    *(uint32_u *)&g_148009880 = (uint32_t)(v39 >> 4);
                    v42 = 0;
                    do {
                        *(uint64_u *)(v41 + v42) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
                        v42 = v42 + 4240;
                    } while (v40 != v42);
                    if (!v20) {
                        v43 = *(ptr_u *)&local_259[17];
                        *(ptr_u *)&local_259[105] = v43 + (uint64_t)v19 * 4240;
                        do {
                            v44 = v43 + 16;
                            *(ptr_u *)&local_259[81] = v43;
                            *(ptr_u *)&local_259[73] = v44;
                            v45 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v43 + v45))) goto continue_b188;
                                v46 = *(ptr_u *)&g_148009888;
                                v47 = v44 + ((v45 << 8) + (v45 << 3));
                                v48 = v47->f0x0_32;
                                v49 = *(uint32_u *)&g_148009880 - 1;
                                v50 = (v48 >> 7) & v49;
                                for (;;) {
                                    v51 = v46 + v50 * 4240;
                                    v52 = *(uint128_t *)v51;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    if (v53 != 0) break;
                                    v50 = ((uint32_t)v50 + 1) & v49;
                                }
                                v54 = ctz32(v53);
                                *(uint64_u *)&local_259[89] = v45;
                                local_298 = (uint64_t)v47;
                                *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                                *(ptr_u *)&local_259[1] = (void *)v47 + 8;
                                v55 = v47->f0x0_32;
                                v56 = v51 + ((v54 << 8) | (v54 << 3));
                                v57 = v56 + 16;
                                *(ptr_u *)&local_259[9] = v57;
                                *(uint32_u *)v57 = v55;
                                v58 = v56 + 24;
                                *(uint128_u *)v58 = 0;
                                v59 = v47->f0xc_32;
                                v60 = v47->f0x8_32;
                                if ((((v60 & 0xfffffff) == 0) & (v59 != 0)) != 1) {
                                    *(uint32_u *)v58 = v60;
                                    *(uint32_u *)(v56 + 28) = v59;
                                    v47->f0xc_32 = 0;
                                    *(uint64_u *)(v56 + 32) = v47->f0x10_64;
                                    v47->f0x10_64 = 0;
                                    v61 = (void *)v47 + 8;
                                    v62 = (void *)v47 + 8;
                                } else {
                                    if (v59 < 14) {
                                        v63 = 1;
                                    } else {
                                        v64 = mulhi_u64((uint64_t)v59 * 100 + 86, 0x2f149902f149903) - 1;
                                        v65 = (v64 >> 1) | v64;
                                        v66 = (v65 >> 2) | v65;
                                        v67 = (v66 >> 4) | v66;
                                        v68 = (v67 >> 8) | v67;
                                        v69 = (v68 >> 16) | v68;
                                        v63 = (((v69 >> 32) | v69) + 1) >> 4;
                                    }
                                    v70 = (uint64_t)v63 * 400;
                                    v71 = sub_144d9c140(16, v70);
                                    *(uint64_u *)(v56 + 32) = v71;
                                    if (v71 == 0) {
                                        __trap("bp");
                                    }
                                    v72 = (struct s_1454c8bf0_40 *)local_298;
                                    local_280 = (uint64_t)v58;
                                    *(uint32_u *)v58 = v63;
                                    *(ptr_u *)&local_259[33] = (void *)v72 + 12;
                                    v73 = 0;
                                    do {
                                        *(uint64_u *)(v71 + v73) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v71 + v73) + 8) = 0x8080808080808080;
                                        v73 = v73 + 400;
                                    } while (v70 != v73);
                                    v74 = v72->f0x8_32;
                                    v62 = *(ptr_u *)&local_259[1];
                                    if (v74 != 0) {
                                        v75 = *(uint64_u *)(local_298 + 16);
                                        *(uint64_u *)&local_259[41] = (uint64_t)v74 * 400 + v75;
                                        do {
                                            *(uint64_u *)local_278 = v75;
                                            *(uint64_u *)&local_259[49] = v75 + 16;
                                            v76 = 0;
                                            do {
                                                *(uint64_u *)local_290 = v76;
                                                if (sub_overflow_s8(0, *(uint8_t *)(v75 + v76))) goto continue_b39;
                                                v77 = *(uint32_u *)local_280;
                                                v78 = *(uint64_u *)&local_259[49] + *(uint64_u *)local_290 * 24;
                                                v79 = *(uint32_u *)v78;
                                                *(uint32_u *)local_268 = ((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 & 0x7f);
                                                v80 = (void *)(v78 + 8);
                                                v81 = (void *)(v78 + 12);
                                                *(ptr_u *)&local_259[57] = v80;
                                                local_288 = (uint64_t)v81;
                                                v82 = (v77 - 1) & (v79 >> 7);
                                                v83 = v77;
                                                do {
                                                    v84 = v57->f0x10_64 + (uint64_t)v82 * 400;
                                                    v85 = *(uint128_t *)v84;
                                                    v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                                    if (v86 == 0) {
                                                        v87 = v86;
                                                        goto continue_b43;
                                                    }
                                                    v88 = *(uint32_u *)local_268;
                                                    v89 = ctz32(v86);
                                                    local_29c = v86;
                                                    v90 = (void *)(v84 + v89 * 24);
                                                    *(uint8_t *)(v84 + v89) = v88;
                                                    *(uint32_u *)(v90 + 16) = *(uint32_u *)v78;
                                                    v91 = v90 + 24;
                                                    *(uint128_u *)v91 = 0;
                                                    v92 = *(uint32_u *)v81;
                                                    v93 = *(uint32_u *)v80;
                                                    if ((((v93 & 0xfffffff) == 0) & (v92 != 0)) != 1) {
                                                        *(uint32_u *)v91 = v93;
                                                        *(uint32_u *)(v90 + 28) = v92;
                                                        *(uint32_u *)v81 = 0;
                                                        v94 = (void *)(v78 + 16);
                                                        *(uint64_u *)(v90 + 32) = *(uint64_u *)v94;
                                                        v95 = *(ptr_u *)&local_259[57];
                                                        *(uint64_u *)v94 = 0;
                                                    } else {
                                                        if (v92 < 14) {
                                                            v96 = 1;
                                                        } else {
                                                            v97 = mulhi_u64((uint64_t)v92 * 100 + 86, 0x2f149902f149903) - 1;
                                                            v98 = (v97 >> 1) | v97;
                                                            v99 = (v98 >> 2) | v98;
                                                            v100 = (v99 >> 4) | v99;
                                                            v101 = (v100 >> 8) | v100;
                                                            v102 = (v101 >> 16) | v101;
                                                            v96 = (((v102 >> 32) | v102) + 1) >> 4;
                                                        }
                                                        v103 = v96;
                                                        v104 = (v103 << 4) + (v103 << 7);
                                                        v105 = sub_144d9c140(16, v104);
                                                        v106 = v90 + 32;
                                                        *(uint64_u *)v106 = v105;
                                                        if (v105 == 0) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v91 = v96;
                                                        v107 = 0;
                                                        do {
                                                            *(uint64_u *)(v105 + v107) = 0x8080808080808080;
                                                            *(uint64_u *)((void *)(v105 + v107) + 8) = 0x8080808080808080;
                                                            v107 = v107 + 144;
                                                        } while (v104 != v107);
                                                        v108 = *(uint32_u *)v80;
                                                        v62 = *(ptr_u *)&local_259[1];
                                                        if (v108 != 0) {
                                                            v109 = *(ptr_u *)(v78 + 16);
                                                            v110 = (uint64_t)v108 * 144 + (uint64_t)v109;
                                                            do {
                                                                v111 = 0;
                                                                do {
                                                                    v112 = v109 + v111;
                                                                    if (sub_overflow_s8(0, *(uint8_t *)v112)) goto continue_b56;
                                                                    v113 = (uint64_t)v109 + (v111 << 3) + 16;
                                                                    v114 = *(uint32_u *)v113;
                                                                    v115 = *(ptr_u *)v106;
                                                                    v116 = *(uint32_u *)v91 - 1;
                                                                    v117 = (v114 >> 7) & v116;
                                                                    for (;;) {
                                                                        v118 = v115 + v117 * 144;
                                                                        v119 = *(uint128_t *)v118;
                                                                        v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                                                        if (v120 != 0) break;
                                                                        v117 = ((uint32_t)v117 + 1) & v116;
                                                                    }
                                                                    v121 = ctz32(v120);
                                                                    *(uint8_t *)(v118 + v121) = (uint8_t)v114 & 0x7f;
                                                                    *(uint64_u *)(v118 + (v121 << 3) + 16) = *(uint64_u *)v113;
                                                                    *(uint8_t *)v112 = 128;
                                                                continue_b56:
                                                                    v111 = v111 + 1;
                                                                } while (v111 != 16);
                                                                v109 = v109 + 144;
                                                            } while ((uint64_t)v109 != v110);
                                                        }
                                                        v95 = (void *)local_288;
                                                        *(uint32_u *)(v90 + 28) = *(uint32_u *)v95;
                                                    }
                                                    *(uint32_u *)v95 = 0;
                                                    v57 = *(ptr_u *)&local_259[9];
                                                    *(uint8_t *)(*(uint64_u *)local_278 + *(uint64_u *)local_290) = 128;
                                                    v122 = (void *)(v78 + 16);
                                                    v123 = *(ptr_u *)v122;
                                                    v124 = *(uint32_u *)v80;
                                                    if (v124 != 0) {
                                                        v125 = ((uint64_t)v124 << 4) + ((uint64_t)v124 << 7);
                                                        v126 = 0;
                                                        do {
                                                            v127 = v123 + v126;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                                *(uint8_t *)v127 = 128;
                                                            }
                                                            v128 = v127 + 1;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                                *(uint8_t *)v128 = 128;
                                                            }
                                                            v129 = v127 + 2;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                                *(uint8_t *)v129 = 128;
                                                            }
                                                            v130 = v127 + 3;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                                *(uint8_t *)v130 = 128;
                                                            }
                                                            v131 = v127 + 4;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                                *(uint8_t *)v131 = 128;
                                                            }
                                                            v132 = v127 + 5;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                                *(uint8_t *)v132 = 128;
                                                            }
                                                            v133 = v127 + 6;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                                *(uint8_t *)v133 = 128;
                                                            }
                                                            v134 = v127 + 7;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                                *(uint8_t *)v134 = 128;
                                                            }
                                                            v135 = v127 + 8;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                                *(uint8_t *)v135 = 128;
                                                            }
                                                            v136 = v127 + 9;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                                *(uint8_t *)v136 = 128;
                                                            }
                                                            v137 = v127 + 10;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                                *(uint8_t *)v137 = 128;
                                                            }
                                                            v138 = v127 + 11;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                                *(uint8_t *)v138 = 128;
                                                            }
                                                            v139 = v127 + 12;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                                *(uint8_t *)v139 = 128;
                                                            }
                                                            v140 = v127 + 13;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                                *(uint8_t *)v140 = 128;
                                                            }
                                                            v141 = v127 + 14;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                                *(uint8_t *)v141 = 128;
                                                            }
                                                            v142 = v127 + 15;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                                *(uint8_t *)v142 = 128;
                                                            }
                                                            v126 = v126 + 144;
                                                        } while (v125 != v126);
                                                        v123 = *(ptr_u *)v122;
                                                    }
                                                    *(uint32_u *)local_288 = 0;
                                                    if (v123 != NULL) {
                                                        sub_144d9c130(v123);
                                                    }
                                                    v143 = (void *)local_280;
                                                    *(uint32_u *)v80 = 0;
                                                    *(uint64_u *)v122 = 0;
                                                    v83 = *(uint32_u *)v143;
                                                    v87 = local_29c;
                                                continue_b43:
                                                    v82 = (v82 + 1) & (uint32_t)(v83 - 1);
                                                } while (v87 == 0);
                                            continue_b39:
                                                v144 = *(uint64_u *)local_290;
                                                v75 = *(uint64_u *)local_278;
                                                v76 = v144 + 1;
                                            } while (v144 != 15);
                                            v75 = v75 + 400;
                                        } while (v75 != *(uint64_u *)&local_259[41]);
                                    }
                                    v61 = *(ptr_u *)&local_259[33];
                                    v43 = *(ptr_u *)&local_259[81];
                                    v44 = *(ptr_u *)&local_259[73];
                                    v45 = *(uint64_u *)&local_259[89];
                                    v47 = (struct s_1454c8bf0_37 *)local_298;
                                    v57->f0xc_32 = v61->f0x0_32;
                                }
                                v61->f0x0_32 = 0;
                                *(uint128_u *)&v57->f0x18_32 = 0;
                                v145 = v47->f0x1c_32;
                                v146 = v47->f0x18_32;
                                if ((((v146 & 0xfffffff) == 0) & (v145 != 0)) != 1) {
                                    v57->f0x18_32 = v146;
                                    v57->f0x1c_32 = v145;
                                    v47->f0x1c_32 = 0;
                                    v57->f0x20_64 = v47->f0x20_64;
                                    v47->f0x20_64 = 0;
                                    v147 = (void *)v47 + 24;
                                } else {
                                    if (v145 < 14) {
                                        v148 = 1;
                                    } else {
                                        v149 = mulhi_u64((uint64_t)v145 * 100 + 86, 0x2f149902f149903) - 1;
                                        v150 = (v149 >> 1) | v149;
                                        v151 = (v150 >> 2) | v150;
                                        v152 = (v151 >> 4) | v151;
                                        v153 = (v152 >> 8) | v152;
                                        v154 = (v153 >> 16) | v153;
                                        v148 = (((v154 >> 32) | v154) + 1) >> 4;
                                    }
                                    v155 = (uint64_t)v148 * 400;
                                    v156 = sub_144d9c140(16, v155);
                                    v57->f0x20_64 = v156;
                                    if (v156 == 0) {
                                        __trap("bp");
                                    }
                                    v157 = local_298;
                                    local_280 = (uint64_t)&v57->f0x18_32;
                                    v57->f0x18_32 = v148;
                                    *(uint64_u *)&local_259[33] = v157 + 28;
                                    v158 = 0;
                                    do {
                                        *(uint64_u *)(v156 + v158) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v156 + v158) + 8) = 0x8080808080808080;
                                        v158 = v158 + 400;
                                    } while (v155 != v158);
                                    v62 = *(ptr_u *)&local_259[1];
                                    v159 = *(uint32_u *)(local_298 + 24);
                                    if (v159 != 0) {
                                        v160 = *(uint64_u *)(local_298 + 32);
                                        *(uint64_u *)&local_259[41] = (uint64_t)v159 * 400 + v160;
                                        do {
                                            *(uint64_u *)local_278 = v160;
                                            *(uint64_u *)&local_259[49] = v160 + 16;
                                            v161 = 0;
                                            do {
                                                *(uint64_u *)local_290 = v161;
                                                if (sub_overflow_s8(0, *(uint8_t *)(v160 + v161))) goto continue_b114;
                                                v162 = *(uint32_u *)local_280;
                                                v163 = *(uint64_u *)&local_259[49] + *(uint64_u *)local_290 * 24;
                                                v164 = *(uint32_u *)v163;
                                                *(uint32_u *)local_268 = ((uint64_t)v164 & 0xffffffffffffff00) | ((uint8_t)v164 & 0x7f);
                                                v165 = (void *)(v163 + 8);
                                                v166 = (void *)(v163 + 12);
                                                *(ptr_u *)&local_259[57] = v165;
                                                local_288 = (uint64_t)v166;
                                                v167 = (v162 - 1) & (v164 >> 7);
                                                v168 = v162;
                                                do {
                                                    v169 = v57->f0x20_64 + (uint64_t)v167 * 400;
                                                    v170 = *(uint128_t *)v169;
                                                    v171 = movemask8x16(v_select8x16(v170, v_neg8x16(v170), v170) & v_ne8x16(v170, 0));
                                                    if (v171 == 0) {
                                                        v172 = v171;
                                                        goto continue_b118;
                                                    }
                                                    v173 = *(uint32_u *)local_268;
                                                    v174 = ctz32(v171);
                                                    local_29c = v171;
                                                    v175 = (void *)(v169 + v174 * 24);
                                                    *(uint8_t *)(v169 + v174) = v173;
                                                    *(uint32_u *)(v175 + 16) = *(uint32_u *)v163;
                                                    v176 = v175 + 24;
                                                    *(uint128_u *)v176 = 0;
                                                    v177 = *(uint32_u *)v166;
                                                    v178 = *(uint32_u *)v165;
                                                    if ((((v178 & 0xfffffff) == 0) & (v177 != 0)) != 1) {
                                                        *(uint32_u *)v176 = v178;
                                                        *(uint32_u *)(v175 + 28) = v177;
                                                        *(uint32_u *)v166 = 0;
                                                        v179 = (void *)(v163 + 16);
                                                        *(uint64_u *)(v175 + 32) = *(uint64_u *)v179;
                                                        v180 = *(ptr_u *)&local_259[57];
                                                        *(uint64_u *)v179 = 0;
                                                    } else {
                                                        if (v177 < 14) {
                                                            v181 = 1;
                                                        } else {
                                                            v182 = mulhi_u64((uint64_t)v177 * 100 + 86, 0x2f149902f149903) - 1;
                                                            v183 = (v182 >> 1) | v182;
                                                            v184 = (v183 >> 2) | v183;
                                                            v185 = (v184 >> 4) | v184;
                                                            v186 = (v185 >> 8) | v185;
                                                            v187 = (v186 >> 16) | v186;
                                                            v181 = (((v187 >> 32) | v187) + 1) >> 4;
                                                        }
                                                        v188 = v181;
                                                        v189 = (v188 << 4) + (v188 << 7);
                                                        v190 = sub_144d9c140(16, v189);
                                                        v191 = v175 + 32;
                                                        *(uint64_u *)v191 = v190;
                                                        if (v190 == 0) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v176 = v181;
                                                        v192 = 0;
                                                        do {
                                                            *(uint64_u *)(v190 + v192) = 0x8080808080808080;
                                                            *(uint64_u *)((void *)(v190 + v192) + 8) = 0x8080808080808080;
                                                            v192 = v192 + 144;
                                                        } while (v189 != v192);
                                                        v193 = *(uint32_u *)v165;
                                                        v62 = *(ptr_u *)&local_259[1];
                                                        if (v193 != 0) {
                                                            v194 = *(ptr_u *)(v163 + 16);
                                                            v195 = (uint64_t)v193 * 144 + (uint64_t)v194;
                                                            do {
                                                                v196 = 0;
                                                                do {
                                                                    v197 = v194 + v196;
                                                                    if (sub_overflow_s8(0, *(uint8_t *)v197)) goto continue_b131;
                                                                    v198 = (uint64_t)v194 + (v196 << 3) + 16;
                                                                    v199 = *(uint32_u *)v198;
                                                                    v200 = *(ptr_u *)v191;
                                                                    v201 = *(uint32_u *)v176 - 1;
                                                                    v202 = (v199 >> 7) & v201;
                                                                    for (;;) {
                                                                        v203 = v200 + v202 * 144;
                                                                        v204 = *(uint128_t *)v203;
                                                                        v205 = movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0));
                                                                        if (v205 != 0) break;
                                                                        v202 = ((uint32_t)v202 + 1) & v201;
                                                                    }
                                                                    v206 = ctz32(v205);
                                                                    *(uint8_t *)(v203 + v206) = (uint8_t)v199 & 0x7f;
                                                                    *(uint64_u *)(v203 + (v206 << 3) + 16) = *(uint64_u *)v198;
                                                                    *(uint8_t *)v197 = 128;
                                                                continue_b131:
                                                                    v196 = v196 + 1;
                                                                } while (v196 != 16);
                                                                v194 = v194 + 144;
                                                            } while ((uint64_t)v194 != v195);
                                                        }
                                                        v180 = (void *)local_288;
                                                        *(uint32_u *)(v175 + 28) = *(uint32_u *)v180;
                                                    }
                                                    *(uint32_u *)v180 = 0;
                                                    v57 = *(ptr_u *)&local_259[9];
                                                    *(uint8_t *)(*(uint64_u *)local_278 + *(uint64_u *)local_290) = 128;
                                                    v207 = (void *)(v163 + 16);
                                                    v208 = *(ptr_u *)v207;
                                                    v209 = *(uint32_u *)v165;
                                                    if (v209 != 0) {
                                                        v210 = ((uint64_t)v209 << 4) + ((uint64_t)v209 << 7);
                                                        v211 = 0;
                                                        do {
                                                            v212 = v208 + v211;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                                                                *(uint8_t *)v212 = 128;
                                                            }
                                                            v213 = v212 + 1;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                                                                *(uint8_t *)v213 = 128;
                                                            }
                                                            v214 = v212 + 2;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                                                                *(uint8_t *)v214 = 128;
                                                            }
                                                            v215 = v212 + 3;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                                                                *(uint8_t *)v215 = 128;
                                                            }
                                                            v216 = v212 + 4;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                                                                *(uint8_t *)v216 = 128;
                                                            }
                                                            v217 = v212 + 5;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                                                                *(uint8_t *)v217 = 128;
                                                            }
                                                            v218 = v212 + 6;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                                                *(uint8_t *)v218 = 128;
                                                            }
                                                            v219 = v212 + 7;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                                                *(uint8_t *)v219 = 128;
                                                            }
                                                            v220 = v212 + 8;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                                                *(uint8_t *)v220 = 128;
                                                            }
                                                            v221 = v212 + 9;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                                                *(uint8_t *)v221 = 128;
                                                            }
                                                            v222 = v212 + 10;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                                                *(uint8_t *)v222 = 128;
                                                            }
                                                            v223 = v212 + 11;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                                                *(uint8_t *)v223 = 128;
                                                            }
                                                            v224 = v212 + 12;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                                                *(uint8_t *)v224 = 128;
                                                            }
                                                            v225 = v212 + 13;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                                                *(uint8_t *)v225 = 128;
                                                            }
                                                            v226 = v212 + 14;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                                                *(uint8_t *)v226 = 128;
                                                            }
                                                            v227 = v212 + 15;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                                                *(uint8_t *)v227 = 128;
                                                            }
                                                            v211 = v211 + 144;
                                                        } while (v210 != v211);
                                                        v208 = *(ptr_u *)v207;
                                                    }
                                                    *(uint32_u *)local_288 = 0;
                                                    if (v208 != NULL) {
                                                        sub_144d9c130(v208);
                                                    }
                                                    v228 = (void *)local_280;
                                                    *(uint32_u *)v165 = 0;
                                                    *(uint64_u *)v207 = 0;
                                                    v168 = *(uint32_u *)v228;
                                                    v172 = local_29c;
                                                continue_b118:
                                                    v167 = (v167 + 1) & (uint32_t)(v168 - 1);
                                                } while (v172 == 0);
                                            continue_b114:
                                                v229 = *(uint64_u *)local_290;
                                                v160 = *(uint64_u *)local_278;
                                                v161 = v229 + 1;
                                            } while (v229 != 15);
                                            v160 = v160 + 400;
                                        } while (v160 != *(uint64_u *)&local_259[41]);
                                    }
                                    v147 = *(ptr_u *)&local_259[33];
                                    v43 = *(ptr_u *)&local_259[81];
                                    v44 = *(ptr_u *)&local_259[73];
                                    v45 = *(uint64_u *)&local_259[89];
                                    v47 = (struct s_1454c8bf0_37 *)local_298;
                                    v57->f0x1c_32 = *(uint32_u *)v147;
                                }
                                *(uint32_u *)v147 = 0;
                                *(uint128_u *)&v57->f0x28_32 = 0;
                                v230 = v47->f0x2c_32;
                                v231 = v47->f0x28_32;
                                if ((((v231 & 0xfffffff) == 0) & (v230 != 0)) == 1) {
                                    if (v230 < 14) {
                                        v232 = 1;
                                        v233 = 1;
                                    } else {
                                        v234 = mulhi_u64((uint64_t)v230 * 100 + 86, 0x2f149902f149903) - 1;
                                        v235 = (v234 >> 1) | v234;
                                        v236 = (v235 >> 2) | v235;
                                        v237 = (v236 >> 4) | v236;
                                        v238 = (v237 >> 8) | v237;
                                        v239 = (v238 >> 16) | v238;
                                        v232 = (((v239 >> 32) | v239) + 1) >> 4;
                                        v233 = v232;
                                    }
                                    v240 = v232 * 400;
                                    v241 = sub_144d9c140(16, v240);
                                    v57->f0x30_64 = v241;
                                    if (v241 == 0) {
                                        __trap("bp");
                                    }
                                    v242 = (void *)local_298;
                                    v57->f0x28_32 = v233;
                                    v243 = v242 + 40;
                                    v244 = 0;
                                    do {
                                        *(uint64_u *)(v241 + v244) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v241 + v244) + 8) = 0x8080808080808080;
                                        v244 = v244 + 400;
                                    } while (v240 != v244);
                                    sub_140003fc0((void *)v57 + 40, v243);
                                    v47 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v57->f0x28_32 = v231;
                                    v57->f0x2c_32 = v230;
                                    v47->f0x2c_32 = 0;
                                    v57->f0x30_64 = v47->f0x30_64;
                                    v47->f0x30_64 = 0;
                                    v47->f0x28_32 = 0;
                                }
                                *(uint128_u *)&v57->f0x38_32 = 0;
                                v245 = v47->f0x3c_32;
                                v246 = v47->f0x38_32;
                                if (((v245 != 0) & ((v246 & 0xfffffff) == 0)) != 0) {
                                    if (v245 < 14) {
                                        v247 = 1;
                                        v248 = 1;
                                    } else {
                                        v249 = mulhi_u64((uint64_t)v245 * 100 + 86, 0x2f149902f149903) - 1;
                                        v250 = (v249 >> 1) | v249;
                                        v251 = (v250 >> 2) | v250;
                                        v252 = (v251 >> 4) | v251;
                                        v253 = (v252 >> 8) | v252;
                                        v254 = (v253 >> 16) | v253;
                                        v247 = (((v254 >> 32) | v254) + 1) >> 4;
                                        v248 = v247;
                                    }
                                    v255 = v247 * 400;
                                    v256 = sub_144d9c140(16, v255);
                                    v57->f0x40_64 = v256;
                                    if (v256 == 0) {
                                        __trap("bp");
                                    }
                                    v257 = (void *)local_298;
                                    v57->f0x38_32 = v248;
                                    v258 = v257 + 56;
                                    v259 = 0;
                                    do {
                                        *(uint64_u *)(v256 + v259) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v256 + v259) + 8) = 0x8080808080808080;
                                        v259 = v259 + 400;
                                    } while (v255 != v259);
                                    sub_140003fc0((void *)v57 + 56, v258);
                                    v47 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v57->f0x38_32 = v246;
                                    v57->f0x3c_32 = v245;
                                    v47->f0x3c_32 = 0;
                                    v57->f0x40_64 = v47->f0x40_64;
                                    v47->f0x40_64 = 0;
                                    v47->f0x38_32 = 0;
                                }
                                *(uint128_u *)&v57->f0x48_32 = 0;
                                v260 = v47->f0x4c_32;
                                v261 = v47->f0x48_32;
                                if (((v260 != 0) & ((v261 & 0xfffffff) == 0)) != 0) {
                                    if (v260 < 14) {
                                        v262 = 1;
                                        v263 = 1;
                                    } else {
                                        v264 = mulhi_u64((uint64_t)v260 * 100 + 86, 0x2f149902f149903) - 1;
                                        v265 = (v264 >> 1) | v264;
                                        v266 = (v265 >> 2) | v265;
                                        v267 = (v266 >> 4) | v266;
                                        v268 = (v267 >> 8) | v267;
                                        v269 = (v268 >> 16) | v268;
                                        v262 = (((v269 >> 32) | v269) + 1) >> 4;
                                        v263 = v262;
                                    }
                                    v270 = v262 * 400;
                                    v271 = sub_144d9c140(16, v270);
                                    v57->f0x50_64 = v271;
                                    if (v271 == 0) {
                                        __trap("bp");
                                    }
                                    v272 = (void *)local_298;
                                    v57->f0x48_32 = v263;
                                    v273 = v272 + 72;
                                    v274 = 0;
                                    do {
                                        *(uint64_u *)(v271 + v274) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v271 + v274) + 8) = 0x8080808080808080;
                                        v274 = v274 + 400;
                                    } while (v270 != v274);
                                    sub_140003fc0((void *)v57 + 72, v273);
                                    v47 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v57->f0x48_32 = v261;
                                    v57->f0x4c_32 = v260;
                                    v47->f0x4c_32 = 0;
                                    v57->f0x50_64 = v47->f0x50_64;
                                    v47->f0x50_64 = 0;
                                    v47->f0x48_32 = 0;
                                }
                                *(uint128_u *)&v57->f0x58_32 = 0;
                                v275 = v47->f0x5c_32;
                                v276 = v47->f0x58_32;
                                if (((v275 != 0) & ((v276 & 0xfffffff) == 0)) != 0) {
                                    if (v275 < 14) {
                                        v277 = 1;
                                        v278 = 1;
                                    } else {
                                        v279 = mulhi_u64((uint64_t)v275 * 100 + 86, 0x2f149902f149903) - 1;
                                        v280 = (v279 >> 1) | v279;
                                        v281 = (v280 >> 2) | v280;
                                        v282 = (v281 >> 4) | v281;
                                        v283 = (v282 >> 8) | v282;
                                        v284 = (v283 >> 16) | v283;
                                        v277 = (((v284 >> 32) | v284) + 1) >> 4;
                                        v278 = v277;
                                    }
                                    v285 = v277 * 400;
                                    v286 = sub_144d9c140(16, v285);
                                    v57->f0x60_64 = v286;
                                    if (v286 == 0) {
                                        __trap("bp");
                                    }
                                    v287 = (void *)local_298;
                                    v57->f0x58_32 = v278;
                                    v288 = v287 + 88;
                                    v289 = 0;
                                    do {
                                        *(uint64_u *)(v286 + v289) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v286 + v289) + 8) = 0x8080808080808080;
                                        v289 = v289 + 400;
                                    } while (v285 != v289);
                                    sub_140003fc0((void *)v57 + 88, v288);
                                    v47 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v57->f0x58_32 = v276;
                                    v57->f0x5c_32 = v275;
                                    v47->f0x5c_32 = 0;
                                    v57->f0x60_64 = v47->f0x60_64;
                                    v47->f0x60_64 = 0;
                                    v47->f0x58_32 = 0;
                                }
                                sub_140003910((void *)v57 + 104, (void *)v47 + 104);
                                sub_140003940((void *)v57 + 144, (void *)v47 + 144);
                                sub_140003910((void *)v57 + 184, (void *)v47 + 184);
                                sub_140003940((void *)v57 + 224, (void *)v47 + 224);
                                *(uint8_t *)(v43 + v45) = 128;
                                sub_14571f880(v62);
                            continue_b188:
                                v45 = v45 + 1;
                            } while (v45 != 16);
                            v43 = v43 + 4240;
                        } while ((uint64_t)v43 != *(uint64_u *)&local_259[105]);
                    }
                    v290 = *(uint64_u *)&local_259[17];
                    if (v290 != 0) {
                        sub_144d9c130(v290);
                    }
                }
                v291 = ctz32(v31);
                v292 = (v23 << 4) | v291;
                *(uint8_t *)(v24 + v291) = *(uint32_u *)&local_259[65];
                *(uint32_u *)&g_148009884 = *(uint32_u *)&g_148009884 + 1;
                v293 = *(ptr_u *)&g_148009888;
                v294 = *(uint32_u *)&g_148009880 << 4;
                if (v292 == v294) {
                    v295 = v292;
                } else {
                    v295 = v292;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v293 + (uint64_t)(v295 >> 4) * 4240 + (v295 & 0xf)))) break;
                        v296 = v295 + 1;
                        if (v294 == v296) {
                            v295 = v294;
                            break;
                        }
                        v295 = v296;
                    }
                }
                v297 = v295 & 0xf;
                v298 = (v297 << 8) + ((uint64_t)v297 << 3) + ((uint64_t)v293 + (uint64_t)(v295 >> 4) * 4240);
                v299 = (struct s_1454c8bf0_46 *)(v298 + 24);
                v300 = local_26c;
                *(ptr_u *)&local_259[9] = v299;
                *(uint32_u *)(v298 + 16) = v300;
                *(uint128_u *)v299 = 0;
                v301 = *(uint32_u *)&local_1e8[4];
                if (v301 == 0) {
                    v302 = 0;
                } else {
                    if (v301 < 14) {
                        v303 = 1;
                    } else {
                        v304 = mulhi_u64((uint64_t)v301 * 100 + 86, 0x2f149902f149903) - 1;
                        v305 = (v304 >> 1) | v304;
                        v306 = (v305 >> 2) | v305;
                        v307 = (v306 >> 4) | v306;
                        v308 = (v307 >> 8) | v307;
                        v309 = (v308 >> 16) | v308;
                        v303 = (((v309 >> 32) | v309) + 1) >> 4;
                    }
                    v310 = (void *)(v298 + 32);
                    *(uint64_u *)v310 = 0;
                    v299->f0x0_32 = 0;
                    v311 = sub_144d9c140(16, v303 * 400);
                    *(uint64_u *)v310 = v311;
                    if (v311 == 0) {
                        __trap("bp");
                    }
                    v299->f0x0_32 = v303;
                    v312 = (uint64_t)(uint32_t)v303 * 400;
                    v313 = 0;
                    do {
                        *(uint64_u *)(v311 + v313) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v311 + v313) + 8) = 0x8080808080808080;
                        v313 = v313 + 400;
                    } while (v312 != v313);
                    v314 = *(uint32_u *)&local_1e8[4];
                    if (v314 == 0) {
                        v302 = 0;
                    } else {
                        v315 = *(uint64_u *)&local_1e8[8];
                        v316 = v314;
                        do {
                            local_280 = v315;
                            *(uint64_u *)local_268 = v315 + 16;
                            v317 = 0;
                            do {
                                *(uint64_u *)local_278 = v317;
                                if (sub_overflow_s8(0, *(uint8_t *)(v315 + v317))) goto continue_b235;
                                v318 = (struct s_1454c8bf0_47 *)(*(uint64_u *)local_268 + v317 * 24);
                                v319 = v299->f0x0_32;
                                v320 = v318->f0x0_32;
                                local_288 = (uint64_t)v318;
                                *(uint32_u *)local_290 = ((uint64_t)v320 & 0xffffffffffffff00) | ((uint8_t)v320 & 0x7f);
                                v321 = (v319 - 1) & (v320 >> 7);
                                v322 = v319;
                                do {
                                    v323 = v299->f0x8_64 + (uint64_t)v321 * 400;
                                    v324 = *(uint128_t *)v323;
                                    v325 = movemask8x16(v_select8x16(v324, v_neg8x16(v324), v324) & v_ne8x16(v324, 0));
                                    if (v325 == 0) goto continue_b234;
                                    v326 = ctz32(v325);
                                    v327 = (void *)(v323 + v326 * 24);
                                    *(uint8_t *)(v323 + v326) = *(uint32_u *)local_290;
                                    *(uint32_u *)(v327 + 16) = v318->f0x0_32;
                                    v328 = v327 + 24;
                                    *(uint128_u *)v328 = 0;
                                    v329 = v318->f0xc_32;
                                    if (v329 == 0) {
                                        v330 = 0;
                                    } else {
                                        local_29c = v316;
                                        if (v329 < 14) {
                                            v331 = 1;
                                        } else {
                                            v332 = mulhi_u64((uint64_t)v329 * 100 + 86, 0x2f149902f149903) - 1;
                                            v333 = (v332 >> 1) | v332;
                                            v334 = (v333 >> 2) | v333;
                                            v335 = (v334 >> 4) | v334;
                                            v336 = (v335 >> 8) | v335;
                                            v337 = (v336 >> 16) | v336;
                                            v331 = (((v337 >> 32) | v337) + 1) >> 4;
                                        }
                                        v338 = v331;
                                        v339 = (v338 << 4) + (v338 << 7);
                                        v340 = sub_144d9c140(16, v339);
                                        v341 = v327 + 32;
                                        *(uint64_u *)v341 = v340;
                                        if (v340 == 0) {
                                            __trap("bp");
                                        }
                                        v318 = (struct s_1454c8bf0_47 *)local_288;
                                        *(uint32_u *)v328 = v331;
                                        v342 = 0;
                                        do {
                                            *(uint64_u *)(v340 + v342) = 0x8080808080808080;
                                            *(uint64_u *)((void *)(v340 + v342) + 8) = 0x8080808080808080;
                                            v342 = v342 + 144;
                                        } while (v339 != v342);
                                        v343 = v318->f0xc_32;
                                        v316 = local_29c;
                                        if (v343 == 0) {
                                            v330 = 0;
                                        } else {
                                            v344 = (void *)v318->f0x10_64;
                                            v345 = v343;
                                            do {
                                                v346 = 0;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v344 + v346))) goto continue_b226;
                                                    v347 = (uint64_t)v344 + (v346 << 3) + 16;
                                                    v348 = *(uint32_u *)v347;
                                                    v349 = *(ptr_u *)v341;
                                                    v350 = *(uint32_u *)v328 - 1;
                                                    v351 = (v348 >> 7) & v350;
                                                    for (;;) {
                                                        v352 = v349 + v351 * 144;
                                                        v353 = *(uint128_t *)v352;
                                                        v354 = movemask8x16(v_select8x16(v353, v_neg8x16(v353), v353) & v_ne8x16(v353, 0));
                                                        if (v354 != 0) break;
                                                        v351 = ((uint32_t)v351 + 1) & v350;
                                                    }
                                                    v355 = ctz32(v354);
                                                    *(uint8_t *)(v352 + v355) = (uint8_t)v348 & 0x7f;
                                                    *(uint64_u *)(v352 + (v355 << 3) + 16) = *(uint64_u *)v347;
                                                    v345 = v345 - 1;
                                                continue_b226:
                                                    v346 = v346 + 1;
                                                } while (v346 != 16);
                                                v344 = v344 + 144;
                                            } while (v345 != 0);
                                            v318 = (struct s_1454c8bf0_47 *)local_288;
                                            v330 = v318->f0xc_32;
                                        }
                                    }
                                    v299 = *(ptr_u *)&local_259[9];
                                    *(uint32_u *)(v327 + 28) = v330;
                                    v322 = v299->f0x0_32;
                                    v316 = v316 - 1;
                                continue_b234:
                                    v321 = (v321 + 1) & (uint32_t)(v322 - 1);
                                } while ((uint16_t)v325 == 0);
                            continue_b235:
                                v356 = *(uint64_u *)local_278;
                                v315 = local_280;
                                v317 = v356 + 1;
                            } while (v356 != 15);
                            v315 = v315 + 400;
                        } while (v316 != 0);
                        v302 = *(uint32_u *)&local_1e8[4];
                    }
                }
                v299->f0x4_32 = v302;
                *(uint128_u *)&v299->f0x10_32 = 0;
                v357 = *(uint32_u *)&local_1e8[20];
                if (v357 == 0) {
                    v358 = 0;
                } else {
                    if (v357 < 14) {
                        v359 = 1;
                    } else {
                        v360 = mulhi_u64((uint64_t)v357 * 100 + 86, 0x2f149902f149903) - 1;
                        v361 = (v360 >> 1) | v360;
                        v362 = (v361 >> 2) | v361;
                        v363 = (v362 >> 4) | v362;
                        v364 = (v363 >> 8) | v363;
                        v365 = (v364 >> 16) | v364;
                        v359 = (((v365 >> 32) | v365) + 1) >> 4;
                    }
                    v299->f0x18_64 = 0;
                    v299->f0x10_32 = 0;
                    v366 = sub_144d9c140(16, v359 * 400);
                    v299->f0x18_64 = v366;
                    if (v366 == 0) {
                        __trap("bp");
                    }
                    *(ptr_u *)local_290 = (void *)v299 + 16;
                    v299->f0x10_32 = v359;
                    v367 = (uint64_t)(uint32_t)v359 * 400;
                    v368 = 0;
                    do {
                        *(uint64_u *)(v366 + v368) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v366 + v368) + 8) = 0x8080808080808080;
                        v368 = v368 + 400;
                    } while (v367 != v368);
                    v369 = *(uint32_u *)&local_1e8[20];
                    if (v369 == 0) {
                        v358 = 0;
                    } else {
                        v370 = *(uint64_u *)&local_1e8[24];
                        v371 = v369;
                        do {
                            *(uint64_u *)local_268 = v370;
                            *(uint64_u *)&local_259[1] = v370 + 16;
                            v372 = 0;
                            do {
                                local_280 = v372;
                                if (sub_overflow_s8(0, *(uint8_t *)(v370 + v372))) goto continue_b251;
                                v373 = (struct s_1454c8bf0_48 *)(*(uint64_u *)&local_259[1] + v372 * 24);
                                v374 = *(uint32_u *)*(uint64_u *)local_290;
                                v375 = v373->f0x0_32;
                                local_288 = (uint64_t)v373;
                                *(uint32_u *)local_278 = ((uint64_t)v375 & 0xffffffffffffff00) | ((uint8_t)v375 & 0x7f);
                                v376 = (v374 - 1) & (v375 >> 7);
                                v377 = v374;
                                do {
                                    v378 = v299->f0x18_64 + (uint64_t)v376 * 400;
                                    v379 = *(uint128_t *)v378;
                                    v380 = movemask8x16(v_select8x16(v379, v_neg8x16(v379), v379) & v_ne8x16(v379, 0));
                                    if (v380 == 0) goto continue_b273;
                                    v381 = *(uint32_u *)local_278;
                                    v382 = ctz32(v380);
                                    local_29c = v371;
                                    v383 = (void *)(v378 + v382 * 24);
                                    *(uint8_t *)(v378 + v382) = v381;
                                    *(uint32_u *)(v383 + 16) = v373->f0x0_32;
                                    v384 = v383 + 24;
                                    *(uint128_u *)v384 = 0;
                                    v385 = v373->f0xc_32;
                                    if (v385 == 0) {
                                        v386 = 0;
                                        v387 = local_29c;
                                    } else {
                                        if (v385 < 14) {
                                            v388 = 1;
                                        } else {
                                            v389 = mulhi_u64((uint64_t)v385 * 100 + 86, 0x2f149902f149903) - 1;
                                            v390 = (v389 >> 1) | v389;
                                            v391 = (v390 >> 2) | v390;
                                            v392 = (v391 >> 4) | v391;
                                            v393 = (v392 >> 8) | v392;
                                            v394 = (v393 >> 16) | v393;
                                            v388 = (((v394 >> 32) | v394) + 1) >> 4;
                                        }
                                        v395 = v388;
                                        v396 = (v395 << 4) + (v395 << 7);
                                        v397 = sub_144d9c140(16, v396);
                                        v398 = v383 + 32;
                                        *(uint64_u *)v398 = v397;
                                        if (v397 == 0) {
                                            __trap("bp");
                                        }
                                        v373 = (struct s_1454c8bf0_48 *)local_288;
                                        *(uint32_u *)v384 = v388;
                                        v399 = 0;
                                        do {
                                            *(uint64_u *)(v397 + v399) = 0x8080808080808080;
                                            *(uint64_u *)((void *)(v397 + v399) + 8) = 0x8080808080808080;
                                            v399 = v399 + 144;
                                        } while (v396 != v399);
                                        v400 = v373->f0xc_32;
                                        v387 = local_29c;
                                        if (v400 == 0) {
                                            v386 = 0;
                                        } else {
                                            v401 = (void *)v373->f0x10_64;
                                            v402 = v400;
                                            do {
                                                v403 = 0;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v401 + v403))) goto continue_b265;
                                                    v404 = (uint64_t)v401 + (v403 << 3) + 16;
                                                    v405 = *(uint32_u *)v404;
                                                    v406 = *(ptr_u *)v398;
                                                    v407 = *(uint32_u *)v384 - 1;
                                                    v408 = (v405 >> 7) & v407;
                                                    for (;;) {
                                                        v409 = v406 + v408 * 144;
                                                        v410 = *(uint128_t *)v409;
                                                        v411 = movemask8x16(v_select8x16(v410, v_neg8x16(v410), v410) & v_ne8x16(v410, 0));
                                                        if (v411 != 0) break;
                                                        v408 = ((uint32_t)v408 + 1) & v407;
                                                    }
                                                    v412 = ctz32(v411);
                                                    *(uint8_t *)(v409 + v412) = (uint8_t)v405 & 0x7f;
                                                    *(uint64_u *)(v409 + (v412 << 3) + 16) = *(uint64_u *)v404;
                                                    v402 = v402 - 1;
                                                continue_b265:
                                                    v403 = v403 + 1;
                                                } while (v403 != 16);
                                                v401 = v401 + 144;
                                            } while (v402 != 0);
                                            v373 = (struct s_1454c8bf0_48 *)local_288;
                                            v386 = v373->f0xc_32;
                                        }
                                    }
                                    v413 = *(ptr_u *)local_290;
                                    *(uint32_u *)(v383 + 28) = v386;
                                    v377 = *(uint32_u *)v413;
                                    v299 = *(ptr_u *)&local_259[9];
                                    v371 = v387 - 1;
                                continue_b273:
                                    v376 = (v376 + 1) & (uint32_t)(v377 - 1);
                                } while ((uint16_t)v380 == 0);
                            continue_b251:
                                v414 = local_280;
                                v370 = *(uint64_u *)local_268;
                                v372 = v414 + 1;
                            } while (v414 != 15);
                            v370 = v370 + 400;
                        } while (v371 != 0);
                        v358 = *(uint32_u *)&local_1e8[20];
                    }
                }
                v415 = (void *)v299 + 32;
                v299->f0x14_32 = v358;
                *(uint128_u *)v415 = 0;
                sub_140ec2140(v415, local_1c8);
                v416 = (void *)v299 + 48;
                *(uint128_u *)v416 = 0;
                sub_140ec2140(v416, &local_1c8[16]);
                v417 = (void *)v299 + 64;
                *(uint128_u *)v417 = 0;
                sub_140ec2140(v417, local_1a8);
                v418 = (void *)v299 + 80;
                *(uint128_u *)v418 = 0;
                sub_140ec2140(v418, &local_1a8[16]);
                sub_140003910((void *)v299 + 96, local_188);
                sub_140003940((void *)v299 + 136, local_160);
                sub_140003910((void *)v299 + 176, local_138);
                sub_140003940((void *)v299 + 216, local_110);
                sub_14571f880(local_1e8);
            }
        } else if (v6 == 3) {
            v419 = *(ptr_u *)(*(uint64_u *)&local_259[25] + 8);
            v420 = *(uint32_u *)(v419->f0x10_64 + v4);
            *(ptr_u *)local_1e8 = local_259;
            *(ptr_u *)&local_1e8[8] = (void *)sub_14319be90;
            *(ptr_u *)&local_1e8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
            sub_140ec24d0(v419, local_d8, v420, local_1e8, 0);
        }
    continue_b4:
        v1 = *(ptr_u *)(*(uint64_u *)&local_259[25] + 8);
        v2 = *(uint64_u *)&local_259[97] + 1;
    } while (v2 < v1->f0x18_16);
    sub_14161ae40();
    return;
}
