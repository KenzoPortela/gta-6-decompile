#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b12cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/system/system_142376a90.h"
#include "americas/src/sub_story/game/system/system_142376c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b12cc0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v14, v15, v16, v19, v20, v21, v22, v30, v31, v34, v50, v54, v55, v63, v64, v67, v83,
        v86, v87, v88, v89, v97, v98, v101, v117, v121, v122, v130, v131, v134, v150, v153, v154, v155,
        v156, v164, v165, v168, v184, v188, v189, v197, v198, v201, v217, v220, v221, v222, v223, v231,
        v232, v235, v251, v255, v256, v264, v265, v268, v284, v287, v288, v289, v290, v298, v299, v302,
        v318, v322, v323, v331, v332, v335, v351, v354, v355, v356, v357, v365, v366, v369, v385, v389,
        v390, v398, v399, v402, v418, v422, v423, v424, v425, v427, v428, v429, v437, v438, v441, v457,
        v461, v462, v470, v471, v474, v490, v493, v494, v495, v496, v504, v505, v508, v524, v528, v529,
        v537, v538, v541, v557, v561, v562, v564, v566, v567, v568, v569, v570, v574, v575, v579, v580,
        v581, v585, v590, v591, v594, v610, v614, v615, v623, v624, v627, v643;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v12, *v13, *v17, *v18, *v51, *v52, *v84, *v85, *v118, *v119,
        *v151, *v152, *v185, *v186, *v218, *v219, *v252, *v253, *v285, *v286, *v319, *v320, *v352, *v353,
        *v386, *v387, *v419, *v420, *v421, *v426, *v458, *v459, *v491, *v492, *v525, *v526, *v558, *v559,
        *v560, *v563, *v565, *v571, *v572, *v573, *v584, *v611, *v612, *v644, *v645;
    int64_t v4, v6, v11;
    uint32_t v23, v24, v26, v27, v28, v29, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v53, v56, v57, v59, v60, v61, v62, v66, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v90, v91, v93, v94, v95, v96, v100, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v120, v123, v124, v126,
        v127, v128, v129, v133, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v157, v158, v160, v161, v162, v163, v167, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v187, v190, v191, v193, v194, v195, v196,
        v200, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v224, v225, v227, v228, v229, v230, v234, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v254, v257, v258, v260, v261, v262, v263, v267, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v291, v292, v294,
        v295, v296, v297, v301, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317, v321, v324, v325, v327, v328, v329, v330, v334, v336, v337, v338, v339, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v358, v359, v361, v362, v363, v364,
        v368, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384,
        v388, v391, v392, v394, v395, v396, v397, v401, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v417, v430, v431, v433, v434, v435, v436, v440, v442, v443,
        v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v460, v463, v464,
        v466, v467, v468, v469, v473, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485,
        v486, v487, v488, v489, v497, v498, v500, v501, v502, v503, v507, v509, v510, v511, v512, v513,
        v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v527, v530, v531, v533, v534, v535,
        v536, v540, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555,
        v556, v576, v577, v578, v582, v586, v587, v588, v589, v593, v595, v596, v597, v598, v599, v600,
        v601, v602, v603, v604, v605, v606, v607, v608, v609, v613, v616, v617, v619, v620, v621, v622,
        v626, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642;
    uint8_t v25, v58, v92, v125, v159, v192, v226, v259, v293, v326, v360, v393, v432, v465, v499, v532,
        v583, v618;
    uint128_t v32, v65, v99, v132, v166, v199, v233, v266, v300, v333, v367, v400, v439, v472, v506, v539,
        v592, v625;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        local_c0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = a2;
        do {
            local_b8 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    v5 = (void *)local_b8;
                    *(uint64_u *)local_90 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_142376a90(v5, v4, v3, local_90);
                    a1 = (void *)local_b8;
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v6 = (uint64_t)a2 - (uint64_t)a1;
                if (v6 < 9) {
                    return;
                }
                v7 = a2 - 8;
                for (;;) {
                    v6 = v6 - 8;
                    *(uint64_u *)local_90 = *(uint64_u *)v7;
                    v8 = (void *)local_b8;
                    *(uint64_u *)v7 = *(uint64_u *)a1;
                    sub_142376a90(v8, 0, v6 >> 3, local_90);
                    if (v6 <= 8) {
                        return;
                    }
                    v7 = v7 - 8;
                    a1 = (void *)local_b8;
                }
            }
            v9 = a2 - 8;
            *(ptr_u *)local_a0 = v2;
            local_b0 = (uint64_t)a2;
            local_98 = a3;
            v10 = a1 + (v1 >> 4 << 3);
            v11 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 3;
            if (v11 < 41) {
                v12 = a1;
                v13 = v9;
            } else {
                v14 = v11 + 1;
                v15 = v14 & 0xfffffffffffffff8;
                v12 = a1 + v15;
                v16 = v14 >> 3 << 4;
                sub_142376c70(a1, v12, a1 + v16);
                sub_142376c70(v10 - v15, v10, v10 + v15);
                v13 = v9 - v15;
                sub_142376c70(v9 - v16, v13, v9);
            }
            sub_142376c70(v12, v10, v13);
            v17 = v10;
            while ((uint64_t)v17 > local_b8) {
                v18 = v17 - 8;
                v19 = *(uint64_u *)v18;
                v20 = *(uint64_u *)v17;
                v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                v23 = (v22 >> 33) ^ v22;
                v24 = v23 >> 7;
                v25 = (uint8_t)v23 & 0x7f;
                v26 = *(uint32_u *)&g_149ff8320;
                if (v26 == 0) {
                    __trap("bp");
                }
                v27 = v26 - 1;
                v28 = v24;
                for (;;) {
                    v29 = v28 & v27;
                    v30 = (uint64_t)v29 * 8592;
                    v31 = v30 + (uint64_t)g_149ff8330;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = v30 + (uint64_t)&g_149ff8340;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint64_u *)(v34 + (uint64_t)v36 * 536) != v19) goto continue_140b12e85;
                            v37 = v26 << 4;
                            v38 = v36 | (v29 << 4);
                            if (v38 == v37) {
                                v39 = v37;
                                goto break_b25;
                            }
                            v40 = v38;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v40 >> 4) * 8592 + (v40 & 0xf) + 0x8380))) {
                                    v39 = v40;
                                    goto break_b25;
                                }
                                v41 = v40 + 1;
                                v40 = v41;
                            } while (v37 != v40);
                            v39 = v37;
                            goto break_b25;
                        continue_140b12e85:
                            v42 = (v35 - 1) & v35;
                            v35 = v42;
                        } while (v35 != 0);
                    }
                    v43 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v43 == 0) goto continue_140b12e9a;
                    v44 = *(uint32_u *)&g_149ff8324;
                    if (v44 == v26 * 1392 / 100) {
                        __trap("bp");
                    }
                    v45 = ctz32(v43);
                    v46 = v26 << 4;
                    v47 = (v29 << 4) | v45;
                    *(uint8_t *)(v31 + v45) = v25;
                    *(uint32_u *)&g_149ff8324 = v44 + 1;
                    if (v47 == v46) {
                        v39 = v46;
                    } else {
                        v48 = v47;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v48 >> 4) * 8592 + (v48 & 0xf) + 0x8380))) {
                                v39 = v48;
                                goto L_b85;
                            }
                            v49 = v48 + 1;
                            v48 = v49;
                        } while (v46 != v48);
                        v39 = v46;
                    }
                L_b85:
                    v50 = (uint64_t)(v39 & 0xf) * 536 + ((uint64_t)(v39 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v50 + 0x8390) = v19;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v51 = (void *)(v50 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v51, 0, 512);
                    }
                    *(uint64_u *)(v50 + 0x8598) = 0x7f7fffff;
                    v52 = (void *)(v50 + 0x85a0);
                    *(uint8_t *)v52 = *(uint8_t *)v52 & 0xfe;
                    *(uint32_u *)(v50 + 0x85a4) = 0;
                    break;
                continue_140b12e9a:
                    v28 = v29 + 1;
                }
            break_b25:
                v53 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v39 >> 4) * 8592 + (uint64_t)(v39 & 0xf) * 536 + 0x85a4);
                v54 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                v56 = (v55 >> 33) ^ v55;
                v57 = v56 >> 7;
                v58 = (uint8_t)v56 & 0x7f;
                v59 = *(uint32_u *)&g_149ff8320;
                if (v59 == 0) {
                    __trap("bp");
                }
                v60 = v59 - 1;
                v61 = v57;
                for (;;) {
                    v62 = v61 & v60;
                    v63 = (uint64_t)v62 * 8592;
                    v64 = v63 + (uint64_t)g_149ff8330;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v66 != 0) {
                        v67 = v63 + (uint64_t)&g_149ff8340;
                        v68 = (uint16_t)v66;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint64_u *)(v67 + (uint64_t)v69 * 536) != v20) goto continue_140b12fff;
                            v70 = v59 << 4;
                            v71 = v69 | (v62 << 4);
                            if (v71 == v70) {
                                v72 = v70;
                                goto break_b41;
                            }
                            v73 = v71;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v73 >> 4) * 8592 + (v73 & 0xf) + 0x8380))) {
                                    v72 = v73;
                                    goto break_b41;
                                }
                                v74 = v73 + 1;
                                v73 = v74;
                            } while (v70 != v73);
                            v72 = v70;
                            goto break_b41;
                        continue_140b12fff:
                            v75 = (v68 - 1) & v68;
                            v68 = v75;
                        } while (v68 != 0);
                    }
                    v76 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                    if (v76 == 0) goto continue_140b13014;
                    v77 = *(uint32_u *)&g_149ff8324;
                    if (v77 == v59 * 1392 / 100) {
                        __trap("bp");
                    }
                    v78 = ctz32(v76);
                    v79 = v59 << 4;
                    v80 = (v62 << 4) | v78;
                    *(uint8_t *)(v64 + v78) = v58;
                    *(uint32_u *)&g_149ff8324 = v77 + 1;
                    if (v80 == v79) {
                        v72 = v79;
                    } else {
                        v81 = v80;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v81 >> 4) * 8592 + (v81 & 0xf) + 0x8380))) {
                                v72 = v81;
                                goto L_b91;
                            }
                            v82 = v81 + 1;
                            v81 = v82;
                        } while (v79 != v81);
                        v72 = v79;
                    }
                L_b91:
                    v83 = (uint64_t)(v72 & 0xf) * 536 + ((uint64_t)(v72 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v83 + 0x8390) = v20;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v84 = (void *)(v83 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v84, 0, 512);
                    }
                    *(uint64_u *)(v83 + 0x8598) = 0x7f7fffff;
                    v85 = (void *)(v83 + 0x85a0);
                    *(uint8_t *)v85 = *(uint8_t *)v85 & 0xfe;
                    *(uint32_u *)(v83 + 0x85a4) = 0;
                    break;
                continue_140b13014:
                    v61 = v62 + 1;
                }
            break_b41:
                if (v53 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v72 >> 4) * 8592 + (uint64_t)(v72 & 0xf) * 536 + 0x85a4)) break;
                v86 = *(uint64_u *)v17;
                v87 = *(uint64_u *)v18;
                v88 = ((v86 >> 33) ^ v86) * 0xff51afd7ed558ccd;
                v89 = ((v88 >> 33) ^ v88) * 0xc4ceb9fe1a85ec53;
                v90 = (v89 >> 33) ^ v89;
                v91 = v90 >> 7;
                v92 = (uint8_t)v90 & 0x7f;
                v93 = *(uint32_u *)&g_149ff8320;
                if (v93 == 0) {
                    __trap("bp");
                }
                v94 = v93 - 1;
                v95 = v91;
                for (;;) {
                    v96 = v95 & v94;
                    v97 = (uint64_t)v96 * 8592;
                    v98 = v97 + (uint64_t)g_149ff8330;
                    v99 = *(uint128_t *)v98;
                    v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v100 != 0) {
                        v101 = v97 + (uint64_t)&g_149ff8340;
                        v102 = (uint16_t)v100;
                        do {
                            v103 = ctz32(v102);
                            if (*(uint64_u *)(v101 + (uint64_t)v103 * 536) != v86) goto continue_140b1318d;
                            v104 = v93 << 4;
                            v105 = v103 | (v96 << 4);
                            if (v105 == v104) {
                                v106 = v104;
                                goto break_b58;
                            }
                            v107 = v105;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v107 >> 4) * 8592 + (v107 & 0xf) + 0x8380))) {
                                    v106 = v107;
                                    goto break_b58;
                                }
                                v108 = v107 + 1;
                                v107 = v108;
                            } while (v104 != v107);
                            v106 = v104;
                            goto break_b58;
                        continue_140b1318d:
                            v109 = (v102 - 1) & v102;
                            v102 = v109;
                        } while (v102 != 0);
                    }
                    v110 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                    if (v110 == 0) goto continue_140b131a2;
                    v111 = *(uint32_u *)&g_149ff8324;
                    if (v111 == v93 * 1392 / 100) {
                        __trap("bp");
                    }
                    v112 = ctz32(v110);
                    v113 = v93 << 4;
                    v114 = (v96 << 4) | v112;
                    *(uint8_t *)(v98 + v112) = v92;
                    *(uint32_u *)&g_149ff8324 = v111 + 1;
                    if (v114 == v113) {
                        v106 = v113;
                    } else {
                        v115 = v114;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v115 >> 4) * 8592 + (v115 & 0xf) + 0x8380))) {
                                v106 = v115;
                                goto L_b105;
                            }
                            v116 = v115 + 1;
                            v115 = v116;
                        } while (v113 != v115);
                        v106 = v113;
                    }
                L_b105:
                    v117 = (uint64_t)(v106 & 0xf) * 536 + ((uint64_t)(v106 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v117 + 0x8390) = v86;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v118 = (void *)(v117 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v118, 0, 512);
                    }
                    *(uint64_u *)(v117 + 0x8598) = 0x7f7fffff;
                    v119 = (void *)(v117 + 0x85a0);
                    *(uint8_t *)v119 = *(uint8_t *)v119 & 0xfe;
                    *(uint32_u *)(v117 + 0x85a4) = 0;
                    break;
                continue_140b131a2:
                    v95 = v96 + 1;
                }
            break_b58:
                v120 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v106 >> 4) * 8592 + (uint64_t)(v106 & 0xf) * 536 + 0x85a4);
                v121 = ((v87 >> 33) ^ v87) * 0xff51afd7ed558ccd;
                v122 = ((v121 >> 33) ^ v121) * 0xc4ceb9fe1a85ec53;
                v123 = (v122 >> 33) ^ v122;
                v124 = v123 >> 7;
                v125 = (uint8_t)v123 & 0x7f;
                v126 = *(uint32_u *)&g_149ff8320;
                if (v126 == 0) {
                    __trap("bp");
                }
                v127 = v126 - 1;
                v128 = v124;
                for (;;) {
                    v129 = v128 & v127;
                    v130 = (uint64_t)v129 * 8592;
                    v131 = v130 + (uint64_t)g_149ff8330;
                    v132 = *(uint128_t *)v131;
                    v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16((uint128_t)v125, (uint128_t)v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v133 != 0) {
                        v134 = v130 + (uint64_t)&g_149ff8340;
                        v135 = (uint16_t)v133;
                        do {
                            v136 = ctz32(v135);
                            if (*(uint64_u *)(v134 + (uint64_t)v136 * 536) != v87) goto continue_140b13307;
                            v137 = v126 << 4;
                            v138 = v136 | (v129 << 4);
                            if (v138 == v137) {
                                v139 = v137;
                                goto continue_b74;
                            }
                            v140 = v138;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v140 >> 4) * 8592 + (v140 & 0xf) + 0x8380))) {
                                    v139 = v140;
                                    goto continue_b74;
                                }
                                v141 = v140 + 1;
                                v140 = v141;
                            } while (v137 != v140);
                            v139 = v137;
                            goto continue_b74;
                        continue_140b13307:
                            v142 = (v135 - 1) & v135;
                            v135 = v142;
                        } while (v135 != 0);
                    }
                    v143 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                    if (v143 == 0) goto continue_140b1331c;
                    v144 = *(uint32_u *)&g_149ff8324;
                    if (v144 == v126 * 1392 / 100) break;
                    v145 = ctz32(v143);
                    v146 = v126 << 4;
                    v147 = (v129 << 4) | v145;
                    *(uint8_t *)(v131 + v145) = v125;
                    *(uint32_u *)&g_149ff8324 = v144 + 1;
                    if (v147 == v146) {
                        v139 = v146;
                    } else {
                        v148 = v147;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v148 >> 4) * 8592 + (v148 & 0xf) + 0x8380))) {
                                v139 = v148;
                                goto L_b111;
                            }
                            v149 = v148 + 1;
                            v148 = v149;
                        } while (v146 != v148);
                        v139 = v146;
                    }
                L_b111:
                    v150 = (uint64_t)(v139 & 0xf) * 536 + ((uint64_t)(v139 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v150 + 0x8390) = v87;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v151 = (void *)(v150 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v151, 0, 512);
                    }
                    *(uint64_u *)(v150 + 0x8598) = 0x7f7fffff;
                    v152 = (void *)(v150 + 0x85a0);
                    *(uint8_t *)v152 = *(uint8_t *)v152 & 0xfe;
                    *(uint32_u *)(v150 + 0x85a4) = 0;
                    goto continue_b74;
                continue_140b1331c:
                    v128 = v129 + 1;
                }
                __trap("bp");
            continue_b74:
                if (v120 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v139 >> 4) * 8592 + (uint64_t)(v139 & 0xf) * 536 + 0x85a4)) break;
                v17 = v18;
            }
            do {
                v10 = v10 + 8;
                local_c8 = (uint64_t)v10;
                if ((uint64_t)v10 >= local_b0) break;
                v153 = *(uint64_u *)v10;
                v154 = *(uint64_u *)v17;
                v155 = ((v153 >> 33) ^ v153) * 0xff51afd7ed558ccd;
                v156 = ((v155 >> 33) ^ v155) * 0xc4ceb9fe1a85ec53;
                v157 = (v156 >> 33) ^ v156;
                v158 = v157 >> 7;
                v159 = (uint8_t)v157 & 0x7f;
                v160 = *(uint32_u *)&g_149ff8320;
                if (v160 == 0) {
                    __trap("bp");
                }
                v161 = v160 - 1;
                v162 = v158;
                for (;;) {
                    v163 = v162 & v161;
                    v164 = (uint64_t)v163 * 8592;
                    v165 = v164 + (uint64_t)g_149ff8330;
                    v166 = *(uint128_t *)v165;
                    v167 = movemask8x16(v_eq8x16(v166, v_shuffle8x16((uint128_t)v159, (uint128_t)v159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v167 != 0) {
                        v168 = v164 + (uint64_t)&g_149ff8340;
                        v169 = (uint16_t)v167;
                        do {
                            v170 = ctz32(v169);
                            if (*(uint64_u *)(v168 + (uint64_t)v170 * 536) != v153) goto continue_140b13c0d;
                            v171 = v160 << 4;
                            v172 = v170 | (v163 << 4);
                            if (v172 == v171) {
                                v173 = v171;
                                goto break_b181;
                            }
                            v174 = v172;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v174 >> 4) * 8592 + (v174 & 0xf) + 0x8380))) {
                                    v173 = v174;
                                    goto break_b181;
                                }
                                v175 = v174 + 1;
                                v174 = v175;
                            } while (v171 != v174);
                            v173 = v171;
                            goto break_b181;
                        continue_140b13c0d:
                            v176 = (v169 - 1) & v169;
                            v169 = v176;
                        } while (v169 != 0);
                    }
                    v177 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                    if (v177 == 0) goto continue_140b13c22;
                    v178 = *(uint32_u *)&g_149ff8324;
                    if (v178 == v160 * 1392 / 100) {
                        __trap("bp");
                    }
                    v179 = ctz32(v177);
                    v180 = v160 << 4;
                    v181 = (v163 << 4) | v179;
                    *(uint8_t *)(v165 + v179) = v159;
                    *(uint32_u *)&g_149ff8324 = v178 + 1;
                    if (v181 == v180) {
                        v173 = v180;
                    } else {
                        v182 = v181;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v182 >> 4) * 8592 + (v182 & 0xf) + 0x8380))) {
                                v173 = v182;
                                goto L_b129;
                            }
                            v183 = v182 + 1;
                            v182 = v183;
                        } while (v180 != v182);
                        v173 = v180;
                    }
                L_b129:
                    v184 = (uint64_t)(v173 & 0xf) * 536 + ((uint64_t)(v173 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v184 + 0x8390) = v153;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v185 = (void *)(v184 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v185, 0, 512);
                    }
                    *(uint64_u *)(v184 + 0x8598) = 0x7f7fffff;
                    v186 = (void *)(v184 + 0x85a0);
                    *(uint8_t *)v186 = *(uint8_t *)v186 & 0xfe;
                    *(uint32_u *)(v184 + 0x85a4) = 0;
                    break;
                continue_140b13c22:
                    v162 = v163 + 1;
                }
            break_b181:
                v187 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v173 >> 4) * 8592 + (uint64_t)(v173 & 0xf) * 536 + 0x85a4);
                v188 = ((v154 >> 33) ^ v154) * 0xff51afd7ed558ccd;
                v189 = ((v188 >> 33) ^ v188) * 0xc4ceb9fe1a85ec53;
                v190 = (v189 >> 33) ^ v189;
                v191 = v190 >> 7;
                v192 = (uint8_t)v190 & 0x7f;
                v193 = *(uint32_u *)&g_149ff8320;
                if (v193 == 0) {
                    __trap("bp");
                }
                v194 = v193 - 1;
                v195 = v191;
                for (;;) {
                    v196 = v195 & v194;
                    v197 = (uint64_t)v196 * 8592;
                    v198 = v197 + (uint64_t)g_149ff8330;
                    v199 = *(uint128_t *)v198;
                    v200 = movemask8x16(v_eq8x16(v199, v_shuffle8x16((uint128_t)v192, (uint128_t)v192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v200 != 0) {
                        v201 = v197 + (uint64_t)&g_149ff8340;
                        v202 = (uint16_t)v200;
                        do {
                            v203 = ctz32(v202);
                            if (*(uint64_u *)(v201 + (uint64_t)v203 * 536) != v154) goto continue_140b13d84;
                            v204 = v193 << 4;
                            v205 = v203 | (v196 << 4);
                            if (v205 == v204) {
                                v206 = v204;
                                v10 = (void *)local_c8;
                                goto break_b197;
                            }
                            v10 = (void *)local_c8;
                            v207 = v205;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v207 >> 4) * 8592 + (v207 & 0xf) + 0x8380))) {
                                    v206 = v207;
                                    goto break_b197;
                                }
                                v208 = v207 + 1;
                                v207 = v208;
                            } while (v204 != v207);
                            v206 = v204;
                            goto break_b197;
                        continue_140b13d84:
                            v209 = (v202 - 1) & v202;
                            v202 = v209;
                        } while (v202 != 0);
                    }
                    v210 = movemask8x16(v_select8x16(v199, v_neg8x16(v199), v199) & v_ne8x16(v199, 0));
                    if (v210 == 0) goto continue_140b13d99;
                    v211 = *(uint32_u *)&g_149ff8324;
                    if (v211 == v193 * 1392 / 100) {
                        __trap("bp");
                    }
                    v212 = ctz32(v210);
                    v213 = v193 << 4;
                    v214 = (v196 << 4) | v212;
                    *(uint8_t *)(v198 + v212) = v192;
                    *(uint32_u *)&g_149ff8324 = v211 + 1;
                    if (v214 == v213) {
                        v206 = v213;
                    } else {
                        v215 = v214;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v215 >> 4) * 8592 + (v215 & 0xf) + 0x8380))) {
                                v206 = v215;
                                goto L_b135;
                            }
                            v216 = v215 + 1;
                            v215 = v216;
                        } while (v213 != v215);
                        v206 = v213;
                    }
                L_b135:
                    v217 = (uint64_t)(v206 & 0xf) * 536 + ((uint64_t)(v206 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v217 + 0x8390) = v154;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v218 = (void *)(v217 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v218, 0, 512);
                    }
                    *(uint64_u *)(v217 + 0x8598) = 0x7f7fffff;
                    v219 = (void *)(v217 + 0x85a0);
                    *(uint8_t *)v219 = *(uint8_t *)v219 & 0xfe;
                    *(uint32_u *)(v217 + 0x85a4) = 0;
                    v10 = (void *)local_c8;
                    break;
                continue_140b13d99:
                    v195 = v196 + 1;
                }
            break_b197:
                if (v187 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v206 >> 4) * 8592 + (uint64_t)(v206 & 0xf) * 536 + 0x85a4)) break;
                v220 = *(uint64_u *)v17;
                v221 = *(uint64_u *)v10;
                v222 = ((v220 >> 33) ^ v220) * 0xff51afd7ed558ccd;
                v223 = ((v222 >> 33) ^ v222) * 0xc4ceb9fe1a85ec53;
                v224 = (v223 >> 33) ^ v223;
                v225 = v224 >> 7;
                v226 = (uint8_t)v224 & 0x7f;
                v227 = *(uint32_u *)&g_149ff8320;
                if (v227 == 0) {
                    __trap("bp");
                }
                v228 = v227 - 1;
                v229 = v225;
                for (;;) {
                    v230 = v229 & v228;
                    v231 = (uint64_t)v230 * 8592;
                    v232 = v231 + (uint64_t)g_149ff8330;
                    v233 = *(uint128_t *)v232;
                    v234 = movemask8x16(v_eq8x16(v233, v_shuffle8x16((uint128_t)v226, (uint128_t)v226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v234 != 0) {
                        v235 = v231 + (uint64_t)&g_149ff8340;
                        v236 = (uint16_t)v234;
                        do {
                            v237 = ctz32(v236);
                            if (*(uint64_u *)(v235 + (uint64_t)v237 * 536) != v220) goto continue_140b13f0d;
                            v238 = v227 << 4;
                            v239 = v237 | (v230 << 4);
                            if (v239 == v238) {
                                v240 = v238;
                                goto break_b214;
                            }
                            v241 = v239;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v241 >> 4) * 8592 + (v241 & 0xf) + 0x8380))) {
                                    v240 = v241;
                                    goto break_b214;
                                }
                                v242 = v241 + 1;
                                v241 = v242;
                            } while (v238 != v241);
                            v240 = v238;
                            goto break_b214;
                        continue_140b13f0d:
                            v243 = (v236 - 1) & v236;
                            v236 = v243;
                        } while (v236 != 0);
                    }
                    v244 = movemask8x16(v_select8x16(v233, v_neg8x16(v233), v233) & v_ne8x16(v233, 0));
                    if (v244 == 0) goto continue_140b13f22;
                    v245 = *(uint32_u *)&g_149ff8324;
                    if (v245 == v227 * 1392 / 100) {
                        __trap("bp");
                    }
                    v246 = ctz32(v244);
                    v247 = v227 << 4;
                    v248 = (v230 << 4) | v246;
                    *(uint8_t *)(v232 + v246) = v226;
                    *(uint32_u *)&g_149ff8324 = v245 + 1;
                    if (v248 == v247) {
                        v240 = v247;
                    } else {
                        v249 = v248;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v249 >> 4) * 8592 + (v249 & 0xf) + 0x8380))) {
                                v240 = v249;
                                goto L_b149;
                            }
                            v250 = v249 + 1;
                            v249 = v250;
                        } while (v247 != v249);
                        v240 = v247;
                    }
                L_b149:
                    v251 = (uint64_t)(v240 & 0xf) * 536 + ((uint64_t)(v240 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v251 + 0x8390) = v220;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v252 = (void *)(v251 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v252, 0, 512);
                    }
                    *(uint64_u *)(v251 + 0x8598) = 0x7f7fffff;
                    v253 = (void *)(v251 + 0x85a0);
                    *(uint8_t *)v253 = *(uint8_t *)v253 & 0xfe;
                    *(uint32_u *)(v251 + 0x85a4) = 0;
                    break;
                continue_140b13f22:
                    v229 = v230 + 1;
                }
            break_b214:
                v254 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v240 >> 4) * 8592 + (uint64_t)(v240 & 0xf) * 536 + 0x85a4);
                v255 = ((v221 >> 33) ^ v221) * 0xff51afd7ed558ccd;
                v256 = ((v255 >> 33) ^ v255) * 0xc4ceb9fe1a85ec53;
                v257 = (v256 >> 33) ^ v256;
                v258 = v257 >> 7;
                v259 = (uint8_t)v257 & 0x7f;
                v260 = *(uint32_u *)&g_149ff8320;
                if (v260 == 0) {
                    __trap("bp");
                }
                v261 = v260 - 1;
                v262 = v258;
                for (;;) {
                    v263 = v262 & v261;
                    v264 = (uint64_t)v263 * 8592;
                    v265 = v264 + (uint64_t)g_149ff8330;
                    v266 = *(uint128_t *)v265;
                    v267 = movemask8x16(v_eq8x16(v266, v_shuffle8x16((uint128_t)v259, (uint128_t)v259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v267 != 0) {
                        v268 = v264 + (uint64_t)&g_149ff8340;
                        v269 = (uint16_t)v267;
                        do {
                            v270 = ctz32(v269);
                            if (*(uint64_u *)(v268 + (uint64_t)v270 * 536) != v221) goto continue_140b14084;
                            v271 = v260 << 4;
                            v272 = v270 | (v263 << 4);
                            if (v272 == v271) {
                                v273 = v271;
                                v10 = (void *)local_c8;
                                goto continue_b230;
                            }
                            v10 = (void *)local_c8;
                            v274 = v272;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v274 >> 4) * 8592 + (v274 & 0xf) + 0x8380))) {
                                    v273 = v274;
                                    goto continue_b230;
                                }
                                v275 = v274 + 1;
                                v274 = v275;
                            } while (v271 != v274);
                            v273 = v271;
                            goto continue_b230;
                        continue_140b14084:
                            v276 = (v269 - 1) & v269;
                            v269 = v276;
                        } while (v269 != 0);
                    }
                    v277 = movemask8x16(v_select8x16(v266, v_neg8x16(v266), v266) & v_ne8x16(v266, 0));
                    if (v277 == 0) goto continue_140b14099;
                    v278 = *(uint32_u *)&g_149ff8324;
                    if (v278 == v260 * 1392 / 100) break;
                    v279 = ctz32(v277);
                    v280 = v260 << 4;
                    v281 = (v263 << 4) | v279;
                    *(uint8_t *)(v265 + v279) = v259;
                    *(uint32_u *)&g_149ff8324 = v278 + 1;
                    if (v281 == v280) {
                        v273 = v280;
                    } else {
                        v282 = v281;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v282 >> 4) * 8592 + (v282 & 0xf) + 0x8380))) {
                                v273 = v282;
                                goto L_b155;
                            }
                            v283 = v282 + 1;
                            v282 = v283;
                        } while (v280 != v282);
                        v273 = v280;
                    }
                L_b155:
                    v284 = (uint64_t)(v273 & 0xf) * 536 + ((uint64_t)(v273 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v284 + 0x8390) = v221;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v285 = (void *)(v284 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v285, 0, 512);
                    }
                    *(uint64_u *)(v284 + 0x8598) = 0x7f7fffff;
                    v286 = (void *)(v284 + 0x85a0);
                    *(uint8_t *)v286 = *(uint8_t *)v286 & 0xfe;
                    *(uint32_u *)(v284 + 0x85a4) = 0;
                    v10 = (void *)local_c8;
                    goto continue_b230;
                continue_140b14099:
                    v262 = v263 + 1;
                }
                __trap("bp");
            continue_b230:;
            } while (v254 >= *(uint32_u *)(g_149feffb0 + (uint64_t)(v273 >> 4) * 8592 + (uint64_t)(v273 & 0xf) * 536 + 0x85a4));
            v2 = (void *)local_b0;
            a2 = v17;
            for (;;) {
                local_a8 = (uint64_t)v17;
                for (; (uint64_t)v10 < (uint64_t)v2; v10 = (uint64_t)v10 + 8) {
                    v287 = *(uint64_u *)a2;
                    v288 = *(uint64_u *)v10;
                    v289 = ((v287 >> 33) ^ v287) * 0xff51afd7ed558ccd;
                    v290 = ((v289 >> 33) ^ v289) * 0xc4ceb9fe1a85ec53;
                    v291 = (v290 >> 33) ^ v290;
                    v292 = v291 >> 7;
                    v293 = (uint8_t)v291 & 0x7f;
                    v294 = *(uint32_u *)&g_149ff8320;
                    if (v294 == 0) {
                        __trap("bp");
                    }
                    v295 = v294 - 1;
                    v296 = v292;
                    for (;;) {
                        v297 = v296 & v295;
                        v298 = (uint64_t)v297 * 8592;
                        v299 = v298 + (uint64_t)g_149ff8330;
                        v300 = *(uint128_t *)v299;
                        v301 = movemask8x16(v_eq8x16(v300, v_shuffle8x16((uint128_t)v293, (uint128_t)v293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v301 != 0) {
                            v302 = v298 + (uint64_t)&g_149ff8340;
                            v303 = (uint16_t)v301;
                            do {
                                v304 = ctz32(v303);
                                if (*(uint64_u *)(v302 + (uint64_t)v304 * 536) != v287) goto continue_140b1422a;
                                v305 = v294 << 4;
                                v306 = v304 | (v297 << 4);
                                if (v306 == v305) {
                                    v307 = v305;
                                    goto break_b250;
                                }
                                v308 = v306;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v308 >> 4) * 8592 + (v308 & 0xf) + 0x8380))) {
                                        v307 = v308;
                                        goto break_b250;
                                    }
                                    v309 = v308 + 1;
                                    v308 = v309;
                                } while (v305 != v308);
                                v307 = v305;
                                goto break_b250;
                            continue_140b1422a:
                                v310 = (v303 - 1) & v303;
                                v303 = v310;
                            } while (v303 != 0);
                        }
                        v311 = movemask8x16(v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0));
                        if (v311 == 0) goto continue_140b1423f;
                        v312 = *(uint32_u *)&g_149ff8324;
                        if (v312 == v294 * 1392 / 100) {
                            __trap("bp");
                        }
                        v313 = ctz32(v311);
                        v314 = v294 << 4;
                        v315 = (v297 << 4) | v313;
                        *(uint8_t *)(v299 + v313) = v293;
                        *(uint32_u *)&g_149ff8324 = v312 + 1;
                        if (v315 == v314) {
                            v307 = v314;
                        } else {
                            v316 = v315;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v316 >> 4) * 8592 + (v316 & 0xf) + 0x8380))) {
                                    v307 = v316;
                                    goto L_b313;
                                }
                                v317 = v316 + 1;
                                v316 = v317;
                            } while (v314 != v316);
                            v307 = v314;
                        }
                    L_b313:
                        v318 = (uint64_t)(v307 & 0xf) * 536 + ((uint64_t)(v307 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v318 + 0x8390) = v287;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v319 = (void *)(v318 + 0x8398);
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v319, 0, 512);
                        }
                        *(uint64_u *)(v318 + 0x8598) = 0x7f7fffff;
                        v320 = (void *)(v318 + 0x85a0);
                        *(uint8_t *)v320 = *(uint8_t *)v320 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v318 + 0x85a4) = 0;
                        break;
                    continue_140b1423f:
                        v296 = v297 + 1;
                    }
                break_b250:
                    v321 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v307 >> 4) * 8592 + (uint64_t)(v307 & 0xf) * 536 + 0x85a4);
                    v322 = ((v288 >> 33) ^ v288) * 0xff51afd7ed558ccd;
                    v323 = ((v322 >> 33) ^ v322) * 0xc4ceb9fe1a85ec53;
                    v324 = (v323 >> 33) ^ v323;
                    v325 = v324 >> 7;
                    v326 = (uint8_t)v324 & 0x7f;
                    v327 = *(uint32_u *)&g_149ff8320;
                    if (v327 == 0) {
                        __trap("bp");
                    }
                    v328 = v327 - 1;
                    v329 = v325;
                    for (;;) {
                        v330 = v329 & v328;
                        v331 = (uint64_t)v330 * 8592;
                        v332 = v331 + (uint64_t)g_149ff8330;
                        v333 = *(uint128_t *)v332;
                        v334 = movemask8x16(v_eq8x16(v333, v_shuffle8x16((uint128_t)v326, (uint128_t)v326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v334 != 0) {
                            v335 = v331 + (uint64_t)&g_149ff8340;
                            v336 = (uint16_t)v334;
                            do {
                                v337 = ctz32(v336);
                                if (*(uint64_u *)(v335 + (uint64_t)v337 * 536) != v288) goto continue_140b143a6;
                                v338 = v327 << 4;
                                v339 = v337 | (v330 << 4);
                                if (v339 == v338) {
                                    v340 = v338;
                                    goto break_b266;
                                }
                                v341 = v339;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v341 >> 4) * 8592 + (v341 & 0xf) + 0x8380))) {
                                        v340 = v341;
                                        goto break_b266;
                                    }
                                    v342 = v341 + 1;
                                    v341 = v342;
                                } while (v338 != v341);
                                v340 = v338;
                                goto break_b266;
                            continue_140b143a6:
                                v343 = (v336 - 1) & v336;
                                v336 = v343;
                            } while (v336 != 0);
                        }
                        v344 = movemask8x16(v_select8x16(v333, v_neg8x16(v333), v333) & v_ne8x16(v333, 0));
                        if (v344 == 0) goto continue_140b143bb;
                        v345 = *(uint32_u *)&g_149ff8324;
                        if (v345 == v327 * 1392 / 100) {
                            __trap("bp");
                        }
                        v346 = ctz32(v344);
                        v347 = v327 << 4;
                        v348 = (v330 << 4) | v346;
                        *(uint8_t *)(v332 + v346) = v326;
                        *(uint32_u *)&g_149ff8324 = v345 + 1;
                        if (v348 == v347) {
                            v340 = v347;
                        } else {
                            v349 = v348;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v349 >> 4) * 8592 + (v349 & 0xf) + 0x8380))) {
                                    v340 = v349;
                                    goto L_b319;
                                }
                                v350 = v349 + 1;
                                v349 = v350;
                            } while (v347 != v349);
                            v340 = v347;
                        }
                    L_b319:
                        v351 = (uint64_t)(v340 & 0xf) * 536 + ((uint64_t)(v340 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v351 + 0x8390) = v288;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v352 = (void *)(v351 + 0x8398);
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v352, 0, 512);
                        }
                        *(uint64_u *)(v351 + 0x8598) = 0x7f7fffff;
                        v353 = (void *)(v351 + 0x85a0);
                        *(uint8_t *)v353 = *(uint8_t *)v353 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v351 + 0x85a4) = 0;
                        break;
                    continue_140b143bb:
                        v329 = v330 + 1;
                    }
                break_b266:
                    if (v321 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v340 >> 4) * 8592 + (uint64_t)(v340 & 0xf) * 536 + 0x85a4)) continue;
                    v354 = *(uint64_u *)v10;
                    v355 = *(uint64_u *)a2;
                    v356 = ((v354 >> 33) ^ v354) * 0xff51afd7ed558ccd;
                    v357 = ((v356 >> 33) ^ v356) * 0xc4ceb9fe1a85ec53;
                    v358 = (v357 >> 33) ^ v357;
                    v359 = v358 >> 7;
                    v360 = (uint8_t)v358 & 0x7f;
                    v361 = *(uint32_u *)&g_149ff8320;
                    if (v361 == 0) {
                        __trap("bp");
                    }
                    v362 = v361 - 1;
                    v363 = v359;
                    for (;;) {
                        v364 = v363 & v362;
                        v365 = (uint64_t)v364 * 8592;
                        v366 = v365 + (uint64_t)g_149ff8330;
                        v367 = *(uint128_t *)v366;
                        v368 = movemask8x16(v_eq8x16(v367, v_shuffle8x16((uint128_t)v360, (uint128_t)v360, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v368 != 0) {
                            v369 = v365 + (uint64_t)&g_149ff8340;
                            v370 = (uint16_t)v368;
                            do {
                                v371 = ctz32(v370);
                                if (*(uint64_u *)(v369 + (uint64_t)v371 * 536) != v354) goto continue_140b14532;
                                v372 = v361 << 4;
                                v373 = v371 | (v364 << 4);
                                if (v373 == v372) {
                                    v374 = v372;
                                    goto break_b283;
                                }
                                v375 = v373;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v375 >> 4) * 8592 + (v375 & 0xf) + 0x8380))) {
                                        v374 = v375;
                                        goto break_b283;
                                    }
                                    v376 = v375 + 1;
                                    v375 = v376;
                                } while (v372 != v375);
                                v374 = v372;
                                goto break_b283;
                            continue_140b14532:
                                v377 = (v370 - 1) & v370;
                                v370 = v377;
                            } while (v370 != 0);
                        }
                        v378 = movemask8x16(v_select8x16(v367, v_neg8x16(v367), v367) & v_ne8x16(v367, 0));
                        if (v378 == 0) goto continue_140b14547;
                        v379 = *(uint32_u *)&g_149ff8324;
                        if (v379 == v361 * 1392 / 100) {
                            __trap("bp");
                        }
                        v380 = ctz32(v378);
                        v381 = v361 << 4;
                        v382 = (v364 << 4) | v380;
                        *(uint8_t *)(v366 + v380) = v360;
                        *(uint32_u *)&g_149ff8324 = v379 + 1;
                        if (v382 == v381) {
                            v374 = v381;
                        } else {
                            v383 = v382;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v383 >> 4) * 8592 + (v383 & 0xf) + 0x8380))) {
                                    v374 = v383;
                                    goto L_b333;
                                }
                                v384 = v383 + 1;
                                v383 = v384;
                            } while (v381 != v383);
                            v374 = v381;
                        }
                    L_b333:
                        v385 = (uint64_t)(v374 & 0xf) * 536 + ((uint64_t)(v374 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v385 + 0x8390) = v354;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v386 = (void *)(v385 + 0x8398);
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v386, 0, 512);
                        }
                        *(uint64_u *)(v385 + 0x8598) = 0x7f7fffff;
                        v387 = (void *)(v385 + 0x85a0);
                        *(uint8_t *)v387 = *(uint8_t *)v387 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v385 + 0x85a4) = 0;
                        break;
                    continue_140b14547:
                        v363 = v364 + 1;
                    }
                break_b283:
                    v388 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v374 >> 4) * 8592 + (uint64_t)(v374 & 0xf) * 536 + 0x85a4);
                    v389 = ((v355 >> 33) ^ v355) * 0xff51afd7ed558ccd;
                    v390 = ((v389 >> 33) ^ v389) * 0xc4ceb9fe1a85ec53;
                    v391 = (v390 >> 33) ^ v390;
                    v392 = v391 >> 7;
                    v393 = (uint8_t)v391 & 0x7f;
                    v394 = *(uint32_u *)&g_149ff8320;
                    if (v394 == 0) {
                        __trap("bp");
                    }
                    v395 = v394 - 1;
                    v396 = v392;
                    for (;;) {
                        v397 = v396 & v395;
                        v398 = (uint64_t)v397 * 8592;
                        v399 = v398 + (uint64_t)g_149ff8330;
                        v400 = *(uint128_t *)v399;
                        v401 = movemask8x16(v_eq8x16(v400, v_shuffle8x16((uint128_t)v393, (uint128_t)v393, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v401 != 0) {
                            v402 = v398 + (uint64_t)&g_149ff8340;
                            v403 = (uint16_t)v401;
                            do {
                                v404 = ctz32(v403);
                                if (*(uint64_u *)(v402 + (uint64_t)v404 * 536) != v355) goto continue_140b146ae;
                                v405 = v394 << 4;
                                v406 = v404 | (v397 << 4);
                                if (v406 == v405) {
                                    v407 = v405;
                                    goto break_b299;
                                }
                                v408 = v406;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v408 >> 4) * 8592 + (v408 & 0xf) + 0x8380))) {
                                        v407 = v408;
                                        goto break_b299;
                                    }
                                    v409 = v408 + 1;
                                    v408 = v409;
                                } while (v405 != v408);
                                v407 = v405;
                                goto break_b299;
                            continue_140b146ae:
                                v410 = (v403 - 1) & v403;
                                v403 = v410;
                            } while (v403 != 0);
                        }
                        v411 = movemask8x16(v_select8x16(v400, v_neg8x16(v400), v400) & v_ne8x16(v400, 0));
                        if (v411 == 0) goto continue_140b146c3;
                        v412 = *(uint32_u *)&g_149ff8324;
                        if (v412 == v394 * 1392 / 100) {
                            __trap("bp");
                        }
                        v413 = ctz32(v411);
                        v414 = v394 << 4;
                        v415 = (v397 << 4) | v413;
                        *(uint8_t *)(v399 + v413) = v393;
                        *(uint32_u *)&g_149ff8324 = v412 + 1;
                        if (v415 == v414) {
                            v407 = v414;
                        } else {
                            v416 = v415;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v416 >> 4) * 8592 + (v416 & 0xf) + 0x8380))) {
                                    v407 = v416;
                                    goto L_b339;
                                }
                                v417 = v416 + 1;
                                v416 = v417;
                            } while (v414 != v416);
                            v407 = v414;
                        }
                    L_b339:
                        v418 = (uint64_t)(v407 & 0xf) * 536 + ((uint64_t)(v407 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v418 + 0x8390) = v355;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v419 = (void *)(v418 + 0x8398);
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v419, 0, 512);
                        }
                        *(uint64_u *)(v418 + 0x8598) = 0x7f7fffff;
                        v420 = (void *)(v418 + 0x85a0);
                        *(uint8_t *)v420 = *(uint8_t *)v420 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v418 + 0x85a4) = 0;
                        break;
                    continue_140b146c3:
                        v396 = v397 + 1;
                    }
                break_b299:
                    if (v388 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v407 >> 4) * 8592 + (uint64_t)(v407 & 0xf) * 536 + 0x85a4)) break;
                    v421 = (void *)local_c8;
                    if (v421 != v10) {
                        v422 = *(uint64_u *)v421;
                        *(uint64_u *)v421 = *(uint64_u *)v10;
                        *(uint64_u *)v10 = v422;
                    }
                    local_c8 = (uint64_t)v421 + 8;
                }
                v423 = local_b8;
                v424 = local_a8;
                if (v424 > v423) {
                    do {
                        v425 = *(uint64_u *)a2;
                        v426 = (void *)(v424 - 8);
                        v427 = *(uint64_u *)v426;
                        local_a8 = (uint64_t)v426;
                        v428 = ((v427 >> 33) ^ v427) * 0xff51afd7ed558ccd;
                        v429 = ((v428 >> 33) ^ v428) * 0xc4ceb9fe1a85ec53;
                        v430 = (v429 >> 33) ^ v429;
                        v431 = v430 >> 7;
                        v432 = (uint8_t)v430 & 0x7f;
                        v433 = *(uint32_u *)&g_149ff8320;
                        if (v433 == 0) {
                            __trap("bp");
                        }
                        v434 = v433 - 1;
                        v435 = v431;
                        for (;;) {
                            v436 = v435 & v434;
                            v437 = (uint64_t)v436 * 8592;
                            v438 = v437 + (uint64_t)g_149ff8330;
                            v439 = *(uint128_t *)v438;
                            v440 = movemask8x16(v_eq8x16(v439, v_shuffle8x16((uint128_t)v432, (uint128_t)v432, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v440 != 0) {
                                v441 = v437 + (uint64_t)&g_149ff8340;
                                v442 = (uint16_t)v440;
                                do {
                                    v443 = ctz32(v442);
                                    if (*(uint64_u *)(v441 + (uint64_t)v443 * 536) != v427) goto continue_140b14c51;
                                    v444 = v433 << 4;
                                    v445 = v443 | (v436 << 4);
                                    if (v445 == v444) {
                                        v446 = v444;
                                        goto break_b365;
                                    }
                                    v447 = v445;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v447 >> 4) * 8592 + (v447 & 0xf) + 0x8380))) {
                                            v446 = v447;
                                            goto break_b365;
                                        }
                                        v448 = v447 + 1;
                                        v447 = v448;
                                    } while (v444 != v447);
                                    v446 = v444;
                                    goto break_b365;
                                continue_140b14c51:
                                    v449 = (v442 - 1) & v442;
                                    v442 = v449;
                                } while (v442 != 0);
                            }
                            v450 = movemask8x16(v_select8x16(v439, v_neg8x16(v439), v439) & v_ne8x16(v439, 0));
                            if (v450 == 0) goto continue_140b14c66;
                            v451 = *(uint32_u *)&g_149ff8324;
                            if (v451 == v433 * 1392 / 100) {
                                __trap("bp");
                            }
                            v452 = ctz32(v450);
                            v453 = v433 << 4;
                            v454 = (v436 << 4) | v452;
                            *(uint8_t *)(v438 + v452) = v432;
                            *(uint32_u *)&g_149ff8324 = v451 + 1;
                            if (v454 == v453) {
                                v446 = v453;
                            } else {
                                v455 = v454;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v455 >> 4) * 8592 + (v455 & 0xf) + 0x8380))) {
                                        v446 = v455;
                                        goto L_b430;
                                    }
                                    v456 = v455 + 1;
                                    v455 = v456;
                                } while (v453 != v455);
                                v446 = v453;
                            }
                        L_b430:
                            v457 = (uint64_t)(v446 & 0xf) * 536 + ((uint64_t)(v446 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v457 + 0x8390) = v427;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v458 = (void *)(v457 + 0x8398);
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v458, 0, 512);
                            }
                            *(uint64_u *)(v457 + 0x8598) = 0x7f7fffff;
                            v459 = (void *)(v457 + 0x85a0);
                            *(uint8_t *)v459 = *(uint8_t *)v459 & 0xfe;
                            *(uint32_u *)(v457 + 0x85a4) = 0;
                            break;
                        continue_140b14c66:
                            v435 = v436 + 1;
                        }
                    break_b365:
                        v460 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v446 >> 4) * 8592 + (uint64_t)(v446 & 0xf) * 536 + 0x85a4);
                        v461 = ((v425 >> 33) ^ v425) * 0xff51afd7ed558ccd;
                        v462 = ((v461 >> 33) ^ v461) * 0xc4ceb9fe1a85ec53;
                        v463 = (v462 >> 33) ^ v462;
                        v464 = v463 >> 7;
                        v465 = (uint8_t)v463 & 0x7f;
                        v466 = *(uint32_u *)&g_149ff8320;
                        if (v466 == 0) {
                            __trap("bp");
                        }
                        v467 = v466 - 1;
                        v468 = v464;
                        for (;;) {
                            v469 = v468 & v467;
                            v470 = (uint64_t)v469 * 8592;
                            v471 = v470 + (uint64_t)g_149ff8330;
                            v472 = *(uint128_t *)v471;
                            v473 = movemask8x16(v_eq8x16(v472, v_shuffle8x16((uint128_t)v465, (uint128_t)v465, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v473 != 0) {
                                v474 = v470 + (uint64_t)&g_149ff8340;
                                v475 = (uint16_t)v473;
                                do {
                                    v476 = ctz32(v475);
                                    if (*(uint64_u *)(v474 + (uint64_t)v476 * 536) != v425) goto continue_140b14dcb;
                                    v477 = v466 << 4;
                                    v478 = v476 | (v469 << 4);
                                    if (v478 == v477) {
                                        v479 = v477;
                                        goto break_b381;
                                    }
                                    v480 = v478;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v480 >> 4) * 8592 + (v480 & 0xf) + 0x8380))) {
                                            v479 = v480;
                                            goto break_b381;
                                        }
                                        v481 = v480 + 1;
                                        v480 = v481;
                                    } while (v477 != v480);
                                    v479 = v477;
                                    goto break_b381;
                                continue_140b14dcb:
                                    v482 = (v475 - 1) & v475;
                                    v475 = v482;
                                } while (v475 != 0);
                            }
                            v483 = movemask8x16(v_select8x16(v472, v_neg8x16(v472), v472) & v_ne8x16(v472, 0));
                            if (v483 == 0) goto continue_140b14de0;
                            v484 = *(uint32_u *)&g_149ff8324;
                            if (v484 == v466 * 1392 / 100) {
                                __trap("bp");
                            }
                            v485 = ctz32(v483);
                            v486 = v466 << 4;
                            v487 = (v469 << 4) | v485;
                            *(uint8_t *)(v471 + v485) = v465;
                            *(uint32_u *)&g_149ff8324 = v484 + 1;
                            if (v487 == v486) {
                                v479 = v486;
                            } else {
                                v488 = v487;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v488 >> 4) * 8592 + (v488 & 0xf) + 0x8380))) {
                                        v479 = v488;
                                        goto L_b436;
                                    }
                                    v489 = v488 + 1;
                                    v488 = v489;
                                } while (v486 != v488);
                                v479 = v486;
                            }
                        L_b436:
                            v490 = (uint64_t)(v479 & 0xf) * 536 + ((uint64_t)(v479 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v490 + 0x8390) = v425;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v491 = (void *)(v490 + 0x8398);
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v491, 0, 512);
                            }
                            *(uint64_u *)(v490 + 0x8598) = 0x7f7fffff;
                            v492 = (void *)(v490 + 0x85a0);
                            *(uint8_t *)v492 = *(uint8_t *)v492 & 0xfe;
                            *(uint32_u *)(v490 + 0x85a4) = 0;
                            break;
                        continue_140b14de0:
                            v468 = v469 + 1;
                        }
                    break_b381:
                        if (v460 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v479 >> 4) * 8592 + (uint64_t)(v479 & 0xf) * 536 + 0x85a4)) {
                            v2 = (void *)local_b0;
                            v424 = local_a8;
                            goto continue_b419;
                        }
                        v493 = *(uint64_u *)a2;
                        v494 = *(uint64_u *)local_a8;
                        v495 = ((v493 >> 33) ^ v493) * 0xff51afd7ed558ccd;
                        v496 = ((v495 >> 33) ^ v495) * 0xc4ceb9fe1a85ec53;
                        v497 = (v496 >> 33) ^ v496;
                        v498 = v497 >> 7;
                        v499 = (uint8_t)v497 & 0x7f;
                        v500 = *(uint32_u *)&g_149ff8320;
                        if (v500 == 0) {
                            __trap("bp");
                        }
                        v501 = v500 - 1;
                        v502 = v498;
                        for (;;) {
                            v503 = v502 & v501;
                            v504 = (uint64_t)v503 * 8592;
                            v505 = v504 + (uint64_t)g_149ff8330;
                            v506 = *(uint128_t *)v505;
                            v507 = movemask8x16(v_eq8x16(v506, v_shuffle8x16((uint128_t)v499, (uint128_t)v499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v507 != 0) {
                                v508 = v504 + (uint64_t)&g_149ff8340;
                                v509 = (uint16_t)v507;
                                do {
                                    v510 = ctz32(v509);
                                    if (*(uint64_u *)(v508 + (uint64_t)v510 * 536) != v493) goto continue_140b14f60;
                                    v511 = v500 << 4;
                                    v512 = v510 | (v503 << 4);
                                    if (v512 == v511) {
                                        v513 = v511;
                                        goto break_b399;
                                    }
                                    v514 = v512;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v514 >> 4) * 8592 + (v514 & 0xf) + 0x8380))) {
                                            v513 = v514;
                                            goto break_b399;
                                        }
                                        v515 = v514 + 1;
                                        v514 = v515;
                                    } while (v511 != v514);
                                    v513 = v511;
                                    goto break_b399;
                                continue_140b14f60:
                                    v516 = (v509 - 1) & v509;
                                    v509 = v516;
                                } while (v509 != 0);
                            }
                            v517 = movemask8x16(v_select8x16(v506, v_neg8x16(v506), v506) & v_ne8x16(v506, 0));
                            if (v517 == 0) goto continue_140b14f75;
                            v518 = *(uint32_u *)&g_149ff8324;
                            if (v518 == v500 * 1392 / 100) {
                                __trap("bp");
                            }
                            v519 = ctz32(v517);
                            v520 = v500 << 4;
                            v521 = (v503 << 4) | v519;
                            *(uint8_t *)(v505 + v519) = v499;
                            *(uint32_u *)&g_149ff8324 = v518 + 1;
                            if (v521 == v520) {
                                v513 = v520;
                            } else {
                                v522 = v521;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v522 >> 4) * 8592 + (v522 & 0xf) + 0x8380))) {
                                        v513 = v522;
                                        goto L_b450;
                                    }
                                    v523 = v522 + 1;
                                    v522 = v523;
                                } while (v520 != v522);
                                v513 = v520;
                            }
                        L_b450:
                            v524 = (uint64_t)(v513 & 0xf) * 536 + ((uint64_t)(v513 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v524 + 0x8390) = v493;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v525 = (void *)(v524 + 0x8398);
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v525, 0, 512);
                            }
                            *(uint64_u *)(v524 + 0x8598) = 0x7f7fffff;
                            v526 = (void *)(v524 + 0x85a0);
                            *(uint8_t *)v526 = *(uint8_t *)v526 & 0xfe;
                            *(uint32_u *)(v524 + 0x85a4) = 0;
                            break;
                        continue_140b14f75:
                            v502 = v503 + 1;
                        }
                    break_b399:
                        v527 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v513 >> 4) * 8592 + (uint64_t)(v513 & 0xf) * 536 + 0x85a4);
                        v528 = ((v494 >> 33) ^ v494) * 0xff51afd7ed558ccd;
                        v529 = ((v528 >> 33) ^ v528) * 0xc4ceb9fe1a85ec53;
                        v530 = (v529 >> 33) ^ v529;
                        v531 = v530 >> 7;
                        v532 = (uint8_t)v530 & 0x7f;
                        v533 = *(uint32_u *)&g_149ff8320;
                        if (v533 == 0) {
                            __trap("bp");
                        }
                        v534 = v533 - 1;
                        v535 = v531;
                        for (;;) {
                            v536 = v535 & v534;
                            v537 = (uint64_t)v536 * 8592;
                            v538 = v537 + (uint64_t)g_149ff8330;
                            v539 = *(uint128_t *)v538;
                            v540 = movemask8x16(v_eq8x16(v539, v_shuffle8x16((uint128_t)v532, (uint128_t)v532, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v540 != 0) {
                                v541 = v537 + (uint64_t)&g_149ff8340;
                                v542 = (uint16_t)v540;
                                do {
                                    v543 = ctz32(v542);
                                    if (*(uint64_u *)(v541 + (uint64_t)v543 * 536) != v494) goto continue_140b150da;
                                    v544 = v533 << 4;
                                    v545 = v543 | (v536 << 4);
                                    if (v545 == v544) {
                                        v546 = v544;
                                        v2 = (void *)local_b0;
                                        goto break_b415;
                                    }
                                    v2 = (void *)local_b0;
                                    v547 = v545;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v547 >> 4) * 8592 + (v547 & 0xf) + 0x8380))) {
                                            v546 = v547;
                                            goto break_b415;
                                        }
                                        v548 = v547 + 1;
                                        v547 = v548;
                                    } while (v544 != v547);
                                    v546 = v544;
                                    goto break_b415;
                                continue_140b150da:
                                    v549 = (v542 - 1) & v542;
                                    v542 = v549;
                                } while (v542 != 0);
                            }
                            v550 = movemask8x16(v_select8x16(v539, v_neg8x16(v539), v539) & v_ne8x16(v539, 0));
                            if (v550 == 0) goto continue_140b150ef;
                            v551 = *(uint32_u *)&g_149ff8324;
                            if (v551 == v533 * 1392 / 100) {
                                __trap("bp");
                            }
                            v552 = ctz32(v550);
                            v553 = v533 << 4;
                            v554 = (v536 << 4) | v552;
                            *(uint8_t *)(v538 + v552) = v532;
                            *(uint32_u *)&g_149ff8324 = v551 + 1;
                            if (v554 == v553) {
                                v546 = v553;
                            } else {
                                v555 = v554;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v555 >> 4) * 8592 + (v555 & 0xf) + 0x8380))) {
                                        v546 = v555;
                                        goto L_b456;
                                    }
                                    v556 = v555 + 1;
                                    v555 = v556;
                                } while (v553 != v555);
                                v546 = v553;
                            }
                        L_b456:
                            v557 = (uint64_t)(v546 & 0xf) * 536 + ((uint64_t)(v546 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v557 + 0x8390) = v494;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v558 = (void *)(v557 + 0x8398);
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v558, 0, 512);
                            }
                            *(uint64_u *)(v557 + 0x8598) = 0x7f7fffff;
                            v559 = (void *)(v557 + 0x85a0);
                            *(uint8_t *)v559 = *(uint8_t *)v559 & 0xfe;
                            *(uint32_u *)(v557 + 0x85a4) = 0;
                            v2 = (void *)local_b0;
                            break;
                        continue_140b150ef:
                            v535 = v536 + 1;
                        }
                    break_b415:
                        if (v527 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v546 >> 4) * 8592 + (uint64_t)(v546 & 0xf) * 536 + 0x85a4)) {
                            v423 = local_b8;
                            goto L_b467;
                        }
                        v560 = a2 - 8;
                        if ((uint64_t)a2 == v424) {
                            a2 = v560;
                            v424 = local_a8;
                            goto continue_b419;
                        }
                        v424 = local_a8;
                        v561 = *(uint64_u *)v560;
                        *(uint64_u *)v560 = *(uint64_u *)v424;
                        *(uint64_u *)v424 = v561;
                        a2 = v560;
                    continue_b419:
                        v423 = local_b8;
                    } while (v424 > v423);
                }
            L_b467:
                if (v10 == v2 && v424 == v423) break;
                if (v424 == v423) {
                    v562 = *(uint64_u *)a2;
                    v563 = (void *)local_c8;
                    if (v563 != v10) {
                        *(uint64_u *)a2 = *(uint64_u *)v563;
                        *(uint64_u *)v563 = v562;
                        v562 = *(uint64_u *)a2;
                    }
                    v564 = *(uint64_u *)v10;
                    local_c8 = (uint64_t)v563 + 8;
                    *(uint64_u *)a2 = v564;
                    *(uint64_u *)v10 = v562;
                    v17 = (void *)v424;
                    v10 = v10 + 8;
                    a2 = a2 + 8;
                } else {
                    v17 = (void *)(v424 - 8);
                    if (v10 == v2) {
                        v565 = a2 - 8;
                        v566 = *(uint64_u *)v565;
                        if (v424 != (uint64_t)a2) {
                            v567 = *(uint64_u *)v17;
                            *(uint64_u *)v17 = v566;
                            *(uint64_u *)v565 = v567;
                            v566 = v567;
                        }
                        v568 = local_c8 - 8;
                        *(uint64_u *)v565 = *(uint64_u *)v568;
                        *(uint64_u *)v568 = v566;
                        local_c8 = v568;
                        a2 = v565;
                    } else {
                        v569 = *(uint64_u *)v10;
                        *(uint64_u *)v10 = *(uint64_u *)v17;
                        *(uint64_u *)v17 = v569;
                        v10 = v10 + 8;
                    }
                }
            }
            v570 = local_98;
            a1 = (void *)local_c8;
            a3 = (v570 >> 2) + (v570 >> 1);
            if ((int64_t)((uint64_t)a2 - v423) >= (int64_t)(*(uint64_u *)local_a0 - (uint64_t)a1)) {
                sub_140b12cc0(a1, v2, a3);
                a1 = (void *)local_b8;
                local_c8 = (uint64_t)a1;
                v2 = a2;
            } else {
                sub_140b12cc0(v423, a2, a3);
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_c8 = (uint64_t)a1;
    }
    v571 = (void *)local_c8;
    if (v571 == a2) {
        return;
    }
    v572 = v571 + 8;
    if (v572 == a2) {
        return;
    }
    local_c0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v573 = v571;
    do {
        v574 = *(uint64_u *)(v571 + 8);
        v575 = *(uint64_u *)v573;
        local_b8 = v574;
        local_78 = v574;
        local_70 = v575;
        sub_145472600(local_90, &local_78);
        v576 = *(uint32_u *)&local_90[12];
        v577 = *(uint32_u *)((uint64_t)(v576 & 0xf) * 536 + ((uint64_t)(v576 >> 4) * 8592 + *(uint64_u *)local_90) + 548);
        sub_145472600(local_90, &local_70);
        v578 = *(uint32_u *)&local_90[12];
        if (v577 >= *(uint32_u *)((uint64_t)(v578 & 0xf) * 536 + ((uint64_t)(v578 >> 4) * 8592 + *(uint64_u *)local_90) + 548)) {
            v579 = local_b8;
            local_98 = (uint64_t)v572;
            v580 = ((v579 >> 33) ^ v579) * 0xff51afd7ed558ccd;
            v581 = ((v580 >> 33) ^ v580) * 0xc4ceb9fe1a85ec53;
            v582 = (v581 >> 33) ^ v581;
            v583 = (uint8_t)v582 & 0x7f;
            local_b0 = v582 >> 7;
            *(uint32_u *)local_a0 = ((uint64_t)v582 & 0xffffffffffffff00) | v583;
            for (;;) {
                v584 = v572 - 8;
                v585 = *(uint64_u *)v584;
                local_a8 = (uint64_t)v584;
                v586 = *(uint32_u *)&g_149ff8320;
                if (v586 == 0) {
                    __trap("bp");
                }
                v587 = v586 - 1;
                v588 = local_b0;
                for (;;) {
                    v589 = v588 & v587;
                    v590 = (uint64_t)v589 * 8592;
                    v591 = v590 + (uint64_t)g_149ff8330;
                    v592 = *(uint128_t *)v591;
                    v593 = movemask8x16(v_eq8x16(v592, v_shuffle8x16((uint128_t)v583, (uint128_t)v583, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v593 != 0) {
                        v594 = v590 + (uint64_t)&g_149ff8340;
                        v595 = (uint16_t)v593;
                        do {
                            v596 = ctz32(v595);
                            if (*(uint64_u *)(v594 + (uint64_t)v596 * 536) != v579) goto continue_140b15879;
                            v597 = v586 << 4;
                            v598 = v596 | (v589 << 4);
                            if (v598 == v597) {
                                v599 = v597;
                                goto break_b503;
                            }
                            v600 = v598;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v600 >> 4) * 8592 + (v600 & 0xf) + 0x8380))) {
                                    v599 = v600;
                                    goto break_b503;
                                }
                                v601 = v600 + 1;
                                v600 = v601;
                            } while (v597 != v600);
                            v599 = v597;
                            goto break_b503;
                        continue_140b15879:
                            v602 = (v595 - 1) & v595;
                            v595 = v602;
                        } while (v595 != 0);
                    }
                    v603 = movemask8x16(v_select8x16(v592, v_neg8x16(v592), v592) & v_ne8x16(v592, 0));
                    if (v603 == 0) goto continue_140b1588e;
                    v604 = *(uint32_u *)&g_149ff8324;
                    if (v604 == v586 * 1392 / 100) {
                        __trap("bp");
                    }
                    v605 = ctz32(v603);
                    v606 = v586 << 4;
                    v607 = (v589 << 4) | v605;
                    *(uint8_t *)(v591 + v605) = *(uint32_u *)local_a0;
                    *(uint32_u *)&g_149ff8324 = v604 + 1;
                    if (v607 == v606) {
                        v599 = v606;
                    } else {
                        v608 = v607;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v608 >> 4) * 8592 + (v608 & 0xf) + 0x8380))) {
                                v599 = v608;
                                goto L_b531;
                            }
                            v609 = v608 + 1;
                            v608 = v609;
                        } while (v606 != v608);
                        v599 = v606;
                    }
                L_b531:
                    v610 = (uint64_t)(v599 & 0xf) * 536 + ((uint64_t)(v599 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v610 + 0x8390) = local_b8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v611 = (void *)(v610 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v611, 0, 512);
                    }
                    *(uint64_u *)(v610 + 0x8598) = 0x7f7fffff;
                    v612 = (void *)(v610 + 0x85a0);
                    *(uint8_t *)v612 = *(uint8_t *)v612 & 0xfe;
                    *(uint32_u *)(v610 + 0x85a4) = 0;
                    break;
                continue_140b1588e:
                    v588 = v589 + 1;
                }
            break_b503:
                v613 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v599 >> 4) * 8592 + (uint64_t)(v599 & 0xf) * 536 + 0x85a4);
                v614 = ((v585 >> 33) ^ v585) * 0xff51afd7ed558ccd;
                v615 = ((v614 >> 33) ^ v614) * 0xc4ceb9fe1a85ec53;
                v616 = (v615 >> 33) ^ v615;
                v617 = v616 >> 7;
                v618 = (uint8_t)v616 & 0x7f;
                v619 = *(uint32_u *)&g_149ff8320;
                if (v619 == 0) {
                    __trap("bp");
                }
                v620 = v619 - 1;
                v621 = v617;
                for (;;) {
                    v622 = v621 & v620;
                    v623 = (uint64_t)v622 * 8592;
                    v624 = v623 + (uint64_t)g_149ff8330;
                    v625 = *(uint128_t *)v624;
                    v626 = movemask8x16(v_eq8x16(v625, v_shuffle8x16((uint128_t)v618, (uint128_t)v618, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v626 != 0) {
                        v627 = v623 + (uint64_t)&g_149ff8340;
                        v628 = (uint16_t)v626;
                        do {
                            v629 = ctz32(v628);
                            if (*(uint64_u *)(v627 + (uint64_t)v629 * 536) != v585) goto continue_140b159d4;
                            v630 = v619 << 4;
                            v631 = v629 | (v622 << 4);
                            if (v631 == v630) {
                                v632 = v630;
                                v573 = (void *)local_c8;
                                goto break_b519;
                            }
                            v573 = (void *)local_c8;
                            v633 = v631;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v633 >> 4) * 8592 + (v633 & 0xf) + 0x8380))) {
                                    v632 = v633;
                                    goto break_b519;
                                }
                                v634 = v633 + 1;
                                v633 = v634;
                            } while (v630 != v633);
                            v632 = v630;
                            goto break_b519;
                        continue_140b159d4:
                            v635 = (v628 - 1) & v628;
                            v628 = v635;
                        } while (v628 != 0);
                    }
                    v636 = movemask8x16(v_select8x16(v625, v_neg8x16(v625), v625) & v_ne8x16(v625, 0));
                    if (v636 == 0) goto continue_140b159e9;
                    v637 = *(uint32_u *)&g_149ff8324;
                    if (v637 == v619 * 1392 / 100) {
                        __trap("bp");
                    }
                    v638 = ctz32(v636);
                    v639 = v619 << 4;
                    v640 = (v622 << 4) | v638;
                    *(uint8_t *)(v624 + v638) = v618;
                    *(uint32_u *)&g_149ff8324 = v637 + 1;
                    if (v640 == v639) {
                        v632 = v639;
                    } else {
                        v641 = v640;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v641 >> 4) * 8592 + (v641 & 0xf) + 0x8380))) {
                                v632 = v641;
                                goto L_b536;
                            }
                            v642 = v641 + 1;
                            v641 = v642;
                        } while (v639 != v641);
                        v632 = v639;
                    }
                L_b536:
                    v643 = (uint64_t)(v632 & 0xf) * 536 + ((uint64_t)(v632 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v643 + 0x8390) = v585;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v644 = (void *)(v643 + 0x8398);
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v644, 0, 512);
                    }
                    *(uint64_u *)(v643 + 0x8598) = 0x7f7fffff;
                    v645 = (void *)(v643 + 0x85a0);
                    *(uint8_t *)v645 = *(uint8_t *)v645 & 0xfe;
                    *(uint32_u *)(v643 + 0x85a4) = 0;
                    v573 = (void *)local_c8;
                    break;
                continue_140b159e9:
                    v621 = v622 + 1;
                }
            break_b519:
                if (v613 >= *(uint32_u *)(g_149feffb0 + (uint64_t)(v632 >> 4) * 8592 + (uint64_t)(v632 & 0xf) * 536 + 0x85a4)) break;
                v579 = local_b8;
                *(uint64_u *)v572 = *(uint64_u *)v584;
                v572 = (void *)local_a8;
            }
            v571 = (void *)local_98;
        } else {
            sub_14503ae80(v573, v572, v571 + 16);
            v571 = v572;
            v572 = v573;
        }
        *(uint64_u *)v572 = local_b8;
        v572 = v571 + 8;
    } while (v572 != a2);
    return;
}
