#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b12cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f4640.h"
#include "unsorted/142376a90.h"
#include "unsorted/142376c70.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145470560.h"
#include "unsorted/1455db8cc.h"

void sub_140b12cc0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v13, v14, v15, v18, v19, v20, v21, v27, v28, v46, v49, v50, v56, v57, v75, v77, v78,
        v79, v80, v86, v87, v105, v108, v109, v115, v116, v134, v136, v137, v138, v139, v145, v146, v164,
        v167, v168, v174, v175, v193, v195, v196, v197, v198, v204, v205, v223, v226, v227, v233, v234,
        v252, v254, v255, v256, v257, v263, v264, v282, v285, v286, v292, v293, v311, v313, v314, v315,
        v316, v322, v323, v341, v344, v345, v351, v352, v370, v373, v374, v375, v376, v378, v379, v380,
        v386, v387, v405, v408, v409, v415, v416, v434, v436, v437, v438, v439, v445, v446, v464, v467,
        v468, v474, v475, v493, v496, v497, v499, v501, v502, v503, v504, v505, v509, v510, v514, v515,
        v516, v520, v524, v525, v543, v546, v547, v553, v554, v572;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v16, *v17, *v47, *v76, *v106, *v135, *v165, *v194,
        *v224, *v253, *v283, *v312, *v342, *v371, *v372, *v377, *v406, *v435, *v465, *v494, *v495, *v498,
        *v500, *v506, *v507, *v508, *v519, *v544, *v573;
    int64_t v3, v5, v10;
    uint32_t v22, v24, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v48, v51, v53, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v81, v83, v84, v85, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v107, v110, v112, v113, v114, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v140, v142, v143, v144, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v166, v169,
        v171, v172, v173, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v199, v201, v202, v203, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v225, v228, v230, v231, v232, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v258, v260, v261, v262,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281,
        v284, v287, v289, v290, v291, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v317, v319, v320, v321, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v334, v335, v336, v337, v338, v339, v340, v343, v346, v348, v349, v350, v354, v355,
        v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v381, v383,
        v384, v385, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402,
        v403, v404, v407, v410, v412, v413, v414, v418, v419, v420, v421, v422, v423, v424, v425, v426,
        v427, v428, v429, v430, v431, v432, v433, v440, v442, v443, v444, v448, v449, v450, v451, v452,
        v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v466, v469, v471, v472, v473,
        v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492,
        v511, v512, v513, v517, v521, v522, v523, v527, v528, v529, v530, v531, v532, v533, v534, v535,
        v536, v537, v538, v539, v540, v541, v542, v545, v548, v550, v551, v552, v556, v557, v558, v559,
        v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571;
    uint8_t v23, v52, v82, v111, v141, v170, v200, v229, v259, v288, v318, v347, v382, v411, v441, v470,
        v518, v549;
    uint128_t v29, v58, v88, v117, v147, v176, v206, v235, v265, v294, v324, v353, v388, v417, v447, v476,
        v526, v555;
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
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    v4 = (void *)local_b8;
                    *(uint64_u *)local_90 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_142376a90(v4, v3, v1 >> 3, local_90);
                    a1 = (void *)local_b8;
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)a2 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                v6 = a2 - 8;
                for (;;) {
                    v5 = v5 - 8;
                    *(uint64_u *)local_90 = *(uint64_u *)v6;
                    v7 = (void *)local_b8;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_142376a90(v7, 0, v5 >> 3, local_90);
                    if (v5 <= 8) {
                        return;
                    }
                    v6 = v6 - 8;
                    a1 = (void *)local_b8;
                }
            }
            v8 = a2 - 8;
            *(ptr_u *)local_a0 = v2;
            local_b0 = (uint64_t)a2;
            local_98 = a3;
            v9 = a1 + (v1 >> 4 << 3);
            v10 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (v10 < 41) {
                v11 = a1;
                v12 = v8;
            } else {
                v13 = v10 + 1;
                v14 = v13 & 0xfffffffffffffff8;
                v11 = a1 + v14;
                v15 = v13 >> 3 << 4;
                sub_142376c70(a1, v11, a1 + v15);
                sub_142376c70(v9 - v14, v9, v9 + v14);
                v12 = v8 - v14;
                sub_142376c70(v8 - v15, v12, v8);
            }
            sub_142376c70(v11, v9, v12);
            v16 = v9;
            while ((uint64_t)v16 > local_b8) {
                v17 = v16 - 8;
                v18 = *(uint64_u *)v17;
                v19 = *(uint64_u *)v16;
                v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                v22 = (v21 >> 33) ^ v21;
                v23 = (uint8_t)v22 & 0x7f;
                v24 = *(uint32_u *)&g_149ff8320;
                if (v24 == 0) {
                    __trap("bp");
                }
                v25 = v22 >> 7;
                for (;;) {
                    v26 = v25 & (v24 - 1);
                    v27 = (uint64_t)v26 * 8592;
                    v28 = v27 + (uint64_t)g_149ff8330;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v27 + (uint64_t)v32 * 536) != v18) goto continue_140b12e85;
                            v33 = v24 << 4;
                            v34 = v32 | (v26 << 4);
                            if (v34 == v33) {
                                v35 = v33;
                                goto break_b25;
                            }
                            v36 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v36 >> 4) * 8592 + (v36 & 0xf) + 0x8380))) {
                                    v35 = v36;
                                    goto break_b25;
                                }
                                v37 = v36 + 1;
                                v36 = v37;
                            } while (v33 != v36);
                            v35 = v33;
                            goto break_b25;
                        continue_140b12e85:
                            v38 = (v31 - 1) & v31;
                            v31 = v38;
                        } while (v31 != 0);
                    }
                    v39 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v39 == 0) goto continue_140b12e9a;
                    v40 = *(uint32_u *)&g_149ff8324;
                    if (v40 == v24 * 1392 / 100) {
                        __trap("bp");
                    }
                    v41 = ctz32(v39);
                    v42 = v24 << 4;
                    v43 = (v26 << 4) | v41;
                    *(uint8_t *)(v28 + v41) = v23;
                    *(uint32_u *)&g_149ff8324 = v40 + 1;
                    if (v43 == v42) {
                        v35 = v42;
                    } else {
                        v44 = v43;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v44 >> 4) * 8592 + (v44 & 0xf) + 0x8380))) {
                                v35 = v44;
                                goto L_b85;
                            }
                            v45 = v44 + 1;
                            v44 = v45;
                        } while (v42 != v44);
                        v35 = v42;
                    }
                L_b85:
                    v46 = (uint64_t)(v35 & 0xf) * 536 + ((uint64_t)(v35 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v46 + 0x8390) = v18;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v46 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v46 + 0x8598) = 0x7f7fffff;
                    v47 = (void *)(v46 + 0x85a0);
                    *(uint8_t *)v47 = *(uint8_t *)v47 & 0xfe;
                    *(uint32_u *)(v46 + 0x85a4) = 0;
                    break;
                continue_140b12e9a:
                    v25 = v26 + 1;
                }
            break_b25:
                v48 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v35 >> 4) * 8592 + (uint64_t)(v35 & 0xf) * 536 + 0x85a4);
                v49 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                v51 = (v50 >> 33) ^ v50;
                v52 = (uint8_t)v51 & 0x7f;
                v53 = *(uint32_u *)&g_149ff8320;
                if (v53 == 0) {
                    __trap("bp");
                }
                v54 = v51 >> 7;
                for (;;) {
                    v55 = v54 & (v53 - 1);
                    v56 = (uint64_t)v55 * 8592;
                    v57 = v56 + (uint64_t)g_149ff8330;
                    v58 = *(uint128_t *)v57;
                    v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v59 != 0) {
                        v60 = (uint16_t)v59;
                        do {
                            v61 = ctz32(v60);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v56 + (uint64_t)v61 * 536) != v19) goto continue_140b12fff;
                            v62 = v53 << 4;
                            v63 = v61 | (v55 << 4);
                            if (v63 == v62) {
                                v64 = v62;
                                goto break_b41;
                            }
                            v65 = v63;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v65 >> 4) * 8592 + (v65 & 0xf) + 0x8380))) {
                                    v64 = v65;
                                    goto break_b41;
                                }
                                v66 = v65 + 1;
                                v65 = v66;
                            } while (v62 != v65);
                            v64 = v62;
                            goto break_b41;
                        continue_140b12fff:
                            v67 = (v60 - 1) & v60;
                            v60 = v67;
                        } while (v60 != 0);
                    }
                    v68 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                    if (v68 == 0) goto continue_140b13014;
                    v69 = *(uint32_u *)&g_149ff8324;
                    if (v69 == v53 * 1392 / 100) {
                        __trap("bp");
                    }
                    v70 = ctz32(v68);
                    v71 = v53 << 4;
                    v72 = (v55 << 4) | v70;
                    *(uint8_t *)(v57 + v70) = v52;
                    *(uint32_u *)&g_149ff8324 = v69 + 1;
                    if (v72 == v71) {
                        v64 = v71;
                    } else {
                        v73 = v72;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v73 >> 4) * 8592 + (v73 & 0xf) + 0x8380))) {
                                v64 = v73;
                                goto L_b91;
                            }
                            v74 = v73 + 1;
                            v73 = v74;
                        } while (v71 != v73);
                        v64 = v71;
                    }
                L_b91:
                    v75 = (uint64_t)(v64 & 0xf) * 536 + ((uint64_t)(v64 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v75 + 0x8390) = v19;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v75 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v75 + 0x8598) = 0x7f7fffff;
                    v76 = (void *)(v75 + 0x85a0);
                    *(uint8_t *)v76 = *(uint8_t *)v76 & 0xfe;
                    *(uint32_u *)(v75 + 0x85a4) = 0;
                    break;
                continue_140b13014:
                    v54 = v55 + 1;
                }
            break_b41:
                if (v48 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v64 >> 4) * 8592 + (uint64_t)(v64 & 0xf) * 536 + 0x85a4)) break;
                v77 = *(uint64_u *)v16;
                v78 = *(uint64_u *)v17;
                v79 = ((v77 >> 33) ^ v77) * 0xff51afd7ed558ccd;
                v80 = ((v79 >> 33) ^ v79) * 0xc4ceb9fe1a85ec53;
                v81 = (v80 >> 33) ^ v80;
                v82 = (uint8_t)v81 & 0x7f;
                v83 = *(uint32_u *)&g_149ff8320;
                if (v83 == 0) {
                    __trap("bp");
                }
                v84 = v81 >> 7;
                for (;;) {
                    v85 = v84 & (v83 - 1);
                    v86 = (uint64_t)v85 * 8592;
                    v87 = v86 + (uint64_t)g_149ff8330;
                    v88 = *(uint128_t *)v87;
                    v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16((uint128_t)v82, (uint128_t)v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v89 != 0) {
                        v90 = (uint16_t)v89;
                        do {
                            v91 = ctz32(v90);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v86 + (uint64_t)v91 * 536) != v77) goto continue_140b1318d;
                            v92 = v83 << 4;
                            v93 = v91 | (v85 << 4);
                            if (v93 == v92) {
                                v94 = v92;
                                goto break_b58;
                            }
                            v95 = v93;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v95 >> 4) * 8592 + (v95 & 0xf) + 0x8380))) {
                                    v94 = v95;
                                    goto break_b58;
                                }
                                v96 = v95 + 1;
                                v95 = v96;
                            } while (v92 != v95);
                            v94 = v92;
                            goto break_b58;
                        continue_140b1318d:
                            v97 = (v90 - 1) & v90;
                            v90 = v97;
                        } while (v90 != 0);
                    }
                    v98 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                    if (v98 == 0) goto continue_140b131a2;
                    v99 = *(uint32_u *)&g_149ff8324;
                    if (v99 == v83 * 1392 / 100) {
                        __trap("bp");
                    }
                    v100 = ctz32(v98);
                    v101 = v83 << 4;
                    v102 = (v85 << 4) | v100;
                    *(uint8_t *)(v87 + v100) = v82;
                    *(uint32_u *)&g_149ff8324 = v99 + 1;
                    if (v102 == v101) {
                        v94 = v101;
                    } else {
                        v103 = v102;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v103 >> 4) * 8592 + (v103 & 0xf) + 0x8380))) {
                                v94 = v103;
                                goto L_b105;
                            }
                            v104 = v103 + 1;
                            v103 = v104;
                        } while (v101 != v103);
                        v94 = v101;
                    }
                L_b105:
                    v105 = (uint64_t)(v94 & 0xf) * 536 + ((uint64_t)(v94 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v105 + 0x8390) = v77;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v105 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v105 + 0x8598) = 0x7f7fffff;
                    v106 = (void *)(v105 + 0x85a0);
                    *(uint8_t *)v106 = *(uint8_t *)v106 & 0xfe;
                    *(uint32_u *)(v105 + 0x85a4) = 0;
                    break;
                continue_140b131a2:
                    v84 = v85 + 1;
                }
            break_b58:
                v107 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v94 >> 4) * 8592 + (uint64_t)(v94 & 0xf) * 536 + 0x85a4);
                v108 = ((v78 >> 33) ^ v78) * 0xff51afd7ed558ccd;
                v109 = ((v108 >> 33) ^ v108) * 0xc4ceb9fe1a85ec53;
                v110 = (v109 >> 33) ^ v109;
                v111 = (uint8_t)v110 & 0x7f;
                v112 = *(uint32_u *)&g_149ff8320;
                if (v112 == 0) {
                    __trap("bp");
                }
                v113 = v110 >> 7;
                for (;;) {
                    v114 = v113 & (v112 - 1);
                    v115 = (uint64_t)v114 * 8592;
                    v116 = v115 + (uint64_t)g_149ff8330;
                    v117 = *(uint128_t *)v116;
                    v118 = movemask8x16(v_eq8x16(v117, v_shuffle8x16((uint128_t)v111, (uint128_t)v111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v118 != 0) {
                        v119 = (uint16_t)v118;
                        do {
                            v120 = ctz32(v119);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v115 + (uint64_t)v120 * 536) != v78) goto continue_140b13307;
                            v121 = v112 << 4;
                            v122 = v120 | (v114 << 4);
                            if (v122 == v121) {
                                v123 = v121;
                                goto continue_b74;
                            }
                            v124 = v122;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v124 >> 4) * 8592 + (v124 & 0xf) + 0x8380))) {
                                    v123 = v124;
                                    goto continue_b74;
                                }
                                v125 = v124 + 1;
                                v124 = v125;
                            } while (v121 != v124);
                            v123 = v121;
                            goto continue_b74;
                        continue_140b13307:
                            v126 = (v119 - 1) & v119;
                            v119 = v126;
                        } while (v119 != 0);
                    }
                    v127 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                    if (v127 == 0) goto continue_140b1331c;
                    v128 = *(uint32_u *)&g_149ff8324;
                    if (v128 == v112 * 1392 / 100) break;
                    v129 = ctz32(v127);
                    v130 = v112 << 4;
                    v131 = (v114 << 4) | v129;
                    *(uint8_t *)(v116 + v129) = v111;
                    *(uint32_u *)&g_149ff8324 = v128 + 1;
                    if (v131 == v130) {
                        v123 = v130;
                    } else {
                        v132 = v131;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v132 >> 4) * 8592 + (v132 & 0xf) + 0x8380))) {
                                v123 = v132;
                                goto L_b111;
                            }
                            v133 = v132 + 1;
                            v132 = v133;
                        } while (v130 != v132);
                        v123 = v130;
                    }
                L_b111:
                    v134 = (uint64_t)(v123 & 0xf) * 536 + ((uint64_t)(v123 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v134 + 0x8390) = v78;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v134 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v134 + 0x8598) = 0x7f7fffff;
                    v135 = (void *)(v134 + 0x85a0);
                    *(uint8_t *)v135 = *(uint8_t *)v135 & 0xfe;
                    *(uint32_u *)(v134 + 0x85a4) = 0;
                    goto continue_b74;
                continue_140b1331c:
                    v113 = v114 + 1;
                }
                __trap("bp");
            continue_b74:
                if (v107 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v123 >> 4) * 8592 + (uint64_t)(v123 & 0xf) * 536 + 0x85a4)) break;
                v16 = v17;
            }
            do {
                v9 = v9 + 8;
                local_c8 = (uint64_t)v9;
                if ((uint64_t)v9 >= local_b0) break;
                v136 = *(uint64_u *)v9;
                v137 = *(uint64_u *)v16;
                v138 = ((v136 >> 33) ^ v136) * 0xff51afd7ed558ccd;
                v139 = ((v138 >> 33) ^ v138) * 0xc4ceb9fe1a85ec53;
                v140 = (v139 >> 33) ^ v139;
                v141 = (uint8_t)v140 & 0x7f;
                v142 = *(uint32_u *)&g_149ff8320;
                if (v142 == 0) {
                    __trap("bp");
                }
                v143 = v140 >> 7;
                for (;;) {
                    v144 = v143 & (v142 - 1);
                    v145 = (uint64_t)v144 * 8592;
                    v146 = v145 + (uint64_t)g_149ff8330;
                    v147 = *(uint128_t *)v146;
                    v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16((uint128_t)v141, (uint128_t)v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v148 != 0) {
                        v149 = (uint16_t)v148;
                        do {
                            v150 = ctz32(v149);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v145 + (uint64_t)v150 * 536) != v136) goto continue_140b13c0d;
                            v151 = v142 << 4;
                            v152 = v150 | (v144 << 4);
                            if (v152 == v151) {
                                v153 = v151;
                                goto break_b181;
                            }
                            v154 = v152;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v154 >> 4) * 8592 + (v154 & 0xf) + 0x8380))) {
                                    v153 = v154;
                                    goto break_b181;
                                }
                                v155 = v154 + 1;
                                v154 = v155;
                            } while (v151 != v154);
                            v153 = v151;
                            goto break_b181;
                        continue_140b13c0d:
                            v156 = (v149 - 1) & v149;
                            v149 = v156;
                        } while (v149 != 0);
                    }
                    v157 = movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0));
                    if (v157 == 0) goto continue_140b13c22;
                    v158 = *(uint32_u *)&g_149ff8324;
                    if (v158 == v142 * 1392 / 100) {
                        __trap("bp");
                    }
                    v159 = ctz32(v157);
                    v160 = v142 << 4;
                    v161 = (v144 << 4) | v159;
                    *(uint8_t *)(v146 + v159) = v141;
                    *(uint32_u *)&g_149ff8324 = v158 + 1;
                    if (v161 == v160) {
                        v153 = v160;
                    } else {
                        v162 = v161;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v162 >> 4) * 8592 + (v162 & 0xf) + 0x8380))) {
                                v153 = v162;
                                goto L_b129;
                            }
                            v163 = v162 + 1;
                            v162 = v163;
                        } while (v160 != v162);
                        v153 = v160;
                    }
                L_b129:
                    v164 = (uint64_t)(v153 & 0xf) * 536 + ((uint64_t)(v153 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v164 + 0x8390) = v136;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v164 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v164 + 0x8598) = 0x7f7fffff;
                    v165 = (void *)(v164 + 0x85a0);
                    *(uint8_t *)v165 = *(uint8_t *)v165 & 0xfe;
                    *(uint32_u *)(v164 + 0x85a4) = 0;
                    break;
                continue_140b13c22:
                    v143 = v144 + 1;
                }
            break_b181:
                v166 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v153 >> 4) * 8592 + (uint64_t)(v153 & 0xf) * 536 + 0x85a4);
                v167 = ((v137 >> 33) ^ v137) * 0xff51afd7ed558ccd;
                v168 = ((v167 >> 33) ^ v167) * 0xc4ceb9fe1a85ec53;
                v169 = (v168 >> 33) ^ v168;
                v170 = (uint8_t)v169 & 0x7f;
                v171 = *(uint32_u *)&g_149ff8320;
                if (v171 == 0) {
                    __trap("bp");
                }
                v172 = v169 >> 7;
                for (;;) {
                    v173 = v172 & (v171 - 1);
                    v174 = (uint64_t)v173 * 8592;
                    v175 = v174 + (uint64_t)g_149ff8330;
                    v176 = *(uint128_t *)v175;
                    v177 = movemask8x16(v_eq8x16(v176, v_shuffle8x16((uint128_t)v170, (uint128_t)v170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v177 != 0) {
                        v178 = (uint16_t)v177;
                        do {
                            v179 = ctz32(v178);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v174 + (uint64_t)v179 * 536) != v137) goto continue_140b13d84;
                            v180 = v171 << 4;
                            v181 = v179 | (v173 << 4);
                            if (v181 == v180) {
                                v182 = v180;
                                v9 = (void *)local_c8;
                                goto break_b197;
                            }
                            v9 = (void *)local_c8;
                            v183 = v181;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v183 >> 4) * 8592 + (v183 & 0xf) + 0x8380))) {
                                    v182 = v183;
                                    goto break_b197;
                                }
                                v184 = v183 + 1;
                                v183 = v184;
                            } while (v180 != v183);
                            v182 = v180;
                            goto break_b197;
                        continue_140b13d84:
                            v185 = (v178 - 1) & v178;
                            v178 = v185;
                        } while (v178 != 0);
                    }
                    v186 = movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0));
                    if (v186 == 0) goto continue_140b13d99;
                    v187 = *(uint32_u *)&g_149ff8324;
                    if (v187 == v171 * 1392 / 100) {
                        __trap("bp");
                    }
                    v188 = ctz32(v186);
                    v189 = v171 << 4;
                    v190 = (v173 << 4) | v188;
                    *(uint8_t *)(v175 + v188) = v170;
                    *(uint32_u *)&g_149ff8324 = v187 + 1;
                    if (v190 == v189) {
                        v182 = v189;
                    } else {
                        v191 = v190;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v191 >> 4) * 8592 + (v191 & 0xf) + 0x8380))) {
                                v182 = v191;
                                goto L_b135;
                            }
                            v192 = v191 + 1;
                            v191 = v192;
                        } while (v189 != v191);
                        v182 = v189;
                    }
                L_b135:
                    v193 = (uint64_t)(v182 & 0xf) * 536 + ((uint64_t)(v182 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v193 + 0x8390) = v137;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v193 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v193 + 0x8598) = 0x7f7fffff;
                    v194 = (void *)(v193 + 0x85a0);
                    *(uint8_t *)v194 = *(uint8_t *)v194 & 0xfe;
                    *(uint32_u *)(v193 + 0x85a4) = 0;
                    v9 = (void *)local_c8;
                    break;
                continue_140b13d99:
                    v172 = v173 + 1;
                }
            break_b197:
                if (v166 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v182 >> 4) * 8592 + (uint64_t)(v182 & 0xf) * 536 + 0x85a4)) break;
                v195 = *(uint64_u *)v16;
                v196 = *(uint64_u *)v9;
                v197 = ((v195 >> 33) ^ v195) * 0xff51afd7ed558ccd;
                v198 = ((v197 >> 33) ^ v197) * 0xc4ceb9fe1a85ec53;
                v199 = (v198 >> 33) ^ v198;
                v200 = (uint8_t)v199 & 0x7f;
                v201 = *(uint32_u *)&g_149ff8320;
                if (v201 == 0) {
                    __trap("bp");
                }
                v202 = v199 >> 7;
                for (;;) {
                    v203 = v202 & (v201 - 1);
                    v204 = (uint64_t)v203 * 8592;
                    v205 = v204 + (uint64_t)g_149ff8330;
                    v206 = *(uint128_t *)v205;
                    v207 = movemask8x16(v_eq8x16(v206, v_shuffle8x16((uint128_t)v200, (uint128_t)v200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v207 != 0) {
                        v208 = (uint16_t)v207;
                        do {
                            v209 = ctz32(v208);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v204 + (uint64_t)v209 * 536) != v195) goto continue_140b13f0d;
                            v210 = v201 << 4;
                            v211 = v209 | (v203 << 4);
                            if (v211 == v210) {
                                v212 = v210;
                                goto break_b214;
                            }
                            v213 = v211;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v213 >> 4) * 8592 + (v213 & 0xf) + 0x8380))) {
                                    v212 = v213;
                                    goto break_b214;
                                }
                                v214 = v213 + 1;
                                v213 = v214;
                            } while (v210 != v213);
                            v212 = v210;
                            goto break_b214;
                        continue_140b13f0d:
                            v215 = (v208 - 1) & v208;
                            v208 = v215;
                        } while (v208 != 0);
                    }
                    v216 = movemask8x16(v_select8x16(v206, v_neg8x16(v206), v206) & v_ne8x16(v206, 0));
                    if (v216 == 0) goto continue_140b13f22;
                    v217 = *(uint32_u *)&g_149ff8324;
                    if (v217 == v201 * 1392 / 100) {
                        __trap("bp");
                    }
                    v218 = ctz32(v216);
                    v219 = v201 << 4;
                    v220 = (v203 << 4) | v218;
                    *(uint8_t *)(v205 + v218) = v200;
                    *(uint32_u *)&g_149ff8324 = v217 + 1;
                    if (v220 == v219) {
                        v212 = v219;
                    } else {
                        v221 = v220;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v221 >> 4) * 8592 + (v221 & 0xf) + 0x8380))) {
                                v212 = v221;
                                goto L_b149;
                            }
                            v222 = v221 + 1;
                            v221 = v222;
                        } while (v219 != v221);
                        v212 = v219;
                    }
                L_b149:
                    v223 = (uint64_t)(v212 & 0xf) * 536 + ((uint64_t)(v212 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v223 + 0x8390) = v195;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v223 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v223 + 0x8598) = 0x7f7fffff;
                    v224 = (void *)(v223 + 0x85a0);
                    *(uint8_t *)v224 = *(uint8_t *)v224 & 0xfe;
                    *(uint32_u *)(v223 + 0x85a4) = 0;
                    break;
                continue_140b13f22:
                    v202 = v203 + 1;
                }
            break_b214:
                v225 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v212 >> 4) * 8592 + (uint64_t)(v212 & 0xf) * 536 + 0x85a4);
                v226 = ((v196 >> 33) ^ v196) * 0xff51afd7ed558ccd;
                v227 = ((v226 >> 33) ^ v226) * 0xc4ceb9fe1a85ec53;
                v228 = (v227 >> 33) ^ v227;
                v229 = (uint8_t)v228 & 0x7f;
                v230 = *(uint32_u *)&g_149ff8320;
                if (v230 == 0) {
                    __trap("bp");
                }
                v231 = v228 >> 7;
                for (;;) {
                    v232 = v231 & (v230 - 1);
                    v233 = (uint64_t)v232 * 8592;
                    v234 = v233 + (uint64_t)g_149ff8330;
                    v235 = *(uint128_t *)v234;
                    v236 = movemask8x16(v_eq8x16(v235, v_shuffle8x16((uint128_t)v229, (uint128_t)v229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v236 != 0) {
                        v237 = (uint16_t)v236;
                        do {
                            v238 = ctz32(v237);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v233 + (uint64_t)v238 * 536) != v196) goto continue_140b14084;
                            v239 = v230 << 4;
                            v240 = v238 | (v232 << 4);
                            if (v240 == v239) {
                                v241 = v239;
                                v9 = (void *)local_c8;
                                goto continue_b230;
                            }
                            v9 = (void *)local_c8;
                            v242 = v240;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v242 >> 4) * 8592 + (v242 & 0xf) + 0x8380))) {
                                    v241 = v242;
                                    goto continue_b230;
                                }
                                v243 = v242 + 1;
                                v242 = v243;
                            } while (v239 != v242);
                            v241 = v239;
                            goto continue_b230;
                        continue_140b14084:
                            v244 = (v237 - 1) & v237;
                            v237 = v244;
                        } while (v237 != 0);
                    }
                    v245 = movemask8x16(v_select8x16(v235, v_neg8x16(v235), v235) & v_ne8x16(v235, 0));
                    if (v245 == 0) goto continue_140b14099;
                    v246 = *(uint32_u *)&g_149ff8324;
                    if (v246 == v230 * 1392 / 100) break;
                    v247 = ctz32(v245);
                    v248 = v230 << 4;
                    v249 = (v232 << 4) | v247;
                    *(uint8_t *)(v234 + v247) = v229;
                    *(uint32_u *)&g_149ff8324 = v246 + 1;
                    if (v249 == v248) {
                        v241 = v248;
                    } else {
                        v250 = v249;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v250 >> 4) * 8592 + (v250 & 0xf) + 0x8380))) {
                                v241 = v250;
                                goto L_b155;
                            }
                            v251 = v250 + 1;
                            v250 = v251;
                        } while (v248 != v250);
                        v241 = v248;
                    }
                L_b155:
                    v252 = (uint64_t)(v241 & 0xf) * 536 + ((uint64_t)(v241 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v252 + 0x8390) = v196;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v252 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v252 + 0x8598) = 0x7f7fffff;
                    v253 = (void *)(v252 + 0x85a0);
                    *(uint8_t *)v253 = *(uint8_t *)v253 & 0xfe;
                    *(uint32_u *)(v252 + 0x85a4) = 0;
                    v9 = (void *)local_c8;
                    goto continue_b230;
                continue_140b14099:
                    v231 = v232 + 1;
                }
                __trap("bp");
            continue_b230:;
            } while (v225 >= *(uint32_u *)(g_149feffb0 + (uint64_t)(v241 >> 4) * 8592 + (uint64_t)(v241 & 0xf) * 536 + 0x85a4));
            v2 = (void *)local_b0;
            a2 = v16;
            for (;;) {
                local_a8 = (uint64_t)v16;
                for (; (uint64_t)v9 < (uint64_t)v2; v9 = (uint64_t)v9 + 8) {
                    v254 = *(uint64_u *)a2;
                    v255 = *(uint64_u *)v9;
                    v256 = ((v254 >> 33) ^ v254) * 0xff51afd7ed558ccd;
                    v257 = ((v256 >> 33) ^ v256) * 0xc4ceb9fe1a85ec53;
                    v258 = (v257 >> 33) ^ v257;
                    v259 = (uint8_t)v258 & 0x7f;
                    v260 = *(uint32_u *)&g_149ff8320;
                    if (v260 == 0) {
                        __trap("bp");
                    }
                    v261 = v258 >> 7;
                    for (;;) {
                        v262 = v261 & (v260 - 1);
                        v263 = (uint64_t)v262 * 8592;
                        v264 = v263 + (uint64_t)g_149ff8330;
                        v265 = *(uint128_t *)v264;
                        v266 = movemask8x16(v_eq8x16(v265, v_shuffle8x16((uint128_t)v259, (uint128_t)v259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v266 != 0) {
                            v267 = (uint16_t)v266;
                            do {
                                v268 = ctz32(v267);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v263 + (uint64_t)v268 * 536) != v254) goto continue_140b1422a;
                                v269 = v260 << 4;
                                v270 = v268 | (v262 << 4);
                                if (v270 == v269) {
                                    v271 = v269;
                                    goto break_b250;
                                }
                                v272 = v270;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v272 >> 4) * 8592 + (v272 & 0xf) + 0x8380))) {
                                        v271 = v272;
                                        goto break_b250;
                                    }
                                    v273 = v272 + 1;
                                    v272 = v273;
                                } while (v269 != v272);
                                v271 = v269;
                                goto break_b250;
                            continue_140b1422a:
                                v274 = (v267 - 1) & v267;
                                v267 = v274;
                            } while (v267 != 0);
                        }
                        v275 = movemask8x16(v_select8x16(v265, v_neg8x16(v265), v265) & v_ne8x16(v265, 0));
                        if (v275 == 0) goto continue_140b1423f;
                        v276 = *(uint32_u *)&g_149ff8324;
                        if (v276 == v260 * 1392 / 100) {
                            __trap("bp");
                        }
                        v277 = ctz32(v275);
                        v278 = v260 << 4;
                        v279 = (v262 << 4) | v277;
                        *(uint8_t *)(v264 + v277) = v259;
                        *(uint32_u *)&g_149ff8324 = v276 + 1;
                        if (v279 == v278) {
                            v271 = v278;
                        } else {
                            v280 = v279;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v280 >> 4) * 8592 + (v280 & 0xf) + 0x8380))) {
                                    v271 = v280;
                                    goto L_b313;
                                }
                                v281 = v280 + 1;
                                v280 = v281;
                            } while (v278 != v280);
                            v271 = v278;
                        }
                    L_b313:
                        v282 = (uint64_t)(v271 & 0xf) * 536 + ((uint64_t)(v271 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v282 + 0x8390) = v254;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v282 + 0x8398, 0, 512);
                        }
                        *(uint64_u *)(v282 + 0x8598) = 0x7f7fffff;
                        v283 = (void *)(v282 + 0x85a0);
                        *(uint8_t *)v283 = *(uint8_t *)v283 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v282 + 0x85a4) = 0;
                        break;
                    continue_140b1423f:
                        v261 = v262 + 1;
                    }
                break_b250:
                    v284 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v271 >> 4) * 8592 + (uint64_t)(v271 & 0xf) * 536 + 0x85a4);
                    v285 = ((v255 >> 33) ^ v255) * 0xff51afd7ed558ccd;
                    v286 = ((v285 >> 33) ^ v285) * 0xc4ceb9fe1a85ec53;
                    v287 = (v286 >> 33) ^ v286;
                    v288 = (uint8_t)v287 & 0x7f;
                    v289 = *(uint32_u *)&g_149ff8320;
                    if (v289 == 0) {
                        __trap("bp");
                    }
                    v290 = v287 >> 7;
                    for (;;) {
                        v291 = v290 & (v289 - 1);
                        v292 = (uint64_t)v291 * 8592;
                        v293 = v292 + (uint64_t)g_149ff8330;
                        v294 = *(uint128_t *)v293;
                        v295 = movemask8x16(v_eq8x16(v294, v_shuffle8x16((uint128_t)v288, (uint128_t)v288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v295 != 0) {
                            v296 = (uint16_t)v295;
                            do {
                                v297 = ctz32(v296);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v292 + (uint64_t)v297 * 536) != v255) goto continue_140b143a6;
                                v298 = v289 << 4;
                                v299 = v297 | (v291 << 4);
                                if (v299 == v298) {
                                    v300 = v298;
                                    goto break_b266;
                                }
                                v301 = v299;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v301 >> 4) * 8592 + (v301 & 0xf) + 0x8380))) {
                                        v300 = v301;
                                        goto break_b266;
                                    }
                                    v302 = v301 + 1;
                                    v301 = v302;
                                } while (v298 != v301);
                                v300 = v298;
                                goto break_b266;
                            continue_140b143a6:
                                v303 = (v296 - 1) & v296;
                                v296 = v303;
                            } while (v296 != 0);
                        }
                        v304 = movemask8x16(v_select8x16(v294, v_neg8x16(v294), v294) & v_ne8x16(v294, 0));
                        if (v304 == 0) goto continue_140b143bb;
                        v305 = *(uint32_u *)&g_149ff8324;
                        if (v305 == v289 * 1392 / 100) {
                            __trap("bp");
                        }
                        v306 = ctz32(v304);
                        v307 = v289 << 4;
                        v308 = (v291 << 4) | v306;
                        *(uint8_t *)(v293 + v306) = v288;
                        *(uint32_u *)&g_149ff8324 = v305 + 1;
                        if (v308 == v307) {
                            v300 = v307;
                        } else {
                            v309 = v308;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v309 >> 4) * 8592 + (v309 & 0xf) + 0x8380))) {
                                    v300 = v309;
                                    goto L_b319;
                                }
                                v310 = v309 + 1;
                                v309 = v310;
                            } while (v307 != v309);
                            v300 = v307;
                        }
                    L_b319:
                        v311 = (uint64_t)(v300 & 0xf) * 536 + ((uint64_t)(v300 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v311 + 0x8390) = v255;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v311 + 0x8398, 0, 512);
                        }
                        *(uint64_u *)(v311 + 0x8598) = 0x7f7fffff;
                        v312 = (void *)(v311 + 0x85a0);
                        *(uint8_t *)v312 = *(uint8_t *)v312 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v311 + 0x85a4) = 0;
                        break;
                    continue_140b143bb:
                        v290 = v291 + 1;
                    }
                break_b266:
                    if (v284 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v300 >> 4) * 8592 + (uint64_t)(v300 & 0xf) * 536 + 0x85a4)) continue;
                    v313 = *(uint64_u *)v9;
                    v314 = *(uint64_u *)a2;
                    v315 = ((v313 >> 33) ^ v313) * 0xff51afd7ed558ccd;
                    v316 = ((v315 >> 33) ^ v315) * 0xc4ceb9fe1a85ec53;
                    v317 = (v316 >> 33) ^ v316;
                    v318 = (uint8_t)v317 & 0x7f;
                    v319 = *(uint32_u *)&g_149ff8320;
                    if (v319 == 0) {
                        __trap("bp");
                    }
                    v320 = v317 >> 7;
                    for (;;) {
                        v321 = v320 & (v319 - 1);
                        v322 = (uint64_t)v321 * 8592;
                        v323 = v322 + (uint64_t)g_149ff8330;
                        v324 = *(uint128_t *)v323;
                        v325 = movemask8x16(v_eq8x16(v324, v_shuffle8x16((uint128_t)v318, (uint128_t)v318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v325 != 0) {
                            v326 = (uint16_t)v325;
                            do {
                                v327 = ctz32(v326);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v322 + (uint64_t)v327 * 536) != v313) goto continue_140b14532;
                                v328 = v319 << 4;
                                v329 = v327 | (v321 << 4);
                                if (v329 == v328) {
                                    v330 = v328;
                                    goto break_b283;
                                }
                                v331 = v329;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v331 >> 4) * 8592 + (v331 & 0xf) + 0x8380))) {
                                        v330 = v331;
                                        goto break_b283;
                                    }
                                    v332 = v331 + 1;
                                    v331 = v332;
                                } while (v328 != v331);
                                v330 = v328;
                                goto break_b283;
                            continue_140b14532:
                                v333 = (v326 - 1) & v326;
                                v326 = v333;
                            } while (v326 != 0);
                        }
                        v334 = movemask8x16(v_select8x16(v324, v_neg8x16(v324), v324) & v_ne8x16(v324, 0));
                        if (v334 == 0) goto continue_140b14547;
                        v335 = *(uint32_u *)&g_149ff8324;
                        if (v335 == v319 * 1392 / 100) {
                            __trap("bp");
                        }
                        v336 = ctz32(v334);
                        v337 = v319 << 4;
                        v338 = (v321 << 4) | v336;
                        *(uint8_t *)(v323 + v336) = v318;
                        *(uint32_u *)&g_149ff8324 = v335 + 1;
                        if (v338 == v337) {
                            v330 = v337;
                        } else {
                            v339 = v338;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v339 >> 4) * 8592 + (v339 & 0xf) + 0x8380))) {
                                    v330 = v339;
                                    goto L_b333;
                                }
                                v340 = v339 + 1;
                                v339 = v340;
                            } while (v337 != v339);
                            v330 = v337;
                        }
                    L_b333:
                        v341 = (uint64_t)(v330 & 0xf) * 536 + ((uint64_t)(v330 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v341 + 0x8390) = v313;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v341 + 0x8398, 0, 512);
                        }
                        *(uint64_u *)(v341 + 0x8598) = 0x7f7fffff;
                        v342 = (void *)(v341 + 0x85a0);
                        *(uint8_t *)v342 = *(uint8_t *)v342 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v341 + 0x85a4) = 0;
                        break;
                    continue_140b14547:
                        v320 = v321 + 1;
                    }
                break_b283:
                    v343 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v330 >> 4) * 8592 + (uint64_t)(v330 & 0xf) * 536 + 0x85a4);
                    v344 = ((v314 >> 33) ^ v314) * 0xff51afd7ed558ccd;
                    v345 = ((v344 >> 33) ^ v344) * 0xc4ceb9fe1a85ec53;
                    v346 = (v345 >> 33) ^ v345;
                    v347 = (uint8_t)v346 & 0x7f;
                    v348 = *(uint32_u *)&g_149ff8320;
                    if (v348 == 0) {
                        __trap("bp");
                    }
                    v349 = v346 >> 7;
                    for (;;) {
                        v350 = v349 & (v348 - 1);
                        v351 = (uint64_t)v350 * 8592;
                        v352 = v351 + (uint64_t)g_149ff8330;
                        v353 = *(uint128_t *)v352;
                        v354 = movemask8x16(v_eq8x16(v353, v_shuffle8x16((uint128_t)v347, (uint128_t)v347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v354 != 0) {
                            v355 = (uint16_t)v354;
                            do {
                                v356 = ctz32(v355);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v351 + (uint64_t)v356 * 536) != v314) goto continue_140b146ae;
                                v357 = v348 << 4;
                                v358 = v356 | (v350 << 4);
                                if (v358 == v357) {
                                    v359 = v357;
                                    goto break_b299;
                                }
                                v360 = v358;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v360 >> 4) * 8592 + (v360 & 0xf) + 0x8380))) {
                                        v359 = v360;
                                        goto break_b299;
                                    }
                                    v361 = v360 + 1;
                                    v360 = v361;
                                } while (v357 != v360);
                                v359 = v357;
                                goto break_b299;
                            continue_140b146ae:
                                v362 = (v355 - 1) & v355;
                                v355 = v362;
                            } while (v355 != 0);
                        }
                        v363 = movemask8x16(v_select8x16(v353, v_neg8x16(v353), v353) & v_ne8x16(v353, 0));
                        if (v363 == 0) goto continue_140b146c3;
                        v364 = *(uint32_u *)&g_149ff8324;
                        if (v364 == v348 * 1392 / 100) {
                            __trap("bp");
                        }
                        v365 = ctz32(v363);
                        v366 = v348 << 4;
                        v367 = (v350 << 4) | v365;
                        *(uint8_t *)(v352 + v365) = v347;
                        *(uint32_u *)&g_149ff8324 = v364 + 1;
                        if (v367 == v366) {
                            v359 = v366;
                        } else {
                            v368 = v367;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v368 >> 4) * 8592 + (v368 & 0xf) + 0x8380))) {
                                    v359 = v368;
                                    goto L_b339;
                                }
                                v369 = v368 + 1;
                                v368 = v369;
                            } while (v366 != v368);
                            v359 = v366;
                        }
                    L_b339:
                        v370 = (uint64_t)(v359 & 0xf) * 536 + ((uint64_t)(v359 >> 4) * 8592 + (uint64_t)g_149feffb0);
                        *(uint64_u *)(v370 + 0x8390) = v314;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)local_c0 == 0) {
                            memset(v370 + 0x8398, 0, 512);
                        }
                        *(uint64_u *)(v370 + 0x8598) = 0x7f7fffff;
                        v371 = (void *)(v370 + 0x85a0);
                        *(uint8_t *)v371 = *(uint8_t *)v371 & 0xfe;
                        v2 = (void *)local_b0;
                        *(uint32_u *)(v370 + 0x85a4) = 0;
                        break;
                    continue_140b146c3:
                        v349 = v350 + 1;
                    }
                break_b299:
                    if (v343 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v359 >> 4) * 8592 + (uint64_t)(v359 & 0xf) * 536 + 0x85a4)) break;
                    v372 = (void *)local_c8;
                    if (v372 != v9) {
                        v373 = *(uint64_u *)v372;
                        *(uint64_u *)v372 = *(uint64_u *)v9;
                        *(uint64_u *)v9 = v373;
                    }
                    local_c8 = (uint64_t)v372 + 8;
                }
                v374 = local_b8;
                v375 = local_a8;
                if (v375 > v374) {
                    do {
                        v376 = *(uint64_u *)a2;
                        v377 = (void *)(v375 - 8);
                        v378 = *(uint64_u *)v377;
                        local_a8 = (uint64_t)v377;
                        v379 = ((v378 >> 33) ^ v378) * 0xff51afd7ed558ccd;
                        v380 = ((v379 >> 33) ^ v379) * 0xc4ceb9fe1a85ec53;
                        v381 = (v380 >> 33) ^ v380;
                        v382 = (uint8_t)v381 & 0x7f;
                        v383 = *(uint32_u *)&g_149ff8320;
                        if (v383 == 0) {
                            __trap("bp");
                        }
                        v384 = v381 >> 7;
                        for (;;) {
                            v385 = v384 & (v383 - 1);
                            v386 = (uint64_t)v385 * 8592;
                            v387 = v386 + (uint64_t)g_149ff8330;
                            v388 = *(uint128_t *)v387;
                            v389 = movemask8x16(v_eq8x16(v388, v_shuffle8x16((uint128_t)v382, (uint128_t)v382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v389 != 0) {
                                v390 = (uint16_t)v389;
                                do {
                                    v391 = ctz32(v390);
                                    if (*(uint64_u *)((void *)&g_149ff8340 + v386 + (uint64_t)v391 * 536) != v378) goto continue_140b14c51;
                                    v392 = v383 << 4;
                                    v393 = v391 | (v385 << 4);
                                    if (v393 == v392) {
                                        v394 = v392;
                                        goto break_b365;
                                    }
                                    v395 = v393;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v395 >> 4) * 8592 + (v395 & 0xf) + 0x8380))) {
                                            v394 = v395;
                                            goto break_b365;
                                        }
                                        v396 = v395 + 1;
                                        v395 = v396;
                                    } while (v392 != v395);
                                    v394 = v392;
                                    goto break_b365;
                                continue_140b14c51:
                                    v397 = (v390 - 1) & v390;
                                    v390 = v397;
                                } while (v390 != 0);
                            }
                            v398 = movemask8x16(v_select8x16(v388, v_neg8x16(v388), v388) & v_ne8x16(v388, 0));
                            if (v398 == 0) goto continue_140b14c66;
                            v399 = *(uint32_u *)&g_149ff8324;
                            if (v399 == v383 * 1392 / 100) {
                                __trap("bp");
                            }
                            v400 = ctz32(v398);
                            v401 = v383 << 4;
                            v402 = (v385 << 4) | v400;
                            *(uint8_t *)(v387 + v400) = v382;
                            *(uint32_u *)&g_149ff8324 = v399 + 1;
                            if (v402 == v401) {
                                v394 = v401;
                            } else {
                                v403 = v402;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v403 >> 4) * 8592 + (v403 & 0xf) + 0x8380))) {
                                        v394 = v403;
                                        goto L_b430;
                                    }
                                    v404 = v403 + 1;
                                    v403 = v404;
                                } while (v401 != v403);
                                v394 = v401;
                            }
                        L_b430:
                            v405 = (uint64_t)(v394 & 0xf) * 536 + ((uint64_t)(v394 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v405 + 0x8390) = v378;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v405 + 0x8398, 0, 512);
                            }
                            *(uint64_u *)(v405 + 0x8598) = 0x7f7fffff;
                            v406 = (void *)(v405 + 0x85a0);
                            *(uint8_t *)v406 = *(uint8_t *)v406 & 0xfe;
                            *(uint32_u *)(v405 + 0x85a4) = 0;
                            break;
                        continue_140b14c66:
                            v384 = v385 + 1;
                        }
                    break_b365:
                        v407 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v394 >> 4) * 8592 + (uint64_t)(v394 & 0xf) * 536 + 0x85a4);
                        v408 = ((v376 >> 33) ^ v376) * 0xff51afd7ed558ccd;
                        v409 = ((v408 >> 33) ^ v408) * 0xc4ceb9fe1a85ec53;
                        v410 = (v409 >> 33) ^ v409;
                        v411 = (uint8_t)v410 & 0x7f;
                        v412 = *(uint32_u *)&g_149ff8320;
                        if (v412 == 0) {
                            __trap("bp");
                        }
                        v413 = v410 >> 7;
                        for (;;) {
                            v414 = v413 & (v412 - 1);
                            v415 = (uint64_t)v414 * 8592;
                            v416 = v415 + (uint64_t)g_149ff8330;
                            v417 = *(uint128_t *)v416;
                            v418 = movemask8x16(v_eq8x16(v417, v_shuffle8x16((uint128_t)v411, (uint128_t)v411, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v418 != 0) {
                                v419 = (uint16_t)v418;
                                do {
                                    v420 = ctz32(v419);
                                    if (*(uint64_u *)((void *)&g_149ff8340 + v415 + (uint64_t)v420 * 536) != v376) goto continue_140b14dcb;
                                    v421 = v412 << 4;
                                    v422 = v420 | (v414 << 4);
                                    if (v422 == v421) {
                                        v423 = v421;
                                        goto break_b381;
                                    }
                                    v424 = v422;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v424 >> 4) * 8592 + (v424 & 0xf) + 0x8380))) {
                                            v423 = v424;
                                            goto break_b381;
                                        }
                                        v425 = v424 + 1;
                                        v424 = v425;
                                    } while (v421 != v424);
                                    v423 = v421;
                                    goto break_b381;
                                continue_140b14dcb:
                                    v426 = (v419 - 1) & v419;
                                    v419 = v426;
                                } while (v419 != 0);
                            }
                            v427 = movemask8x16(v_select8x16(v417, v_neg8x16(v417), v417) & v_ne8x16(v417, 0));
                            if (v427 == 0) goto continue_140b14de0;
                            v428 = *(uint32_u *)&g_149ff8324;
                            if (v428 == v412 * 1392 / 100) {
                                __trap("bp");
                            }
                            v429 = ctz32(v427);
                            v430 = v412 << 4;
                            v431 = (v414 << 4) | v429;
                            *(uint8_t *)(v416 + v429) = v411;
                            *(uint32_u *)&g_149ff8324 = v428 + 1;
                            if (v431 == v430) {
                                v423 = v430;
                            } else {
                                v432 = v431;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v432 >> 4) * 8592 + (v432 & 0xf) + 0x8380))) {
                                        v423 = v432;
                                        goto L_b436;
                                    }
                                    v433 = v432 + 1;
                                    v432 = v433;
                                } while (v430 != v432);
                                v423 = v430;
                            }
                        L_b436:
                            v434 = (uint64_t)(v423 & 0xf) * 536 + ((uint64_t)(v423 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v434 + 0x8390) = v376;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v434 + 0x8398, 0, 512);
                            }
                            *(uint64_u *)(v434 + 0x8598) = 0x7f7fffff;
                            v435 = (void *)(v434 + 0x85a0);
                            *(uint8_t *)v435 = *(uint8_t *)v435 & 0xfe;
                            *(uint32_u *)(v434 + 0x85a4) = 0;
                            break;
                        continue_140b14de0:
                            v413 = v414 + 1;
                        }
                    break_b381:
                        if (v407 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v423 >> 4) * 8592 + (uint64_t)(v423 & 0xf) * 536 + 0x85a4)) {
                            v2 = (void *)local_b0;
                            v375 = local_a8;
                            goto continue_b419;
                        }
                        v436 = *(uint64_u *)a2;
                        v437 = *(uint64_u *)local_a8;
                        v438 = ((v436 >> 33) ^ v436) * 0xff51afd7ed558ccd;
                        v439 = ((v438 >> 33) ^ v438) * 0xc4ceb9fe1a85ec53;
                        v440 = (v439 >> 33) ^ v439;
                        v441 = (uint8_t)v440 & 0x7f;
                        v442 = *(uint32_u *)&g_149ff8320;
                        if (v442 == 0) {
                            __trap("bp");
                        }
                        v443 = v440 >> 7;
                        for (;;) {
                            v444 = v443 & (v442 - 1);
                            v445 = (uint64_t)v444 * 8592;
                            v446 = v445 + (uint64_t)g_149ff8330;
                            v447 = *(uint128_t *)v446;
                            v448 = movemask8x16(v_eq8x16(v447, v_shuffle8x16((uint128_t)v441, (uint128_t)v441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v448 != 0) {
                                v449 = (uint16_t)v448;
                                do {
                                    v450 = ctz32(v449);
                                    if (*(uint64_u *)((void *)&g_149ff8340 + v445 + (uint64_t)v450 * 536) != v436) goto continue_140b14f60;
                                    v451 = v442 << 4;
                                    v452 = v450 | (v444 << 4);
                                    if (v452 == v451) {
                                        v453 = v451;
                                        goto break_b399;
                                    }
                                    v454 = v452;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v454 >> 4) * 8592 + (v454 & 0xf) + 0x8380))) {
                                            v453 = v454;
                                            goto break_b399;
                                        }
                                        v455 = v454 + 1;
                                        v454 = v455;
                                    } while (v451 != v454);
                                    v453 = v451;
                                    goto break_b399;
                                continue_140b14f60:
                                    v456 = (v449 - 1) & v449;
                                    v449 = v456;
                                } while (v449 != 0);
                            }
                            v457 = movemask8x16(v_select8x16(v447, v_neg8x16(v447), v447) & v_ne8x16(v447, 0));
                            if (v457 == 0) goto continue_140b14f75;
                            v458 = *(uint32_u *)&g_149ff8324;
                            if (v458 == v442 * 1392 / 100) {
                                __trap("bp");
                            }
                            v459 = ctz32(v457);
                            v460 = v442 << 4;
                            v461 = (v444 << 4) | v459;
                            *(uint8_t *)(v446 + v459) = v441;
                            *(uint32_u *)&g_149ff8324 = v458 + 1;
                            if (v461 == v460) {
                                v453 = v460;
                            } else {
                                v462 = v461;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v462 >> 4) * 8592 + (v462 & 0xf) + 0x8380))) {
                                        v453 = v462;
                                        goto L_b450;
                                    }
                                    v463 = v462 + 1;
                                    v462 = v463;
                                } while (v460 != v462);
                                v453 = v460;
                            }
                        L_b450:
                            v464 = (uint64_t)(v453 & 0xf) * 536 + ((uint64_t)(v453 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v464 + 0x8390) = v436;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v464 + 0x8398, 0, 512);
                            }
                            *(uint64_u *)(v464 + 0x8598) = 0x7f7fffff;
                            v465 = (void *)(v464 + 0x85a0);
                            *(uint8_t *)v465 = *(uint8_t *)v465 & 0xfe;
                            *(uint32_u *)(v464 + 0x85a4) = 0;
                            break;
                        continue_140b14f75:
                            v443 = v444 + 1;
                        }
                    break_b399:
                        v466 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v453 >> 4) * 8592 + (uint64_t)(v453 & 0xf) * 536 + 0x85a4);
                        v467 = ((v437 >> 33) ^ v437) * 0xff51afd7ed558ccd;
                        v468 = ((v467 >> 33) ^ v467) * 0xc4ceb9fe1a85ec53;
                        v469 = (v468 >> 33) ^ v468;
                        v470 = (uint8_t)v469 & 0x7f;
                        v471 = *(uint32_u *)&g_149ff8320;
                        if (v471 == 0) {
                            __trap("bp");
                        }
                        v472 = v469 >> 7;
                        for (;;) {
                            v473 = v472 & (v471 - 1);
                            v474 = (uint64_t)v473 * 8592;
                            v475 = v474 + (uint64_t)g_149ff8330;
                            v476 = *(uint128_t *)v475;
                            v477 = movemask8x16(v_eq8x16(v476, v_shuffle8x16((uint128_t)v470, (uint128_t)v470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v477 != 0) {
                                v478 = (uint16_t)v477;
                                do {
                                    v479 = ctz32(v478);
                                    if (*(uint64_u *)((void *)&g_149ff8340 + v474 + (uint64_t)v479 * 536) != v437) goto continue_140b150da;
                                    v480 = v471 << 4;
                                    v481 = v479 | (v473 << 4);
                                    if (v481 == v480) {
                                        v482 = v480;
                                        v2 = (void *)local_b0;
                                        goto break_b415;
                                    }
                                    v2 = (void *)local_b0;
                                    v483 = v481;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v483 >> 4) * 8592 + (v483 & 0xf) + 0x8380))) {
                                            v482 = v483;
                                            goto break_b415;
                                        }
                                        v484 = v483 + 1;
                                        v483 = v484;
                                    } while (v480 != v483);
                                    v482 = v480;
                                    goto break_b415;
                                continue_140b150da:
                                    v485 = (v478 - 1) & v478;
                                    v478 = v485;
                                } while (v478 != 0);
                            }
                            v486 = movemask8x16(v_select8x16(v476, v_neg8x16(v476), v476) & v_ne8x16(v476, 0));
                            if (v486 == 0) goto continue_140b150ef;
                            v487 = *(uint32_u *)&g_149ff8324;
                            if (v487 == v471 * 1392 / 100) {
                                __trap("bp");
                            }
                            v488 = ctz32(v486);
                            v489 = v471 << 4;
                            v490 = (v473 << 4) | v488;
                            *(uint8_t *)(v475 + v488) = v470;
                            *(uint32_u *)&g_149ff8324 = v487 + 1;
                            if (v490 == v489) {
                                v482 = v489;
                            } else {
                                v491 = v490;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v491 >> 4) * 8592 + (v491 & 0xf) + 0x8380))) {
                                        v482 = v491;
                                        goto L_b456;
                                    }
                                    v492 = v491 + 1;
                                    v491 = v492;
                                } while (v489 != v491);
                                v482 = v489;
                            }
                        L_b456:
                            v493 = (uint64_t)(v482 & 0xf) * 536 + ((uint64_t)(v482 >> 4) * 8592 + (uint64_t)g_149feffb0);
                            *(uint64_u *)(v493 + 0x8390) = v437;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_c0 == 0) {
                                memset(v493 + 0x8398, 0, 512);
                            }
                            *(uint64_u *)(v493 + 0x8598) = 0x7f7fffff;
                            v494 = (void *)(v493 + 0x85a0);
                            *(uint8_t *)v494 = *(uint8_t *)v494 & 0xfe;
                            *(uint32_u *)(v493 + 0x85a4) = 0;
                            v2 = (void *)local_b0;
                            break;
                        continue_140b150ef:
                            v472 = v473 + 1;
                        }
                    break_b415:
                        if (v466 < *(uint32_u *)(g_149feffb0 + (uint64_t)(v482 >> 4) * 8592 + (uint64_t)(v482 & 0xf) * 536 + 0x85a4)) {
                            v374 = local_b8;
                            goto L_b467;
                        }
                        v495 = a2 - 8;
                        if ((uint64_t)a2 == v375) {
                            a2 = v495;
                            v375 = local_a8;
                            goto continue_b419;
                        }
                        v375 = local_a8;
                        v496 = *(uint64_u *)v495;
                        *(uint64_u *)v495 = *(uint64_u *)v375;
                        *(uint64_u *)v375 = v496;
                        a2 = v495;
                    continue_b419:
                        v374 = local_b8;
                    } while (v375 > v374);
                }
            L_b467:
                if (v9 == v2 && v375 == v374) break;
                if (v375 == v374) {
                    v497 = *(uint64_u *)a2;
                    v498 = (void *)local_c8;
                    if (v498 != v9) {
                        *(uint64_u *)a2 = *(uint64_u *)v498;
                        *(uint64_u *)v498 = v497;
                        v497 = *(uint64_u *)a2;
                    }
                    v499 = *(uint64_u *)v9;
                    local_c8 = (uint64_t)v498 + 8;
                    *(uint64_u *)a2 = v499;
                    *(uint64_u *)v9 = v497;
                    v16 = (void *)v375;
                    v9 = v9 + 8;
                    a2 = a2 + 8;
                } else {
                    v16 = (void *)(v375 - 8);
                    if (v9 == v2) {
                        v500 = a2 - 8;
                        v501 = *(uint64_u *)v500;
                        if (v375 != (uint64_t)a2) {
                            v502 = *(uint64_u *)v16;
                            *(uint64_u *)v16 = v501;
                            *(uint64_u *)v500 = v502;
                            v501 = v502;
                        }
                        v503 = local_c8 - 8;
                        *(uint64_u *)v500 = *(uint64_u *)v503;
                        *(uint64_u *)v503 = v501;
                        local_c8 = v503;
                        a2 = v500;
                    } else {
                        v504 = *(uint64_u *)v9;
                        *(uint64_u *)v9 = *(uint64_u *)v16;
                        *(uint64_u *)v16 = v504;
                        v9 = v9 + 8;
                    }
                }
            }
            v505 = local_98;
            a1 = (void *)local_c8;
            a3 = (v505 >> 2) + (v505 >> 1);
            if ((int64_t)((uint64_t)a2 - v374) >= (int64_t)(*(uint64_u *)local_a0 - (uint64_t)a1)) {
                sub_140b12cc0(a1, v2, a3);
                a1 = (void *)local_b8;
                local_c8 = (uint64_t)a1;
                v2 = a2;
            } else {
                sub_140b12cc0(v374, a2, a3);
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_c8 = (uint64_t)a1;
    }
    v506 = (void *)local_c8;
    if (v506 == a2) {
        return;
    }
    v507 = v506 + 8;
    if (v507 == a2) {
        return;
    }
    local_c0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v508 = v506;
    do {
        v509 = *(uint64_u *)(v506 + 8);
        v510 = *(uint64_u *)v508;
        local_b8 = v509;
        local_78 = v509;
        local_70 = v510;
        sub_145472600(local_90, &local_78);
        v511 = *(uint32_u *)&local_90[12];
        v512 = *(uint32_u *)((uint64_t)(v511 & 0xf) * 536 + ((uint64_t)(v511 >> 4) * 8592 + *(uint64_u *)local_90) + 548);
        sub_145472600(local_90, &local_70);
        v513 = *(uint32_u *)&local_90[12];
        if (v512 >= *(uint32_u *)((uint64_t)(v513 & 0xf) * 536 + ((uint64_t)(v513 >> 4) * 8592 + *(uint64_u *)local_90) + 548)) {
            v514 = local_b8;
            local_98 = (uint64_t)v507;
            v515 = ((v514 >> 33) ^ v514) * 0xff51afd7ed558ccd;
            v516 = ((v515 >> 33) ^ v515) * 0xc4ceb9fe1a85ec53;
            v517 = (v516 >> 33) ^ v516;
            v518 = (uint8_t)v517 & 0x7f;
            local_b0 = v517 >> 7;
            *(uint32_u *)local_a0 = ((uint64_t)v517 & 0xffffffffffffff00) | v518;
            for (;;) {
                v519 = v507 - 8;
                v520 = *(uint64_u *)v519;
                local_a8 = (uint64_t)v519;
                v521 = *(uint32_u *)&g_149ff8320;
                if (v521 == 0) {
                    __trap("bp");
                }
                v522 = local_b0;
                for (;;) {
                    v523 = v522 & (v521 - 1);
                    v524 = (uint64_t)v523 * 8592;
                    v525 = v524 + (uint64_t)g_149ff8330;
                    v526 = *(uint128_t *)v525;
                    v527 = movemask8x16(v_eq8x16(v526, v_shuffle8x16((uint128_t)v518, (uint128_t)v518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v527 != 0) {
                        v528 = (uint16_t)v527;
                        do {
                            v529 = ctz32(v528);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v524 + (uint64_t)v529 * 536) != v514) goto continue_140b15879;
                            v530 = v521 << 4;
                            v531 = v529 | (v523 << 4);
                            if (v531 == v530) {
                                v532 = v530;
                                goto break_b503;
                            }
                            v533 = v531;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v533 >> 4) * 8592 + (v533 & 0xf) + 0x8380))) {
                                    v532 = v533;
                                    goto break_b503;
                                }
                                v534 = v533 + 1;
                                v533 = v534;
                            } while (v530 != v533);
                            v532 = v530;
                            goto break_b503;
                        continue_140b15879:
                            v535 = (v528 - 1) & v528;
                            v528 = v535;
                        } while (v528 != 0);
                    }
                    v536 = movemask8x16(v_select8x16(v526, v_neg8x16(v526), v526) & v_ne8x16(v526, 0));
                    if (v536 == 0) goto continue_140b1588e;
                    v537 = *(uint32_u *)&g_149ff8324;
                    if (v537 == v521 * 1392 / 100) {
                        __trap("bp");
                    }
                    v538 = ctz32(v536);
                    v539 = v521 << 4;
                    v540 = (v523 << 4) | v538;
                    *(uint8_t *)(v525 + v538) = *(uint32_u *)local_a0;
                    *(uint32_u *)&g_149ff8324 = v537 + 1;
                    if (v540 == v539) {
                        v532 = v539;
                    } else {
                        v541 = v540;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v541 >> 4) * 8592 + (v541 & 0xf) + 0x8380))) {
                                v532 = v541;
                                goto L_b531;
                            }
                            v542 = v541 + 1;
                            v541 = v542;
                        } while (v539 != v541);
                        v532 = v539;
                    }
                L_b531:
                    v543 = (uint64_t)(v532 & 0xf) * 536 + ((uint64_t)(v532 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v543 + 0x8390) = local_b8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v543 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v543 + 0x8598) = 0x7f7fffff;
                    v544 = (void *)(v543 + 0x85a0);
                    *(uint8_t *)v544 = *(uint8_t *)v544 & 0xfe;
                    *(uint32_u *)(v543 + 0x85a4) = 0;
                    break;
                continue_140b1588e:
                    v522 = v523 + 1;
                }
            break_b503:
                v545 = *(uint32_u *)(g_149feffb0 + (uint64_t)(v532 >> 4) * 8592 + (uint64_t)(v532 & 0xf) * 536 + 0x85a4);
                v546 = ((v520 >> 33) ^ v520) * 0xff51afd7ed558ccd;
                v547 = ((v546 >> 33) ^ v546) * 0xc4ceb9fe1a85ec53;
                v548 = (v547 >> 33) ^ v547;
                v549 = (uint8_t)v548 & 0x7f;
                v550 = *(uint32_u *)&g_149ff8320;
                if (v550 == 0) {
                    __trap("bp");
                }
                v551 = v548 >> 7;
                for (;;) {
                    v552 = v551 & (v550 - 1);
                    v553 = (uint64_t)v552 * 8592;
                    v554 = v553 + (uint64_t)g_149ff8330;
                    v555 = *(uint128_t *)v554;
                    v556 = movemask8x16(v_eq8x16(v555, v_shuffle8x16((uint128_t)v549, (uint128_t)v549, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v556 != 0) {
                        v557 = (uint16_t)v556;
                        do {
                            v558 = ctz32(v557);
                            if (*(uint64_u *)((void *)&g_149ff8340 + v553 + (uint64_t)v558 * 536) != v520) goto continue_140b159d4;
                            v559 = v550 << 4;
                            v560 = v558 | (v552 << 4);
                            if (v560 == v559) {
                                v561 = v559;
                                v508 = (void *)local_c8;
                                goto break_b519;
                            }
                            v508 = (void *)local_c8;
                            v562 = v560;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v562 >> 4) * 8592 + (v562 & 0xf) + 0x8380))) {
                                    v561 = v562;
                                    goto break_b519;
                                }
                                v563 = v562 + 1;
                                v562 = v563;
                            } while (v559 != v562);
                            v561 = v559;
                            goto break_b519;
                        continue_140b159d4:
                            v564 = (v557 - 1) & v557;
                            v557 = v564;
                        } while (v557 != 0);
                    }
                    v565 = movemask8x16(v_select8x16(v555, v_neg8x16(v555), v555) & v_ne8x16(v555, 0));
                    if (v565 == 0) goto continue_140b159e9;
                    v566 = *(uint32_u *)&g_149ff8324;
                    if (v566 == v550 * 1392 / 100) {
                        __trap("bp");
                    }
                    v567 = ctz32(v565);
                    v568 = v550 << 4;
                    v569 = (v552 << 4) | v567;
                    *(uint8_t *)(v554 + v567) = v549;
                    *(uint32_u *)&g_149ff8324 = v566 + 1;
                    if (v569 == v568) {
                        v561 = v568;
                    } else {
                        v570 = v569;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v570 >> 4) * 8592 + (v570 & 0xf) + 0x8380))) {
                                v561 = v570;
                                goto L_b536;
                            }
                            v571 = v570 + 1;
                            v570 = v571;
                        } while (v568 != v570);
                        v561 = v568;
                    }
                L_b536:
                    v572 = (uint64_t)(v561 & 0xf) * 536 + ((uint64_t)(v561 >> 4) * 8592 + (uint64_t)g_149feffb0);
                    *(uint64_u *)(v572 + 0x8390) = v520;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_c0 == 0) {
                        memset(v572 + 0x8398, 0, 512);
                    }
                    *(uint64_u *)(v572 + 0x8598) = 0x7f7fffff;
                    v573 = (void *)(v572 + 0x85a0);
                    *(uint8_t *)v573 = *(uint8_t *)v573 & 0xfe;
                    *(uint32_u *)(v572 + 0x85a4) = 0;
                    v508 = (void *)local_c8;
                    break;
                continue_140b159e9:
                    v551 = v552 + 1;
                }
            break_b519:
                if (v545 >= *(uint32_u *)(g_149feffb0 + (uint64_t)(v561 >> 4) * 8592 + (uint64_t)(v561 & 0xf) * 536 + 0x85a4)) break;
                v514 = local_b8;
                *(uint64_u *)v507 = *(uint64_u *)v519;
                v507 = (void *)local_a8;
            }
            v506 = (void *)local_98;
        } else {
            sub_14503ae80(v508, v507, v506 + 16);
            v506 = v507;
            v507 = v508;
        }
        *(uint64_u *)v507 = local_b8;
        v507 = v506 + 8;
    } while (v507 != a2);
    return;
}
