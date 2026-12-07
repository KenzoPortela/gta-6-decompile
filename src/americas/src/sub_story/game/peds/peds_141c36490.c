#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/physics/physics_141e03c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb5d50.h"
#include "americas/src/sub_story/game/peds/peds_141fa91b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab5a0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/peds/peds_145b16d10.h"
#include "americas/src/sub_story/game/task/ai_145c153c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46330.h"

void sub_141c36490(void)
{
    uint64_t r12;
    uint128_t xmm12;
    uint128_t xmm8;
    struct s_141c36490_32 *v1;
    uint32_t v2, v14, v21, v32, v33, v35, v82, v86, v87, v92, v95;
    void *v3, *v7, *v13, *v16, *v27, *v37, *v40, *v42, *v43, *v47, *v48, *v52, *v53, *v54, *v55, *v62,
        *v63, *v67, *v68, *v72, *v73, *v74, *v75, *v83, *v85, *v97, *v99, *v103, *v104, *v105, *v106,
        *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v115, *v118, *v119, *v120, *v121, *v130, *v131,
        *v134, *v135, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v167, *v170, *v171, *v180, *v182,
        *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v211, *v212, *v213, *v214, *v215, *v216,
        *v217, *v218, *v239, *v241, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v270, *v271,
        *v272, *v273, *v274, *v275, *v276, *v277, *v298, *v300, *v302, *v303, *v304, *v305, *v306, *v307,
        *v308, *v309, *v329, *v330, *v331, *v332, *v333, *v334, *v335, *v336, *v357, *v359, *v361, *v362,
        *v363, *v364, *v365, *v366, *v367, *v368, *v388, *v389, *v390, *v391, *v392, *v393, *v394, *v395,
        *v416, *v418, *v420, *v421, *v422, *v423, *v424, *v425, *v426, *v427, *v447, *v448, *v449, *v450,
        *v451, *v452, *v453, *v454;
    uint128_t v4, v44, v49, v56, v60, v64, v69, v76, v80, v89, v165, v166, v192, v193, v195, v197, v199,
        v203, v207, v210, v219, v220, v222, v224, v226, v230, v234, v237, v251, v252, v254, v256, v258,
        v262, v266, v269, v278, v279, v281, v283, v285, v289, v293, v296, v310, v311, v313, v315, v317,
        v321, v325, v328, v337, v338, v340, v342, v344, v348, v352, v355, v369, v370, v372, v374, v376,
        v380, v384, v387, v396, v397, v399, v401, v403, v407, v411, v414, v428, v429, v431, v433, v435,
        v439, v443, v446, v455, v456, v458, v460, v462, v466, v470, v473;
    struct s_141c36490_33 *v5, *v8, *v9;
    uint16_t v6, v17, v30, v36, v84, v96, v122, v123, v124, v125, v136, v137, v138, v139, v177, v179,
        v238, v297, v356, v415, v474;
    struct s_141c36490_34 *v10;
    uint64_t v11, v12, v15, v19, v24, v25, v34, v38, v39, v41, v45, v46, v51, v57, v58, v65, v66, v71,
        v77, v78, v88, v91, v94, v98, v100, v101, v102, v116, v117, v126, v127, v128, v129, v132, v133,
        v140, v141, v142, v143, v147, v150, v151, v152, v168, v169, v174, v175, v176, v181, v183, v194,
        v196, v204, v205, v221, v223, v231, v232, v240, v242, v253, v255, v263, v264, v280, v282, v290,
        v291, v299, v301, v312, v314, v322, v323, v339, v341, v349, v350, v358, v360, v371, v373, v381,
        v382, v398, v400, v408, v409, v417, v419, v430, v432, v440, v441, v457, v459, v467, v468;
    struct s_141c36490_35 *v18, *v20, *v22;
    struct s_141c36490_36 *v23;
    int32_t v26, v29;
    bool v28;
    struct s_1427c2860_0 *v31;
    v256_t v50, v59, v61, v70, v79, v81, v114, v144, v145, v146, v148, v149, v160, v161, v162, v163, v164,
        v172, v173, v198, v200, v201, v202, v206, v208, v209, v225, v227, v228, v229, v233, v235, v236,
        v257, v259, v260, v261, v265, v267, v268, v284, v286, v287, v288, v292, v294, v295, v316, v318,
        v319, v320, v324, v326, v327, v343, v345, v346, v347, v351, v353, v354, v375, v377, v378, v379,
        v383, v385, v386, v402, v404, v405, v406, v410, v412, v413, v434, v436, v437, v438, v442, v444,
        v445, v461, v463, v464, v465, v469, v471, v472;
    uint8_t v90, v93;
    struct s_1427c23f0_0 *v178;
    struct s_141d4f830_0 *v475;
    struct s_141985c90_0 *v476;
    uint8_t local_ac8[48];
    uint8_t local_a91[17];
    uint8_t local_a80[4];
    uint32_t local_a7c;
    uint8_t local_a78[129];
    uint8_t local_9f0[57];
    uint8_t local_9b0[12];
    uint8_t local_9a0[8];
    uint8_t local_1b0[24];
    uint8_t local_198[24];
    uint8_t local_180[24];
    uint8_t local_168[24];
    uint8_t local_150[24];
    uint8_t local_138[25];
    uint8_t local_118[92];

    v1 = (struct s_141c36490_32 *)sub_140c896e0(*(uint64_u *)&g_14aae3b70);
    if (v1 == NULL) {
        return;
    }
    sub_145c46330();
    sub_145c153c0();
    *(uint8_t *)&local_ac8[39] = (uint8_t)sub_142773ea0(__noarg, __noarg);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = v_eq32x4(xmm8, xmm8);
        *(ptr_u *)&local_a78[88] = v3 + ((uint64_t)v2 << 2);
        *(v256_u *)&local_a78[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v5 = (struct s_141c36490_33 *)((r12 & 0xffffffffffffff00) | 1);
        do {
            if (*(uint8_t *)&local_ac8[39] != 0) {
                sub_142773ff0(*(uint32_u *)v3);
            }
            *(uint64_u *)local_9f0 = 0;
            *(uint32_u *)&local_9f0[8] = 0;
            *(uint8_t *)&local_a78[128] = (uint8_t)(uint64_t)v5;
            *(uint64_u *)&local_9f0[16] = 0;
            *(uint64_u *)&local_9f0[32] = 0;
            *(uint64_u *)local_9b0 = 0;
            *(uint32_u *)&local_9b0[8] = 0;
            *(uint8_t *)&local_9f0[56] = (uint8_t)(uint64_t)v5;
            *(uint64_u *)local_9a0 = 23;
            sub_1413adb60(local_1b0);
            sub_1413adb60(local_198);
            sub_1413adb60(local_180);
            sub_1413adb60(local_168);
            sub_1413adb60(local_150);
            sub_1413adb60(local_138);
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0;
            *(uint64_u *)&local_118[68] = 0xffff0000ffff;
            *(uint64_u *)&local_118[76] = 0xffff;
            *(uint64_u *)&local_118[84] = 0;
            *(ptr_u *)&local_a91[9] = v3;
            if (*(uint16_u *)&local_9f0[10] <= 30) {
                v6 = *(uint16_u *)&local_9f0[8];
                v7 = *(ptr_u *)local_9f0;
                v8 = (struct s_141c36490_33 *)sub_144d9c140(4, 496);
                if (v6 != 0) {
                    v9 = v8;
                    v10 = v7 + 4;
                    v11 = (uint32_t)v6 << 4;
                    for (;;) {
                        if (v9 != NULL) {
                            v9->f0x0_32 = *(uint32_u *)((void *)v10 - 4);
                            sub_141d4ee70((void *)v9 + 4, v10);
                            v9->f0x8_64 = v10->f0x4_64;
                        }
                        if (v11 != 16) {
                            v9 = (void *)v9 + 16;
                            v10 = (void *)v10 + 16;
                            v11 = v11 - 16;
                        } else {
                            break;
                        }
                    }
                    v3 = *(ptr_u *)&local_a91[9];
                    if (((v8 == NULL) | (v6 == 31)) != 0) {
                        v5 = (void *)v9 + 16;
                        goto L_b17;
                    }
                    v5 = (void *)v9 + 16;
                } else if (v8 == NULL) goto L_b17;
                v12 = (uint32_t)v6 << 4;
                do {
                    v13 = (void *)v8 + v12;
                    *(uint64_u *)v13 = 0xffff00000000;
                    *(uint32_u *)(v13 + 8) = 0;
                    v12 = v12 + 16;
                } while (v12 != 496);
            L_b17:
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&local_9f0[10] = 31;
                *(ptr_u *)local_9f0 = v8;
            }
            if (*(uint16_u *)&g_1478aba68 != 0) {
                v5 = (struct s_141c36490_33 *)&g_1478aba58;
                v14 = 0;
                do {
                    *(uint64_u *)local_a78 = 0xffff;
                    sub_1427c3000(&local_a7c);
                    v15 = (uint64_t)v14 << 3;
                    sub_1427c30e0(local_a80, *(uint32_u *)v3, *(uint32_u *)(v5->f0x8_64 + v15), local_a7c);
                    sub_141d4ee70(local_a78, local_a80);
                    if (*(uint16_u *)local_a78 == 0xffff) {
                        sub_141ad8d40(local_a80, local_a91, 1);
                        sub_141d4ee70(local_a78, local_a80);
                    }
                    *(uint64_u *)&local_a78[4] = 0;
                    v16 = (void *)v5->f0x8_64;
                    *(uint8_t *)&local_a78[128] = 0;
                    v17 = *(uint16_u *)&local_9f0[8];
                    v18 = *(ptr_u *)local_9f0;
                    if (v17 != *(uint16_u *)&local_9f0[10]) {
                        v19 = v17;
                        v20 = v18;
                    } else {
                        *(ptr_u *)&local_ac8[40] = v16;
                        v21 = (uint32_t)v17 + 16;
                        *(uint32_u *)&local_a91[1] = v21;
                        v20 = (struct s_141c36490_35 *)sub_144d9c140(4, v21 << 4);
                        if (v17 != 0) {
                            v22 = v20;
                            v23 = (void *)v18 + 4;
                            v24 = (uint32_t)v17 << 4;
                            do {
                                if (v22 != NULL) {
                                    v22->f0x0_32 = *(uint32_u *)((void *)v23 - 4);
                                    sub_141d4ee70((void *)v22 + 4, v23);
                                    v22->f0x8_64 = v23->f0x4_64;
                                }
                                v22 = (void *)v22 + 16;
                                v23 = (void *)v23 + 16;
                                v24 = v24 - 16;
                            } while (v24 != 0);
                        }
                        v25 = ((uint32_t)v17 << 4) + (uint64_t)v20;
                        if (v20 != NULL) {
                            *(uint64_u *)v25 = 0xffff00000000;
                            *(uint32_u *)(v25 + 8) = 0;
                        }
                        v3 = *(ptr_u *)&local_a91[9];
                        *(uint64_u *)(v25 + 16) = 0xffff00000000;
                        *(uint32_u *)(v25 + 24) = 0;
                        *(uint64_u *)(v25 + 32) = 0xffff00000000;
                        *(uint32_u *)(v25 + 40) = 0;
                        *(uint64_u *)(v25 + 48) = 0xffff00000000;
                        *(uint32_u *)(v25 + 56) = 0;
                        *(uint64_u *)(v25 + 64) = 0xffff00000000;
                        *(uint32_u *)(v25 + 72) = 0;
                        *(uint64_u *)(v25 + 80) = 0xffff00000000;
                        *(uint32_u *)(v25 + 88) = 0;
                        *(uint64_u *)(v25 + 96) = 0xffff00000000;
                        *(uint32_u *)(v25 + 104) = 0;
                        *(uint64_u *)(v25 + 112) = 0xffff00000000;
                        *(uint32_u *)(v25 + 120) = 0;
                        *(uint64_u *)(v25 + 128) = 0xffff00000000;
                        *(uint32_u *)(v25 + 136) = 0;
                        *(uint64_u *)(v25 + 144) = 0xffff00000000;
                        *(uint32_u *)(v25 + 152) = 0;
                        *(uint64_u *)(v25 + 160) = 0xffff00000000;
                        *(uint32_u *)(v25 + 168) = 0;
                        *(uint64_u *)(v25 + 176) = 0xffff00000000;
                        *(uint32_u *)(v25 + 184) = 0;
                        *(uint64_u *)(v25 + 192) = 0xffff00000000;
                        *(uint32_u *)(v25 + 200) = 0;
                        *(uint64_u *)(v25 + 208) = 0xffff00000000;
                        *(uint32_u *)(v25 + 216) = 0;
                        *(uint64_u *)(v25 + 224) = 0xffff00000000;
                        *(uint32_u *)(v25 + 232) = 0;
                        *(uint64_u *)(v25 + 240) = 0xffff00000000;
                        *(uint32_u *)(v25 + 248) = 0;
                        if (v18 != NULL) {
                            sub_144d9c130(v18);
                        }
                        v16 = *(ptr_u *)&local_ac8[40];
                        *(uint16_u *)&local_9f0[10] = *(uint32_u *)&local_a91[1];
                        *(ptr_u *)local_9f0 = v20;
                        v19 = *(uint16_u *)&local_9f0[8];
                    }
                    v26 = v14 + 1;
                    *(uint16_u *)&local_9f0[8] = v19 + 1;
                    v27 = (void *)v20 + ((uint32_t)(uint16_t)v19 << 4);
                    *(uint32_u *)v27 = *(uint32_u *)(v16 + v15);
                    *(uint64_u *)(v27 + 4) = *(uint64_u *)local_a78;
                    *(uint32_u *)(v27 + 12) = *(uint32_u *)&local_a78[8];
                    v28 = v26 >= v5->f0x10_16;
                    v29 = v28 ? 0 : v26;
                    v5 = v28 ? NULL : v5;
                    v14 = v29;
                } while (((v5 != NULL) | (v14 != 0)) != 0);
            }
            if (*(uint8_t *)&local_a78[128] == 0) {
                v30 = *(uint16_u *)&local_9f0[8];
                if (v30 != 0) {
                    v31 = *(ptr_u *)local_9f0;
                    sub_1427c2860(v31, (void *)v31 + ((uint32_t)v30 << 4), v30);
                }
                *(uint8_t *)&local_a78[128] = 1;
            }
            *(uint64_u *)&local_9f0[16] = 0x9d26590d9d26590d;
            *(uint8_t *)&local_9f0[24] = 1;
            *(uint8_t *)&local_9f0[48] = 0;
            *(uint8_t *)&local_138[24] = 0;
            *(uint16_u *)&local_118[64] = 0;
            *(uint8_t *)&local_118[66] = 0;
            *(uint64_u *)&local_9f0[32] = 0;
            *(uint64_u *)&local_9f0[40] = (uint32_t)sub_1427c2f60(*(uint32_u *)v3);
            v32 = (uint32_t)sub_1427c2f60(*(uint32_u *)v3);
            *(uint32_u *)&local_a91[1] = (uint32_t)sub_1427c2f60(*(uint32_u *)v3);
            sub_1427c2fb0(local_a78);
            v33 = *(uint32_u *)&local_a78[4];
            v5 = (struct s_141c36490_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
            *(uint64_u *)&local_ac8[40] = v33;
            if (v33 != 0) {
                *(uint64_u *)&local_ac8[40] = *(uint64_u *)&local_ac8[40] << 2;
                v34 = 0;
                do {
                    *(uint8_t *)&local_9f0[56] = 0;
                    v35 = *(uint32_u *)(local_ac8 + v34 + 88);
                    v36 = *(uint16_u *)&local_9b0[8];
                    v37 = *(ptr_u *)local_9b0;
                    if (v36 != *(uint16_u *)&local_9b0[10]) {
                        v38 = v36;
                        goto continue_b79;
                    }
                    v39 = (uint64_t)v36 << 2;
                    v40 = (void *)sub_144d9c140(4, (v39 + 64) * 5);
                    v41 = v39 + ((uint64_t)v36 << 4);
                    memcpy(v40, v37, v41);
                    v42 = v40 + v41;
                    v43 = v42 + 20;
                    v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                    v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                    v46 = v_truncsats32to16x4(v4 ^ (((uint128_t)v45 << 64) | v45));
                    if (((uint8_t)v46 & 1) != 0) {
                        *(uint32_u *)v42 = 0;
                    }
                    v47 = v42 + 40;
                    v48 = v42 + 60;
                    if (((uint8_t)(v46 >> 16) & 1) != 0) {
                        *(uint32_u *)v43 = 0;
                    }
                    v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                    v50 = concat256_128(v49, v49);
                    v51 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128));
                    if (((uint8_t)v51 & 1) != 0) {
                        *(uint32_u *)v47 = 0;
                    }
                    if (((uint8_t)(v51 >> 16) & 1) != 0) {
                        *(uint32_u *)v48 = 0;
                    }
                    v52 = v42 + 120;
                    v53 = v42 + 140;
                    v54 = v42 + 80;
                    v55 = v42 + 100;
                    v56 = v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v55, 0, 2);
                    v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                    v58 = v_truncsats32to16x4(v4 ^ (((uint128_t)v57 << 64) | v57));
                    if (((uint8_t)(v58 >> 32) & 1) != 0) {
                        *(uint32_u *)v54 = 0;
                    }
                    v5 = (struct s_141c36490_33 *)((v41 & 0xffffffffffffff00) | 1);
                    if (((uint8_t)(v58 >> 48) & 1) != 0) {
                        *(uint32_u *)v55 = 0;
                    }
                    v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2), v56), v256(0, 0, 0, 0));
                    v60 = v_truncsats32to16x8(v59);
                    v61 = concat256_128(v60, v60);
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v62 = v42 + 160;
                    v63 = v42 + 180;
                    v64 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v63, 0, 2);
                    v65 = v_truncsats32to16x4(v_eq64x2(v64, 0));
                    v66 = v_truncsats32to16x4(v4 ^ (((uint128_t)v65 << 64) | v65));
                    if (((uint8_t)v66 & 1) != 0) {
                        *(uint32_u *)v62 = 0;
                    }
                    v67 = v42 + 200;
                    v68 = v42 + 220;
                    if (((uint8_t)(v66 >> 16) & 1) != 0) {
                        *(uint32_u *)v63 = 0;
                    }
                    v69 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)(uint64_t)v68, 0, 2), v64), v256(0, 0, 0, 0)));
                    v70 = concat256_128(v69, v69);
                    v71 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128));
                    if (((uint8_t)v71 & 1) != 0) {
                        *(uint32_u *)v67 = 0;
                    }
                    if (((uint8_t)(v71 >> 16) & 1) != 0) {
                        *(uint32_u *)v68 = 0;
                    }
                    v72 = v42 + 240;
                    v73 = v42 + 280;
                    v74 = v42 + 260;
                    v75 = v42 + 300;
                    v76 = v_shuffle64x2((uint128_t)(uint64_t)v72, (uint128_t)(uint64_t)v74, 0, 2);
                    v77 = v_truncsats32to16x4(v_eq64x2(v76, 0));
                    v78 = v_truncsats32to16x4(v4 ^ (((uint128_t)v77 << 64) | v77));
                    if (((uint8_t)(v78 >> 32) & 1) != 0) {
                        *(uint32_u *)v72 = 0;
                    }
                    if (((uint8_t)(v78 >> 48) & 1) != 0) {
                        *(uint32_u *)v74 = 0;
                    }
                    v79 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)(uint64_t)v75, 0, 2), v76), v256(0, 0, 0, 0));
                    v80 = v_truncsats32to16x8(v79);
                    v81 = concat256_128(v80, v80);
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v73 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle16x16(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v75 = 0;
                    }
                    if (v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                    *(uint16_u *)&local_9b0[10] = v36 + 16;
                    *(ptr_u *)local_9b0 = v40;
                    v38 = *(uint16_u *)&local_9b0[8];
                    v37 = v40;
                    v32 = v32;
                    v3 = *(ptr_u *)&local_a91[9];
                continue_b79:
                    v82 = *(uint32_u *)&local_a91[1];
                    v34 = v34 + 4;
                    *(uint16_u *)&local_9b0[8] = v38 + 1;
                    v83 = v37 + (uint64_t)(uint16_t)v38 * 20;
                    *(uint32_u *)v83 = v35;
                    *(uint32_u *)(v83 + 4) = 0xffffffff;
                    *(uint32_u *)(v83 + 8) = v32;
                    *(uint32_u *)(v83 + 12) = 0;
                    *(uint32_u *)(v83 + 16) = v82;
                } while (*(uint64_u *)&local_ac8[40] != v34);
            }
            if (*(uint8_t *)&local_9f0[56] != 1) {
                v84 = *(uint16_u *)&local_9b0[8];
                if (v84 != 0) {
                    v85 = *(ptr_u *)local_9b0;
                    sub_141eb5d50(v85, v85 + (uint64_t)v84 * 20, v84);
                }
                *(uint8_t *)&local_9f0[56] = 1;
            }
            v86 = 23;
            do {
                v87 = *(uint32_u *)&local_9a0[4];
                *(v256_u *)local_a78 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_a78[32] = 0xfffffff;
                *(uint64_u *)&local_a78[48] = 0;
                *(uint32_u *)&local_a78[56] = 0;
                *(uint8_t *)&local_a78[40] = (uint8_t)(uint64_t)v5;
                *(uint64_u *)&local_a78[72] = 0;
                *(uint32_u *)&local_a78[80] = 0;
                *(uint8_t *)&local_a78[64] = (uint8_t)(uint64_t)v5;
                *(uint32_u *)&local_9a0[4] = v87 + 1;
                v88 = (uint64_t)local_9f0 + (uint64_t)v87 * 88;
                *(uint64_u *)(v88 + 104) = 0;
                *(uint128_u *)(v88 + 88) = 0;
                sub_140a29a30(v88 + 96, &local_a78[8]);
                v89 = *(uint128_u *)&local_a78[24];
                v90 = *(uint8_t *)&local_a78[40];
                v91 = *(uint64_u *)&local_a78[48];
                v92 = *(uint32_u *)&local_a78[56];
                *(uint64_u *)&local_a78[48] = 0;
                *(uint32_u *)&local_a78[56] = 0;
                *(uint8_t *)&local_a78[40] = (uint8_t)(uint64_t)v5;
                v93 = *(uint8_t *)&local_a78[64];
                v94 = *(uint64_u *)&local_a78[72];
                v95 = *(uint32_u *)&local_a78[80];
                *(uint64_u *)&local_a78[72] = 0;
                *(uint32_u *)&local_a78[80] = 0;
                *(uint8_t *)&local_a78[64] = (uint8_t)(uint64_t)v5;
                *(uint128_u *)(v88 + 112) = v89;
                *(uint8_t *)(v88 + 128) = v90;
                *(uint64_u *)(v88 + 136) = v91;
                *(uint32_u *)(v88 + 144) = v92;
                *(uint8_t *)(v88 + 152) = v93;
                *(uint64_u *)(v88 + 160) = v94;
                *(uint32_u *)(v88 + 168) = v95;
                sub_14512ab80(&local_a78[8]);
                v86 = v86 - 1;
            } while (v86 != 0);
            sub_141ad8d40(local_a78, local_a80, 1);
            sub_141d4ee70(&local_118[68], local_a78);
            sub_141ad8d40(local_a78, local_a80, 1);
            sub_141d4ee70(&local_118[72], local_a78);
            *(uint8_t *)&g_1478aba08 = 0;
            v96 = *(uint16_u *)&g_1478aba18;
            v97 = *(ptr_u *)&g_1478aba10;
            *(uint32_u *)&local_118[76] = *(uint32_u *)&g_1498f7828;
            *(uint64_u *)&local_118[80] = 0;
            *(uint32_u *)&local_118[88] = 0;
            if (v96 != *(uint16_u *)&g_1478aba1a) {
                v98 = v96;
                v99 = v97;
            } else {
                v100 = (uint64_t)v96 + 16;
                *(uint64_u *)&local_ac8[40] = v96;
                *(uint64_u *)&local_a91[1] = v100;
                v99 = (void *)sub_144d9c140(8, v100 * 2376);
                if (v96 != 0) {
                    v101 = *(uint64_u *)&local_ac8[40] * 2376;
                    v102 = 0;
                    do {
                        v103 = v99 + v102;
                        if (v103 != NULL) {
                            v104 = v97 + v102;
                            *(uint32_u *)v103 = *(uint32_u *)v104;
                            v105 = v104 + 8;
                            *(uint8_t *)(v103 + 8) = *(uint8_t *)v105;
                            v106 = v104 + 16;
                            *(uint64_u *)(v103 + 16) = *(uint64_u *)v106;
                            v107 = v104 + 24;
                            *(uint32_u *)(v103 + 24) = *(uint32_u *)v107;
                            *(uint64_u *)v106 = 0;
                            *(uint32_u *)v107 = 0;
                            *(uint8_t *)v105 = 1;
                            *(uint8_t *)(v103 + 64) = *(uint8_t *)(v104 + 64);
                            *(v256_u *)(v103 + 32) = *(v256_u *)(v104 + 32);
                            v108 = v104 + 72;
                            *(uint8_t *)(v103 + 72) = *(uint8_t *)v108;
                            v109 = v104 + 80;
                            *(uint64_u *)(v103 + 80) = *(uint64_u *)v109;
                            v110 = v104 + 88;
                            *(uint32_u *)(v103 + 88) = *(uint32_u *)v110;
                            *(uint64_u *)v109 = 0;
                            *(uint32_u *)v110 = 0;
                            *(uint8_t *)v108 = 1;
                            v111 = v103 + 96;
                            *(uint64_u *)v111 = 23;
                            sub_141d4eed0(v111, v104 + 96);
                            memcpy(v103 + 2128, v104 + 2128, 145);
                            v112 = v104 + 2280;
                            *(uint64_u *)(v103 + 2280) = *(uint64_u *)v112;
                            v113 = v104 + 2288;
                            *(uint32_u *)(v103 + 2288) = *(uint32_u *)v113;
                            *(uint64_u *)v112 = 0;
                            *(uint32_u *)v113 = 0;
                            v114 = *(v256_u *)(v104 + 2296);
                            *(v256_u *)(v103 + 2315) = *(v256_u *)(v104 + 2315);
                            *(v256_u *)(v103 + 2296) = v114;
                            sub_141d4ee70(v103 + 2348, v104 + 2348);
                            sub_141d4ee70(v103 + 2352, v104 + 2352);
                            v115 = v104 + 2356;
                            v5 = (struct s_141c36490_33 *)(((uint64_t)v115 & 0xffffffffffffff00) | 1);
                            sub_141d4ee70(v103 + 2356, v115);
                            *(uint64_u *)(v103 + 2360) = *(uint64_u *)(v104 + 2360);
                            *(uint32_u *)(v103 + 2368) = *(uint32_u *)(v104 + 2368);
                        }
                        v102 = v102 + 2376;
                    } while (v101 != v102);
                }
                v3 = *(ptr_u *)&local_a91[9];
                v116 = *(uint64_u *)&local_ac8[40] * 2376;
                v117 = 0x9480;
                do {
                    v118 = v99 + v116;
                    if (v118 != NULL) {
                        *(uint32_u *)v118 = 0;
                        *(uint64_u *)(v118 + 16) = 0;
                        *(uint32_u *)(v118 + 24) = 0;
                        *(uint8_t *)(v118 + 8) = (uint8_t)(uint64_t)v5;
                        *(uint64_u *)(v118 + 32) = 0;
                        *(uint64_u *)(v118 + 48) = 0;
                        *(uint64_u *)(v118 + 80) = 0;
                        *(uint32_u *)(v118 + 88) = 0;
                        *(uint8_t *)(v118 + 72) = (uint8_t)(uint64_t)v5;
                        *(uint64_u *)(v118 + 96) = 23;
                        sub_1413adb60(v118 + 2128);
                        sub_1413adb60(v118 + 2152);
                        sub_1413adb60(v118 + 2176);
                        sub_1413adb60(v118 + 2200);
                        sub_1413adb60(v118 + 2224);
                        sub_1413adb60(v118 + 2248);
                        *(uint64_u *)(v118 + 2280) = 0;
                        *(uint32_u *)(v118 + 2288) = 0;
                        *(uint64_u *)(v118 + 2296) = 0;
                        *(uint64_u *)(v118 + 2348) = 0xffff0000ffff;
                        *(uint64_u *)(v118 + 2356) = 0xffff;
                        *(uint64_u *)(v118 + 2364) = 0;
                    }
                    v116 = v116 + 2376;
                    v117 = v117 - 2376;
                } while (v117 != 0);
                sub_141e03c40(v97, *(uint16_u *)&g_1478aba1a);
                *(uint16_u *)&g_1478aba1a = *(uint64_u *)&local_a91[1];
                *(ptr_u *)&g_1478aba10 = v99;
                v98 = *(uint16_u *)&g_1478aba18;
            }
            *(uint16_u *)&g_1478aba18 = v98 + 1;
            v119 = v99 + (uint64_t)(uint16_t)v98 * 2376;
            v120 = v119 + 16;
            *(uint32_u *)v119 = *(uint32_u *)v3;
            *(uint8_t *)(v119 + 8) = *(uint8_t *)&local_a78[128];
            if ((void *)v120 != local_9f0) {
                v121 = v119 + 24;
                v122 = *(uint16_u *)v121;
                v123 = *(uint16_u *)&local_9f0[8];
                if (v122 == v123 || *(uint16_u *)(v119 + 26) == 0) {
                    v124 = v122;
                    v125 = v123;
                } else {
                    v126 = *(uint64_u *)v120;
                    if (v126 == 0) {
                        v124 = v122;
                        v125 = v123;
                    } else {
                        sub_144d9c130(v126);
                        v124 = *(uint16_u *)v121;
                        v125 = *(uint16_u *)&local_9f0[8];
                    }
                }
                if (v124 != v125) {
                    *(uint16_u *)v121 = v125;
                    *(uint16_u *)(v119 + 26) = v125;
                    if (v125 == 0) {
                        *(uint64_u *)v120 = 0;
                        goto L_b115;
                    }
                    v127 = (uint32_t)v125 << 4;
                    v128 = sub_144d9c140(4, v127);
                    v129 = 0;
                    do {
                        v130 = (void *)(v128 + v129);
                        if (v130 != NULL) {
                            *(uint64_u *)v130 = 0xffff00000000;
                            *(uint32_u *)(v130 + 8) = 0;
                        }
                        v129 = v129 + 16;
                    } while (v127 != v129);
                    *(uint64_u *)v120 = v128;
                    v125 = *(uint16_u *)v121;
                } else {
                    v128 = *(uint64_u *)v120;
                }
                if (v125 != 0) {
                    v131 = *(ptr_u *)local_9f0;
                    v132 = (uint32_t)v125 << 4;
                    v133 = 0;
                    do {
                        *(uint128_u *)(v128 + v133) = *(uint128_u *)(v131 + v133);
                        v133 = v133 + 16;
                    } while (v132 != v133);
                }
            }
        L_b115:
            v134 = v119 + 80;
            *(uint8_t *)(v119 + 64) = *(uint8_t *)&local_9f0[48];
            *(v256_u *)(v119 + 32) = *(v256_u *)&local_9f0[16];
            *(uint8_t *)(v119 + 72) = *(uint8_t *)&local_9f0[56];
            if ((void *)v134 != local_9b0) {
                v135 = v119 + 88;
                v136 = *(uint16_u *)v135;
                v137 = *(uint16_u *)&local_9b0[8];
                if (v136 == v137 || *(uint16_u *)(v119 + 90) == 0) {
                    v138 = v136;
                    v139 = v137;
                } else {
                    v140 = *(uint64_u *)v134;
                    if (v140 == 0) {
                        v138 = v136;
                        v139 = v137;
                    } else {
                        sub_144d9c130(v140);
                        v138 = *(uint16_u *)v135;
                        v139 = *(uint16_u *)&local_9b0[8];
                    }
                }
                if (v138 != v139) {
                    *(uint16_u *)v135 = v139;
                    *(uint16_u *)(v119 + 90) = v139;
                    if (v139 == 0) {
                        *(uint64_u *)v134 = 0;
                        goto L_b146;
                    }
                    v141 = (uint64_t)((uint32_t)v139 << 2) * 5;
                    v142 = sub_144d9c140(4, v141);
                    v143 = v141 - 20;
                    v144 = concat256_128(__clobbered_ymm12h, xmm12);
                    v145 = v_eq32x8(v144, v144);
                    v146 = *(v256_u *)&local_a78[96];
                    v147 = (v143 / 20 + 8) & 0xfffffffffffffff8;
                    v148 = zext256_64(mulhi_u64(v143, 0xcccccccccccccccd));
                    v149 = or256(v146, v_lshr64x4(v_shuffle64x4(v148, v148, 0, 0, 0, 0), 4));
                    v150 = 0;
                    v151 = 0;
                    do {
                        v152 = v142 + v150;
                        v153 = (void *)(v152 + 40);
                        v154 = (void *)(v152 + 60);
                        v155 = (void *)(v152 + 20);
                        v156 = (void *)(v152 + 120);
                        v157 = (void *)(v152 + 140);
                        v158 = (void *)(v152 + 80);
                        v159 = (void *)(v152 + 100);
                        v160 = v_shuffle64x4(zext256_64(v151), zext256_64(v151), 0, 0, 0, 0);
                        v161 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v156, (uint128_t)(uint64_t)v157, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v158, (uint128_t)(uint64_t)v159, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v153, (uint128_t)(uint64_t)v154, 0, 2), v_shuffle64x2((uint128_t)v152, (uint128_t)(uint64_t)v155, 0, 2)), v256(0, 0, 0, 0))));
                        v162 = xor256(v145, v_shuffle64x4(v161, v161, 0, 2, 1, 3));
                        v163 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v146, or256(v160, v256(0x7, 0x6, 0x5, 0x4))), v149)), v_truncsats32to16x8(v_sgt64x4(xor256(v146, or256(v160, v256(0x3, 0x2, 0x1, 0x0))), v149)));
                        v164 = xor256(v145, v_shuffle64x4(v163, v163, 0, 2, 1, 3));
                        v165 = (((uint128_t)v_truncsats32to16x4(extract128_256(v164, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v164))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v162, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v162)));
                        if (((uint8_t)v165 & 1) != 0) {
                            *(uint32_u *)v152 = 0;
                        }
                        v166 = v_shuffle32x4(v165, v165, 0, 2, 1, 3);
                        if (((uint8_t)(v166 >> 16) & 1) != 0) {
                            *(uint32_u *)v155 = 0;
                        }
                        if (((uint8_t)(v166 >> 32) & 1) != 0) {
                            *(uint32_u *)v153 = 0;
                        }
                        if (((uint8_t)(v166 >> 48) & 1) != 0) {
                            *(uint32_u *)v154 = 0;
                        }
                        if (((uint8_t)(v166 >> 64) & 1) != 0) {
                            *(uint32_u *)v158 = 0;
                        }
                        if (((uint8_t)(v166 >> 80) & 1) != 0) {
                            *(uint32_u *)v159 = 0;
                        }
                        if (((uint8_t)(v166 >> 96) & 1) != 0) {
                            *(uint32_u *)v156 = 0;
                        }
                        if (((uint8_t)(v166 >> 112) & 1) != 0) {
                            *(uint32_u *)v157 = 0;
                        }
                        v151 = v151 + 8;
                        v150 = v150 + 160;
                    } while (v147 != v151);
                    *(uint64_u *)v134 = v142;
                    v139 = *(uint16_u *)v135;
                    v3 = *(ptr_u *)&local_a91[9];
                    v5 = (struct s_141c36490_33 *)((v152 & 0xffffffffffffff00) | 1);
                    xmm12 = trunc128_256(v145);
                } else {
                    v142 = *(uint64_u *)v134;
                }
                if (v139 != 0) {
                    v167 = *(ptr_u *)local_9b0;
                    v168 = (uint64_t)((uint32_t)v139 << 2) * 5;
                    v169 = 0;
                    do {
                        v170 = v167 + v169;
                        v171 = (void *)(v142 + v169);
                        *(uint32_u *)(v171 + 16) = *(uint32_u *)(v170 + 16);
                        *(uint128_u *)v171 = *(uint128_u *)v170;
                        v169 = v169 + 20;
                    } while (v168 != v169);
                }
            }
        L_b146:
            sub_141fab5a0(v119 + 96, local_9a0);
            memcpy(v119 + 2128, local_1b0, 145);
            sub_145b16d10(v119 + 2280, local_118);
            v172 = *(v256_u *)&local_118[16];
            v173 = *(v256_u *)&local_118[48];
            *(v256_u *)(v119 + 2340) = *(v256_u *)&local_118[60];
            *(v256_u *)(v119 + 2328) = v173;
            *(v256_u *)(v119 + 2296) = v172;
            if (*(uint16_u *)&local_118[10] != 0) {
                v174 = *(uint64_u *)local_118;
                if (v174 != 0) {
                    sub_144d9c130(v174);
                }
            }
            sub_141fa91b0(local_9a0);
            if (*(uint16_u *)&local_9b0[10] != 0) {
                v175 = *(uint64_u *)local_9b0;
                if (v175 != 0) {
                    sub_144d9c130(v175);
                }
            }
            if (*(uint16_u *)&local_9f0[10] == 0) goto continue_b155;
            v176 = *(uint64_u *)local_9f0;
            if (v176 != 0) {
                sub_144d9c130(v176);
            }
        continue_b155:
            v3 = v3 + 4;
        } while ((uint64_t)v3 != *(uint64_u *)&local_a78[88]);
    }
    if (*(uint8_t *)&g_1478aba08 == 0) {
        v177 = *(uint16_u *)&g_1478aba18;
        if (v177 != 0) {
            v178 = *(ptr_u *)&g_1478aba10;
            sub_1427c23f0(v178, (void *)v178 + (uint64_t)v177 * 2376, v177);
        }
        *(uint8_t *)&g_1478aba08 = 1;
    }
    *(uint8_t *)&g_1478aba40 = 0;
    v179 = *(uint16_u *)&g_1478aba50;
    v180 = *(ptr_u *)&g_1478aba48;
    if (v179 != *(uint16_u *)&g_1478aba52) {
        v181 = v179;
        v182 = v180;
    } else {
        v183 = (uint64_t)v179 << 3;
        v182 = (void *)sub_144d9c140(4, v183 + 128);
        memcpy(v182, v180, v183);
        v184 = v182 + v183;
        v185 = v184 + 16;
        v186 = v184 + 24;
        v187 = v184 + 8;
        v188 = v184 + 32;
        v189 = v184 + 40;
        v190 = v184 + 48;
        v191 = v184 + 56;
        v192 = v_shuffle64x2((uint128_t)(uint64_t)v184, (uint128_t)(uint64_t)v187, 0, 2);
        v193 = v_eq64x2(v192, 0);
        v194 = v_truncsats32to16x4(v193);
        v195 = v_eq32x4(v193, v193);
        v196 = v_truncsats32to16x4((((uint128_t)v194 << 64) | v194) ^ v195);
        if (((uint8_t)v196 & 1) != 0) {
            *(uint32_u *)v184 = 0;
        }
        v197 = v_shuffle64x2((uint128_t)(uint64_t)v188, (uint128_t)(uint64_t)v189, 0, 2);
        if (((uint8_t)(v196 >> 16) & 1) != 0) {
            *(uint32_u *)v187 = 0;
        }
        v198 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v185, (uint128_t)(uint64_t)v186, 0, 2), v192);
        v199 = v_truncsats32to16x8(v_eq64x4(v198, v256(0, 0, 0, 0)));
        v200 = concat256_128(v_truncsats32to16x8(v198), v199);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v200, v200, 0, 2, 1, 3), 128) ^ v195) & 1) != 0) {
            *(uint32_u *)v185 = 0;
        }
        v201 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v190, (uint128_t)(uint64_t)v191, 0, 2), v197);
        v202 = concat256_128(v_truncsats32to16x8(v201), v199);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v202, v202, 0, 2, 1, 3), 128) ^ v195) >> 16) & 1) != 0) {
            *(uint32_u *)v186 = 0;
        }
        v203 = v_eq64x2(v197, 0);
        v204 = v_truncsats32to16x4(v203);
        v205 = v_truncsats32to16x4((((uint128_t)v204 << 64) | v204) ^ v_eq32x4(v203, v203));
        if (((uint8_t)(v205 >> 32) & 1) != 0) {
            *(uint32_u *)v188 = 0;
        }
        if (((uint8_t)(v205 >> 48) & 1) != 0) {
            *(uint32_u *)v189 = 0;
        }
        v206 = v_eq64x4(v201, v256(0, 0, 0, 0));
        v207 = v_truncsats32to16x8(v206);
        v208 = concat256_128(v207, v207);
        v209 = v_shuffle64x4(v208, v208, 0, 2, 1, 3);
        v210 = v_eq32x4(trunc128_256(v209), trunc128_256(v209));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v209, 128) ^ v210) >> 32) & 1) != 0) {
            *(uint32_u *)v190 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v206, v206, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v210) >> 48) & 1) != 0) {
            *(uint32_u *)v191 = 0;
        }
        v211 = v184 + 80;
        v212 = v184 + 88;
        v213 = v184 + 64;
        v214 = v184 + 72;
        v215 = v184 + 96;
        v216 = v184 + 104;
        v217 = v184 + 112;
        v218 = v184 + 120;
        v219 = v_shuffle64x2((uint128_t)(uint64_t)v213, (uint128_t)(uint64_t)v214, 0, 2);
        v220 = v_eq64x2(v219, 0);
        v221 = v_truncsats32to16x4(v220);
        v222 = v_eq32x4(v220, v220);
        v223 = v_truncsats32to16x4((((uint128_t)v221 << 64) | v221) ^ v222);
        if (((uint8_t)v223 & 1) != 0) {
            *(uint32_u *)v213 = 0;
        }
        v224 = v_shuffle64x2((uint128_t)(uint64_t)v215, (uint128_t)(uint64_t)v216, 0, 2);
        if (((uint8_t)(v223 >> 16) & 1) != 0) {
            *(uint32_u *)v214 = 0;
        }
        v225 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v211, (uint128_t)(uint64_t)v212, 0, 2), v219);
        v226 = v_truncsats32to16x8(v_eq64x4(v225, v256(0, 0, 0, 0)));
        v227 = concat256_128(v_truncsats32to16x8(v225), v226);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v227, v227, 0, 2, 1, 3), 128) ^ v222) & 1) != 0) {
            *(uint32_u *)v211 = 0;
        }
        v228 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v217, (uint128_t)(uint64_t)v218, 0, 2), v224);
        v229 = concat256_128(v_truncsats32to16x8(v228), v226);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v229, v229, 0, 2, 1, 3), 128) ^ v222) >> 16) & 1) != 0) {
            *(uint32_u *)v212 = 0;
        }
        v230 = v_eq64x2(v224, 0);
        v231 = v_truncsats32to16x4(v230);
        v232 = v_truncsats32to16x4((((uint128_t)v231 << 64) | v231) ^ v_eq32x4(v230, v230));
        if (((uint8_t)(v232 >> 32) & 1) != 0) {
            *(uint32_u *)v215 = 0;
        }
        if (((uint8_t)(v232 >> 48) & 1) != 0) {
            *(uint32_u *)v216 = 0;
        }
        v233 = v_eq64x4(v228, v256(0, 0, 0, 0));
        v234 = v_truncsats32to16x8(v233);
        v235 = concat256_128(v234, v234);
        v236 = v_shuffle64x4(v235, v235, 0, 2, 1, 3);
        v237 = v_eq32x4(trunc128_256(v236), trunc128_256(v236));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v236, 128) ^ v237) >> 32) & 1) != 0) {
            *(uint32_u *)v217 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v233, v233, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v237) >> 48) & 1) != 0) {
            *(uint32_u *)v218 = 0;
        }
        if (v180 != NULL) {
            sub_144d9c130(v180);
        }
        *(uint16_u *)&g_1478aba52 = v179 + 16;
        *(ptr_u *)&g_1478aba48 = v182;
        v181 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v181 + 1;
    *(uint64_u *)(v182 + ((uint64_t)(uint16_t)v181 << 3)) = 0x3fc104078;
    *(uint8_t *)&g_1478aba40 = 0;
    v238 = *(uint16_u *)&g_1478aba50;
    v239 = *(ptr_u *)&g_1478aba48;
    if (v238 != *(uint16_u *)&g_1478aba52) {
        v240 = v238;
        v241 = v239;
    } else {
        v242 = (uint64_t)v238 << 3;
        v241 = (void *)sub_144d9c140(4, v242 + 128);
        memcpy(v241, v239, v242);
        v243 = v241 + v242;
        v244 = v243 + 16;
        v245 = v243 + 24;
        v246 = v243 + 8;
        v247 = v243 + 32;
        v248 = v243 + 40;
        v249 = v243 + 48;
        v250 = v243 + 56;
        v251 = v_shuffle64x2((uint128_t)(uint64_t)v243, (uint128_t)(uint64_t)v246, 0, 2);
        v252 = v_eq64x2(v251, 0);
        v253 = v_truncsats32to16x4(v252);
        v254 = v_eq32x4(v252, v252);
        v255 = v_truncsats32to16x4((((uint128_t)v253 << 64) | v253) ^ v254);
        if (((uint8_t)v255 & 1) != 0) {
            *(uint32_u *)v243 = 0;
        }
        v256 = v_shuffle64x2((uint128_t)(uint64_t)v247, (uint128_t)(uint64_t)v248, 0, 2);
        if (((uint8_t)(v255 >> 16) & 1) != 0) {
            *(uint32_u *)v246 = 0;
        }
        v257 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v244, (uint128_t)(uint64_t)v245, 0, 2), v251);
        v258 = v_truncsats32to16x8(v_eq64x4(v257, v256(0, 0, 0, 0)));
        v259 = concat256_128(v_truncsats32to16x8(v257), v258);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v259, v259, 0, 2, 1, 3), 128) ^ v254) & 1) != 0) {
            *(uint32_u *)v244 = 0;
        }
        v260 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v249, (uint128_t)(uint64_t)v250, 0, 2), v256);
        v261 = concat256_128(v_truncsats32to16x8(v260), v258);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v261, v261, 0, 2, 1, 3), 128) ^ v254) >> 16) & 1) != 0) {
            *(uint32_u *)v245 = 0;
        }
        v262 = v_eq64x2(v256, 0);
        v263 = v_truncsats32to16x4(v262);
        v264 = v_truncsats32to16x4((((uint128_t)v263 << 64) | v263) ^ v_eq32x4(v262, v262));
        if (((uint8_t)(v264 >> 32) & 1) != 0) {
            *(uint32_u *)v247 = 0;
        }
        if (((uint8_t)(v264 >> 48) & 1) != 0) {
            *(uint32_u *)v248 = 0;
        }
        v265 = v_eq64x4(v260, v256(0, 0, 0, 0));
        v266 = v_truncsats32to16x8(v265);
        v267 = concat256_128(v266, v266);
        v268 = v_shuffle64x4(v267, v267, 0, 2, 1, 3);
        v269 = v_eq32x4(trunc128_256(v268), trunc128_256(v268));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v268, 128) ^ v269) >> 32) & 1) != 0) {
            *(uint32_u *)v249 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v265, v265, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v269) >> 48) & 1) != 0) {
            *(uint32_u *)v250 = 0;
        }
        v270 = v243 + 80;
        v271 = v243 + 88;
        v272 = v243 + 64;
        v273 = v243 + 72;
        v274 = v243 + 96;
        v275 = v243 + 104;
        v276 = v243 + 112;
        v277 = v243 + 120;
        v278 = v_shuffle64x2((uint128_t)(uint64_t)v272, (uint128_t)(uint64_t)v273, 0, 2);
        v279 = v_eq64x2(v278, 0);
        v280 = v_truncsats32to16x4(v279);
        v281 = v_eq32x4(v279, v279);
        v282 = v_truncsats32to16x4((((uint128_t)v280 << 64) | v280) ^ v281);
        if (((uint8_t)v282 & 1) != 0) {
            *(uint32_u *)v272 = 0;
        }
        v283 = v_shuffle64x2((uint128_t)(uint64_t)v274, (uint128_t)(uint64_t)v275, 0, 2);
        if (((uint8_t)(v282 >> 16) & 1) != 0) {
            *(uint32_u *)v273 = 0;
        }
        v284 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v270, (uint128_t)(uint64_t)v271, 0, 2), v278);
        v285 = v_truncsats32to16x8(v_eq64x4(v284, v256(0, 0, 0, 0)));
        v286 = concat256_128(v_truncsats32to16x8(v284), v285);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v286, v286, 0, 2, 1, 3), 128) ^ v281) & 1) != 0) {
            *(uint32_u *)v270 = 0;
        }
        v287 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v276, (uint128_t)(uint64_t)v277, 0, 2), v283);
        v288 = concat256_128(v_truncsats32to16x8(v287), v285);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v288, v288, 0, 2, 1, 3), 128) ^ v281) >> 16) & 1) != 0) {
            *(uint32_u *)v271 = 0;
        }
        v289 = v_eq64x2(v283, 0);
        v290 = v_truncsats32to16x4(v289);
        v291 = v_truncsats32to16x4((((uint128_t)v290 << 64) | v290) ^ v_eq32x4(v289, v289));
        if (((uint8_t)(v291 >> 32) & 1) != 0) {
            *(uint32_u *)v274 = 0;
        }
        if (((uint8_t)(v291 >> 48) & 1) != 0) {
            *(uint32_u *)v275 = 0;
        }
        v292 = v_eq64x4(v287, v256(0, 0, 0, 0));
        v293 = v_truncsats32to16x8(v292);
        v294 = concat256_128(v293, v293);
        v295 = v_shuffle64x4(v294, v294, 0, 2, 1, 3);
        v296 = v_eq32x4(trunc128_256(v295), trunc128_256(v295));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v295, 128) ^ v296) >> 32) & 1) != 0) {
            *(uint32_u *)v276 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v292, v292, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v296) >> 48) & 1) != 0) {
            *(uint32_u *)v277 = 0;
        }
        if (v239 != NULL) {
            sub_144d9c130(v239);
        }
        *(uint16_u *)&g_1478aba52 = v238 + 16;
        *(ptr_u *)&g_1478aba48 = v241;
        v240 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v240 + 1;
    *(uint64_u *)(v241 + ((uint64_t)(uint16_t)v240 << 3)) = 0x2a84f7441;
    *(uint8_t *)&g_1478aba40 = 0;
    v297 = *(uint16_u *)&g_1478aba50;
    v298 = *(ptr_u *)&g_1478aba48;
    if (v297 != *(uint16_u *)&g_1478aba52) {
        v299 = v297;
        v300 = v298;
    } else {
        v301 = (uint64_t)v297 << 3;
        v300 = (void *)sub_144d9c140(4, v301 + 128);
        memcpy(v300, v298, v301);
        v302 = v300 + v301;
        v303 = v302 + 16;
        v304 = v302 + 24;
        v305 = v302 + 8;
        v306 = v302 + 32;
        v307 = v302 + 40;
        v308 = v302 + 48;
        v309 = v302 + 56;
        v310 = v_shuffle64x2((uint128_t)(uint64_t)v302, (uint128_t)(uint64_t)v305, 0, 2);
        v311 = v_eq64x2(v310, 0);
        v312 = v_truncsats32to16x4(v311);
        v313 = v_eq32x4(v311, v311);
        v314 = v_truncsats32to16x4((((uint128_t)v312 << 64) | v312) ^ v313);
        if (((uint8_t)v314 & 1) != 0) {
            *(uint32_u *)v302 = 0;
        }
        v315 = v_shuffle64x2((uint128_t)(uint64_t)v306, (uint128_t)(uint64_t)v307, 0, 2);
        if (((uint8_t)(v314 >> 16) & 1) != 0) {
            *(uint32_u *)v305 = 0;
        }
        v316 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v303, (uint128_t)(uint64_t)v304, 0, 2), v310);
        v317 = v_truncsats32to16x8(v_eq64x4(v316, v256(0, 0, 0, 0)));
        v318 = concat256_128(v_truncsats32to16x8(v316), v317);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v318, v318, 0, 2, 1, 3), 128) ^ v313) & 1) != 0) {
            *(uint32_u *)v303 = 0;
        }
        v319 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v308, (uint128_t)(uint64_t)v309, 0, 2), v315);
        v320 = concat256_128(v_truncsats32to16x8(v319), v317);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v320, v320, 0, 2, 1, 3), 128) ^ v313) >> 16) & 1) != 0) {
            *(uint32_u *)v304 = 0;
        }
        v321 = v_eq64x2(v315, 0);
        v322 = v_truncsats32to16x4(v321);
        v323 = v_truncsats32to16x4((((uint128_t)v322 << 64) | v322) ^ v_eq32x4(v321, v321));
        if (((uint8_t)(v323 >> 32) & 1) != 0) {
            *(uint32_u *)v306 = 0;
        }
        if (((uint8_t)(v323 >> 48) & 1) != 0) {
            *(uint32_u *)v307 = 0;
        }
        v324 = v_eq64x4(v319, v256(0, 0, 0, 0));
        v325 = v_truncsats32to16x8(v324);
        v326 = concat256_128(v325, v325);
        v327 = v_shuffle64x4(v326, v326, 0, 2, 1, 3);
        v328 = v_eq32x4(trunc128_256(v327), trunc128_256(v327));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v327, 128) ^ v328) >> 32) & 1) != 0) {
            *(uint32_u *)v308 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v324, v324, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v328) >> 48) & 1) != 0) {
            *(uint32_u *)v309 = 0;
        }
        v329 = v302 + 80;
        v330 = v302 + 88;
        v331 = v302 + 64;
        v332 = v302 + 72;
        v333 = v302 + 96;
        v334 = v302 + 104;
        v335 = v302 + 112;
        v336 = v302 + 120;
        v337 = v_shuffle64x2((uint128_t)(uint64_t)v331, (uint128_t)(uint64_t)v332, 0, 2);
        v338 = v_eq64x2(v337, 0);
        v339 = v_truncsats32to16x4(v338);
        v340 = v_eq32x4(v338, v338);
        v341 = v_truncsats32to16x4((((uint128_t)v339 << 64) | v339) ^ v340);
        if (((uint8_t)v341 & 1) != 0) {
            *(uint32_u *)v331 = 0;
        }
        v342 = v_shuffle64x2((uint128_t)(uint64_t)v333, (uint128_t)(uint64_t)v334, 0, 2);
        if (((uint8_t)(v341 >> 16) & 1) != 0) {
            *(uint32_u *)v332 = 0;
        }
        v343 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v329, (uint128_t)(uint64_t)v330, 0, 2), v337);
        v344 = v_truncsats32to16x8(v_eq64x4(v343, v256(0, 0, 0, 0)));
        v345 = concat256_128(v_truncsats32to16x8(v343), v344);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v345, v345, 0, 2, 1, 3), 128) ^ v340) & 1) != 0) {
            *(uint32_u *)v329 = 0;
        }
        v346 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v335, (uint128_t)(uint64_t)v336, 0, 2), v342);
        v347 = concat256_128(v_truncsats32to16x8(v346), v344);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v347, v347, 0, 2, 1, 3), 128) ^ v340) >> 16) & 1) != 0) {
            *(uint32_u *)v330 = 0;
        }
        v348 = v_eq64x2(v342, 0);
        v349 = v_truncsats32to16x4(v348);
        v350 = v_truncsats32to16x4((((uint128_t)v349 << 64) | v349) ^ v_eq32x4(v348, v348));
        if (((uint8_t)(v350 >> 32) & 1) != 0) {
            *(uint32_u *)v333 = 0;
        }
        if (((uint8_t)(v350 >> 48) & 1) != 0) {
            *(uint32_u *)v334 = 0;
        }
        v351 = v_eq64x4(v346, v256(0, 0, 0, 0));
        v352 = v_truncsats32to16x8(v351);
        v353 = concat256_128(v352, v352);
        v354 = v_shuffle64x4(v353, v353, 0, 2, 1, 3);
        v355 = v_eq32x4(trunc128_256(v354), trunc128_256(v354));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v354, 128) ^ v355) >> 32) & 1) != 0) {
            *(uint32_u *)v335 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v351, v351, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v355) >> 48) & 1) != 0) {
            *(uint32_u *)v336 = 0;
        }
        if (v298 != NULL) {
            sub_144d9c130(v298);
        }
        *(uint16_u *)&g_1478aba52 = v297 + 16;
        *(ptr_u *)&g_1478aba48 = v300;
        v299 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v299 + 1;
    *(uint64_u *)(v300 + ((uint64_t)(uint16_t)v299 << 3)) = 0x17af3da26;
    *(uint8_t *)&g_1478aba40 = 0;
    v356 = *(uint16_u *)&g_1478aba50;
    v357 = *(ptr_u *)&g_1478aba48;
    if (v356 != *(uint16_u *)&g_1478aba52) {
        v358 = v356;
        v359 = v357;
    } else {
        v360 = (uint64_t)v356 << 3;
        v359 = (void *)sub_144d9c140(4, v360 + 128);
        memcpy(v359, v357, v360);
        v361 = v359 + v360;
        v362 = v361 + 16;
        v363 = v361 + 24;
        v364 = v361 + 8;
        v365 = v361 + 32;
        v366 = v361 + 40;
        v367 = v361 + 48;
        v368 = v361 + 56;
        v369 = v_shuffle64x2((uint128_t)(uint64_t)v361, (uint128_t)(uint64_t)v364, 0, 2);
        v370 = v_eq64x2(v369, 0);
        v371 = v_truncsats32to16x4(v370);
        v372 = v_eq32x4(v370, v370);
        v373 = v_truncsats32to16x4((((uint128_t)v371 << 64) | v371) ^ v372);
        if (((uint8_t)v373 & 1) != 0) {
            *(uint32_u *)v361 = 0;
        }
        v374 = v_shuffle64x2((uint128_t)(uint64_t)v365, (uint128_t)(uint64_t)v366, 0, 2);
        if (((uint8_t)(v373 >> 16) & 1) != 0) {
            *(uint32_u *)v364 = 0;
        }
        v375 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v362, (uint128_t)(uint64_t)v363, 0, 2), v369);
        v376 = v_truncsats32to16x8(v_eq64x4(v375, v256(0, 0, 0, 0)));
        v377 = concat256_128(v_truncsats32to16x8(v375), v376);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v377, v377, 0, 2, 1, 3), 128) ^ v372) & 1) != 0) {
            *(uint32_u *)v362 = 0;
        }
        v378 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v367, (uint128_t)(uint64_t)v368, 0, 2), v374);
        v379 = concat256_128(v_truncsats32to16x8(v378), v376);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v379, v379, 0, 2, 1, 3), 128) ^ v372) >> 16) & 1) != 0) {
            *(uint32_u *)v363 = 0;
        }
        v380 = v_eq64x2(v374, 0);
        v381 = v_truncsats32to16x4(v380);
        v382 = v_truncsats32to16x4((((uint128_t)v381 << 64) | v381) ^ v_eq32x4(v380, v380));
        if (((uint8_t)(v382 >> 32) & 1) != 0) {
            *(uint32_u *)v365 = 0;
        }
        if (((uint8_t)(v382 >> 48) & 1) != 0) {
            *(uint32_u *)v366 = 0;
        }
        v383 = v_eq64x4(v378, v256(0, 0, 0, 0));
        v384 = v_truncsats32to16x8(v383);
        v385 = concat256_128(v384, v384);
        v386 = v_shuffle64x4(v385, v385, 0, 2, 1, 3);
        v387 = v_eq32x4(trunc128_256(v386), trunc128_256(v386));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v386, 128) ^ v387) >> 32) & 1) != 0) {
            *(uint32_u *)v367 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v383, v383, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v387) >> 48) & 1) != 0) {
            *(uint32_u *)v368 = 0;
        }
        v388 = v361 + 80;
        v389 = v361 + 88;
        v390 = v361 + 64;
        v391 = v361 + 72;
        v392 = v361 + 96;
        v393 = v361 + 104;
        v394 = v361 + 112;
        v395 = v361 + 120;
        v396 = v_shuffle64x2((uint128_t)(uint64_t)v390, (uint128_t)(uint64_t)v391, 0, 2);
        v397 = v_eq64x2(v396, 0);
        v398 = v_truncsats32to16x4(v397);
        v399 = v_eq32x4(v397, v397);
        v400 = v_truncsats32to16x4((((uint128_t)v398 << 64) | v398) ^ v399);
        if (((uint8_t)v400 & 1) != 0) {
            *(uint32_u *)v390 = 0;
        }
        v401 = v_shuffle64x2((uint128_t)(uint64_t)v392, (uint128_t)(uint64_t)v393, 0, 2);
        if (((uint8_t)(v400 >> 16) & 1) != 0) {
            *(uint32_u *)v391 = 0;
        }
        v402 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v388, (uint128_t)(uint64_t)v389, 0, 2), v396);
        v403 = v_truncsats32to16x8(v_eq64x4(v402, v256(0, 0, 0, 0)));
        v404 = concat256_128(v_truncsats32to16x8(v402), v403);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v404, v404, 0, 2, 1, 3), 128) ^ v399) & 1) != 0) {
            *(uint32_u *)v388 = 0;
        }
        v405 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v394, (uint128_t)(uint64_t)v395, 0, 2), v401);
        v406 = concat256_128(v_truncsats32to16x8(v405), v403);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v406, v406, 0, 2, 1, 3), 128) ^ v399) >> 16) & 1) != 0) {
            *(uint32_u *)v389 = 0;
        }
        v407 = v_eq64x2(v401, 0);
        v408 = v_truncsats32to16x4(v407);
        v409 = v_truncsats32to16x4((((uint128_t)v408 << 64) | v408) ^ v_eq32x4(v407, v407));
        if (((uint8_t)(v409 >> 32) & 1) != 0) {
            *(uint32_u *)v392 = 0;
        }
        if (((uint8_t)(v409 >> 48) & 1) != 0) {
            *(uint32_u *)v393 = 0;
        }
        v410 = v_eq64x4(v405, v256(0, 0, 0, 0));
        v411 = v_truncsats32to16x8(v410);
        v412 = concat256_128(v411, v411);
        v413 = v_shuffle64x4(v412, v412, 0, 2, 1, 3);
        v414 = v_eq32x4(trunc128_256(v413), trunc128_256(v413));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v413, 128) ^ v414) >> 32) & 1) != 0) {
            *(uint32_u *)v394 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v410, v410, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v414) >> 48) & 1) != 0) {
            *(uint32_u *)v395 = 0;
        }
        if (v357 != NULL) {
            sub_144d9c130(v357);
        }
        *(uint16_u *)&g_1478aba52 = v356 + 16;
        *(ptr_u *)&g_1478aba48 = v359;
        v358 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v358 + 1;
    *(uint64_u *)(v359 + ((uint64_t)(uint16_t)v358 << 3)) = 0x4509abb46;
    *(uint8_t *)&g_1478aba40 = 0;
    v415 = *(uint16_u *)&g_1478aba50;
    v416 = *(ptr_u *)&g_1478aba48;
    if (v415 != *(uint16_u *)&g_1478aba52) {
        v417 = v415;
        v418 = v416;
    } else {
        v419 = (uint64_t)v415 << 3;
        v418 = (void *)sub_144d9c140(4, v419 + 128);
        memcpy(v418, v416, v419);
        v420 = v418 + v419;
        v421 = v420 + 16;
        v422 = v420 + 24;
        v423 = v420 + 8;
        v424 = v420 + 32;
        v425 = v420 + 40;
        v426 = v420 + 48;
        v427 = v420 + 56;
        v428 = v_shuffle64x2((uint128_t)(uint64_t)v420, (uint128_t)(uint64_t)v423, 0, 2);
        v429 = v_eq64x2(v428, 0);
        v430 = v_truncsats32to16x4(v429);
        v431 = v_eq32x4(v429, v429);
        v432 = v_truncsats32to16x4((((uint128_t)v430 << 64) | v430) ^ v431);
        if (((uint8_t)v432 & 1) != 0) {
            *(uint32_u *)v420 = 0;
        }
        v433 = v_shuffle64x2((uint128_t)(uint64_t)v424, (uint128_t)(uint64_t)v425, 0, 2);
        if (((uint8_t)(v432 >> 16) & 1) != 0) {
            *(uint32_u *)v423 = 0;
        }
        v434 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v421, (uint128_t)(uint64_t)v422, 0, 2), v428);
        v435 = v_truncsats32to16x8(v_eq64x4(v434, v256(0, 0, 0, 0)));
        v436 = concat256_128(v_truncsats32to16x8(v434), v435);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v436, v436, 0, 2, 1, 3), 128) ^ v431) & 1) != 0) {
            *(uint32_u *)v421 = 0;
        }
        v437 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v426, (uint128_t)(uint64_t)v427, 0, 2), v433);
        v438 = concat256_128(v_truncsats32to16x8(v437), v435);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v438, v438, 0, 2, 1, 3), 128) ^ v431) >> 16) & 1) != 0) {
            *(uint32_u *)v422 = 0;
        }
        v439 = v_eq64x2(v433, 0);
        v440 = v_truncsats32to16x4(v439);
        v441 = v_truncsats32to16x4((((uint128_t)v440 << 64) | v440) ^ v_eq32x4(v439, v439));
        if (((uint8_t)(v441 >> 32) & 1) != 0) {
            *(uint32_u *)v424 = 0;
        }
        if (((uint8_t)(v441 >> 48) & 1) != 0) {
            *(uint32_u *)v425 = 0;
        }
        v442 = v_eq64x4(v437, v256(0, 0, 0, 0));
        v443 = v_truncsats32to16x8(v442);
        v444 = concat256_128(v443, v443);
        v445 = v_shuffle64x4(v444, v444, 0, 2, 1, 3);
        v446 = v_eq32x4(trunc128_256(v445), trunc128_256(v445));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v445, 128) ^ v446) >> 32) & 1) != 0) {
            *(uint32_u *)v426 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v442, v442, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v446) >> 48) & 1) != 0) {
            *(uint32_u *)v427 = 0;
        }
        v447 = v420 + 80;
        v448 = v420 + 88;
        v449 = v420 + 64;
        v450 = v420 + 72;
        v451 = v420 + 96;
        v452 = v420 + 104;
        v453 = v420 + 112;
        v454 = v420 + 120;
        v455 = v_shuffle64x2((uint128_t)(uint64_t)v449, (uint128_t)(uint64_t)v450, 0, 2);
        v456 = v_eq64x2(v455, 0);
        v457 = v_truncsats32to16x4(v456);
        v458 = v_eq32x4(v456, v456);
        v459 = v_truncsats32to16x4((((uint128_t)v457 << 64) | v457) ^ v458);
        if (((uint8_t)v459 & 1) != 0) {
            *(uint32_u *)v449 = 0;
        }
        v460 = v_shuffle64x2((uint128_t)(uint64_t)v451, (uint128_t)(uint64_t)v452, 0, 2);
        if (((uint8_t)(v459 >> 16) & 1) != 0) {
            *(uint32_u *)v450 = 0;
        }
        v461 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v447, (uint128_t)(uint64_t)v448, 0, 2), v455);
        v462 = v_truncsats32to16x8(v_eq64x4(v461, v256(0, 0, 0, 0)));
        v463 = concat256_128(v_truncsats32to16x8(v461), v462);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v463, v463, 0, 2, 1, 3), 128) ^ v458) & 1) != 0) {
            *(uint32_u *)v447 = 0;
        }
        v464 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v453, (uint128_t)(uint64_t)v454, 0, 2), v460);
        v465 = concat256_128(v_truncsats32to16x8(v464), v462);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v465, v465, 0, 2, 1, 3), 128) ^ v458) >> 16) & 1) != 0) {
            *(uint32_u *)v448 = 0;
        }
        v466 = v_eq64x2(v460, 0);
        v467 = v_truncsats32to16x4(v466);
        v468 = v_truncsats32to16x4((((uint128_t)v467 << 64) | v467) ^ v_eq32x4(v466, v466));
        if (((uint8_t)(v468 >> 32) & 1) != 0) {
            *(uint32_u *)v451 = 0;
        }
        if (((uint8_t)(v468 >> 48) & 1) != 0) {
            *(uint32_u *)v452 = 0;
        }
        v469 = v_eq64x4(v464, v256(0, 0, 0, 0));
        v470 = v_truncsats32to16x8(v469);
        v471 = concat256_128(v470, v470);
        v472 = v_shuffle64x4(v471, v471, 0, 2, 1, 3);
        v473 = v_eq32x4(trunc128_256(v472), trunc128_256(v472));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v472, 128) ^ v473) >> 32) & 1) != 0) {
            *(uint32_u *)v453 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v469, v469, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v473) >> 48) & 1) != 0) {
            *(uint32_u *)v454 = 0;
        }
        if (v416 != NULL) {
            sub_144d9c130(v416);
        }
        *(uint16_u *)&g_1478aba52 = v415 + 16;
        *(ptr_u *)&g_1478aba48 = v418;
        v417 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v417 + 1;
    *(uint64_u *)(v418 + ((uint64_t)(uint16_t)v417 << 3)) = 0x44e21c90;
    if (*(uint8_t *)&g_1478aba40 == 0) {
        v474 = *(uint16_u *)&g_1478aba50;
        if (v474 != 0) {
            v475 = *(ptr_u *)&g_1478aba48;
            sub_141d4f830(v475, (void *)v475 + ((uint64_t)v474 << 3), v474);
        }
        *(uint8_t *)&g_1478aba40 = 1;
    }
    v476 = *(ptr_u *)&g_14ab7f658;
    if (v476 != NULL) {
        sub_141985c90(v476, 89, &g_1478aba00);
        sub_141985c90(v476, 515, &g_1478aba00);
    }
    return;
}
