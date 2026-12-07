#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145553b00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_141e481c0.h"
#include "americas/src/sub_story/game/scene/scene_141e485b0.h"
#include "americas/src/sub_story/game/scene/scene_141e48b70.h"
#include "americas/src/sub_story/game/scene/scene_141e48d80.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/scene/scene_145c4a090.h"
#include "americas/src/sub_story/game/scene/scene_145c4a440.h"
#include "americas/src/sub_story/game/scene/scene_145ed3dc0.h"

void sub_145553b00(void)
{
    struct s_145553b00_32 *v1;
    uint64_t v2, v3, v6, v9, v12, v14, v15, v33, v35, v37, v53, v76, v79, v86, v126, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v139, v142, v147, v151, v170, v173, v183, v184, v216,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v250, v251, v252, v263, v281, v282, v283, v284, v294, v301, v303, v308, v309,
        v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325,
        v326, v328, v329, v330, v334, v335, v342, v345, v379, v380, v408, v410, v411, v412, v413, v414,
        v415, v416, v417, v418, v420, v422, v429, v452, v454, v464, v465, v466, v467, v477, v479, v480,
        v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495;
    uint32_t v4, v13, v36, v38, v39, v43, v44, v45, v48, v50, v51, v52, v55, v56, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v80, v84, v85, v88, v90, v91,
        v93, v94, v97, v98, v99, v100, v101, v103, v104, v105, v107, v109, v110, v113, v114, v115, v116,
        v117, v118, v119, v120, v122, v123, v124, v125, v127, v143, v145, v146, v150, v152, v154, v155,
        v157, v159, v160, v163, v164, v165, v166, v167, v168, v169, v171, v172, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v186, v188, v189, v190, v191, v193, v194, v195, v196, v199, v200,
        v201, v202, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v217, v219,
        v220, v222, v243, v244, v246, v247, v248, v249, v253, v254, v255, v256, v257, v259, v260, v261,
        v262, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v285, v286, v287, v288, v289, v290, v292, v293, v296, v297, v298, v299, v300, v304, v305,
        v306, v307, v327, v331, v332, v336, v337, v338, v339, v340, v341, v344, v346, v348, v349, v351,
        v353, v354, v355, v356, v359, v361, v362, v363, v364, v365, v366, v368, v369, v370, v371, v372,
        v373, v374, v375, v376, v377, v378, v382, v385, v386, v387, v388, v391, v393, v394, v395, v396,
        v397, v398, v399, v400, v401, v403, v404, v405, v406, v407, v409, v425, v426, v427, v428, v432,
        v434, v435, v436, v442, v444, v453, v457, v460, v461, v462, v463, v469, v470, v472, v473, v474,
        v475, v476, v478;
    void *v5, *v7, *v8, *v10, *v11, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v42, *v46, *v49, *v54, *v57, *v60, *v87, *v95, *v102, *v111, *v121,
        *v138, *v140, *v144, *v148, *v153, *v161, *v185, *v187, *v197, *v203, *v242, *v245, *v302, *v333,
        *v352, *v357, *v360, *v367, *v381, *v383, *v384, *v389, *v392, *v402, *v419, *v421, *v423, *v424,
        *v430, *v437, *v438, *v439, *v440, *v441, *v443, *v445, *v446, *v447, *v448, *v449, *v450, *v451,
        *v455, *v456, *v458, *v459, *v468, *v471;
    struct s_145553b00_33 *v32;
    struct s_145553b00_34 *v34;
    uint8_t v40, v108, v158, v192, v221, v258, v350;
    uint128_t v41, v47, v58, v92, v96, v112, v149, v162, v198, v264, v291, v295, v343, v358, v390, v431,
        v433;
    struct s_145553b00_35 *v78;
    struct s_145553b00_36 *v81;
    int32_t v82;
    struct s_145553b00_37 *v83;
    bool v89, v106, v156, v347;
    struct s_145553b00_39 *v141;
    struct s_145553b00_38 *v218;
    uint8_t local_3c8[112];
    uint8_t local_358[24];
    uint8_t local_340[16];
    uint8_t local_328[8];
    uint8_t local_318[576];
    uint8_t local_98[8];
    uint64_t local_90;

    sub_145c4a090();
    sub_145c4a440();
    v1 = *(ptr_u *)&g_14a1e89d8;
    *(uint64_u *)local_328 = 8;
    *(uint128_t *)local_358 = 0;
    *(uint64_u *)local_318 = 0x8080808080808080;
    *(uint64_u *)&local_318[8] = 0x8080808080808080;
    *(uint64_u *)&local_318[80] = 0x8080808080808080;
    *(uint64_u *)&local_318[88] = 0x8080808080808080;
    *(uint64_u *)&local_318[160] = 0x8080808080808080;
    *(uint64_u *)&local_318[168] = 0x8080808080808080;
    *(uint64_u *)&local_318[240] = 0x8080808080808080;
    *(uint64_u *)&local_318[248] = 0x8080808080808080;
    *(uint64_u *)&local_318[320] = 0x8080808080808080;
    *(uint64_u *)&local_318[328] = 0x8080808080808080;
    *(uint64_u *)&local_318[400] = 0x8080808080808080;
    *(uint64_u *)&local_318[408] = 0x8080808080808080;
    *(uint64_u *)&local_318[480] = 0x8080808080808080;
    *(uint64_u *)&local_318[488] = 0x8080808080808080;
    *(uint64_u *)&local_318[560] = 0x8080808080808080;
    *(uint64_u *)&local_318[568] = 0x8080808080808080;
    if (v1->f0x8_16 == 0) {
        v2 = (uint64_t)local_98;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            *(uint64_u *)&local_3c8[96] = v3;
            *(uint64_u *)&local_358[16] = v3 * 24 + v1->f0x0_64;
            if (v4 != 0) {
                v6 = (uint64_t)v4 * 0x2a10 + (uint64_t)v5;
                v7 = v5 + 63;
                do {
                    v8 = v5 + 16;
                    v9 = 0;
                    v10 = v7;
                    do {
                        v11 = v5 + v9;
                        if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_145553c01;
                        *(uint8_t *)v11 = 128;
                        v12 = (uint64_t)v8 + v9 * 672 + 16;
                        v13 = *(uint32_u *)v12;
                        if (v13 != 0) {
                            v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
                            v15 = 0;
                            do {
                                v16 = v10 + v15;
                                v17 = v16 - 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                                    *(uint8_t *)v17 = 128;
                                }
                                v18 = v16 - 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                    *(uint8_t *)v18 = 128;
                                }
                                v19 = v16 - 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                    *(uint8_t *)v19 = 128;
                                }
                                v20 = v16 - 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                    *(uint8_t *)v20 = 128;
                                }
                                v21 = v16 - 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                    *(uint8_t *)v21 = 128;
                                }
                                v22 = v16 - 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                    *(uint8_t *)v22 = 128;
                                }
                                v23 = v16 - 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                    *(uint8_t *)v23 = 128;
                                }
                                v24 = v16 - 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                    *(uint8_t *)v24 = 128;
                                }
                                v25 = v16 - 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                    *(uint8_t *)v25 = 128;
                                }
                                v26 = v16 - 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                    *(uint8_t *)v26 = 128;
                                }
                                v27 = v16 - 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                    *(uint8_t *)v27 = 128;
                                }
                                v28 = v16 - 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                    *(uint8_t *)v28 = 128;
                                }
                                v29 = v16 - 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                    *(uint8_t *)v29 = 128;
                                }
                                v30 = v16 - 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                    *(uint8_t *)v30 = 128;
                                }
                                v31 = v16 - 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                    *(uint8_t *)v31 = 128;
                                }
                                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                                    *(uint8_t *)v16 = 128;
                                }
                                v15 = v15 + 80;
                            } while (v14 != v15);
                        }
                        *(uint64_u *)v12 = 8;
                    continue_145553c01:
                        v9 = v9 + 1;
                        v10 = v10 + 672;
                    } while (v9 != 16);
                    v5 = v5 + 0x2a10;
                    v7 = v7 + 0x2a10;
                } while ((uint64_t)v5 != v6);
            }
            v32 = *(ptr_u *)&local_358[16];
            *(uint32_u *)&local_358[4] = 0;
            if (v32->f0xc_32 != 0) {
                v33 = 0;
                do {
                    v34 = (struct s_145553b00_34 *)(v33 * 88 + v32->f0x10_64);
                    *(uint64_u *)&local_3c8[64] = v33;
                    v35 = (((uint64_t)v34 >> 33) ^ (uint64_t)v34) * 0xff51afd7ed558ccd;
                    v36 = *(uint32_u *)&g_14a1efc08;
                    v37 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
                    v38 = (v37 >> 33) ^ v37;
                    v39 = v38 >> 7;
                    v40 = (uint8_t)v38 & 0x7f;
                    if (v36 == 0) {
                        v41 = v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    } else {
                        v42 = *(ptr_u *)&g_14a1efc10;
                        v43 = v36 - 1;
                        v41 = v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v44 = v39;
                        for (;;) {
                            v45 = v44 & v43;
                            v46 = v42 + (uint64_t)v45 * 400;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_eq8x16(v41, v47));
                            if (v48 != 0) {
                                v49 = v46 + 16;
                                v50 = (uint16_t)v48;
                                do {
                                    v51 = ctz32(v50);
                                    if (*(uint64_u *)(v49 + (uint64_t)v51 * 24) == (uint64_t)v34) {
                                        if ((v51 | (v45 << 4)) != -1) goto continue_b126;
                                        goto break_b52;
                                    }
                                    v52 = (v50 - 1) & v50;
                                    v50 = v52;
                                } while (v50 != 0);
                            }
                            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                            v44 = v45 + 1;
                        }
                    }
                break_b52:
                    *(ptr_u *)&local_3c8[104] = v34;
                    v53 = v36;
                    for (;;) {
                        if ((uint32_t)v53 != 0) {
                            v54 = *(ptr_u *)&g_14a1efc10;
                            v55 = v53 - 1;
                            v56 = v55 & v39;
                            for (;;) {
                                v57 = v54 + (uint64_t)v56 * 400;
                                v58 = *(uint128_t *)v57;
                                v59 = movemask8x16(v_eq8x16(v41, v58));
                                if (v59 != 0) {
                                    v60 = v57 + 16;
                                    v61 = (uint16_t)v59;
                                    for (;;) {
                                        v62 = ctz32(v61);
                                        if (*(uint64_u *)(v60 + (uint64_t)v62 * 24) == (uint64_t)v34) {
                                            v63 = (uint32_t)v53 << 4;
                                            v64 = v62 | (v56 << 4);
                                            if (v64 != v63) {
                                                v65 = v64;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))) {
                                                        v66 = v65;
                                                        goto L_b479;
                                                    }
                                                    v67 = v65 + 1;
                                                    v65 = v67;
                                                } while (v63 != v65);
                                                v66 = v63;
                                            } else {
                                                v66 = v63;
                                            }
                                        L_b479:
                                            v34 = *(ptr_u *)&local_3c8[104];
                                            goto break_b61;
                                        }
                                        v68 = (v61 - 1) & v61;
                                        if (v68 == 0) break;
                                        v61 = v68;
                                    }
                                }
                                v69 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                if (v69 != 0) break;
                                v56 = (v56 + 1) & v55;
                            }
                            v70 = *(uint32_u *)&g_14a1efc0c;
                            if (v70 == (uint32_t)v53 * 1392 / 100) {
                                v71 = v70;
                                goto continue_b350;
                            }
                            v72 = ctz32(v69);
                            *(uint8_t *)(v57 + v72) = v40;
                            *(uint32_u *)&g_14a1efc0c = *(uint32_u *)&g_14a1efc0c + 1;
                            v73 = (v56 << 4) | v72;
                            v54 = *(ptr_u *)&g_14a1efc10;
                            v74 = *(uint32_u *)&g_14a1efc08 << 4;
                            if (v73 == v74) {
                                v66 = v73;
                            } else {
                                v66 = v73;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf)))) break;
                                    v75 = v66 + 1;
                                    if (v74 == v75) {
                                        v66 = v74;
                                        break;
                                    }
                                    v66 = v75;
                                }
                            }
                            v76 = (uint64_t)(v66 >> 4) * 400 + (uint64_t)v54 + (uint64_t)(v66 & 0xf) * 24;
                            *(ptr_u *)(v76 + 16) = v34;
                            *(uint128_u *)(v76 + 24) = 0;
                            break;
                        }
                        v71 = 0;
                    continue_b350:
                        sub_141e481c0(v71 << 1);
                        v53 = *(uint32_u *)&g_14a1efc08;
                    }
                break_b61:
                    v77 = v34->f0xc_32;
                    if (v77 == 0) goto continue_b126;
                    v78 = v54 + (uint64_t)(v66 >> 4) * 400 + (uint64_t)(v66 & 0xf) * 24 + 24;
                    *(ptr_u *)&local_3c8[56] = v78;
                    v79 = 0;
                    v80 = v77;
                    do {
                        v81 = *(ptr_u *)&g_14a9ec8e0;
                        v82 = (uint32_t)sub_1452afef0(v81, 2, *(uint32_u *)(v34->f0x10_64 + v79 * 56));
                        if (v82 < 0) goto continue_b125;
                        v83 = *(ptr_u *)(v81->f0x90_64 + ((uint64_t)(uint32_t)v82 << 3));
                        if (v83 == NULL || v83->f0x18_16 == 0) goto continue_b125;
                        *(uint64_u *)&local_3c8[80] = v79;
                        *(ptr_u *)&local_3c8[72] = v83;
                        v84 = 0;
                        do {
                            sub_144f52410(v83->f0x10_64, local_340, v84);
                            v85 = v78->f0x0_32;
                            if (v85 == 0) {
                                v86 = v85;
                            } else {
                                v87 = (void *)v78->f0x8_64;
                                v88 = *(uint32_u *)local_340 & 0x3fffff;
                                v89 = v88 == 0x3fffff;
                                v90 = v89 ? 0xffffffff : v88;
                                v91 = v85 - 1;
                                v92 = (uint8_t)v90 & 0x7f;
                                v93 = v90 >> 7;
                                for (;;) {
                                    v94 = v93 & v91;
                                    v95 = v87 + (uint64_t)v94 * 144;
                                    v96 = *(uint128_t *)v95;
                                    v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v97 != 0) {
                                        *(uint8_t *)&local_3c8[40] = v88 != 0x3fffff;
                                        v98 = (uint16_t)v97;
                                        for (;;) {
                                            v99 = ctz32(v98);
                                            v100 = *(uint32_u *)(v95 + ((uint64_t)v99 << 3) + 16) & 0x3fffff;
                                            if ((uint8_t)(v100 != 0x3fffff ? (uint32_t)((v88 == v100) & *(uint8_t *)&local_3c8[40]) : (uint32_t)v89) != 0) {
                                                v78 = *(ptr_u *)&local_3c8[56];
                                                if ((v99 | (v94 << 4)) != -1) goto continue_b100;
                                                v86 = v85;
                                                goto break_b71;
                                            }
                                            v101 = (v98 - 1) & v98;
                                            if (v101 == 0) {
                                                v78 = *(ptr_u *)&local_3c8[56];
                                                break;
                                            }
                                            v98 = v101;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) {
                                        v86 = v85;
                                        break;
                                    }
                                    v93 = v94 + 1;
                                }
                            }
                            for (;;) {
                            break_b71:
                                v102 = (void *)v78->f0x8_64;
                                if ((uint32_t)v86 == 0) {
                                    v103 = 0;
                                } else {
                                    v104 = v86 - 1;
                                    v105 = *(uint32_u *)local_340 & 0x3fffff;
                                    v106 = v105 == 0x3fffff;
                                    v107 = v106 ? 0xffffffff : v105;
                                    v108 = (uint8_t)v107 & 0x7f;
                                    v109 = v107 >> 7;
                                    for (;;) {
                                        v110 = v109 & v104;
                                        v111 = v102 + (uint64_t)v110 * 144;
                                        v112 = *(uint128_t *)v111;
                                        v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16((uint128_t)v108, (uint128_t)v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v113 != 0) {
                                            *(uint8_t *)&local_3c8[40] = v105 != 0x3fffff;
                                            v114 = (uint16_t)v113;
                                            for (;;) {
                                                v115 = *(uint32_u *)(v111 + ((uint64_t)ctz32(v114) << 3) + 16) & 0x3fffff;
                                                v78 = *(ptr_u *)&local_3c8[56];
                                                if ((uint8_t)(v115 != 0x3fffff ? (uint32_t)((v105 == v115) & *(uint8_t *)&local_3c8[40]) : (uint32_t)v106) != 0) goto break_b85;
                                                v116 = (v114 - 1) & v114;
                                                if (v116 == 0) break;
                                                v114 = v116;
                                            }
                                        }
                                        v117 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                        if (v117 != 0) break;
                                        v109 = v110 + 1;
                                    }
                                    v118 = v78->f0x4_32;
                                    if (v118 != (uint32_t)v86 * 1392 / 100) {
                                        v119 = ctz32(v117);
                                        *(uint8_t *)(v111 + v119) = v108;
                                        v78->f0x4_32 = v78->f0x4_32 + 1;
                                        v120 = (v110 << 4) | v119;
                                        v121 = (void *)v78->f0x8_64;
                                        v122 = v78->f0x0_32 << 4;
                                        if (v120 == v122) {
                                            v123 = v120;
                                            v124 = *(uint64_u *)&local_3c8[80];
                                        } else {
                                            v124 = *(uint64_u *)&local_3c8[80];
                                            v123 = v120;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v121 + (uint64_t)(v123 >> 4) * 144 + (v123 & 0xf)))) break;
                                                v125 = v123 + 1;
                                                if (v122 == v125) {
                                                    v123 = v122;
                                                    break;
                                                }
                                                v123 = v125;
                                            }
                                        }
                                        v126 = (uint64_t)v121 + (uint64_t)(v123 >> 4) * 144 + ((uint64_t)(v123 & 0xf) << 3);
                                        *(uint32_u *)(v126 + 16) = *(uint32_u *)local_340;
                                        *(uint32_u *)(v126 + 20) = v124;
                                        break;
                                    }
                                    v103 = v118;
                                }
                                v127 = v103 << 1;
                                v128 = mulhi_u64((uint64_t)(v127 < 17 ? 16 : v127) * 100 + 86, 0x2f149902f149903) - 1;
                                v129 = (v128 >> 1) | v128;
                                v130 = (v129 >> 2) | v129;
                                v131 = (v130 >> 4) | v130;
                                v132 = (v131 >> 8) | v131;
                                v133 = ((v132 >> 16) | v132) + 1;
                                v134 = (v133 & 0xfffffffffffffff0) * 9;
                                v135 = sub_144d9c140(16, v134);
                                v78->f0x8_64 = v135;
                                v78->f0x0_32 = (uint32_t)(v133 >> 4);
                                v136 = 0;
                                do {
                                    *(uint64_u *)(v135 + v136) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v135 + v136) + 8) = 0x8080808080808080;
                                    v136 = v136 + 144;
                                } while (v134 != v136);
                                if ((uint32_t)v86 != 0) {
                                    v137 = (uint64_t)(uint32_t)v86 * 144 + (uint64_t)v102;
                                    v138 = v102;
                                    for (;;) {
                                        v139 = 0;
                                        do {
                                            v140 = v138 + v139;
                                            if (sub_overflow_s8(0, *(uint8_t *)v140)) goto continue_b469;
                                            v141 = *(ptr_u *)&local_3c8[56];
                                            v142 = (uint64_t)v138 + (v139 << 3) + 16;
                                            v143 = *(uint32_u *)v142 & 0x3fffff;
                                            v144 = (void *)v141->f0x8_64;
                                            v145 = v143 == 0x3fffff ? 0xffffffff : v143;
                                            v146 = v141->f0x0_32 - 1;
                                            v147 = (v145 >> 7) & v146;
                                            for (;;) {
                                                v148 = v144 + v147 * 144;
                                                v149 = *(uint128_t *)v148;
                                                v150 = movemask8x16(v_select8x16(v149, v_neg8x16(v149), v149) & v_ne8x16(v149, 0));
                                                if (v150 != 0) break;
                                                v147 = ((uint32_t)v147 + 1) & v146;
                                            }
                                            v151 = ctz32(v150);
                                            *(uint8_t *)(v148 + v151) = (uint8_t)v145 & 0x7f;
                                            *(uint64_u *)(v148 + (v151 << 3) + 16) = *(uint64_u *)v142;
                                            *(uint8_t *)v140 = 128;
                                        continue_b469:
                                            v139 = v139 + 1;
                                        } while (v139 != 16);
                                        v138 = v138 + 144;
                                        if ((uint64_t)v138 == v137) {
                                            v78 = *(ptr_u *)&local_3c8[56];
                                            break;
                                        }
                                    }
                                }
                                if (v102 != NULL) {
                                    sub_144d9c130(v102);
                                }
                                v86 = v78->f0x0_32;
                            }
                            for (;;) {
                            break_b85:
                                v152 = *(uint32_u *)local_358;
                                if (v152 != 0) {
                                    v153 = *(ptr_u *)&local_358[8];
                                    v154 = v152 - 1;
                                    v155 = *(uint32_u *)local_340 & 0x3fffff;
                                    v156 = v155 == 0x3fffff;
                                    v157 = v156 ? 0xffffffff : v155;
                                    v158 = (uint8_t)v157 & 0x7f;
                                    v159 = v157 >> 7;
                                    for (;;) {
                                        v160 = v159 & v154;
                                        v161 = v153 + (uint64_t)v160 * 0x2a10;
                                        v162 = *(uint128_t *)v161;
                                        v163 = movemask8x16(v_eq8x16(v162, v_shuffle8x16((uint128_t)v158, (uint128_t)v158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v163 != 0) {
                                            *(uint32_u *)&local_3c8[92] = v84;
                                            *(uint8_t *)&local_3c8[40] = v155 != 0x3fffff;
                                            *(ptr_u *)&local_3c8[48] = v161 + 16;
                                            v164 = (uint16_t)v163;
                                            for (;;) {
                                                v165 = ctz32(v164);
                                                v166 = *(uint32_u *)(*(uint64_u *)&local_3c8[48] + (uint64_t)v165 * 672) & 0x3fffff;
                                                if ((uint8_t)(v166 != 0x3fffff ? (uint32_t)((v155 == v166) & *(uint8_t *)&local_3c8[40]) : (uint32_t)v156) == 1) {
                                                    v78 = *(ptr_u *)&local_3c8[56];
                                                    v84 = *(uint32_u *)&local_3c8[92];
                                                    v167 = v152 << 4;
                                                    v168 = v165 | (v160 << 4);
                                                    if (v168 == v167) {
                                                        v169 = v167;
                                                        goto L_b94;
                                                    }
                                                    v170 = *(uint64_u *)&local_3c8[64];
                                                    v171 = v168;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v153 + (uint64_t)(v171 >> 4) * 0x2a10 + (v171 & 0xf)))) {
                                                            v169 = v171;
                                                            break;
                                                        }
                                                        v172 = v171 + 1;
                                                        if (v167 == v172) {
                                                            v169 = v167;
                                                            break;
                                                        }
                                                        v171 = v172;
                                                    }
                                                    v173 = *(uint64_u *)&local_3c8[96];
                                                    goto L_b95;
                                                }
                                                v174 = (v164 - 1) & v164;
                                                if (v174 == 0) {
                                                    v84 = *(uint32_u *)&local_3c8[92];
                                                    v78 = *(ptr_u *)&local_3c8[56];
                                                    break;
                                                }
                                                v164 = v174;
                                            }
                                        }
                                        v175 = movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0));
                                        if (v175 != 0) break;
                                        v159 = v160 + 1;
                                    }
                                    v176 = *(uint32_u *)&local_358[4];
                                    if (v176 == v152 * 1392 / 100) {
                                        v177 = v176;
                                        goto continue_b348;
                                    }
                                    v178 = ctz32(v175);
                                    v179 = v152 << 4;
                                    v180 = (v160 << 4) | v178;
                                    *(uint8_t *)(v161 + v178) = v158;
                                    *(uint32_u *)&local_358[4] = v176 + 1;
                                    if (v180 == v179) {
                                        v169 = v179;
                                    } else {
                                        v181 = v180;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v153 + (uint64_t)(v181 >> 4) * 0x2a10 + (v181 & 0xf)))) {
                                                v169 = v181;
                                                goto L_b93;
                                            }
                                            v182 = v181 + 1;
                                            v181 = v182;
                                        } while (v179 != v181);
                                        v169 = v179;
                                    }
                                L_b93:
                                    v183 = (uint64_t)(v169 & 0xf) * 672 + ((uint64_t)(v169 >> 4) * 0x2a10 + (uint64_t)v153);
                                    *(uint32_u *)(v183 + 16) = *(uint32_u *)local_340;
                                    *(uint64_u *)(v183 + 32) = 8;
                                    *(uint64_u *)(v183 + 48) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 48) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 128) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 128) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 208) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 208) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 288) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 288) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 368) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 368) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 448) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 448) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 528) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 528) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v183 + 608) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v183 + 608) + 8) = 0x8080808080808080;
                                    goto L_b94;
                                }
                                v177 = 0;
                            continue_b348:
                                sub_141e485b0(local_358, v177 << 1);
                            }
                        L_b95:
                            v184 = (uint64_t)(v169 & 0xf) * 672 + ((uint64_t)v153 + (uint64_t)(v169 >> 4) * 0x2a10);
                            v185 = (void *)(v184 + 32);
                            v186 = (uint32_t)sub_1452afeb0(v173, v170);
                            v187 = (void *)(v184 + 48);
                            v188 = ((v186 >> 16) ^ v186) * 0x85ebca6b;
                            v189 = ((v188 >> 13) ^ v188) * 0xc2b2ae35;
                            v190 = (v189 >> 16) ^ v189;
                            v191 = v190 >> 7;
                            v192 = (uint8_t)v190 & 0x7f;
                            v193 = *(uint32_u *)v185;
                            if (v193 == 0) {
                                __trap("bp");
                            }
                            v194 = v193 - 1;
                            v195 = v191;
                            for (;;) {
                                v196 = v195 & v194;
                                v197 = v187 + (uint64_t)v196 * 80;
                                v198 = *(uint128_t *)v197;
                                v199 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v192, (uint128_t)v192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v198));
                                if (v199 != 0) {
                                    v200 = (uint16_t)v199;
                                    for (;;) {
                                        if (*(uint32_u *)(v197 + ((uint64_t)ctz32(v200) << 2) + 16) == v186) goto continue_b100;
                                        v201 = (v200 - 1) & v200;
                                        if (v201 == 0) break;
                                        v200 = v201;
                                    }
                                }
                                v202 = movemask8x16(v_select8x16(v198, v_neg8x16(v198), v198) & v_ne8x16(v198, 0));
                                if (v202 == 0) goto continue_145555ea1;
                                v203 = (void *)(v184 + 36);
                                v204 = *(uint32_u *)v203;
                                if (v204 == v193 * 1392 / 100) break;
                                v205 = ctz32(v202);
                                v206 = v193 << 4;
                                v207 = (v196 << 4) | v205;
                                *(uint8_t *)(v197 + v205) = v192;
                                *(uint32_u *)v203 = v204 + 1;
                                if (v207 == v206) {
                                    v208 = v206;
                                } else {
                                    v209 = v207;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v187 + (uint64_t)(v209 >> 4) * 80 + (v209 & 0xf)))) {
                                            v208 = v209;
                                            goto L_b363;
                                        }
                                        v210 = v209 + 1;
                                        v209 = v210;
                                    } while (v206 != v209);
                                    v208 = v206;
                                }
                            L_b363:
                                *(uint32_u *)(v187 + (uint64_t)(v208 >> 4) * 80 + ((uint64_t)(v208 & 0xf) << 2) + 16) = v186;
                                goto continue_b100;
                            continue_145555ea1:
                                v195 = v196 + 1;
                            }
                            __trap("bp");
                        L_b94:
                            v173 = *(uint64_u *)&local_3c8[96];
                            v170 = *(uint64_u *)&local_3c8[64];
                            goto L_b95;
                        continue_b100:
                            v83 = *(ptr_u *)&local_3c8[72];
                            v211 = v84 + 1;
                            v84 = v211;
                        } while (v84 < v83->f0x18_16);
                        v34 = *(ptr_u *)&local_3c8[104];
                        v79 = *(uint64_u *)&local_3c8[80];
                        v80 = v34->f0xc_32;
                    continue_b125:
                        v79 = v79 + 1;
                    } while (v79 < v80);
                continue_b126:
                    v32 = *(ptr_u *)&local_358[16];
                    v33 = *(uint64_u *)&local_3c8[64] + 1;
                } while (v33 < v32->f0xc_32);
            }
            v212 = *(uint32_u *)local_358;
            *(uint64_u *)&local_3c8[64] = *(uint64_u *)&local_358[8];
            v213 = v212 << 4;
            if (v213 == 0) {
                v214 = 0;
            } else {
                v214 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v214 & 0xf) + ((uint64_t)(v214 >> 4) * 0x2a10 + *(uint64_u *)&local_3c8[64])))) break;
                    v215 = v214 + 1;
                    if (v213 == v215) {
                        v214 = v213;
                        break;
                    }
                    v214 = v215;
                }
            }
            *(uint32_u *)&local_3c8[56] = v214;
            v216 = (uint64_t)(v214 >> 4) * 0x2a10 + (v214 & 0xf) * 672;
            if (v216 == (uint64_t)(v212 & 0xfffffff) * 0x2a10) {
                v4 = v212;
                v5 = *(ptr_u *)&local_3c8[64];
            } else {
                v217 = *(uint32_u *)&local_3c8[96] * 0x85ebca6b;
                v218 = (struct s_145553b00_38 *)(v216 + 16 + *(uint64_u *)&local_3c8[64]);
                *(uint32_u *)&local_3c8[104] = v213;
                v219 = ((v217 >> 13) ^ v217) * 0xc2b2ae35;
                v220 = (v219 >> 16) ^ v219;
                v221 = (uint8_t)v220 & 0x7f;
                *(uint32_u *)&local_3c8[92] = v220 >> 7;
                *(uint32_u *)&local_358[16] = ((uint64_t)v220 & 0xffffffffffffff00) | v221;
                do {
                    v222 = *(uint32_u *)local_328;
                    if (v222 != 0) {
                        v223 = ((uint64_t)v222 << 4) + ((uint64_t)v222 << 6);
                        v224 = 0;
                        do {
                            v225 = (uint64_t)local_3c8 + v224;
                            v226 = v225 + 176;
                            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                *(uint8_t *)v226 = 128;
                            }
                            v227 = v225 + 177;
                            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                *(uint8_t *)v227 = 128;
                            }
                            v228 = v225 + 178;
                            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                                *(uint8_t *)v228 = 128;
                            }
                            v229 = v225 + 179;
                            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                                *(uint8_t *)v229 = 128;
                            }
                            v230 = v225 + 180;
                            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                                *(uint8_t *)v230 = 128;
                            }
                            v231 = v225 + 181;
                            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                                *(uint8_t *)v231 = 128;
                            }
                            v232 = v225 + 182;
                            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                                *(uint8_t *)v232 = 128;
                            }
                            v233 = v225 + 183;
                            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                                *(uint8_t *)v233 = 128;
                            }
                            v234 = v225 + 184;
                            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                                *(uint8_t *)v234 = 128;
                            }
                            v235 = v225 + 185;
                            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                                *(uint8_t *)v235 = 128;
                            }
                            v236 = v225 + 186;
                            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                                *(uint8_t *)v236 = 128;
                            }
                            v237 = v225 + 187;
                            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                                *(uint8_t *)v237 = 128;
                            }
                            v238 = v225 + 188;
                            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                                *(uint8_t *)v238 = 128;
                            }
                            v239 = v225 + 189;
                            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                                *(uint8_t *)v239 = 128;
                            }
                            v240 = v225 + 190;
                            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                                *(uint8_t *)v240 = 128;
                            }
                            v241 = v225 + 191;
                            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                                *(uint8_t *)v241 = 128;
                            }
                            v224 = v224 + 80;
                        } while (v223 != v224);
                    }
                    *(uint32_u *)&local_328[4] = 0;
                    v242 = (void *)v218 + 16;
                    v243 = v218->f0x14_32;
                    v244 = v218->f0x0_32;
                    *(uint32_u *)&local_3c8[48] = v244;
                    if (v243 != 1) {
                        v245 = (void *)v218 + 32;
                        *(ptr_u *)&local_3c8[40] = v242;
                        v246 = 0;
                        do {
                            v247 = *(uint32_u *)v242 << 4;
                            if (v247 == 0) {
                                v248 = 0;
                            } else {
                                v248 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v245 + (uint64_t)(v248 >> 4) * 80 + (v248 & 0xf)))) break;
                                    v249 = v248 + 1;
                                    if (v247 == v249) {
                                        v248 = v247;
                                        break;
                                    }
                                    v248 = v249;
                                }
                            }
                            v250 = (uint64_t)v247 * 5;
                            v251 = (uint64_t)(v248 >> 4) * 80 + ((uint64_t)(v248 & 0xf) << 2);
                            if (v251 == v250) goto continue_b280;
                            *(uint32_u *)&local_3c8[80] = v246;
                            *(uint64_u *)&local_3c8[72] = v250 + 16;
                            v252 = v251 + 16;
                            do {
                                v253 = *(uint32_u *)(v245 + v252);
                                if ((uint8_t)sub_1452afec0(sub_14522eee0(*(uint64_u *)&g_14a1e89d8, v253), v246) != 0) {
                                    v254 = ((v253 >> 16) ^ v253) * 0x85ebca6b;
                                    v255 = ((v254 >> 13) ^ v254) * 0xc2b2ae35;
                                    v256 = (v255 >> 16) ^ v255;
                                    v257 = v256 >> 7;
                                    v258 = (uint8_t)v256 & 0x7f;
                                    v259 = *(uint32_u *)local_328;
                                    if (v259 == 0) {
                                        __trap("bp");
                                    }
                                    v260 = v259 - 1;
                                    v261 = v257;
                                    for (;;) {
                                        v262 = v261 & v260;
                                        v263 = (uint64_t)local_318 + (uint64_t)v262 * 80;
                                        v264 = *(uint128_t *)v263;
                                        v265 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v258, (uint128_t)v258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v264));
                                        if (v265 != 0) {
                                            v266 = (uint16_t)v265;
                                            for (;;) {
                                                if (*(uint32_u *)(v263 + ((uint64_t)ctz32(v266) << 2) + 16) == v253) goto L_b272;
                                                v267 = (v266 - 1) & v266;
                                                if (v267 == 0) break;
                                                v266 = v267;
                                            }
                                        }
                                        v268 = movemask8x16(v_select8x16(v264, v_neg8x16(v264), v264) & v_ne8x16(v264, 0));
                                        if (v268 == 0) goto continue_145555e8b;
                                        v269 = *(uint32_u *)&local_328[4];
                                        if (v269 == v259 * 1392 / 100) break;
                                        v270 = ctz32(v268);
                                        v271 = v259 << 4;
                                        v272 = (v262 << 4) | v270;
                                        *(uint8_t *)(v263 + v270) = v258;
                                        *(uint32_u *)&local_328[4] = v269 + 1;
                                        if (v272 == v271) {
                                            v273 = v271;
                                        } else {
                                            v274 = v272;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(local_318 + (uint64_t)(v274 >> 4) * 80 + (v274 & 0xf)))) {
                                                    v273 = v274;
                                                    goto L_b346;
                                                }
                                                v275 = v274 + 1;
                                                v274 = v275;
                                            } while (v271 != v274);
                                            v273 = v271;
                                        }
                                    L_b346:
                                        *(uint32_u *)(local_318 + (uint64_t)(v273 >> 4) * 80 + ((uint64_t)(v273 & 0xf) << 2) + 16) = v253;
                                        goto L_b272;
                                    continue_145555e8b:
                                        v261 = v262 + 1;
                                    }
                                    __trap("bp");
                                }
                            L_b272:
                                if (v248 == v247) {
                                    v276 = v247;
                                    goto continue_b279;
                                }
                                v276 = v248 + 1;
                                for (;;) {
                                    if (v276 >= v247) {
                                        if (v276 == v247) {
                                            v276 = v247;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v245 + (uint64_t)(v276 >> 4) * 80 + (v276 & 0xf)))) break;
                                    v276 = v276 + 1;
                                }
                            continue_b279:
                                v246 = *(uint32_u *)&local_3c8[80];
                                v252 = (uint64_t)(v276 >> 4) * 80 + ((uint64_t)(v276 & 0xf) << 2) + 16;
                                v248 = v276;
                            } while (v252 != *(uint64_u *)&local_3c8[72]);
                        continue_b280:
                            v242 = *(ptr_u *)&local_3c8[40];
                            v246 = v246 + 1;
                        } while (v246 != 12);
                        v277 = *(uint32_u *)v242 << 4;
                        if (v277 == 0) {
                            v278 = 0;
                            v279 = *(uint32_u *)&local_3c8[48];
                        } else {
                            v279 = *(uint32_u *)&local_3c8[48];
                            v278 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v245 + (uint64_t)(v278 >> 4) * 80 + (v278 & 0xf)))) break;
                                v280 = v278 + 1;
                                if (v277 == v280) {
                                    v278 = v277;
                                    break;
                                }
                                v278 = v280;
                            }
                        }
                        v281 = (uint64_t)v277 * 5;
                        v282 = (uint64_t)(v278 >> 4) * 80 + ((uint64_t)(v278 & 0xf) << 2);
                        if (v282 != v281) {
                            v283 = v281 + 16;
                            v284 = v282 + 16;
                            do {
                                v285 = *(uint32_u *)(v245 + v284);
                                v286 = *(uint32_u *)local_328;
                                if (v286 != 0) {
                                    v287 = v286 - 1;
                                    v288 = ((v285 >> 16) ^ v285) * 0x85ebca6b;
                                    v289 = ((v288 >> 13) ^ v288) * 0xc2b2ae35;
                                    v290 = (v289 >> 16) ^ v289;
                                    v291 = (uint8_t)v290 & 0x7f;
                                    v292 = v290 >> 7;
                                    for (;;) {
                                        v293 = v292 & v287;
                                        v294 = (uint64_t)local_318 + (uint64_t)v293 * 80;
                                        v295 = *(uint128_t *)v294;
                                        v296 = movemask8x16(v_eq8x16(v295, v_shuffle8x16(v291, v291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v296 != 0) {
                                            v297 = (uint16_t)v296;
                                            do {
                                                v298 = ctz32(v297);
                                                if (*(uint32_u *)(v294 + ((uint64_t)v298 << 2) + 16) == v285) {
                                                    if ((v298 | (v293 << 4)) == -1) goto break_b459;
                                                    goto L_b299;
                                                }
                                                v299 = (v297 - 1) & v297;
                                                v297 = v299;
                                            } while (v297 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v295, v_neg8x16(v295), v295) & v_ne8x16(v295, 0)) != 0) break;
                                        v292 = v293 + 1;
                                    }
                                }
                            break_b459:
                                local_90 = sub_14522eee0(*(uint64_u *)&g_14a1e89d8, v285);
                                sub_145ed3dc0(local_340, &local_90);
                                v300 = *(uint32_u *)&local_340[12];
                                v301 = (uint64_t)(v300 >> 4) * 400 + *(uint64_u *)local_340 + (uint64_t)(v300 & 0xf) * 24;
                                v302 = (void *)(v301 + 24);
                                v303 = sub_1431049c0(*(uint32_u *)v302, *(uint64_u *)(v301 + 32), v279);
                                if ((uint32_t)v303 != -1) {
                                    sub_143104aa0(v302, (uint32_t)v303);
                                }
                                v279 = *(uint32_u *)&local_3c8[48];
                            L_b299:
                                if (v278 == v277) {
                                    v304 = v277;
                                    goto continue_b306;
                                }
                                v304 = v278 + 1;
                                for (;;) {
                                    if (v304 >= v277) {
                                        if (v304 == v277) {
                                            v304 = v277;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v245 + (uint64_t)(v304 >> 4) * 80 + (v304 & 0xf)))) break;
                                    v304 = v304 + 1;
                                }
                            continue_b306:
                                v284 = (uint64_t)(v304 >> 4) * 80 + ((uint64_t)(v304 & 0xf) << 2) + 16;
                                v278 = v304;
                            } while (v284 != v283);
                        }
                    } else if ((void *)v242 == local_328) {
                        v279 = v244;
                    } else {
                        v305 = *(uint32_u *)local_328;
                        if (v305 == 0) {
                            v306 = 0;
                            v307 = 1;
                        } else {
                            v308 = ((uint64_t)v305 << 4) + ((uint64_t)v305 << 6);
                            v309 = 0;
                            do {
                                v310 = (uint64_t)local_3c8 + v309;
                                v311 = v310 + 176;
                                if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                                    *(uint8_t *)v311 = 128;
                                }
                                v312 = v310 + 177;
                                if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                                    *(uint8_t *)v312 = 128;
                                }
                                v313 = v310 + 178;
                                if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                                    *(uint8_t *)v313 = 128;
                                }
                                v314 = v310 + 179;
                                if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                                    *(uint8_t *)v314 = 128;
                                }
                                v315 = v310 + 180;
                                if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                                    *(uint8_t *)v315 = 128;
                                }
                                v316 = v310 + 181;
                                if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                                    *(uint8_t *)v316 = 128;
                                }
                                v317 = v310 + 182;
                                if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                                    *(uint8_t *)v317 = 128;
                                }
                                v318 = v310 + 183;
                                if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                                    *(uint8_t *)v318 = 128;
                                }
                                v319 = v310 + 184;
                                if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                                    *(uint8_t *)v319 = 128;
                                }
                                v320 = v310 + 185;
                                if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                                    *(uint8_t *)v320 = 128;
                                }
                                v321 = v310 + 186;
                                if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                                    *(uint8_t *)v321 = 128;
                                }
                                v322 = v310 + 187;
                                if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                                    *(uint8_t *)v322 = 128;
                                }
                                v323 = v310 + 188;
                                if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                                    *(uint8_t *)v323 = 128;
                                }
                                v324 = v310 + 189;
                                if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                                    *(uint8_t *)v324 = 128;
                                }
                                v325 = v310 + 190;
                                if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                                    *(uint8_t *)v325 = 128;
                                }
                                v326 = v310 + 191;
                                if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                                    *(uint8_t *)v326 = 128;
                                }
                                v309 = v309 + 80;
                            } while (v308 != v309);
                            v306 = *(uint32_u *)local_328;
                            v307 = v218->f0x14_32;
                        }
                        *(uint32_u *)&local_328[4] = 0;
                        if (v307 > v306 * 1392 / 100) {
                            v327 = (uint32_t)sub_145503b80(v307, 87);
                            if (v306 >= v327) {
                                if (v306 == 0) {
                                    v279 = *(uint32_u *)&local_3c8[48];
                                    goto L_b185;
                                }
                                v328 = v306;
                            } else {
                                *(uint32_u *)local_328 = v327;
                                v328 = v327;
                            }
                            v329 = (v328 << 4) + (v328 << 6);
                            v330 = 0;
                            do {
                                *(uint64_u *)(local_318 + v330) = 0x8080808080808080;
                                *(uint64_u *)(local_318 + v330 + 8) = 0x8080808080808080;
                                v330 = v330 + 80;
                            } while (v329 != v330);
                            v307 = v218->f0x14_32;
                            v279 = *(uint32_u *)&local_3c8[48];
                        } else {
                            v279 = v244;
                        }
                        if (v307 == 0) {
                            v331 = 0;
                            goto L_b194;
                        }
                    L_b185:
                        v332 = *(uint32_u *)local_328 - 1;
                        v333 = (void *)v218 + 32;
                        do {
                            v334 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v333 + v334))) goto continue_b188;
                                v335 = (uint64_t)v333 + (v334 << 2) + 16;
                                v336 = *(uint32_u *)v335;
                                v337 = ((v336 >> 16) ^ v336) * 0x85ebca6b;
                                v338 = ((v337 >> 13) ^ v337) * 0xc2b2ae35;
                                v339 = (v338 >> 16) ^ v338;
                                v340 = v339 >> 7;
                                do {
                                    v341 = v340 & v332;
                                    v342 = (uint64_t)local_318 + (uint64_t)v341 * 80;
                                    v343 = *(uint128_t *)v342;
                                    v344 = movemask8x16(v_select8x16(v343, v_neg8x16(v343), v343) & v_ne8x16(v343, 0));
                                    v340 = v341 + 1;
                                } while (v344 == 0);
                                v345 = ctz32(v344);
                                *(uint8_t *)(v342 + v345) = (uint8_t)v339 & 0x7f;
                                *(uint32_u *)(v342 + (v345 << 2) + 16) = *(uint32_u *)v335;
                                v307 = v307 - 1;
                            continue_b188:
                                v334 = v334 + 1;
                            } while (v334 != 16);
                            v333 = v333 + 80;
                        } while (v307 != 0);
                        v331 = v218->f0x14_32;
                    L_b194:
                        *(uint32_u *)&local_328[4] = v331;
                    }
                    v346 = v279 & 0x3fffff;
                    v347 = v346 == 0x3fffff;
                    v348 = v347 ? 0xffffffff : v346;
                    *(uint8_t *)&local_3c8[80] = v346 != 0x3fffff;
                    v349 = v348 >> 7;
                    v350 = (uint8_t)v348 & 0x7f;
                    for (;;) {
                        v351 = *(uint32_u *)&g_14a1efc18;
                        if (v351 != 0) {
                            v352 = *(ptr_u *)&g_14a1efc20;
                            v353 = v351 - 1;
                            *(uint32_u *)&local_3c8[40] = v353;
                            *(ptr_u *)&local_3c8[72] = v352;
                            v354 = v349;
                            v355 = v353;
                            for (;;) {
                                v356 = v354 & v355;
                                v357 = v352 + (uint64_t)v356 * 400;
                                v358 = *(uint128_t *)v357;
                                v359 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v350, (uint128_t)v350, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v358));
                                if (v359 != 0) {
                                    v360 = v357 + 16;
                                    v361 = (uint16_t)v359;
                                    do {
                                        v362 = ctz32(v361);
                                        v363 = *(uint32_u *)(v360 + (uint64_t)v362 * 24) & 0x3fffff;
                                        if ((uint8_t)(v363 != 0x3fffff ? (uint32_t)((v346 == v363) & *(uint8_t *)&local_3c8[80]) : (uint32_t)v347) != 1) goto continue_14555542d;
                                        v364 = v351 << 4;
                                        v365 = v362 | (v356 << 4);
                                        if (v365 == v364) {
                                            v366 = v364;
                                            v367 = *(ptr_u *)&local_3c8[72];
                                            goto break_b205;
                                        }
                                        v367 = *(ptr_u *)&local_3c8[72];
                                        v368 = v365;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v367 + (uint64_t)(v368 >> 4) * 400 + (v368 & 0xf)))) {
                                                v366 = v368;
                                                goto break_b205;
                                            }
                                            v369 = v368 + 1;
                                            v368 = v369;
                                        } while (v364 != v368);
                                        v366 = v364;
                                        goto break_b205;
                                    continue_14555542d:
                                        v370 = (v361 - 1) & v361;
                                        v361 = v370;
                                    } while (v361 != 0);
                                }
                                v371 = movemask8x16(v_select8x16(v358, v_neg8x16(v358), v358) & v_ne8x16(v358, 0));
                                if (v371 != 0) break;
                                v354 = v356 + 1;
                                v355 = *(uint32_u *)&local_3c8[40];
                                v352 = *(ptr_u *)&local_3c8[72];
                            }
                            v372 = *(uint32_u *)&g_14a1efc1c;
                            v373 = *(uint32_u *)&local_3c8[48];
                            if (v372 == v351 * 1392 / 100) {
                                v374 = v372;
                                goto continue_b357;
                            }
                            v375 = ctz32(v371);
                            *(uint8_t *)(v357 + v375) = v350;
                            *(uint32_u *)&g_14a1efc1c = *(uint32_u *)&g_14a1efc1c + 1;
                            v376 = (v356 << 4) | v375;
                            v367 = *(ptr_u *)&g_14a1efc20;
                            v377 = *(uint32_u *)&g_14a1efc18 << 4;
                            if (v376 == v377) {
                                v366 = v376;
                            } else {
                                v366 = v376;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v367 + (uint64_t)(v366 >> 4) * 400 + (v366 & 0xf)))) break;
                                    v378 = v366 + 1;
                                    if (v377 == v378) {
                                        v366 = v377;
                                        break;
                                    }
                                    v366 = v378;
                                }
                            }
                            v379 = (uint64_t)(v366 >> 4) * 400 + (uint64_t)v367 + (uint64_t)(v366 & 0xf) * 24;
                            *(uint32_u *)(v379 + 16) = v373;
                            *(uint128_u *)(v379 + 24) = 0;
                            break;
                        }
                        v374 = 0;
                    continue_b357:
                        sub_141e48d80(v374 << 1);
                    }
                break_b205:
                    v380 = (uint64_t)(v366 >> 4) * 400 + (uint64_t)v367 + (uint64_t)(v366 & 0xf) * 24;
                    v381 = (void *)(v380 + 24);
                    for (;;) {
                        v382 = *(uint32_u *)v381;
                        v383 = (void *)(v380 + 32);
                        v384 = *(ptr_u *)v383;
                        if (v382 == 0) {
                            v385 = 0;
                            v386 = 0;
                        } else {
                            v387 = v382 - 1;
                            v388 = v387 & *(uint32_u *)&local_3c8[92];
                            for (;;) {
                                v389 = v384 + (uint64_t)v388 * 528;
                                v390 = *(uint128_t *)v389;
                                v391 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v221, (uint128_t)v221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v390));
                                if (v391 != 0) {
                                    v392 = v389 + 16;
                                    v393 = (uint16_t)v391;
                                    for (;;) {
                                        v394 = ctz32(v393);
                                        if (*(uint64_u *)&local_3c8[96] == *(uint16_u *)(v392 + (v394 << 5))) {
                                            v395 = v382 << 4;
                                            v396 = v394 | (v388 << 4);
                                            if (v396 != v395) {
                                                v397 = v396;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v384 + (uint64_t)(v397 >> 4) * 528 + (v397 & 0xf)))) {
                                                        v398 = v397;
                                                        goto L_b440;
                                                    }
                                                    v399 = v397 + 1;
                                                    v397 = v399;
                                                } while (v395 != v397);
                                                v398 = v395;
                                            } else {
                                                v398 = v395;
                                            }
                                        L_b440:
                                            goto break_b235;
                                        }
                                        v400 = (v393 - 1) & v393;
                                        if (v400 == 0) break;
                                        v393 = v400;
                                    }
                                }
                                v401 = movemask8x16(v_select8x16(v390, v_neg8x16(v390), v390) & v_ne8x16(v390, 0));
                                if (v401 != 0) break;
                                v388 = (v388 + 1) & v387;
                            }
                            v402 = (void *)(v380 + 28);
                            v403 = *(uint32_u *)v402;
                            if (v403 != v382 * 1392 / 100) {
                                v404 = ctz32(v401);
                                *(uint8_t *)(v389 + v404) = *(uint32_u *)&local_358[16];
                                *(uint32_u *)v402 = *(uint32_u *)v402 + 1;
                                v384 = *(ptr_u *)v383;
                                v405 = (v388 << 4) | v404;
                                v406 = *(uint32_u *)v381 << 4;
                                if (v405 == v406) {
                                    v398 = v405;
                                } else {
                                    v398 = v405;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v384 + (uint64_t)(v398 >> 4) * 528 + (v398 & 0xf)))) break;
                                        v407 = v398 + 1;
                                        if (v406 == v407) {
                                            v398 = v406;
                                            break;
                                        }
                                        v398 = v407;
                                    }
                                }
                                v408 = ((v398 & 0xf) << 5) + ((uint64_t)(v398 >> 4) * 528 + (uint64_t)v384);
                                *(uint16_u *)(v408 + 16) = *(uint64_u *)&local_3c8[96];
                                *(uint64_u *)(v408 + 32) = v408 + 40;
                                *(uint64_u *)(v408 + 24) = 1;
                                break;
                            }
                            v385 = v403;
                            v386 = v382;
                        }
                        v409 = v385 << 1;
                        *(ptr_u *)&local_3c8[40] = v384;
                        v410 = mulhi_u64((uint64_t)(v409 < 17 ? 16 : v409) * 100 + 86, 0x2f149902f149903) - 1;
                        v411 = (v410 >> 1) | v410;
                        v412 = (v411 >> 2) | v411;
                        v413 = (v412 >> 4) | v412;
                        v414 = (v413 >> 8) | v413;
                        v415 = ((v414 >> 16) | v414) + 1;
                        v416 = (v415 >> 4) * 528;
                        v417 = sub_144d9c140(16, v416);
                        *(uint64_u *)v383 = v417;
                        *(uint32_u *)v381 = (uint32_t)(v415 >> 4);
                        v418 = 0;
                        do {
                            *(uint64_u *)(v417 + v418) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v417 + v418) + 8) = 0x8080808080808080;
                            v418 = v418 + 528;
                        } while (v416 != v418);
                        if (v386 != 0) {
                            v419 = *(ptr_u *)&local_3c8[40];
                            v420 = (uint64_t)v386 * 528 + (uint64_t)v419;
                            do {
                                v421 = v419 + 16;
                                *(ptr_u *)&local_3c8[80] = v419;
                                *(ptr_u *)&local_3c8[72] = v421;
                                v422 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v419 + v422))) goto continue_b227;
                                    v423 = *(ptr_u *)v383;
                                    v424 = v421 + (v422 << 5);
                                    v425 = *(uint32_u *)v381 - 1;
                                    v426 = (uint32_t)*(uint16_u *)v424 * 0x85ebca6b;
                                    v427 = ((v426 >> 13) ^ v426) * 0xc2b2ae35;
                                    v428 = (v427 >> 16) ^ v427;
                                    v429 = (v428 >> 7) & v425;
                                    v430 = v423 + v429 * 528;
                                    v431 = *(uint128_t *)v430;
                                    v432 = movemask8x16(v_select8x16(v431, v_neg8x16(v431), v431) & v_ne8x16(v431, 0));
                                    if (v432 == 0) {
                                        for (;;) {
                                            v429 = ((uint32_t)v429 + 1) & v425;
                                            v430 = v423 + v429 * 528;
                                            v433 = *(uint128_t *)v430;
                                            v434 = movemask8x16(v_select8x16(v433, v_neg8x16(v433), v433) & v_ne8x16(v433, 0));
                                            if (v434 != 0) {
                                                v435 = v434;
                                                break;
                                            }
                                        }
                                    } else {
                                        v435 = v432;
                                    }
                                    v436 = ctz32(v435);
                                    *(uint8_t *)(v430 + v436) = (uint8_t)v428 & 0x7f;
                                    v437 = v430 + (v436 << 5);
                                    v438 = v437 + 40;
                                    *(uint16_u *)(v437 + 16) = *(uint16_u *)v424;
                                    v439 = v437 + 32;
                                    *(ptr_u *)v439 = v438;
                                    v440 = v437 + 24;
                                    *(uint64_u *)v440 = 1;
                                    v441 = v424 + 12;
                                    v442 = *(uint32_u *)v441;
                                    if (v442 != 0 && *(uint32_u *)(v424 + 8) <= 1) {
                                        if (v442 > 1) {
                                            *(ptr_u *)v439 = v438;
                                            *(uint64_u *)&local_3c8[48] = v420;
                                            *(uint32_u *)v440 = 1;
                                            v443 = (void *)sub_144d9c140(4, (uint64_t)v442 << 2);
                                            if (v443 == NULL) {
                                                v443 = v438;
                                            }
                                            *(ptr_u *)v439 = v443;
                                            *(uint32_u *)v440 = v442;
                                            v444 = *(uint32_u *)v441;
                                            v445 = *(ptr_u *)(v424 + 16);
                                            if (v444 != 1) {
                                                memcpy(v443, v445, (uint64_t)v444 << 2);
                                                v420 = *(uint64_u *)&local_3c8[48];
                                                goto L_b223;
                                            }
                                            v420 = *(uint64_u *)&local_3c8[48];
                                        } else {
                                            v445 = *(ptr_u *)(v424 + 16);
                                            v443 = v438;
                                        }
                                        *(uint32_u *)v443 = *(uint32_u *)v445;
                                    }
                                L_b223:
                                    v446 = v424 + 8;
                                    *(uint64_u *)v440 = *(uint64_u *)v446;
                                    *(uint64_u *)v446 = 0;
                                    v447 = *(ptr_u *)v439;
                                    if (v438 != v447 && v447 != NULL) {
                                        sub_144d9c130(v447);
                                    }
                                    *(ptr_u *)v439 = v438;
                                    v448 = v424 + 24;
                                    v449 = v424 + 16;
                                    v450 = *(ptr_u *)v449;
                                    if (v448 != v450) {
                                        *(ptr_u *)v439 = v450;
                                        *(ptr_u *)v449 = v448;
                                    }
                                    v419 = *(ptr_u *)&local_3c8[80];
                                    *(uint32_u *)v446 = 1;
                                    *(uint8_t *)(v419 + v422) = 128;
                                    *(uint32_u *)v441 = 0;
                                    v451 = *(ptr_u *)v449;
                                    if (v448 != v451 && v451 != NULL) {
                                        sub_144d9c130(v451);
                                    }
                                    v421 = *(ptr_u *)&local_3c8[72];
                                    *(uint32_u *)v446 = 1;
                                    *(uint64_u *)v449 = 0;
                                continue_b227:
                                    v422 = v422 + 1;
                                } while (v422 != 16);
                                v419 = v419 + 528;
                            } while ((uint64_t)v419 != v420);
                        }
                        v452 = *(uint64_u *)&local_3c8[40];
                        if (v452 != 0) {
                            sub_144d9c130(v452);
                        }
                    }
                break_b235:
                    v453 = *(uint32_u *)&local_328[4];
                    v454 = ((v398 & 0xf) << 5) + ((uint64_t)(v398 >> 4) * 528 + (uint64_t)v384);
                    v455 = (void *)(v454 + 24);
                    if (*(uint32_u *)v455 < v453) {
                        if (v453 < 2) {
                            v456 = (void *)(v454 + 40);
                        } else {
                            v456 = (void *)sub_144d9c140(4, (uint64_t)v453 << 2);
                        }
                        v457 = *(uint32_u *)(v454 + 28);
                        if (v457 != 0) {
                            memcpy(v456, *(uint64_u *)(v454 + 32), (uint64_t)v457 << 2);
                        }
                        v458 = (void *)(v454 + 32);
                        v459 = *(ptr_u *)v458;
                        if (((v459 == NULL) | (v454 + 40 == (uint64_t)v459)) == 0) {
                            sub_144d9c130(v459);
                        }
                        *(ptr_u *)v458 = v456;
                        *(uint32_u *)v455 = v453;
                    }
                    v460 = *(uint32_u *)local_328 << 4;
                    if (v460 == 0) {
                        v461 = 0;
                        v462 = *(uint32_u *)&local_3c8[104];
                    } else {
                        v462 = *(uint32_u *)&local_3c8[104];
                        v461 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_318 + (uint64_t)(v461 >> 4) * 80 + (v461 & 0xf)))) break;
                            v463 = v461 + 1;
                            if (v460 == v463) {
                                v461 = v460;
                                break;
                            }
                            v461 = v463;
                        }
                    }
                    v464 = (uint64_t)v460 * 5;
                    v465 = (uint64_t)(v461 >> 4) * 80 + ((uint64_t)(v461 & 0xf) << 2);
                    if (v465 != v464) {
                        v466 = v464 + 16;
                        v467 = v465 + 16;
                        do {
                            v468 = (void *)(v454 + 28);
                            v469 = *(uint32_u *)v468;
                            v470 = *(uint32_u *)(local_3c8 + v467 + 176);
                            v471 = *(ptr_u *)(v454 + 32);
                            *(uint32_u *)v468 = v469 + 1;
                            *(uint32_u *)(v471 + ((uint64_t)v469 << 2)) = v470;
                            if (v461 == v460) {
                                v472 = v460;
                                goto continue_b250;
                            }
                            v472 = v461 + 1;
                            for (;;) {
                                if (v472 >= v460) {
                                    if (v472 == v460) {
                                        v472 = v460;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_318 + (uint64_t)(v472 >> 4) * 80 + (v472 & 0xf)))) break;
                                v472 = v472 + 1;
                            }
                        continue_b250:
                            v467 = (uint64_t)(v472 >> 4) * 80 + ((uint64_t)(v472 & 0xf) << 2) + 16;
                            v461 = v472;
                        } while (v467 != v466);
                    }
                    v473 = *(uint32_u *)&local_3c8[56];
                    v474 = v462;
                    if (v473 == v462) goto continue_b256;
                    v475 = v473 + 1;
                    for (;;) {
                        if (v475 >= v462) {
                            if (v475 == v462) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v475 & 0xf) + ((uint64_t)(v475 >> 4) * 0x2a10 + *(uint64_u *)&local_3c8[64])))) {
                            v474 = v475;
                            break;
                        }
                        v475 = v475 + 1;
                    }
                continue_b256:
                    v476 = *(uint32_u *)local_358;
                    *(uint32_u *)&local_3c8[56] = v474;
                    v477 = (uint64_t)(v474 & 0xf) * 672 + ((uint64_t)(v474 >> 4) * 0x2a10 + *(uint64_u *)&local_3c8[64]);
                    v5 = *(ptr_u *)&local_358[8];
                    v218 = (struct s_145553b00_38 *)(v477 + 16);
                } while (v477 != (uint64_t)(v476 & 0xfffffff) * 0x2a10 + (uint64_t)v5);
                v4 = v476;
            }
            v1 = *(ptr_u *)&g_14a1e89d8;
            v3 = *(uint64_u *)&local_3c8[96] + 1;
        } while (v3 < v1->f0x8_16);
        v478 = *(uint32_u *)local_328;
        if (v478 == 0) goto L_b383;
        v2 = (uint64_t)local_3c8 + (uint64_t)v478 * 80 + 176;
    }
    v479 = (uint64_t)local_318;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v479)) {
            *(uint8_t *)v479 = 128;
        }
        v480 = v479 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v480)) {
            *(uint8_t *)v480 = 128;
        }
        v481 = v479 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v481)) {
            *(uint8_t *)v481 = 128;
        }
        v482 = v479 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v482)) {
            *(uint8_t *)v482 = 128;
        }
        v483 = v479 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v483)) {
            *(uint8_t *)v483 = 128;
        }
        v484 = v479 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v484)) {
            *(uint8_t *)v484 = 128;
        }
        v485 = v479 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v485)) {
            *(uint8_t *)v485 = 128;
        }
        v486 = v479 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v486)) {
            *(uint8_t *)v486 = 128;
        }
        v487 = v479 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v487)) {
            *(uint8_t *)v487 = 128;
        }
        v488 = v479 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v488)) {
            *(uint8_t *)v488 = 128;
        }
        v489 = v479 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v489)) {
            *(uint8_t *)v489 = 128;
        }
        v490 = v479 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v490)) {
            *(uint8_t *)v490 = 128;
        }
        v491 = v479 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v491)) {
            *(uint8_t *)v491 = 128;
        }
        v492 = v479 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v492)) {
            *(uint8_t *)v492 = 128;
        }
        v493 = v479 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v493)) {
            *(uint8_t *)v493 = 128;
        }
        v494 = v479 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v494)) {
            *(uint8_t *)v494 = 128;
        }
        v479 = v479 + 80;
    } while (v479 != v2);
L_b383:
    sub_141e48b70(local_358);
    v495 = *(uint64_u *)&local_358[8];
    if (v495 != 0) {
        sub_144d9c130(v495);
    }
    return;
}
