#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14124f690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/scene/scene_143d1c620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/vfx/vfx_145400de0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14124f690(struct s_14124f690_0 *a1)
{
    uint32_t v1, v6, v13, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v89, v91, v93,
        v95, v118, v119, v121, v122, v123, v125, v126, v134, v143, v144, v164, v173, v183, v191, v193,
        v195, v197, v199, v208, v212, v221, v222, v223, v224, v226, v227, v235, v244, v245, v264, v273,
        v283, v291, v293, v295, v297, v299, v320, v321, v323, v324, v325, v327, v328, v336, v345, v346,
        v365, v374, v384, v392, v394, v396, v398, v400, v408, v410, v411, v412, v413, v414, v415, v418,
        v419, v422, v423, v424, v425, v426, v435, v437, v447, v452, v453, v454, v455, v457, v458, v466,
        v475, v476, v495, v504, v514, v522, v524, v526, v528, v530, v542, v546, v547, v548, v549, v554,
        v556, v557, v558, v563, v568, v584, v585, v594, v595, v598, v600, v602, v609, v612, v618, v619,
        v620, v621, v623, v624, v632, v642, v643, v660, v661, v673, v674, v676, v677, v678, v680, v681,
        v689, v699, v700, v720, v729, v739, v746, v748, v750, v752, v754, v765, v774, v775, v776, v777,
        v779, v780, v788, v797, v798, v817, v826, v836, v844, v845, v860, v861, v863, v864, v865, v867,
        v868, v876, v885, v886, v906, v915, v925, v933, v934, v938, v940, v942, v950, v952, v954;
    struct s_14124f690_34 *v2, *v11, *v109, *v216, *v307, *v445, *v664, *v769, *v848;
    uint8_t v3, v5, v38, v39, v45, v46, v58, v59, v63, v64, v110, v141, v142, v148, v149, v152, v162,
        v163, v167, v168, v209, v242, v243, v249, v250, v262, v263, v267, v268, v312, v343, v344, v350,
        v351, v363, v364, v368, v369, v438, v473, v474, v480, v481, v493, v494, v498, v499, v560, v562,
        v572, v613, v640, v641, v646, v648, v665, v697, v698, v704, v705, v708, v718, v719, v723, v724,
        v762, v795, v796, v802, v803, v815, v816, v820, v821, v852, v883, v884, v890, v891, v894, v904,
        v905, v909, v910;
    struct s_14124f690_35 *v4;
    uint16_t v7, v42, v47, v50, v51, v61, v66, v80, v82, v145, v150, v154, v155, v165, v170, v184, v186,
        v211, v246, v251, v254, v255, v265, v270, v284, v286, v347, v352, v355, v356, v366, v371, v385,
        v387, v441, v477, v482, v485, v486, v496, v501, v515, v517, v564, v566, v570, v573, v586, v589,
        v644, v649, v652, v654, v701, v706, v710, v711, v721, v726, v740, v742, v764, v799, v804, v807,
        v808, v818, v823, v837, v839, v887, v892, v896, v897, v907, v912, v926, v928;
    uint64_t v8, v9, v10, v12, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56, v65, v68,
        v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v88, v102, v103, v104, v111, v115, v116, v117,
        v129, v133, v136, v147, v153, v156, v157, v158, v159, v160, v169, v172, v174, v175, v176, v178,
        v179, v180, v181, v185, v188, v189, v192, v206, v207, v213, v214, v215, v217, v218, v219, v220,
        v230, v234, v237, v248, v253, v256, v257, v258, v259, v260, v269, v272, v274, v275, v276, v278,
        v279, v280, v281, v285, v288, v289, v292, v308, v313, v317, v318, v319, v331, v335, v338, v349,
        v354, v357, v358, v359, v360, v361, v370, v373, v375, v376, v377, v379, v380, v381, v382, v386,
        v389, v390, v393, v407, v431, v432, v433, v442, v443, v444, v446, v449, v450, v451, v461, v465,
        v468, v479, v484, v487, v488, v489, v490, v491, v500, v503, v505, v506, v507, v509, v510, v511,
        v512, v516, v519, v520, v523, v537, v538, v539, v544, v552, v553, v559, v565, v569, v574, v575,
        v576, v577, v579, v580, v581, v582, v588, v590, v591, v592, v597, v610, v614, v615, v616, v617,
        v627, v631, v634, v639, v647, v651, v653, v655, v656, v657, v658, v666, v670, v671, v672, v684,
        v688, v691, v703, v709, v712, v713, v714, v715, v716, v725, v728, v730, v731, v732, v734, v735,
        v736, v737, v741, v744, v745, v747, v761, v766, v767, v768, v770, v771, v772, v773, v783, v787,
        v790, v801, v806, v809, v810, v811, v812, v813, v822, v825, v827, v828, v829, v831, v832, v833,
        v834, v838, v841, v842, v847, v853, v857, v858, v859, v871, v875, v878, v889, v895, v898, v899,
        v900, v901, v902, v911, v914, v916, v917, v918, v920, v921, v922, v923, v927, v930, v931, v936,
        v937, v949;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v90, v92, v97, v101, v120, v124,
        v131, v135, v137, v140, v146, v151, v161, v166, v171, v177, v182, v187, v194, v196, v201, v205,
        v225, v232, v236, v238, v241, v247, v252, v261, v266, v271, v277, v282, v287, v294, v296, v301,
        v305, v322, v326, v333, v337, v339, v342, v348, v353, v362, v367, v372, v378, v383, v388, v395,
        v397, v402, v406, v456, v463, v467, v469, v472, v478, v483, v492, v497, v502, v508, v513, v518,
        v525, v527, v532, v536, v567, v571, v578, v583, v587, v596, v599, v604, v608, v622, v629, v633,
        v635, v638, v645, v650, v659, v675, v679, v686, v690, v692, v695, v702, v707, v717, v722, v727,
        v733, v738, v743, v749, v751, v756, v760, v778, v785, v789, v791, v794, v800, v805, v814, v819,
        v824, v830, v835, v840, v846, v862, v866, v873, v877, v879, v882, v888, v893, v903, v908, v913,
        v919, v924, v929, v935, v939, v944, v948, v951, v956, v960;
    void *v24, *v29, *v86, *v105, *v106, *v112, *v113, *v114, *v127, *v132, *v190, *v228, *v233, *v290,
        *v309, *v310, *v311, *v314, *v315, *v316, *v329, *v334, *v391, *v416, *v420, *v430, *v434, *v459,
        *v464, *v521, *v540, *v541, *v545, *v551, *v593, *v625, *v630, *v667, *v668, *v669, *v682, *v687,
        *v781, *v786, *v843, *v849, *v850, *v851, *v854, *v855, *v856, *v869, *v874, *v932;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v128, v130, v138, v139, v198, v200, v202, v203,
        v204, v229, v231, v239, v240, v298, v300, v302, v303, v304, v330, v332, v340, v341, v399, v401,
        v403, v404, v405, v460, v462, v470, v471, v529, v531, v533, v534, v535, v601, v603, v605, v606,
        v607, v626, v628, v636, v637, v683, v685, v693, v694, v753, v755, v757, v758, v759, v782, v784,
        v792, v793, v870, v872, v880, v881, v941, v943, v945, v946, v947, v953, v955, v957, v958, v959;
    struct s_1452dfd90_0 *v107;
    struct s_1450cb0e0_0 *v108;
    struct s_14124f690_38 *v210;
    struct s_143d1c620_1 *v306;
    struct s_14124f690_40 *v409;
    uint128_t v417, v421;
    struct s_14124f690_42 *v427;
    struct s_14124f690_39 *v428;
    int32_t v429;
    struct s_14124f690_44 *v436;
    struct s_14124f690_46 *v439, *v440, *v448;
    struct s_14124f690_50 *v543;
    struct s_14124f690_49 *v550;
    struct s_14124f690_51 *v555;
    struct s_14124f690_53 *v561;
    struct s_14124f690_54 *v611;
    struct s_14124f690_55 *v662;
    struct s_14124f690_56 *v663;
    struct s_14124f690_57 *v696;
    struct s_14124f690_48 *v763;
    uint8_t local_148[160];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x138b_8;
    *(ptr_u *)&local_148[112] = v2;
    v4 = (struct s_14124f690_35 *)sub_145406060(v1);
    *(ptr_u *)&local_148[96] = a1;
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
    } else if (v3 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v4->f0x98e_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v5 = 0;
                v6 = 0;
                goto L_b42;
            }
            v10 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
            if ((v12 & v10) == 0) {
                v13 = 1;
            } else {
                *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                v14 = (uint8_t)v4->f0x98e_16;
                v15 = v14 * 24;
                v16 = v15 + (uint64_t)g_14a9b3708;
                v17 = atomic_add32(v16, 0xffffffff);
                v18 = v17 - 1;
                if ((uint8_t)v18 == 0) {
                    if ((v18 & 0xff0000) == 0) {
                        if ((v18 & 0xff00) != 0) {
                            v19 = *(uint32_u *)v16;
                            for (;;) {
                                v20 = atomic_cas32(v16, v19, v19 & 0xffff00ff);
                                v21 = v19 == v20;
                                v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                if (v19 != v20) {
                                    v19 = v22;
                                } else {
                                    break;
                                }
                            }
                            v23 = (v22 >> 8) & 0xff;
                            if (v23 != 0) {
                                v24 = (void *)g_14a9b3710 + v15;
                                v25 = *(uint64_u *)v24;
                                v26 = (uint64_t)v23 << 32;
                                *(uint64_u *)local_148 = v25;
                                for (;;) {
                                    if (v25 < 0) {
                                        if ((uint8_t)sub_1400062d0(v24, v23, local_148) != 0) break;
                                        v25 = *(uint64_u *)local_148;
                                    } else {
                                        v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                        v28 = v25 == v27;
                                        v25 = v28 ? v25 : v27;
                                        if (*(uint64_u *)local_148 == (uint64_t)v25) break;
                                        *(uint64_u *)local_148 = v25;
                                    }
                                }
                            }
                        }
                    } else {
                        v29 = (void *)g_14a9b3718 + v15;
                        v30 = v18;
                        for (;;) {
                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                            v31 = atomic_cas32(v16, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                            v32 = (uint32_t)v30 == v31;
                            v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                            v34 = (uint32_t)v30 != v31;
                            if (v34) {
                                v30 = v33;
                            } else {
                                v35 = *(uint64_u *)v29;
                                for (;;) {
                                    *(uint64_u *)local_148 = v35;
                                    for (;;) {
                                        if (v35 > -1) {
                                            v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                            v37 = v35 == v36;
                                            v35 = v37 ? v35 : v36;
                                            if (*(uint64_u *)local_148 == (uint64_t)v35) goto break_b408;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_148) != 0) goto break_b408;
                                        v35 = *(uint64_u *)local_148;
                                    }
                                }
                            }
                        break_b408:
                            if (!v34) break;
                        }
                    }
                }
                v38 = v4->f0x98f_8;
                v39 = v4->f0x98e_8;
                v40 = (uint64_t)v38 - 1;
                v41 = ((uint32_t)v38 << 8) | v39;
                v42 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                v43 = (uint16_t)v41 == v42;
                v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                if (v43) {
                    v45 = v40;
                } else {
                    for (;;) {
                        v46 = (uint8_t)(v44 >> 8) - 1;
                        v47 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                        v48 = (uint16_t)v44 == v47;
                        if ((uint16_t)v44 != v47) {
                            v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                        } else {
                            v45 = v46;
                            break;
                        }
                    }
                }
                if (v45 == 0) {
                    v49 = v14 << 32;
                    v50 = *(uint16_u *)&g_14a9b3dac;
                    v51 = *(uint16_u *)&g_14a9b3dae;
                    v52 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v53 = v50;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v50;
                        v54 = (uint32_t)v52;
                        v55 = (v53 << 32) | ((uint64_t)v51 << 48) | v54;
                        v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, (v53 << 48) | v49 | v54);
                        v57 = v55 == v56;
                        v52 = v57 ? v55 : v56;
                        v50 = v52 >> 32;
                        v51 = v52 >> 48;
                    } while (v55 != v56);
                }
                v13 = 0;
            }
        } else {
            v13 = 1;
        }
        v58 = v4->f0x98f_8;
        v59 = v4->f0x98e_8;
        v60 = ((uint32_t)v58 << 8) | v59;
        v61 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
        v62 = (uint16_t)v60 == v61;
        if (v62) {
            v63 = v58;
            v64 = v59;
        } else {
            v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
            for (;;) {
                v66 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
                v67 = (uint16_t)v65 == v66;
                if ((uint16_t)v65 != v66) {
                    v65 = v67 ? v65 : (v65 & 0xffffffffffff0000) | v66;
                } else {
                    break;
                }
            }
            v63 = (uint32_t)v65 >> 8;
            v64 = v65;
        }
        *(uint32_u *)&local_148[80] = v13;
        if (v63 == 0) {
            for (;;) {
            continue_14124f7d1:
                v68 = *(uint64_u *)&g_14a9b3da8;
                v69 = v68 >> 32;
                if ((uint16_t)(v68 >> 32) == 64) continue;
                v70 = v68 >> 48;
                v71 = (uint32_t)(v68 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48));
                v72 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v71);
                v73 = v68 == v72;
                if (!v73) {
                    v74 = v73 ? v68 : v72;
                    for (;;) {
                        v69 = v74 >> 32;
                        if ((uint16_t)(v74 >> 32) == 64) goto continue_14124f7d1;
                        v75 = v74 >> 48;
                        v76 = (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48));
                        v77 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v76);
                        v78 = v74 == v77;
                        if (v74 != v77) {
                            v74 = v78 ? v74 : v77;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v69 <= 63) break;
            }
            v79 = (uint8_t)v69;
            v80 = v79 | 0x100;
            v81 = (uint32_t)v64 | 0x100;
            for (;;) {
                v82 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v81, v80);
                v83 = (uint16_t)v81 == v82;
                v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                if (v83) break;
                v80 = ((uint32_t)v81 & 0xffffff00) | v79;
            }
            v64 = v69;
        } else {
            for (; v64 == 255; v64 = v4->f0x98e_16) {
            }
        }
        v84 = (uint64_t)v64 * 24;
        v85 = v84 + (uint64_t)g_14a9b3708;
        v86 = (void *)g_14a9b3718 + v84;
        v87 = *(uint32_u *)v85;
        for (;;) {
        continue_b25:
            v88 = v87;
            if ((v87 & 0x10000ff) == 0) {
                v89 = atomic_cas32(v85, v87, v87 | 0x1000000);
                v90 = v87 == v89;
                if (v87 == v89) break;
                v87 = v90 ? v88 : (uint64_t)v89;
            } else {
                v91 = atomic_cas32(v85, v87, v87 + 0x10000);
                v92 = v87 == v91;
                if (v87 != v91) {
                    v87 = v92 ? v88 : (uint64_t)v91;
                    continue;
                }
                v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                v94 = *(uint64_u *)v86;
                v95 = v93;
                while (v95 != 0) {
                    if (v94 < 4294967296) {
                        pause();
                        v94 = *(uint64_u *)v86;
                    } else {
                        v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                        v97 = v94 == v96;
                        v98 = v97 ? v94 : v96;
                        if (v94 == v98) {
                            v87 = v88;
                            goto continue_b25;
                        }
                        v94 = v98;
                    }
                    v95 = v95 - 1;
                }
                v99 = *(uint64_u *)v86;
                do {
                    *(uint64_u *)local_148 = v99;
                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_148) {
                        if ((uint8_t)sub_140006180(v86, 1, local_148) != 0) {
                            v87 = v88;
                            goto continue_b25;
                        }
                    }
                    v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                    v101 = v99 == v100;
                    v99 = v101 ? v99 : v100;
                } while (*(uint64_u *)local_148 != (uint64_t)v99);
                v87 = v88;
            }
        }
        a1 = *(ptr_u *)&local_148[96];
        v6 = *(uint32_u *)&local_148[80];
        v102 = (uint64_t)1 << (v64 & 0x3f);
        v103 = (uint32_t)v64 >> 6 << 3;
        v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v103;
        v105 = (void *)(v104 + 5016);
        *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
        v106 = (void *)(v104 + 5008);
        *(uint64_u *)v106 = *(uint64_u *)v106 | v102;
        v5 = 1;
    }
L_b42:
    if (v4->f0x978_64 != 0 && v4->f0x98a_8 == 0) {
        *(uint64_u *)local_148 = 0;
        if ((void *)&v4->f0x978_64 != local_148) {
            sub_140004b40(&g_14abbf350);
            v107 = (struct s_1452dfd90_0 *)v4->f0x978_64;
            if (v107 != NULL) {
                sub_1452dfd90(v107, (void *)v4 + 2424);
            }
            v4->f0x978_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v108 = *(ptr_u *)local_148;
            if (v108 != NULL) {
                sub_1450cb0e0(v108, local_148);
            }
        }
        v4->f0x989_8 = 1;
        v4->f0x990_32 = 0x7f7fffff;
    }
    if (v4->f0x94c_32 != 0) {
        *(ptr_u *)local_148 = &local_88;
        *(ptr_u *)&local_148[8] = (void *)sub_1438739e0;
        *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
        local_88 = (uint64_t)v4;
        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_148);
    }
    if (v5 != 0) {
        *(uint32_u *)&local_148[80] = v6;
        v109 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v110 = v4->f0x98e_16;
        v111 = rol64(0xfffffffffffffffe, v110 & 0x3f);
        v112 = (void *)v109 + ((uint32_t)v110 >> 6 << 3);
        v113 = v112 + 5016;
        *(uint64_u *)v113 = *(uint64_u *)v113 & v111;
        v114 = v112 + 5008;
        *(uint64_u *)v114 = *(uint64_u *)v114 & v111;
        *(ptr_u *)&local_148[88] = (void *)v109 + 5016;
        v115 = (uint8_t)v4->f0x98e_16;
        v116 = v115 * 24;
        v117 = v116 + (uint64_t)g_14a9b3708;
        v118 = *(uint32_u *)v117;
        for (;;) {
            v119 = atomic_cas32(v117, v118, v118 & 0xfeffffff);
            v120 = v118 == v119;
            v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
            if (v118 != v119) {
                v118 = v121;
            } else {
                break;
            }
        }
        if ((v121 & 0xff0000) == 0) {
            if ((v121 & 0xff00) != 0) {
                v122 = *(uint32_u *)v117;
                for (;;) {
                    v123 = atomic_cas32(v117, v122, v122 & 0xffff00ff);
                    v124 = v122 == v123;
                    v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                    if (v122 != v123) {
                        v122 = v125;
                    } else {
                        break;
                    }
                }
                v126 = (v125 >> 8) & 0xff;
                if (v126 != 0) {
                    v127 = (void *)g_14a9b3710 + v116;
                    v128 = *(uint64_u *)v127;
                    v129 = (uint64_t)v126 << 32;
                    *(uint64_u *)local_148 = v128;
                    for (;;) {
                        if (v128 < 0) {
                            if ((uint8_t)sub_1400062d0(v127, v126, local_148) != 0) break;
                            v128 = *(uint64_u *)local_148;
                        } else {
                            v130 = atomic_cas64((uint64_t)v127, (uint64_t)v128, v128 + v129);
                            v131 = v128 == v130;
                            v128 = v131 ? v128 : v130;
                            if (*(uint64_u *)local_148 == (uint64_t)v128) break;
                            *(uint64_u *)local_148 = v128;
                        }
                    }
                }
            }
        } else {
            v132 = (void *)g_14a9b3718 + v116;
            v133 = v121 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v133 & 0xff0000) == 0) break;
                v134 = atomic_cas32(v117, (uint32_t)v133, (uint32_t)(v133 - 0x10000));
                v135 = (uint32_t)v133 == v134;
                v136 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
                v137 = (uint32_t)v133 != v134;
                if (v137) {
                    v133 = v136;
                } else {
                    v138 = *(uint64_u *)v132;
                    for (;;) {
                        *(uint64_u *)local_148 = v138;
                        for (;;) {
                            if (v138 > -1) {
                                v139 = atomic_cas64((uint64_t)v132, (uint64_t)v138, (uint64_t)(v138 + 4294967296));
                                v140 = v138 == v139;
                                v138 = v140 ? v138 : v139;
                                if (*(uint64_u *)local_148 == (uint64_t)v138) goto break_b67;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v132, 1, local_148) != 0) goto break_b67;
                            v138 = *(uint64_u *)local_148;
                        }
                    }
                }
            break_b67:
                if (!v137) break;
            }
        }
        v141 = v4->f0x98f_8;
        v142 = v4->f0x98e_8;
        v143 = (uint64_t)v141 - 1;
        v144 = ((uint32_t)v141 << 8) | v142;
        v145 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v144, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)));
        v146 = (uint16_t)v144 == v145;
        v147 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
        a1 = *(ptr_u *)&local_148[96];
        if (v146) {
            v148 = v143;
        } else {
            for (;;) {
                v149 = (uint8_t)(v147 >> 8) - 1;
                v150 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v147, (uint16_t)(((uint8_t)(v147 >> 8) == 1 ? 255 : (uint32_t)v147 & 0xff) | ((uint32_t)v149 << 8)));
                v151 = (uint16_t)v147 == v150;
                if ((uint16_t)v147 != v150) {
                    v147 = v151 ? v147 : (v147 & 0xffffffffffff0000) | v150;
                } else {
                    v148 = v149;
                    break;
                }
            }
        }
        v152 = *(uint32_u *)&local_148[80];
        if (v148 == 0) {
            v153 = v115 << 32;
            v154 = *(uint16_u *)&g_14a9b3dac;
            v155 = *(uint16_u *)&g_14a9b3dae;
            v156 = *(uint32_u *)&g_14a9b3da8;
            do {
                v157 = v154;
                *(uint16_u *)(g_14a9b3d20 + (v115 << 1)) = v154;
                v158 = (uint32_t)v156;
                v159 = (v157 << 32) | ((uint64_t)v155 << 48) | v158;
                v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v159, (v157 << 48) | v153 | v158);
                v161 = v159 == v160;
                v156 = v161 ? v159 : v160;
                v154 = v156 >> 32;
                v155 = v156 >> 48;
            } while (v159 != v160);
        }
        if (v152 == 0) {
            v162 = v4->f0x98f_8;
            v163 = v4->f0x98e_8;
            v164 = ((uint32_t)v162 << 8) | v163;
            v165 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v164, (uint16_t)(((uint32_t)(uint8_t)(v162 + 1) << 8) | v163));
            v166 = (uint16_t)v164 == v165;
            if (v166) {
                v167 = v162;
                v168 = v163;
            } else {
                v169 = v166 ? (uint64_t)v164 : ((uint64_t)v164 & 0xffffffffffff0000) | v165;
                for (;;) {
                    v170 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v169, (uint16_t)((uint32_t)v169 + 256));
                    v171 = (uint16_t)v169 == v170;
                    if ((uint16_t)v169 != v170) {
                        v169 = v171 ? v169 : (v169 & 0xffffffffffff0000) | v170;
                    } else {
                        break;
                    }
                }
                v167 = (uint32_t)v169 >> 8;
                v168 = v169;
            }
            if (v167 != 0) {
                for (; v168 == 255; v168 = v4->f0x98e_16) {
                }
            } else {
                for (;;) {
                continue_14124fd35:
                    v172 = *(uint64_u *)&g_14a9b3da8;
                    v173 = v172 >> 32;
                    if ((uint16_t)(v172 >> 32) == 64) continue;
                    v174 = v172 >> 48;
                    v175 = (uint32_t)(v172 + 1) | ((v174 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v174 << 1)) << 48));
                    v176 = atomic_cas64((uint64_t)&g_14a9b3da8, v172, v175);
                    v177 = v172 == v176;
                    if (!v177) {
                        v178 = v177 ? v172 : v176;
                        for (;;) {
                            v173 = v178 >> 32;
                            if ((uint16_t)(v178 >> 32) == 64) goto continue_14124fd35;
                            v179 = v178 >> 48;
                            v180 = (uint32_t)(v178 + 1) | ((v179 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v179 << 1)) << 48));
                            v181 = atomic_cas64((uint64_t)&g_14a9b3da8, v178, v180);
                            v182 = v178 == v181;
                            if (v178 != v181) {
                                v178 = v182 ? v178 : v181;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v173 <= 63) break;
                }
                v183 = (uint8_t)v173;
                v184 = v183 | 0x100;
                v185 = (uint32_t)v168 | 0x100;
                for (;;) {
                    v186 = atomic_cas16((uint64_t)&v4->f0x98e_8, (uint16_t)v185, v184);
                    v187 = (uint16_t)v185 == v186;
                    v185 = v187 ? v185 : (v185 & 0xffffffffffff0000) | v186;
                    if (v187) break;
                    v184 = ((uint32_t)v185 & 0xffffff00) | v183;
                }
                v168 = v173;
            }
            v188 = (uint64_t)v168 * 24;
            v189 = v188 + (uint64_t)g_14a9b3708;
            v190 = (void *)g_14a9b3710 + v188;
            v191 = *(uint32_u *)v189;
            for (;;) {
            continue_b104:
                v192 = v191;
                if ((v191 & 0x1ff0000) == 0) {
                    v193 = atomic_cas32(v189, v191, v191 + 1);
                    v194 = v191 == v193;
                    if (v191 == v193) break;
                    v191 = v194 ? v192 : (uint64_t)v193;
                } else {
                    v195 = atomic_cas32(v189, v191, v191 + 256);
                    v196 = v191 == v195;
                    if (v191 != v195) {
                        v191 = v196 ? v192 : (uint64_t)v195;
                        continue;
                    }
                    v197 = ((uint32_t)*(uint64_u *)v190 >> 7) & 0xffffff;
                    v198 = *(uint64_u *)v190;
                    v199 = v197;
                    while (v199 != 0) {
                        if (v198 < 4294967296) {
                            pause();
                            v198 = *(uint64_u *)v190;
                        } else {
                            v200 = atomic_cas64((uint64_t)v190, (uint64_t)v198, (uint64_t)(v198 + -4294967296));
                            v201 = v198 == v200;
                            v202 = v201 ? v198 : v200;
                            if (v198 == v202) {
                                v191 = v192;
                                goto continue_b104;
                            }
                            v198 = v202;
                        }
                        v199 = v199 - 1;
                    }
                    v203 = *(uint64_u *)v190;
                    do {
                        *(uint64_u *)local_148 = v203;
                        for (; v203 <= 4294967295; v203 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v190, 1, local_148) != 0) {
                                v191 = v192;
                                goto continue_b104;
                            }
                        }
                        v204 = atomic_cas64((uint64_t)v190, (uint64_t)v203, (uint64_t)(v203 + -4294967296));
                        v205 = v203 == v204;
                        v203 = v205 ? v203 : v204;
                    } while (*(uint64_u *)local_148 != (uint64_t)v203);
                    v191 = v192;
                }
            }
            v206 = *(uint64_u *)&local_148[88] + ((uint64_t)((uint32_t)v168 >> 6) << 3);
            *(uint64_u *)v206 = *(uint64_u *)v206 | ((uint64_t)1 << (v168 & 0x3f));
        }
    }
    v207 = *(uint64_u *)&local_148[112] + 5003;
    sub_143873b60(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v208 = a1->f0x9c_32;
    v209 = *(uint8_t *)v207;
    *(uint64_u *)&local_148[112] = v207;
    v210 = (struct s_14124f690_38 *)sub_145406060(v208);
    if (v210 == NULL) {
        sub_143d1c620(v210, a1);
    } else if (v209 == 0) {
        sub_143d1c620(v210, a1);
    } else {
        v211 = v210->f0x98e_16;
        v212 = (v207 & 0xffffffffffffff00) | 1;
        v213 = (uint64_t)v211 & 0xff;
        if (v213 != 255) {
            v214 = (uint64_t)((uint32_t)v213 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v214 + 5008) >> ((uint64_t)v211 & 0x3f)) & 1) {
                sub_143d1c620(v210, a1);
                goto L_b246;
            }
            v215 = (uint64_t)1 << ((uint8_t)v211 & 0x3f);
            v216 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v217 = *(uint64_u *)((void *)v216 + v214 + 5016);
            if ((v217 & v215) != 0) {
                *(uint64_u *)((void *)v216 + 5016 + v214) = ~v215 & v217;
                v218 = (uint8_t)v210->f0x98e_16;
                v219 = v218 * 24;
                v220 = v219 + (uint64_t)g_14a9b3708;
                v221 = atomic_add32(v220, 0xffffffff);
                v222 = v221 - 1;
                if ((uint8_t)v222 == 0) {
                    if ((v222 & 0xff0000) == 0) {
                        if ((v222 & 0xff00) != 0) {
                            v223 = *(uint32_u *)v220;
                            for (;;) {
                                v224 = atomic_cas32(v220, v223, v223 & 0xffff00ff);
                                v225 = v223 == v224;
                                v226 = v225 ? (uint64_t)v223 : (uint64_t)v224;
                                if (v223 != v224) {
                                    v223 = v226;
                                } else {
                                    break;
                                }
                            }
                            v227 = (v226 >> 8) & 0xff;
                            if (v227 != 0) {
                                v228 = (void *)g_14a9b3710 + v219;
                                v229 = *(uint64_u *)v228;
                                v230 = (uint64_t)v227 << 32;
                                *(uint64_u *)local_148 = v229;
                                for (;;) {
                                    if (v229 < 0) {
                                        if ((uint8_t)sub_1400062d0(v228, v227, local_148) != 0) break;
                                        v229 = *(uint64_u *)local_148;
                                    } else {
                                        v231 = atomic_cas64((uint64_t)v228, (uint64_t)v229, v229 + v230);
                                        v232 = v229 == v231;
                                        v229 = v232 ? v229 : v231;
                                        if (*(uint64_u *)local_148 == (uint64_t)v229) break;
                                        *(uint64_u *)local_148 = v229;
                                    }
                                }
                            }
                        }
                    } else {
                        v233 = (void *)g_14a9b3718 + v219;
                        v234 = v222;
                        for (;;) {
                            if (((uint32_t)v234 & 0xff0000) == 0) break;
                            v235 = atomic_cas32(v220, (uint32_t)v234, (uint32_t)(v234 - 0x10000));
                            v236 = (uint32_t)v234 == v235;
                            v237 = v236 ? (uint64_t)(uint32_t)v234 : (uint64_t)v235;
                            v238 = (uint32_t)v234 != v235;
                            if (v238) {
                                v234 = v237;
                            } else {
                                v239 = *(uint64_u *)v233;
                                for (;;) {
                                    *(uint64_u *)local_148 = v239;
                                    for (;;) {
                                        if (v239 > -1) {
                                            v240 = atomic_cas64((uint64_t)v233, (uint64_t)v239, (uint64_t)(v239 + 4294967296));
                                            v241 = v239 == v240;
                                            v239 = v241 ? v239 : v240;
                                            if (*(uint64_u *)local_148 == (uint64_t)v239) goto break_b422;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v233, 1, local_148) != 0) goto break_b422;
                                        v239 = *(uint64_u *)local_148;
                                    }
                                }
                            }
                        break_b422:
                            if (!v238) break;
                        }
                    }
                }
                v242 = v210->f0x98f_8;
                v243 = v210->f0x98e_8;
                v244 = (uint64_t)v242 - 1;
                v245 = ((uint32_t)v242 << 8) | v243;
                v246 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v245, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v244 == 0) | v243) | ((uint32_t)(uint8_t)v244 << 8)));
                v247 = (uint16_t)v245 == v246;
                v248 = v247 ? (uint64_t)v245 : ((uint64_t)v245 & 0xffffffffffff0000) | v246;
                if (v247) {
                    v249 = v244;
                } else {
                    for (;;) {
                        v250 = (uint8_t)(v248 >> 8) - 1;
                        v251 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v248, (uint16_t)(((uint8_t)(v248 >> 8) == 1 ? 255 : (uint32_t)v248 & 0xff) | ((uint32_t)v250 << 8)));
                        v252 = (uint16_t)v248 == v251;
                        if ((uint16_t)v248 != v251) {
                            v248 = v252 ? v248 : (v248 & 0xffffffffffff0000) | v251;
                        } else {
                            v249 = v250;
                            break;
                        }
                    }
                }
                if (v249 == 0) {
                    v253 = v218 << 32;
                    v254 = *(uint16_u *)&g_14a9b3dac;
                    v255 = *(uint16_u *)&g_14a9b3dae;
                    v256 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v257 = v254;
                        *(uint16_u *)(g_14a9b3d20 + (v218 << 1)) = v254;
                        v258 = (uint32_t)v256;
                        v259 = (v257 << 32) | ((uint64_t)v255 << 48) | v258;
                        v260 = atomic_cas64((uint64_t)&g_14a9b3da8, v259, (v257 << 48) | v253 | v258);
                        v261 = v259 == v260;
                        v256 = v261 ? v259 : v260;
                        v254 = v256 >> 32;
                        v255 = v256 >> 48;
                    } while (v259 != v260);
                }
                v212 = 0;
            }
        }
        v262 = v210->f0x98f_8;
        v263 = v210->f0x98e_8;
        v264 = ((uint32_t)v262 << 8) | v263;
        v265 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v264, (uint16_t)(((uint32_t)(uint8_t)(v262 + 1) << 8) | v263));
        v266 = (uint16_t)v264 == v265;
        if (v266) {
            v267 = v262;
            v268 = v263;
        } else {
            v269 = v266 ? (uint64_t)v264 : ((uint64_t)v264 & 0xffffffffffff0000) | v265;
            for (;;) {
                v270 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v269, (uint16_t)((uint32_t)v269 + 256));
                v271 = (uint16_t)v269 == v270;
                if ((uint16_t)v269 != v270) {
                    v269 = v271 ? v269 : (v269 & 0xffffffffffff0000) | v270;
                } else {
                    break;
                }
            }
            v267 = (uint32_t)v269 >> 8;
            v268 = v269;
        }
        *(uint32_u *)&local_148[80] = v212;
        if (v267 == 0) {
            for (;;) {
            continue_14124fff6:
                v272 = *(uint64_u *)&g_14a9b3da8;
                v273 = v272 >> 32;
                if ((uint16_t)(v272 >> 32) == 64) continue;
                v274 = v272 >> 48;
                v275 = (uint32_t)(v272 + 1) | ((v274 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v274 << 1)) << 48));
                v276 = atomic_cas64((uint64_t)&g_14a9b3da8, v272, v275);
                v277 = v272 == v276;
                if (!v277) {
                    v278 = v277 ? v272 : v276;
                    for (;;) {
                        v273 = v278 >> 32;
                        if ((uint16_t)(v278 >> 32) == 64) goto continue_14124fff6;
                        v279 = v278 >> 48;
                        v280 = (uint32_t)(v278 + 1) | ((v279 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v279 << 1)) << 48));
                        v281 = atomic_cas64((uint64_t)&g_14a9b3da8, v278, v280);
                        v282 = v278 == v281;
                        if (v278 != v281) {
                            v278 = v282 ? v278 : v281;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v273 <= 63) break;
            }
            v283 = (uint8_t)v273;
            v284 = v283 | 0x100;
            v285 = (uint32_t)v268 | 0x100;
            for (;;) {
                v286 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v285, v284);
                v287 = (uint16_t)v285 == v286;
                v285 = v287 ? v285 : (v285 & 0xffffffffffff0000) | v286;
                if (v287) break;
                v284 = ((uint32_t)v285 & 0xffffff00) | v283;
            }
            v268 = v273;
        } else {
            for (; v268 == 255; v268 = v210->f0x98e_16) {
            }
        }
        v288 = (uint64_t)v268 * 24;
        v289 = v288 + (uint64_t)g_14a9b3708;
        v290 = (void *)g_14a9b3718 + v288;
        v291 = *(uint32_u *)v289;
        for (;;) {
        continue_b145:
            v292 = v291;
            if ((v291 & 0x10000ff) == 0) {
                v293 = atomic_cas32(v289, v291, v291 | 0x1000000);
                v294 = v291 == v293;
                if (v291 == v293) break;
                v291 = v294 ? v292 : (uint64_t)v293;
            } else {
                v295 = atomic_cas32(v289, v291, v291 + 0x10000);
                v296 = v291 == v295;
                if (v291 != v295) {
                    v291 = v296 ? v292 : (uint64_t)v295;
                    continue;
                }
                v297 = ((uint32_t)*(uint64_u *)v290 >> 7) & 0xffffff;
                v298 = *(uint64_u *)v290;
                v299 = v297;
                while (v299 != 0) {
                    if (v298 < 4294967296) {
                        pause();
                        v298 = *(uint64_u *)v290;
                    } else {
                        v300 = atomic_cas64((uint64_t)v290, (uint64_t)v298, (uint64_t)(v298 + -4294967296));
                        v301 = v298 == v300;
                        v302 = v301 ? v298 : v300;
                        if (v298 == v302) {
                            v291 = v292;
                            goto continue_b145;
                        }
                        v298 = v302;
                    }
                    v299 = v299 - 1;
                }
                v303 = *(uint64_u *)v290;
                do {
                    *(uint64_u *)local_148 = v303;
                    for (; v303 <= 4294967295; v303 = *(uint64_u *)local_148) {
                        if ((uint8_t)sub_140006180(v290, 1, local_148) != 0) {
                            v291 = v292;
                            goto continue_b145;
                        }
                    }
                    v304 = atomic_cas64((uint64_t)v290, (uint64_t)v303, (uint64_t)(v303 + -4294967296));
                    v305 = v303 == v304;
                    v303 = v305 ? v303 : v304;
                } while (*(uint64_u *)local_148 != (uint64_t)v303);
                v291 = v292;
            }
        }
        v306 = *(ptr_u *)&local_148[96];
        v307 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_148[88] = (void *)v307 + 5016;
        v308 = (uint64_t)1 << (v268 & 0x3f);
        v309 = (void *)v307 + ((uint32_t)v268 >> 6 << 3);
        v310 = v309 + 5016;
        *(uint64_u *)v310 = *(uint64_u *)v310 | v308;
        v311 = v309 + 5008;
        *(uint64_u *)v311 = *(uint64_u *)v311 | v308;
        sub_143d1c620(v210, v306);
        v312 = v210->f0x98e_16;
        v313 = rol64(0xfffffffffffffffe, v312 & 0x3f);
        v314 = (void *)v307 + ((uint32_t)v312 >> 6 << 3);
        v315 = v314 + 5016;
        *(uint64_u *)v315 = *(uint64_u *)v315 & v313;
        v316 = v314 + 5008;
        *(uint64_u *)v316 = *(uint64_u *)v316 & v313;
        v317 = (uint8_t)v210->f0x98e_16;
        v318 = v317 * 24;
        v319 = v318 + (uint64_t)g_14a9b3708;
        v320 = *(uint32_u *)v319;
        for (;;) {
            v321 = atomic_cas32(v319, v320, v320 & 0xfeffffff);
            v322 = v320 == v321;
            v323 = v322 ? (uint64_t)v320 : (uint64_t)v321;
            if (v320 != v321) {
                v320 = v323;
            } else {
                break;
            }
        }
        if ((v323 & 0xff0000) == 0) {
            if ((v323 & 0xff00) != 0) {
                v324 = *(uint32_u *)v319;
                for (;;) {
                    v325 = atomic_cas32(v319, v324, v324 & 0xffff00ff);
                    v326 = v324 == v325;
                    v327 = v326 ? (uint64_t)v324 : (uint64_t)v325;
                    if (v324 != v325) {
                        v324 = v327;
                    } else {
                        break;
                    }
                }
                v328 = (v327 >> 8) & 0xff;
                if (v328 != 0) {
                    v329 = (void *)g_14a9b3710 + v318;
                    v330 = *(uint64_u *)v329;
                    v331 = (uint64_t)v328 << 32;
                    *(uint64_u *)local_148 = v330;
                    for (;;) {
                        if (v330 < 0) {
                            if ((uint8_t)sub_1400062d0(v329, v328, local_148) != 0) break;
                            v330 = *(uint64_u *)local_148;
                        } else {
                            v332 = atomic_cas64((uint64_t)v329, (uint64_t)v330, v330 + v331);
                            v333 = v330 == v332;
                            v330 = v333 ? v330 : v332;
                            if (*(uint64_u *)local_148 == (uint64_t)v330) break;
                            *(uint64_u *)local_148 = v330;
                        }
                    }
                }
            }
        } else {
            v334 = (void *)g_14a9b3718 + v318;
            v335 = v323 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v335 & 0xff0000) == 0) break;
                v336 = atomic_cas32(v319, (uint32_t)v335, (uint32_t)(v335 - 0x10000));
                v337 = (uint32_t)v335 == v336;
                v338 = v337 ? (uint64_t)(uint32_t)v335 : (uint64_t)v336;
                v339 = (uint32_t)v335 != v336;
                if (v339) {
                    v335 = v338;
                } else {
                    v340 = *(uint64_u *)v334;
                    for (;;) {
                        *(uint64_u *)local_148 = v340;
                        for (;;) {
                            if (v340 > -1) {
                                v341 = atomic_cas64((uint64_t)v334, (uint64_t)v340, (uint64_t)(v340 + 4294967296));
                                v342 = v340 == v341;
                                v340 = v342 ? v340 : v341;
                                if (*(uint64_u *)local_148 == (uint64_t)v340) goto break_b175;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v334, 1, local_148) != 0) goto break_b175;
                            v340 = *(uint64_u *)local_148;
                        }
                    }
                }
            break_b175:
                if (!v339) break;
            }
        }
        v343 = v210->f0x98f_8;
        v344 = v210->f0x98e_8;
        v345 = (uint64_t)v343 - 1;
        v346 = ((uint32_t)v343 << 8) | v344;
        v347 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v346, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v345 == 0) | v344) | ((uint32_t)(uint8_t)v345 << 8)));
        v348 = (uint16_t)v346 == v347;
        v349 = v348 ? (uint64_t)v346 : ((uint64_t)v346 & 0xffffffffffff0000) | v347;
        if (v348) {
            v350 = v345;
        } else {
            for (;;) {
                v351 = (uint8_t)(v349 >> 8) - 1;
                v352 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v349, (uint16_t)(((uint8_t)(v349 >> 8) == 1 ? 255 : (uint32_t)v349 & 0xff) | ((uint32_t)v351 << 8)));
                v353 = (uint16_t)v349 == v352;
                if ((uint16_t)v349 != v352) {
                    v349 = v353 ? v349 : (v349 & 0xffffffffffff0000) | v352;
                } else {
                    v350 = v351;
                    break;
                }
            }
        }
        if (v350 == 0) {
            v354 = v317 << 32;
            v355 = *(uint16_u *)&g_14a9b3dac;
            v356 = *(uint16_u *)&g_14a9b3dae;
            v357 = *(uint32_u *)&g_14a9b3da8;
            do {
                v358 = v355;
                *(uint16_u *)(g_14a9b3d20 + (v317 << 1)) = v355;
                v359 = (uint32_t)v357;
                v360 = (v358 << 32) | ((uint64_t)v356 << 48) | v359;
                v361 = atomic_cas64((uint64_t)&g_14a9b3da8, v360, (v358 << 48) | v354 | v359);
                v362 = v360 == v361;
                v357 = v362 ? v360 : v361;
                v355 = v357 >> 32;
                v356 = v357 >> 48;
            } while (v360 != v361);
        }
        a1 = *(ptr_u *)&local_148[96];
        if (*(uint8_t *)&local_148[80] == 0) {
            v363 = v210->f0x98f_8;
            v364 = v210->f0x98e_8;
            v365 = ((uint32_t)v363 << 8) | v364;
            v366 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v365, (uint16_t)(((uint32_t)(uint8_t)(v363 + 1) << 8) | v364));
            v367 = (uint16_t)v365 == v366;
            if (v367) {
                v368 = v363;
                v369 = v364;
            } else {
                v370 = v367 ? (uint64_t)v365 : ((uint64_t)v365 & 0xffffffffffff0000) | v366;
                for (;;) {
                    v371 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v370, (uint16_t)((uint32_t)v370 + 256));
                    v372 = (uint16_t)v370 == v371;
                    if ((uint16_t)v370 != v371) {
                        v370 = v372 ? v370 : (v370 & 0xffffffffffff0000) | v371;
                    } else {
                        break;
                    }
                }
                v368 = (uint32_t)v370 >> 8;
                v369 = v370;
            }
            if (v368 == 0) {
                for (;;) {
                continue_141250715:
                    v373 = *(uint64_u *)&g_14a9b3da8;
                    v374 = v373 >> 32;
                    if ((uint16_t)(v373 >> 32) == 64) continue;
                    v375 = v373 >> 48;
                    v376 = (uint32_t)(v373 + 1) | ((v375 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v375 << 1)) << 48));
                    v377 = atomic_cas64((uint64_t)&g_14a9b3da8, v373, v376);
                    v378 = v373 == v377;
                    if (!v378) {
                        v379 = v378 ? v373 : v377;
                        for (;;) {
                            v374 = v379 >> 32;
                            if ((uint16_t)(v379 >> 32) == 64) goto continue_141250715;
                            v380 = v379 >> 48;
                            v381 = (uint32_t)(v379 + 1) | ((v380 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v380 << 1)) << 48));
                            v382 = atomic_cas64((uint64_t)&g_14a9b3da8, v379, v381);
                            v383 = v379 == v382;
                            if (v379 != v382) {
                                v379 = v383 ? v379 : v382;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v374 <= 63) break;
                }
                v384 = (uint8_t)v374;
                v385 = v384 | 0x100;
                v386 = (uint32_t)v369 | 0x100;
                for (;;) {
                    v387 = atomic_cas16((uint64_t)&v210->f0x98e_8, (uint16_t)v386, v385);
                    v388 = (uint16_t)v386 == v387;
                    v386 = v388 ? v386 : (v386 & 0xffffffffffff0000) | v387;
                    if (v388) break;
                    v385 = ((uint32_t)v386 & 0xffffff00) | v384;
                }
                v369 = v374;
            } else {
                for (; v369 == 255; v369 = v210->f0x98e_16) {
                }
            }
            v389 = (uint64_t)v369 * 24;
            v390 = v389 + (uint64_t)g_14a9b3708;
            v391 = (void *)g_14a9b3710 + v389;
            v392 = *(uint32_u *)v390;
            for (;;) {
            continue_b229:
                v393 = v392;
                if ((v392 & 0x1ff0000) == 0) {
                    v394 = atomic_cas32(v390, v392, v392 + 1);
                    v395 = v392 == v394;
                    if (v392 == v394) break;
                    v392 = v395 ? v393 : (uint64_t)v394;
                } else {
                    v396 = atomic_cas32(v390, v392, v392 + 256);
                    v397 = v392 == v396;
                    if (v392 != v396) {
                        v392 = v397 ? v393 : (uint64_t)v396;
                        continue;
                    }
                    v398 = ((uint32_t)*(uint64_u *)v391 >> 7) & 0xffffff;
                    v399 = *(uint64_u *)v391;
                    v400 = v398;
                    while (v400 != 0) {
                        if (v399 < 4294967296) {
                            pause();
                            v399 = *(uint64_u *)v391;
                        } else {
                            v401 = atomic_cas64((uint64_t)v391, (uint64_t)v399, (uint64_t)(v399 + -4294967296));
                            v402 = v399 == v401;
                            v403 = v402 ? v399 : v401;
                            if (v399 == v403) {
                                v392 = v393;
                                goto continue_b229;
                            }
                            v399 = v403;
                        }
                        v400 = v400 - 1;
                    }
                    v404 = *(uint64_u *)v391;
                    do {
                        *(uint64_u *)local_148 = v404;
                        for (; v404 <= 4294967295; v404 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v391, 1, local_148) != 0) {
                                v392 = v393;
                                goto continue_b229;
                            }
                        }
                        v405 = atomic_cas64((uint64_t)v391, (uint64_t)v404, (uint64_t)(v404 + -4294967296));
                        v406 = v404 == v405;
                        v404 = v406 ? v404 : v405;
                    } while (*(uint64_u *)local_148 != (uint64_t)v404);
                    v392 = v393;
                }
            }
            v407 = *(uint64_u *)&local_148[88] + ((uint64_t)((uint32_t)v369 >> 6) << 3);
            *(uint64_u *)v407 = *(uint64_u *)v407 | ((uint64_t)1 << (v369 & 0x3f));
        }
    }
L_b246:
    sub_14386fb70(a1);
    sub_1438708e0(a1);
    v408 = a1->f0x9c_32;
    v409 = (struct s_14124f690_40 *)sub_144fe37f0(v408);
    v410 = v409->f0x30_32;
    if (v410 == 0) {
        *(uint64_u *)&local_148[80] = 0;
    } else {
        v411 = v410 - 1;
        v412 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v413 = ((v412 >> 16) ^ v412) * 0x85ebca6b;
        v414 = ((v413 >> 13) ^ v413) * 0xc2b2ae35;
        v415 = (v414 >> 16) ^ v414;
        v416 = (void *)v409->f0x38_64;
        v417 = (uint8_t)v415 & 0x7f;
        v418 = v415 >> 7;
        for (;;) {
            v419 = v418 & v411;
            v420 = v416 + (uint64_t)v419 * 144;
            v421 = *(uint128_t *)v420;
            v422 = movemask8x16(v_eq8x16(v421, v_shuffle8x16(v417, v417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v422 != 0) {
                v423 = (uint16_t)v422;
                do {
                    v424 = ctz32(v423);
                    if (*(uint32_u *)(v420 + ((uint64_t)v424 << 3) + 16) != v412) goto continue_14125094c;
                    v425 = (v419 << 4) | v424;
                    if (v425 == -1) {
                        *(uint64_u *)&local_148[80] = 0;
                        goto L_b257;
                    }
                    *(uint64_u *)&local_148[80] = *(uint64_u *)(v409->f0x28_64 + ((uint64_t)*(uint32_u *)(v416 + (uint64_t)(v425 >> 4) * 144 + ((uint64_t)(v424 & 0xf) << 3) + 20) << 3));
                    goto L_b257;
                continue_14125094c:
                    v426 = (v423 - 1) & v423;
                    v423 = v426;
                } while (v423 != 0);
            }
            if (movemask8x16(v_select8x16(v421, v_neg8x16(v421), v421) & v_ne8x16(v421, 0)) != 0) break;
            v418 = v419 + 1;
        }
        *(uint64_u *)&local_148[80] = 0;
    }
L_b257:
    v427 = (struct s_14124f690_42 *)sub_144f1bf10(v408);
    if (v427 == NULL) {
        v428 = (struct s_14124f690_39 *)(uint64_t)v408;
    } else {
        v429 = v427->f0x24_32;
        if (v429 < 1) {
            v428 = (struct s_14124f690_39 *)(uint64_t)v408;
        } else {
            v430 = (void *)v427->f0x30_64;
            v431 = (int64_t)v429 << 6;
            v432 = v431 + ((int64_t)v429 << 7);
            v433 = 0;
            for (;;) {
                v434 = v430 + v433;
                v431 = (v431 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v434 + 13);
                v435 = *(uint32_u *)(v434 + 88) & 0x400;
                if ((uint8_t)sub_144da4370(v431) == 0 && v435 == 0) goto continue_1412509ec;
                v436 = *(ptr_u *)&local_148[80];
                if (v436 == NULL) {
                    v428 = (struct s_14124f690_39 *)(uint64_t)v408;
                    goto L_b281;
                }
                if (v436->f0x31_8 != 1) {
                    v428 = (struct s_14124f690_39 *)(uint64_t)v408;
                    goto L_b264;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v437 = v408;
                } else {
                    sub_1455db994();
                    v437 = a1->f0x9c_32;
                }
                v438 = *(uint8_t *)*(uint64_u *)&local_148[112];
                v439 = (struct s_14124f690_46 *)sub_145406060(v437);
                *(ptr_u *)&local_148[88] = v439;
                if (v439 == NULL) {
                    *(uint32_u *)&local_148[108] = 0;
                    v440 = v439;
                    v428 = NULL;
                } else {
                    *(uint32_u *)&local_148[108] = 0;
                    if (v438 == 0) {
                        v440 = v439;
                        v428 = NULL;
                    } else {
                        v441 = v439->f0x98e_16;
                        v442 = (uint64_t)v441 & 0xff;
                        if (v442 != 255) {
                            v443 = (uint64_t)((uint32_t)v442 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v443 + 5008) >> ((uint64_t)v441 & 0x3f)) & 1) {
                                *(uint32_u *)&local_148[108] = 0;
                                v440 = v439;
                                v428 = NULL;
                                goto L_b499;
                            }
                            v444 = (uint64_t)1 << ((uint8_t)v441 & 0x3f);
                            v445 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v446 = *(uint64_u *)((void *)v445 + v443 + 5016);
                            if ((v446 & v444) == 0) {
                                v447 = 1;
                                v448 = v439;
                            } else {
                                *(ptr_u *)&local_148[120] = v439;
                                *(uint64_u *)((void *)v445 + 5016 + v443) = ~v444 & v446;
                                v449 = (uint8_t)v439->f0x98e_16;
                                v450 = v449 * 24;
                                v451 = v450 + (uint64_t)g_14a9b3708;
                                v452 = atomic_add32(v451, 0xffffffff);
                                v453 = v452 - 1;
                                if ((uint8_t)v453 == 0) {
                                    if ((v453 & 0xff0000) == 0) {
                                        if ((v453 & 0xff00) != 0) {
                                            v454 = *(uint32_u *)v451;
                                            for (;;) {
                                                v455 = atomic_cas32(v451, v454, v454 & 0xffff00ff);
                                                v456 = v454 == v455;
                                                v457 = v456 ? (uint64_t)v454 : (uint64_t)v455;
                                                if (v454 != v455) {
                                                    v454 = v457;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v458 = (v457 >> 8) & 0xff;
                                            if (v458 != 0) {
                                                v459 = (void *)g_14a9b3710 + v450;
                                                v460 = *(uint64_u *)v459;
                                                v461 = (uint64_t)v458 << 32;
                                                *(uint64_u *)local_148 = v460;
                                                for (;;) {
                                                    if (v460 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v459, v458, local_148) != 0) break;
                                                        v460 = *(uint64_u *)local_148;
                                                    } else {
                                                        v462 = atomic_cas64((uint64_t)v459, (uint64_t)v460, v460 + v461);
                                                        v463 = v460 == v462;
                                                        v460 = v463 ? v460 : v462;
                                                        if (*(uint64_u *)local_148 == (uint64_t)v460) break;
                                                        *(uint64_u *)local_148 = v460;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v464 = (void *)g_14a9b3718 + v450;
                                        v465 = v453;
                                        for (;;) {
                                            if (((uint32_t)v465 & 0xff0000) == 0) break;
                                            v466 = atomic_cas32(v451, (uint32_t)v465, (uint32_t)(v465 - 0x10000));
                                            v467 = (uint32_t)v465 == v466;
                                            v468 = v467 ? (uint64_t)(uint32_t)v465 : (uint64_t)v466;
                                            v469 = (uint32_t)v465 != v466;
                                            if (v469) {
                                                v465 = v468;
                                            } else {
                                                v470 = *(uint64_u *)v464;
                                                for (;;) {
                                                    *(uint64_u *)local_148 = v470;
                                                    for (;;) {
                                                        if (v470 > -1) {
                                                            v471 = atomic_cas64((uint64_t)v464, (uint64_t)v470, (uint64_t)(v470 + 4294967296));
                                                            v472 = v470 == v471;
                                                            v470 = v472 ? v470 : v471;
                                                            if (*(uint64_u *)local_148 == (uint64_t)v470) goto break_b615;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v464, 1, local_148) != 0) goto break_b615;
                                                        v470 = *(uint64_u *)local_148;
                                                    }
                                                }
                                            }
                                        break_b615:
                                            if (!v469) break;
                                        }
                                    }
                                }
                                v439 = *(ptr_u *)&local_148[88];
                                v473 = v439->f0x98f_8;
                                v474 = v439->f0x98e_8;
                                v475 = (uint64_t)v473 - 1;
                                v476 = ((uint32_t)v473 << 8) | v474;
                                v477 = atomic_cas16((uint64_t)&v439->f0x98e_8, (uint16_t)v476, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v475 == 0) | v474) | ((uint32_t)(uint8_t)v475 << 8)));
                                v478 = (uint16_t)v476 == v477;
                                v479 = v478 ? (uint64_t)v476 : ((uint64_t)v476 & 0xffffffffffff0000) | v477;
                                if (v478) {
                                    v480 = v475;
                                } else {
                                    for (;;) {
                                        v481 = (uint8_t)(v479 >> 8) - 1;
                                        v482 = atomic_cas16((uint64_t)&v439->f0x98e_8, (uint16_t)v479, (uint16_t)(((uint8_t)(v479 >> 8) == 1 ? 255 : (uint32_t)v479 & 0xff) | ((uint32_t)v481 << 8)));
                                        v483 = (uint16_t)v479 == v482;
                                        if ((uint16_t)v479 != v482) {
                                            v479 = v483 ? v479 : (v479 & 0xffffffffffff0000) | v482;
                                        } else {
                                            v480 = v481;
                                            break;
                                        }
                                    }
                                }
                                a1 = *(ptr_u *)&local_148[96];
                                v448 = *(ptr_u *)&local_148[120];
                                if (v480 == 0) {
                                    v484 = v449 << 32;
                                    v485 = *(uint16_u *)&g_14a9b3dac;
                                    v486 = *(uint16_u *)&g_14a9b3dae;
                                    v487 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v488 = v485;
                                        *(uint16_u *)(g_14a9b3d20 + (v449 << 1)) = v485;
                                        v489 = (uint32_t)v487;
                                        v490 = (v488 << 32) | ((uint64_t)v486 << 48) | v489;
                                        v491 = atomic_cas64((uint64_t)&g_14a9b3da8, v490, (v488 << 48) | v484 | v489);
                                        v492 = v490 == v491;
                                        v487 = v492 ? v490 : v491;
                                        v485 = v487 >> 32;
                                        v486 = v487 >> 48;
                                    } while (v490 != v491);
                                }
                                v447 = 0;
                            }
                        } else {
                            v447 = 1;
                            v448 = v439;
                        }
                        v493 = v439->f0x98f_8;
                        v494 = v439->f0x98e_8;
                        v495 = ((uint32_t)v493 << 8) | v494;
                        v496 = atomic_cas16((uint64_t)&v439->f0x98e_8, (uint16_t)v495, (uint16_t)(((uint32_t)(uint8_t)(v493 + 1) << 8) | v494));
                        v497 = (uint16_t)v495 == v496;
                        if (v497) {
                            v498 = v493;
                            v499 = v494;
                        } else {
                            v500 = v497 ? (uint64_t)v495 : ((uint64_t)v495 & 0xffffffffffff0000) | v496;
                            for (;;) {
                                v501 = atomic_cas16((uint64_t)&v439->f0x98e_8, (uint16_t)v500, (uint16_t)((uint32_t)v500 + 256));
                                v502 = (uint16_t)v500 == v501;
                                if ((uint16_t)v500 != v501) {
                                    v500 = v502 ? v500 : (v500 & 0xffffffffffff0000) | v501;
                                } else {
                                    break;
                                }
                            }
                            v498 = (uint32_t)v500 >> 8;
                            v499 = v500;
                        }
                        *(uint32_u *)&local_148[108] = v447;
                        *(ptr_u *)&local_148[120] = v448;
                        if (v498 == 0) {
                            for (;;) {
                            continue_141251741:
                                v503 = *(uint64_u *)&g_14a9b3da8;
                                v504 = v503 >> 32;
                                if ((uint16_t)(v503 >> 32) == 64) continue;
                                v505 = v503 >> 48;
                                v506 = (uint32_t)(v503 + 1) | ((v505 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v505 << 1)) << 48));
                                v507 = atomic_cas64((uint64_t)&g_14a9b3da8, v503, v506);
                                v508 = v503 == v507;
                                if (!v508) {
                                    v509 = v508 ? v503 : v507;
                                    for (;;) {
                                        v504 = v509 >> 32;
                                        if ((uint16_t)(v509 >> 32) == 64) goto continue_141251741;
                                        v510 = v509 >> 48;
                                        v511 = (uint32_t)(v509 + 1) | ((v510 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v510 << 1)) << 48));
                                        v512 = atomic_cas64((uint64_t)&g_14a9b3da8, v509, v511);
                                        v513 = v509 == v512;
                                        if (v509 != v512) {
                                            v509 = v513 ? v509 : v512;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v504 <= 63) break;
                            }
                            v514 = (uint8_t)v504;
                            v515 = v514 | 0x100;
                            v516 = (uint32_t)v499 | 0x100;
                            for (;;) {
                                v517 = atomic_cas16((uint64_t)&v439->f0x98e_8, (uint16_t)v516, v515);
                                v518 = (uint16_t)v516 == v517;
                                v516 = v518 ? v516 : (v516 & 0xffffffffffff0000) | v517;
                                if (v518) break;
                                v515 = ((uint32_t)v516 & 0xffffff00) | v514;
                            }
                            v499 = v504;
                        } else {
                            for (; v499 == 255; v499 = v439->f0x98e_16) {
                            }
                        }
                        v519 = (uint64_t)v499 * 24;
                        v520 = v519 + (uint64_t)g_14a9b3708;
                        v521 = (void *)g_14a9b3718 + v519;
                        v522 = *(uint32_u *)v520;
                        for (;;) {
                        continue_b482:
                            v523 = v522;
                            if ((v522 & 0x10000ff) == 0) {
                                v524 = atomic_cas32(v520, v522, v522 | 0x1000000);
                                v525 = v522 == v524;
                                if (v522 == v524) break;
                                v522 = v525 ? v523 : (uint64_t)v524;
                            } else {
                                v526 = atomic_cas32(v520, v522, v522 + 0x10000);
                                v527 = v522 == v526;
                                if (v522 != v526) {
                                    v522 = v527 ? v523 : (uint64_t)v526;
                                    continue;
                                }
                                v528 = ((uint32_t)*(uint64_u *)v521 >> 7) & 0xffffff;
                                v529 = *(uint64_u *)v521;
                                v530 = v528;
                                while (v530 != 0) {
                                    if (v529 < 4294967296) {
                                        pause();
                                        v529 = *(uint64_u *)v521;
                                    } else {
                                        v531 = atomic_cas64((uint64_t)v521, (uint64_t)v529, (uint64_t)(v529 + -4294967296));
                                        v532 = v529 == v531;
                                        v533 = v532 ? v529 : v531;
                                        if (v529 == v533) {
                                            v522 = v523;
                                            goto continue_b482;
                                        }
                                        v529 = v533;
                                    }
                                    v530 = v530 - 1;
                                }
                                v534 = *(uint64_u *)v521;
                                do {
                                    *(uint64_u *)local_148 = v534;
                                    for (; v534 <= 4294967295; v534 = *(uint64_u *)local_148) {
                                        if ((uint8_t)sub_140006180(v521, 1, local_148) != 0) {
                                            v522 = v523;
                                            goto continue_b482;
                                        }
                                    }
                                    v535 = atomic_cas64((uint64_t)v521, (uint64_t)v534, (uint64_t)(v534 + -4294967296));
                                    v536 = v534 == v535;
                                    v534 = v536 ? v534 : v535;
                                } while (*(uint64_u *)local_148 != (uint64_t)v534);
                                v522 = v523;
                            }
                        }
                        v439 = *(ptr_u *)&local_148[88];
                        v440 = *(ptr_u *)&local_148[120];
                        v537 = (uint64_t)1 << (v499 & 0x3f);
                        v538 = (uint32_t)v499 >> 6 << 3;
                        v539 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v538;
                        v540 = (void *)(v539 + 5016);
                        *(uint64_u *)v540 = *(uint64_u *)v540 | v537;
                        v541 = (void *)(v539 + 5008);
                        *(uint64_u *)v541 = *(uint64_u *)v541 | v537;
                        v428 = (struct s_14124f690_39 *)((v538 & 0xffffffffffffff00) | 1);
                    }
                }
            L_b499:
                v542 = v439->f0x9a0_32;
                if (v542 != 0x1ffff) {
                    v543 = *(ptr_u *)&g_14abbe2e8;
                    v544 = v542 & 0x1ffff;
                    v545 = (void *)v543->f0x28_64;
                    v546 = *(uint32_u *)(v545 + (v544 << 2));
                    v547 = v543->f0x30_32;
                    if ((~v546 & v547) == 0 && (v546 & 0x7fe0000) == (v542 & 0xfffe0000) && v543->f0x0_64 != 0) {
                        v548 = v547;
                        v549 = v542;
                        v550 = (void *)v440 + 2464;
                        goto L_b583;
                    }
                }
                if (v439->f0x94c_32 == 0) {
                    v549 = v542;
                    v550 = (void *)v440 + 2464;
                } else {
                    v551 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_148[148] = (uint32_t)(uint64_t)v428;
                    *(ptr_u *)&local_148[120] = (void *)v440 + 2464;
                    *(uint64_u *)&local_148[128] = *(uint64_u *)v551 + 5016;
                    v552 = 0;
                    do {
                        v553 = v439->f0x950_64 + v552 * 12;
                        if (*(uint8_t *)(v553 + 8) != 1) goto continue_b555;
                        v554 = *(uint32_u *)v553;
                        v555 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v554 >> 17) & 0x1f) << 3));
                        v556 = v554 & 0x1ffff;
                        v557 = v555->f0x30_32;
                        v558 = *(uint32_u *)(v555->f0x28_64 + ((uint64_t)v556 << 2));
                        v559 = (((v554 >> 22) ^ ((v558 >> 17) & 0x3ff)) | ((v558 & v557) ^ v557)) != 0 ? 0 : v556 * v555->f0x8_32 + v555->f0x0_64;
                        if (*(uint8_t *)(v559 + 48) != 4 || *(uint32_u *)(v553 + 4) == 2) goto continue_b555;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v560 = *(uint8_t *)*(uint64_u *)&local_148[112];
                        v561 = (struct s_14124f690_53 *)sub_144dd11e0(*(uint32_u *)(v559 + 156));
                        v562 = (v561 != NULL) & v560;
                        v563 = ((uint64_t)v561 & 0xffffffffffffff00) | v562;
                        if (v562 == 1) {
                            *(uint32_u *)&local_148[136] = v563;
                            v564 = v561->f0x214_16;
                            v565 = (uint64_t)v564 & 0xff;
                            if (v565 != 255) {
                                if ((*(uint64_u *)(*(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)v565 >> 6) << 3)) >> ((uint64_t)v564 & 0x3f)) & 1) {
                                    v563 = 0;
                                    goto L_b546;
                                }
                            }
                            v566 = atomic_cas16((uint64_t)&v561->f0x214_8, v564, (uint16_t)(((uint32_t)v564 & 0xffffff00) + v565 + 256));
                            v567 = v564 == v566;
                            if (v567) {
                                v568 = v564;
                            } else {
                                v569 = v567 ? (uint64_t)v564 : (uint64_t)v566;
                                for (;;) {
                                    v570 = atomic_cas16((uint64_t)&v561->f0x214_8, (uint16_t)v569, (uint16_t)((uint32_t)v569 + 256));
                                    v571 = (uint16_t)v569 == v570;
                                    if ((uint16_t)v569 != v570) {
                                        v569 = v571 ? v569 : (v569 & 0xffffffffffff0000) | v570;
                                    } else {
                                        v568 = v569;
                                        break;
                                    }
                                }
                            }
                            if ((uint16_t)v568 > 255) {
                                if ((uint8_t)v568 != 255) {
                                    v572 = v568;
                                } else {
                                    do {
                                        v573 = v561->f0x214_16;
                                    } while ((uint8_t)v573 == 255);
                                    v572 = v573;
                                }
                            } else {
                                for (;;) {
                                continue_141251aeb:
                                    v574 = *(uint64_u *)&g_14a9b3da8;
                                    v572 = v574 >> 32;
                                    if ((uint16_t)(v574 >> 32) == 64) continue;
                                    v575 = v574 >> 48;
                                    v576 = (uint32_t)(v574 + 1) | ((v575 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v575 << 1)) << 48));
                                    v577 = atomic_cas64((uint64_t)&g_14a9b3da8, v574, v576);
                                    v578 = v574 == v577;
                                    if (!v578) {
                                        v579 = v578 ? v574 : v577;
                                        for (;;) {
                                            v572 = v579 >> 32;
                                            if ((uint16_t)(v579 >> 32) == 64) goto continue_141251aeb;
                                            v580 = v579 >> 48;
                                            v581 = (uint32_t)(v579 + 1) | ((v580 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v580 << 1)) << 48));
                                            v582 = atomic_cas64((uint64_t)&g_14a9b3da8, v579, v581);
                                            v583 = v579 == v582;
                                            if (v579 != v582) {
                                                v579 = v583 ? v579 : v582;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if (v572 <= 63) break;
                                }
                                v584 = v572;
                                v585 = v568 | 0x100;
                                v586 = atomic_cas16((uint64_t)&v561->f0x214_8, (uint16_t)v585, (uint16_t)(v584 | 0x100));
                                v587 = (uint16_t)v585 == v586;
                                v588 = v587 ? (uint64_t)v585 : ((uint64_t)v585 & 0xffffffffffff0000) | v586;
                                while (!v587) {
                                    v589 = atomic_cas16((uint64_t)&v561->f0x214_8, (uint16_t)v588, (uint16_t)(((uint32_t)v588 & 0xffffff00) | v584));
                                    v587 = (uint16_t)v588 == v589;
                                    v588 = v587 ? v588 : (v588 & 0xffffffffffff0000) | v589;
                                }
                            }
                            v590 = v572;
                            *(uint64_u *)&local_148[152] = v590;
                            v591 = v590 * 24;
                            v592 = v591 + (uint64_t)g_14a9b3708;
                            v593 = (void *)g_14a9b3710 + v591;
                            v594 = *(uint32_u *)v592;
                            for (;;) {
                            continue_b528:
                                if ((v594 & 0x1ff0000) == 0) {
                                    v595 = atomic_cas32(v592, v594, v594 + 1);
                                    v596 = v594 == v595;
                                    if (v594 == v595) break;
                                    v594 = v596 ? (uint64_t)v594 : (uint64_t)v595;
                                } else {
                                    v597 = v594;
                                    v598 = atomic_cas32(v592, v594, v594 + 256);
                                    v599 = v594 == v598;
                                    if (v594 != v598) {
                                        v594 = v599 ? v597 : (uint64_t)v598;
                                        continue;
                                    }
                                    v600 = ((uint32_t)*(uint64_u *)v593 >> 7) & 0xffffff;
                                    v601 = *(uint64_u *)v593;
                                    v602 = v600;
                                    while (v602 != 0) {
                                        if (v601 < 4294967296) {
                                            pause();
                                            v601 = *(uint64_u *)v593;
                                        } else {
                                            v603 = atomic_cas64((uint64_t)v593, (uint64_t)v601, (uint64_t)(v601 + -4294967296));
                                            v604 = v601 == v603;
                                            v605 = v604 ? v601 : v603;
                                            if (v601 == v605) {
                                                v594 = v597;
                                                goto continue_b528;
                                            }
                                            v601 = v605;
                                        }
                                        v602 = v602 - 1;
                                    }
                                    v606 = *(uint64_u *)v593;
                                    do {
                                        *(uint64_u *)local_148 = v606;
                                        for (; v606 <= 4294967295; v606 = *(uint64_u *)local_148) {
                                            if ((uint8_t)sub_140006180(v593, 1, local_148) != 0) {
                                                v594 = v597;
                                                goto continue_b528;
                                            }
                                        }
                                        v607 = atomic_cas64((uint64_t)v593, (uint64_t)v606, (uint64_t)(v606 + -4294967296));
                                        v608 = v606 == v607;
                                        v606 = v608 ? v606 : v607;
                                    } while (*(uint64_u *)local_148 != (uint64_t)v606);
                                    v594 = v597;
                                }
                            }
                            v609 = *(uint64_u *)&local_148[152];
                            a1 = *(ptr_u *)&local_148[96];
                            v439 = *(ptr_u *)&local_148[88];
                            v610 = *(uint64_u *)&local_148[128] + ((uint64_t)(v609 >> 6) << 3);
                            *(uint64_u *)v610 = *(uint64_u *)v610 | ((uint64_t)1 << ((uint8_t)v609 & 0x3f));
                            v563 = *(uint32_u *)&local_148[136];
                        }
                        if (v561 == NULL) goto continue_b555;
                    L_b546:
                        if ((v561->f0x308_8 & 2) != 0) {
                            v611 = *(ptr_u *)&g_14abbe2e8;
                            v612 = (uint32_t)((v559 - v611->f0x0_64) / v611->f0x8_32) & 0x1ffff;
                            v439->f0x9a0_32 = (*(uint32_u *)(v611->f0x28_64 + ((uint64_t)v612 << 2)) & 0xfffe0000) | v612;
                            v439->f0x9f8_8 = 0;
                            v563 = v563;
                        }
                        if ((uint8_t)v563 == 0) goto continue_b555;
                        v613 = v561->f0x214_16;
                        v614 = *(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)v613 >> 6) << 3);
                        *(uint64_u *)v614 = *(uint64_u *)v614 & rol64(0xfffffffffffffffe, v613 & 0x3f);
                        v615 = (uint8_t)v561->f0x214_16;
                        v616 = v615 * 24;
                        v617 = v616 + (uint64_t)g_14a9b3708;
                        v618 = atomic_add32(v617, 0xffffffff);
                        v619 = v618 - 1;
                        if ((uint8_t)v619 == 0) {
                            if ((v619 & 0xff0000) == 0) {
                                if ((v619 & 0xff00) != 0) {
                                    v620 = *(uint32_u *)v617;
                                    for (;;) {
                                        v621 = atomic_cas32(v617, v620, v620 & 0xffff00ff);
                                        v622 = v620 == v621;
                                        v623 = v622 ? (uint64_t)v620 : (uint64_t)v621;
                                        if (v620 != v621) {
                                            v620 = v623;
                                        } else {
                                            break;
                                        }
                                    }
                                    v624 = (v623 >> 8) & 0xff;
                                    if (v624 != 0) {
                                        v625 = (void *)g_14a9b3710 + v616;
                                        v626 = *(uint64_u *)v625;
                                        v627 = (uint64_t)v624 << 32;
                                        *(uint64_u *)local_148 = v626;
                                        for (;;) {
                                            if (v626 < 0) {
                                                if ((uint8_t)sub_1400062d0(v625, v624, local_148) != 0) break;
                                                v626 = *(uint64_u *)local_148;
                                            } else {
                                                v628 = atomic_cas64((uint64_t)v625, (uint64_t)v626, v626 + v627);
                                                v629 = v626 == v628;
                                                v626 = v629 ? v626 : v628;
                                                if (*(uint64_u *)local_148 == (uint64_t)v626) break;
                                                *(uint64_u *)local_148 = v626;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v630 = (void *)g_14a9b3718 + v616;
                                *(uint64_u *)&local_148[136] = v615;
                                v631 = v619;
                                for (;;) {
                                    if (((uint32_t)v631 & 0xff0000) == 0) break;
                                    v632 = atomic_cas32(v617, (uint32_t)v631, (uint32_t)(v631 - 0x10000));
                                    v633 = (uint32_t)v631 == v632;
                                    v634 = v633 ? (uint64_t)(uint32_t)v631 : (uint64_t)v632;
                                    v635 = (uint32_t)v631 != v632;
                                    if (v635) {
                                        v631 = v634;
                                    } else {
                                        v636 = *(uint64_u *)v630;
                                        for (;;) {
                                            *(uint64_u *)local_148 = v636;
                                            for (;;) {
                                                if (v636 > -1) {
                                                    v637 = atomic_cas64((uint64_t)v630, (uint64_t)v636, (uint64_t)(v636 + 4294967296));
                                                    v638 = v636 == v637;
                                                    v636 = v638 ? v636 : v637;
                                                    if (*(uint64_u *)local_148 == (uint64_t)v636) goto break_b569;
                                                    break;
                                                }
                                                v639 = sub_1400062d0(v630, 1, local_148);
                                                v615 = *(uint64_u *)&local_148[136];
                                                if ((uint8_t)v639 != 0) goto break_b569;
                                                v636 = *(uint64_u *)local_148;
                                            }
                                        }
                                    }
                                break_b569:
                                    if (!v635) break;
                                }
                            }
                        }
                        v640 = v561->f0x215_8;
                        v641 = v561->f0x214_8;
                        v642 = (uint64_t)v640 - 1;
                        v643 = ((uint32_t)v640 << 8) | v641;
                        v644 = atomic_cas16((uint64_t)&v561->f0x214_8, (uint16_t)v643, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v642 == 0) | v641) | ((uint32_t)(uint8_t)v642 << 8)));
                        v645 = (uint16_t)v643 == v644;
                        if (v645) {
                            v646 = v642;
                        } else {
                            v647 = v645 ? (uint64_t)v643 : ((uint64_t)v643 & 0xffffffffffff0000) | v644;
                            for (;;) {
                                v648 = (uint8_t)(v647 >> 8) - 1;
                                v649 = atomic_cas16((uint64_t)&v561->f0x214_8, (uint16_t)v647, (uint16_t)(((uint8_t)(v647 >> 8) == 1 ? 255 : (uint32_t)v647 & 0xff) | ((uint32_t)v648 << 8)));
                                v650 = (uint16_t)v647 == v649;
                                if ((uint16_t)v647 != v649) {
                                    v647 = v650 ? v647 : (v647 & 0xffffffffffff0000) | v649;
                                } else {
                                    v646 = v648;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_148[96];
                        v439 = *(ptr_u *)&local_148[88];
                        if (v646 != 0) goto continue_b555;
                        v651 = v615 << 32;
                        v652 = *(uint16_u *)&g_14a9b3dae;
                        v653 = *(uint32_u *)&g_14a9b3da8;
                        v654 = *(uint16_u *)&g_14a9b3dac;
                        do {
                            v655 = (uint32_t)v653;
                            *(uint16_u *)(g_14a9b3d20 + (v615 << 1)) = v654;
                            v656 = v654;
                            v657 = (v656 << 32) | ((uint64_t)v652 << 48) | v655;
                            v658 = atomic_cas64((uint64_t)&g_14a9b3da8, v657, (v656 << 48) | v651 | v655);
                            v659 = v657 == v658;
                            v653 = v659 ? v657 : v658;
                            v652 = v653 >> 48;
                            v654 = v653 >> 32;
                        } while (v657 != v658);
                    continue_b555:
                        v552 = v552 + 1;
                    } while (v552 < v439->f0x94c_32);
                    v550 = *(ptr_u *)&local_148[120];
                    v549 = v550->f0x0_32;
                    v428 = (struct s_14124f690_39 *)(uint64_t)*(uint32_u *)&local_148[148];
                }
                if (v549 != 0x1ffff) {
                    v543 = *(ptr_u *)&g_14abbe2e8;
                    v545 = (void *)v543->f0x28_64;
                    v544 = v549 & 0x1ffff;
                    v548 = v543->f0x30_32;
                L_b583:
                    v660 = *(uint32_u *)(v545 + (v544 << 2));
                    if ((~v660 & v548) == 0) {
                        if ((v660 & 0x7fe0000) == (v549 & 0xfffe0000) && v543->f0x0_64 != 0) {
                            if (v439->f0x978_64 != 0) {
                                if (v439->f0x989_8 != 1) {
                                    if ((v439->f0x9f8_8 & 1) == 0) {
                                        sub_143872110(a1, v550);
                                    }
                                } else {
                                    v439->f0x9f8_8 = 0;
                                    sub_143872110(a1, v550);
                                }
                            }
                            if (v439->f0x9f8_8 == 1) {
                                if ((uint8_t)sub_1438734c0(a1, v550) == 0) {
                                    v661 = v550->f0x0_32;
                                } else {
                                    v439->f0x9a0_32 = 0x1ffff;
                                    v439->f0x9f8_8 = 0;
                                    v661 = 0x1ffff;
                                }
                                v662 = *(ptr_u *)&g_14abbe2e8;
                                v663 = (struct s_14124f690_56 *)sub_144e258f0((v661 & 0x1ffff) * v662->f0x8_32 + v662->f0x0_64);
                                if (v663 != NULL) {
                                    if ((uint8_t)sub_144e34620(v663->f0x170_64) != 0) {
                                        v439->f0x9a0_32 = 0x1ffff;
                                        v439->f0x9f8_8 = 0;
                                    }
                                }
                            }
                            if (v439->f0x9f8_8 == 1) {
                                sub_1438739c0(a1, v550);
                            }
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v428 == 0) break;
                v664 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v665 = v439->f0x98e_16;
                v666 = rol64(0xfffffffffffffffe, v665 & 0x3f);
                v667 = (void *)v664 + ((uint32_t)v665 >> 6 << 3);
                v668 = v667 + 5016;
                *(uint64_u *)v668 = *(uint64_u *)v668 & v666;
                v669 = v667 + 5008;
                *(uint64_u *)v669 = *(uint64_u *)v669 & v666;
                *(ptr_u *)&local_148[128] = (void *)v664 + 5016;
                v670 = (uint8_t)v439->f0x98e_16;
                v671 = v670 * 24;
                v672 = v671 + (uint64_t)g_14a9b3708;
                v673 = *(uint32_u *)v672;
                for (;;) {
                    v674 = atomic_cas32(v672, v673, v673 & 0xfeffffff);
                    v675 = v673 == v674;
                    v676 = v675 ? (uint64_t)v673 : (uint64_t)v674;
                    if (v673 != v674) {
                        v673 = v676;
                    } else {
                        break;
                    }
                }
                if ((v676 & 0xff0000) == 0) {
                    if ((v676 & 0xff00) != 0) {
                        v677 = *(uint32_u *)v672;
                        for (;;) {
                            v678 = atomic_cas32(v672, v677, v677 & 0xffff00ff);
                            v679 = v677 == v678;
                            v680 = v679 ? (uint64_t)v677 : (uint64_t)v678;
                            if (v677 != v678) {
                                v677 = v680;
                            } else {
                                break;
                            }
                        }
                        v681 = (v680 >> 8) & 0xff;
                        if (v681 != 0) {
                            v682 = (void *)g_14a9b3710 + v671;
                            v683 = *(uint64_u *)v682;
                            v684 = (uint64_t)v681 << 32;
                            *(uint64_u *)local_148 = v683;
                            for (;;) {
                                if (v683 < 0) {
                                    if ((uint8_t)sub_1400062d0(v682, v681, local_148) != 0) break;
                                    v683 = *(uint64_u *)local_148;
                                } else {
                                    v685 = atomic_cas64((uint64_t)v682, (uint64_t)v683, v683 + v684);
                                    v686 = v683 == v685;
                                    v683 = v686 ? v683 : v685;
                                    if (*(uint64_u *)local_148 == (uint64_t)v683) break;
                                    *(uint64_u *)local_148 = v683;
                                }
                            }
                        }
                    }
                } else {
                    v687 = (void *)g_14a9b3718 + v671;
                    v688 = v676 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v688 & 0xff0000) == 0) break;
                        v689 = atomic_cas32(v672, (uint32_t)v688, (uint32_t)(v688 - 0x10000));
                        v690 = (uint32_t)v688 == v689;
                        v691 = v690 ? (uint64_t)(uint32_t)v688 : (uint64_t)v689;
                        v692 = (uint32_t)v688 != v689;
                        if (v692) {
                            v688 = v691;
                        } else {
                            v693 = *(uint64_u *)v687;
                            for (;;) {
                                *(uint64_u *)local_148 = v693;
                                for (;;) {
                                    if (v693 > -1) {
                                        v694 = atomic_cas64((uint64_t)v687, (uint64_t)v693, (uint64_t)(v693 + 4294967296));
                                        v695 = v693 == v694;
                                        v693 = v695 ? v693 : v694;
                                        if (*(uint64_u *)local_148 == (uint64_t)v693) goto break_b638;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v687, 1, local_148) != 0) goto break_b638;
                                    v693 = *(uint64_u *)local_148;
                                }
                            }
                        }
                    break_b638:
                        if (!v692) break;
                    }
                }
                v696 = *(ptr_u *)&local_148[88];
                v697 = v696->f0x98f_8;
                v698 = v696->f0x98e_8;
                v699 = (uint64_t)v697 - 1;
                v700 = ((uint32_t)v697 << 8) | v698;
                v701 = atomic_cas16((uint64_t)&v696->f0x98e_8, (uint16_t)v700, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v699 == 0) | v698) | ((uint32_t)(uint8_t)v699 << 8)));
                v702 = (uint16_t)v700 == v701;
                v703 = v702 ? (uint64_t)v700 : ((uint64_t)v700 & 0xffffffffffff0000) | v701;
                if (v702) {
                    v704 = v699;
                } else {
                    for (;;) {
                        v705 = (uint8_t)(v703 >> 8) - 1;
                        v706 = atomic_cas16((uint64_t)&v696->f0x98e_8, (uint16_t)v703, (uint16_t)(((uint8_t)(v703 >> 8) == 1 ? 255 : (uint32_t)v703 & 0xff) | ((uint32_t)v705 << 8)));
                        v707 = (uint16_t)v703 == v706;
                        if ((uint16_t)v703 != v706) {
                            v703 = v707 ? v703 : (v703 & 0xffffffffffff0000) | v706;
                        } else {
                            v704 = v705;
                            break;
                        }
                    }
                }
                a1 = *(ptr_u *)&local_148[96];
                v708 = *(uint32_u *)&local_148[108];
                if (v704 == 0) {
                    v709 = v670 << 32;
                    v710 = *(uint16_u *)&g_14a9b3dac;
                    v711 = *(uint16_u *)&g_14a9b3dae;
                    v712 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v713 = v710;
                        *(uint16_u *)(g_14a9b3d20 + (v670 << 1)) = v710;
                        v714 = (uint32_t)v712;
                        v715 = (v713 << 32) | ((uint64_t)v711 << 48) | v714;
                        v716 = atomic_cas64((uint64_t)&g_14a9b3da8, v715, (v713 << 48) | v709 | v714);
                        v717 = v715 == v716;
                        v712 = v717 ? v715 : v716;
                        v710 = v712 >> 32;
                        v711 = v712 >> 48;
                    } while (v715 != v716);
                }
                v428 = *(ptr_u *)&local_148[88];
                if (v708 != 0) break;
                v718 = v428->f0x98f_8;
                v719 = v428->f0x98e_8;
                v720 = ((uint32_t)v718 << 8) | v719;
                v721 = atomic_cas16((uint64_t)&v428->f0x98e_8, (uint16_t)v720, (uint16_t)(((uint32_t)(uint8_t)(v718 + 1) << 8) | v719));
                v722 = (uint16_t)v720 == v721;
                if (v722) {
                    v723 = v718;
                    v724 = v719;
                } else {
                    v725 = v722 ? (uint64_t)v720 : ((uint64_t)v720 & 0xffffffffffff0000) | v721;
                    for (;;) {
                        v726 = atomic_cas16((uint64_t)&v428->f0x98e_8, (uint16_t)v725, (uint16_t)((uint32_t)v725 + 256));
                        v727 = (uint16_t)v725 == v726;
                        if ((uint16_t)v725 != v726) {
                            v725 = v727 ? v725 : (v725 & 0xffffffffffff0000) | v726;
                        } else {
                            break;
                        }
                    }
                    v723 = (uint32_t)v725 >> 8;
                    v724 = v725;
                }
                if (v723 == 0) {
                    for (;;) {
                    continue_1412525ad:
                        v728 = *(uint64_u *)&g_14a9b3da8;
                        v729 = v728 >> 32;
                        if ((uint16_t)(v728 >> 32) == 64) continue;
                        v730 = v728 >> 48;
                        v731 = (uint32_t)(v728 + 1) | ((v730 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v730 << 1)) << 48));
                        v732 = atomic_cas64((uint64_t)&g_14a9b3da8, v728, v731);
                        v733 = v728 == v732;
                        if (!v733) {
                            v734 = v733 ? v728 : v732;
                            for (;;) {
                                v729 = v734 >> 32;
                                if ((uint16_t)(v734 >> 32) == 64) goto continue_1412525ad;
                                v735 = v734 >> 48;
                                v736 = (uint32_t)(v734 + 1) | ((v735 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v735 << 1)) << 48));
                                v737 = atomic_cas64((uint64_t)&g_14a9b3da8, v734, v736);
                                v738 = v734 == v737;
                                if (v734 != v737) {
                                    v734 = v738 ? v734 : v737;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v729 <= 63) break;
                    }
                    v739 = (uint8_t)v729;
                    v740 = v739 | 0x100;
                    v741 = (uint32_t)v724 | 0x100;
                    for (;;) {
                        v742 = atomic_cas16((uint64_t)&v428->f0x98e_8, (uint16_t)v741, v740);
                        v743 = (uint16_t)v741 == v742;
                        v741 = v743 ? v741 : (v741 & 0xffffffffffff0000) | v742;
                        if (v743) break;
                        v740 = ((uint32_t)v741 & 0xffffff00) | v739;
                    }
                    v724 = v729;
                } else {
                    for (; v724 == 255; v724 = v428->f0x98e_16) {
                    }
                }
                v744 = (uint64_t)v724 * 24;
                v745 = v744 + (uint64_t)g_14a9b3708;
                v428 = (void *)g_14a9b3710 + v744;
                v746 = *(uint32_u *)v745;
                for (;;) {
                continue_b674:
                    v747 = v746;
                    if ((v746 & 0x1ff0000) == 0) {
                        v748 = atomic_cas32(v745, v746, v746 + 1);
                        v749 = v746 == v748;
                        if (v746 == v748) break;
                        v746 = v749 ? v747 : (uint64_t)v748;
                    } else {
                        v750 = atomic_cas32(v745, v746, v746 + 256);
                        v751 = v746 == v750;
                        if (v746 != v750) {
                            v746 = v751 ? v747 : (uint64_t)v750;
                            continue;
                        }
                        v752 = ((uint32_t)*(uint64_u *)v428 >> 7) & 0xffffff;
                        v753 = *(uint64_u *)v428;
                        v754 = v752;
                        while (v754 != 0) {
                            if (v753 < 4294967296) {
                                pause();
                                v753 = *(uint64_u *)v428;
                            } else {
                                v755 = atomic_cas64((uint64_t)v428, (uint64_t)v753, (uint64_t)(v753 + -4294967296));
                                v756 = v753 == v755;
                                v757 = v756 ? v753 : v755;
                                if (v753 == v757) {
                                    v746 = v747;
                                    goto continue_b674;
                                }
                                v753 = v757;
                            }
                            v754 = v754 - 1;
                        }
                        v758 = *(uint64_u *)v428;
                        do {
                            *(uint64_u *)local_148 = v758;
                            for (; v758 <= 4294967295; v758 = *(uint64_u *)local_148) {
                                if ((uint8_t)sub_140006180(v428, 1, local_148) != 0) {
                                    v746 = v747;
                                    goto continue_b674;
                                }
                            }
                            v759 = atomic_cas64((uint64_t)v428, (uint64_t)v758, (uint64_t)(v758 + -4294967296));
                            v760 = v758 == v759;
                            v758 = v760 ? v758 : v759;
                        } while (*(uint64_u *)local_148 != (uint64_t)v758);
                        v746 = v747;
                    }
                }
                v761 = *(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)v724 >> 6) << 3);
                *(uint64_u *)v761 = *(uint64_u *)v761 | ((uint64_t)1 << (v724 & 0x3f));
                break;
            continue_1412509ec:
                v433 = v433 + 192;
                if (v432 == v433) {
                    v428 = (struct s_14124f690_39 *)(uint64_t)v408;
                    break;
                }
            }
        }
    }
    v436 = *(ptr_u *)&local_148[80];
    if (v436 != NULL) {
    L_b264:
        if (1.0f > v436->f0x2c_f32 && v436->f0x30_8 == 1) {
            if ((uint8_t)sub_145400de0(a1, local_148, &local_88, local_98, local_a8) == 0) {
                sub_14386c750(a1);
            }
        }
    }
L_b281:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v762 = *(uint8_t *)*(uint64_u *)&local_148[112];
    v763 = (struct s_14124f690_48 *)sub_145406060(a1->f0x9c_32);
    if (v763 == NULL || v762 == 0) {
        v763->f0x989_16 = 0;
        return;
    }
    v764 = v763->f0x98e_16;
    v765 = ((uint64_t)v428 & 0xffffffffffffff00) | 1;
    v766 = (uint64_t)v764 & 0xff;
    if (v766 != 255) {
        v767 = (uint64_t)((uint32_t)v766 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v767 + 5008) >> ((uint64_t)v764 & 0x3f)) & 1) {
            v763->f0x989_16 = 0;
            return;
        }
        v768 = (uint64_t)1 << ((uint8_t)v764 & 0x3f);
        v769 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v770 = *(uint64_u *)((void *)v769 + v767 + 5016);
        if ((v770 & v768) != 0) {
            *(uint64_u *)((void *)v769 + 5016 + v767) = ~v768 & v770;
            v771 = (uint8_t)v763->f0x98e_16;
            v772 = v771 * 24;
            v773 = v772 + (uint64_t)g_14a9b3708;
            v774 = atomic_add32(v773, 0xffffffff);
            v775 = v774 - 1;
            if ((uint8_t)v775 == 0) {
                if ((v775 & 0xff0000) == 0) {
                    if ((v775 & 0xff00) != 0) {
                        v776 = *(uint32_u *)v773;
                        for (;;) {
                            v777 = atomic_cas32(v773, v776, v776 & 0xffff00ff);
                            v778 = v776 == v777;
                            v779 = v778 ? (uint64_t)v776 : (uint64_t)v777;
                            if (v776 != v777) {
                                v776 = v779;
                            } else {
                                break;
                            }
                        }
                        v780 = (v779 >> 8) & 0xff;
                        if (v780 != 0) {
                            v781 = (void *)g_14a9b3710 + v772;
                            v782 = *(uint64_u *)v781;
                            v783 = (uint64_t)v780 << 32;
                            *(uint64_u *)local_148 = v782;
                            for (;;) {
                                if (v782 < 0) {
                                    if ((uint8_t)sub_1400062d0(v781, v780, local_148) != 0) break;
                                    v782 = *(uint64_u *)local_148;
                                } else {
                                    v784 = atomic_cas64((uint64_t)v781, (uint64_t)v782, v782 + v783);
                                    v785 = v782 == v784;
                                    v782 = v785 ? v782 : v784;
                                    if (*(uint64_u *)local_148 == (uint64_t)v782) break;
                                    *(uint64_u *)local_148 = v782;
                                }
                            }
                        }
                    }
                } else {
                    v786 = (void *)g_14a9b3718 + v772;
                    v787 = v775;
                    for (;;) {
                        if (((uint32_t)v787 & 0xff0000) == 0) break;
                        v788 = atomic_cas32(v773, (uint32_t)v787, (uint32_t)(v787 - 0x10000));
                        v789 = (uint32_t)v787 == v788;
                        v790 = v789 ? (uint64_t)(uint32_t)v787 : (uint64_t)v788;
                        v791 = (uint32_t)v787 != v788;
                        if (v791) {
                            v787 = v790;
                        } else {
                            v792 = *(uint64_u *)v786;
                            for (;;) {
                                *(uint64_u *)local_148 = v792;
                                for (;;) {
                                    if (v792 > -1) {
                                        v793 = atomic_cas64((uint64_t)v786, (uint64_t)v792, (uint64_t)(v792 + 4294967296));
                                        v794 = v792 == v793;
                                        v792 = v794 ? v792 : v793;
                                        if (*(uint64_u *)local_148 == (uint64_t)v792) goto break_b436;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v786, 1, local_148) != 0) goto break_b436;
                                    v792 = *(uint64_u *)local_148;
                                }
                            }
                        }
                    break_b436:
                        if (!v791) break;
                    }
                }
            }
            v795 = v763->f0x98f_8;
            v796 = v763->f0x98e_8;
            v797 = (uint64_t)v795 - 1;
            v798 = ((uint32_t)v795 << 8) | v796;
            v799 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v798, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v797 == 0) | v796) | ((uint32_t)(uint8_t)v797 << 8)));
            v800 = (uint16_t)v798 == v799;
            v801 = v800 ? (uint64_t)v798 : ((uint64_t)v798 & 0xffffffffffff0000) | v799;
            if (v800) {
                v802 = v797;
            } else {
                for (;;) {
                    v803 = (uint8_t)(v801 >> 8) - 1;
                    v804 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v801, (uint16_t)(((uint8_t)(v801 >> 8) == 1 ? 255 : (uint32_t)v801 & 0xff) | ((uint32_t)v803 << 8)));
                    v805 = (uint16_t)v801 == v804;
                    if ((uint16_t)v801 != v804) {
                        v801 = v805 ? v801 : (v801 & 0xffffffffffff0000) | v804;
                    } else {
                        v802 = v803;
                        break;
                    }
                }
            }
            if (v802 == 0) {
                v806 = v771 << 32;
                v807 = *(uint16_u *)&g_14a9b3dac;
                v808 = *(uint16_u *)&g_14a9b3dae;
                v809 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v810 = v807;
                    *(uint16_u *)(g_14a9b3d20 + (v771 << 1)) = v807;
                    v811 = (uint32_t)v809;
                    v812 = (v810 << 32) | ((uint64_t)v808 << 48) | v811;
                    v813 = atomic_cas64((uint64_t)&g_14a9b3da8, v812, (v810 << 48) | v806 | v811);
                    v814 = v812 == v813;
                    v809 = v814 ? v812 : v813;
                    v807 = v809 >> 32;
                    v808 = v809 >> 48;
                } while (v812 != v813);
            }
            v765 = 0;
        }
    }
    v815 = v763->f0x98f_8;
    v816 = v763->f0x98e_8;
    v817 = ((uint32_t)v815 << 8) | v816;
    v818 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v817, (uint16_t)(((uint32_t)(uint8_t)(v815 + 1) << 8) | v816));
    v819 = (uint16_t)v817 == v818;
    if (v819) {
        v820 = v815;
        v821 = v816;
    } else {
        v822 = v819 ? (uint64_t)v817 : ((uint64_t)v817 & 0xffffffffffff0000) | v818;
        for (;;) {
            v823 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v822, (uint16_t)((uint32_t)v822 + 256));
            v824 = (uint16_t)v822 == v823;
            if ((uint16_t)v822 != v823) {
                v822 = v824 ? v822 : (v822 & 0xffffffffffff0000) | v823;
            } else {
                break;
            }
        }
        v820 = (uint32_t)v822 >> 8;
        v821 = v822;
    }
    *(uint32_u *)&local_148[96] = v765;
    if (v820 == 0) {
        for (;;) {
        continue_141250c8d:
            v825 = *(uint64_u *)&g_14a9b3da8;
            v826 = v825 >> 32;
            if ((uint16_t)(v825 >> 32) == 64) continue;
            v827 = v825 >> 48;
            v828 = (uint32_t)(v825 + 1) | ((v827 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v827 << 1)) << 48));
            v829 = atomic_cas64((uint64_t)&g_14a9b3da8, v825, v828);
            v830 = v825 == v829;
            if (!v830) {
                v831 = v830 ? v825 : v829;
                for (;;) {
                    v826 = v831 >> 32;
                    if ((uint16_t)(v831 >> 32) == 64) goto continue_141250c8d;
                    v832 = v831 >> 48;
                    v833 = (uint32_t)(v831 + 1) | ((v832 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v832 << 1)) << 48));
                    v834 = atomic_cas64((uint64_t)&g_14a9b3da8, v831, v833);
                    v835 = v831 == v834;
                    if (v831 != v834) {
                        v831 = v835 ? v831 : v834;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v826 <= 63) break;
        }
        v836 = (uint8_t)v826;
        v837 = v836 | 0x100;
        v838 = (uint32_t)v821 | 0x100;
        for (;;) {
            v839 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v838, v837);
            v840 = (uint16_t)v838 == v839;
            v838 = v840 ? v838 : (v838 & 0xffffffffffff0000) | v839;
            if (v840) break;
            v837 = ((uint32_t)v838 & 0xffffff00) | v836;
        }
        v821 = v826;
    } else {
        for (; v821 == 255; v821 = v763->f0x98e_16) {
        }
    }
    v841 = (uint64_t)v821 * 24;
    v842 = v841 + (uint64_t)g_14a9b3708;
    v843 = (void *)g_14a9b3718 + v841;
    v844 = *(uint32_u *)v842;
    for (;;) {
    continue_b305:
        if ((v844 & 0x10000ff) == 0) {
            v845 = atomic_cas32(v842, v844, v844 | 0x1000000);
            v846 = v844 == v845;
            if (v844 != v845) {
                v844 = v846 ? (uint64_t)v844 : (uint64_t)v845;
                continue;
            }
            v847 = (uint64_t)1 << (v821 & 0x3f);
            v848 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v849 = (void *)v848 + ((uint32_t)v821 >> 6 << 3);
            v850 = v849 + 5016;
            *(uint64_u *)v850 = *(uint64_u *)v850 | v847;
            v851 = v849 + 5008;
            *(uint64_u *)v851 = *(uint64_u *)v851 | v847;
            v763->f0x989_16 = 0;
            v852 = v763->f0x98e_16;
            v853 = rol64(0xfffffffffffffffe, v852 & 0x3f);
            v854 = (void *)v848 + ((uint32_t)v852 >> 6 << 3);
            v855 = v854 + 5016;
            *(uint64_u *)v855 = *(uint64_u *)v855 & v853;
            v856 = v854 + 5008;
            *(uint64_u *)v856 = *(uint64_u *)v856 & v853;
            *(ptr_u *)&local_148[112] = (void *)v848 + 5016;
            v857 = (uint8_t)v763->f0x98e_16;
            v858 = v857 * 24;
            v859 = v858 + (uint64_t)g_14a9b3708;
            v860 = *(uint32_u *)v859;
            for (;;) {
                v861 = atomic_cas32(v859, v860, v860 & 0xfeffffff);
                v862 = v860 == v861;
                v863 = v862 ? (uint64_t)v860 : (uint64_t)v861;
                if (v860 != v861) {
                    v860 = v863;
                } else {
                    break;
                }
            }
            if ((v863 & 0xff0000) == 0) {
                if ((v863 & 0xff00) != 0) {
                    v864 = *(uint32_u *)v859;
                    for (;;) {
                        v865 = atomic_cas32(v859, v864, v864 & 0xffff00ff);
                        v866 = v864 == v865;
                        v867 = v866 ? (uint64_t)v864 : (uint64_t)v865;
                        if (v864 != v865) {
                            v864 = v867;
                        } else {
                            break;
                        }
                    }
                    v868 = (v867 >> 8) & 0xff;
                    if (v868 != 0) {
                        v869 = (void *)g_14a9b3710 + v858;
                        v870 = *(uint64_u *)v869;
                        v871 = (uint64_t)v868 << 32;
                        *(uint64_u *)local_148 = v870;
                        for (;;) {
                            if (v870 < 0) {
                                if ((uint8_t)sub_1400062d0(v869, v868, local_148) != 0) break;
                                v870 = *(uint64_u *)local_148;
                            } else {
                                v872 = atomic_cas64((uint64_t)v869, (uint64_t)v870, v870 + v871);
                                v873 = v870 == v872;
                                v870 = v873 ? v870 : v872;
                                if (*(uint64_u *)local_148 == (uint64_t)v870) break;
                                *(uint64_u *)local_148 = v870;
                            }
                        }
                    }
                }
            } else {
                v874 = (void *)g_14a9b3718 + v858;
                v875 = v863 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v875 & 0xff0000) == 0) break;
                    v876 = atomic_cas32(v859, (uint32_t)v875, (uint32_t)(v875 - 0x10000));
                    v877 = (uint32_t)v875 == v876;
                    v878 = v877 ? (uint64_t)(uint32_t)v875 : (uint64_t)v876;
                    v879 = (uint32_t)v875 != v876;
                    if (v879) {
                        v875 = v878;
                    } else {
                        v880 = *(uint64_u *)v874;
                        for (;;) {
                            *(uint64_u *)local_148 = v880;
                            for (;;) {
                                if (v880 > -1) {
                                    v881 = atomic_cas64((uint64_t)v874, (uint64_t)v880, (uint64_t)(v880 + 4294967296));
                                    v882 = v880 == v881;
                                    v880 = v882 ? v880 : v881;
                                    if (*(uint64_u *)local_148 == (uint64_t)v880) goto break_b334;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v874, 1, local_148) != 0) goto break_b334;
                                v880 = *(uint64_u *)local_148;
                            }
                        }
                    }
                break_b334:
                    if (!v879) break;
                }
            }
            v883 = v763->f0x98f_8;
            v884 = v763->f0x98e_8;
            v885 = (uint64_t)v883 - 1;
            v886 = ((uint32_t)v883 << 8) | v884;
            v887 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v886, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v885 == 0) | v884) | ((uint32_t)(uint8_t)v885 << 8)));
            v888 = (uint16_t)v886 == v887;
            v889 = v888 ? (uint64_t)v886 : ((uint64_t)v886 & 0xffffffffffff0000) | v887;
            if (v888) {
                v890 = v885;
            } else {
                for (;;) {
                    v891 = (uint8_t)(v889 >> 8) - 1;
                    v892 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v889, (uint16_t)(((uint8_t)(v889 >> 8) == 1 ? 255 : (uint32_t)v889 & 0xff) | ((uint32_t)v891 << 8)));
                    v893 = (uint16_t)v889 == v892;
                    if ((uint16_t)v889 != v892) {
                        v889 = v893 ? v889 : (v889 & 0xffffffffffff0000) | v892;
                    } else {
                        v890 = v891;
                        break;
                    }
                }
            }
            v894 = *(uint32_u *)&local_148[96];
            if (v890 == 0) {
                v895 = v857 << 32;
                v896 = *(uint16_u *)&g_14a9b3dac;
                v897 = *(uint16_u *)&g_14a9b3dae;
                v898 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v899 = v896;
                    *(uint16_u *)(g_14a9b3d20 + (v857 << 1)) = v896;
                    v900 = (uint32_t)v898;
                    v901 = (v899 << 32) | ((uint64_t)v897 << 48) | v900;
                    v902 = atomic_cas64((uint64_t)&g_14a9b3da8, v901, (v899 << 48) | v895 | v900);
                    v903 = v901 == v902;
                    v898 = v903 ? v901 : v902;
                    v896 = v898 >> 32;
                    v897 = v898 >> 48;
                } while (v901 != v902);
            }
            if (v894 != 0) {
                return;
            }
            v904 = v763->f0x98f_8;
            v905 = v763->f0x98e_8;
            v906 = ((uint32_t)v904 << 8) | v905;
            v907 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v906, (uint16_t)(((uint32_t)(uint8_t)(v904 + 1) << 8) | v905));
            v908 = (uint16_t)v906 == v907;
            if (v908) {
                v909 = v904;
                v910 = v905;
            } else {
                v911 = v908 ? (uint64_t)v906 : ((uint64_t)v906 & 0xffffffffffff0000) | v907;
                for (;;) {
                    v912 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v911, (uint16_t)((uint32_t)v911 + 256));
                    v913 = (uint16_t)v911 == v912;
                    if ((uint16_t)v911 != v912) {
                        v911 = v913 ? v911 : (v911 & 0xffffffffffff0000) | v912;
                    } else {
                        break;
                    }
                }
                v909 = (uint32_t)v911 >> 8;
                v910 = v911;
            }
            if (v909 == 0) {
                for (;;) {
                continue_14125123e:
                    v914 = *(uint64_u *)&g_14a9b3da8;
                    v915 = v914 >> 32;
                    if ((uint16_t)(v914 >> 32) == 64) continue;
                    v916 = v914 >> 48;
                    v917 = (uint32_t)(v914 + 1) | ((v916 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v916 << 1)) << 48));
                    v918 = atomic_cas64((uint64_t)&g_14a9b3da8, v914, v917);
                    v919 = v914 == v918;
                    if (!v919) {
                        v920 = v919 ? v914 : v918;
                        for (;;) {
                            v915 = v920 >> 32;
                            if ((uint16_t)(v920 >> 32) == 64) goto continue_14125123e;
                            v921 = v920 >> 48;
                            v922 = (uint32_t)(v920 + 1) | ((v921 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v921 << 1)) << 48));
                            v923 = atomic_cas64((uint64_t)&g_14a9b3da8, v920, v922);
                            v924 = v920 == v923;
                            if (v920 != v923) {
                                v920 = v924 ? v920 : v923;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v915 <= 63) break;
                }
                v925 = (uint8_t)v915;
                v926 = v925 | 0x100;
                v927 = (uint32_t)v910 | 0x100;
                for (;;) {
                    v928 = atomic_cas16((uint64_t)&v763->f0x98e_8, (uint16_t)v927, v926);
                    v929 = (uint16_t)v927 == v928;
                    v927 = v929 ? v927 : (v927 & 0xffffffffffff0000) | v928;
                    if (v929) break;
                    v926 = ((uint32_t)v927 & 0xffffff00) | v925;
                }
                v910 = v915;
            } else {
                for (; v910 == 255; v910 = v763->f0x98e_16) {
                }
            }
            v930 = (uint64_t)v910 * 24;
            v931 = v930 + (uint64_t)g_14a9b3708;
            v932 = (void *)g_14a9b3710 + v930;
            v933 = *(uint32_u *)v931;
            for (;;) {
            continue_b379:
                if ((v933 & 0x1ff0000) == 0) {
                    v934 = atomic_cas32(v931, v933, v933 + 1);
                    v935 = v933 == v934;
                    if (v933 == v934) {
                        v936 = *(uint64_u *)&local_148[112] + ((uint64_t)((uint32_t)v910 >> 6) << 3);
                        *(uint64_u *)v936 = *(uint64_u *)v936 | ((uint64_t)1 << (v910 & 0x3f));
                        return;
                    }
                    v933 = v935 ? (uint64_t)v933 : (uint64_t)v934;
                } else {
                    v937 = v933;
                    v938 = atomic_cas32(v931, v933, v933 + 256);
                    v939 = v933 == v938;
                    if (v933 != v938) {
                        v933 = v939 ? v937 : (uint64_t)v938;
                        continue;
                    }
                    v940 = ((uint32_t)*(uint64_u *)v932 >> 7) & 0xffffff;
                    v941 = *(uint64_u *)v932;
                    v942 = v940;
                    while (v942 != 0) {
                        if (v941 < 4294967296) {
                            pause();
                            v941 = *(uint64_u *)v932;
                        } else {
                            v943 = atomic_cas64((uint64_t)v932, (uint64_t)v941, (uint64_t)(v941 + -4294967296));
                            v944 = v941 == v943;
                            v945 = v944 ? v941 : v943;
                            if (v941 == v945) {
                                v933 = v937;
                                goto continue_b379;
                            }
                            v941 = v945;
                        }
                        v942 = v942 - 1;
                    }
                    v946 = *(uint64_u *)v932;
                    do {
                        *(uint64_u *)local_148 = v946;
                        for (; v946 <= 4294967295; v946 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v932, 1, local_148) != 0) {
                                v933 = v937;
                                goto continue_b379;
                            }
                        }
                        v947 = atomic_cas64((uint64_t)v932, (uint64_t)v946, (uint64_t)(v946 + -4294967296));
                        v948 = v946 == v947;
                        v946 = v948 ? v946 : v947;
                    } while (*(uint64_u *)local_148 != (uint64_t)v946);
                    v933 = v937;
                }
            }
        } else {
            v949 = v844;
            v950 = atomic_cas32(v842, v844, v844 + 0x10000);
            v951 = v844 == v950;
            if (v844 != v950) {
                v844 = v951 ? v949 : (uint64_t)v950;
                continue;
            }
            v952 = ((uint32_t)*(uint64_u *)v843 >> 7) & 0xffffff;
            v953 = *(uint64_u *)v843;
            v954 = v952;
            while (v954 != 0) {
                if (v953 < 4294967296) {
                    pause();
                    v953 = *(uint64_u *)v843;
                } else {
                    v955 = atomic_cas64((uint64_t)v843, (uint64_t)v953, (uint64_t)(v953 + -4294967296));
                    v956 = v953 == v955;
                    v957 = v956 ? v953 : v955;
                    if (v953 == v957) {
                        v844 = v949;
                        goto continue_b305;
                    }
                    v953 = v957;
                }
                v954 = v954 - 1;
            }
            v958 = *(uint64_u *)v843;
            do {
                *(uint64_u *)local_148 = v958;
                for (; v958 <= 4294967295; v958 = *(uint64_u *)local_148) {
                    if ((uint8_t)sub_140006180(v843, 1, local_148) != 0) {
                        v844 = v949;
                        goto continue_b305;
                    }
                }
                v959 = atomic_cas64((uint64_t)v843, (uint64_t)v958, (uint64_t)(v958 + -4294967296));
                v960 = v958 == v959;
                v958 = v960 ? v958 : v959;
            } while (*(uint64_u *)local_148 != (uint64_t)v958);
            v844 = v949;
        }
    }
}
