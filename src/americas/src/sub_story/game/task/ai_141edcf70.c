#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141edcf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_1415294f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd51b0.h"
#include "americas/src/sub_story/game/task/ai_1420f38f0.h"
#include "americas/src/sub_story/game/task/ai_1420f3920.h"
#include "americas/src/sub_story/game/task/ai_1420f3ab0.h"
#include "americas/src/sub_story/game/task/ai_1420f3c30.h"
#include "americas/src/sub_story/game/task/ai_144488ca0.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141edcf70(struct s_141edcf70_0 *a1, struct s_141edcf70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v6, v12, v17, v18, v21, v30, v34, v38, v39, v40, v72, v75, v77, v78, v80, v81, v82,
        v83, v84, v85, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v106, v109, v110,
        v114, v115, v116, v118, v119, v120, v124, v126, v128, v129, v131, v134, v135, v216, v221, v222,
        v227, v228, v230, v231, v232, v233, v262, v263, v265, v266, v267, v268, v278, v279, v280, v281,
        v282, v314, v316, v318, v323, v332, v333, v338, v339, v345, v346, v348, v351, v352, v364, v366,
        v370, v372, v376, v380, v385, v386, v387, v406, v407, v426, v427;
    uint16_t v2, v4, v11, v19, v23, v24, v25, v32, v35, v37, v60, v71, v79, v102, v104, v108, v113, v132,
        v137, v138, v264, v274, v275, v276, v320, v321, v326, v329, v331, v336, v337, v342, v343, v365,
        v373, v374, v375, v378;
    void *v5, *v22, *v31, *v47, *v50, *v88, *v101, *v107, *v117, *v123, *v149, *v153, *v158, *v161, *v179,
        *v180, *v201, *v229, *v238, *v241, *v246, *v269, *v277, *v287, *v290, *v295, *v310, *v315, *v317,
        *v319, *v322, *v328, *v335, *v349, *v357, *v360, *v369, *v377, *v379, *v388, *v389, *v390, *v391,
        *v392, *v393, *v394, *v395, *v396, *v397, *v398, *v399, *v400, *v401, *v402, *v403, *v404, *v408,
        *v409, *v410, *v411, *v412, *v413, *v414, *v415, *v416, *v417, *v418, *v419, *v420, *v421, *v422,
        *v423, *v424, *v428, *v429, *v430, *v431, *v432, *v433, *v434, *v435, *v436, *v437, *v438, *v439,
        *v440, *v441, *v442, *v443;
    uint32_t v7, v8, v9, v10, v14, v16, v20, v26, v27, v28, v29, v36, v41, v42, v43, v44, v46, v48, v49,
        v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v74, v76,
        v103, v105, v121, v122, v125, v127, v130, v136, v139, v140, v141, v142, v143, v144, v145, v150,
        v151, v152, v155, v156, v157, v159, v160, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v217, v218, v219, v220, v223, v224, v225, v226, v234,
        v235, v237, v239, v240, v243, v244, v245, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v270, v271, v272, v273, v283, v284, v286, v288, v289, v292, v293, v294,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v311, v312,
        v313, v324, v325, v330, v334, v340, v341, v344, v347, v350, v353, v355, v356, v359, v361, v362,
        v363, v367, v368, v371, v381, v382, v383, v405, v425;
    struct s_141edcf70_32 *v13;
    uint8_t v15, v45, v111, v146, v236, v285;
    int16_t v33;
    uint128_t v51, v148, v154, v162, v181, v202, v242, v291, v354, v358;
    struct s_141edcf70_33 *v70;
    struct s_141edcf70_34 *v73;
    struct s_141edcf70_35 *v86;
    struct s_141edcf70_36 *v89;
    bool v112, v147, v384;
    struct s_141edcf70_39 *v133;
    struct s_141edcf70_40 *v260;
    struct s_141edcf70_41 *v261;
    struct s_141edcf70_43 *v327;
    uint8_t local_13d8[4096];
    uint8_t local_3d8[8];
    uint8_t local_3d0[422];
    uint8_t local_228[96];
    uint8_t local_1c8[32];
    uint8_t local_1a8[48];
    uint8_t local_178[56];
    uint8_t local_140[120];
    uint8_t local_c8[16];
    uint8_t local_b6[14];
    uint8_t local_a8[32];
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    *(uint32_u *)&local_140[8] = 1024;
    *(uint64_u *)&local_228[64] = a4;
    *(uint64_u *)&local_1a8[32] = a3;
    *(ptr_u *)local_140 = local_13d8;
    v1 = a1->f0x8870_64;
    *(uint64_u *)&local_140[88] = v1;
    sub_14448a010(v1);
    v2 = a2->f0xc_16;
    *(ptr_u *)&local_b6[6] = a2;
    if (v2 != 0) {
        v3 = a2->f0x10_32 + (uint64_t)a2;
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            sub_144fc2180(0, v5);
            sub_144f66800(1, v5);
            v6 = sub_144da2350(strlen(v5) + 1);
            a2 = *(ptr_u *)&local_b6[6];
            v7 = (uint16_t)v6 + (uint32_t)v4;
            v4 = v7;
        } while (a2->f0xc_16 != (uint16_t)v7);
    }
    *(uint128_t *)local_88 = 0;
    v8 = a2->f0x14_32;
    if (v8 != 0) {
        sub_1420f3920(local_88, v8);
        a2 = *(ptr_u *)&local_b6[6];
    }
    *(uint128_t *)local_c8 = 0;
    v9 = a2->f0x18_32;
    if (v9 != 0) {
        sub_1420f3ab0(local_c8, v9);
        a2 = *(ptr_u *)&local_b6[6];
    }
    *(uint128_t *)local_a8 = 0;
    v10 = a2->f0x14_32;
    if (v10 != 0) {
        sub_1420f3c30(local_a8, v10);
        a2 = *(ptr_u *)&local_b6[6];
    }
    v11 = a2->f0x8_16;
    if (v11 != 0) {
        v12 = a2->f0xa_16;
        *(ptr_u *)&local_140[64] = a1;
        v13 = (void *)a2 + v12;
        v14 = v11;
        do {
            v15 = v13->f0x18_8;
            *(uint32_u *)&local_140[16] = v14;
            if (v15 != 2) goto continue_b48;
            v16 = v13->f0x8_32;
            if (v16 == 0) goto continue_b48;
            v17 = v13->f0xc_32;
            *(ptr_u *)&local_88[32] = v13;
            *(ptr_u *)&local_a8[24] = (void *)v13 + 63;
            v18 = v17 + (uint64_t)v13;
            *(uint64_u *)&local_140[56] = v18;
            v19 = 0;
            v20 = v16;
            do {
                v21 = v19;
                v22 = (void *)(v18 + (v21 << 3));
                v23 = *(uint16_u *)(v22 + 2);
                if (v23 == 0) goto continue_b47;
                v24 = *(uint16_u *)v22;
                v25 = v24 / v23;
                if (v23 > v24) goto continue_b47;
                *(uint64_u *)&local_140[96] = v21;
                *(uint32_u *)&local_a8[16] = v25;
                v26 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
                *(uint32_u *)&local_88[24] = v26;
                v27 = 0;
                v28 = v26;
                v29 = 0;
                do {
                    v30 = ((v13->f0x14_32 + *(uint64_u *)&local_a8[24]) & 0xffffffffffffffc0) + v27;
                    v31 = (void *)(v30 + 4);
                    v32 = *(uint16_u *)v31;
                    *(uint16_u *)local_3d8 = v28;
                    *(uint32_u *)&local_3d8[2] = 0;
                    *(uint16_u *)&local_3d8[6] = 0;
                    v33 = *(uint16_u *)v30;
                    if (v33 < 0) {
                        v34 = (uint16_t)v33;
                        v35 = 0;
                        v36 = 0;
                        v37 = 0;
                    } else {
                        v38 = sub_144fc3bf0((uint16_t)v33);
                        sub_14448a030(*(uint64_u *)&local_140[64], v38, local_3d8, v30 + 6, *(uint16_u *)v31, *(uint64_u *)&local_1a8[32]);
                        v34 = *(uint16_u *)v30;
                        v35 = *(uint16_u *)&local_3d8[4];
                        v28 = *(uint16_u *)local_3d8;
                        v36 = *(uint16_u *)&local_3d8[2];
                        v37 = *(uint16_u *)&local_3d8[6];
                    }
                    *(uint32_u *)&local_88[44] = (uint32_t)v32 + 7;
                    v39 = sub_144488ca0(v34, *(uint16_u *)(v30 + 2));
                    v40 = ((uint64_t)v37 << 48) | (((uint64_t)v35 << 32) | ((v36 << 16) | (v28 & 0x7fff)));
                    v41 = (((uint32_t)v39 >> 16) ^ (uint32_t)v39) * 0x85ebca6b;
                    v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                    v43 = (v42 >> 16) ^ v42;
                    v44 = v43 >> 7;
                    v45 = (uint8_t)v43 & 0x7f;
                    v46 = *(uint32_u *)local_c8;
                    if (v46 == 0) {
                        __trap("bp");
                    }
                    v47 = *(ptr_u *)&local_c8[8];
                    v48 = v46 - 1;
                    v49 = v48 & v44;
                    for (;;) {
                        v50 = v47 + (uint64_t)v49 * 272;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v52 != 0) {
                            *(ptr_u *)&local_140[104] = v50 + 16;
                            v53 = (uint16_t)v52;
                            for (;;) {
                                v54 = ctz32(v53);
                                *(uint32_u *)&local_140[112] = v54;
                                if (*(uint32_u *)(*(uint64_u *)&local_140[104] + (v54 << 4)) == (uint32_t)v39) {
                                    v55 = v46 << 4;
                                    v56 = *(uint32_u *)&local_140[112] | (v49 << 4);
                                    if (v56 == v55) {
                                        v57 = v55;
                                    } else {
                                        v58 = v56;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) {
                                                v57 = v58;
                                                goto L_b46;
                                            }
                                            v59 = v58 + 1;
                                            v58 = v59;
                                        } while (v55 != v58);
                                        v57 = v55;
                                    }
                                L_b46:
                                    v60 = *(uint32_u *)&local_88[44];
                                    v13 = *(ptr_u *)&local_88[32];
                                    v28 = *(uint32_u *)&local_88[24];
                                    goto continue_b43;
                                }
                                v61 = (v53 - 1) & v53;
                                if (v61 == 0) break;
                                v53 = v61;
                            }
                        }
                        v62 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v62 == 0) goto continue_141edd2f1;
                        if (*(uint32_u *)&local_c8[4] == v46 * 1392 / 100) break;
                        v63 = ctz32(v62);
                        *(uint8_t *)(v50 + v63) = v45;
                        *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 1;
                        v64 = (v49 << 4) | v63;
                        v47 = *(ptr_u *)&local_c8[8];
                        v65 = *(uint32_u *)local_c8 << 4;
                        if (v64 == v65) {
                            v57 = v64;
                            v13 = *(ptr_u *)&local_88[32];
                        } else {
                            v13 = *(ptr_u *)&local_88[32];
                            v57 = v64;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v57 >> 4) * 272 + (v57 & 0xf)))) break;
                                v66 = v57 + 1;
                                if (v65 == v66) {
                                    v57 = v65;
                                    break;
                                }
                                v57 = v66;
                            }
                        }
                        v28 = *(uint32_u *)&local_88[24];
                        v60 = *(uint32_u *)&local_88[44];
                        *(uint32_u *)(v47 + (uint64_t)(v57 >> 4) * 272 + ((v57 & 0xf) << 4) + 16) = v39;
                        goto continue_b43;
                    continue_141edd2f1:
                        v49 = (v49 + 1) & v48;
                    }
                    __trap("bp");
                continue_b43:
                    v67 = v29 + 1;
                    *(uint64_u *)(v47 + (uint64_t)(v57 >> 4) * 272 + ((v57 & 0xf) << 4) + 24) = v40;
                    v27 = v27 + v60;
                    v29 = v67;
                } while (v29 != *(uint32_u *)&local_a8[16]);
                v21 = *(uint64_u *)&local_140[96];
                v20 = v13->f0x8_32;
                v18 = *(uint64_u *)&local_140[56];
                a1 = *(ptr_u *)&local_140[64];
            continue_b47:
                v68 = (uint32_t)v21 + 1;
                v19 = v68;
            } while (v20 > (uint16_t)v68);
        continue_b48:
            v69 = *(uint32_u *)&local_140[16] - 1;
            v13 = (void *)v13 + v13->f0x0_16;
            v14 = v69;
        } while ((uint16_t)v14 != 0);
        v70 = *(ptr_u *)&local_b6[6];
        v71 = v70->f0x8_16;
        if (v71 != 0) {
            v72 = *(uint64_u *)&local_140[88];
            v73 = (void *)v70 + v70->f0xa_16;
            *(uint64_u *)&local_140[40] = v72 + 0x8828;
            *(uint64_u *)&local_228[80] = v72 + 16;
            v74 = v71;
            v75 = (uint64_t)local_13d8;
            for (;;) {
                v76 = v74 - 1;
                if (v73->f0x18_8 != 1) {
                    v74 = v76;
                } else {
                    v77 = v73->f0x3_8;
                    *(uint32_u *)&local_178[48] = v76;
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    v78 = *(uint64_u *)&local_1a8[32];
                    *(v256_u *)local_178 = *(v256_u *)((void *)v73 + v77);
                    *(uint64_u *)&local_178[8] = v78;
                    v79 = v73->f0x4_16;
                    v80 = (uint32_t)v79 << 5;
                    __chkstk();
                    v81 = v75 - v80;
                    v82 = (uint32_t)(((uint64_t)v79 << 2) + 15) & 0xfffffff0;
                    __chkstk();
                    v83 = v81 - v82;
                    v84 = v73->f0xc_32;
                    *(uint64_u *)&local_140[48] = v83;
                    v85 = (uint32_t)(((uint64_t)v79 << 3) + 15) & 0xfffffff0;
                    v86 = (void *)v73 + v84;
                    __chkstk();
                    v75 = v83 - v85;
                    *(uint64_u *)&local_140[32] = v75;
                    *(ptr_u *)&local_140[80] = v73;
                    *(ptr_u *)&local_140[72] = v86;
                    if (v79 != 0) {
                        v87 = (uint64_t)v79 * 400;
                        v88 = (void *)v73 + v73->f0x14_32;
                        v89 = *(ptr_u *)&local_140[88];
                        *(ptr_u *)&local_140[24] = (void *)v73 + v73->f0x6_16;
                        v90 = v89->f0x8820_16;
                        v91 = 0;
                        v92 = 0;
                        do {
                            v93 = *(uint64_u *)&local_140[24] + v91;
                            v94 = *(uint64_u *)v93;
                            v95 = v94 >> 52;
                            v96 = ((v94 >> 8) & 0xffffffff) | ((uint64_t)*(uint32_u *)(v93 + 12) << 32);
                            if (v95 < v90) {
                                v97 = (uint32_t)v95 << 5;
                                if (*(uint64_u *)(*(uint64_u *)&local_140[40] + v97) == v96) goto L_b58;
                            }
                            if ((uint8_t)sub_1415294f0(*(uint64_u *)&local_228[80], v96, local_3d8) == 0) {
                                v86 = *(ptr_u *)&local_140[72];
                                goto continue_b62;
                            }
                            v97 = *(uint64_u *)local_3d8 << 5;
                            v86 = *(ptr_u *)&local_140[72];
                        L_b58:
                            v98 = v97 + *(uint64_u *)&local_140[40];
                            v99 = (uint16_t)v92;
                            v100 = ((uint64_t)v88 + 63) & 0xffffffffffffffc0;
                            *(v256_u *)(v81 + ((uint32_t)(uint16_t)v92 << 5)) = *(v256_u *)v98;
                            *(uint32_u *)(*(uint64_u *)&local_140[48] + (v99 << 2)) = *(uint32_u *)(v98 + 8);
                            v101 = *(ptr_u *)&local_140[32];
                            *(uint64_u *)(v101 + (v99 << 3)) = v100;
                            if ((uint16_t)v92 < v86->f0x4_16) {
                                v102 = 1;
                            } else {
                                v102 = v86->f0x2_16;
                            }
                            v92 = (uint32_t)v92 + 1;
                            v88 = (void *)(v100 + v102 * *(uint32_u *)(*(uint64_u *)&local_140[80] + 16) * ((uint32_t)(*(uint64_u *)(*(uint64_u *)&local_140[24] + v91) >> 40) & 0xfff));
                        continue_b62:
                            v91 = v91 + 400;
                        } while (v87 != v91);
                        v73 = *(ptr_u *)&local_140[80];
                        if ((uint16_t)v92 >= 3) {
                            v103 = v73->f0x8_32;
                            if (v103 == 0) goto L_b232;
                            *(uint64_u *)&local_140[48] = *(uint64_u *)&local_140[48] + 8;
                            *(uint32_u *)&local_b6[2] = 0;
                            *(uint64_u *)&local_228[72] = v81;
                            *(uint32_u *)&local_178[52] = v92 - 2;
                            *(uint64_u *)&local_228[56] = (uint16_t)v92;
                            *(uint64_u *)&local_140[16] = (uint64_t)((uint32_t)(uint16_t)v92 << 5) - 64;
                            v104 = 0;
                            v105 = v103;
                            do {
                                v106 = v104;
                                v107 = (void *)v86 + (v106 << 3);
                                v108 = *(uint16_u *)v107;
                                if (v108 == 0) goto continue_b196;
                                if (*(uint16_u *)(v107 + 6) == 0) {
                                    v109 = sub_140117500(0);
                                    v110 = (uint32_t)(((uint64_t)v108 << 3) + 15) & 0xfffffff0;
                                    ((void (*)(FD_ANYARGS))__chkstk)(0);
                                    v75 = v75 - v110;
                                    v111 = *(uint8_t *)&local_178[16];
                                    *(uint64_u *)local_1a8 = 0;
                                    *(uint8_t *)&local_1a8[8] = 0;
                                    *(uint32_u *)&local_140[8] = 1024;
                                    *(uint64_u *)&local_228[88] = v106;
                                    v112 = v111 == 1;
                                    *(uint8_t *)&local_1a8[9] = v112;
                                    *(uint16_u *)(v75 - 16) = *(uint16_u *)(v107 + 2);
                                    v113 = *(uint32_u *)&local_178[52];
                                    *(uint64_u *)(v75 - 40) = v112 ? (uint64_t)local_1a8 : 0;
                                    *(uint64_u *)&local_b6[6] = v75;
                                    *(uint64_u *)&local_1a8[40] = v108;
                                    *(ptr_u *)(v75 - 8) = local_140;
                                    v114 = *(uint64_u *)&local_140[48];
                                    *(ptr_u *)(v75 - 48) = local_178;
                                    *(uint16_u *)(v75 - 24) = v113;
                                    *(uint64_u *)(v75 - 32) = v114;
                                    sub_14448a5d0(a1, v109, v75, v108, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                                    if (*(uint32_u *)&local_140[8] != 0) {
                                        *(uint64_u *)&local_a8[24] = 0;
                                        v115 = 1;
                                        do {
                                            if ((uint32_t)v115 == 0) {
                                                v115 = 0;
                                            } else {
                                                v116 = *(uint64_u *)&local_a8[24];
                                                v117 = *(ptr_u *)&local_140[32];
                                                v118 = v116 * 400 + *(uint64_u *)&local_140[24];
                                                *(uint64_u *)&local_228[32] = (v116 << 5) + v81;
                                                v119 = *(uint64_u *)(v117 + (v116 << 3));
                                                *(uint64_u *)&local_140[56] = v118;
                                                *(uint64_u *)&local_228[40] = v118 + 16;
                                                *(uint64_u *)&local_140[104] = v119;
                                                v120 = 0;
                                                v121 = 0;
                                                do {
                                                    if (v120 == 0) {
                                                        v122 = 0;
                                                    } else {
                                                        v122 = *(uint32_u *)(*(uint64_u *)local_140 + (v120 << 2) - 4);
                                                    }
                                                    v123 = *(ptr_u *)&local_b6[6];
                                                    v124 = v121 + v122;
                                                    *(uint64_u *)&local_88[32] = v120;
                                                    *(uint64_u *)&local_140[96] = v124;
                                                    v125 = *(uint64_u *)(v123 + (v124 << 3));
                                                    v126 = ((v125 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v125) + 8);
                                                    v127 = *(uint32_u *)(v126 + 64);
                                                    v128 = sub_144db6ef0((v127 >> 12) & 0xfff);
                                                    v129 = sub_144db6ef0((v127 >> 18) & 0xffffffc0);
                                                    if (((uint32_t)*(uint16_u *)(v126 + 16) & 0x7fff) != 0) {
                                                        v130 = 1;
                                                    } else {
                                                        v130 = *(uint16_u *)(v126 + 14);
                                                    }
                                                    v131 = (uint16_t)v128 * v130 * (*(uint32_u *)(*(uint16_u *)v126 + (v126 + ((uint64_t)(v125 >> 16) << 2))) >> 20) + ((uint16_t)v129 + v126);
                                                    v132 = *(uint16_u *)v131;
                                                    v133 = (struct s_141edcf70_39 *)sub_144fc3bf0(v132);
                                                    v134 = ((uint32_t)v132 & 0x7fff) << 14;
                                                    v135 = v134 + v133->f0x8_64;
                                                    v136 = *(uint32_u *)(*(uint16_u *)v135 + v135 + ((uint64_t)*(uint16_u *)(v131 + 2) << 2));
                                                    if (*(uint64_u *)&local_a8[24] < ((uint32_t)*(uint16_u *)(v135 + 16) & 0x7fff)) {
                                                        v137 = 1;
                                                    } else {
                                                        v137 = *(uint16_u *)(v135 + 14);
                                                    }
                                                    v138 = *(uint16_u *)v131;
                                                    v139 = v136 >> 20;
                                                    v140 = *(uint32_u *)(*(uint64_u *)local_140 + (*(uint64_u *)&local_88[32] << 2));
                                                    v141 = (uint32_t)v138 * 0x85ebca6b;
                                                    v142 = *(uint32_u *)local_a8;
                                                    v143 = ((v141 >> 13) ^ v141) * 0xc2b2ae35;
                                                    v144 = (v143 >> 16) ^ v143;
                                                    v145 = v144 >> 7;
                                                    v146 = (uint8_t)v144 & 0x7f;
                                                    v147 = v142 == 0;
                                                    if (v147) {
                                                        v148 = v_shuffle8x16((uint128_t)v146, (uint128_t)v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                    } else {
                                                        v149 = *(ptr_u *)&local_a8[8];
                                                        v150 = v142 - 1;
                                                        v148 = v_shuffle8x16((uint128_t)v146, (uint128_t)v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                        v151 = v145;
                                                        for (;;) {
                                                            v152 = v151 & v150;
                                                            v153 = v149 + (uint64_t)v152 * 80;
                                                            v154 = *(uint128_t *)v153;
                                                            v155 = movemask8x16(v_eq8x16(v154, v148));
                                                            if (v155 != 0) {
                                                                v156 = (uint16_t)v155;
                                                                do {
                                                                    v157 = ctz32(v156);
                                                                    if (*(uint16_u *)(v153 + ((uint64_t)v157 << 2) + 16) != v138) goto continue_141edda6a;
                                                                    if ((v157 | (v152 << 4)) == -1) goto break_b130;
                                                                    if (v147) {
                                                                        __trap("bp");
                                                                    }
                                                                    v158 = *(ptr_u *)&local_a8[8];
                                                                    v159 = v150 & v145;
                                                                    v160 = v159;
                                                                    for (;;) {
                                                                        v161 = v158 + (uint64_t)v160 * 80;
                                                                        v162 = *(uint128_t *)v161;
                                                                        v163 = movemask8x16(v_eq8x16(v162, v148));
                                                                        if (v163 != 0) {
                                                                            v164 = (uint16_t)v163;
                                                                            do {
                                                                                v165 = ctz32(v164);
                                                                                if (*(uint16_u *)(v161 + ((uint64_t)v165 << 2) + 16) != v138) goto continue_141eddae2;
                                                                                v166 = v142 << 4;
                                                                                v167 = v165 | (v160 << 4);
                                                                                if (v167 == v166) {
                                                                                    v168 = v166;
                                                                                    goto break_b103;
                                                                                }
                                                                                v169 = v167;
                                                                                do {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v158 + (uint64_t)(v169 >> 4) * 80 + (v169 & 0xf)))) {
                                                                                        v168 = v169;
                                                                                        goto break_b103;
                                                                                    }
                                                                                    v170 = v169 + 1;
                                                                                    v169 = v170;
                                                                                } while (v166 != v169);
                                                                                v168 = v166;
                                                                                goto break_b103;
                                                                            continue_141eddae2:
                                                                                v171 = (v164 - 1) & v164;
                                                                                v164 = v171;
                                                                            } while (v164 != 0);
                                                                        }
                                                                        v172 = movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0));
                                                                        if (v172 == 0) goto continue_141eddaf7;
                                                                        v173 = *(uint32_u *)&local_a8[4];
                                                                        if (v173 == v142 * 1392 / 100) {
                                                                            __trap("bp");
                                                                        }
                                                                        v174 = ctz32(v172);
                                                                        *(uint8_t *)(v161 + v174) = v146;
                                                                        v175 = (v160 << 4) | v174;
                                                                        *(uint32_u *)&local_a8[4] = v173 + 1;
                                                                        v176 = v142 << 4;
                                                                        if (v175 == v176) {
                                                                            v168 = v176;
                                                                        } else {
                                                                            v177 = v175;
                                                                            do {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v158 + (uint64_t)(v177 >> 4) * 80 + (v177 & 0xf)))) {
                                                                                    v168 = v177;
                                                                                    goto L_b123;
                                                                                }
                                                                                v178 = v177 + 1;
                                                                                v177 = v178;
                                                                            } while (v176 != v177);
                                                                            v168 = v176;
                                                                        }
                                                                    L_b123:
                                                                        *(uint16_u *)(v158 + (uint64_t)(v168 >> 4) * 80 + ((uint64_t)(v168 & 0xf) << 2) + 16) = v138;
                                                                        break;
                                                                    continue_141eddaf7:
                                                                        v160 = (v160 + 1) & v150;
                                                                    }
                                                                break_b103:
                                                                    if (v139 >= *(uint16_u *)(v158 + (uint64_t)(v168 >> 4) * 80 + ((uint64_t)(v168 & 0xf) << 2) + 18)) goto L_b149;
                                                                    if (v147) {
                                                                        __trap("bp");
                                                                    }
                                                                    v179 = *(ptr_u *)&local_a8[8];
                                                                    for (;;) {
                                                                        v180 = v179 + (uint64_t)v159 * 80;
                                                                        v181 = *(uint128_t *)v180;
                                                                        v182 = movemask8x16(v_eq8x16(v181, v148));
                                                                        if (v182 != 0) {
                                                                            v183 = (uint16_t)v182;
                                                                            do {
                                                                                v184 = ctz32(v183);
                                                                                if (*(uint16_u *)(v180 + ((uint64_t)v184 << 2) + 16) != v138) goto continue_141eddbf4;
                                                                                v185 = v142 << 4;
                                                                                v186 = v184 | (v159 << 4);
                                                                                if (v186 == v185) {
                                                                                    v187 = v185;
                                                                                    goto L_b148;
                                                                                }
                                                                                v188 = v186;
                                                                                for (;;) {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v188 >> 4) * 80 + (v188 & 0xf)))) goto L_b147;
                                                                                    v189 = v188 + 1;
                                                                                    if (v185 == v189) {
                                                                                        v187 = v185;
                                                                                        goto L_b148;
                                                                                    }
                                                                                    v188 = v189;
                                                                                }
                                                                            continue_141eddbf4:
                                                                                v190 = (v183 - 1) & v183;
                                                                                v183 = v190;
                                                                            } while (v183 != 0);
                                                                        }
                                                                        v191 = movemask8x16(v_select8x16(v181, v_neg8x16(v181), v181) & v_ne8x16(v181, 0));
                                                                        if (v191 != 0) break;
                                                                        v159 = (v159 + 1) & v150;
                                                                    }
                                                                    v192 = *(uint32_u *)&local_a8[4];
                                                                    if (v192 == v142 * 1392 / 100) {
                                                                        __trap("bp");
                                                                    }
                                                                    v193 = ctz32(v191);
                                                                    v194 = v142 << 4;
                                                                    v195 = (v159 << 4) | v193;
                                                                    *(uint8_t *)(v180 + v193) = v146;
                                                                    *(uint32_u *)&local_a8[4] = v192 + 1;
                                                                    if (v195 == v194) {
                                                                        v187 = v194;
                                                                        goto L_b186;
                                                                    }
                                                                    v196 = v195;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v196 >> 4) * 80 + (v196 & 0xf)))) goto L_b185;
                                                                        v197 = v196 + 1;
                                                                        if (v194 == v197) {
                                                                            v187 = v194;
                                                                            goto L_b186;
                                                                        }
                                                                        v196 = v197;
                                                                    }
                                                                continue_141edda6a:
                                                                    v198 = (v156 - 1) & v156;
                                                                    v156 = v198;
                                                                } while (v156 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0)) != 0) break;
                                                            v151 = v152 + 1;
                                                        }
                                                    }
                                                break_b130:
                                                    if (v147) {
                                                        __trap("bp");
                                                    }
                                                    v179 = *(ptr_u *)&local_a8[8];
                                                    v199 = v142 - 1;
                                                    v200 = v199 & v145;
                                                    for (;;) {
                                                        v201 = v179 + (uint64_t)v200 * 80;
                                                        v202 = *(uint128_t *)v201;
                                                        v203 = movemask8x16(v_eq8x16(v202, v148));
                                                        if (v203 != 0) {
                                                            v204 = (uint16_t)v203;
                                                            do {
                                                                v205 = ctz32(v204);
                                                                if (*(uint16_u *)(v201 + ((uint64_t)v205 << 2) + 16) != v138) goto continue_141eddde2;
                                                                v206 = v142 << 4;
                                                                v207 = v205 | (v200 << 4);
                                                                if (v207 == v206) {
                                                                    v187 = v206;
                                                                    goto L_b148;
                                                                }
                                                                v188 = v207;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v188 >> 4) * 80 + (v188 & 0xf)))) goto L_b147;
                                                                    v208 = v188 + 1;
                                                                    if (v206 == v208) {
                                                                        v187 = v206;
                                                                        goto L_b148;
                                                                    }
                                                                    v188 = v208;
                                                                }
                                                            continue_141eddde2:
                                                                v209 = (v204 - 1) & v204;
                                                                v204 = v209;
                                                            } while (v204 != 0);
                                                        }
                                                        v210 = movemask8x16(v_select8x16(v202, v_neg8x16(v202), v202) & v_ne8x16(v202, 0));
                                                        if (v210 != 0) break;
                                                        v200 = (v200 + 1) & v199;
                                                    }
                                                    v211 = *(uint32_u *)&local_a8[4];
                                                    if (v211 == v142 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v212 = ctz32(v210);
                                                    v213 = v142 << 4;
                                                    v214 = (v200 << 4) | v212;
                                                    *(uint8_t *)(v201 + v212) = v146;
                                                    *(uint32_u *)&local_a8[4] = v211 + 1;
                                                    if (v214 == v213) {
                                                        v187 = v213;
                                                    } else {
                                                        v196 = v214;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v196 >> 4) * 80 + (v196 & 0xf)))) goto L_b185;
                                                            v215 = v196 + 1;
                                                            if (v213 == v215) {
                                                                v187 = v213;
                                                                goto L_b186;
                                                            }
                                                            v196 = v215;
                                                        }
                                                    L_b147:
                                                        v187 = v188;
                                                        goto L_b148;
                                                    L_b185:
                                                        v187 = v196;
                                                    }
                                                L_b186:
                                                    *(uint16_u *)(v179 + (uint64_t)(v187 >> 4) * 80 + ((uint64_t)(v187 & 0xf) << 2) + 16) = v138;
                                                L_b148:
                                                    *(uint16_u *)(v179 + (uint64_t)(v187 >> 4) * 80 + ((uint64_t)(v187 & 0xf) << 2) + 18) = v139;
                                                L_b149:
                                                    v216 = *(uint64_u *)&local_a8[24];
                                                    v217 = v137;
                                                    v218 = v140 * v217;
                                                    v219 = *(uint32_u *)(v135 + (v216 << 2) + 64);
                                                    *(uint32_u *)&local_140[112] = v218;
                                                    v220 = ((v219 >> 12) & 0xfff) * v217;
                                                    v221 = v220 * *(uint32_u *)&local_b6[2] + *(uint64_u *)&local_140[104];
                                                    v222 = v139 * v220 + (((v219 >> 18) & 0xffffffc0) + v135);
                                                    if (v216 == 0) {
                                                        if (v140 == 0) goto continue_b151;
                                                        v223 = (uint16_t)sub_144ed9290(0);
                                                        *(uint32_u *)&local_a8[16] = v140;
                                                        *(uint32_u *)&local_88[24] = v217;
                                                        *(uint32_u *)&local_88[44] = (v223 << 15) | 0x7fff;
                                                        v224 = 0;
                                                        v225 = v137;
                                                        v226 = v140;
                                                        do {
                                                            v227 = (uint64_t)v224 << 3;
                                                            v228 = *(uint64_u *)(v221 + v227);
                                                            if ((v228 & 0xffffffffffff7fff) == 0 || *(uint16_u *)&local_88[44] == (uint16_t)v228) goto continue_b181;
                                                            v229 = (void *)(v222 + v227);
                                                            v230 = (uint32_t)v228 & 0xffff7fff;
                                                            v231 = v230 * 0xff51afd7ed558ccd;
                                                            v232 = ((uint64_t)*(uint16_u *)(v229 + 6) << 48) | (((uint64_t)*(uint16_u *)(v229 + 4) << 32) | (((uint32_t)*(uint16_u *)(v229 + 2) << 16) | (uint64_t)((uint32_t)*(uint16_u *)v229 & 0x7fff)));
                                                            v233 = ((v231 >> 33) ^ v231) * 0xc4ceb9fe1a85ec53;
                                                            v234 = (v233 >> 33) ^ v233;
                                                            v235 = v234 >> 7;
                                                            v236 = (uint8_t)v234 & 0x7f;
                                                            v237 = *(uint32_u *)local_88;
                                                            if (v237 == 0) {
                                                                __trap("bp");
                                                            }
                                                            v238 = *(ptr_u *)&local_88[8];
                                                            v239 = v237 - 1;
                                                            v240 = v239 & v235;
                                                            for (;;) {
                                                                v241 = v238 + (uint64_t)v240 * 272;
                                                                v242 = *(uint128_t *)v241;
                                                                v243 = movemask8x16(v_eq8x16(v242, v_shuffle8x16((uint128_t)v236, (uint128_t)v236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v243 != 0) {
                                                                    *(ptr_u *)&local_228[48] = v241 + 16;
                                                                    v244 = (uint16_t)v243;
                                                                    for (;;) {
                                                                        v245 = ctz32(v244);
                                                                        *(uint32_u *)&local_178[40] = v244;
                                                                        v246 = *(ptr_u *)&local_228[48];
                                                                        *(uint32_u *)&local_178[44] = v245;
                                                                        if (*(uint64_u *)(v246 + (v245 << 4)) == v230) {
                                                                            v247 = v237 << 4;
                                                                            v248 = *(uint32_u *)&local_178[44] | (v240 << 4);
                                                                            if (v248 == v247) {
                                                                                v249 = v247;
                                                                            } else {
                                                                                v250 = v248;
                                                                                do {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v238 + (uint64_t)(v250 >> 4) * 272 + (v250 & 0xf)))) {
                                                                                        v249 = v250;
                                                                                        goto L_b184;
                                                                                    }
                                                                                    v251 = v250 + 1;
                                                                                    v250 = v251;
                                                                                } while (v247 != v250);
                                                                                v249 = v247;
                                                                            }
                                                                        L_b184:
                                                                            v226 = *(uint32_u *)&local_a8[16];
                                                                            goto break_b180;
                                                                        }
                                                                        v252 = *(uint32_u *)&local_178[40];
                                                                        v253 = (v252 - 1) & v252;
                                                                        if (v253 == 0) break;
                                                                        v244 = v253;
                                                                    }
                                                                }
                                                                v254 = movemask8x16(v_select8x16(v242, v_neg8x16(v242), v242) & v_ne8x16(v242, 0));
                                                                if (v254 == 0) goto continue_141ede10f;
                                                                if (*(uint32_u *)&local_88[4] == v237 * 1392 / 100) {
                                                                    __trap("bp");
                                                                }
                                                                v255 = ctz32(v254);
                                                                *(uint8_t *)(v241 + v255) = v236;
                                                                *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] + 1;
                                                                v256 = (v240 << 4) | v255;
                                                                v238 = *(ptr_u *)&local_88[8];
                                                                v257 = *(uint32_u *)local_88 << 4;
                                                                if (v256 == v257) {
                                                                    v249 = v256;
                                                                    v226 = *(uint32_u *)&local_a8[16];
                                                                } else {
                                                                    v226 = *(uint32_u *)&local_a8[16];
                                                                    v249 = v256;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v238 + (uint64_t)(v249 >> 4) * 272 + (v249 & 0xf)))) break;
                                                                        v258 = v249 + 1;
                                                                        if (v257 == v258) {
                                                                            v249 = v257;
                                                                            break;
                                                                        }
                                                                        v249 = v258;
                                                                    }
                                                                }
                                                                *(uint64_u *)(v238 + (uint64_t)(v249 >> 4) * 272 + ((v249 & 0xf) << 4) + 16) = v230;
                                                                break;
                                                            continue_141ede10f:
                                                                v240 = (v240 + 1) & v239;
                                                            }
                                                        break_b180:
                                                            *(uint64_u *)(v238 + (uint64_t)(v249 >> 4) * 272 + ((v249 & 0xf) << 4) + 24) = v232;
                                                            v225 = *(uint32_u *)&local_88[24];
                                                        continue_b181:
                                                            v259 = v224 + v225;
                                                            v224 = v259;
                                                        } while (v224 < v226);
                                                    } else {
                                                        *(uint32_u *)local_3d8 = 3;
                                                        memcpy(local_3d0, *(uint64_u *)&local_228[40], 384);
                                                        v260 = *(ptr_u *)&local_140[56];
                                                        *(uint64_u *)&local_3d0[384] = v221;
                                                        *(uint64_u *)&local_3d0[392] = v222;
                                                        *(uint32_u *)&local_3d0[408] = v218;
                                                        *(uint32_u *)&local_3d0[412] = v218;
                                                        *(uint16_u *)&local_3d0[418] = v260->f0x5_16 & 0xfff;
                                                        *(uint16_u *)&local_3d0[420] = v260->f0x0_8 | (v260->f0x8_32 << 8);
                                                        v261 = *(ptr_u *)&local_228[32];
                                                        ((fn_t)v261->f0x10_64)(v261, local_3d8);
                                                    }
                                                continue_b151:
                                                    v121 = *(uint64_u *)&local_140[96];
                                                    v120 = *(uint64_u *)&local_88[32] + 1;
                                                    *(uint64_u *)&local_140[104] = *(uint64_u *)&local_140[104] + ((uint32_t)(*(uint64_u *)*(uint64_u *)&local_140[56] >> 40) & 0xfff) * *(uint32_u *)&local_140[112];
                                                    v115 = *(uint32_u *)&local_140[8];
                                                } while (v120 < v115);
                                                v81 = *(uint64_u *)&local_228[72];
                                                a1 = *(ptr_u *)&local_140[64];
                                            }
                                            v262 = *(uint64_u *)&local_a8[24] + 1;
                                            *(uint64_u *)&local_a8[24] = v262;
                                        } while (v262 != *(uint64_u *)&local_228[56]);
                                    }
                                    v263 = *(uint32_u *)&local_1a8[40];
                                    v264 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
                                    v265 = 0;
                                    do {
                                        v266 = *(uint64_u *)(*(uint64_u *)&local_b6[6] + (v265 << 3));
                                        if ((v266 & 0xffffffffffff7fff) == 0 || v264 == (uint16_t)v266) goto continue_b194;
                                        v267 = 0;
                                        do {
                                            v268 = v81 + v267 + 72;
                                            v269 = (void *)sub_14448ae30(v266, *(uint32_u *)v268);
                                            sub_14448af70(a1, v266, *(uint32_u *)v268, v269);
                                            v267 = v267 + 32;
                                        } while (*(uint64_u *)&local_140[16] != v267);
                                    continue_b194:
                                        v265 = v265 + 1;
                                    } while (v265 != v263);
                                    v73 = *(ptr_u *)&local_140[80];
                                    v86 = *(ptr_u *)&local_140[72];
                                    v106 = *(uint64_u *)&local_228[88];
                                    *(uint32_u *)&local_b6[2] = *(uint32_u *)&local_b6[2] + (uint32_t)*(uint64_u *)&local_1a8[40];
                                    v105 = v73->f0x8_32;
                                } else {
                                    *(uint32_u *)&local_b6[2] = *(uint32_u *)&local_b6[2] + v108;
                                }
                            continue_b196:
                                v270 = (uint32_t)v106 + 1;
                                v104 = v270;
                            } while (v105 > (uint16_t)v270);
                            goto L_b232;
                        }
                    }
                    v271 = v73->f0x8_32;
                    if (v271 != 0) {
                        v272 = 0;
                        v273 = v271;
                        do {
                            v274 = *(uint16_u *)((void *)v86 + ((uint64_t)(uint16_t)v272 << 3));
                            if (v274 == 0) goto continue_b231;
                            v275 = v86->f0x4_16;
                            *(uint32_u *)&local_a8[16] = v272;
                            if (v275 != 0) {
                                v276 = 1;
                            } else {
                                v276 = v86->f0x2_16;
                            }
                            v277 = *(ptr_u *)*(uint64_u *)&local_140[32];
                            *(uint32_u *)&local_88[44] = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
                            v278 = 0;
                            do {
                                v279 = *(uint64_u *)(v277 + (v278 << 3));
                                if ((v279 & 0xffffffffffff7fff) == 0 || *(uint16_u *)&local_88[44] == (uint16_t)v279) goto continue_b223;
                                v280 = (uint32_t)v279 & 0xffff7fff;
                                v281 = v280 * 0xff51afd7ed558ccd;
                                v282 = ((v281 >> 33) ^ v281) * 0xc4ceb9fe1a85ec53;
                                v283 = (v282 >> 33) ^ v282;
                                v284 = v283 >> 7;
                                v285 = (uint8_t)v283 & 0x7f;
                                v286 = *(uint32_u *)local_88;
                                if (v286 == 0) {
                                    __trap("bp");
                                }
                                v287 = *(ptr_u *)&local_88[8];
                                v288 = v286 - 1;
                                v289 = v288 & v284;
                                for (;;) {
                                    v290 = v287 + (uint64_t)v289 * 272;
                                    v291 = *(uint128_t *)v290;
                                    v292 = movemask8x16(v_eq8x16(v291, v_shuffle8x16((uint128_t)v285, (uint128_t)v285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v292 != 0) {
                                        *(ptr_u *)&local_88[24] = v290 + 16;
                                        v293 = (uint16_t)v292;
                                        for (;;) {
                                            v294 = ctz32(v293);
                                            *(uint32_u *)&local_88[32] = v293;
                                            v295 = *(ptr_u *)&local_88[24];
                                            *(uint32_u *)&local_a8[24] = v294;
                                            if (*(uint64_u *)(v295 + (v294 << 4)) == v280) {
                                                v296 = v286 << 4;
                                                v297 = *(uint32_u *)&local_a8[24] | (v289 << 4);
                                                if (v297 == v296) {
                                                    v298 = v296;
                                                    goto break_b222;
                                                }
                                                v299 = v297;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v287 + (uint64_t)(v299 >> 4) * 272 + (v299 & 0xf)))) {
                                                        v298 = v299;
                                                        goto break_b222;
                                                    }
                                                    v300 = v299 + 1;
                                                    v299 = v300;
                                                } while (v296 != v299);
                                                v298 = v296;
                                                goto break_b222;
                                            }
                                            v301 = *(uint32_u *)&local_88[32];
                                            v302 = (v301 - 1) & v301;
                                            if (v302 == 0) break;
                                            v293 = v302;
                                        }
                                    }
                                    v303 = movemask8x16(v_select8x16(v291, v_neg8x16(v291), v291) & v_ne8x16(v291, 0));
                                    if (v303 == 0) goto continue_141ede4f2;
                                    if (*(uint32_u *)&local_88[4] == v286 * 1392 / 100) {
                                        __trap("bp");
                                    }
                                    v304 = ctz32(v303);
                                    *(uint8_t *)(v290 + v304) = v285;
                                    *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] + 1;
                                    v305 = (v289 << 4) | v304;
                                    v287 = *(ptr_u *)&local_88[8];
                                    v306 = *(uint32_u *)local_88 << 4;
                                    if (v305 == v306) {
                                        v298 = v305;
                                    } else {
                                        v298 = v305;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v287 + (uint64_t)(v298 >> 4) * 272 + (v298 & 0xf)))) break;
                                            v307 = v298 + 1;
                                            if (v306 == v307) {
                                                v298 = v306;
                                                break;
                                            }
                                            v298 = v307;
                                        }
                                    }
                                    *(uint64_u *)(v287 + (uint64_t)(v298 >> 4) * 272 + ((v298 & 0xf) << 4) + 16) = v280;
                                    break;
                                continue_141ede4f2:
                                    v289 = (v289 + 1) & v288;
                                }
                            break_b222:
                                *(uint64_u *)(v287 + (uint64_t)(v298 >> 4) * 272 + ((v298 & 0xf) << 4) + 24) = 0x7fff;
                            continue_b223:
                                v278 = v278 + v276;
                            } while (v278 < v274);
                            v73 = *(ptr_u *)&local_140[80];
                            v272 = *(uint32_u *)&local_a8[16];
                            v273 = v73->f0x8_32;
                            v86 = *(ptr_u *)&local_140[72];
                            a1 = *(ptr_u *)&local_140[64];
                        continue_b231:
                            v308 = v272 + 1;
                            v272 = v308;
                        } while (v273 > (uint16_t)v272);
                    }
                L_b232:
                    v74 = *(uint32_u *)&local_178[48];
                }
                if ((uint16_t)v74 == 0) break;
                v73 = (void *)v73 + v73->f0x0_16;
            }
        }
    }
    v309 = *(uint32_u *)local_a8;
    v310 = *(ptr_u *)&local_a8[8];
    v311 = v309 << 4;
    if (v311 == 0) {
        v312 = 0;
    } else {
        v312 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v310 + (uint64_t)(v312 >> 4) * 80 + (v312 & 0xf)))) break;
            v313 = v312 + 1;
            if (v311 == v313) {
                v312 = v311;
                break;
            }
            v312 = v313;
        }
    }
    *(uint64_u *)&local_140[112] = v309;
    v314 = (uint64_t)(v312 >> 4) * 80 + ((uint64_t)(v312 & 0xf) << 2);
    if (v314 != (uint64_t)v311 * 5) {
        v315 = *(ptr_u *)&local_140[88];
        v316 = (uint32_t)*(uint64_u *)&local_140[112] & 0xfffffff;
        *(uint32_u *)&local_a8[24] = v311;
        *(ptr_u *)&local_140[96] = v310;
        v317 = v315 + 0x8828;
        *(uint64_u *)&local_140[104] = v316 * 80 + 16;
        *(ptr_u *)&local_a8[16] = v317;
        v318 = v314 + 16;
        do {
            v319 = v310 + v318;
            v320 = *(uint16_u *)v319;
            *(uint32_u *)&local_88[24] = v312;
            sub_1420f38f0(local_b6, v320);
            v321 = *(uint16_u *)local_b6;
            *(uint16_u *)&local_88[44] = *(uint16_u *)(v319 + 2);
            v322 = *(ptr_u *)(sub_144fc3bf0(v321) + 8);
            *(uint8_t *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0;
            *(uint32_u *)&local_178[16] = 0;
            *(uint64_u *)&local_178[24] = 0;
            *(uint16_u *)&local_178[32] = 0;
            v323 = (((uint32_t)v321 & 0x7fff) << 14) + (uint64_t)v322;
            if (*(uint8_t *)(v323 + 48) == 1) {
                *(uint64_u *)&local_178[24] = v323;
                v324 = *(uint32_u *)(v323 + 68);
                v325 = (v324 >> 12) & 0xfff;
                *(uint32_u *)&local_178[16] = v325;
                if (((uint32_t)*(uint16_u *)(v323 + 16) & 0x7ffe) != 0) {
                    v326 = 1;
                } else {
                    v326 = *(uint16_u *)(v323 + 14);
                }
                *(uint16_u *)&local_178[32] = v326 * *(uint16_u *)(v323 + 6);
                *(uint64_u *)&local_178[8] = ((v324 >> 18) & 0xffffffc0) + v323;
                *(uint8_t *)local_178 = 1;
            }
            v327 = (struct s_141edcf70_43 *)sub_1415294b0(*(uint64_u *)&local_140[88], 0xa1437885c546ba28);
            v328 = (void *)(v323 + 12);
            v329 = *(uint16_u *)v328;
            if (v329 != 0) {
                v330 = *(uint16_u *)&local_88[44];
                v331 = v327->f0x8_16;
                v332 = 0;
                for (;;) {
                    v333 = v323 + (v332 << 2) + 64;
                    v334 = *(uint32_u *)v333 & 0xfff;
                    if (v334 != v331) goto continue_141ede8a5;
                    v335 = (void *)(v323 + 6);
                    v336 = *(uint16_u *)v335;
                    if (*(uint16_u *)&local_88[44] >= v336) {
                        v337 = v329;
                        v338 = v334;
                        break;
                    }
                    v339 = sub_144ed9290(0);
                    v340 = (uint32_t)(uint16_t)v339 << 15;
                    *(uint32_u *)&local_88[32] = v340;
                    v341 = v340 | 0x7fff;
                    v342 = v336;
                    do {
                        if ((*(uint16_u *)(v323 + 16) & 0x7fff) > (uint16_t)v332) {
                            v343 = 1;
                        } else {
                            v343 = *(uint16_u *)(v323 + 14);
                        }
                        v344 = *(uint32_u *)v333;
                        v338 = ((v344 >> 18) & 0xffffffc0) + v323;
                        v345 = v343 * v330 * ((v344 >> 12) & 0xfff) + v338;
                        v346 = *(uint64_u *)v345;
                        if ((((v346 & 0xffffffffffff7fff) == 0) | ((uint16_t)v341 == (uint16_t)v346)) != 0) goto continue_b269;
                        v347 = *(uint32_u *)local_88;
                        if (v347 != 0) {
                            v348 = (uint32_t)v346 & 0xffff7fff;
                            v349 = *(ptr_u *)&local_88[8];
                            v350 = v347 - 1;
                            v351 = v348 * 0xff51afd7ed558ccd;
                            v352 = ((v351 >> 33) ^ v351) * 0xc4ceb9fe1a85ec53;
                            v353 = (v352 >> 33) ^ v352;
                            v354 = (uint8_t)v353 & 0x7f;
                            v355 = v353 >> 7;
                            for (;;) {
                                v356 = v355 & v350;
                                v357 = v349 + (uint64_t)v356 * 272;
                                v358 = *(uint128_t *)v357;
                                v359 = movemask8x16(v_eq8x16(v358, v_shuffle8x16(v354, v354, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v359 != 0) {
                                    v360 = v357 + 16;
                                    v361 = (uint16_t)v359;
                                    do {
                                        v362 = ctz32(v361);
                                        if (*(uint64_u *)(v360 + (v362 << 4)) != v348) goto continue_141ede9e0;
                                        v363 = (v356 << 4) | v362;
                                        if (v363 == -1) goto break_b267;
                                        v364 = *(uint64_u *)(v349 + (uint64_t)(v363 >> 4) * 272 + ((v362 & 0xf) << 4) + 24);
                                        v365 = ((uint32_t)v364 & 0x7fff) | *(uint32_u *)&local_88[32];
                                        v366 = v364 & 0xffff000000000000;
                                        goto L_b268;
                                    continue_141ede9e0:
                                        v367 = (v361 - 1) & v361;
                                        v361 = v367;
                                    } while (v361 != 0);
                                }
                                if (movemask8x16(v_select8x16(v358, v_neg8x16(v358), v358) & v_ne8x16(v358, 0)) != 0) break;
                                v355 = v356 + 1;
                            }
                        }
                    break_b267:
                        v365 = v341;
                        v364 = 0;
                        v366 = 0;
                    L_b268:
                        v317 = *(ptr_u *)&local_a8[16];
                        *(uint64_u *)v345 = v365 | v366 | (v364 & 0xffffffff0000);
                        v342 = *(uint16_u *)v335;
                    continue_b269:
                        v368 = v330 + 1;
                        v339 = v342;
                        v330 = v368;
                    } while (v330 < v342);
                    v337 = *(uint16_u *)v328;
                    break;
                continue_141ede8a5:
                    v332 = v332 + 1;
                    if (v329 == v332) {
                        v337 = v329;
                        v338 = v334;
                        break;
                    }
                }
                if (v337 >= 3) {
                    v369 = (void *)(v323 + 72);
                    v370 = 2;
                    do {
                        v371 = *(uint32_u *)v369;
                        v372 = sub_144db6ef0((v371 >> 18) & 0xffffffc0);
                        if (v370 < ((uint32_t)*(uint16_u *)(v323 + 16) & 0x7fff)) {
                            v373 = 1;
                        } else {
                            v373 = *(uint16_u *)(v323 + 14);
                        }
                        v374 = v373 * *(uint16_u *)(v323 + 6);
                        v375 = *(uint16_u *)&local_88[44];
                        v376 = (uint16_t)v372 + v323;
                        v377 = v317 + ((v371 & 0xfff) << 5);
                        v378 = *(uint16_u *)(v377 + 10);
                        *(ptr_u *)local_1a8 = local_c8;
                        *(uint64_u *)&local_1a8[8] = v376;
                        *(ptr_u *)local_228 = local_88;
                        *(uint64_u *)&local_228[8] = v376;
                        *(uint32_u *)local_3d8 = 0;
                        *(uint16_u *)&local_1a8[16] = v378;
                        *(uint16_u *)&local_1a8[18] = v375;
                        *(uint16_u *)&local_1a8[20] = v374;
                        *(uint16_u *)&local_1a8[22] = v370;
                        *(uint16_u *)&local_228[16] = v378;
                        *(uint16_u *)&local_228[18] = v375;
                        *(uint16_u *)&local_228[20] = v374;
                        *(uint16_u *)&local_228[22] = v370;
                        *(ptr_u *)&local_1a8[24] = local_178;
                        *(ptr_u *)&local_228[24] = local_178;
                        ((fn_t)*(uint64_u *)(v377 + 16))(v377, local_3d8, v378, local_178);
                        v379 = *(ptr_u *)&local_228[64];
                        v380 = *(uint64_u *)&local_3d0[8];
                        *(ptr_u *)local_1c8 = local_1a8;
                        *(ptr_u *)&local_1c8[8] = (void *)sub_14448b0a0;
                        *(ptr_u *)&local_1c8[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                        VCALL(v379, 0)(v379, v380, 3, local_1c8);
                        *(ptr_u *)local_1c8 = local_228;
                        *(ptr_u *)&local_1c8[8] = (void *)sub_14448b260;
                        *(ptr_u *)&local_1c8[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                        VCALL(v379, 0)(v379, v380, 2, local_1c8);
                        v370 = v370 + 1;
                        v369 = v369 + 4;
                        v338 = __clobbered_rdx;
                    } while (v370 < *(uint16_u *)v328);
                }
            }
            v381 = *(uint32_u *)&local_a8[24];
            v382 = *(uint32_u *)&local_88[24];
            v310 = *(ptr_u *)&local_140[96];
            if (v382 == v381) {
                v383 = v381;
                goto continue_b284;
            }
            v383 = v382 + 1;
            for (;;) {
                v384 = v383 == v381;
                if (v383 >= v381) {
                    if (v384) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v310 + (uint64_t)(v383 >> 4) * 80 + (v383 & 0xf)))) goto continue_b284;
                v383 = v383 + 1;
            }
            v383 = v381;
        continue_b284:
            v318 = (uint64_t)(v383 >> 4) * 80 + ((uint64_t)(v383 & 0xf) << 2) + 16;
            v312 = v383;
        } while (v318 != *(uint64_u *)&local_140[104]);
    }
    v385 = *(uint64_u *)&local_140[112];
    if (v385 != 0) {
        v386 = (v385 << 4) + (v385 << 6);
        v387 = 0;
        do {
            v388 = v310 + v387;
            if (!sub_overflow_s8(0, *(uint8_t *)v388)) {
                *(uint8_t *)v388 = 128;
            }
            v389 = v388 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v389)) {
                *(uint8_t *)v389 = 128;
            }
            v390 = v388 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v390)) {
                *(uint8_t *)v390 = 128;
            }
            v391 = v388 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v391)) {
                *(uint8_t *)v391 = 128;
            }
            v392 = v388 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
                *(uint8_t *)v392 = 128;
            }
            v393 = v388 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v393)) {
                *(uint8_t *)v393 = 128;
            }
            v394 = v388 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v394)) {
                *(uint8_t *)v394 = 128;
            }
            v395 = v388 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
                *(uint8_t *)v395 = 128;
            }
            v396 = v388 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v396)) {
                *(uint8_t *)v396 = 128;
            }
            v397 = v388 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v397)) {
                *(uint8_t *)v397 = 128;
            }
            v398 = v388 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v398)) {
                *(uint8_t *)v398 = 128;
            }
            v399 = v388 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v399)) {
                *(uint8_t *)v399 = 128;
            }
            v400 = v388 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v400)) {
                *(uint8_t *)v400 = 128;
            }
            v401 = v388 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v401)) {
                *(uint8_t *)v401 = 128;
            }
            v402 = v388 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v402)) {
                *(uint8_t *)v402 = 128;
            }
            v403 = v388 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v403)) {
                *(uint8_t *)v403 = 128;
            }
            v387 = v387 + 80;
        } while (v386 != v387);
    }
    if (v310 != NULL) {
        sub_144d9c130(v310);
    }
    v404 = *(ptr_u *)&local_c8[8];
    v405 = *(uint32_u *)local_c8;
    if (v405 != 0) {
        v406 = (uint64_t)v405 * 272;
        v407 = 0;
        do {
            v408 = v404 + v407;
            if (!sub_overflow_s8(0, *(uint8_t *)v408)) {
                *(uint8_t *)v408 = 128;
            }
            v409 = v408 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v409)) {
                *(uint8_t *)v409 = 128;
            }
            v410 = v408 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v410)) {
                *(uint8_t *)v410 = 128;
            }
            v411 = v408 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v411)) {
                *(uint8_t *)v411 = 128;
            }
            v412 = v408 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v412)) {
                *(uint8_t *)v412 = 128;
            }
            v413 = v408 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v413)) {
                *(uint8_t *)v413 = 128;
            }
            v414 = v408 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                *(uint8_t *)v414 = 128;
            }
            v415 = v408 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                *(uint8_t *)v415 = 128;
            }
            v416 = v408 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                *(uint8_t *)v416 = 128;
            }
            v417 = v408 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v417)) {
                *(uint8_t *)v417 = 128;
            }
            v418 = v408 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v418)) {
                *(uint8_t *)v418 = 128;
            }
            v419 = v408 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v419)) {
                *(uint8_t *)v419 = 128;
            }
            v420 = v408 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v420)) {
                *(uint8_t *)v420 = 128;
            }
            v421 = v408 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v421)) {
                *(uint8_t *)v421 = 128;
            }
            v422 = v408 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v422)) {
                *(uint8_t *)v422 = 128;
            }
            v423 = v408 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v423)) {
                *(uint8_t *)v423 = 128;
            }
            v407 = v407 + 272;
        } while (v406 != v407);
        v404 = *(ptr_u *)&local_c8[8];
    }
    *(uint32_u *)&local_c8[4] = 0;
    if (v404 != NULL) {
        sub_144d9c130(v404);
    }
    v424 = *(ptr_u *)&local_88[8];
    v425 = *(uint32_u *)local_88;
    if (v425 != 0) {
        v426 = (uint64_t)v425 * 272;
        v427 = 0;
        do {
            v428 = v424 + v427;
            if (!sub_overflow_s8(0, *(uint8_t *)v428)) {
                *(uint8_t *)v428 = 128;
            }
            v429 = v428 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v429)) {
                *(uint8_t *)v429 = 128;
            }
            v430 = v428 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v430)) {
                *(uint8_t *)v430 = 128;
            }
            v431 = v428 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v431)) {
                *(uint8_t *)v431 = 128;
            }
            v432 = v428 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v432)) {
                *(uint8_t *)v432 = 128;
            }
            v433 = v428 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v433)) {
                *(uint8_t *)v433 = 128;
            }
            v434 = v428 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v434)) {
                *(uint8_t *)v434 = 128;
            }
            v435 = v428 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v435)) {
                *(uint8_t *)v435 = 128;
            }
            v436 = v428 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v436)) {
                *(uint8_t *)v436 = 128;
            }
            v437 = v428 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v437)) {
                *(uint8_t *)v437 = 128;
            }
            v438 = v428 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v438)) {
                *(uint8_t *)v438 = 128;
            }
            v439 = v428 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v439)) {
                *(uint8_t *)v439 = 128;
            }
            v440 = v428 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v440)) {
                *(uint8_t *)v440 = 128;
            }
            v441 = v428 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v441)) {
                *(uint8_t *)v441 = 128;
            }
            v442 = v428 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v442)) {
                *(uint8_t *)v442 = 128;
            }
            v443 = v428 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v443)) {
                *(uint8_t *)v443 = 128;
            }
            v427 = v427 + 272;
        } while (v426 != v427);
        v424 = *(ptr_u *)&local_88[8];
    }
    *(uint32_u *)&local_88[4] = 0;
    if (v424 != NULL) {
        sub_144d9c130(v424);
    }
    return;
}
