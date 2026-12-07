#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141356870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/animation/animation_14550f760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141356870(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v10, v13, v14, v16, v18, v19, v36, v37, v38, v77, v81, v82, v84, v86,
        v87, v104, v105, v106, v148, v150, v155, v158, v159, v161, v163, v164, v181, v182, v183, v223,
        v227, v228, v230, v232, v233, v250, v251, v252, v291, v299, v301, v303, v305, v306, v309, v311,
        v318, v320, v329, v344, v345, v346, v348, v349, v366, v367, v368, v409, v410, v411, v413, v414,
        v431, v432, v433, v472, v473, v474, v475, v478, v479, v480, v482, v483, v500, v501, v502, v542,
        v543, v544, v546, v547, v564, v565, v566, v605, v608, v609, v610, v612, v613, v630, v631, v632,
        v652, v673, v674, v675, v677, v678, v695, v696, v697, v739, v742, v743, v746, v747, v748, v750,
        v751, v768, v769, v770, v810, v811, v812, v814, v815, v831, v832, v833, v889, v893, v895, v896,
        v897, v900, v902, v904, v905, v921, v922, v923;
    void *v3, *v11, *v12, *v21, *v27, *v30, *v43, *v46, *v51, *v54, *v61, *v62, *v64, *v78, *v83, *v89,
        *v95, *v98, *v111, *v114, *v119, *v122, *v129, *v130, *v132, *v146, *v147, *v156, *v157, *v166,
        *v172, *v175, *v188, *v191, *v197, *v200, *v207, *v208, *v210, *v224, *v229, *v235, *v241, *v244,
        *v257, *v260, *v265, *v268, *v275, *v276, *v278, *v293, *v295, *v296, *v298, *v302, *v304, *v307,
        *v310, *v312, *v314, *v316, *v317, *v321, *v322, *v324, *v325, *v327, *v328, *v331, *v332, *v334,
        *v335, *v337, *v339, *v340, *v342, *v347, *v357, *v360, *v373, *v375, *v381, *v384, *v387, *v393,
        *v394, *v396, *v416, *v422, *v425, *v438, *v440, *v446, *v449, *v456, *v457, *v459, *v476, *v481,
        *v491, *v494, *v507, *v509, *v515, *v518, *v526, *v527, *v529, *v549, *v555, *v558, *v571, *v573,
        *v579, *v582, *v589, *v590, *v592, *v606, *v611, *v621, *v624, *v637, *v639, *v645, *v648, *v657,
        *v658, *v660, *v680, *v686, *v689, *v702, *v704, *v711, *v714, *v721, *v722, *v724, *v737, *v740,
        *v741, *v744, *v749, *v759, *v762, *v775, *v777, *v783, *v786, *v794, *v795, *v797, *v817, *v823,
        *v826, *v838, *v840, *v847, *v850, *v853, *v854, *v859, *v860, *v862, *v876, *v880, *v881, *v885,
        *v886, *v890, *v894, *v898, *v907, *v913, *v916, *v928, *v931, *v935, *v938, *v941, *v944, *v949,
        *v950, *v951, *v953, *v966;
    int64_t v4, v8, v9, v80, v145, v149, v151, v152, v153, v154, v226, v292, v294;
    uint32_t v15, v17, v20, v22, v25, v26, v29, v31, v32, v33, v35, v39, v41, v42, v45, v47, v48, v49,
        v50, v53, v55, v56, v57, v59, v60, v76, v79, v85, v88, v90, v93, v94, v97, v99, v100, v101, v103,
        v107, v109, v110, v113, v115, v116, v117, v118, v121, v123, v124, v125, v127, v128, v144, v160,
        v162, v165, v167, v170, v171, v174, v176, v177, v178, v180, v184, v186, v187, v190, v192, v193,
        v195, v196, v199, v201, v202, v203, v205, v206, v222, v225, v231, v234, v236, v239, v240, v243,
        v245, v246, v247, v249, v253, v255, v256, v259, v261, v262, v263, v264, v267, v269, v270, v271,
        v273, v274, v290, v297, v308, v313, v315, v319, v323, v326, v330, v333, v336, v338, v341, v343,
        v350, v351, v352, v355, v356, v359, v361, v362, v363, v365, v369, v371, v372, v374, v376, v377,
        v379, v380, v383, v385, v386, v388, v389, v391, v392, v408, v412, v415, v417, v420, v421, v424,
        v426, v427, v428, v430, v434, v436, v437, v439, v441, v442, v444, v445, v448, v450, v451, v452,
        v454, v455, v471, v477, v484, v485, v486, v489, v490, v493, v495, v496, v497, v499, v503, v505,
        v506, v508, v510, v511, v513, v514, v517, v519, v520, v521, v522, v524, v525, v541, v545, v548,
        v550, v553, v554, v557, v559, v560, v561, v563, v567, v569, v570, v572, v574, v575, v577, v578,
        v581, v583, v584, v585, v587, v588, v604, v607, v614, v615, v616, v619, v620, v623, v625, v626,
        v627, v629, v633, v635, v636, v638, v640, v641, v643, v644, v647, v649, v650, v651, v653, v655,
        v656, v672, v676, v679, v681, v684, v685, v688, v690, v691, v692, v694, v698, v700, v701, v703,
        v705, v706, v709, v710, v713, v715, v716, v717, v719, v720, v736, v738, v745, v752, v753, v754,
        v757, v758, v761, v763, v764, v765, v767, v771, v773, v774, v776, v778, v779, v781, v782, v785,
        v787, v788, v789, v790, v792, v793, v809, v813, v816, v818, v821, v822, v825, v827, v828, v829,
        v830, v834, v836, v837, v839, v841, v842, v845, v846, v849, v851, v852, v855, v857, v858, v874,
        v875, v877, v878, v879, v882, v883, v884, v887, v888, v901, v903, v906, v908, v911, v912, v915,
        v917, v918, v920, v924, v926, v927, v930, v932, v933, v936, v937, v940, v942, v943, v945, v947,
        v948, v965;
    uint128_t v23, v24, v28, v40, v44, v52, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v91, v92,
        v96, v108, v112, v120, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141, v168, v169,
        v173, v185, v189, v198, v209, v211, v212, v213, v214, v215, v216, v217, v218, v219, v237, v238,
        v242, v254, v258, v266, v277, v279, v280, v281, v282, v283, v284, v285, v286, v287, v300, v353,
        v354, v358, v370, v382, v395, v397, v398, v399, v400, v401, v402, v403, v404, v405, v418, v419,
        v423, v435, v447, v458, v460, v461, v462, v463, v464, v465, v466, v467, v468, v487, v488, v492,
        v504, v516, v528, v530, v531, v532, v533, v534, v535, v536, v537, v538, v551, v552, v556, v568,
        v580, v591, v593, v594, v595, v596, v597, v598, v599, v600, v601, v617, v618, v622, v634, v646,
        v659, v661, v662, v663, v664, v665, v666, v667, v668, v669, v682, v683, v687, v699, v712, v723,
        v725, v726, v727, v728, v729, v730, v731, v732, v733, v755, v756, v760, v772, v784, v796, v798,
        v799, v800, v801, v802, v803, v804, v805, v806, v819, v820, v824, v835, v848, v861, v863, v864,
        v865, v866, v867, v868, v869, v870, v871, v909, v910, v914, v925, v929, v939, v952, v954, v955,
        v956, v957, v958, v959, v960, v961, v962;
    uint8_t v34, v102, v179, v248, v364, v429, v498, v562, v628, v693, v707, v708, v766, v843, v844, v919;
    struct s_141356870_73 *v58;
    float v74, v75, v142, v143, v220, v221, v288, v289, v406, v407, v469, v470, v539, v540, v602, v603,
        v670, v671, v734, v735, v807, v808, v872, v873, v963, v964;
    struct s_141356870_77 *v126;
    bool v194, v378, v443, v512, v576, v642, v780, v934;
    struct s_141356870_81 *v204;
    struct s_141356870_85 *v272;
    struct s_141356870_41 *v390;
    struct s_141356870_45 *v453;
    struct s_141356870_49 *v523;
    struct s_141356870_53 *v586;
    struct s_141356870_57 *v654;
    struct s_141356870_61 *v718;
    struct s_141356870_65 *v791;
    struct s_141356870_69 *v856;
    struct s_141356870_33 *v891, *v967;
    struct s_141356870_34 *v892;
    struct s_141356870_35 *v899;
    struct s_141356870_37 *v946;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        local_f8 = v2;
        v3 = a2;
        do {
            local_e8 = (uint64_t)a2;
            local_e0 = (uint64_t)a1;
            v4 = v1 >> 3;
            if (a3 < 1) {
                *(uint64_u *)&local_b8[32] = v1;
                v5 = v1 >> 2;
                v6 = v5 - 1;
                *(uint64_u *)&local_b8[24] = v5;
                *(uint64_u *)&local_b8[40] = v6;
                local_d0 = v6 >> 1;
                do {
                    v7 = *(uint32_u *)(a1 + (v4 << 2) - 4);
                    v8 = v4 - 1;
                    local_d8 = v4;
                    *(uint64_u *)&local_b8[16] = v8;
                    local_100 = v7;
                    if (v4 <= (int64_t)local_d0) {
                        v9 = *(uint64_u *)&local_b8[16];
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = a1 + (v9 << 3);
                            v12 = *(ptr_u *)&g_1485624c8;
                            v13 = ((uint64_t)*(uint32_u *)(v11 + 8) << 6) + (uint64_t)v12;
                            v14 = ((uint64_t)*(uint32_u *)(v11 + 4) << 6) + (uint64_t)v12;
                            v15 = *(uint32_u *)&g_1485624b0;
                            if (v15 != 0) {
                                v16 = *(uint64_u *)(v13 + 8);
                                v17 = v15 - 1;
                                v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                                v20 = (v19 >> 33) ^ v19;
                                v21 = *(ptr_u *)&g_1485624b8;
                                v22 = v20 >> 7;
                                v23 = (uint8_t)v20 & 0x7f;
                                v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v25 = v22;
                                for (;;) {
                                    v26 = v25 & v17;
                                    v27 = v21 + (uint64_t)v26 * 8720;
                                    v28 = *(uint128_t *)v27;
                                    v29 = movemask8x16(v_eq8x16(v28, v24));
                                    if (v29 != 0) {
                                        v30 = v27 + 16;
                                        v31 = (uint16_t)v29;
                                        do {
                                            v32 = ctz32(v31);
                                            if (*(uint64_u *)(v30 + (uint64_t)v32 * 544) == v16) {
                                                v33 = v26 << 4;
                                                v34 = (v32 | v33) != -1;
                                                v2 = local_f8;
                                                goto break_b427;
                                            }
                                            v35 = (v31 - 1) & v31;
                                            v31 = v35;
                                        } while (v31 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                        v34 = 0;
                                        break;
                                    }
                                    v25 = v26 + 1;
                                }
                            break_b427:
                                v36 = *(uint64_u *)(v14 + 8);
                                v37 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
                                v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                                v39 = (v38 >> 33) ^ v38;
                                v40 = (uint8_t)v39 & 0x7f;
                                v41 = v39 >> 7;
                                for (;;) {
                                    v42 = v41 & v17;
                                    v43 = v21 + (uint64_t)v42 * 8720;
                                    v44 = *(uint128_t *)v43;
                                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v45 != 0) {
                                        v46 = v43 + 16;
                                        v47 = (uint16_t)v45;
                                        do {
                                            v48 = ctz32(v47);
                                            if (*(uint64_u *)(v46 + (uint64_t)v48 * 544) != v36) goto continue_1413591ca;
                                            v2 = local_f8;
                                            if (v34 == (uint8_t)((v48 | (v42 << 4)) != -1)) goto L_b437;
                                            goto break_b442;
                                        continue_1413591ca:
                                            v49 = (v47 - 1) & v47;
                                            v47 = v49;
                                        } while (v47 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                                        if (v34 != 0) break;
                                        goto L_b437;
                                    }
                                    v41 = v42 + 1;
                                }
                                for (;;) {
                                break_b442:
                                    v50 = v22 & v17;
                                    v51 = v21 + (uint64_t)v50 * 8720;
                                    v52 = *(uint128_t *)v51;
                                    v53 = movemask8x16(v_eq8x16(v52, v24));
                                    if (v53 != 0) {
                                        v54 = v51 + 16;
                                        v55 = (uint16_t)v53;
                                        do {
                                            v56 = ctz32(v55);
                                            if (*(uint64_u *)(v54 + (uint64_t)v56 * 544) != v16) goto continue_14135938a;
                                            if ((v56 | (v50 << 4)) != -1) goto continue_b450;
                                            v8 = v10 + 1;
                                            goto continue_b450;
                                        continue_14135938a:
                                            v57 = (v55 - 1) & v55;
                                            v55 = v57;
                                        } while (v55 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                                    v22 = v50 + 1;
                                }
                                v8 = v10 + 1;
                                goto continue_b450;
                            }
                        L_b437:
                            v58 = *(ptr_u *)v13;
                            v59 = *(uint32_u *)(*(uint64_u *)v14 + 16);
                            v60 = v58->f0x10_32;
                            if (v60 != v59) {
                                if (v60 > v59) {
                                    v8 = v10 + 1;
                                }
                            } else {
                                VCALL(v58, 24)(v58, local_b8);
                                v61 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v62 = *(ptr_u *)v14;
                                v63 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v61 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                VCALL(v62, 24)(v62, &local_c8);
                                v64 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                v68 = rsqrtps(v67);
                                v69 = v_fsub32x4(local_c8, *(uint128_u *)(v64 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v73 = rsqrtps(v72);
                                v74 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72)));
                                v75 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67)));
                                v76 = v74 > v75;
                                if ((uint8_t)(f32_unordered(v75, v74) ? v76 : (f32_lessgreater(v75, v74) ? v76 : (uint32_t)(*(uint32_u *)(v13 + 48) < *(uint32_u *)(v14 + 48)))) != 0) {
                                    v8 = v10 + 1;
                                }
                            }
                        continue_b450:
                            a1 = (void *)local_e0;
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < (int64_t)local_d0);
                    }
                    if ((*(uint8_t *)&local_b8[32] & 4) != 0) {
                        v77 = 0xff51afd7ed558ccd;
                    } else if ((uint64_t)v8 != local_d0) {
                        v77 = 0xff51afd7ed558ccd;
                    } else {
                        v8 = *(uint64_u *)&local_b8[40];
                        *(uint32_u *)(a1 + (local_d0 << 2)) = *(uint32_u *)(a1 + (*(uint64_u *)&local_b8[24] << 2) - 4);
                        v77 = 0xff51afd7ed558ccd;
                    }
                    if (v8 < (int64_t)local_d8) goto continue_b498;
                    *(uint64_u *)local_f0 = local_100 << 6;
                    do {
                        v78 = *(ptr_u *)&g_1485624c8;
                        v79 = *(uint32_u *)&g_1485624b0;
                        v80 = (v8 - 1) >> 1;
                        v81 = v80 << 2;
                        v82 = ((uint64_t)*(uint32_u *)(a1 + v81) << 6) + (uint64_t)v78;
                        v83 = v78 + *(uint64_u *)local_f0;
                        if (v79 != 0) {
                            v84 = *(uint64_u *)(v82 + 8);
                            v85 = v79 - 1;
                            v86 = ((v84 >> 33) ^ v84) * v77;
                            v87 = ((v86 >> 33) ^ v86) * 0xc4ceb9fe1a85ec53;
                            v88 = (v87 >> 33) ^ v87;
                            v89 = *(ptr_u *)&g_1485624b8;
                            v90 = v88 >> 7;
                            v91 = (uint8_t)v88 & 0x7f;
                            v92 = v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v93 = v90;
                            for (;;) {
                                v94 = v93 & v85;
                                v95 = v89 + (uint64_t)v94 * 8720;
                                v96 = *(uint128_t *)v95;
                                v97 = movemask8x16(v_eq8x16(v96, v92));
                                if (v97 != 0) {
                                    v98 = v95 + 16;
                                    v99 = (uint16_t)v97;
                                    do {
                                        v100 = ctz32(v99);
                                        if (*(uint64_u *)(v98 + (uint64_t)v100 * 544) == v84) {
                                            v101 = v94 << 4;
                                            v102 = (v100 | v101) != -1;
                                            v2 = local_f8;
                                            goto break_b469;
                                        }
                                        v103 = (v99 - 1) & v99;
                                        v99 = v103;
                                    } while (v99 != 0);
                                    v2 = local_f8;
                                }
                                if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) {
                                    v102 = 0;
                                    break;
                                }
                                v93 = v94 + 1;
                            }
                        break_b469:
                            v104 = *(uint64_u *)(v83 + 8);
                            v105 = ((v104 >> 33) ^ v104) * v77;
                            v106 = ((v105 >> 33) ^ v105) * 0xc4ceb9fe1a85ec53;
                            v107 = (v106 >> 33) ^ v106;
                            v108 = (uint8_t)v107 & 0x7f;
                            v109 = v107 >> 7;
                            for (;;) {
                                v110 = v109 & v85;
                                v111 = v89 + (uint64_t)v110 * 8720;
                                v112 = *(uint128_t *)v111;
                                v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v113 != 0) {
                                    v114 = v111 + 16;
                                    v115 = (uint16_t)v113;
                                    do {
                                        v116 = ctz32(v115);
                                        if (*(uint64_u *)(v114 + (uint64_t)v116 * 544) != v104) goto continue_14135957f;
                                        v2 = local_f8;
                                        if (v102 == (uint8_t)((v116 | (v110 << 4)) != -1)) {
                                            v77 = 0xff51afd7ed558ccd;
                                            goto L_b479;
                                        }
                                        v77 = 0xff51afd7ed558ccd;
                                        goto break_b484;
                                    continue_14135957f:
                                        v117 = (v115 - 1) & v115;
                                        v115 = v117;
                                    } while (v115 != 0);
                                    v2 = local_f8;
                                    v77 = 0xff51afd7ed558ccd;
                                }
                                if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) {
                                    if (v102 != 0) break;
                                    goto L_b479;
                                }
                                v109 = v110 + 1;
                            }
                            for (;;) {
                            break_b484:
                                v118 = v90 & v85;
                                v119 = v89 + (uint64_t)v118 * 8720;
                                v120 = *(uint128_t *)v119;
                                v121 = movemask8x16(v_eq8x16(v120, v92));
                                if (v121 != 0) {
                                    v122 = v119 + 16;
                                    v123 = (uint16_t)v121;
                                    do {
                                        v124 = ctz32(v123);
                                        if (*(uint64_u *)(v122 + (uint64_t)v124 * 544) != v84) goto continue_141359759;
                                        if ((v124 | (v118 << 4)) == -1) goto continue_b491;
                                        a1 = (void *)local_e0;
                                        goto continue_b498;
                                    continue_141359759:
                                        v125 = (v123 - 1) & v123;
                                        v123 = v125;
                                    } while (v123 != 0);
                                }
                                if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) goto continue_b491;
                                v90 = v118 + 1;
                            }
                        }
                    L_b479:
                        v126 = *(ptr_u *)v82;
                        v127 = *(uint32_u *)(*(uint64_u *)v83 + 16);
                        v128 = v126->f0x10_32;
                        if (v128 != v127) {
                            if (v128 > v127) goto continue_b491;
                            a1 = (void *)local_e0;
                            goto continue_b498;
                        }
                        VCALL(v126, 24)(v126, local_b8);
                        v129 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v130 = *(ptr_u *)v83;
                        v131 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v129 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        VCALL(v130, 24)(v130, &local_c8);
                        v132 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v133 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                        v136 = rsqrtps(v135);
                        v137 = v_fsub32x4(local_c8, *(uint128_u *)(v132 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v141 = rsqrtps(v140);
                        v142 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140)));
                        v143 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v135)));
                        v144 = v142 > v143;
                        if ((uint8_t)(f32_unordered(v143, v142) ? v144 : (f32_lessgreater(v143, v142) ? v144 : (uint32_t)(*(uint32_u *)(v82 + 48) < *(uint32_u *)(v83 + 48)))) != 0) goto continue_b491;
                        a1 = (void *)local_e0;
                        goto continue_b498;
                    continue_b491:
                        a1 = (void *)local_e0;
                        *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)(a1 + v81);
                        v8 = v80;
                    } while (v8 >= (int64_t)local_d8);
                    v8 = v80;
                continue_b498:
                    v145 = local_d8;
                    v4 = *(uint64_u *)&local_b8[16];
                    *(uint32_u *)(a1 + (v8 << 2)) = local_100;
                } while (v145 > 1);
                v146 = (void *)local_e8;
                if ((int64_t)((uint64_t)v146 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v147 = v146 - 4;
                    v148 = *(uint32_u *)v147;
                    *(uint32_u *)v147 = *(uint32_u *)a1;
                    *(uint64_u *)&local_b8[16] = v148;
                    local_e8 = (uint64_t)v147;
                    v149 = (uint64_t)v147 - (uint64_t)a1;
                    *(uint64_u *)local_f0 = v149;
                    v150 = v149 >> 2;
                    v151 = v150 - 1;
                    local_d8 = v150;
                    local_100 = v151;
                    v152 = v151 >> 1;
                    if (v152 < 1) {
                        v153 = 0;
                    } else {
                        local_d0 = v152;
                        v154 = 0;
                        do {
                            v155 = v154 << 1;
                            v153 = v155 + 2;
                            v156 = a1 + (v154 << 3);
                            v157 = *(ptr_u *)&g_1485624c8;
                            v158 = ((uint64_t)*(uint32_u *)(v156 + 8) << 6) + (uint64_t)v157;
                            v159 = ((uint64_t)*(uint32_u *)(v156 + 4) << 6) + (uint64_t)v157;
                            v160 = *(uint32_u *)&g_1485624b0;
                            if (v160 != 0) {
                                v161 = *(uint64_u *)(v158 + 8);
                                v162 = v160 - 1;
                                v163 = ((v161 >> 33) ^ v161) * 0xff51afd7ed558ccd;
                                v164 = ((v163 >> 33) ^ v163) * 0xc4ceb9fe1a85ec53;
                                v165 = (v164 >> 33) ^ v164;
                                v166 = *(ptr_u *)&g_1485624b8;
                                v167 = v165 >> 7;
                                v168 = (uint8_t)v165 & 0x7f;
                                v169 = v_shuffle8x16(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v170 = v167;
                                for (;;) {
                                    v171 = v170 & v162;
                                    v172 = v166 + (uint64_t)v171 * 8720;
                                    v173 = *(uint128_t *)v172;
                                    v174 = movemask8x16(v_eq8x16(v173, v169));
                                    if (v174 != 0) {
                                        v175 = v172 + 16;
                                        v176 = (uint16_t)v174;
                                        do {
                                            v177 = ctz32(v176);
                                            if (*(uint64_u *)(v175 + (uint64_t)v177 * 544) == v161) {
                                                v178 = v171 << 4;
                                                v179 = (v177 | v178) != -1;
                                                v2 = local_f8;
                                                goto break_b513;
                                            }
                                            v180 = (v176 - 1) & v176;
                                            v176 = v180;
                                        } while (v176 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0)) != 0) {
                                        v179 = 0;
                                        break;
                                    }
                                    v170 = v171 + 1;
                                }
                            break_b513:
                                v181 = *(uint64_u *)(v159 + 8);
                                v182 = ((v181 >> 33) ^ v181) * 0xff51afd7ed558ccd;
                                v183 = ((v182 >> 33) ^ v182) * 0xc4ceb9fe1a85ec53;
                                v184 = (v183 >> 33) ^ v183;
                                v185 = (uint8_t)v184 & 0x7f;
                                v186 = v184 >> 7;
                                for (;;) {
                                    v187 = v186 & v162;
                                    v188 = v166 + (uint64_t)v187 * 8720;
                                    v189 = *(uint128_t *)v188;
                                    v190 = movemask8x16(v_eq8x16(v189, v_shuffle8x16(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v190 != 0) {
                                        v191 = v188 + 16;
                                        v192 = (uint16_t)v190;
                                        do {
                                            v193 = ctz32(v192);
                                            if (*(uint64_u *)(v191 + (uint64_t)v193 * 544) == v181) {
                                                v194 = v179 == (uint8_t)((v193 | (v187 << 4)) != -1);
                                                v2 = local_f8;
                                                goto break_b522;
                                            }
                                            v195 = (v192 - 1) & v192;
                                            v192 = v195;
                                        } while (v192 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0)) != 0) {
                                        v194 = v179 == 0;
                                        break;
                                    }
                                    v186 = v187 + 1;
                                }
                            break_b522:
                                v152 = local_d0;
                                if (!v194) {
                                    for (;;) {
                                        v196 = v167 & v162;
                                        v197 = v166 + (uint64_t)v196 * 8720;
                                        v198 = *(uint128_t *)v197;
                                        v199 = movemask8x16(v_eq8x16(v198, v169));
                                        if (v199 != 0) {
                                            v200 = v197 + 16;
                                            v201 = (uint16_t)v199;
                                            do {
                                                v202 = ctz32(v201);
                                                if (*(uint64_u *)(v200 + (uint64_t)v202 * 544) != v161) goto continue_141359b91;
                                                if ((v202 | (v196 << 4)) != -1) goto continue_b536;
                                                v153 = v155 + 1;
                                                goto continue_b536;
                                            continue_141359b91:
                                                v203 = (v201 - 1) & v201;
                                                v201 = v203;
                                            } while (v201 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v198, v_neg8x16(v198), v198) & v_ne8x16(v198, 0)) != 0) break;
                                        v167 = v196 + 1;
                                    }
                                    v153 = v155 + 1;
                                    goto continue_b536;
                                }
                            }
                            v204 = *(ptr_u *)v158;
                            v205 = *(uint32_u *)(*(uint64_u *)v159 + 16);
                            v206 = v204->f0x10_32;
                            if (v206 != v205) {
                                if (v206 > v205) {
                                    v153 = v155 + 1;
                                }
                            } else {
                                VCALL(v204, 24)(v204, local_b8);
                                v207 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v208 = *(ptr_u *)v159;
                                v209 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v207 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                VCALL(v208, 24)(v208, &local_c8);
                                v210 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v211 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
                                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                v214 = rsqrtps(v213);
                                v215 = v_fsub32x4(local_c8, *(uint128_u *)(v210 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                v216 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
                                v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                                v219 = rsqrtps(v218);
                                v220 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v218) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v219, v219), v218), u128(0x3f0000003f000000, 0x3f0000003f000000)), v219, v219), v218)));
                                v221 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v213)));
                                v222 = v220 > v221;
                                if ((uint8_t)(f32_unordered(v221, v220) ? v222 : (f32_lessgreater(v221, v220) ? v222 : (uint32_t)(*(uint32_u *)(v158 + 48) < *(uint32_u *)(v159 + 48)))) != 0) {
                                    v153 = v155 + 1;
                                }
                            }
                        continue_b536:
                            a1 = (void *)local_e0;
                            *(uint32_u *)(a1 + (v154 << 2)) = *(uint32_u *)(a1 + (v153 << 2));
                            v154 = v153;
                        } while (v154 < v152);
                    }
                    if ((*(uint8_t *)local_f0 & 4) == 0 && v153 == v152) {
                        v153 = local_100;
                        *(uint32_u *)(a1 + (v152 << 2)) = *(uint32_u *)(a1 + (local_d8 << 2) - 4);
                    }
                    if (v153 < 1) goto continue_b587;
                    local_d8 = *(uint64_u *)&local_b8[16] << 6;
                    do {
                        v223 = v153 - 1;
                        v224 = *(ptr_u *)&g_1485624c8;
                        v225 = *(uint32_u *)&g_1485624b0;
                        local_d0 = v223;
                        v226 = v223 >> 1;
                        v227 = v226 << 2;
                        v228 = ((uint64_t)*(uint32_u *)(a1 + v227) << 6) + (uint64_t)v224;
                        v229 = v224 + local_d8;
                        if (v225 != 0) {
                            v230 = *(uint64_u *)(v228 + 8);
                            v231 = v225 - 1;
                            v232 = ((v230 >> 33) ^ v230) * 0xff51afd7ed558ccd;
                            v233 = ((v232 >> 33) ^ v232) * 0xc4ceb9fe1a85ec53;
                            v234 = (v233 >> 33) ^ v233;
                            v235 = *(ptr_u *)&g_1485624b8;
                            v236 = v234 >> 7;
                            v237 = (uint8_t)v234 & 0x7f;
                            v238 = v_shuffle8x16(v237, v237, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v239 = v236;
                            for (;;) {
                                v240 = v239 & v231;
                                v241 = v235 + (uint64_t)v240 * 8720;
                                v242 = *(uint128_t *)v241;
                                v243 = movemask8x16(v_eq8x16(v242, v238));
                                if (v243 != 0) {
                                    v244 = v241 + 16;
                                    v245 = (uint16_t)v243;
                                    do {
                                        v246 = ctz32(v245);
                                        if (*(uint64_u *)(v244 + (uint64_t)v246 * 544) == v230) {
                                            v247 = v240 << 4;
                                            v248 = (v246 | v247) != -1;
                                            v2 = local_f8;
                                            goto break_b558;
                                        }
                                        v249 = (v245 - 1) & v245;
                                        v245 = v249;
                                    } while (v245 != 0);
                                    v2 = local_f8;
                                }
                                if (movemask8x16(v_select8x16(v242, v_neg8x16(v242), v242) & v_ne8x16(v242, 0)) != 0) {
                                    v248 = 0;
                                    break;
                                }
                                v239 = v240 + 1;
                            }
                        break_b558:
                            v250 = *(uint64_u *)(v229 + 8);
                            v251 = ((v250 >> 33) ^ v250) * 0xff51afd7ed558ccd;
                            v252 = ((v251 >> 33) ^ v251) * 0xc4ceb9fe1a85ec53;
                            v253 = (v252 >> 33) ^ v252;
                            v254 = (uint8_t)v253 & 0x7f;
                            v255 = v253 >> 7;
                            for (;;) {
                                v256 = v255 & v231;
                                v257 = v235 + (uint64_t)v256 * 8720;
                                v258 = *(uint128_t *)v257;
                                v259 = movemask8x16(v_eq8x16(v258, v_shuffle8x16(v254, v254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v259 != 0) {
                                    v260 = v257 + 16;
                                    v261 = (uint16_t)v259;
                                    do {
                                        v262 = ctz32(v261);
                                        if (*(uint64_u *)(v260 + (uint64_t)v262 * 544) != v250) goto continue_141359db3;
                                        v2 = local_f8;
                                        if (v248 == (uint8_t)((v262 | (v256 << 4)) != -1)) goto L_b568;
                                        goto break_b573;
                                    continue_141359db3:
                                        v263 = (v261 - 1) & v261;
                                        v261 = v263;
                                    } while (v261 != 0);
                                    v2 = local_f8;
                                }
                                if (movemask8x16(v_select8x16(v258, v_neg8x16(v258), v258) & v_ne8x16(v258, 0)) != 0) {
                                    if (v248 != 0) break;
                                    goto L_b568;
                                }
                                v255 = v256 + 1;
                            }
                            for (;;) {
                            break_b573:
                                v264 = v236 & v231;
                                v265 = v235 + (uint64_t)v264 * 8720;
                                v266 = *(uint128_t *)v265;
                                v267 = movemask8x16(v_eq8x16(v266, v238));
                                if (v267 != 0) {
                                    v268 = v265 + 16;
                                    v269 = (uint16_t)v267;
                                    do {
                                        v270 = ctz32(v269);
                                        if (*(uint64_u *)(v268 + (uint64_t)v270 * 544) != v230) goto continue_141359f76;
                                        if ((v270 | (v264 << 4)) == -1) goto continue_b580;
                                        a1 = (void *)local_e0;
                                        goto continue_b587;
                                    continue_141359f76:
                                        v271 = (v269 - 1) & v269;
                                        v269 = v271;
                                    } while (v269 != 0);
                                }
                                if (movemask8x16(v_select8x16(v266, v_neg8x16(v266), v266) & v_ne8x16(v266, 0)) != 0) goto continue_b580;
                                v236 = v264 + 1;
                            }
                        }
                    L_b568:
                        v272 = *(ptr_u *)v228;
                        v273 = *(uint32_u *)(*(uint64_u *)v229 + 16);
                        v274 = v272->f0x10_32;
                        if (v274 != v273) {
                            if (v274 > v273) goto continue_b580;
                            a1 = (void *)local_e0;
                            goto continue_b587;
                        }
                        VCALL(v272, 24)(v272, local_b8);
                        v275 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v276 = *(ptr_u *)v229;
                        v277 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v275 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        VCALL(v276, 24)(v276, &local_c8);
                        v278 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v279 = v_shuffle32x4(v_fmul32x4(v277, v277), 0, 0, 1, 2, 7);
                        v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                        v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                        v282 = rsqrtps(v281);
                        v283 = v_fsub32x4(local_c8, *(uint128_u *)(v278 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                        v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                        v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                        v287 = rsqrtps(v286);
                        v288 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v286) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v286)));
                        v289 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v281) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v281), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282), v281)));
                        v290 = v288 > v289;
                        if ((uint8_t)(f32_unordered(v289, v288) ? v290 : (f32_lessgreater(v289, v288) ? v290 : (uint32_t)(*(uint32_u *)(v228 + 48) < *(uint32_u *)(v229 + 48)))) != 0) goto continue_b580;
                        a1 = (void *)local_e0;
                        goto continue_b587;
                    continue_b580:
                        a1 = (void *)local_e0;
                        v291 = local_d0;
                        *(uint32_u *)(a1 + (v153 << 2)) = *(uint32_u *)(a1 + v227);
                        v153 = v226;
                    } while (v291 > 1);
                    v153 = v226;
                continue_b587:
                    v292 = *(uint64_u *)local_f0;
                    *(uint32_u *)(a1 + (v153 << 2)) = *(uint64_u *)&local_b8[16];
                    if (v292 <= 4) {
                        return;
                    }
                    v146 = (void *)local_e8;
                }
            }
            *(uint64_u *)&local_b8[32] = a3;
            v293 = a2 - 4;
            a2 = a1 + (v4 << 2);
            *(ptr_u *)&local_b8[24] = v3;
            local_100 = (uint64_t)a2;
            v294 = (int64_t)((uint64_t)v293 - (uint64_t)a1) >> 2;
            if (v294 < 41) {
                v295 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v295 + ((uint64_t)*(uint32_u *)a2 << 6), v295 + ((uint64_t)*(uint32_u *)a1 << 6)) != 0) {
                    v296 = (void *)local_e0;
                    v297 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)v296;
                    *(uint32_u *)v296 = v297;
                }
                v298 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v298 + ((uint64_t)*(uint32_u *)v293 << 6), v298 + ((uint64_t)*(uint32_u *)a2 << 6)) == 0) {
                    v299 = 0xff51afd7ed558ccd;
                    v300 = __clobbered_xmm2;
                    goto L_b76;
                }
                v301 = *(uint32_u *)v293;
                v302 = (void *)local_e0;
                *(uint32_u *)v293 = *(uint32_u *)a2;
                v299 = 0xff51afd7ed558ccd;
            } else {
                v303 = v294 + 1;
                v304 = *(ptr_u *)&g_1485624c8;
                v305 = v303 >> 3;
                v306 = v305 << 2;
                v302 = a1 + v306;
                if ((uint8_t)sub_145510450(v304 + ((uint64_t)*(uint32_u *)v302 << 6), v304 + ((uint64_t)*(uint32_u *)local_e0 << 6)) == 0) {
                    v307 = (void *)local_e0;
                } else {
                    v307 = (void *)local_e0;
                    v308 = *(uint32_u *)v302;
                    *(uint32_u *)v302 = *(uint32_u *)local_e0;
                    *(uint32_u *)v307 = v308;
                }
                v309 = v305 << 1;
                v310 = *(ptr_u *)&g_1485624c8;
                v311 = v303 & 0xfffffffffffffff8;
                v312 = v307 + v311;
                if ((uint8_t)sub_145510450(v310 + ((uint64_t)*(uint32_u *)v312 << 6), v310 + ((uint64_t)*(uint32_u *)v302 << 6)) != 0) {
                    v313 = *(uint32_u *)v312;
                    *(uint32_u *)v312 = *(uint32_u *)v302;
                    *(uint32_u *)v302 = v313;
                    v314 = *(ptr_u *)&g_1485624c8;
                    if ((uint8_t)sub_145510450(v314 + ((uint64_t)v313 << 6), v314 + ((uint64_t)*(uint32_u *)v307 << 6)) != 0) {
                        v315 = *(uint32_u *)v302;
                        *(uint32_u *)v302 = *(uint32_u *)v307;
                        *(uint32_u *)v307 = v315;
                    }
                }
                v316 = (void *)local_100;
                v317 = *(ptr_u *)&g_1485624c8;
                v318 = -v305;
                if ((uint8_t)sub_145510450(v317 + ((uint64_t)*(uint32_u *)v316 << 6), v317 + ((uint64_t)*(uint32_u *)(v316 - v306) << 6)) != 0) {
                    v319 = *(uint32_u *)v316;
                    v316 = (void *)local_100;
                    v320 = v318 << 2;
                    *(uint32_u *)local_100 = *(uint32_u *)(local_100 + v320);
                    *(uint32_u *)(v316 + v320) = v319;
                }
                v321 = v316 + v306;
                v322 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v322 + ((uint64_t)*(uint32_u *)v321 << 6), v322 + ((uint64_t)*(uint32_u *)v316 << 6)) != 0) {
                    v323 = *(uint32_u *)v321;
                    *(uint32_u *)v321 = *(uint32_u *)v316;
                    *(uint32_u *)v316 = v323;
                    v324 = v316 + (v318 << 2);
                    v325 = *(ptr_u *)&g_1485624c8;
                    if ((uint8_t)sub_145510450(v325 + ((uint64_t)v323 << 6), v325 + ((uint64_t)*(uint32_u *)v324 << 6)) != 0) {
                        v326 = *(uint32_u *)v316;
                        *(uint32_u *)v316 = *(uint32_u *)v324;
                        *(uint32_u *)v324 = v326;
                    }
                }
                v327 = v293 + (v318 << 2);
                v328 = *(ptr_u *)&g_1485624c8;
                v329 = -v309;
                if ((uint8_t)sub_145510450(v328 + ((uint64_t)*(uint32_u *)v327 << 6), v328 + ((uint64_t)*(uint32_u *)(v293 - v311) << 6)) != 0) {
                    v330 = *(uint32_u *)v327;
                    v331 = v293 + (v329 << 2);
                    *(uint32_u *)v327 = *(uint32_u *)v331;
                    *(uint32_u *)v331 = v330;
                }
                v332 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v332 + ((uint64_t)*(uint32_u *)v293 << 6), v332 + ((uint64_t)*(uint32_u *)v327 << 6)) != 0) {
                    v333 = *(uint32_u *)v293;
                    *(uint32_u *)v293 = *(uint32_u *)v327;
                    *(uint32_u *)v327 = v333;
                    v334 = v293 + (v329 << 2);
                    v335 = *(ptr_u *)&g_1485624c8;
                    if ((uint8_t)sub_145510450(v335 + ((uint64_t)v333 << 6), v335 + ((uint64_t)*(uint32_u *)v334 << 6)) != 0) {
                        v336 = *(uint32_u *)v327;
                        *(uint32_u *)v327 = *(uint32_u *)v334;
                        *(uint32_u *)v334 = v336;
                    }
                }
                a2 = (void *)local_100;
                v337 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v337 + ((uint64_t)*(uint32_u *)a2 << 6), v337 + ((uint64_t)*(uint32_u *)v302 << 6)) != 0) {
                    v338 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)v302;
                    *(uint32_u *)v302 = v338;
                }
                v339 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v339 + ((uint64_t)*(uint32_u *)v327 << 6), v339 + ((uint64_t)*(uint32_u *)a2 << 6)) == 0) {
                    v299 = 0xff51afd7ed558ccd;
                    v300 = __clobbered_xmm2;
                    goto L_b76;
                }
                v301 = *(uint32_u *)v327;
                *(uint32_u *)v327 = *(uint32_u *)a2;
                v299 = 0xff51afd7ed558ccd;
            }
            *(uint32_u *)a2 = v301;
            v340 = *(ptr_u *)&g_1485624c8;
            if ((uint8_t)sub_145510450(v340 + (v301 << 6), v340 + ((uint64_t)*(uint32_u *)v302 << 6)) == 0) {
                v300 = __clobbered_xmm2;
            } else {
                v341 = *(uint32_u *)a2;
                *(uint32_u *)a2 = *(uint32_u *)v302;
                *(uint32_u *)v302 = v341;
                v300 = __clobbered_xmm2;
            }
            for (;;) {
            L_b76:
                v342 = *(ptr_u *)&g_1485624c8;
                v343 = *(uint32_u *)&g_1485624b0;
                v344 = ((uint64_t)*(uint32_u *)(a2 - 4) << 6) + (uint64_t)v342;
                v345 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v342;
                if (v343 != 0) {
                    v346 = *(uint64_u *)(v344 + 8);
                    v347 = *(ptr_u *)&g_1485624b8;
                    *(ptr_u *)local_f0 = a2;
                    v348 = ((v346 >> 33) ^ v346) * v299;
                    v349 = ((v348 >> 33) ^ v348) * 0xc4ceb9fe1a85ec53;
                    v350 = (v349 >> 33) ^ v349;
                    v351 = v343 - 1;
                    v352 = v350 >> 7;
                    v353 = (uint8_t)v350 & 0x7f;
                    v354 = v_shuffle8x16(v353, v353, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v355 = v352;
                    for (;;) {
                        v356 = v355 & v351;
                        v357 = v347 + (uint64_t)v356 * 8720;
                        v358 = *(uint128_t *)v357;
                        v359 = movemask8x16(v_eq8x16(v358, v354));
                        if (v359 != 0) {
                            v360 = v357 + 16;
                            v361 = (uint16_t)v359;
                            do {
                                v362 = ctz32(v361);
                                if (*(uint64_u *)(v360 + (uint64_t)v362 * 544) == v346) {
                                    v363 = v356 << 4;
                                    v364 = (v362 | v363) != -1;
                                    goto break_b86;
                                }
                                v365 = (v361 - 1) & v361;
                                v361 = v365;
                            } while (v361 != 0);
                        }
                        if (movemask8x16(v_select8x16(v358, v_neg8x16(v358), v358) & v_ne8x16(v358, 0)) != 0) {
                            v364 = 0;
                            break;
                        }
                        v355 = v356 + 1;
                    }
                break_b86:
                    v366 = *(uint64_u *)(v345 + 8);
                    v367 = ((v366 >> 33) ^ v366) * v299;
                    v368 = ((v367 >> 33) ^ v367) * 0xc4ceb9fe1a85ec53;
                    v369 = (v368 >> 33) ^ v368;
                    v370 = (uint8_t)v369 & 0x7f;
                    v371 = v369 >> 7;
                    for (;;) {
                        v372 = v371 & v351;
                        v373 = v347 + (uint64_t)v372 * 8720;
                        v300 = *(uint128_t *)v373;
                        v374 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v370, v370, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v374 != 0) {
                            v375 = v373 + 16;
                            v376 = (uint16_t)v374;
                            do {
                                v377 = ctz32(v376);
                                if (*(uint64_u *)(v375 + (uint64_t)v377 * 544) == v366) {
                                    v378 = v364 == (uint8_t)((v377 | (v372 << 4)) != -1);
                                    v299 = 0xff51afd7ed558ccd;
                                    goto break_b95;
                                }
                                v379 = (v376 - 1) & v376;
                                v376 = v379;
                            } while (v376 != 0);
                            v299 = 0xff51afd7ed558ccd;
                        }
                        v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                        if (movemask8x16(v300) != 0) {
                            v378 = v364 == 0;
                            break;
                        }
                        v371 = v372 + 1;
                    }
                break_b95:
                    v2 = local_f8;
                    a2 = *(ptr_u *)local_f0;
                    if (!v378) {
                        for (;;) {
                            v380 = v352 & v351;
                            v381 = v347 + (uint64_t)v380 * 8720;
                            v382 = *(uint128_t *)v381;
                            v300 = v_eq8x16(v382, v354);
                            v383 = movemask8x16(v300);
                            if (v383 != 0) {
                                v384 = v381 + 16;
                                v385 = (uint16_t)v383;
                                do {
                                    v386 = ctz32(v385);
                                    if (*(uint64_u *)(v384 + (uint64_t)v386 * 544) == v346) {
                                        if ((v386 | (v380 << 4)) == -1) goto break_b150;
                                        v387 = a2;
                                        v388 = v343;
                                        goto L_b108;
                                    }
                                    v389 = (v385 - 1) & v385;
                                    v385 = v389;
                                } while (v385 != 0);
                            }
                            if (movemask8x16(v_select8x16(v382, v_neg8x16(v382), v382) & v_ne8x16(v382, 0)) != 0) goto break_b150;
                            v352 = v380 + 1;
                        }
                    }
                }
                v390 = *(ptr_u *)v344;
                v391 = *(uint32_u *)(*(uint64_u *)v345 + 16);
                v392 = v390->f0x10_32;
                if (v392 != v391) {
                    if (v392 > v391) break;
                    v387 = a2;
                    v388 = v343;
                } else {
                    VCALL(v390, 24)(v390, local_b8, v391);
                    v393 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v394 = *(ptr_u *)v345;
                    v395 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v393 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    VCALL(v394, 24)(v394, &local_c8);
                    v396 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v397 = v_shuffle32x4(v_fmul32x4(v395, v395), 0, 0, 1, 2, 7);
                    v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                    v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
                    v400 = rsqrtps(v399);
                    v401 = v_fsub32x4(local_c8, *(uint128_u *)(v396 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    v402 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
                    v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
                    v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                    v405 = rsqrtps(v404);
                    v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v405, v405), v404), u128(0x3f0000003f000000, 0x3f0000003f000000)), v405, v405), v404);
                    v406 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v404) & v300));
                    v407 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v399) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v400, v400), v399), u128(0x3f0000003f000000, 0x3f0000003f000000)), v400, v400), v399)));
                    v408 = v406 > v407;
                    if ((uint8_t)(f32_unordered(v407, v406) ? v408 : (f32_lessgreater(v407, v406) ? v408 : (uint32_t)(*(uint32_u *)(v344 + 48) < *(uint32_u *)(v345 + 48)))) != 0) break;
                    v387 = a2;
                    v342 = *(ptr_u *)&g_1485624c8;
                    v388 = *(uint32_u *)&g_1485624b0;
                }
            L_b108:
                a2 = v387 - 4;
                v409 = ((uint64_t)*(uint32_u *)v387 << 6) + (uint64_t)v342;
                v410 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v342;
                if (v388 != 0) {
                    v411 = *(uint64_u *)(v409 + 8);
                    v412 = v388 - 1;
                    v413 = ((v411 >> 33) ^ v411) * v299;
                    v414 = ((v413 >> 33) ^ v413) * 0xc4ceb9fe1a85ec53;
                    v415 = (v414 >> 33) ^ v414;
                    v416 = *(ptr_u *)&g_1485624b8;
                    v417 = v415 >> 7;
                    v418 = (uint8_t)v415 & 0x7f;
                    v419 = v_shuffle8x16(v418, v418, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v420 = v417;
                    for (;;) {
                        v421 = v420 & v412;
                        v422 = v416 + (uint64_t)v421 * 8720;
                        v423 = *(uint128_t *)v422;
                        v424 = movemask8x16(v_eq8x16(v423, v419));
                        if (v424 != 0) {
                            v425 = v422 + 16;
                            v426 = (uint16_t)v424;
                            do {
                                v427 = ctz32(v426);
                                if (*(uint64_u *)(v425 + (uint64_t)v427 * 544) == v411) {
                                    v428 = v421 << 4;
                                    v429 = (v427 | v428) != -1;
                                    goto break_b118;
                                }
                                v430 = (v426 - 1) & v426;
                                v426 = v430;
                            } while (v426 != 0);
                        }
                        if (movemask8x16(v_select8x16(v423, v_neg8x16(v423), v423) & v_ne8x16(v423, 0)) != 0) {
                            v429 = 0;
                            break;
                        }
                        v420 = v421 + 1;
                    }
                break_b118:
                    v431 = *(uint64_u *)(v410 + 8);
                    v432 = ((v431 >> 33) ^ v431) * v299;
                    v433 = ((v432 >> 33) ^ v432) * 0xc4ceb9fe1a85ec53;
                    v434 = (v433 >> 33) ^ v433;
                    v435 = (uint8_t)v434 & 0x7f;
                    v436 = v434 >> 7;
                    for (;;) {
                        v437 = v436 & v412;
                        v438 = v416 + (uint64_t)v437 * 8720;
                        v300 = *(uint128_t *)v438;
                        v439 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v435, v435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v439 != 0) {
                            v440 = v438 + 16;
                            v441 = (uint16_t)v439;
                            do {
                                v442 = ctz32(v441);
                                if (*(uint64_u *)(v440 + (uint64_t)v442 * 544) == v431) {
                                    v443 = v429 == (uint8_t)((v442 | (v437 << 4)) != -1);
                                    v2 = local_f8;
                                    goto break_b127;
                                }
                                v444 = (v441 - 1) & v441;
                                v441 = v444;
                            } while (v441 != 0);
                            v2 = local_f8;
                        }
                        v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                        if (movemask8x16(v300) != 0) {
                            v443 = v429 == 0;
                            break;
                        }
                        v436 = v437 + 1;
                    }
                break_b127:
                    if (!v443) {
                        for (;;) {
                            v445 = v417 & v412;
                            v446 = v416 + (uint64_t)v445 * 8720;
                            v447 = *(uint128_t *)v446;
                            v300 = v_eq8x16(v447, v419);
                            v448 = movemask8x16(v300);
                            if (v448 != 0) {
                                v449 = v446 + 16;
                                v450 = (uint16_t)v448;
                                do {
                                    v451 = ctz32(v450);
                                    if (*(uint64_u *)(v449 + (uint64_t)v451 * 544) == v411) {
                                        if ((v451 | (v445 << 4)) != -1) goto continue_b140;
                                        a2 = v387;
                                        goto break_b150;
                                    }
                                    v452 = (v450 - 1) & v450;
                                    v450 = v452;
                                } while (v450 != 0);
                            }
                            if (movemask8x16(v_select8x16(v447, v_neg8x16(v447), v447) & v_ne8x16(v447, 0)) != 0) {
                                a2 = v387;
                                goto break_b150;
                            }
                            v417 = v445 + 1;
                        }
                    }
                }
                v453 = *(ptr_u *)v409;
                v454 = *(uint32_u *)(*(uint64_u *)v410 + 16);
                v455 = v453->f0x10_32;
                if (v455 != v454) {
                    if (v455 > v454) {
                        a2 = v387;
                        break;
                    }
                } else {
                    VCALL(v453, 24)(v453, local_b8);
                    v456 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v457 = *(ptr_u *)v410;
                    v458 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v456 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    VCALL(v457, 24)(v457, &local_c8);
                    v459 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v460 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                    v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7));
                    v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                    v463 = rsqrtps(v462);
                    v464 = v_fsub32x4(local_c8, *(uint128_u *)(v459 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    v465 = v_shuffle32x4(v_fmul32x4(v464, v464), 0, 0, 1, 2, 7);
                    v466 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                    v467 = v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7));
                    v468 = rsqrtps(v467);
                    v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v468, v468), v467), u128(0x3f0000003f000000, 0x3f0000003f000000)), v468, v468), v467);
                    v469 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v467) & v300));
                    v470 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v462) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v463, v463), v462), u128(0x3f0000003f000000, 0x3f0000003f000000)), v463, v463), v462)));
                    v471 = v469 > v470;
                    if ((uint8_t)(f32_unordered(v470, v469) ? v471 : (f32_lessgreater(v470, v469) ? v471 : (uint32_t)(*(uint32_u *)(v409 + 48) < *(uint32_u *)(v410 + 48)))) != 0) {
                        a2 = v387;
                        break;
                    }
                }
            continue_b140:
                if ((uint64_t)a2 <= local_e0) break;
            }
        break_b150:
            v472 = local_e8;
            v473 = local_100 + 4;
            if (v473 < v472) {
                *(ptr_u *)local_f0 = a2;
                do {
                    v474 = *(uint32_u *)v473;
                    v475 = *(uint32_u *)a2;
                    v476 = *(ptr_u *)&g_1485624c8;
                    v477 = *(uint32_u *)&g_1485624b0;
                    local_100 = v473;
                    v478 = (v474 << 6) + (uint64_t)v476;
                    v479 = (v475 << 6) + (uint64_t)v476;
                    if (v477 != 0) {
                        v480 = *(uint64_u *)(v478 + 8);
                        v481 = *(ptr_u *)&g_1485624b8;
                        v482 = ((v480 >> 33) ^ v480) * v299;
                        v483 = ((v482 >> 33) ^ v482) * 0xc4ceb9fe1a85ec53;
                        v484 = (v483 >> 33) ^ v483;
                        v485 = v477 - 1;
                        v486 = v484 >> 7;
                        v487 = (uint8_t)v484 & 0x7f;
                        v488 = v_shuffle8x16(v487, v487, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v489 = v486;
                        for (;;) {
                            v490 = v489 & v485;
                            v491 = v481 + (uint64_t)v490 * 8720;
                            v492 = *(uint128_t *)v491;
                            v493 = movemask8x16(v_eq8x16(v492, v488));
                            if (v493 != 0) {
                                v494 = v491 + 16;
                                v495 = (uint16_t)v493;
                                do {
                                    v496 = ctz32(v495);
                                    if (*(uint64_u *)(v494 + (uint64_t)v496 * 544) == v480) {
                                        v497 = v490 << 4;
                                        v498 = (v496 | v497) != -1;
                                        goto break_b162;
                                    }
                                    v499 = (v495 - 1) & v495;
                                    v495 = v499;
                                } while (v495 != 0);
                            }
                            if (movemask8x16(v_select8x16(v492, v_neg8x16(v492), v492) & v_ne8x16(v492, 0)) != 0) {
                                v498 = 0;
                                break;
                            }
                            v489 = v490 + 1;
                        }
                    break_b162:
                        v500 = *(uint64_u *)(v479 + 8);
                        v501 = ((v500 >> 33) ^ v500) * v299;
                        v502 = ((v501 >> 33) ^ v501) * 0xc4ceb9fe1a85ec53;
                        v503 = (v502 >> 33) ^ v502;
                        v504 = (uint8_t)v503 & 0x7f;
                        v505 = v503 >> 7;
                        for (;;) {
                            v506 = v505 & v485;
                            v507 = v481 + (uint64_t)v506 * 8720;
                            v300 = *(uint128_t *)v507;
                            v508 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v504, v504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v508 != 0) {
                                v509 = v507 + 16;
                                v510 = (uint16_t)v508;
                                do {
                                    v511 = ctz32(v510);
                                    if (*(uint64_u *)(v509 + (uint64_t)v511 * 544) == v500) {
                                        v512 = v498 == (uint8_t)((v511 | (v506 << 4)) != -1);
                                        v299 = 0xff51afd7ed558ccd;
                                        goto break_b171;
                                    }
                                    v513 = (v510 - 1) & v510;
                                    v510 = v513;
                                } while (v510 != 0);
                                v299 = 0xff51afd7ed558ccd;
                            }
                            v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                            if (movemask8x16(v300) != 0) {
                                v512 = v498 == 0;
                                break;
                            }
                            v505 = v506 + 1;
                        }
                    break_b171:
                        v2 = local_f8;
                        a2 = *(ptr_u *)local_f0;
                        if (!v512) {
                            for (;;) {
                                v514 = v486 & v485;
                                v515 = v481 + (uint64_t)v514 * 8720;
                                v516 = *(uint128_t *)v515;
                                v300 = v_eq8x16(v516, v488);
                                v517 = movemask8x16(v300);
                                if (v517 != 0) {
                                    v518 = v515 + 16;
                                    v519 = (uint16_t)v517;
                                    do {
                                        v520 = ctz32(v519);
                                        if (*(uint64_u *)(v518 + (uint64_t)v520 * 544) != v480) goto continue_141357b22;
                                        v473 = local_100;
                                        if ((v520 | (v514 << 4)) != -1) {
                                            v521 = v477;
                                            goto L_b184;
                                        }
                                        v472 = local_e8;
                                        goto L_b227;
                                    continue_141357b22:
                                        v522 = (v519 - 1) & v519;
                                        v519 = v522;
                                    } while (v519 != 0);
                                }
                                if (movemask8x16(v_select8x16(v516, v_neg8x16(v516), v516) & v_ne8x16(v516, 0)) != 0) {
                                    v473 = local_100;
                                    v472 = local_e8;
                                    goto L_b227;
                                }
                                v486 = v514 + 1;
                            }
                        }
                    }
                    v523 = *(ptr_u *)v478;
                    v524 = *(uint32_u *)(*(uint64_u *)v479 + 16);
                    v525 = v523->f0x10_32;
                    if (v525 != v524) {
                        v473 = local_100;
                        if (v525 > v524) {
                            v472 = local_e8;
                            goto L_b227;
                        }
                        v521 = v477;
                    } else {
                        VCALL(v523, 24)(v523, local_b8, v524);
                        v526 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v527 = *(ptr_u *)v479;
                        v528 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v526 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        VCALL(v527, 24)(v527, &local_c8);
                        v529 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v530 = v_shuffle32x4(v_fmul32x4(v528, v528), 0, 0, 1, 2, 7);
                        v531 = v_fadd32x4(v_shuffle32x4(v530, v530, 0, 2, 4, 6), v_shuffle32x4(v530, v530, 1, 3, 5, 7));
                        v532 = v_fadd32x4(v_shuffle32x4(v531, v531, 0, 2, 4, 6), v_shuffle32x4(v531, v531, 1, 3, 5, 7));
                        v533 = rsqrtps(v532);
                        v534 = v_fsub32x4(local_c8, *(uint128_u *)(v529 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        v535 = v_shuffle32x4(v_fmul32x4(v534, v534), 0, 0, 1, 2, 7);
                        v536 = v_fadd32x4(v_shuffle32x4(v535, v535, 0, 2, 4, 6), v_shuffle32x4(v535, v535, 1, 3, 5, 7));
                        v537 = v_fadd32x4(v_shuffle32x4(v536, v536, 0, 2, 4, 6), v_shuffle32x4(v536, v536, 1, 3, 5, 7));
                        v538 = rsqrtps(v537);
                        v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v538, v538), v537), u128(0x3f0000003f000000, 0x3f0000003f000000)), v538, v538), v537);
                        v539 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v537) & v300));
                        v540 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v532) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v533, v533), v532), u128(0x3f0000003f000000, 0x3f0000003f000000)), v533, v533), v532)));
                        v541 = v539 > v540;
                        if ((uint8_t)(f32_unordered(v540, v539) ? v541 : (f32_lessgreater(v540, v539) ? v541 : (uint32_t)(*(uint32_u *)(v478 + 48) < *(uint32_u *)(v479 + 48)))) != 0) {
                            v473 = local_100;
                            v472 = local_e8;
                            goto L_b227;
                        }
                        v473 = local_100;
                        v476 = *(ptr_u *)&g_1485624c8;
                        v521 = *(uint32_u *)&g_1485624b0;
                    }
                L_b184:
                    v542 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v476;
                    v543 = ((uint64_t)*(uint32_u *)v473 << 6) + (uint64_t)v476;
                    if (v521 != 0) {
                        v544 = *(uint64_u *)(v542 + 8);
                        v545 = v521 - 1;
                        v546 = ((v544 >> 33) ^ v544) * v299;
                        v547 = ((v546 >> 33) ^ v546) * 0xc4ceb9fe1a85ec53;
                        v548 = (v547 >> 33) ^ v547;
                        v549 = *(ptr_u *)&g_1485624b8;
                        v550 = v548 >> 7;
                        v551 = (uint8_t)v548 & 0x7f;
                        v552 = v_shuffle8x16(v551, v551, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v553 = v550;
                        for (;;) {
                            v554 = v553 & v545;
                            v555 = v549 + (uint64_t)v554 * 8720;
                            v556 = *(uint128_t *)v555;
                            v557 = movemask8x16(v_eq8x16(v556, v552));
                            if (v557 != 0) {
                                v558 = v555 + 16;
                                v559 = (uint16_t)v557;
                                do {
                                    v560 = ctz32(v559);
                                    if (*(uint64_u *)(v558 + (uint64_t)v560 * 544) == v544) {
                                        v561 = v554 << 4;
                                        v562 = (v560 | v561) != -1;
                                        goto break_b194;
                                    }
                                    v563 = (v559 - 1) & v559;
                                    v559 = v563;
                                } while (v559 != 0);
                            }
                            if (movemask8x16(v_select8x16(v556, v_neg8x16(v556), v556) & v_ne8x16(v556, 0)) != 0) {
                                v562 = 0;
                                break;
                            }
                            v553 = v554 + 1;
                        }
                    break_b194:
                        v564 = *(uint64_u *)(v543 + 8);
                        v565 = ((v564 >> 33) ^ v564) * v299;
                        v566 = ((v565 >> 33) ^ v565) * 0xc4ceb9fe1a85ec53;
                        v567 = (v566 >> 33) ^ v566;
                        v568 = (uint8_t)v567 & 0x7f;
                        v569 = v567 >> 7;
                        for (;;) {
                            v570 = v569 & v545;
                            v571 = v549 + (uint64_t)v570 * 8720;
                            v300 = *(uint128_t *)v571;
                            v572 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v568, v568, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v572 != 0) {
                                v573 = v571 + 16;
                                v574 = (uint16_t)v572;
                                do {
                                    v575 = ctz32(v574);
                                    if (*(uint64_u *)(v573 + (uint64_t)v575 * 544) == v564) {
                                        v576 = v562 == (uint8_t)((v575 | (v570 << 4)) != -1);
                                        goto break_b203;
                                    }
                                    v577 = (v574 - 1) & v574;
                                    v574 = v577;
                                } while (v574 != 0);
                            }
                            v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                            if (movemask8x16(v300) != 0) {
                                v576 = v562 == 0;
                                break;
                            }
                            v569 = v570 + 1;
                        }
                    break_b203:
                        v2 = local_f8;
                        a2 = *(ptr_u *)local_f0;
                        if (!v576) {
                            for (;;) {
                                v578 = v550 & v545;
                                v579 = v549 + (uint64_t)v578 * 8720;
                                v580 = *(uint128_t *)v579;
                                v300 = v_eq8x16(v580, v552);
                                v581 = movemask8x16(v300);
                                if (v581 != 0) {
                                    v582 = v579 + 16;
                                    v583 = (uint16_t)v581;
                                    do {
                                        v584 = ctz32(v583);
                                        if (*(uint64_u *)(v582 + (uint64_t)v584 * 544) != v544) goto continue_141357e63;
                                        if ((v584 | (v578 << 4)) != -1) goto continue_b216;
                                        v473 = local_100;
                                        v472 = local_e8;
                                        goto L_b227;
                                    continue_141357e63:
                                        v585 = (v583 - 1) & v583;
                                        v583 = v585;
                                    } while (v583 != 0);
                                }
                                if (movemask8x16(v_select8x16(v580, v_neg8x16(v580), v580) & v_ne8x16(v580, 0)) != 0) {
                                    v473 = local_100;
                                    v472 = local_e8;
                                    goto L_b227;
                                }
                                v550 = v578 + 1;
                            }
                        }
                    }
                    v586 = *(ptr_u *)v542;
                    v587 = *(uint32_u *)(*(uint64_u *)v543 + 16);
                    v588 = v586->f0x10_32;
                    if (v588 != v587) {
                        if (v588 <= v587) goto continue_b216;
                        v473 = local_100;
                        v472 = local_e8;
                        goto L_b227;
                    }
                    VCALL(v586, 24)(v586, local_b8);
                    v589 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v590 = *(ptr_u *)v543;
                    v591 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v589 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    VCALL(v590, 24)(v590, &local_c8);
                    v592 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v593 = v_shuffle32x4(v_fmul32x4(v591, v591), 0, 0, 1, 2, 7);
                    v594 = v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7));
                    v595 = v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7));
                    v596 = rsqrtps(v595);
                    v597 = v_fsub32x4(local_c8, *(uint128_u *)(v592 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    v598 = v_shuffle32x4(v_fmul32x4(v597, v597), 0, 0, 1, 2, 7);
                    v599 = v_fadd32x4(v_shuffle32x4(v598, v598, 0, 2, 4, 6), v_shuffle32x4(v598, v598, 1, 3, 5, 7));
                    v600 = v_fadd32x4(v_shuffle32x4(v599, v599, 0, 2, 4, 6), v_shuffle32x4(v599, v599, 1, 3, 5, 7));
                    v601 = rsqrtps(v600);
                    v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v601, v601), v600), u128(0x3f0000003f000000, 0x3f0000003f000000)), v601, v601), v600);
                    v602 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v600) & v300));
                    v603 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v595) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v596, v596), v595), u128(0x3f0000003f000000, 0x3f0000003f000000)), v596, v596), v595)));
                    v604 = v602 > v603;
                    if ((uint8_t)(f32_unordered(v603, v602) ? v604 : (f32_lessgreater(v603, v602) ? v604 : (uint32_t)(*(uint32_u *)(v542 + 48) < *(uint32_u *)(v543 + 48)))) == 0) goto continue_b216;
                    v473 = local_100;
                    v472 = local_e8;
                    goto L_b227;
                continue_b216:
                    v472 = local_e8;
                    v473 = local_100 + 4;
                } while (v473 < v472);
            }
        L_b227:
            local_100 = v473;
            local_d8 = (uint64_t)a2;
            for (;;) {
                if (v473 < v472) {
                    *(ptr_u *)local_f0 = a2;
                    for (;;) {
                        v605 = *(uint32_u *)a2;
                        local_d0 = v473;
                        v606 = *(ptr_u *)&g_1485624c8;
                        v607 = *(uint32_u *)&g_1485624b0;
                        v608 = (v605 << 6) + (uint64_t)v606;
                        v609 = ((uint64_t)*(uint32_u *)v473 << 6) + (uint64_t)v606;
                        if (v607 != 0) {
                            v610 = *(uint64_u *)(v608 + 8);
                            v611 = *(ptr_u *)&g_1485624b8;
                            v612 = ((v610 >> 33) ^ v610) * v299;
                            v613 = ((v612 >> 33) ^ v612) * 0xc4ceb9fe1a85ec53;
                            v614 = (v613 >> 33) ^ v613;
                            v615 = v607 - 1;
                            v616 = v614 >> 7;
                            v617 = (uint8_t)v614 & 0x7f;
                            v618 = v_shuffle8x16(v617, v617, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v619 = v616;
                            for (;;) {
                                v620 = v619 & v615;
                                v621 = v611 + (uint64_t)v620 * 8720;
                                v622 = *(uint128_t *)v621;
                                v623 = movemask8x16(v_eq8x16(v622, v618));
                                if (v623 != 0) {
                                    v624 = v621 + 16;
                                    v625 = (uint16_t)v623;
                                    do {
                                        v626 = ctz32(v625);
                                        if (*(uint64_u *)(v624 + (uint64_t)v626 * 544) == v610) {
                                            v627 = v620 << 4;
                                            v299 = 0xff51afd7ed558ccd;
                                            v628 = (v626 | v627) != -1;
                                            goto break_b240;
                                        }
                                        v629 = (v625 - 1) & v625;
                                        v625 = v629;
                                    } while (v625 != 0);
                                    v299 = 0xff51afd7ed558ccd;
                                }
                                if (movemask8x16(v_select8x16(v622, v_neg8x16(v622), v622) & v_ne8x16(v622, 0)) != 0) {
                                    v628 = 0;
                                    break;
                                }
                                v619 = v620 + 1;
                            }
                        break_b240:
                            v630 = *(uint64_u *)(v609 + 8);
                            v631 = ((v630 >> 33) ^ v630) * v299;
                            v632 = ((v631 >> 33) ^ v631) * 0xc4ceb9fe1a85ec53;
                            v633 = (v632 >> 33) ^ v632;
                            v634 = (uint8_t)v633 & 0x7f;
                            v635 = v633 >> 7;
                            for (;;) {
                                v636 = v635 & v615;
                                v637 = v611 + (uint64_t)v636 * 8720;
                                v300 = *(uint128_t *)v637;
                                v638 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v634, v634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v638 != 0) {
                                    v639 = v637 + 16;
                                    v640 = (uint16_t)v638;
                                    do {
                                        v641 = ctz32(v640);
                                        if (*(uint64_u *)(v639 + (uint64_t)v641 * 544) == v630) {
                                            v642 = v628 == (uint8_t)((v641 | (v636 << 4)) != -1);
                                            v299 = 0xff51afd7ed558ccd;
                                            goto break_b249;
                                        }
                                        v643 = (v640 - 1) & v640;
                                        v640 = v643;
                                    } while (v640 != 0);
                                    v299 = 0xff51afd7ed558ccd;
                                }
                                v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                                if (movemask8x16(v300) != 0) {
                                    v642 = v628 == 0;
                                    break;
                                }
                                v635 = v636 + 1;
                            }
                        break_b249:
                            v2 = local_f8;
                            a2 = *(ptr_u *)local_f0;
                            if (!v642) {
                                v473 = local_d0;
                                for (;;) {
                                    v644 = v616 & v615;
                                    v645 = v611 + (uint64_t)v644 * 8720;
                                    v646 = *(uint128_t *)v645;
                                    v300 = v_eq8x16(v646, v618);
                                    v647 = movemask8x16(v300);
                                    if (v647 != 0) {
                                        v648 = v645 + 16;
                                        v649 = (uint16_t)v647;
                                        do {
                                            v650 = ctz32(v649);
                                            if (*(uint64_u *)(v648 + (uint64_t)v650 * 544) != v610) goto continue_14135825e;
                                            if ((v650 | (v644 << 4)) != -1) {
                                                v651 = v607;
                                                goto L_b264;
                                            }
                                            v652 = local_e8;
                                            goto continue_b301;
                                        continue_14135825e:
                                            v653 = (v649 - 1) & v649;
                                            v649 = v653;
                                        } while (v649 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v646, v_neg8x16(v646), v646) & v_ne8x16(v646, 0)) != 0) break;
                                    v616 = v644 + 1;
                                }
                                v652 = local_e8;
                                goto continue_b301;
                            }
                        }
                        v654 = *(ptr_u *)v608;
                        v655 = *(uint32_u *)(*(uint64_u *)v609 + 16);
                        v656 = v654->f0x10_32;
                        if (v656 != v655) {
                            v473 = local_d0;
                            if (v656 > v655) {
                                v652 = local_e8;
                                goto continue_b301;
                            }
                            v651 = v607;
                        } else {
                            VCALL(v654, 24)(v654, local_b8, v655);
                            v657 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v658 = *(ptr_u *)v609;
                            v659 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v657 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v658, 24)(v658, &local_c8);
                            v660 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v661 = v_shuffle32x4(v_fmul32x4(v659, v659), 0, 0, 1, 2, 7);
                            v662 = v_fadd32x4(v_shuffle32x4(v661, v661, 0, 2, 4, 6), v_shuffle32x4(v661, v661, 1, 3, 5, 7));
                            v663 = v_fadd32x4(v_shuffle32x4(v662, v662, 0, 2, 4, 6), v_shuffle32x4(v662, v662, 1, 3, 5, 7));
                            v664 = rsqrtps(v663);
                            v665 = v_fsub32x4(local_c8, *(uint128_u *)(v660 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v666 = v_shuffle32x4(v_fmul32x4(v665, v665), 0, 0, 1, 2, 7);
                            v667 = v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7));
                            v668 = v_fadd32x4(v_shuffle32x4(v667, v667, 0, 2, 4, 6), v_shuffle32x4(v667, v667, 1, 3, 5, 7));
                            v669 = rsqrtps(v668);
                            v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v669, v669), v668), u128(0x3f0000003f000000, 0x3f0000003f000000)), v669, v669), v668);
                            v670 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v668) & v300));
                            v671 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v663) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v664, v664), v663), u128(0x3f0000003f000000, 0x3f0000003f000000)), v664, v664), v663)));
                            v672 = v670 > v671;
                            if ((uint8_t)(f32_unordered(v671, v670) ? v672 : (f32_lessgreater(v671, v670) ? v672 : (uint32_t)(*(uint32_u *)(v608 + 48) < *(uint32_u *)(v609 + 48)))) != 0) {
                                v473 = local_d0;
                                v652 = local_e8;
                                goto continue_b301;
                            }
                            v473 = local_d0;
                            v606 = *(ptr_u *)&g_1485624c8;
                            v651 = *(uint32_u *)&g_1485624b0;
                        }
                    L_b264:
                        v673 = ((uint64_t)*(uint32_u *)v473 << 6) + (uint64_t)v606;
                        v674 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v606;
                        if (v651 != 0) {
                            v675 = *(uint64_u *)(v673 + 8);
                            v676 = v651 - 1;
                            v677 = ((v675 >> 33) ^ v675) * v299;
                            v678 = ((v677 >> 33) ^ v677) * 0xc4ceb9fe1a85ec53;
                            v679 = (v678 >> 33) ^ v678;
                            v680 = *(ptr_u *)&g_1485624b8;
                            v681 = v679 >> 7;
                            v682 = (uint8_t)v679 & 0x7f;
                            v683 = v_shuffle8x16(v682, v682, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v684 = v681;
                            for (;;) {
                                v685 = v684 & v676;
                                v686 = v680 + (uint64_t)v685 * 8720;
                                v687 = *(uint128_t *)v686;
                                v688 = movemask8x16(v_eq8x16(v687, v683));
                                if (v688 != 0) {
                                    v689 = v686 + 16;
                                    v690 = (uint16_t)v688;
                                    do {
                                        v691 = ctz32(v690);
                                        if (*(uint64_u *)(v689 + (uint64_t)v691 * 544) == v675) {
                                            v692 = v685 << 4;
                                            v693 = (v691 | v692) != -1;
                                            goto break_b274;
                                        }
                                        v694 = (v690 - 1) & v690;
                                        v690 = v694;
                                    } while (v690 != 0);
                                }
                                if (movemask8x16(v_select8x16(v687, v_neg8x16(v687), v687) & v_ne8x16(v687, 0)) != 0) {
                                    v693 = 0;
                                    break;
                                }
                                v684 = v685 + 1;
                            }
                        break_b274:
                            v695 = *(uint64_u *)(v674 + 8);
                            v696 = ((v695 >> 33) ^ v695) * v299;
                            v697 = ((v696 >> 33) ^ v696) * 0xc4ceb9fe1a85ec53;
                            v698 = (v697 >> 33) ^ v697;
                            v699 = (uint8_t)v698 & 0x7f;
                            v700 = v698 >> 7;
                            for (;;) {
                                v701 = v700 & v676;
                                v702 = v680 + (uint64_t)v701 * 8720;
                                v300 = *(uint128_t *)v702;
                                v703 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v699, v699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v703 != 0) {
                                    v704 = v702 + 16;
                                    v705 = (uint16_t)v703;
                                    do {
                                        v706 = ctz32(v705);
                                        if (*(uint64_u *)(v704 + (uint64_t)v706 * 544) == v695) {
                                            v707 = v693;
                                            v708 = (v706 | (v701 << 4)) != -1;
                                            v2 = local_f8;
                                            goto break_b589;
                                        }
                                        v709 = (v705 - 1) & v705;
                                        v705 = v709;
                                    } while (v705 != 0);
                                    v2 = local_f8;
                                }
                                v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                                if (movemask8x16(v300) != 0) {
                                    v707 = v693;
                                    v708 = 0;
                                    break;
                                }
                                v700 = v701 + 1;
                            }
                        break_b589:
                            if (v707 != v708) {
                                v473 = local_d0;
                                for (;;) {
                                    v710 = v681 & v676;
                                    v711 = v680 + (uint64_t)v710 * 8720;
                                    v712 = *(uint128_t *)v711;
                                    v300 = v_eq8x16(v712, v683);
                                    v713 = movemask8x16(v300);
                                    if (v713 != 0) {
                                        v714 = v711 + 16;
                                        v715 = (uint16_t)v713;
                                        do {
                                            v716 = ctz32(v715);
                                            if (*(uint64_u *)(v714 + (uint64_t)v716 * 544) == v675) {
                                                if ((v716 | (v710 << 4)) == -1) goto break_b309;
                                                goto L_b296;
                                            }
                                            v717 = (v715 - 1) & v715;
                                            v715 = v717;
                                        } while (v715 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v712, v_neg8x16(v712), v712) & v_ne8x16(v712, 0)) != 0) goto break_b309;
                                    v681 = v710 + 1;
                                }
                            }
                        }
                        v718 = *(ptr_u *)v673;
                        v719 = *(uint32_u *)(*(uint64_u *)v674 + 16);
                        v720 = v718->f0x10_32;
                        if (v720 != v719) {
                            v473 = local_d0;
                            if (v720 > v719) break;
                        } else {
                            VCALL(v718, 24)(v718, local_b8, v300);
                            v721 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v722 = *(ptr_u *)v674;
                            v723 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v721 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v722, 24)(v722, &local_c8);
                            v724 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v725 = v_shuffle32x4(v_fmul32x4(v723, v723), 0, 0, 1, 2, 7);
                            v726 = v_fadd32x4(v_shuffle32x4(v725, v725, 0, 2, 4, 6), v_shuffle32x4(v725, v725, 1, 3, 5, 7));
                            v727 = v_fadd32x4(v_shuffle32x4(v726, v726, 0, 2, 4, 6), v_shuffle32x4(v726, v726, 1, 3, 5, 7));
                            v728 = rsqrtps(v727);
                            v729 = v_fsub32x4(local_c8, *(uint128_u *)(v724 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v730 = v_shuffle32x4(v_fmul32x4(v729, v729), 0, 0, 1, 2, 7);
                            v731 = v_fadd32x4(v_shuffle32x4(v730, v730, 0, 2, 4, 6), v_shuffle32x4(v730, v730, 1, 3, 5, 7));
                            v732 = v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7));
                            v733 = rsqrtps(v732);
                            v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v733, v733), v732), u128(0x3f0000003f000000, 0x3f0000003f000000)), v733, v733), v732);
                            v734 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v732) & v300));
                            v735 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v727) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v728, v728), v727), u128(0x3f0000003f000000, 0x3f0000003f000000)), v728, v728), v727)));
                            v473 = local_d0;
                            v736 = v734 > v735;
                            if ((uint8_t)(f32_unordered(v735, v734) ? v736 : (f32_lessgreater(v735, v734) ? v736 : (uint32_t)(*(uint32_u *)(v673 + 48) < *(uint32_u *)(v674 + 48)))) != 0) break;
                        }
                    L_b296:
                        v737 = (void *)local_100;
                        v652 = local_e8;
                        if ((uint64_t)v737 == v473) {
                            local_100 = (uint64_t)v737 + 4;
                        } else {
                            v738 = *(uint32_u *)v737;
                            *(uint32_u *)v737 = *(uint32_u *)v473;
                            *(uint32_u *)v473 = v738;
                            local_100 = (uint64_t)v737 + 4;
                        }
                    continue_b301:
                        v473 = v473 + 4;
                        if (v473 >= v652) break;
                    }
                }
            break_b309:
                v739 = local_e0;
                if (local_d8 <= v739) {
                    v740 = (void *)local_d8;
                } else {
                    v740 = (void *)local_d8;
                    local_d0 = v473;
                    do {
                        v741 = v740 - 4;
                        v742 = *(uint32_u *)v741;
                        v743 = *(uint32_u *)a2;
                        v744 = *(ptr_u *)&g_1485624c8;
                        *(ptr_u *)&local_b8[16] = v740;
                        *(ptr_u *)local_f0 = a2;
                        local_d8 = (uint64_t)v741;
                        v745 = *(uint32_u *)&g_1485624b0;
                        v746 = (v742 << 6) + (uint64_t)v744;
                        v747 = (v743 << 6) + (uint64_t)v744;
                        if (v745 != 0) {
                            v748 = *(uint64_u *)(v746 + 8);
                            v749 = *(ptr_u *)&g_1485624b8;
                            v750 = ((v748 >> 33) ^ v748) * v299;
                            v751 = ((v750 >> 33) ^ v750) * 0xc4ceb9fe1a85ec53;
                            v752 = (v751 >> 33) ^ v751;
                            v753 = v745 - 1;
                            v754 = v752 >> 7;
                            v755 = (uint8_t)v752 & 0x7f;
                            v756 = v_shuffle8x16(v755, v755, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v757 = v754;
                            for (;;) {
                                v758 = v757 & v753;
                                v759 = v749 + (uint64_t)v758 * 8720;
                                v760 = *(uint128_t *)v759;
                                v761 = movemask8x16(v_eq8x16(v760, v756));
                                if (v761 != 0) {
                                    v762 = v759 + 16;
                                    v763 = (uint16_t)v761;
                                    do {
                                        v764 = ctz32(v763);
                                        if (*(uint64_u *)(v762 + (uint64_t)v764 * 544) == v748) {
                                            v765 = v758 << 4;
                                            v766 = (v764 | v765) != -1;
                                            goto break_b321;
                                        }
                                        v767 = (v763 - 1) & v763;
                                        v763 = v767;
                                    } while (v763 != 0);
                                }
                                if (movemask8x16(v_select8x16(v760, v_neg8x16(v760), v760) & v_ne8x16(v760, 0)) != 0) {
                                    v766 = 0;
                                    break;
                                }
                                v757 = v758 + 1;
                            }
                        break_b321:
                            v768 = *(uint64_u *)(v747 + 8);
                            v769 = ((v768 >> 33) ^ v768) * v299;
                            v770 = ((v769 >> 33) ^ v769) * 0xc4ceb9fe1a85ec53;
                            v771 = (v770 >> 33) ^ v770;
                            v772 = (uint8_t)v771 & 0x7f;
                            v773 = v771 >> 7;
                            for (;;) {
                                v774 = v773 & v753;
                                v775 = v749 + (uint64_t)v774 * 8720;
                                v300 = *(uint128_t *)v775;
                                v776 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v772, v772, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v776 != 0) {
                                    v777 = v775 + 16;
                                    v778 = (uint16_t)v776;
                                    do {
                                        v779 = ctz32(v778);
                                        if (*(uint64_u *)(v777 + (uint64_t)v779 * 544) == v768) {
                                            v780 = v766 == (uint8_t)((v779 | (v774 << 4)) != -1);
                                            goto break_b330;
                                        }
                                        v781 = (v778 - 1) & v778;
                                        v778 = v781;
                                    } while (v778 != 0);
                                }
                                v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                                if (movemask8x16(v300) != 0) {
                                    v780 = v766 == 0;
                                    break;
                                }
                                v773 = v774 + 1;
                            }
                        break_b330:
                            v2 = local_f8;
                            v473 = local_d0;
                            if (!v780) {
                                v740 = (void *)local_d8;
                                for (;;) {
                                    v782 = v754 & v753;
                                    v783 = v749 + (uint64_t)v782 * 8720;
                                    v784 = *(uint128_t *)v783;
                                    v300 = v_eq8x16(v784, v756);
                                    v785 = movemask8x16(v300);
                                    if (v785 != 0) {
                                        v786 = v783 + 16;
                                        v787 = (uint16_t)v785;
                                        do {
                                            v788 = ctz32(v787);
                                            if (*(uint64_u *)(v786 + (uint64_t)v788 * 544) == v748) {
                                                a2 = *(ptr_u *)local_f0;
                                                if ((v788 | (v782 << 4)) == -1) {
                                                    v299 = 0xff51afd7ed558ccd;
                                                    goto continue_b381;
                                                }
                                                v789 = v745;
                                                v299 = 0xff51afd7ed558ccd;
                                                goto L_b345;
                                            }
                                            v790 = (v787 - 1) & v787;
                                            v787 = v790;
                                        } while (v787 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v784, v_neg8x16(v784), v784) & v_ne8x16(v784, 0)) != 0) break;
                                    v754 = v782 + 1;
                                }
                                a2 = *(ptr_u *)local_f0;
                                v299 = 0xff51afd7ed558ccd;
                                goto continue_b381;
                            }
                            a2 = (void *)(uint64_t)v753;
                            v299 = 0xff51afd7ed558ccd;
                        }
                        v791 = *(ptr_u *)v746;
                        v792 = *(uint32_u *)(*(uint64_u *)v747 + 16);
                        v793 = v791->f0x10_32;
                        if (v793 != v792) {
                            v740 = (void *)local_d8;
                            a2 = *(ptr_u *)local_f0;
                            if (v793 > v792) goto continue_b381;
                            v789 = v745;
                        } else {
                            VCALL(v791, 24)(v791, local_b8, v792, a2);
                            v794 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v795 = *(ptr_u *)v747;
                            v796 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v794 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v795, 24)(v795, &local_c8);
                            v797 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            a2 = *(ptr_u *)local_f0;
                            v798 = v_shuffle32x4(v_fmul32x4(v796, v796), 0, 0, 1, 2, 7);
                            v799 = v_fadd32x4(v_shuffle32x4(v798, v798, 0, 2, 4, 6), v_shuffle32x4(v798, v798, 1, 3, 5, 7));
                            v800 = v_fadd32x4(v_shuffle32x4(v799, v799, 0, 2, 4, 6), v_shuffle32x4(v799, v799, 1, 3, 5, 7));
                            v801 = rsqrtps(v800);
                            v802 = v_fsub32x4(local_c8, *(uint128_u *)(v797 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v803 = v_shuffle32x4(v_fmul32x4(v802, v802), 0, 0, 1, 2, 7);
                            v804 = v_fadd32x4(v_shuffle32x4(v803, v803, 0, 2, 4, 6), v_shuffle32x4(v803, v803, 1, 3, 5, 7));
                            v805 = v_fadd32x4(v_shuffle32x4(v804, v804, 0, 2, 4, 6), v_shuffle32x4(v804, v804, 1, 3, 5, 7));
                            v806 = rsqrtps(v805);
                            v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v806, v806), v805), u128(0x3f0000003f000000, 0x3f0000003f000000)), v806, v806), v805);
                            v807 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v805) & v300));
                            v808 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v800) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v801, v801), v800), u128(0x3f0000003f000000, 0x3f0000003f000000)), v801, v801), v800)));
                            v809 = v807 > v808;
                            if ((uint8_t)(f32_unordered(v808, v807) ? v809 : (f32_lessgreater(v808, v807) ? v809 : (uint32_t)(*(uint32_u *)(v746 + 48) < *(uint32_u *)(v747 + 48)))) != 0) {
                                v740 = (void *)local_d8;
                                goto continue_b381;
                            }
                            v740 = (void *)local_d8;
                            v744 = *(ptr_u *)&g_1485624c8;
                            v789 = *(uint32_u *)&g_1485624b0;
                        }
                    L_b345:
                        v810 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v744;
                        v811 = ((uint64_t)*(uint32_u *)v740 << 6) + (uint64_t)v744;
                        if (v789 != 0) {
                            v812 = *(uint64_u *)(v810 + 8);
                            v813 = v789 - 1;
                            v814 = ((v812 >> 33) ^ v812) * v299;
                            v815 = ((v814 >> 33) ^ v814) * 0xc4ceb9fe1a85ec53;
                            v816 = (v815 >> 33) ^ v815;
                            v817 = *(ptr_u *)&g_1485624b8;
                            v818 = v816 >> 7;
                            v819 = (uint8_t)v816 & 0x7f;
                            v820 = v_shuffle8x16(v819, v819, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v821 = v818;
                            for (;;) {
                                v822 = v821 & v813;
                                v823 = v817 + (uint64_t)v822 * 8720;
                                v824 = *(uint128_t *)v823;
                                v825 = movemask8x16(v_eq8x16(v824, v820));
                                if (v825 != 0) {
                                    v826 = v823 + 16;
                                    v827 = (uint16_t)v825;
                                    do {
                                        v828 = ctz32(v827);
                                        if (*(uint64_u *)(v826 + (uint64_t)v828 * 544) == v812) {
                                            v829 = v822 << 4;
                                            a2 = (void *)(((uint64_t)v829 & 0xffffffffffffff00) | (uint8_t)((v828 | v829) != -1));
                                            goto break_b355;
                                        }
                                        v830 = (v827 - 1) & v827;
                                        v827 = v830;
                                    } while (v827 != 0);
                                }
                                if (movemask8x16(v_select8x16(v824, v_neg8x16(v824), v824) & v_ne8x16(v824, 0)) != 0) {
                                    a2 = NULL;
                                    break;
                                }
                                v821 = v822 + 1;
                            }
                        break_b355:
                            v831 = *(uint64_u *)(v811 + 8);
                            v832 = ((v831 >> 33) ^ v831) * v299;
                            v833 = ((v832 >> 33) ^ v832) * 0xc4ceb9fe1a85ec53;
                            v834 = (v833 >> 33) ^ v833;
                            v835 = (uint8_t)v834 & 0x7f;
                            v836 = v834 >> 7;
                            for (;;) {
                                v837 = v836 & v813;
                                v838 = v817 + (uint64_t)v837 * 8720;
                                v300 = *(uint128_t *)v838;
                                v839 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v835, v835, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v839 != 0) {
                                    v840 = v838 + 16;
                                    v841 = (uint16_t)v839;
                                    do {
                                        v842 = ctz32(v841);
                                        if (*(uint64_u *)(v840 + (uint64_t)v842 * 544) == v831) {
                                            v843 = (uint8_t)(uint64_t)a2;
                                            v844 = (v842 | (v837 << 4)) != -1;
                                            v2 = local_f8;
                                            goto break_b590;
                                        }
                                        v845 = (v841 - 1) & v841;
                                        v841 = v845;
                                    } while (v841 != 0);
                                    v2 = local_f8;
                                }
                                v300 = v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0);
                                if (movemask8x16(v300) != 0) {
                                    v843 = (uint8_t)(uint64_t)a2;
                                    v844 = 0;
                                    break;
                                }
                                v836 = v837 + 1;
                            }
                        break_b590:
                            if (v843 != v844) {
                                v740 = (void *)local_d8;
                                for (;;) {
                                    v846 = v818 & v813;
                                    v847 = v817 + (uint64_t)v846 * 8720;
                                    v848 = *(uint128_t *)v847;
                                    v300 = v_eq8x16(v848, v820);
                                    v849 = movemask8x16(v300);
                                    if (v849 != 0) {
                                        v850 = v847 + 16;
                                        v851 = (uint16_t)v849;
                                        do {
                                            v852 = ctz32(v851);
                                            if (*(uint64_u *)(v850 + (uint64_t)v852 * 544) != v812) goto continue_141358d6b;
                                            v853 = *(ptr_u *)local_f0;
                                            v854 = *(ptr_u *)&local_b8[16];
                                            if ((v852 | (v846 << 4)) != -1) goto L_b378;
                                            v740 = v854;
                                            v739 = local_e0;
                                            a2 = v853;
                                            goto L_b393;
                                        continue_141358d6b:
                                            v855 = (v851 - 1) & v851;
                                            v851 = v855;
                                        } while (v851 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v848, v_neg8x16(v848), v848) & v_ne8x16(v848, 0)) != 0) {
                                        v740 = *(ptr_u *)&local_b8[16];
                                        v739 = local_e0;
                                        a2 = *(ptr_u *)local_f0;
                                        goto L_b393;
                                    }
                                    v818 = v846 + 1;
                                }
                            }
                        }
                        v856 = *(ptr_u *)v810;
                        v857 = *(uint32_u *)(*(uint64_u *)v811 + 16);
                        v858 = v856->f0x10_32;
                        if (v858 != v857) {
                            v853 = *(ptr_u *)local_f0;
                            v854 = *(ptr_u *)&local_b8[16];
                            if (v858 > v857) {
                                v740 = v854;
                                v739 = local_e0;
                                a2 = v853;
                                goto L_b393;
                            }
                            v740 = (void *)local_d8;
                        } else {
                            VCALL(v856, 24)(v856, local_b8, v300, a2);
                            v859 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v860 = *(ptr_u *)v811;
                            v861 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v859 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v860, 24)(v860, &local_c8);
                            v862 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v853 = *(ptr_u *)local_f0;
                            v863 = v_shuffle32x4(v_fmul32x4(v861, v861), 0, 0, 1, 2, 7);
                            v864 = v_fadd32x4(v_shuffle32x4(v863, v863, 0, 2, 4, 6), v_shuffle32x4(v863, v863, 1, 3, 5, 7));
                            v865 = v_fadd32x4(v_shuffle32x4(v864, v864, 0, 2, 4, 6), v_shuffle32x4(v864, v864, 1, 3, 5, 7));
                            v866 = rsqrtps(v865);
                            v867 = v_fsub32x4(local_c8, *(uint128_u *)(v862 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v868 = v_shuffle32x4(v_fmul32x4(v867, v867), 0, 0, 1, 2, 7);
                            v869 = v_fadd32x4(v_shuffle32x4(v868, v868, 0, 2, 4, 6), v_shuffle32x4(v868, v868, 1, 3, 5, 7));
                            v870 = v_fadd32x4(v_shuffle32x4(v869, v869, 0, 2, 4, 6), v_shuffle32x4(v869, v869, 1, 3, 5, 7));
                            v871 = rsqrtps(v870);
                            v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v871, v871), v870), u128(0x3f0000003f000000, 0x3f0000003f000000)), v871, v871), v870);
                            v872 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v870) & v300));
                            v873 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v865) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v866, v866), v865), u128(0x3f0000003f000000, 0x3f0000003f000000)), v866, v866), v865)));
                            v854 = *(ptr_u *)&local_b8[16];
                            v874 = v872 > v873;
                            if ((uint8_t)(f32_unordered(v873, v872) ? v874 : (f32_lessgreater(v873, v872) ? v874 : (uint32_t)(*(uint32_u *)(v810 + 48) < *(uint32_u *)(v811 + 48)))) != 0) {
                                v740 = v854;
                                v739 = local_e0;
                                a2 = v853;
                                goto L_b393;
                            }
                            v740 = (void *)local_d8;
                        }
                    L_b378:
                        a2 = v853 - 4;
                        if (v853 != v854) {
                            v875 = *(uint32_u *)a2;
                            *(uint32_u *)a2 = *(uint32_u *)v740;
                            *(uint32_u *)v740 = v875;
                        }
                    continue_b381:
                        v739 = local_e0;
                    } while ((uint64_t)v740 > v739);
                }
            L_b393:
                v472 = local_e8;
                if (v473 == v472 && (uint64_t)v740 == v739) break;
                if ((uint64_t)v740 == v739) {
                    v876 = (void *)local_100;
                    local_d8 = (uint64_t)v740;
                    if ((uint64_t)v876 != v473) {
                        v877 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)local_100;
                        v876 = (void *)local_100;
                        *(uint32_u *)v876 = v877;
                    }
                    v878 = *(uint32_u *)v473;
                    v879 = *(uint32_u *)a2;
                    local_100 = (uint64_t)v876 + 4;
                    *(uint32_u *)a2 = v878;
                    *(uint32_u *)v473 = v879;
                    v473 = v473 + 4;
                    a2 = a2 + 4;
                } else {
                    v880 = v740 - 4;
                    if (v473 == v472) {
                        v881 = a2 - 4;
                        v882 = *(uint32_u *)v881;
                        if (v740 == a2) {
                            v883 = v882;
                        } else {
                            v884 = *(uint32_u *)v880;
                            *(uint32_u *)v880 = v882;
                            *(uint32_u *)v881 = v884;
                            v883 = v884;
                        }
                        v885 = (void *)local_100;
                        local_d8 = (uint64_t)v880;
                        v886 = v885 - 4;
                        *(uint32_u *)v881 = *(uint32_u *)v886;
                        v472 = local_e8;
                        *(uint32_u *)v886 = v883;
                        local_100 = (uint64_t)v886;
                        a2 = v881;
                    } else {
                        v887 = *(uint32_u *)v880;
                        v888 = *(uint32_u *)v473;
                        local_d8 = (uint64_t)v880;
                        *(uint32_u *)v473 = v887;
                        v472 = local_e8;
                        *(uint32_u *)v880 = v888;
                        v473 = v473 + 4;
                    }
                }
            }
            v889 = *(uint64_u *)&local_b8[32];
            a1 = (void *)local_100;
            a3 = (v889 >> 2) + (v889 >> 1);
            if ((int64_t)((uint64_t)a2 - v739) >= (int64_t)(*(uint64_u *)&local_b8[24] - (uint64_t)a1)) {
                sub_141356870(a1, v472, a3);
                a1 = (void *)local_e0;
                local_100 = (uint64_t)a1;
                v3 = a2;
            } else {
                sub_141356870(v739, a2, a3);
                v3 = (void *)local_e8;
                a2 = v3;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
    } else {
        local_100 = (uint64_t)a1;
    }
    if (local_100 == (uint64_t)a2) {
        return;
    }
    v890 = (void *)(local_100 + 4);
    if (v890 == a2) {
        return;
    }
    v891 = (struct s_141356870_33 *)local_100;
    v892 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_e8 = (uint64_t)a2;
    do {
        v893 = v891->f0x4_32;
        v894 = *(ptr_u *)&g_1485624c8;
        v895 = *(uint32_u *)local_100;
        local_e0 = v893;
        v896 = v893 << 6;
        local_f8 = v896;
        v897 = sub_145510450(v894 + v896, v894 + (v895 << 6));
        *(ptr_u *)local_f0 = v890;
        if ((uint8_t)v897 == 0) {
            for (;;) {
            continue_b7:
                v898 = *(ptr_u *)&g_1485624c8;
                v899 = v898 + local_f8;
                v900 = ((uint64_t)*(uint32_u *)(v890 - 4) << 6) + (uint64_t)v898;
                v901 = *(uint32_u *)&g_1485624b0;
                if (v901 != 0) {
                    v902 = v899->f0x8_64;
                    v903 = v901 - 1;
                    local_d0 = (uint64_t)v899;
                    local_d8 = (uint64_t)v890;
                    v904 = ((v902 >> 33) ^ v902) * 0xff51afd7ed558ccd;
                    v905 = ((v904 >> 33) ^ v904) * 0xc4ceb9fe1a85ec53;
                    v906 = (v905 >> 33) ^ v905;
                    v907 = *(ptr_u *)&g_1485624b8;
                    v908 = v906 >> 7;
                    v909 = (uint8_t)v906 & 0x7f;
                    v910 = v_shuffle8x16(v909, v909, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v911 = v908;
                    for (;;) {
                        v912 = v911 & v903;
                        v913 = v907 + (uint64_t)v912 * 8720;
                        v914 = *(uint128_t *)v913;
                        v915 = movemask8x16(v_eq8x16(v914, v910));
                        if (v915 != 0) {
                            v916 = v913 + 16;
                            v917 = (uint16_t)v915;
                            do {
                                v918 = ctz32(v917);
                                if (*(uint64_u *)(v916 + (uint64_t)v918 * 544) == v902) {
                                    v919 = (v918 | (v912 << 4)) != -1;
                                    goto break_b17;
                                }
                                v920 = (v917 - 1) & v917;
                                v917 = v920;
                            } while (v917 != 0);
                        }
                        if (movemask8x16(v_select8x16(v914, v_neg8x16(v914), v914) & v_ne8x16(v914, 0)) != 0) {
                            v919 = 0;
                            break;
                        }
                        v911 = v912 + 1;
                    }
                break_b17:
                    v921 = *(uint64_u *)(v900 + 8);
                    v922 = ((v921 >> 33) ^ v921) * 0xff51afd7ed558ccd;
                    v923 = ((v922 >> 33) ^ v922) * 0xc4ceb9fe1a85ec53;
                    v924 = (v923 >> 33) ^ v923;
                    v925 = (uint8_t)v924 & 0x7f;
                    v926 = v924 >> 7;
                    for (;;) {
                        v927 = v926 & v903;
                        v928 = v907 + (uint64_t)v927 * 8720;
                        v929 = *(uint128_t *)v928;
                        v930 = movemask8x16(v_eq8x16(v929, v_shuffle8x16(v925, v925, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v930 != 0) {
                            v931 = v928 + 16;
                            v932 = (uint16_t)v930;
                            do {
                                v933 = ctz32(v932);
                                if (*(uint64_u *)(v931 + (uint64_t)v933 * 544) == v921) {
                                    v934 = v919 == (uint8_t)((v933 | (v927 << 4)) != -1);
                                    v935 = (void *)local_d8;
                                    goto break_b26;
                                }
                                v936 = (v932 - 1) & v932;
                                v932 = v936;
                            } while (v932 != 0);
                        }
                        if (movemask8x16(v_select8x16(v929, v_neg8x16(v929), v929) & v_ne8x16(v929, 0)) != 0) {
                            v934 = v919 == 0;
                            v935 = (void *)local_d8;
                            break;
                        }
                        v926 = v927 + 1;
                    }
                break_b26:
                    if (!v934) {
                        for (;;) {
                            v937 = v908 & v903;
                            v938 = v907 + (uint64_t)v937 * 8720;
                            v939 = *(uint128_t *)v938;
                            v940 = movemask8x16(v_eq8x16(v939, v910));
                            if (v940 != 0) {
                                v941 = v938 + 16;
                                v942 = (uint16_t)v940;
                                do {
                                    v943 = ctz32(v942);
                                    if (*(uint64_u *)(v941 + (uint64_t)v943 * 544) != v902) goto continue_141356cd1;
                                    if ((v943 | (v937 << 4)) != -1) {
                                        v890 = v935;
                                        v891 = *(ptr_u *)local_f0;
                                        v944 = (void *)local_e8;
                                        goto continue_b45;
                                    }
                                    v890 = v935 - 4;
                                    *(uint32_u *)v935 = *(uint32_u *)v890;
                                    goto continue_b7;
                                continue_141356cd1:
                                    v945 = (v942 - 1) & v942;
                                    v942 = v945;
                                } while (v942 != 0);
                            }
                            if (movemask8x16(v_select8x16(v939, v_neg8x16(v939), v939) & v_ne8x16(v939, 0)) != 0) break;
                            v908 = v937 + 1;
                        }
                        v890 = v935 - 4;
                        *(uint32_u *)v935 = *(uint32_u *)v890;
                        continue;
                    }
                    v899 = (struct s_141356870_35 *)local_d0;
                    v890 = v935;
                }
                v946 = (struct s_141356870_37 *)v899->f0x0_64;
                v947 = *(uint32_u *)(*(uint64_u *)v900 + 16);
                v948 = v946->f0x10_32;
                if (v948 != v947) {
                    if (v948 <= v947) break;
                    v949 = v890;
                    v890 = v949 - 4;
                    *(uint32_u *)v949 = *(uint32_u *)v890;
                } else {
                    VCALL(v946, 24)(v946, local_b8);
                    v950 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v951 = *(ptr_u *)v900;
                    v952 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v950 + ((uint32_t)((v892->f0x12d8_8 & 6) != 0) << 4) + 32));
                    VCALL(v951, 24)(v951, &local_c8);
                    v953 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v954 = v_shuffle32x4(v_fmul32x4(v952, v952), 0, 0, 1, 2, 7);
                    v955 = v_fadd32x4(v_shuffle32x4(v954, v954, 0, 2, 4, 6), v_shuffle32x4(v954, v954, 1, 3, 5, 7));
                    v956 = v_fadd32x4(v_shuffle32x4(v955, v955, 0, 2, 4, 6), v_shuffle32x4(v955, v955, 1, 3, 5, 7));
                    v957 = rsqrtps(v956);
                    v958 = v_fsub32x4(local_c8, *(uint128_u *)(v953 + ((uint32_t)((v892->f0x12d8_8 & 6) != 0) << 4) + 32));
                    v959 = v_shuffle32x4(v_fmul32x4(v958, v958), 0, 0, 1, 2, 7);
                    v960 = v_fadd32x4(v_shuffle32x4(v959, v959, 0, 2, 4, 6), v_shuffle32x4(v959, v959, 1, 3, 5, 7));
                    v961 = v_fadd32x4(v_shuffle32x4(v960, v960, 0, 2, 4, 6), v_shuffle32x4(v960, v960, 1, 3, 5, 7));
                    v962 = rsqrtps(v961);
                    v963 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v961) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v962, v962), v961), u128(0x3f0000003f000000, 0x3f0000003f000000)), v962, v962), v961)));
                    v964 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v956) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v957, v957), v956), u128(0x3f0000003f000000, 0x3f0000003f000000)), v957, v957), v956)));
                    v965 = v963 > v964;
                    if ((uint8_t)(f32_unordered(v964, v963) ? v965 : (f32_lessgreater(v964, v963) ? v965 : (uint32_t)(v899->f0x30_32 < *(uint32_u *)(v900 + 48)))) == 0) {
                        v891 = *(ptr_u *)local_f0;
                        v944 = (void *)local_e8;
                        goto continue_b45;
                    }
                    v966 = v890;
                    v890 = v966 - 4;
                    *(uint32_u *)v966 = *(uint32_u *)v890;
                }
            }
            v891 = *(ptr_u *)local_f0;
            v944 = (void *)local_e8;
        } else {
            v890 = (void *)local_100;
            v967 = *(ptr_u *)local_f0;
            sub_140301860(v890, v967, (void *)v891 + 8);
            v891 = v967;
            v944 = (void *)local_e8;
        }
    continue_b45:
        *(uint32_u *)v890 = local_e0;
        v890 = (void *)v891 + 4;
    } while ((void *)&v891->f0x4_32 != v944);
    return;
}
