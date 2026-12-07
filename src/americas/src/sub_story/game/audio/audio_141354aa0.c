#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8b0.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14135a030.h"
#include "americas/src/sub_story/game/renderer/renderer_1432be9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bea00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/animation/animation_14550f760.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bd040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"

int8_t sub_141354aa0(void)
{
    sub_141354ab0();
    return 1;
}

void sub_141354ab0(void)
{
    void *v1, *v3, *v4, *v7, *v8;
    uint32_t v2;
    uint64_t v5, v6;

    sub_141354bb0();
    sub_14550f760();
    (void)(atomic_xchg32((uint64_t)&g_1485624d4, 0));
    v1 = *(ptr_u *)&g_1485624c8;
    v2 = *(uint32_u *)&g_1485624c4;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1485624d8;
    if (*(uint32_u *)&g_1485624d0 < v2) {
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_1485624d8 = 0;
        *(uint32_u *)&g_1485624d0 = 0;
        v3 = (void *)sub_144d9c140(16, (uint64_t)v2 << 6);
        *(ptr_u *)&g_1485624d8 = v3;
        if (v3 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1485624d0 = v2;
    }
    v4 = v1 + 48;
    v5 = (uint64_t)v2 << 6;
    v6 = 0;
    do {
        v7 = v3 + v6;
        if (v7 != NULL) {
            v8 = v4 + v6;
            *(uint128_t *)v7 = *(uint128_t *)(v8 - 48);
            *(uint128_t *)(v7 + 16) = *(uint128_t *)(v8 - 32);
            *(uint128_t *)(v7 + 32) = *(uint128_t *)(v8 - 16);
            *(uint32_u *)(v7 + 48) = *(uint32_u *)v8;
            *(uint16_u *)(v7 + 52) = *(uint16_u *)(v8 + 4);
        }
        v6 = v6 + 64;
    } while (v5 != v6);
    *(uint32_u *)&g_1485624d4 = v2;
    return;
}

void sub_141354bb0(void)
{
    int32_t v1;
    uint32_t v2, v3, v5, v6, v7, v12, v14, v18, v27, v28, v30, v31, v34, v36, v37, v38, v39, v40, v41,
        v42, v46, v47, v53, v59, v60, v64, v65, v85, v94, v95, v122, v123, v126, v129, v130, v133, v135,
        v136, v137, v143, v144, v148, v149, v151, v153, v154, v157, v158, v159, v160, v161, v162, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v176, v177, v180, v183, v184, v187,
        v189, v190, v191, v192, v193, v216, v218, v221, v242, v246, v249, v251, v254, v255, v258, v259,
        v260, v261, v262, v265, v268, v269, v272, v274, v275, v276, v277, v279, v282, v283, v285, v286,
        v289, v290, v291, v292, v293, v294, v295, v299, v300, v306, v307, v312, v313, v315, v316, v317,
        v318, v321, v324, v325, v328, v330, v331, v332, v334, v336, v337, v338, v339, v344, v347, v352,
        v354, v355, v358, v360, v361, v362, v363, v364, v365, v366, v370, v371, v375, v376, v382, v383,
        v385, v386, v387, v412, v413, v415, v416, v419, v421, v422, v423, v425, v427, v429, v430;
    void *v4, *v13, *v17, *v19, *v20, *v32, *v35, *v44, *v62, *v63, *v66, *v69, *v70, *v71, *v72, *v73,
        *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v89, *v90, *v91, *v92, *v96,
        *v97, *v98, *v101, *v127, *v131, *v134, *v139, *v152, *v155, *v181, *v185, *v188, *v194, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211,
        *v212, *v213, *v214, *v215, *v217, *v220, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v250, *v256, *v266, *v270, *v273, *v278,
        *v284, *v287, *v297, *v322, *v326, *v329, *v333, *v341, *v348, *v356, *v359, *v368, *v378, *v390,
        *v391, *v392, *v393, *v394, *v395, *v396, *v397, *v398, *v399, *v400, *v401, *v402, *v403, *v404,
        *v405, *v406, *v407, *v409, *v417, *v420, *v424, *v428;
    uint64_t v8, v9, v10, v11, v21, v22, v23, v24, v25, v26, v43, v49, v50, v51, v52, v54, v55, v56, v57,
        v61, v67, v68, v86, v87, v88, v100, v102, v121, v124, v125, v138, v145, v146, v147, v163, v175,
        v178, v179, v195, v196, v219, v222, v223, v241, v244, v245, v247, v248, v263, v264, v280, v281,
        v296, v301, v302, v303, v304, v305, v308, v309, v310, v314, v319, v320, v335, v340, v342, v343,
        v345, v346, v350, v351, v367, v372, v373, v374, v377, v379, v380, v384, v388, v389, v408, v410,
        v411, v426;
    bool v15, v142;
    int64_t v16;
    uint128_t v29, v33, v45, v58, v103, v104, v119, v120, v128, v132, v156, v182, v186, v252, v253, v257,
        v267, v271, v288, v298, v311, v323, v327, v353, v357, v369, v381, v414, v418;
    struct s_141354bb0_34 *v48;
    struct s_141354bb0_35 *v93;
    v256_t v99, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    float v140, v141;
    uint8_t v150;
    struct s_141354bb0_37 *v240, *v243;
    struct s_141354bb0_38 *v349;
    uint8_t local_300[8];
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint8_t local_2d8[32];
    uint64_t local_2b8;
    uint8_t local_2b0[40];
    uint8_t local_288[532];

    v1 = *(uint32_u *)&g_1485624b4 - *(uint32_u *)&g_1485624b0 * 1392 / 100 + *(uint32_u *)&g_148562594;
    if (v1 >= 1) {
        if (*(int32_u *)&g_1485625c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1485625c0);
            if (*(uint32_u *)&g_1485625c0 == -1) {
                *(uint128_u *)&g_1485625b0 = 0;
                atexit(sub_1432be9c0);
                sub_1455db934(&g_1485625c0);
            }
        }
        v2 = *(uint32_u *)&g_1485624b4;
        if (*(uint32_u *)&g_1485625b0 < v2) {
            sub_145928cd0(&g_1485625b0, v2);
        }
        v3 = *(uint32_u *)&g_1485624b0;
        v4 = *(ptr_u *)&g_1485624b8;
        *(uint32_u *)&g_1485625b4 = 0;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 8720 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 8720;
        v9 = (uint64_t)(v6 >> 4) * 8720 + (v6 & 0xf) * 544;
        if (v9 != v8) {
            v10 = v8 + 16;
            v11 = v9 + 16;
            do {
                v12 = *(uint32_u *)&g_1485625b4;
                v13 = *(ptr_u *)&g_1485625b8;
                *(uint32_u *)&g_1485625b4 = v12 + 1;
                *(uint64_u *)(v13 + ((uint64_t)v12 << 3)) = *(uint64_u *)(v4 + v11);
                if (v6 == v5) {
                    v14 = v5;
                    goto continue_b20;
                }
                v14 = v6 + 1;
                for (;;) {
                    v15 = v14 == v5;
                    if (v14 >= v5) {
                        if (v15) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 8720 + (v14 & 0xf)))) goto continue_b20;
                    v14 = v14 + 1;
                }
                v14 = v5;
            continue_b20:
                v11 = (uint64_t)(v14 >> 4) * 8720 + (v14 & 0xf) * 544 + 16;
                v6 = v14;
            } while (v11 != v10);
            v16 = *(uint32_u *)&g_1485625b4;
        } else {
            v16 = 0;
        }
        v17 = *(ptr_u *)&g_1485625b8;
        sub_1432bea00(v17, v17 + (v16 << 3), v16);
        v18 = *(uint32_u *)&g_1485624b0;
        v19 = *(ptr_u *)&g_1485624b8;
        v20 = *(ptr_u *)&g_1485625b8;
        local_2f0 = (uint32_t)v1;
        *(ptr_u *)local_300 = v19;
        *(uint32_u *)local_2d8 = v18 - 1;
        v21 = v18;
        v22 = 0;
        v23 = (uint32_t)v1;
        do {
            if ((uint32_t)v21 == 0) {
                v21 = 0;
            } else {
                v24 = *(uint64_u *)(v20 + (v22 << 3));
                v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                v27 = v21 - 1;
                v28 = (v26 >> 33) ^ v26;
                v29 = (uint8_t)v28 & 0x7f;
                v30 = v28 >> 7;
                for (;;) {
                    v31 = v30 & v27;
                    v32 = v19 + (uint64_t)v31 * 8720;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint64_u *)(v35 + (uint64_t)v37 * 544) != v24) goto continue_141354e35;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) goto break_b47;
                            v39 = v38 >> 4;
                            v40 = v39;
                            v41 = v37 & 0xf;
                            v42 = *(uint32_u *)local_2d8;
                            for (;;) {
                                v43 = v39;
                                v44 = v19 + v43 * 8720;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v47 = v46 == 0 ? 16 : ctz32(v46);
                                if (v39 != v40) {
                                    if (v47 == 0) break;
                                    v48 = v44 + 16;
                                    v49 = 0;
                                    for (;;) {
                                        v50 = v48->f0x0_64;
                                        v51 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                                        v52 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
                                        v53 = (((uint32_t)(v52 >> 33) ^ (uint32_t)v52) >> 7) & v42;
                                        if (v40 - v53 + (v40 < v53 ? v18 : 0) <= (v39 < v53 ? v18 : 0) + (v39 - v53)) break;
                                        v49 = v49 + 1;
                                        if (v47 == v49) {
                                            v54 = v47;
                                            goto L_b43;
                                        }
                                        v48 = (void *)v48 + 544;
                                    }
                                    v55 = v41;
                                    v56 = (uint64_t)v40 * 8720 + *(uint64_u *)local_300;
                                    *(uint8_t *)(v55 + v56) = *(uint8_t *)(v44 + v49);
                                    v57 = v55 * 544 + v56;
                                    *(uint64_u *)(v57 + 16) = v48->f0x0_64;
                                    memcpy(v57 + 24, (void *)v48 + 8, 512);
                                    *(uint64_u *)(v57 + 536) = v48->f0x208_64;
                                    *(uint8_t *)(v57 + 544) = v48->f0x210_8;
                                    *(uint32_u *)(v57 + 548) = v48->f0x214_32;
                                    *(uint32_u *)(v57 + 552) = v48->f0x218_32;
                                    v58 = *(uint128_t *)v44;
                                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    v54 = v59 == 0 ? 16 : ctz32(v59);
                                    v42 = *(uint32_u *)local_2d8;
                                } else {
                                    v54 = v47;
                                    v49 = v41;
                                }
                                v60 = v54 - 1;
                                if (v60 == (uint32_t)v49) {
                                    v40 = v43;
                                    v41 = v49;
                                } else {
                                    v61 = (uint32_t)v49;
                                    *(uint8_t *)(v44 + v61) = *(uint8_t *)(v44 + v60);
                                    v62 = v44 + (uint64_t)v60 * 544;
                                    v63 = v44 + v61 * 544;
                                    *(uint64_u *)(v63 + 16) = *(uint64_u *)(v62 + 16);
                                    memcpy(v63 + 24, v62 + 24, 512);
                                    *(uint64_u *)(v63 + 536) = *(uint64_u *)(v62 + 536);
                                    *(uint8_t *)(v63 + 544) = *(uint8_t *)(v62 + 544);
                                    *(uint32_u *)(v63 + 548) = *(uint32_u *)(v62 + 548);
                                    v42 = *(uint32_u *)local_2d8;
                                    *(uint32_u *)(v63 + 552) = *(uint32_u *)(v62 + 552);
                                    v40 = v43;
                                    v41 = v60;
                                }
                            L_b43:
                                v19 = *(ptr_u *)local_300;
                                if ((uint32_t)v54 != 16) break;
                                v39 = (v39 + 1) & v42;
                            }
                            v23 = local_2f0;
                            *(uint8_t *)(v19 + (uint64_t)v40 * 8720 + v41) = 128;
                            *(uint32_u *)&g_1485624b4 = *(uint32_u *)&g_1485624b4 - 1;
                            v21 = v18;
                            v20 = *(ptr_u *)&g_1485625b8;
                            goto break_b47;
                        continue_141354e35:
                            v64 = (v36 - 1) & v36;
                            v36 = v64;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                    v30 = v31 + 1;
                }
            }
        break_b47:
            v22 = v22 + 1;
        } while (v22 != v23);
    }
    v65 = *(uint32_u *)&g_148562530;
    if (v65 != 0) {
        v66 = *(ptr_u *)&g_148562538;
        v67 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 7);
        v68 = 0;
        do {
            v69 = v66 + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v69 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v69 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v69 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v69 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v69 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v69 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v69 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v69 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v69 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v69 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v69 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v69 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v69 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v69 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v69 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v68 = v68 + 144;
        } while (v67 != v68);
    }
    v85 = *(uint32_u *)&g_148562594;
    *(uint32_u *)&g_148562534 = 0;
    if (v85 != 0) {
        v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        *(v256_u *)local_2d8 = v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
        *(uint64_u *)local_300 = v86;
        v87 = 0;
        v88 = 144;
        do {
            v89 = *(ptr_u *)&g_148562598;
            v90 = v89 + v87 * 680;
            v91 = v90 + 136;
            if (*(uint64_u *)v91 == -1) goto continue_b91;
            *(uint128_u *)&local_288[12] = 0;
            *(uint128_t *)local_288 = 0;
            *(uint128_u *)&local_288[44] = 0;
            *(uint128_u *)&local_288[32] = 0;
            *(uint8_t *)&local_288[60] = 1;
            v92 = v90 + 16;
            if ((uint8_t)sub_14524dab0(v92, local_288) == 0) goto continue_b91;
            v93 = *(ptr_u *)v92;
            v94 = ((uint32_t)v93->f0xc_16 & 0xfff) * v93->f0x8_32;
            *(uint32_u *)&local_288[12] = v94;
            *(uint32_u *)&local_288[8] = v94;
            v95 = *(uint32_u *)(v90 + 668);
            if (v95 >= (uint32_t)sub_144f244d0((uint8_t)*(uint32_u *)(v90 + 100))) {
                v96 = *(ptr_u *)local_288;
                v97 = v90 + 664;
                *(uint8_t *)v97 = *(uint8_t *)v97 | 1;
                v98 = v90 + 144;
                memcpy(v98, v96, 512);
                sub_144e8abd0(local_288);
                v99 = *(v256_u *)local_2d8;
                v100 = *(uint64_u *)v91;
                v101 = v89 + v88;
                local_2b8 = v100;
                v102 = 0;
                v103 = 0;
                v104 = 0;
                do {
                    v105 = *(v256_u *)(v101 + (v102 << 2));
                    v106 = and256(v105, v99);
                    v107 = and256(v_lshr16x16(v105, 4), v99);
                    v108 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v107, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v107))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v106, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v106))));
                    v109 = v_shuffle32x8(v108, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v110 = v_shuffle32x8(v108, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v111 = or256(v_subsatu8x32(v109, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v109));
                    v112 = v_add16x16(and256(v111, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v111, 8));
                    v113 = v_add32x8(and256(v112, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v112, 16));
                    v114 = or256(v_subsatu8x32(v110, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v110));
                    v115 = v_add16x16(and256(v114, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v114, 8));
                    v116 = v_add32x8(and256(v115, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v115, 16));
                    v117 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v113, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v113, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v116, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v116, 32))));
                    v118 = v_add32x8(v_shuffle64x4(v117, v117, 0, 2, 1, 3), concat256_128(v104, v103));
                    v102 = v102 + 8;
                    v103 = trunc128_256(v118);
                    v104 = extract128_256(v118, 128);
                } while (v102 != 128);
                v119 = v_add32x4(v_shuffle32x4(extract128_256(v118, 128), trunc128_256(v118), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v118, 128), trunc128_256(v118), 1, 3, 5, 7));
                v120 = v_add32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if ((uint32_t)v_add32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)) != 0) {
                    v121 = sub_144ee1290();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)local_300 == 0) {
                        memset(local_288, 0, 512);
                    }
                    memcpy(local_288, v98, 512);
                    *(uint64_u *)&local_288[512] = *(uint64_u *)(v90 + 656);
                    *(uint8_t *)&local_288[520] = *(uint8_t *)v97;
                    *(uint32_u *)&local_288[524] = v121;
                    *(uint32_u *)&local_288[528] = 0;
                    *(uint32_u *)&local_288[528] = v121;
                    v122 = *(uint32_u *)&g_1485624b0;
                    if (v122 != 0) {
                        v123 = v122 - 1;
                        v124 = ((v100 >> 33) ^ v100) * 0xff51afd7ed558ccd;
                        v125 = ((v124 >> 33) ^ v124) * 0xc4ceb9fe1a85ec53;
                        v126 = (v125 >> 33) ^ v125;
                        v127 = *(ptr_u *)&g_1485624b8;
                        v128 = (uint8_t)v126 & 0x7f;
                        v129 = v126 >> 7;
                        for (;;) {
                            v130 = v129 & v123;
                            v131 = v127 + (uint64_t)v130 * 8720;
                            v132 = *(uint128_t *)v131;
                            v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v133 != 0) {
                                v134 = v131 + 16;
                                v135 = (uint16_t)v133;
                                do {
                                    v136 = ctz32(v135);
                                    if (*(uint64_u *)(v134 + (uint64_t)v136 * 544) != v100) goto continue_1413554a6;
                                    if ((v136 | (v130 << 4)) == -1) goto break_b115;
                                    sub_1455bd040(local_2b0, &local_2b8);
                                    v137 = *(uint32_u *)&local_2b0[12];
                                    v138 = (uint64_t)(v137 & 0xf) * 544 + ((uint64_t)(v137 >> 4) * 8720 + *(uint64_u *)local_2b0);
                                    v139 = (void *)(v138 + 552);
                                    if (*(uint32_u *)&local_288[528] != *(uint32_u *)v139) {
                                        if (*(uint32_u *)&local_288[528] <= *(uint32_u *)v139) goto L_b116;
                                        goto break_b115;
                                    }
                                    v140 = *(float_u *)&local_288[512];
                                    v141 = *(float_u *)(v138 + 536);
                                    v142 = f32_unordered(v140, v141);
                                    if (f32_lessgreater(v140, v141) || v142) {
                                        if (v141 > v140) goto break_b115;
                                        goto L_b116;
                                    }
                                    if (*(uint32_u *)&local_288[516] > *(uint32_u *)(v138 + 540)) goto break_b115;
                                    goto L_b116;
                                continue_1413554a6:
                                    v143 = (v135 - 1) & v135;
                                    v135 = v143;
                                } while (v135 != 0);
                            }
                            if (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0) break;
                            v129 = v130 + 1;
                        }
                    }
                break_b115:
                    sub_1455bd040(local_2b0, &local_2b8);
                    v144 = *(uint32_u *)&local_2b0[12];
                    v145 = (uint64_t)(v144 & 0xf) * 544 + ((uint64_t)(v144 >> 4) * 8720 + *(uint64_u *)local_2b0);
                    memcpy(v145 + 24, local_288, 512);
                    *(uint64_u *)(v145 + 536) = *(uint64_u *)&local_288[512];
                    *(uint8_t *)(v145 + 544) = *(uint8_t *)&local_288[520];
                    *(uint32_u *)(v145 + 548) = *(uint32_u *)&local_288[524];
                    *(uint32_u *)(v145 + 552) = *(uint32_u *)&local_288[528];
                }
            L_b116:
                v146 = ((v100 >> 33) ^ v100) * 0xff51afd7ed558ccd;
                v147 = ((v146 >> 33) ^ v146) * 0xc4ceb9fe1a85ec53;
                v148 = (v147 >> 33) ^ v147;
                v149 = v148 >> 7;
                v150 = (uint8_t)v148 & 0x7f;
                v151 = *(uint32_u *)&g_148562530;
                if (v151 == 0) {
                    __trap("bp");
                }
                v152 = *(ptr_u *)&g_148562538;
                v153 = v151 - 1;
                v154 = v149 & v153;
                for (;;) {
                    v155 = v152 + (uint64_t)v154 * 144;
                    v156 = *(uint128_t *)v155;
                    v157 = movemask8x16(v_eq8x16(v156, v_shuffle8x16((uint128_t)v150, (uint128_t)v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v157 != 0) {
                        v158 = (uint16_t)v157;
                        for (;;) {
                            v159 = ctz32(v158);
                            if (*(uint64_u *)(v155 + ((uint64_t)v159 << 3) + 16) == v100) {
                                v160 = v151 << 4;
                                v161 = v159 | (v154 << 4);
                                if (v161 == v160) goto break_b133;
                                v162 = v160 - 1;
                                v163 = v161;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v152 + (uint64_t)((uint32_t)v163 >> 4) * 144 + ((uint32_t)v163 & 0xf)))) goto break_b133;
                                    if (v162 == (uint32_t)v163) goto break_b133;
                                    v163 = (uint32_t)(v163 + 1);
                                }
                            }
                            v164 = (v158 - 1) & v158;
                            if (v164 == 0) break;
                            v158 = v164;
                        }
                    }
                    v165 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                    if (v165 == 0) goto continue_14135567c;
                    v166 = *(uint32_u *)&g_148562534;
                    if (v166 == v151 * 1392 / 100) {
                        __trap("bp");
                    }
                    v167 = ctz32(v165);
                    v168 = v151 << 4;
                    v169 = (v154 << 4) | v167;
                    *(uint8_t *)(v155 + v167) = v150;
                    *(uint32_u *)&g_148562534 = v166 + 1;
                    if (v169 == v168) {
                        v170 = v168;
                        *(uint64_u *)(v152 + (uint64_t)(v170 >> 4) * 144 + ((uint64_t)(v170 & 0xf) << 3) + 16) = v100;
                        break;
                    }
                    v171 = v169;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v152 + (uint64_t)(v171 >> 4) * 144 + (v171 & 0xf)))) goto continue_141355728;
                        v172 = v171;
                        *(uint64_u *)(v152 + (uint64_t)(v172 >> 4) * 144 + ((uint64_t)(v172 & 0xf) << 3) + 16) = v100;
                        goto break_b133;
                    continue_141355728:
                        v173 = v171 + 1;
                        v171 = v173;
                    } while (v168 != v171);
                    v174 = v168;
                    *(uint64_u *)(v152 + (uint64_t)(v174 >> 4) * 144 + ((uint64_t)(v174 & 0xf) << 3) + 16) = v100;
                    break;
                continue_14135567c:
                    v154 = (v154 + 1) & v153;
                }
            break_b133:
                v175 = *(uint64_u *)v91;
                if (v175 == -1) goto continue_b91;
                v176 = *(uint32_u *)&g_148562540;
                if (v176 != 0) {
                    v177 = v176 - 1;
                    v178 = ((v175 >> 33) ^ v175) * 0xff51afd7ed558ccd;
                    v179 = ((v178 >> 33) ^ v178) * 0xc4ceb9fe1a85ec53;
                    v180 = (v179 >> 33) ^ v179;
                    v181 = *(ptr_u *)&g_148562548;
                    v182 = (uint8_t)v180 & 0x7f;
                    v183 = v180 >> 7;
                    for (;;) {
                        v184 = v183 & v177;
                        v185 = v181 + (uint64_t)v184 * 272;
                        v186 = *(uint128_t *)v185;
                        v187 = movemask8x16(v_eq8x16(v186, v_shuffle8x16(v182, v182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v187 != 0) {
                            v188 = v185 + 16;
                            v189 = (uint16_t)v187;
                            do {
                                v190 = ctz32(v189);
                                if (*(uint64_u *)(v188 + (v190 << 4)) != v175) goto continue_1413557f8;
                                v191 = v190 | (v184 << 4);
                                if (v191 == -1) goto break_b144;
                                sub_14135a030(v191);
                                goto break_b144;
                            continue_1413557f8:
                                v192 = (v189 - 1) & v189;
                                v189 = v192;
                            } while (v189 != 0);
                        }
                        if (movemask8x16(v_select8x16(v186, v_neg8x16(v186), v186) & v_ne8x16(v186, 0)) != 0) break;
                        v183 = v184 + 1;
                    }
                }
            break_b144:
                *(uint64_u *)v91 = 0xffffffffffffffff;
                *(uint8_t *)(v90 + 672) = 0;
            } else {
                sub_144e8abd0(local_288);
            }
        continue_b91:
            v87 = v87 + 1;
            v88 = v88 + 680;
        } while (v87 < *(uint32_u *)&g_148562594);
    }
    v193 = *(uint32_u *)&g_148562520;
    if (v193 != 0) {
        v194 = *(ptr_u *)&g_148562528;
        v195 = (uint64_t)v193 * 272;
        v196 = 0;
        do {
            v197 = v194 + v196;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = v197 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = v197 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = v197 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = v197 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = v197 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = v197 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = v197 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = v197 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = v197 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = v197 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v197 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v197 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v197 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v197 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v197 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v196 = v196 + 272;
        } while (v195 != v196);
    }
    *(uint32_u *)&g_148562524 = 0;
    v213 = *(ptr_u *)&g_1485624e8;
    if (*(uint32_u *)&g_1485624e4 != 0) {
        v214 = v213;
        v215 = v213;
        do {
            sub_1432bf510(local_288, v213);
            v216 = *(uint32_u *)&local_288[12];
            v217 = *(ptr_u *)local_288;
            v218 = v216 & 0xf;
            v219 = v216 >> 4;
            if (*(uint8_t *)&local_288[16] == 1) {
                *(uint64_u *)(v217 + v219 * 272 + (v218 << 4) + 16) = *(uint64_u *)v213;
            }
            v213 = v213 + 8;
            *(uint32_u *)(v217 + v219 * 272 + (v218 << 4) + 24) = (uint32_t)(((uint64_t)v214 - (uint64_t)v215) >> 3);
            v215 = *(ptr_u *)&g_1485624e8;
            v214 = v214 + 8;
        } while ((uint64_t)v213 != (uint64_t)v215 + ((uint64_t)*(uint32_u *)&g_1485624e4 << 3));
    }
    v220 = *(ptr_u *)&g_148562518;
    v221 = *(uint32_u *)&g_148562510;
    if (v221 != 0) {
        v222 = (uint64_t)v221 * 272;
        v223 = 0;
        do {
            v224 = v220 + v223;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = v224 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v224 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v224 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v224 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v224 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = v224 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = v224 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = v224 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = v224 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = v224 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = v224 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = v224 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = v224 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = v224 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = v224 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v223 = v223 + 272;
        } while (v222 != v223);
    }
    *(uint32_u *)&g_148562514 = 0;
    v240 = *(ptr_u *)&g_1485624c8;
    if (*(uint32_u *)&g_1485624c4 == 0) {
        v241 = v221;
    } else {
        v242 = *(uint32_u *)&g_148562530;
        v243 = v240;
        do {
            v244 = v240->f0x0_64;
            *(uint64_u *)local_2b0 = v244;
            if (v242 != 0) {
                v245 = v240->f0x8_64;
                v246 = v242 - 1;
                v247 = ((v245 >> 33) ^ v245) * 0xff51afd7ed558ccd;
                v248 = ((v247 >> 33) ^ v247) * 0xc4ceb9fe1a85ec53;
                v249 = (v248 >> 33) ^ v248;
                v250 = *(ptr_u *)&g_148562538;
                v251 = v249 >> 7;
                v252 = (uint8_t)v249 & 0x7f;
                v253 = v_shuffle8x16(v252, v252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v254 = v251;
                for (;;) {
                    v255 = v254 & v246;
                    v256 = v250 + (uint64_t)v255 * 144;
                    v257 = *(uint128_t *)v256;
                    v258 = movemask8x16(v_eq8x16(v257, v253));
                    if (v258 != 0) {
                        v259 = (uint16_t)v258;
                        for (;;) {
                            v260 = ctz32(v259);
                            if (*(uint64_u *)(v256 + ((uint64_t)v260 << 3) + 16) == v245) {
                                if ((v260 | (v255 << 4)) == -1) goto break_b248;
                                v261 = *(uint32_u *)&g_148562510;
                                if (v261 != 0) {
                                    v262 = v261 - 1;
                                    v263 = ((v244 >> 33) ^ v244) * 0xff51afd7ed558ccd;
                                    v264 = ((v263 >> 33) ^ v263) * 0xc4ceb9fe1a85ec53;
                                    v265 = (v264 >> 33) ^ v264;
                                    v266 = *(ptr_u *)&g_148562518;
                                    v267 = (uint8_t)v265 & 0x7f;
                                    v268 = v265 >> 7;
                                    for (;;) {
                                        v269 = v268 & v262;
                                        v270 = v266 + (uint64_t)v269 * 272;
                                        v271 = *(uint128_t *)v270;
                                        v272 = movemask8x16(v_eq8x16(v271, v_shuffle8x16(v267, v267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v272 != 0) {
                                            v273 = v270 + 16;
                                            v274 = (uint16_t)v272;
                                            for (;;) {
                                                v275 = ctz32(v274);
                                                if (*(uint64_u *)(v273 + (v275 << 4)) == v244) {
                                                    if ((v275 | (v269 << 4)) != -1) goto L_b267;
                                                    goto break_b264;
                                                }
                                                v276 = (v274 - 1) & v274;
                                                if (v276 == 0) break;
                                                v274 = v276;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v271, v_neg8x16(v271), v271) & v_ne8x16(v271, 0)) != 0) break;
                                        v268 = v269 + 1;
                                    }
                                }
                            break_b264:
                                sub_1432bf710(local_288, local_2b0);
                                v277 = *(uint32_u *)&local_288[12];
                                v278 = *(ptr_u *)local_288;
                                v279 = v277 & 0xf;
                                v280 = v277 >> 4;
                                if (*(uint8_t *)&local_288[16] != 1) {
                                    *(uint8_t *)(v278 + v280 * 272 + (v279 << 4) + 24) = 0;
                                    v243 = *(ptr_u *)&g_1485624c8;
                                } else {
                                    *(uint64_u *)(v278 + v280 * 272 + (v279 << 4) + 16) = v244;
                                    *(uint8_t *)(v278 + v280 * 272 + (v279 << 4) + 24) = 0;
                                    v243 = *(ptr_u *)&g_1485624c8;
                                }
                            L_b267:
                                v281 = ((uint64_t)(*(uint32_u *)&g_1485624c4 - 1) << 6) + (uint64_t)v243;
                                if (v281 != (uint64_t)v240) {
                                    *(uint128_t *)v240 = *(uint128_t *)v281;
                                    *(uint128_t *)((void *)v240 + 16) = *(uint128_t *)(v281 + 16);
                                    *(uint128_t *)((void *)v240 + 32) = *(uint128_t *)(v281 + 32);
                                    v240->f0x34_16 = *(uint16_u *)(v281 + 52);
                                    v240->f0x30_32 = *(uint32_u *)(v281 + 48);
                                }
                                v282 = atomic_add32((uint64_t)&g_1485624c4, 0xffffffff);
                                v283 = *(uint32_u *)&g_148562530;
                                if (v283 == 0) {
                                    v242 = 0;
                                    goto continue_b261;
                                }
                                v284 = *(ptr_u *)&g_148562538;
                                v285 = v283 - 1;
                                for (;;) {
                                    v286 = v251 & v285;
                                    v287 = v284 + (uint64_t)v286 * 144;
                                    v288 = *(uint128_t *)v287;
                                    v289 = movemask8x16(v_eq8x16(v288, v253));
                                    if (v289 != 0) {
                                        v290 = (uint16_t)v289;
                                        for (;;) {
                                            v291 = ctz32(v290);
                                            if (*(uint64_u *)(v287 + ((uint64_t)v291 << 3) + 16) == v245) {
                                                v292 = (v286 << 4) | v291;
                                                if (v292 == -1) {
                                                    v242 = v283;
                                                    goto continue_b261;
                                                }
                                                v293 = v292 >> 4;
                                                v294 = v293;
                                                v295 = v291 & 0xf;
                                                for (;;) {
                                                    v296 = v293;
                                                    v297 = v284 + v296 * 144;
                                                    v298 = *(uint128_t *)v297;
                                                    v299 = movemask8x16(v_select8x16(v298, v_neg8x16(v298), v298) & v_ne8x16(v298, 0));
                                                    v300 = v299 == 0 ? 16 : ctz32(v299);
                                                    if (v293 != v294) {
                                                        if (v300 == 0) break;
                                                        local_2f0 = v300;
                                                        v301 = 0;
                                                        for (;;) {
                                                            v302 = (uint64_t)v297 + (v301 << 3) + 16;
                                                            v303 = *(uint64_u *)v302;
                                                            v304 = ((v303 >> 33) ^ v303) * 0xff51afd7ed558ccd;
                                                            v305 = ((v304 >> 33) ^ v304) * 0xc4ceb9fe1a85ec53;
                                                            v306 = (((uint32_t)(v305 >> 33) ^ (uint32_t)v305) >> 7) & v285;
                                                            *(uint64_u *)local_300 = v306;
                                                            *(uint64_u *)local_2d8 = v294 - v306;
                                                            *(uint32_u *)local_2d8 = (v294 < v306 ? v283 : 0) + (uint32_t)*(uint64_u *)local_2d8;
                                                            v307 = *(uint32_u *)local_300;
                                                            if (*(uint32_u *)local_2d8 <= (v293 < v307 ? v283 : 0) + (v293 - v307)) break;
                                                            v301 = v301 + 1;
                                                            if (local_2f0 == v301) {
                                                                v308 = v300;
                                                                goto L_b284;
                                                            }
                                                        }
                                                        v309 = v295;
                                                        v310 = (uint64_t)v294 * 144 + (uint64_t)v284;
                                                        *(uint8_t *)(v309 + v310) = *(uint8_t *)(v297 + v301);
                                                        *(uint64_u *)(v310 + (v309 << 3) + 16) = *(uint64_u *)v302;
                                                        v311 = *(uint128_t *)v297;
                                                        v312 = movemask8x16(v_select8x16(v311, v_neg8x16(v311), v311) & v_ne8x16(v311, 0));
                                                        v308 = v312 == 0 ? 16 : ctz32(v312);
                                                    } else {
                                                        v308 = v300;
                                                        v301 = v295;
                                                    }
                                                    v313 = v308 - 1;
                                                    if (v313 != (uint32_t)v301) {
                                                        v314 = (uint32_t)v301;
                                                        *(uint8_t *)(v297 + v314) = *(uint8_t *)(v297 + v313);
                                                        *(uint64_u *)(v297 + (v314 << 3) + 16) = *(uint64_u *)(v297 + ((uint64_t)v313 << 3) + 16);
                                                        v294 = v296;
                                                        v295 = v313;
                                                    } else {
                                                        v294 = v296;
                                                        v295 = v301;
                                                    }
                                                L_b284:
                                                    if ((uint32_t)v308 != 16) break;
                                                    v293 = (v293 + 1) & v285;
                                                }
                                                *(uint8_t *)(v284 + (uint64_t)v294 * 144 + v295) = 128;
                                                *(uint32_u *)&g_148562534 = *(uint32_u *)&g_148562534 - 1;
                                                v242 = v283;
                                                goto continue_b261;
                                            }
                                            v315 = (v290 - 1) & v290;
                                            if (v315 == 0) break;
                                            v290 = v315;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0)) != 0) {
                                        v242 = v283;
                                        goto continue_b261;
                                    }
                                    v251 = v286 + 1;
                                }
                            }
                            v316 = (v259 - 1) & v259;
                            if (v316 == 0) break;
                            v259 = v316;
                        }
                    }
                    if (movemask8x16(v_select8x16(v257, v_neg8x16(v257), v257) & v_ne8x16(v257, 0)) != 0) break;
                    v254 = v255 + 1;
                }
            }
        break_b248:
            v317 = *(uint32_u *)&g_148562510;
            if (v317 != 0) {
                v318 = v317 - 1;
                v319 = ((v244 >> 33) ^ v244) * 0xff51afd7ed558ccd;
                v320 = ((v319 >> 33) ^ v319) * 0xc4ceb9fe1a85ec53;
                v321 = (v320 >> 33) ^ v320;
                v322 = *(ptr_u *)&g_148562518;
                v323 = (uint8_t)v321 & 0x7f;
                v324 = v321 >> 7;
                for (;;) {
                    v325 = v324 & v318;
                    v326 = v322 + (uint64_t)v325 * 272;
                    v327 = *(uint128_t *)v326;
                    v328 = movemask8x16(v_eq8x16(v327, v_shuffle8x16(v323, v323, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v328 != 0) {
                        v329 = v326 + 16;
                        v330 = (uint16_t)v328;
                        for (;;) {
                            if (*(uint64_u *)(v329 + (ctz32(v330) << 4)) == v244) goto break_b258;
                            v331 = (v330 - 1) & v330;
                            if (v331 == 0) break;
                            v330 = v331;
                        }
                    }
                    if (movemask8x16(v_select8x16(v327, v_neg8x16(v327), v327) & v_ne8x16(v327, 0)) != 0) break;
                    v324 = v325 + 1;
                }
            }
        break_b258:
            sub_1432bf710(local_288, local_2b0);
            v332 = *(uint32_u *)&local_288[12];
            v333 = *(ptr_u *)local_288;
            v334 = v332 & 0xf;
            v335 = v332 >> 4;
            if (*(uint8_t *)&local_288[16] != 1) {
                *(uint8_t *)(v333 + v335 * 272 + (v334 << 4) + 24) = 1;
                v240 = (void *)v240 + 64;
                v242 = *(uint32_u *)&g_148562530;
            } else {
                *(uint64_u *)(v333 + v335 * 272 + (v334 << 4) + 16) = v244;
                *(uint8_t *)(v333 + v335 * 272 + (v334 << 4) + 24) = 1;
                v240 = (void *)v240 + 64;
                v242 = *(uint32_u *)&g_148562530;
            }
        continue_b261:
            v243 = *(ptr_u *)&g_1485624c8;
        } while ((uint64_t)v240 != ((uint64_t)*(uint32_u *)&g_1485624c4 << 6) + (uint64_t)v243);
        v241 = *(uint32_u *)&g_148562510;
        v220 = *(ptr_u *)&g_148562518;
    }
    v336 = (uint32_t)v241 << 4;
    if (v336 == 0) {
        v337 = 0;
    } else {
        v337 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v220 + (uint64_t)(v337 >> 4) * 272 + (v337 & 0xf)))) break;
            v338 = v337 + 1;
            if (v336 == v338) {
                v337 = v336;
                break;
            }
            v337 = v338;
        }
    }
    v339 = *(uint32_u *)&g_148562520;
    v340 = (uint64_t)((uint32_t)v241 & 0xfffffff) * 272;
    v341 = *(ptr_u *)&g_148562528;
    v342 = (uint64_t)(v337 >> 4) * 272 + (uint8_t)(v337 << 4);
    if (v342 == v340) {
        v343 = v339;
    } else {
        v344 = *(uint32_u *)&g_148562514;
        local_2f0 = v339;
        *(uint32_u *)local_2d8 = v339 - 1;
        local_2e4 = v241 - 1;
        v345 = v340 + 16;
        *(uint64_u *)local_300 = v345;
        v346 = v342 + 16;
        v347 = v336;
        v343 = v339;
        do {
            v348 = v220 + v346;
            if (*(uint8_t *)(v348 + 8) != 1) {
                v349 = *(ptr_u *)v348;
                if (v343 == 0) {
                    v349->f0x129_8 = v349->f0x129_8 & 0x7f;
                } else {
                    v350 = (((uint64_t)v349 >> 33) ^ (uint64_t)v349) * 0xff51afd7ed558ccd;
                    v351 = ((v350 >> 33) ^ v350) * 0xc4ceb9fe1a85ec53;
                    v352 = (v351 >> 33) ^ v351;
                    v353 = (uint8_t)v352 & 0x7f;
                    v354 = v352 >> 7;
                    for (;;) {
                        v355 = v354 & *(uint32_u *)local_2d8;
                        v356 = v341 + (uint64_t)v355 * 272;
                        v357 = *(uint128_t *)v356;
                        v358 = movemask8x16(v_eq8x16(v357, v_shuffle8x16(v353, v353, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v358 != 0) {
                            v359 = v356 + 16;
                            v360 = (uint16_t)v358;
                            for (;;) {
                                v361 = ctz32(v360);
                                if (*(uint64_u *)(v359 + (v361 << 4)) == (uint64_t)v349) {
                                    if ((v361 | (v355 << 4)) != -1) goto L_1413562e8;
                                    v349->f0x129_8 = v349->f0x129_8 & 0x7f;
                                    goto L_1413562e8;
                                }
                                v362 = (v360 - 1) & v360;
                                if (v362 == 0) break;
                                v360 = v362;
                            }
                        }
                        if (movemask8x16(v_select8x16(v357, v_neg8x16(v357), v357) & v_ne8x16(v357, 0)) != 0) break;
                        v354 = v355 + 1;
                    }
                    v349->f0x129_8 = v349->f0x129_8 & 0x7f;
                }
            L_1413562e8:
                if (v337 != v347) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v220 + (uint64_t)(v337 >> 4) * 272 + (v337 & 0xf)))) break;
                        v363 = v337 + 1;
                        if (v347 == v363) {
                            v337 = v347;
                            break;
                        }
                        v337 = v363;
                    }
                }
                v364 = v337 >> 4;
                v365 = v364;
                v366 = v337 & 0xf;
                for (;;) {
                    v367 = v364;
                    v368 = v220 + v367 * 272;
                    v369 = *(uint128_t *)v368;
                    v370 = movemask8x16(v_select8x16(v369, v_neg8x16(v369), v369) & v_ne8x16(v369, 0));
                    v371 = v370 == 0 ? 16 : ctz32(v370);
                    if (v364 != v365) {
                        if (v371 == 0) break;
                        local_2e0 = (uint64_t)v368 + 16;
                        *(uint64_u *)&local_2b0[24] = v371;
                        v372 = 0;
                        for (;;) {
                            v373 = *(uint64_u *)local_2e0;
                            v374 = ((v373 >> 33) ^ v373) * 0xff51afd7ed558ccd;
                            *(uint64_u *)local_2f8 = (v374 >> 33) ^ v374;
                            *(uint64_u *)local_2f8 = *(uint64_u *)local_2f8 * 0xc4ceb9fe1a85ec53;
                            v375 = (((uint32_t)(*(uint64_u *)local_2f8 >> 33) ^ *(uint32_u *)local_2f8) >> 7) & local_2e4;
                            *(uint64_u *)&local_2b0[32] = v375;
                            v376 = *(uint32_u *)&local_2b0[32];
                            *(uint32_u *)local_2f8 = (v365 < v375 ? (uint32_t)v241 : 0) + (v365 - v375);
                            if (*(uint32_u *)local_2f8 <= (v364 < v376 ? (uint32_t)v241 : 0) + (v364 - v376)) break;
                            local_2e0 = local_2e0 + 16;
                            v372 = v372 + 1;
                            if (*(uint64_u *)&local_2b0[24] == v372) {
                                v377 = v371;
                                goto L_b332;
                            }
                        }
                        v378 = (void *)local_2e0;
                        v379 = v366;
                        v380 = (uint64_t)v365 * 272 + (uint64_t)v220;
                        *(uint8_t *)(v379 + v380) = *(uint8_t *)(v368 + v372);
                        *(uint128_u *)((v379 << 4) + v380 + 16) = *(uint128_u *)v378;
                        v381 = *(uint128_t *)v368;
                        v382 = movemask8x16(v_select8x16(v381, v_neg8x16(v381), v381) & v_ne8x16(v381, 0));
                        v377 = v382 == 0 ? 16 : ctz32(v382);
                    } else {
                        v377 = v371;
                        v372 = v366;
                    }
                    v383 = v377 - 1;
                    if (v383 == (uint32_t)v372) {
                        v365 = v367;
                        v366 = v372;
                    } else {
                        v384 = (uint32_t)v372;
                        *(uint8_t *)(v368 + v384) = *(uint8_t *)(v368 + v383);
                        *(uint128_u *)(v368 + (v384 << 4) + 16) = *(uint128_u *)(v368 + ((uint64_t)v383 << 4) + 16);
                        v365 = v367;
                        v366 = v383;
                    }
                L_b332:
                    if ((uint32_t)v377 != 16) break;
                    v364 = (v364 + 1) & local_2e4;
                }
                v385 = v344 - 1;
                *(uint8_t *)(v220 + (uint64_t)v365 * 272 + v366) = 128;
                *(uint32_u *)&g_148562514 = v385;
                if (v337 != v336) {
                    v343 = local_2f0;
                    v345 = *(uint64_u *)local_300;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v220 + (uint64_t)(v337 >> 4) * 272 + (v337 & 0xf)))) {
                            v347 = v336;
                            v344 = v385;
                            goto continue_b347;
                        }
                        v386 = v337 + 1;
                        v337 = v386;
                    } while (v336 != v337);
                    v337 = v336;
                    v347 = v336;
                    v344 = v385;
                } else {
                    v345 = *(uint64_u *)local_300;
                    v343 = local_2f0;
                    v337 = v336;
                    v347 = v336;
                    v344 = v385;
                }
            } else if (v337 != v347) {
                for (;;) {
                    v387 = v337 + 1;
                    if (v387 >= v347) {
                        if (v387 == v347) break;
                        v337 = v387;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v220 + (uint64_t)(v387 >> 4) * 272 + (v387 & 0xf)))) {
                            v337 = v387;
                            goto continue_b347;
                        }
                        v337 = v387;
                    }
                }
                v337 = v347;
            } else {
                v347 = v337;
            }
        continue_b347:
            v346 = (uint64_t)(v337 >> 4) * 272 + (uint8_t)(v337 << 4) + 16;
        } while (v346 != v345);
    }
    if (v343 != 0) {
        v388 = v343 * 272;
        v389 = 0;
        do {
            v390 = v341 + v389;
            if (!sub_overflow_s8(0, *(uint8_t *)v390)) {
                *(uint8_t *)v390 = 128;
            }
            v391 = v390 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v391)) {
                *(uint8_t *)v391 = 128;
            }
            v392 = v390 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
                *(uint8_t *)v392 = 128;
            }
            v393 = v390 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v393)) {
                *(uint8_t *)v393 = 128;
            }
            v394 = v390 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v394)) {
                *(uint8_t *)v394 = 128;
            }
            v395 = v390 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
                *(uint8_t *)v395 = 128;
            }
            v396 = v390 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v396)) {
                *(uint8_t *)v396 = 128;
            }
            v397 = v390 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v397)) {
                *(uint8_t *)v397 = 128;
            }
            v398 = v390 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v398)) {
                *(uint8_t *)v398 = 128;
            }
            v399 = v390 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v399)) {
                *(uint8_t *)v399 = 128;
            }
            v400 = v390 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v400)) {
                *(uint8_t *)v400 = 128;
            }
            v401 = v390 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v401)) {
                *(uint8_t *)v401 = 128;
            }
            v402 = v390 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v402)) {
                *(uint8_t *)v402 = 128;
            }
            v403 = v390 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v403)) {
                *(uint8_t *)v403 = 128;
            }
            v404 = v390 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v404)) {
                *(uint8_t *)v404 = 128;
            }
            v405 = v390 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v405)) {
                *(uint8_t *)v405 = 128;
            }
            v389 = v389 + 272;
        } while (v388 != v389);
    }
    *(uint32_u *)&g_148562524 = 0;
    v406 = *(ptr_u *)&g_1485624e8;
    if (*(uint32_u *)&g_1485624e4 == 0) {
        return;
    }
    v407 = v406;
    do {
        if ((uint32_t)v241 != 0) {
            v408 = *(uint64_u *)v406;
            v409 = *(ptr_u *)&g_148562518;
            v410 = ((v408 >> 33) ^ v408) * 0xff51afd7ed558ccd;
            v411 = ((v410 >> 33) ^ v410) * 0xc4ceb9fe1a85ec53;
            v412 = (v411 >> 33) ^ v411;
            v413 = v241 - 1;
            v414 = (uint8_t)v412 & 0x7f;
            v415 = v412 >> 7;
            for (;;) {
                v416 = v415 & v413;
                v417 = v409 + (uint64_t)v416 * 272;
                v418 = *(uint128_t *)v417;
                v419 = movemask8x16(v_eq8x16(v418, v_shuffle8x16(v414, v414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v419 != 0) {
                    v420 = v417 + 16;
                    v421 = (uint16_t)v419;
                    for (;;) {
                        v422 = ctz32(v421);
                        if (*(uint64_u *)(v420 + (v422 << 4)) == v408) {
                            if ((v422 | (v416 << 4)) == -1) goto break_b398;
                            sub_1432bf510(local_288, v406);
                            v423 = *(uint32_u *)&local_288[12];
                            v424 = *(ptr_u *)local_288;
                            v425 = v423 & 0xf;
                            v426 = v423 >> 4;
                            if (*(uint8_t *)&local_288[16] == 1) {
                                *(uint64_u *)(v424 + v426 * 272 + (v425 << 4) + 16) = *(uint64_u *)v406;
                            }
                            *(uint32_u *)(v424 + v426 * 272 + (v425 << 4) + 24) = (uint32_t)(((uint64_t)v406 - (uint64_t)v407) >> 3);
                            v406 = v406 + 8;
                            v241 = *(uint32_u *)&g_148562510;
                            goto continue_b401;
                        }
                        v427 = (v421 - 1) & v421;
                        if (v427 == 0) break;
                        v421 = v427;
                    }
                }
                if (movemask8x16(v_select8x16(v418, v_neg8x16(v418), v418) & v_ne8x16(v418, 0)) != 0) break;
                v415 = v416 + 1;
            }
        }
    break_b398:
        v428 = v407 + ((uint64_t)(*(uint32_u *)&g_1485624e4 - 1) << 3);
        if (v428 == v406) {
            v429 = atomic_add32((uint64_t)&g_1485624e4, 0xffffffff);
        } else {
            *(uint64_u *)v406 = *(uint64_u *)v428;
            v430 = atomic_add32((uint64_t)&g_1485624e4, 0xffffffff);
        }
    continue_b401:
        v407 = *(ptr_u *)&g_1485624e8;
    } while ((uint64_t)v406 != (uint64_t)v407 + ((uint64_t)*(uint32_u *)&g_1485624e4 << 3));
    return;
}
