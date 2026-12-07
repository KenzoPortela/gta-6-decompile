#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424de8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140236790.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_14114afb0.h"
#include "americas/src/sub_story/game/text/text_143d46f10.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_14522e030.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1461f7650::vf94(uint32_t a2)
{
    struct class_1461f7650 *self = this;
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v30, v31, v40, v42, v44, v65, v66, v68, v71, v79, v88, v89, v110, v111, v113, v116, v123,
        v132, v133, v175, v176, v183, v186, v188, v205, v206, v208, v211, v218, v228, v229, v271, v272,
        v280, v283, v285, v300, v301, v303, v306, v314, v323, v324, v345, v346, v348, v351, v358, v367,
        v368, v409, v410, v418, v421, v423, v433, v442, v443, v445, v448, v456, v465, v466, v487, v488,
        v490, v493, v500, v509, v510, v551, v552, v560, v563, v565, v575, v584, v585, v587, v590, v598,
        v607, v608, v629, v630, v632, v635, v643, v652, v653, v694, v695, v704, v707, v709, v719, v728,
        v729, v731, v734, v742, v751, v752, v773, v774, v776, v779, v787, v796, v797, v838, v839, v848,
        v851, v853, v870, v871, v873, v876, v884, v893, v894, v915, v916, v918, v921, v929, v938, v939,
        v980, v981, v990, v993, v995, v1011, v1012, v1014, v1017, v1025, v1034, v1035, v1057, v1058, v1060,
        v1063, v1070, v1079, v1080;
    uint64_t v2, v3, v4, v7, v10, v12, v13, v14, v15, v18, v20, v21, v22, v23, v25, v26, v27, v28, v34,
        v36, v37, v39, v46, v53, v61, v62, v63, v64, v67, v70, v74, v78, v81, v92, v93, v97, v98, v99,
        v100, v101, v102, v103, v104, v107, v108, v109, v112, v115, v118, v119, v122, v125, v136, v137,
        v141, v142, v143, v144, v145, v146, v147, v148, v151, v154, v157, v158, v159, v160, v163, v165,
        v166, v167, v168, v170, v171, v172, v173, v179, v181, v182, v185, v190, v197, v200, v202, v203,
        v204, v207, v210, v217, v220, v225, v232, v233, v237, v238, v239, v240, v241, v242, v243, v244,
        v247, v250, v253, v254, v255, v256, v259, v261, v262, v263, v264, v266, v267, v268, v269, v275,
        v277, v279, v282, v287, v294, v296, v297, v298, v299, v302, v305, v309, v313, v316, v327, v328,
        v332, v333, v334, v335, v336, v337, v338, v339, v342, v343, v347, v350, v353, v357, v360, v371,
        v372, v376, v377, v378, v379, v380, v381, v382, v383, v386, v389, v391, v392, v393, v394, v397,
        v399, v400, v401, v402, v404, v405, v406, v407, v413, v415, v416, v417, v420, v425, v432, v435,
        v436, v438, v439, v440, v441, v444, v447, v451, v455, v458, v469, v470, v474, v475, v476, v477,
        v478, v479, v480, v481, v484, v485, v489, v492, v495, v499, v502, v513, v514, v518, v519, v520,
        v521, v522, v523, v524, v525, v528, v531, v533, v534, v535, v536, v539, v541, v542, v543, v544,
        v546, v547, v548, v549, v555, v557, v559, v562, v567, v574, v580, v581, v582, v583, v586, v589,
        v593, v597, v600, v611, v612, v616, v617, v618, v619, v620, v621, v622, v623, v626, v627, v628,
        v631, v634, v638, v642, v645, v656, v657, v661, v662, v663, v664, v665, v666, v667, v668, v671,
        v674, v676, v677, v678, v679, v682, v684, v685, v686, v687, v689, v690, v691, v692, v698, v700,
        v701, v703, v706, v711, v718, v721, v722, v724, v725, v726, v727, v730, v733, v737, v741, v744,
        v755, v756, v760, v761, v762, v763, v764, v765, v766, v767, v770, v771, v772, v775, v778, v782,
        v786, v789, v800, v801, v805, v806, v807, v808, v809, v810, v811, v812, v818, v820, v821, v822,
        v823, v826, v828, v829, v830, v831, v833, v834, v835, v836, v842, v844, v845, v847, v850, v855,
        v862, v866, v867, v868, v869, v872, v875, v879, v883, v886, v897, v898, v902, v903, v904, v905,
        v906, v907, v908, v909, v912, v913, v914, v917, v920, v924, v928, v931, v942, v943, v947, v948,
        v949, v950, v951, v952, v953, v954, v957, v960, v962, v963, v964, v965, v968, v970, v971, v972,
        v973, v975, v976, v977, v978, v984, v986, v987, v989, v992, v997, v1004, v1007, v1008, v1009,
        v1010, v1013, v1016, v1020, v1024, v1027, v1038, v1039, v1043, v1044, v1045, v1046, v1047, v1048,
        v1049, v1050, v1053, v1054, v1055, v1056, v1059, v1062, v1069, v1072, v1083, v1084, v1088, v1089,
        v1090, v1091, v1092, v1093, v1094, v1095, v1098, v1101;
    struct s_1424de8b0_34 *v5;
    uint8_t v6, v9, v60, v86, v87, v94, v106, v130, v131, v138, v150, v153, v199, v201, v226, v227, v234,
        v246, v249, v295, v321, v322, v329, v341, v365, v366, v373, v385, v388, v437, v463, v464, v471,
        v483, v507, v508, v515, v527, v530, v579, v605, v606, v613, v625, v650, v651, v658, v670, v673,
        v723, v749, v750, v757, v769, v794, v795, v802, v814, v817, v865, v891, v892, v899, v911, v936,
        v937, v944, v956, v959, v1006, v1032, v1033, v1040, v1052, v1077, v1078, v1085, v1100;
    struct s_1424de8b0_35 *v8;
    uint16_t v11, v16, v19, v32, v35, v90, v95, v134, v139, v156, v161, v164, v177, v180, v230, v235,
        v251, v257, v260, v273, v276, v325, v330, v369, v374, v390, v395, v398, v411, v414, v467, v472,
        v511, v516, v532, v537, v540, v553, v556, v609, v614, v654, v659, v675, v680, v683, v696, v699,
        v753, v758, v798, v803, v819, v824, v827, v840, v843, v895, v900, v940, v945, v961, v966, v969,
        v982, v985, v1036, v1041, v1081, v1086;
    bool v17, v24, v29, v33, v41, v43, v48, v52, v69, v76, v80, v82, v85, v91, v96, v105, v114, v120,
        v124, v126, v129, v135, v140, v149, v162, v169, v174, v178, v184, v187, v192, v196, v209, v215,
        v219, v221, v224, v231, v236, v245, v258, v265, v270, v274, v281, v284, v289, v293, v304, v311,
        v315, v317, v320, v326, v331, v340, v349, v355, v359, v361, v364, v370, v375, v384, v396, v403,
        v408, v412, v419, v422, v427, v431, v446, v453, v457, v459, v462, v468, v473, v482, v491, v497,
        v501, v503, v506, v512, v517, v526, v538, v545, v550, v554, v561, v564, v569, v573, v588, v595,
        v599, v601, v604, v610, v615, v624, v633, v640, v644, v646, v649, v655, v660, v669, v681, v688,
        v693, v697, v705, v708, v713, v717, v732, v739, v743, v745, v748, v754, v759, v768, v777, v784,
        v788, v790, v793, v799, v804, v813, v825, v832, v837, v841, v849, v852, v857, v861, v874, v881,
        v885, v887, v890, v896, v901, v910, v919, v926, v930, v932, v935, v941, v946, v955, v967, v974,
        v979, v983, v991, v994, v999, v1003, v1015, v1022, v1026, v1028, v1031, v1037, v1042, v1051, v1061,
        v1067, v1071, v1073, v1076, v1082, v1087, v1096;
    void *v38, *v72, *v77, *v117, *v121, *v155, *v198, *v212, *v216, *v278, *v307, *v312, *v344, *v356,
        *v434, *v449, *v454, *v486, *v498, *v558, *v576, *v577, *v591, *v596, *v636, *v641, *v702, *v720,
        *v735, *v740, *v780, *v785, *v846, *v877, *v882, *v922, *v927, *v988, *v1018, *v1023, *v1064,
        *v1068;
    int64_t v45, v47, v49, v50, v51, v73, v75, v83, v84, v127, v128, v189, v191, v193, v194, v195, v213,
        v214, v222, v223, v286, v288, v290, v291, v292, v308, v310, v318, v319, v352, v354, v362, v363,
        v424, v426, v428, v429, v430, v450, v452, v460, v461, v494, v496, v504, v505, v566, v568, v570,
        v571, v572, v592, v594, v602, v603, v637, v639, v647, v648, v710, v712, v714, v715, v716, v736,
        v738, v746, v747, v781, v783, v791, v792, v854, v856, v858, v859, v860, v878, v880, v888, v889,
        v923, v925, v933, v934, v996, v998, v1000, v1001, v1002, v1019, v1021, v1029, v1030, v1065, v1066,
        v1074, v1075;
    uint128_t v54, v56, v58, v578, v1005;
    float v55, v57, v59;
    struct s_1424de8b0_37 *v152;
    struct s_1424de8b0_39 *v248;
    struct s_1424de8b0_40 *v252;
    struct s_1424de8b0_42 *v387;
    struct s_1424de8b0_44 *v529;
    struct s_1424de8b0_46 *v672;
    struct s_1424de8b0_48 *v815, *v863;
    struct s_1424de8b0_49 *v816;
    struct s_1424de8b0_51 *v864;
    struct s_1424de8b0_53 *v958;
    struct s_1424de8b0_54 *v1097;
    struct s_1424de8b0_55 *v1099;
    uint8_t local_a8[64];

    v1 = self->f0x9c_32;
    v2 = self->f0x38_64;
    v3 = sub_144eb3750(v1);
    *(uint8_t *)&local_a8[15] = self->f0xfa_8;
    if (v2 != 0 && *(uint8_t *)(v2 + 342) == 1 && (*(uint8_t *)(v2 + 28) & 4) != 0) {
        return 0;
    }
    *(uint64_u *)&local_a8[40] = v2;
    *(uint32_u *)&local_a8[60] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = self->f0x9c_32;
    }
    v5 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = v5->f0x138b_8;
    v7 = (v2 & 0xffffffffffffff00) | v6;
    v8 = (struct s_1424de8b0_35 *)sub_144ec2d10((uint32_t)v4);
    *(ptr_u *)&local_a8[24] = self;
    v9 = (v8 != NULL) & v6;
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if (v9 == 1) {
        v11 = v8->f0x150_16;
        v12 = (uint64_t)v11 & 0xff;
        if (v12 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016) >> ((uint64_t)v11 & 0x3f)) & 1) {
                v10 = 0;
                goto L_b43;
            }
        }
        v13 = ((uint32_t)v11 & 0xffffff00) + v12 + 256;
        v14 = v11;
        v15 = v11;
        for (;;) {
            v16 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v14, (uint16_t)v13);
            v17 = (uint16_t)v14 == v16;
            v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
            if (v17) break;
            v13 = (uint32_t)v14 + 256;
            v15 = (uint32_t)v14;
        }
        *(ptr_u *)&local_a8[16] = v5;
        *(uint32_u *)&local_a8[36] = v10;
        *(uint64_u *)&local_a8[48] = v3;
        if ((uint16_t)v15 > 255) {
            if ((uint8_t)v15 != 255) {
                v18 = (uint32_t)v15;
            } else {
                do {
                    v19 = v8->f0x150_16;
                } while ((uint8_t)v19 == 255);
                v18 = v19;
            }
        } else {
            for (;;) {
            continue_1424dea05:
                v20 = *(uint64_u *)&g_14a9b3da8;
                v18 = v20 >> 32;
                if ((uint16_t)(v20 >> 32) == 64) continue;
                v21 = v20 >> 48;
                v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                v24 = v20 == v23;
                if (!v24) {
                    v25 = v24 ? v20 : v23;
                    for (;;) {
                        v18 = v25 >> 32;
                        if ((uint16_t)(v25 >> 32) == 64) goto continue_1424dea05;
                        v26 = v25 >> 48;
                        v27 = (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48));
                        v28 = atomic_cas64((uint64_t)&g_14a9b3da8, v25, v27);
                        v29 = v25 == v28;
                        if (v25 != v28) {
                            v25 = v29 ? v25 : v28;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v18 <= 63) break;
            }
            v30 = (uint8_t)v18;
            v31 = (uint32_t)v15 | 0x100;
            v32 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v31, (uint16_t)(v30 | 0x100));
            v33 = (uint16_t)v31 == v32;
            v34 = v33 ? (uint64_t)v31 : ((uint64_t)v31 & 0xffffffffffff0000) | v32;
            while (!v33) {
                v35 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v34, (uint16_t)(((uint32_t)v34 & 0xffffff00) | v30));
                v33 = (uint16_t)v34 == v35;
                v34 = v33 ? v34 : (v34 & 0xffffffffffff0000) | v35;
            }
        }
        v36 = (uint64_t)(uint8_t)v18 * 24;
        v37 = v36 + (uint64_t)g_14a9b3708;
        v38 = ((char *)((void *)g_14a9b3710)) + v36;
        v39 = *(uint32_u *)v37;
        for (;;) {
            r13 = (uint32_t)v39;
            if (((uint32_t)v39 & 0x1ff0000) == 0) {
                v40 = atomic_cas32(v37, (uint32_t)v39, (uint32_t)v39 + 1);
                v41 = (uint32_t)v39 == v40;
                if ((uint32_t)v39 == v40) break;
                v39 = v41 ? r13 : (uint64_t)v40;
            } else {
                v42 = atomic_cas32(v37, (uint32_t)v39, (uint32_t)v39 + 256);
                v43 = (uint32_t)v39 == v42;
                if ((uint32_t)v39 != v42) {
                    v39 = v43 ? r13 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)*(uint64_u *)v38 >> 7) & 0xffffff;
                if (v44 != 0) {
                    v45 = *(uint64_u *)v38;
                    v46 = v44;
                    for (;;) {
                        if (v45 < 4294967296) {
                            pause();
                            v45 = *(uint64_u *)v38;
                        } else {
                            v47 = atomic_cas64((uint64_t)v38, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v48 = v45 == v47;
                            v49 = v48 ? v45 : v47;
                            if (v45 == v49) goto L_b41;
                            v45 = v49;
                        }
                        if ((uint32_t)v46 == 1) break;
                        v46 = (uint32_t)v46 - 1;
                    }
                }
                v50 = *(uint64_u *)v38;
                do {
                    *(uint64_u *)local_a8 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v38, 1, local_a8) != 0) goto L_b41;
                    }
                    v51 = atomic_cas64((uint64_t)v38, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_a8 != (uint64_t)v50);
            L_b41:
                v39 = r13;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v5 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_a8[16]));
        v10 = *(uint32_u *)&local_a8[36];
        v3 = *(uint64_u *)&local_a8[48];
        v7 = (uint32_t)(uint8_t)v18 >> 6;
        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v7 << 3) + 5016;
        *(uint64_u *)v53 = *(uint64_u *)v53 | ((uint64_t)1 << ((uint8_t)v18 & 0x3f));
    }
    if (v8 != NULL) {
    L_b43:
        if (v3 != 0) {
            v54 = sub_144fe3410(((struct s_14006d010_1 *)(v8)));
            v55 = as_f32((uint32_t)v54) - v8->f0x148_f32;
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v54, as_u32(v55), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v55) > 0.002f)) {
                if (*(uint8_t *)&local_a8[15] != 1) goto L_b57;
                v56 = sub_145334cd0(((struct s_14006d010_1 *)(v8)));
                v57 = as_f32((uint32_t)v56) - v8->f0x10c_f32;
                if (!(f32_max_x86(as_f32((uint32_t)(insert128(v56, as_u32(v57), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v57) > 0.002f)) {
                    v58 = sub_145334d00(((struct s_14006d010_1 *)(v8)));
                    v59 = as_f32((uint32_t)v58) - v8->f0x110_f32;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v58, as_u32(v59), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v59) > 0.002f)) goto L_b57;
                }
            }
            if ((uint8_t)v10 == 0) {
                return 0;
            }
            v60 = v8->f0x150_16;
            v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v60 >> 6) << 3) + 5016;
            *(uint64_u *)v61 = *(uint64_u *)v61 & rol64(0xfffffffffffffffe, v60 & 0x3f);
            v62 = (uint8_t)v8->f0x150_16;
            v63 = v62 * 24;
            v64 = v63 + (uint64_t)g_14a9b3708;
            v65 = atomic_add32(v64, 0xffffffff);
            v66 = v65 - 1;
            if ((uint8_t)v66 == 0) {
                if ((v66 & 0xff0000) == 0) {
                    if ((v66 & 0xff00) != 0) {
                        v67 = *(uint32_u *)v64;
                        for (;;) {
                            v68 = atomic_cas32(v64, (uint32_t)v67, (uint32_t)v67 & 0xffff00ff);
                            v69 = (uint32_t)v67 == v68;
                            v70 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                            if ((uint32_t)v67 != v68) {
                                v67 = v70;
                            } else {
                                break;
                            }
                        }
                        v71 = ((uint32_t)v70 >> 8) & 0xff;
                        if (v71 != 0) {
                            v72 = ((char *)((void *)g_14a9b3710)) + v63;
                            v73 = *(uint64_u *)v72;
                            v74 = (uint64_t)v71 << 32;
                            *(uint64_u *)local_a8 = v73;
                            for (;;) {
                                if (v73 < 0) {
                                    if ((uint8_t)sub_1400062d0(v72, v71, local_a8) != 0) break;
                                    v73 = *(uint64_u *)local_a8;
                                } else {
                                    v75 = atomic_cas64((uint64_t)v72, (uint64_t)v73, v73 + v74);
                                    v76 = v73 == v75;
                                    v73 = v76 ? v73 : v75;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v73) break;
                                    *(uint64_u *)local_a8 = v73;
                                }
                            }
                        }
                    }
                } else {
                    v77 = ((char *)((void *)g_14a9b3718)) + v63;
                    v78 = v66;
                    for (;;) {
                        if (((uint32_t)v78 & 0xff0000) == 0) break;
                        v79 = atomic_cas32(v64, (uint32_t)v78, (uint32_t)(v78 - 0x10000));
                        v80 = (uint32_t)v78 == v79;
                        v81 = v80 ? (uint64_t)(uint32_t)v78 : (uint64_t)v79;
                        v82 = (uint32_t)v78 != v79;
                        if (v82) {
                            v78 = v81;
                        } else {
                            v83 = *(uint64_u *)v77;
                            for (;;) {
                                *(uint64_u *)local_a8 = v83;
                                for (;;) {
                                    if (v83 > -1) {
                                        v84 = atomic_cas64((uint64_t)v77, (uint64_t)v83, (uint64_t)(v83 + 4294967296));
                                        v85 = v83 == v84;
                                        v83 = v85 ? v83 : v84;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v83) goto break_b301;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v77, 1, local_a8) != 0) goto break_b301;
                                    v83 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b301:
                        if (!v82) break;
                    }
                }
            }
            v86 = v8->f0x151_8;
            v87 = v8->f0x150_8;
            v88 = (uint64_t)v86 - 1;
            v89 = ((uint32_t)v86 << 8) | v87;
            v90 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v89, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v88 == 0) | v87) | ((uint32_t)(uint8_t)v88 << 8)));
            v91 = (uint16_t)v89 == v90;
            v92 = v91 ? (uint64_t)v89 : ((uint64_t)v89 & 0xffffffffffff0000) | v90;
            if (v91) {
                v93 = v88;
            } else {
                for (;;) {
                    v94 = (uint8_t)(v92 >> 8) - 1;
                    v95 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v92, (uint16_t)(((uint8_t)(v92 >> 8) == 1 ? 255 : (uint32_t)v92 & 0xff) | ((uint32_t)v94 << 8)));
                    v96 = (uint16_t)v92 == v95;
                    if ((uint16_t)v92 != v95) {
                        v92 = v96 ? v92 : (v92 & 0xffffffffffff0000) | v95;
                    } else {
                        v93 = ((uint64_t)((uint32_t)v92 >> 8) & 0xffffffffffffff00) | v94;
                        break;
                    }
                }
            }
            if ((uint8_t)v93 != 0) {
                return 0;
            }
            v97 = v62 << 32;
            v98 = *(uint16_u *)&g_14a9b3dac;
            v99 = *(uint16_u *)&g_14a9b3dae;
            v100 = *(uint32_u *)&g_14a9b3da8;
            do {
                v101 = (uint16_t)v98;
                *(uint16_u *)(g_14a9b3d20 + (v62 << 1)) = v98;
                v102 = (uint32_t)v100;
                v103 = (v101 << 32) | ((uint64_t)(uint16_t)v99 << 48) | v102;
                v104 = atomic_cas64((uint64_t)&g_14a9b3da8, v103, (v101 << 48) | v97 | v102);
                v105 = v103 == v104;
                v100 = v105 ? v103 : v104;
                v98 = v100 >> 32;
                v99 = v100 >> 48;
            } while (v103 != v104);
            return 0;
        }
    L_b57:
        if ((uint8_t)v10 != 0) {
            *(ptr_u *)&local_a8[16] = v5;
            v106 = v8->f0x150_16;
            v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v106 >> 6) << 3) + 5016;
            *(uint64_u *)v107 = *(uint64_u *)v107 & rol64(0xfffffffffffffffe, v106 & 0x3f);
            v10 = (uint8_t)v8->f0x150_16;
            v108 = v10 * 24;
            v109 = v108 + (uint64_t)g_14a9b3708;
            v110 = atomic_add32(v109, 0xffffffff);
            v111 = v110 - 1;
            if ((uint8_t)v111 == 0) {
                if ((v111 & 0xff0000) == 0) {
                    if ((v111 & 0xff00) != 0) {
                        v112 = *(uint32_u *)v109;
                        for (;;) {
                            v113 = atomic_cas32(v109, (uint32_t)v112, (uint32_t)v112 & 0xffff00ff);
                            v114 = (uint32_t)v112 == v113;
                            v115 = v114 ? (uint64_t)(uint32_t)v112 : (uint64_t)v113;
                            if ((uint32_t)v112 != v113) {
                                v112 = v115;
                            } else {
                                break;
                            }
                        }
                        v116 = ((uint32_t)v115 >> 8) & 0xff;
                        if (v116 != 0) {
                            v117 = ((char *)((void *)g_14a9b3710)) + v108;
                            v118 = *(uint64_u *)v117;
                            r13 = (uint64_t)v116 << 32;
                            *(uint64_u *)local_a8 = v118;
                            for (;;) {
                                if ((int64_t)v118 < 0) {
                                    if ((uint8_t)sub_1400062d0(v117, v116, local_a8) != 0) break;
                                    v118 = *(uint64_u *)local_a8;
                                } else {
                                    v119 = atomic_cas64((uint64_t)v117, v118, v118 + r13);
                                    v120 = v118 == v119;
                                    v118 = v120 ? v118 : v119;
                                    if (*(uint64_u *)local_a8 == v118) break;
                                    *(uint64_u *)local_a8 = v118;
                                }
                            }
                        }
                    }
                } else {
                    v121 = ((char *)((void *)g_14a9b3718)) + v108;
                    v122 = v111;
                    for (;;) {
                        if (((uint32_t)v122 & 0xff0000) == 0) {
                            v7 = 0x100000000;
                            break;
                        }
                        v123 = atomic_cas32(v109, (uint32_t)v122, (uint32_t)(v122 - 0x10000));
                        v124 = (uint32_t)v122 == v123;
                        v125 = v124 ? (uint64_t)(uint32_t)v122 : (uint64_t)v123;
                        r13 = (r13 & 0xffffffffffffff00) | (uint8_t)v124;
                        v126 = (uint32_t)v122 != v123;
                        if (v126) {
                            v122 = v125;
                        } else {
                            v127 = *(uint64_u *)v121;
                            for (;;) {
                                *(uint64_u *)local_a8 = v127;
                                for (;;) {
                                    if (v127 > -1) {
                                        v128 = atomic_cas64((uint64_t)v121, (uint64_t)v127, (uint64_t)(v127 + 4294967296));
                                        v129 = v127 == v128;
                                        v127 = v129 ? v127 : v128;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v127) goto break_b225;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v121, 1, local_a8) != 0) goto break_b225;
                                    v127 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b225:
                        if (!v126) {
                            v7 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v130 = v8->f0x151_8;
            v131 = v8->f0x150_8;
            v132 = (uint64_t)v130 - 1;
            v133 = ((uint32_t)v130 << 8) | v131;
            v134 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v133, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v132 == 0) | v131) | ((uint32_t)(uint8_t)v132 << 8)));
            v135 = (uint16_t)v133 == v134;
            v136 = v135 ? (uint64_t)v133 : ((uint64_t)v133 & 0xffffffffffff0000) | v134;
            if (v135) {
                v137 = v132;
            } else {
                for (;;) {
                    v138 = (uint8_t)(v136 >> 8) - 1;
                    v139 = atomic_cas16((uint64_t)&v8->f0x150_8, (uint16_t)v136, (uint16_t)(((uint8_t)(v136 >> 8) == 1 ? 255 : (uint32_t)v136 & 0xff) | ((uint32_t)v138 << 8)));
                    v140 = (uint16_t)v136 == v139;
                    if ((uint16_t)v136 != v139) {
                        v136 = v140 ? v136 : (v136 & 0xffffffffffff0000) | v139;
                    } else {
                        v137 = ((uint64_t)((uint32_t)v136 >> 8) & 0xffffffffffffff00) | v138;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v5 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_a8[16]));
            if ((uint8_t)v137 == 0) {
                v141 = v10 << 32;
                v142 = *(uint16_u *)&g_14a9b3dac;
                v143 = *(uint16_u *)&g_14a9b3dae;
                v144 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v145 = (uint16_t)v142;
                    *(uint16_u *)(g_14a9b3d20 + (v10 << 1)) = v142;
                    v146 = (uint32_t)v144;
                    v147 = (v145 << 32) | ((uint64_t)(uint16_t)v143 << 48) | v146;
                    v148 = atomic_cas64((uint64_t)&g_14a9b3da8, v147, (v145 << 48) | v141 | v146);
                    v149 = v147 == v148;
                    v144 = v149 ? v147 : v148;
                    v142 = v144 >> 32;
                    v143 = v144 >> 48;
                } while (v147 != v148);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v150 = v5->f0x138b_8;
    v151 = (v7 & 0xffffffffffffff00) | v150;
    v152 = (struct s_1424de8b0_37 *)sub_144e681d0(self->f0x9c_32);
    *(ptr_u *)&local_a8[16] = ((char *)((void *)v5)) + 5003;
    v153 = (v152 != NULL) & v150;
    v154 = (v10 & 0xffffffffffffff00) | v153;
    if (v153 != 1) {
        v155 = ((char *)((void *)v5)) + 5003;
    } else {
        v156 = v152->f0x274_16;
        v157 = (uint64_t)v156 & 0xff;
        if (v157 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v157 >> 6) << 3) + 5016) >> ((uint64_t)v156 & 0x3f)) & 1) {
                v154 = 0;
                v155 = ((char *)((void *)v5)) + 5003;
                goto L_b105;
            }
        }
        v158 = ((uint32_t)v156 & 0xffffff00) + v157 + 256;
        v159 = v156;
        v160 = v156;
        for (;;) {
            v161 = atomic_cas16((uint64_t)&v152->f0x274_8, (uint16_t)v159, (uint16_t)v158);
            v162 = (uint16_t)v159 == v161;
            v159 = v162 ? v159 : (v159 & 0xffffffffffff0000) | v161;
            if (v162) break;
            v158 = (uint32_t)v159 + 256;
            v160 = (uint32_t)v159;
        }
        *(uint32_u *)&local_a8[36] = v154;
        if ((uint16_t)v160 > 255) {
            if ((uint8_t)v160 != 255) {
                v163 = (uint32_t)v160;
            } else {
                do {
                    v164 = v152->f0x274_16;
                } while ((uint8_t)v164 == 255);
                v163 = v164;
            }
        } else {
            for (;;) {
            continue_1424defcf:
                v165 = *(uint64_u *)&g_14a9b3da8;
                v163 = v165 >> 32;
                if ((uint16_t)(v165 >> 32) == 64) continue;
                v166 = v165 >> 48;
                v167 = (uint32_t)(v165 + 1) | ((v166 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v166 << 1)) << 48));
                v168 = atomic_cas64((uint64_t)&g_14a9b3da8, v165, v167);
                v169 = v165 == v168;
                if (!v169) {
                    v170 = v169 ? v165 : v168;
                    for (;;) {
                        v163 = v170 >> 32;
                        if ((uint16_t)(v170 >> 32) == 64) goto continue_1424defcf;
                        v171 = v170 >> 48;
                        v172 = (uint32_t)(v170 + 1) | ((v171 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v171 << 1)) << 48));
                        v173 = atomic_cas64((uint64_t)&g_14a9b3da8, v170, v172);
                        v174 = v170 == v173;
                        if (v170 != v173) {
                            v170 = v174 ? v170 : v173;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v163 <= 63) break;
            }
            v175 = (uint8_t)v163;
            v176 = (uint32_t)v160 | 0x100;
            v177 = atomic_cas16((uint64_t)&v152->f0x274_8, (uint16_t)v176, (uint16_t)(v175 | 0x100));
            v178 = (uint16_t)v176 == v177;
            v179 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
            while (!v178) {
                v180 = atomic_cas16((uint64_t)&v152->f0x274_8, (uint16_t)v179, (uint16_t)(((uint32_t)v179 & 0xffffff00) | v175));
                v178 = (uint16_t)v179 == v180;
                v179 = v178 ? v179 : (v179 & 0xffffffffffff0000) | v180;
            }
        }
        v181 = (uint64_t)(uint8_t)v163 * 24;
        r13 = v181 + (uint64_t)g_14a9b3708;
        v5 = ((struct s_140038eb0_34 *)(((char *)((void *)g_14a9b3710)) + v181));
        v182 = *(uint32_u *)r13;
        for (;;) {
            if (((uint32_t)v182 & 0x1ff0000) == 0) {
                v183 = atomic_cas32(r13, (uint32_t)v182, (uint32_t)v182 + 1);
                v184 = (uint32_t)v182 == v183;
                if ((uint32_t)v182 == v183) break;
                v182 = v184 ? (uint64_t)(uint32_t)v182 : (uint64_t)v183;
            } else {
                v185 = (uint32_t)v182;
                v186 = atomic_cas32(r13, (uint32_t)v182, (uint32_t)v182 + 256);
                v187 = (uint32_t)v182 == v186;
                if ((uint32_t)v182 != v186) {
                    v182 = v187 ? v185 : (uint64_t)v186;
                    continue;
                }
                v188 = ((uint32_t)*(uint64_u *)v5 >> 7) & 0xffffff;
                if (v188 != 0) {
                    v189 = *(uint64_u *)v5;
                    v190 = v188;
                    for (;;) {
                        if (v189 < 4294967296) {
                            pause();
                            v189 = *(uint64_u *)v5;
                        } else {
                            v191 = atomic_cas64((uint64_t)v5, (uint64_t)v189, (uint64_t)(v189 + -4294967296));
                            v192 = v189 == v191;
                            v193 = v192 ? v189 : v191;
                            if (v189 == v193) goto L_b103;
                            v189 = v193;
                        }
                        if ((uint32_t)v190 == 1) break;
                        v190 = (uint32_t)v190 - 1;
                    }
                }
                v194 = *(uint64_u *)v5;
                do {
                    *(uint64_u *)local_a8 = v194;
                    for (; v194 <= 4294967295; v194 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v5, 1, local_a8) != 0) goto L_b103;
                    }
                    v195 = atomic_cas64((uint64_t)v5, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                    v196 = v194 == v195;
                    v194 = v196 ? v194 : v195;
                } while (*(uint64_u *)local_a8 != (uint64_t)v194);
            L_b103:
                v182 = v185;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v154 = *(uint32_u *)&local_a8[36];
        v151 = (uint32_t)(uint8_t)v163 >> 6;
        v197 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v151 << 3) + 5016;
        *(uint64_u *)v197 = *(uint64_u *)v197 | ((uint64_t)1 << ((uint8_t)v163 & 0x3f));
    }
    if (v152 == NULL) {
        v198 = NULL;
        goto L_b119;
    }
L_b105:
    v199 = v152->f0x4e9_8;
    v200 = (r13 & 0xffffffffffffff00) | v199;
    if ((v199 & 8) != 0) {
        v198 = NULL;
    } else {
        v198 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | ((v152->f0x4ea_8 & 0x20) >> 5));
    }
    if ((uint8_t)v154 != 0) {
        *(uint32_u *)&local_a8[36] = (uint32_t)(uint64_t)v198;
        v201 = v152->f0x274_16;
        v202 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v201 >> 6) << 3) + 5016;
        *(uint64_u *)v202 = *(uint64_u *)v202 & rol64(0xfffffffffffffffe, v201 & 0x3f);
        v154 = (uint8_t)v152->f0x274_16;
        v203 = v154 * 24;
        v204 = v203 + (uint64_t)g_14a9b3708;
        v205 = atomic_add32(v204, 0xffffffff);
        v206 = v205 - 1;
        if ((uint8_t)v206 == 0) {
            if ((v206 & 0xff0000) == 0) {
                if ((v206 & 0xff00) != 0) {
                    v207 = *(uint32_u *)v204;
                    for (;;) {
                        v208 = atomic_cas32(v204, (uint32_t)v207, (uint32_t)v207 & 0xffff00ff);
                        v209 = (uint32_t)v207 == v208;
                        v210 = v209 ? (uint64_t)(uint32_t)v207 : (uint64_t)v208;
                        if ((uint32_t)v207 != v208) {
                            v207 = v210;
                        } else {
                            break;
                        }
                    }
                    v211 = ((uint32_t)v210 >> 8) & 0xff;
                    if (v211 != 0) {
                        v212 = ((char *)((void *)g_14a9b3710)) + v203;
                        v213 = *(uint64_u *)v212;
                        v151 = (uint64_t)v211 << 32;
                        *(uint64_u *)local_a8 = v213;
                        for (;;) {
                            if (v213 < 0) {
                                if ((uint8_t)sub_1400062d0(v212, v211, local_a8) != 0) break;
                                v213 = *(uint64_u *)local_a8;
                            } else {
                                v214 = atomic_cas64((uint64_t)v212, (uint64_t)v213, v213 + v151);
                                v215 = v213 == v214;
                                v213 = v215 ? v213 : v214;
                                if (*(uint64_u *)local_a8 == (uint64_t)v213) break;
                                *(uint64_u *)local_a8 = v213;
                            }
                        }
                    }
                }
            } else {
                v216 = ((char *)((void *)g_14a9b3718)) + v203;
                *(uint64_u *)&local_a8[48] = v154;
                v217 = v206;
                for (;;) {
                    if (((uint32_t)v217 & 0xff0000) == 0) break;
                    v218 = atomic_cas32(v204, (uint32_t)v217, (uint32_t)(v217 - 0x10000));
                    v219 = (uint32_t)v217 == v218;
                    v220 = v219 ? (uint64_t)(uint32_t)v217 : (uint64_t)v218;
                    v151 = (v151 & 0xffffffffffffff00) | (uint8_t)v219;
                    v221 = (uint32_t)v217 != v218;
                    if (v221) {
                        v217 = v220;
                    } else {
                        v222 = *(uint64_u *)v216;
                        for (;;) {
                            *(uint64_u *)local_a8 = v222;
                            for (;;) {
                                if (v222 > -1) {
                                    v223 = atomic_cas64((uint64_t)v216, (uint64_t)v222, (uint64_t)(v222 + 4294967296));
                                    v224 = v222 == v223;
                                    v222 = v224 ? v222 : v223;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v222) goto break_b150;
                                    break;
                                }
                                v225 = sub_1400062d0(v216, 1, local_a8);
                                v154 = *(uint64_u *)&local_a8[48];
                                v200 = (uint32_t)v200;
                                if ((uint8_t)v225 != 0) goto break_b150;
                                v222 = *(uint64_u *)local_a8;
                            }
                        }
                    }
                break_b150:
                    if (!v221) break;
                }
            }
        }
        v226 = v152->f0x275_8;
        v227 = v152->f0x274_8;
        v228 = (uint64_t)v226 - 1;
        v229 = ((uint32_t)v226 << 8) | v227;
        v230 = atomic_cas16((uint64_t)&v152->f0x274_8, (uint16_t)v229, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v228 == 0) | v227) | ((uint32_t)(uint8_t)v228 << 8)));
        v231 = (uint16_t)v229 == v230;
        v232 = v231 ? (uint64_t)v229 : ((uint64_t)v229 & 0xffffffffffff0000) | v230;
        if (v231) {
            v233 = v228;
        } else {
            for (;;) {
                v234 = (uint8_t)(v232 >> 8) - 1;
                v235 = atomic_cas16((uint64_t)&v152->f0x274_8, (uint16_t)v232, (uint16_t)(((uint8_t)(v232 >> 8) == 1 ? 255 : (uint32_t)v232 & 0xff) | ((uint32_t)v234 << 8)));
                v236 = (uint16_t)v232 == v235;
                if ((uint16_t)v232 != v235) {
                    v232 = v236 ? v232 : (v232 & 0xffffffffffff0000) | v235;
                } else {
                    v233 = ((uint64_t)((uint32_t)v232 >> 8) & 0xffffffffffffff00) | v234;
                    break;
                }
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v198 = (void *)(uint64_t)*(uint32_u *)&local_a8[36];
        if ((uint8_t)v233 == 0) {
            v237 = v154 << 32;
            v238 = *(uint16_u *)&g_14a9b3dac;
            v239 = *(uint16_u *)&g_14a9b3dae;
            v240 = *(uint32_u *)&g_14a9b3da8;
            do {
                v241 = (uint16_t)v238;
                *(uint16_u *)(g_14a9b3d20 + (v154 << 1)) = v238;
                v242 = (uint32_t)v240;
                v243 = (v241 << 32) | ((uint64_t)(uint16_t)v239 << 48) | v242;
                v244 = atomic_cas64((uint64_t)&g_14a9b3da8, v243, (v241 << 48) | v237 | v242);
                v245 = v243 == v244;
                v240 = v245 ? v243 : v244;
                v238 = v240 >> 32;
                v239 = v240 >> 48;
            } while (v243 != v244);
        }
    }
    if (((uint8_t)v200 & 8) != 0) {
        return 0;
    }
L_b119:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v246 = *(uint8_t *)v155;
    v247 = (v151 & 0xffffffffffffff00) | v246;
    v248 = (struct s_1424de8b0_39 *)sub_1450572a0(self->f0x9c_32);
    v249 = (v248 != NULL) & v246;
    v250 = (v154 & 0xffffffffffffff00) | v249;
    if (v249 == 1) {
        v251 = v248->f0x5c_16;
        v252 = ((struct s_140236790_32 *)(*(ptr_u *)&local_a8[40]));
        v253 = (uint64_t)v251 & 0xff;
        if (v253 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v253 >> 6) << 3) + 5016) >> ((uint64_t)v251 & 0x3f)) & 1) {
                v250 = 0;
                goto L_b173;
            }
        }
        v254 = ((uint32_t)v251 & 0xffffff00) + v253 + 256;
        v255 = v251;
        v256 = v251;
        for (;;) {
            v257 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v255, (uint16_t)v254);
            v258 = (uint16_t)v255 == v257;
            v255 = v258 ? v255 : (v255 & 0xffffffffffff0000) | v257;
            if (v258) break;
            v254 = (uint32_t)v255 + 256;
            v256 = (uint32_t)v255;
        }
        *(uint32_u *)&local_a8[36] = (uint32_t)(uint64_t)v198;
        *(uint32_u *)&local_a8[48] = v250;
        if ((uint16_t)v256 > 255) {
            if ((uint8_t)v256 != 255) {
                v259 = (uint32_t)v256;
            } else {
                do {
                    v260 = v248->f0x5c_16;
                } while ((uint8_t)v260 == 255);
                v259 = v260;
            }
        } else {
            for (;;) {
            continue_1424df3f0:
                v261 = *(uint64_u *)&g_14a9b3da8;
                v259 = v261 >> 32;
                if ((uint16_t)(v261 >> 32) == 64) continue;
                v262 = v261 >> 48;
                v263 = (uint32_t)(v261 + 1) | ((v262 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v262 << 1)) << 48));
                v264 = atomic_cas64((uint64_t)&g_14a9b3da8, v261, v263);
                v265 = v261 == v264;
                if (!v265) {
                    v266 = v265 ? v261 : v264;
                    for (;;) {
                        v259 = v266 >> 32;
                        if ((uint16_t)(v266 >> 32) == 64) goto continue_1424df3f0;
                        v267 = v266 >> 48;
                        v268 = (uint32_t)(v266 + 1) | ((v267 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v267 << 1)) << 48));
                        v269 = atomic_cas64((uint64_t)&g_14a9b3da8, v266, v268);
                        v270 = v266 == v269;
                        if (v266 != v269) {
                            v266 = v270 ? v266 : v269;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v259 <= 63) break;
            }
            v271 = (uint8_t)v259;
            v272 = (uint32_t)v256 | 0x100;
            v273 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v272, (uint16_t)(v271 | 0x100));
            v274 = (uint16_t)v272 == v273;
            v275 = v274 ? (uint64_t)v272 : ((uint64_t)v272 & 0xffffffffffff0000) | v273;
            while (!v274) {
                v276 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v275, (uint16_t)(((uint32_t)v275 & 0xffffff00) | v271));
                v274 = (uint16_t)v275 == v276;
                v275 = v274 ? v275 : (v275 & 0xffffffffffff0000) | v276;
            }
        }
        v277 = (uint64_t)(uint8_t)v259 * 24;
        v247 = v277 + (uint64_t)g_14a9b3708;
        v278 = ((char *)((void *)g_14a9b3710)) + v277;
        v279 = *(uint32_u *)v247;
        for (;;) {
            if (((uint32_t)v279 & 0x1ff0000) == 0) {
                v280 = atomic_cas32(v247, (uint32_t)v279, (uint32_t)v279 + 1);
                v281 = (uint32_t)v279 == v280;
                if ((uint32_t)v279 == v280) break;
                v279 = v281 ? (uint64_t)(uint32_t)v279 : (uint64_t)v280;
            } else {
                v282 = (uint32_t)v279;
                v283 = atomic_cas32(v247, (uint32_t)v279, (uint32_t)v279 + 256);
                v284 = (uint32_t)v279 == v283;
                if ((uint32_t)v279 != v283) {
                    v279 = v284 ? v282 : (uint64_t)v283;
                    continue;
                }
                v285 = ((uint32_t)*(uint64_u *)v278 >> 7) & 0xffffff;
                if (v285 != 0) {
                    v286 = *(uint64_u *)v278;
                    v287 = v285;
                    for (;;) {
                        if (v286 < 4294967296) {
                            pause();
                            v286 = *(uint64_u *)v278;
                        } else {
                            v288 = atomic_cas64((uint64_t)v278, (uint64_t)v286, (uint64_t)(v286 + -4294967296));
                            v289 = v286 == v288;
                            v290 = v289 ? v286 : v288;
                            if (v286 == v290) goto L_b171;
                            v286 = v290;
                        }
                        if ((uint32_t)v287 == 1) break;
                        v287 = (uint32_t)v287 - 1;
                    }
                }
                v291 = *(uint64_u *)v278;
                do {
                    *(uint64_u *)local_a8 = v291;
                    for (; v291 <= 4294967295; v291 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v278, 1, local_a8) != 0) goto L_b171;
                    }
                    v292 = atomic_cas64((uint64_t)v278, (uint64_t)v291, (uint64_t)(v291 + -4294967296));
                    v293 = v291 == v292;
                    v291 = v293 ? v291 : v292;
                } while (*(uint64_u *)local_a8 != (uint64_t)v291);
            L_b171:
                v279 = v282;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v198 = (void *)(uint64_t)*(uint32_u *)&local_a8[36];
        v250 = *(uint32_u *)&local_a8[48];
        v294 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v259 >> 6) << 3) + 5016;
        *(uint64_u *)v294 = *(uint64_u *)v294 | ((uint64_t)1 << ((uint8_t)v259 & 0x3f));
    }
    if (v248 != NULL) {
        v252 = ((struct s_140236790_32 *)(*(ptr_u *)&local_a8[40]));
    L_b173:
        if (((uint8_t)(uint64_t)v198 != 0 || (*(uint8_t *)&local_a8[15] == 9 && v252->f0x13c_16 != 0xffff)) && (v248->f0x10_8 & 0xc) != 0) {
            if ((uint8_t)v250 == 0) {
                return 0;
            }
            v295 = v248->f0x5c_16;
            v296 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v295 >> 6) << 3) + 5016;
            *(uint64_u *)v296 = *(uint64_u *)v296 & rol64(0xfffffffffffffffe, v295 & 0x3f);
            v297 = (uint8_t)v248->f0x5c_16;
            v298 = v297 * 24;
            v299 = v298 + (uint64_t)g_14a9b3708;
            v300 = atomic_add32(v299, 0xffffffff);
            v301 = v300 - 1;
            if ((uint8_t)v301 == 0) {
                if ((v301 & 0xff0000) == 0) {
                    if ((v301 & 0xff00) != 0) {
                        v302 = *(uint32_u *)v299;
                        for (;;) {
                            v303 = atomic_cas32(v299, (uint32_t)v302, (uint32_t)v302 & 0xffff00ff);
                            v304 = (uint32_t)v302 == v303;
                            v305 = v304 ? (uint64_t)(uint32_t)v302 : (uint64_t)v303;
                            if ((uint32_t)v302 != v303) {
                                v302 = v305;
                            } else {
                                break;
                            }
                        }
                        v306 = ((uint32_t)v305 >> 8) & 0xff;
                        if (v306 != 0) {
                            v307 = ((char *)((void *)g_14a9b3710)) + v298;
                            v308 = *(uint64_u *)v307;
                            v309 = (uint64_t)v306 << 32;
                            *(uint64_u *)local_a8 = v308;
                            for (;;) {
                                if (v308 < 0) {
                                    if ((uint8_t)sub_1400062d0(v307, v306, local_a8) != 0) break;
                                    v308 = *(uint64_u *)local_a8;
                                } else {
                                    v310 = atomic_cas64((uint64_t)v307, (uint64_t)v308, v308 + v309);
                                    v311 = v308 == v310;
                                    v308 = v311 ? v308 : v310;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v308) break;
                                    *(uint64_u *)local_a8 = v308;
                                }
                            }
                        }
                    }
                } else {
                    v312 = ((char *)((void *)g_14a9b3718)) + v298;
                    v313 = v301;
                    for (;;) {
                        if (((uint32_t)v313 & 0xff0000) == 0) break;
                        v314 = atomic_cas32(v299, (uint32_t)v313, (uint32_t)(v313 - 0x10000));
                        v315 = (uint32_t)v313 == v314;
                        v316 = v315 ? (uint64_t)(uint32_t)v313 : (uint64_t)v314;
                        v317 = (uint32_t)v313 != v314;
                        if (v317) {
                            v313 = v316;
                        } else {
                            v318 = *(uint64_u *)v312;
                            for (;;) {
                                *(uint64_u *)local_a8 = v318;
                                for (;;) {
                                    if (v318 > -1) {
                                        v319 = atomic_cas64((uint64_t)v312, (uint64_t)v318, (uint64_t)(v318 + 4294967296));
                                        v320 = v318 == v319;
                                        v318 = v320 ? v318 : v319;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v318) goto break_b598;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v312, 1, local_a8) != 0) goto break_b598;
                                    v318 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b598:
                        if (!v317) break;
                    }
                }
            }
            v321 = v248->f0x5d_8;
            v322 = v248->f0x5c_8;
            v323 = (uint64_t)v321 - 1;
            v324 = ((uint32_t)v321 << 8) | v322;
            v325 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v324, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v323 == 0) | v322) | ((uint32_t)(uint8_t)v323 << 8)));
            v326 = (uint16_t)v324 == v325;
            v327 = v326 ? (uint64_t)v324 : ((uint64_t)v324 & 0xffffffffffff0000) | v325;
            if (v326) {
                v328 = v323;
            } else {
                for (;;) {
                    v329 = (uint8_t)(v327 >> 8) - 1;
                    v330 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v327, (uint16_t)(((uint8_t)(v327 >> 8) == 1 ? 255 : (uint32_t)v327 & 0xff) | ((uint32_t)v329 << 8)));
                    v331 = (uint16_t)v327 == v330;
                    if ((uint16_t)v327 != v330) {
                        v327 = v331 ? v327 : (v327 & 0xffffffffffff0000) | v330;
                    } else {
                        v328 = ((uint64_t)((uint32_t)v327 >> 8) & 0xffffffffffffff00) | v329;
                        break;
                    }
                }
            }
            if ((uint8_t)v328 != 0) {
                return 0;
            }
            v332 = v297 << 32;
            v333 = *(uint16_u *)&g_14a9b3dac;
            v334 = *(uint16_u *)&g_14a9b3dae;
            v335 = *(uint32_u *)&g_14a9b3da8;
            do {
                v336 = (uint16_t)v333;
                *(uint16_u *)(g_14a9b3d20 + (v297 << 1)) = v333;
                v337 = (uint32_t)v335;
                v338 = (v336 << 32) | ((uint64_t)(uint16_t)v334 << 48) | v337;
                v339 = atomic_cas64((uint64_t)&g_14a9b3da8, v338, (v336 << 48) | v332 | v337);
                v340 = v338 == v339;
                v335 = v340 ? v338 : v339;
                v333 = v335 >> 32;
                v334 = v335 >> 48;
            } while (v338 != v339);
            return 0;
        }
        if ((uint8_t)v250 != 0) {
            v341 = v248->f0x5c_16;
            v342 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v341 >> 6) << 3) + 5016;
            *(uint64_u *)v342 = *(uint64_u *)v342 & rol64(0xfffffffffffffffe, v341 & 0x3f);
            v247 = (uint8_t)v248->f0x5c_16;
            v343 = v247 * 24;
            v344 = ((char *)((void *)g_14a9b3708)) + v343;
            v345 = atomic_add32((uint64_t)v344, 0xffffffff);
            v346 = v345 - 1;
            if ((uint8_t)v346 == 0) {
                if ((v346 & 0xff0000) == 0) {
                    if ((v346 & 0xff00) == 0) {
                        v198 = v344;
                    } else {
                        v347 = *(uint32_u *)v344;
                        for (;;) {
                            v348 = atomic_cas32((uint64_t)v344, (uint32_t)v347, (uint32_t)v347 & 0xffff00ff);
                            v349 = (uint32_t)v347 == v348;
                            v350 = v349 ? (uint64_t)(uint32_t)v347 : (uint64_t)v348;
                            if ((uint32_t)v347 != v348) {
                                v347 = v350;
                            } else {
                                break;
                            }
                        }
                        v351 = ((uint32_t)v350 >> 8) & 0xff;
                        if (v351 == 0) {
                            v198 = v344;
                        } else {
                            v198 = ((char *)((void *)g_14a9b3710)) + v343;
                            v352 = *(uint64_u *)v198;
                            v353 = (uint64_t)v351 << 32;
                            *(uint64_u *)local_a8 = v352;
                            for (;;) {
                                if (v352 < 0) {
                                    if ((uint8_t)sub_1400062d0(v198, v351, local_a8) != 0) break;
                                    v352 = *(uint64_u *)local_a8;
                                } else {
                                    v354 = atomic_cas64((uint64_t)v198, (uint64_t)v352, v352 + v353);
                                    v355 = v352 == v354;
                                    v352 = v355 ? v352 : v354;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v352) break;
                                    *(uint64_u *)local_a8 = v352;
                                }
                            }
                        }
                    }
                } else {
                    v356 = ((char *)((void *)g_14a9b3718)) + v343;
                    v357 = v346;
                    for (;;) {
                        if (((uint32_t)v357 & 0xff0000) == 0) {
                            v250 = 0x100000000;
                            v198 = v344;
                            break;
                        }
                        v358 = atomic_cas32((uint64_t)v344, (uint32_t)v357, (uint32_t)(v357 - 0x10000));
                        v359 = (uint32_t)v357 == v358;
                        v360 = v359 ? (uint64_t)(uint32_t)v357 : (uint64_t)v358;
                        v361 = (uint32_t)v357 != v358;
                        if (v361) {
                            v357 = v360;
                        } else {
                            v362 = *(uint64_u *)v356;
                            for (;;) {
                                *(uint64_u *)local_a8 = v362;
                                for (;;) {
                                    if (v362 > -1) {
                                        v363 = atomic_cas64((uint64_t)v356, (uint64_t)v362, (uint64_t)(v362 + 4294967296));
                                        v364 = v362 == v363;
                                        v362 = v364 ? v362 : v363;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v362) goto break_b430;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v356, 1, local_a8) != 0) goto break_b430;
                                    v362 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b430:
                        if (!v361) {
                            v250 = 0x100000000;
                            v198 = v344;
                            break;
                        }
                    }
                }
            }
            v365 = v248->f0x5d_8;
            v366 = v248->f0x5c_8;
            v367 = (uint64_t)v365 - 1;
            v368 = ((uint32_t)v365 << 8) | v366;
            v369 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v368, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v367 == 0) | v366) | ((uint32_t)(uint8_t)v367 << 8)));
            v370 = (uint16_t)v368 == v369;
            v371 = v370 ? (uint64_t)v368 : ((uint64_t)v368 & 0xffffffffffff0000) | v369;
            if (v370) {
                v372 = v367;
            } else {
                for (;;) {
                    v373 = (uint8_t)(v371 >> 8) - 1;
                    v374 = atomic_cas16((uint64_t)&v248->f0x5c_8, (uint16_t)v371, (uint16_t)(((uint8_t)(v371 >> 8) == 1 ? 255 : (uint32_t)v371 & 0xff) | ((uint32_t)v373 << 8)));
                    v375 = (uint16_t)v371 == v374;
                    if ((uint16_t)v371 != v374) {
                        v371 = v375 ? v371 : (v371 & 0xffffffffffff0000) | v374;
                    } else {
                        v372 = ((uint64_t)((uint32_t)v371 >> 8) & 0xffffffffffffff00) | v373;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v155 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v372 == 0) {
                v376 = v247 << 32;
                v377 = *(uint16_u *)&g_14a9b3dac;
                v378 = *(uint16_u *)&g_14a9b3dae;
                v379 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v380 = (uint16_t)v377;
                    *(uint16_u *)(g_14a9b3d20 + (v247 << 1)) = v377;
                    v381 = (uint32_t)v379;
                    v382 = (v380 << 32) | ((uint64_t)(uint16_t)v378 << 48) | v381;
                    v383 = atomic_cas64((uint64_t)&g_14a9b3da8, v382, (v380 << 48) | v376 | v381);
                    v384 = v382 == v383;
                    v379 = v384 ? v382 : v383;
                    v377 = v379 >> 32;
                    v378 = v379 >> 48;
                } while (v382 != v383);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v385 = *(uint8_t *)v155;
    v386 = (v247 & 0xffffffffffffff00) | v385;
    v387 = (struct s_1424de8b0_42 *)sub_144ebbf10(self->f0x9c_32);
    v388 = (v387 != NULL) & v385;
    v389 = (v250 & 0xffffffffffffff00) | v388;
    if (v388 == 1) {
        v390 = v387->f0x2f4_16;
        v391 = (uint64_t)v390 & 0xff;
        if (v391 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v391 >> 6) << 3) + 5016) >> ((uint64_t)v390 & 0x3f)) & 1) {
                v389 = 0;
                goto L_b248;
            }
        }
        v392 = ((uint32_t)v390 & 0xffffff00) + v391 + 256;
        v393 = v390;
        v394 = v390;
        for (;;) {
            v395 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v393, (uint16_t)v392);
            v396 = (uint16_t)v393 == v395;
            v393 = v396 ? v393 : (v393 & 0xffffffffffff0000) | v395;
            if (v396) break;
            v392 = (uint32_t)v393 + 256;
            v394 = (uint32_t)v393;
        }
        *(uint32_u *)&local_a8[40] = v389;
        if ((uint16_t)v394 > 255) {
            if ((uint8_t)v394 != 255) {
                v397 = (uint32_t)v394;
            } else {
                do {
                    v398 = v387->f0x2f4_16;
                } while ((uint8_t)v398 == 255);
                v397 = v398;
            }
        } else {
            for (;;) {
            continue_1424df9cf:
                v399 = *(uint64_u *)&g_14a9b3da8;
                v397 = v399 >> 32;
                if ((uint16_t)(v399 >> 32) == 64) continue;
                v400 = v399 >> 48;
                v401 = (uint32_t)(v399 + 1) | ((v400 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v400 << 1)) << 48));
                v402 = atomic_cas64((uint64_t)&g_14a9b3da8, v399, v401);
                v403 = v399 == v402;
                if (!v403) {
                    v404 = v403 ? v399 : v402;
                    for (;;) {
                        v397 = v404 >> 32;
                        if ((uint16_t)(v404 >> 32) == 64) goto continue_1424df9cf;
                        v405 = v404 >> 48;
                        v406 = (uint32_t)(v404 + 1) | ((v405 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v405 << 1)) << 48));
                        v407 = atomic_cas64((uint64_t)&g_14a9b3da8, v404, v406);
                        v408 = v404 == v407;
                        if (v404 != v407) {
                            v404 = v408 ? v404 : v407;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v397 <= 63) break;
            }
            v409 = (uint8_t)v397;
            v410 = (uint32_t)v394 | 0x100;
            v411 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v410, (uint16_t)(v409 | 0x100));
            v412 = (uint16_t)v410 == v411;
            v413 = v412 ? (uint64_t)v410 : ((uint64_t)v410 & 0xffffffffffff0000) | v411;
            while (!v412) {
                v414 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v413, (uint16_t)(((uint32_t)v413 & 0xffffff00) | v409));
                v412 = (uint16_t)v413 == v414;
                v413 = v412 ? v413 : (v413 & 0xffffffffffff0000) | v414;
            }
        }
        v415 = (uint64_t)(uint8_t)v397 * 24;
        v416 = v415 + (uint64_t)g_14a9b3708;
        v198 = ((char *)((void *)g_14a9b3710)) + v415;
        v417 = *(uint32_u *)v416;
        for (;;) {
            if (((uint32_t)v417 & 0x1ff0000) == 0) {
                v418 = atomic_cas32(v416, (uint32_t)v417, (uint32_t)v417 + 1);
                v419 = (uint32_t)v417 == v418;
                if ((uint32_t)v417 == v418) break;
                v417 = v419 ? (uint64_t)(uint32_t)v417 : (uint64_t)v418;
            } else {
                v420 = (uint32_t)v417;
                v421 = atomic_cas32(v416, (uint32_t)v417, (uint32_t)v417 + 256);
                v422 = (uint32_t)v417 == v421;
                if ((uint32_t)v417 != v421) {
                    v417 = v422 ? v420 : (uint64_t)v421;
                    continue;
                }
                v423 = ((uint32_t)*(uint64_u *)v198 >> 7) & 0xffffff;
                if (v423 != 0) {
                    v424 = *(uint64_u *)v198;
                    v425 = v423;
                    for (;;) {
                        if (v424 < 4294967296) {
                            pause();
                            v424 = *(uint64_u *)v198;
                        } else {
                            v426 = atomic_cas64((uint64_t)v198, (uint64_t)v424, (uint64_t)(v424 + -4294967296));
                            v427 = v424 == v426;
                            v428 = v427 ? v424 : v426;
                            if (v424 == v428) goto L_b246;
                            v424 = v428;
                        }
                        if ((uint32_t)v425 == 1) break;
                        v425 = (uint32_t)v425 - 1;
                    }
                }
                v429 = *(uint64_u *)v198;
                do {
                    *(uint64_u *)local_a8 = v429;
                    for (; v429 <= 4294967295; v429 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v198, 1, local_a8) != 0) goto L_b246;
                    }
                    v430 = atomic_cas64((uint64_t)v198, (uint64_t)v429, (uint64_t)(v429 + -4294967296));
                    v431 = v429 == v430;
                    v429 = v431 ? v429 : v430;
                } while (*(uint64_u *)local_a8 != (uint64_t)v429);
            L_b246:
                v417 = v420;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v389 = *(uint32_u *)&local_a8[40];
        v432 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v397 >> 6) << 3) + 5016;
        *(uint64_u *)v432 = *(uint64_u *)v432 | ((uint64_t)1 << ((uint8_t)v397 & 0x3f));
        v386 = 0x100000000;
    }
    if (v387 != NULL) {
    L_b248:
        v433 = v387->f0x2c4_32;
        if (v433 != 0) {
            v434 = (void *)v387->f0x2c8_64;
            v435 = (uint64_t)v433 * 1344;
            v436 = 0;
            do {
                if (v434 == NULL) goto continue_b252;
                if (!(*(float_u *)(((char *)(v434)) + v436 + 12) > 1.1920929e-7f)) goto continue_b252;
                if ((uint8_t)v389 == 0) {
                    return 0;
                }
                v437 = v387->f0x2f4_16;
                v438 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v437 >> 6) << 3) + 5016;
                *(uint64_u *)v438 = *(uint64_u *)v438 & rol64(0xfffffffffffffffe, v437 & 0x3f);
                v439 = (uint8_t)v387->f0x2f4_16;
                v440 = v439 * 24;
                v441 = v440 + (uint64_t)g_14a9b3708;
                v442 = atomic_add32(v441, 0xffffffff);
                v443 = v442 - 1;
                if ((uint8_t)v443 == 0) {
                    if ((v443 & 0xff0000) == 0) {
                        if ((v443 & 0xff00) != 0) {
                            v444 = *(uint32_u *)v441;
                            for (;;) {
                                v445 = atomic_cas32(v441, (uint32_t)v444, (uint32_t)v444 & 0xffff00ff);
                                v446 = (uint32_t)v444 == v445;
                                v447 = v446 ? (uint64_t)(uint32_t)v444 : (uint64_t)v445;
                                if ((uint32_t)v444 != v445) {
                                    v444 = v447;
                                } else {
                                    break;
                                }
                            }
                            v448 = ((uint32_t)v447 >> 8) & 0xff;
                            if (v448 != 0) {
                                v449 = ((char *)((void *)g_14a9b3710)) + v440;
                                v450 = *(uint64_u *)v449;
                                v451 = (uint64_t)v448 << 32;
                                *(uint64_u *)local_a8 = v450;
                                for (;;) {
                                    if (v450 < 0) {
                                        if ((uint8_t)sub_1400062d0(v449, v448, local_a8) != 0) break;
                                        v450 = *(uint64_u *)local_a8;
                                    } else {
                                        v452 = atomic_cas64((uint64_t)v449, (uint64_t)v450, v450 + v451);
                                        v453 = v450 == v452;
                                        v450 = v453 ? v450 : v452;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v450) break;
                                        *(uint64_u *)local_a8 = v450;
                                    }
                                }
                            }
                        }
                    } else {
                        v454 = ((char *)((void *)g_14a9b3718)) + v440;
                        v455 = v443;
                        for (;;) {
                            if (((uint32_t)v455 & 0xff0000) == 0) break;
                            v456 = atomic_cas32(v441, (uint32_t)v455, (uint32_t)(v455 - 0x10000));
                            v457 = (uint32_t)v455 == v456;
                            v458 = v457 ? (uint64_t)(uint32_t)v455 : (uint64_t)v456;
                            v459 = (uint32_t)v455 != v456;
                            if (v459) {
                                v455 = v458;
                            } else {
                                v460 = *(uint64_u *)v454;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v460;
                                    for (;;) {
                                        if (v460 > -1) {
                                            v461 = atomic_cas64((uint64_t)v454, (uint64_t)v460, (uint64_t)(v460 + 4294967296));
                                            v462 = v460 == v461;
                                            v460 = v462 ? v460 : v461;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v460) goto break_b698;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v454, 1, local_a8) != 0) goto break_b698;
                                        v460 = *(uint64_u *)local_a8;
                                    }
                                }
                            }
                        break_b698:
                            if (!v459) break;
                        }
                    }
                }
                v463 = v387->f0x2f5_8;
                v464 = v387->f0x2f4_8;
                v465 = (uint64_t)v463 - 1;
                v466 = ((uint32_t)v463 << 8) | v464;
                v467 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v466, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v465 == 0) | v464) | ((uint32_t)(uint8_t)v465 << 8)));
                v468 = (uint16_t)v466 == v467;
                v469 = v468 ? (uint64_t)v466 : ((uint64_t)v466 & 0xffffffffffff0000) | v467;
                if (v468) {
                    v470 = v465;
                } else {
                    for (;;) {
                        v471 = (uint8_t)(v469 >> 8) - 1;
                        v472 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v469, (uint16_t)(((uint8_t)(v469 >> 8) == 1 ? 255 : (uint32_t)v469 & 0xff) | ((uint32_t)v471 << 8)));
                        v473 = (uint16_t)v469 == v472;
                        if ((uint16_t)v469 != v472) {
                            v469 = v473 ? v469 : (v469 & 0xffffffffffff0000) | v472;
                        } else {
                            v470 = ((uint64_t)((uint32_t)v469 >> 8) & 0xffffffffffffff00) | v471;
                            break;
                        }
                    }
                }
                if ((uint8_t)v470 != 0) {
                    return 0;
                }
                v474 = v439 << 32;
                v475 = *(uint16_u *)&g_14a9b3dac;
                v476 = *(uint16_u *)&g_14a9b3dae;
                v477 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v478 = (uint16_t)v475;
                    *(uint16_u *)(g_14a9b3d20 + (v439 << 1)) = v475;
                    v479 = (uint32_t)v477;
                    v480 = (v478 << 32) | ((uint64_t)(uint16_t)v476 << 48) | v479;
                    v481 = atomic_cas64((uint64_t)&g_14a9b3da8, v480, (v478 << 48) | v474 | v479);
                    v482 = v480 == v481;
                    v477 = v482 ? v480 : v481;
                    v475 = v477 >> 32;
                    v476 = v477 >> 48;
                } while (v480 != v481);
                return 0;
            continue_b252:
                v436 = v436 + 1344;
            } while (v435 != v436);
        }
        if ((uint8_t)v389 != 0) {
            v483 = v387->f0x2f4_16;
            v484 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v483 >> 6) << 3) + 5016;
            *(uint64_u *)v484 = *(uint64_u *)v484 & rol64(0xfffffffffffffffe, v483 & 0x3f);
            v386 = (uint8_t)v387->f0x2f4_16;
            v485 = v386 * 24;
            v486 = ((char *)((void *)g_14a9b3708)) + v485;
            v487 = atomic_add32((uint64_t)v486, 0xffffffff);
            v488 = v487 - 1;
            if ((uint8_t)v488 == 0) {
                if ((v488 & 0xff0000) == 0) {
                    if ((v488 & 0xff00) == 0) {
                        v198 = v486;
                    } else {
                        v489 = *(uint32_u *)v486;
                        for (;;) {
                            v490 = atomic_cas32((uint64_t)v486, (uint32_t)v489, (uint32_t)v489 & 0xffff00ff);
                            v491 = (uint32_t)v489 == v490;
                            v492 = v491 ? (uint64_t)(uint32_t)v489 : (uint64_t)v490;
                            if ((uint32_t)v489 != v490) {
                                v489 = v492;
                            } else {
                                break;
                            }
                        }
                        v493 = ((uint32_t)v492 >> 8) & 0xff;
                        if (v493 == 0) {
                            v198 = v486;
                        } else {
                            v198 = ((char *)((void *)g_14a9b3710)) + v485;
                            v494 = *(uint64_u *)v198;
                            v495 = (uint64_t)v493 << 32;
                            *(uint64_u *)local_a8 = v494;
                            for (;;) {
                                if (v494 < 0) {
                                    if ((uint8_t)sub_1400062d0(v198, v493, local_a8) != 0) break;
                                    v494 = *(uint64_u *)local_a8;
                                } else {
                                    v496 = atomic_cas64((uint64_t)v198, (uint64_t)v494, v494 + v495);
                                    v497 = v494 == v496;
                                    v494 = v497 ? v494 : v496;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v494) break;
                                    *(uint64_u *)local_a8 = v494;
                                }
                            }
                        }
                    }
                } else {
                    v498 = ((char *)((void *)g_14a9b3718)) + v485;
                    v499 = v488;
                    for (;;) {
                        if (((uint32_t)v499 & 0xff0000) == 0) {
                            v198 = v486;
                            v389 = 0x100000000;
                            break;
                        }
                        v500 = atomic_cas32((uint64_t)v486, (uint32_t)v499, (uint32_t)(v499 - 0x10000));
                        v501 = (uint32_t)v499 == v500;
                        v502 = v501 ? (uint64_t)(uint32_t)v499 : (uint64_t)v500;
                        v503 = (uint32_t)v499 != v500;
                        if (v503) {
                            v499 = v502;
                        } else {
                            v504 = *(uint64_u *)v498;
                            for (;;) {
                                *(uint64_u *)local_a8 = v504;
                                for (;;) {
                                    if (v504 > -1) {
                                        v505 = atomic_cas64((uint64_t)v498, (uint64_t)v504, (uint64_t)(v504 + 4294967296));
                                        v506 = v504 == v505;
                                        v504 = v506 ? v504 : v505;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v504) goto break_b463;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v498, 1, local_a8) != 0) goto break_b463;
                                    v504 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b463:
                        if (!v503) {
                            v198 = v486;
                            v389 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v507 = v387->f0x2f5_8;
            v508 = v387->f0x2f4_8;
            v509 = (uint64_t)v507 - 1;
            v510 = ((uint32_t)v507 << 8) | v508;
            v511 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v510, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v509 == 0) | v508) | ((uint32_t)(uint8_t)v509 << 8)));
            v512 = (uint16_t)v510 == v511;
            v513 = v512 ? (uint64_t)v510 : ((uint64_t)v510 & 0xffffffffffff0000) | v511;
            if (v512) {
                v514 = v509;
            } else {
                for (;;) {
                    v515 = (uint8_t)(v513 >> 8) - 1;
                    v516 = atomic_cas16((uint64_t)&v387->f0x2f4_8, (uint16_t)v513, (uint16_t)(((uint8_t)(v513 >> 8) == 1 ? 255 : (uint32_t)v513 & 0xff) | ((uint32_t)v515 << 8)));
                    v517 = (uint16_t)v513 == v516;
                    if ((uint16_t)v513 != v516) {
                        v513 = v517 ? v513 : (v513 & 0xffffffffffff0000) | v516;
                    } else {
                        v514 = ((uint64_t)((uint32_t)v513 >> 8) & 0xffffffffffffff00) | v515;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v155 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v514 == 0) {
                v518 = v386 << 32;
                v519 = *(uint16_u *)&g_14a9b3dac;
                v520 = *(uint16_u *)&g_14a9b3dae;
                v521 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v522 = (uint16_t)v519;
                    *(uint16_u *)(g_14a9b3d20 + (v386 << 1)) = v519;
                    v523 = (uint32_t)v521;
                    v524 = (v522 << 32) | ((uint64_t)(uint16_t)v520 << 48) | v523;
                    v525 = atomic_cas64((uint64_t)&g_14a9b3da8, v524, (v522 << 48) | v518 | v523);
                    v526 = v524 == v525;
                    v521 = v526 ? v524 : v525;
                    v519 = v521 >> 32;
                    v520 = v521 >> 48;
                } while (v524 != v525);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v527 = *(uint8_t *)v155;
    v528 = (v386 & 0xffffffffffffff00) | v527;
    v529 = (struct s_1424de8b0_44 *)sub_144fcff50(self->f0x9c_32);
    v530 = (v529 != NULL) & v527;
    v531 = ((uint64_t)v198 & 0xffffffffffffff00) | v530;
    if (v530 == 1) {
        v532 = v529->f0x198_16;
        v533 = (uint64_t)v532 & 0xff;
        if (v533 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v533 >> 6) << 3) + 5016) >> ((uint64_t)v532 & 0x3f)) & 1) {
                v531 = 0;
                goto L_b324;
            }
        }
        v534 = ((uint32_t)v532 & 0xffffff00) + v533 + 256;
        v535 = v532;
        v536 = v532;
        for (;;) {
            v537 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v535, (uint16_t)v534);
            v538 = (uint16_t)v535 == v537;
            v535 = v538 ? v535 : (v535 & 0xffffffffffff0000) | v537;
            if (v538) break;
            v534 = (uint32_t)v535 + 256;
            v536 = (uint32_t)v535;
        }
        *(uint32_u *)&local_a8[40] = v531;
        if ((uint16_t)v536 > 255) {
            if ((uint8_t)v536 != 255) {
                v539 = (uint32_t)v536;
            } else {
                do {
                    v540 = v529->f0x198_16;
                } while ((uint8_t)v540 == 255);
                v539 = v540;
            }
        } else {
            for (;;) {
            continue_1424dfe88:
                v541 = *(uint64_u *)&g_14a9b3da8;
                v539 = v541 >> 32;
                if ((uint16_t)(v541 >> 32) == 64) continue;
                v542 = v541 >> 48;
                v543 = (uint32_t)(v541 + 1) | ((v542 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v542 << 1)) << 48));
                v544 = atomic_cas64((uint64_t)&g_14a9b3da8, v541, v543);
                v545 = v541 == v544;
                if (!v545) {
                    v546 = v545 ? v541 : v544;
                    for (;;) {
                        v539 = v546 >> 32;
                        if ((uint16_t)(v546 >> 32) == 64) goto continue_1424dfe88;
                        v547 = v546 >> 48;
                        v548 = (uint32_t)(v546 + 1) | ((v547 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v547 << 1)) << 48));
                        v549 = atomic_cas64((uint64_t)&g_14a9b3da8, v546, v548);
                        v550 = v546 == v549;
                        if (v546 != v549) {
                            v546 = v550 ? v546 : v549;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v539 <= 63) break;
            }
            v551 = (uint8_t)v539;
            v552 = (uint32_t)v536 | 0x100;
            v553 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v552, (uint16_t)(v551 | 0x100));
            v554 = (uint16_t)v552 == v553;
            v555 = v554 ? (uint64_t)v552 : ((uint64_t)v552 & 0xffffffffffff0000) | v553;
            while (!v554) {
                v556 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v555, (uint16_t)(((uint32_t)v555 & 0xffffff00) | v551));
                v554 = (uint16_t)v555 == v556;
                v555 = v554 ? v555 : (v555 & 0xffffffffffff0000) | v556;
            }
        }
        v557 = (uint64_t)(uint8_t)v539 * 24;
        v389 = v557 + (uint64_t)g_14a9b3708;
        v558 = ((char *)((void *)g_14a9b3710)) + v557;
        v559 = *(uint32_u *)v389;
        for (;;) {
            if (((uint32_t)v559 & 0x1ff0000) == 0) {
                v560 = atomic_cas32(v389, (uint32_t)v559, (uint32_t)v559 + 1);
                v561 = (uint32_t)v559 == v560;
                if ((uint32_t)v559 == v560) break;
                v559 = v561 ? (uint64_t)(uint32_t)v559 : (uint64_t)v560;
            } else {
                v562 = (uint32_t)v559;
                v563 = atomic_cas32(v389, (uint32_t)v559, (uint32_t)v559 + 256);
                v564 = (uint32_t)v559 == v563;
                if ((uint32_t)v559 != v563) {
                    v559 = v564 ? v562 : (uint64_t)v563;
                    continue;
                }
                v565 = ((uint32_t)*(uint64_u *)v558 >> 7) & 0xffffff;
                if (v565 != 0) {
                    v566 = *(uint64_u *)v558;
                    v567 = v565;
                    for (;;) {
                        if (v566 < 4294967296) {
                            pause();
                            v566 = *(uint64_u *)v558;
                        } else {
                            v568 = atomic_cas64((uint64_t)v558, (uint64_t)v566, (uint64_t)(v566 + -4294967296));
                            v569 = v566 == v568;
                            v570 = v569 ? v566 : v568;
                            if (v566 == v570) goto L_b322;
                            v566 = v570;
                        }
                        if ((uint32_t)v567 == 1) break;
                        v567 = (uint32_t)v567 - 1;
                    }
                }
                v571 = *(uint64_u *)v558;
                do {
                    *(uint64_u *)local_a8 = v571;
                    for (; v571 <= 4294967295; v571 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v558, 1, local_a8) != 0) goto L_b322;
                    }
                    v572 = atomic_cas64((uint64_t)v558, (uint64_t)v571, (uint64_t)(v571 + -4294967296));
                    v573 = v571 == v572;
                    v571 = v573 ? v571 : v572;
                } while (*(uint64_u *)local_a8 != (uint64_t)v571);
            L_b322:
                v559 = v562;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v531 = *(uint32_u *)&local_a8[40];
        v574 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v539 >> 6) << 3) + 5016;
        *(uint64_u *)v574 = *(uint64_u *)v574 | ((uint64_t)1 << ((uint8_t)v539 & 0x3f));
        v528 = 0x100000000;
    }
    if (v529 != NULL) {
    L_b324:
        v389 = 0;
        for (;;) {
            v575 = v529->f0x14_32;
            if ((uint32_t)v389 >= v575) break;
            v576 = (void *)sub_143d46f10(v575, v529->f0x18_64, (uint32_t)v389);
            if (v576 == NULL) goto continue_b328;
            v577 = *(ptr_u *)v576;
            v578 = VTCALL(v577, 6)(v576, v577, (uint32_t)v389);
            if (!(f32_max_x86(as_f32((uint32_t)(v578 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v578)) > 1e-6f)) goto continue_b328;
            if ((uint8_t)v531 == 0) {
                return 0;
            }
            v579 = v529->f0x198_16;
            v580 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v579 >> 6) << 3) + 5016;
            *(uint64_u *)v580 = *(uint64_u *)v580 & rol64(0xfffffffffffffffe, v579 & 0x3f);
            v581 = (uint8_t)v529->f0x198_16;
            v582 = v581 * 24;
            v583 = v582 + (uint64_t)g_14a9b3708;
            v584 = atomic_add32(v583, 0xffffffff);
            v585 = v584 - 1;
            if ((uint8_t)v585 == 0) {
                if ((v585 & 0xff0000) == 0) {
                    if ((v585 & 0xff00) != 0) {
                        v586 = *(uint32_u *)v583;
                        for (;;) {
                            v587 = atomic_cas32(v583, (uint32_t)v586, (uint32_t)v586 & 0xffff00ff);
                            v588 = (uint32_t)v586 == v587;
                            v589 = v588 ? (uint64_t)(uint32_t)v586 : (uint64_t)v587;
                            if ((uint32_t)v586 != v587) {
                                v586 = v589;
                            } else {
                                break;
                            }
                        }
                        v590 = ((uint32_t)v589 >> 8) & 0xff;
                        if (v590 != 0) {
                            v591 = ((char *)((void *)g_14a9b3710)) + v582;
                            v592 = *(uint64_u *)v591;
                            v593 = (uint64_t)v590 << 32;
                            *(uint64_u *)local_a8 = v592;
                            for (;;) {
                                if (v592 < 0) {
                                    if ((uint8_t)sub_1400062d0(v591, v590, local_a8) != 0) break;
                                    v592 = *(uint64_u *)local_a8;
                                } else {
                                    v594 = atomic_cas64((uint64_t)v591, (uint64_t)v592, v592 + v593);
                                    v595 = v592 == v594;
                                    v592 = v595 ? v592 : v594;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v592) break;
                                    *(uint64_u *)local_a8 = v592;
                                }
                            }
                        }
                    }
                } else {
                    v596 = ((char *)((void *)g_14a9b3718)) + v582;
                    v597 = v585;
                    for (;;) {
                        if (((uint32_t)v597 & 0xff0000) == 0) break;
                        v598 = atomic_cas32(v583, (uint32_t)v597, (uint32_t)(v597 - 0x10000));
                        v599 = (uint32_t)v597 == v598;
                        v600 = v599 ? (uint64_t)(uint32_t)v597 : (uint64_t)v598;
                        v601 = (uint32_t)v597 != v598;
                        if (v601) {
                            v597 = v600;
                        } else {
                            v602 = *(uint64_u *)v596;
                            for (;;) {
                                *(uint64_u *)local_a8 = v602;
                                for (;;) {
                                    if (v602 > -1) {
                                        v603 = atomic_cas64((uint64_t)v596, (uint64_t)v602, (uint64_t)(v602 + 4294967296));
                                        v604 = v602 == v603;
                                        v602 = v604 ? v602 : v603;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v602) goto break_b664;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v596, 1, local_a8) != 0) goto break_b664;
                                    v602 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b664:
                        if (!v601) break;
                    }
                }
            }
            v605 = v529->f0x199_8;
            v606 = v529->f0x198_8;
            v607 = (uint64_t)v605 - 1;
            v608 = ((uint32_t)v605 << 8) | v606;
            v609 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v608, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v607 == 0) | v606) | ((uint32_t)(uint8_t)v607 << 8)));
            v610 = (uint16_t)v608 == v609;
            v611 = v610 ? (uint64_t)v608 : ((uint64_t)v608 & 0xffffffffffff0000) | v609;
            if (v610) {
                v612 = v607;
            } else {
                for (;;) {
                    v613 = (uint8_t)(v611 >> 8) - 1;
                    v614 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v611, (uint16_t)(((uint8_t)(v611 >> 8) == 1 ? 255 : (uint32_t)v611 & 0xff) | ((uint32_t)v613 << 8)));
                    v615 = (uint16_t)v611 == v614;
                    if ((uint16_t)v611 != v614) {
                        v611 = v615 ? v611 : (v611 & 0xffffffffffff0000) | v614;
                    } else {
                        v612 = ((uint64_t)((uint32_t)v611 >> 8) & 0xffffffffffffff00) | v613;
                        break;
                    }
                }
            }
            if ((uint8_t)v612 != 0) {
                return 0;
            }
            v616 = v581 << 32;
            v617 = *(uint16_u *)&g_14a9b3dac;
            v618 = *(uint16_u *)&g_14a9b3dae;
            v619 = *(uint32_u *)&g_14a9b3da8;
            do {
                v620 = (uint16_t)v617;
                *(uint16_u *)(g_14a9b3d20 + (v581 << 1)) = v617;
                v621 = (uint32_t)v619;
                v622 = (v620 << 32) | ((uint64_t)(uint16_t)v618 << 48) | v621;
                v623 = atomic_cas64((uint64_t)&g_14a9b3da8, v622, (v620 << 48) | v616 | v621);
                v624 = v622 == v623;
                v619 = v624 ? v622 : v623;
                v617 = v619 >> 32;
                v618 = v619 >> 48;
            } while (v622 != v623);
            return 0;
        continue_b328:
            v389 = (uint32_t)v389 + 1;
        }
        if ((uint8_t)v531 != 0) {
            v625 = v529->f0x198_16;
            v626 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v625 >> 6) << 3) + 5016;
            *(uint64_u *)v626 = *(uint64_u *)v626 & rol64(0xfffffffffffffffe, v625 & 0x3f);
            v528 = (uint8_t)v529->f0x198_16;
            v627 = v528 * 24;
            v628 = v627 + (uint64_t)g_14a9b3708;
            v629 = atomic_add32(v628, 0xffffffff);
            v630 = v629 - 1;
            if ((uint8_t)v630 == 0) {
                if ((v630 & 0xff0000) == 0) {
                    if ((v630 & 0xff00) != 0) {
                        v631 = *(uint32_u *)v628;
                        for (;;) {
                            v632 = atomic_cas32(v628, (uint32_t)v631, (uint32_t)v631 & 0xffff00ff);
                            v633 = (uint32_t)v631 == v632;
                            v634 = v633 ? (uint64_t)(uint32_t)v631 : (uint64_t)v632;
                            if ((uint32_t)v631 != v632) {
                                v631 = v634;
                            } else {
                                break;
                            }
                        }
                        v635 = ((uint32_t)v634 >> 8) & 0xff;
                        if (v635 != 0) {
                            v636 = ((char *)((void *)g_14a9b3710)) + v627;
                            v637 = *(uint64_u *)v636;
                            v638 = (uint64_t)v635 << 32;
                            *(uint64_u *)local_a8 = v637;
                            for (;;) {
                                if (v637 < 0) {
                                    if ((uint8_t)sub_1400062d0(v636, v635, local_a8) != 0) break;
                                    v637 = *(uint64_u *)local_a8;
                                } else {
                                    v639 = atomic_cas64((uint64_t)v636, (uint64_t)v637, v637 + v638);
                                    v640 = v637 == v639;
                                    v637 = v640 ? v637 : v639;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v637) break;
                                    *(uint64_u *)local_a8 = v637;
                                }
                            }
                        }
                    }
                } else {
                    v641 = ((char *)((void *)g_14a9b3718)) + v627;
                    v642 = v630;
                    for (;;) {
                        if (((uint32_t)v642 & 0xff0000) == 0) {
                            v389 = 0x100000000;
                            break;
                        }
                        v643 = atomic_cas32(v628, (uint32_t)v642, (uint32_t)(v642 - 0x10000));
                        v644 = (uint32_t)v642 == v643;
                        v645 = v644 ? (uint64_t)(uint32_t)v642 : (uint64_t)v643;
                        v646 = (uint32_t)v642 != v643;
                        if (v646) {
                            v642 = v645;
                        } else {
                            v647 = *(uint64_u *)v641;
                            for (;;) {
                                *(uint64_u *)local_a8 = v647;
                                for (;;) {
                                    if (v647 > -1) {
                                        v648 = atomic_cas64((uint64_t)v641, (uint64_t)v647, (uint64_t)(v647 + 4294967296));
                                        v649 = v647 == v648;
                                        v647 = v649 ? v647 : v648;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v647) goto break_b612;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v641, 1, local_a8) != 0) goto break_b612;
                                    v647 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b612:
                        if (!v646) {
                            v389 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v650 = v529->f0x199_8;
            v651 = v529->f0x198_8;
            v652 = (uint64_t)v650 - 1;
            v653 = ((uint32_t)v650 << 8) | v651;
            v654 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v653, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v652 == 0) | v651) | ((uint32_t)(uint8_t)v652 << 8)));
            v655 = (uint16_t)v653 == v654;
            v656 = v655 ? (uint64_t)v653 : ((uint64_t)v653 & 0xffffffffffff0000) | v654;
            if (v655) {
                v657 = v652;
            } else {
                for (;;) {
                    v658 = (uint8_t)(v656 >> 8) - 1;
                    v659 = atomic_cas16((uint64_t)&v529->f0x198_8, (uint16_t)v656, (uint16_t)(((uint8_t)(v656 >> 8) == 1 ? 255 : (uint32_t)v656 & 0xff) | ((uint32_t)v658 << 8)));
                    v660 = (uint16_t)v656 == v659;
                    if ((uint16_t)v656 != v659) {
                        v656 = v660 ? v656 : (v656 & 0xffffffffffff0000) | v659;
                    } else {
                        v657 = ((uint64_t)((uint32_t)v656 >> 8) & 0xffffffffffffff00) | v658;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v155 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v657 == 0) {
                v661 = v528 << 32;
                v662 = *(uint16_u *)&g_14a9b3dac;
                v663 = *(uint16_u *)&g_14a9b3dae;
                v664 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v665 = (uint16_t)v662;
                    *(uint16_u *)(g_14a9b3d20 + (v528 << 1)) = v662;
                    v666 = (uint32_t)v664;
                    v667 = (v665 << 32) | ((uint64_t)(uint16_t)v663 << 48) | v666;
                    v668 = atomic_cas64((uint64_t)&g_14a9b3da8, v667, (v665 << 48) | v661 | v666);
                    v669 = v667 == v668;
                    v664 = v669 ? v667 : v668;
                    v662 = v664 >> 32;
                    v663 = v664 >> 48;
                } while (v667 != v668);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v670 = *(uint8_t *)v155;
    v671 = (v528 & 0xffffffffffffff00) | v670;
    v672 = (struct s_1424de8b0_46 *)sub_144f1bf10(self->f0x9c_32);
    v673 = (v672 != NULL) & v670;
    v674 = (v389 & 0xffffffffffffff00) | v673;
    if (v673 == 1) {
        v675 = v672->f0x558_16;
        v676 = (uint64_t)v675 & 0xff;
        if (v676 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v676 >> 6) << 3) + 5016) >> ((uint64_t)v675 & 0x3f)) & 1) {
                v674 = 0;
                goto L_b386;
            }
        }
        v677 = ((uint32_t)v675 & 0xffffff00) + v676 + 256;
        v678 = v675;
        v679 = v675;
        for (;;) {
            v680 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v678, (uint16_t)v677);
            v681 = (uint16_t)v678 == v680;
            v678 = v681 ? v678 : (v678 & 0xffffffffffff0000) | v680;
            if (v681) break;
            v677 = (uint32_t)v678 + 256;
            v679 = (uint32_t)v678;
        }
        *(uint32_u *)&local_a8[40] = v674;
        if ((uint16_t)v679 > 255) {
            if ((uint8_t)v679 != 255) {
                v682 = (uint32_t)v679;
            } else {
                do {
                    v683 = v672->f0x558_16;
                } while ((uint8_t)v683 == 255);
                v682 = v683;
            }
        } else {
            for (;;) {
            continue_1424e05e1:
                v684 = *(uint64_u *)&g_14a9b3da8;
                v682 = v684 >> 32;
                if ((uint16_t)(v684 >> 32) == 64) continue;
                v685 = v684 >> 48;
                v686 = (uint32_t)(v684 + 1) | ((v685 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v685 << 1)) << 48));
                v687 = atomic_cas64((uint64_t)&g_14a9b3da8, v684, v686);
                v688 = v684 == v687;
                if (!v688) {
                    v689 = v688 ? v684 : v687;
                    for (;;) {
                        v682 = v689 >> 32;
                        if ((uint16_t)(v689 >> 32) == 64) goto continue_1424e05e1;
                        v690 = v689 >> 48;
                        v691 = (uint32_t)(v689 + 1) | ((v690 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v690 << 1)) << 48));
                        v692 = atomic_cas64((uint64_t)&g_14a9b3da8, v689, v691);
                        v693 = v689 == v692;
                        if (v689 != v692) {
                            v689 = v693 ? v689 : v692;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v682 <= 63) break;
            }
            v694 = (uint8_t)v682;
            v695 = (uint32_t)v679 | 0x100;
            v696 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v695, (uint16_t)(v694 | 0x100));
            v697 = (uint16_t)v695 == v696;
            v698 = v697 ? (uint64_t)v695 : ((uint64_t)v695 & 0xffffffffffff0000) | v696;
            while (!v697) {
                v699 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v698, (uint16_t)(((uint32_t)v698 & 0xffffff00) | v694));
                v697 = (uint16_t)v698 == v699;
                v698 = v697 ? v698 : (v698 & 0xffffffffffff0000) | v699;
            }
        }
        v700 = (uint64_t)(uint8_t)v682 * 24;
        v701 = v700 + (uint64_t)g_14a9b3708;
        v702 = ((char *)((void *)g_14a9b3710)) + v700;
        v703 = *(uint32_u *)v701;
        for (;;) {
            if (((uint32_t)v703 & 0x1ff0000) == 0) {
                v704 = atomic_cas32(v701, (uint32_t)v703, (uint32_t)v703 + 1);
                v705 = (uint32_t)v703 == v704;
                if ((uint32_t)v703 == v704) break;
                v703 = v705 ? (uint64_t)(uint32_t)v703 : (uint64_t)v704;
            } else {
                v706 = (uint32_t)v703;
                v707 = atomic_cas32(v701, (uint32_t)v703, (uint32_t)v703 + 256);
                v708 = (uint32_t)v703 == v707;
                if ((uint32_t)v703 != v707) {
                    v703 = v708 ? v706 : (uint64_t)v707;
                    continue;
                }
                v709 = ((uint32_t)*(uint64_u *)v702 >> 7) & 0xffffff;
                if (v709 != 0) {
                    v710 = *(uint64_u *)v702;
                    v711 = v709;
                    for (;;) {
                        if (v710 < 4294967296) {
                            pause();
                            v710 = *(uint64_u *)v702;
                        } else {
                            v712 = atomic_cas64((uint64_t)v702, (uint64_t)v710, (uint64_t)(v710 + -4294967296));
                            v713 = v710 == v712;
                            v714 = v713 ? v710 : v712;
                            if (v710 == v714) goto L_b384;
                            v710 = v714;
                        }
                        if ((uint32_t)v711 == 1) break;
                        v711 = (uint32_t)v711 - 1;
                    }
                }
                v715 = *(uint64_u *)v702;
                do {
                    *(uint64_u *)local_a8 = v715;
                    for (; v715 <= 4294967295; v715 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v702, 1, local_a8) != 0) goto L_b384;
                    }
                    v716 = atomic_cas64((uint64_t)v702, (uint64_t)v715, (uint64_t)(v715 + -4294967296));
                    v717 = v715 == v716;
                    v715 = v717 ? v715 : v716;
                } while (*(uint64_u *)local_a8 != (uint64_t)v715);
            L_b384:
                v703 = v706;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v674 = *(uint32_u *)&local_a8[40];
        v718 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v682 >> 6) << 3) + 5016;
        *(uint64_u *)v718 = *(uint64_u *)v718 | ((uint64_t)1 << ((uint8_t)v682 & 0x3f));
        v671 = 0x100000000;
    }
    if (v672 != NULL) {
    L_b386:
        v719 = v672->f0x24_32;
        if (v719 != 0) {
            v720 = (void *)v672->f0x30_64;
            v721 = ((uint64_t)v719 << 6) + ((uint64_t)v719 << 7);
            v722 = 0;
            do {
                if (v720 == NULL) goto continue_1424e07d6;
                if ((*(uint8_t *)(((char *)(v720)) + v722 + 92) & 8) == 0) goto continue_1424e07d6;
                if ((uint8_t)v674 == 0) {
                    return 0;
                }
                v723 = v672->f0x558_16;
                v724 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v723 >> 6) << 3) + 5016;
                *(uint64_u *)v724 = *(uint64_u *)v724 & rol64(0xfffffffffffffffe, v723 & 0x3f);
                v725 = (uint8_t)v672->f0x558_16;
                v726 = v725 * 24;
                v727 = v726 + (uint64_t)g_14a9b3708;
                v728 = atomic_add32(v727, 0xffffffff);
                v729 = v728 - 1;
                if ((uint8_t)v729 == 0) {
                    if ((v729 & 0xff0000) == 0) {
                        if ((v729 & 0xff00) != 0) {
                            v730 = *(uint32_u *)v727;
                            for (;;) {
                                v731 = atomic_cas32(v727, (uint32_t)v730, (uint32_t)v730 & 0xffff00ff);
                                v732 = (uint32_t)v730 == v731;
                                v733 = v732 ? (uint64_t)(uint32_t)v730 : (uint64_t)v731;
                                if ((uint32_t)v730 != v731) {
                                    v730 = v733;
                                } else {
                                    break;
                                }
                            }
                            v734 = ((uint32_t)v733 >> 8) & 0xff;
                            if (v734 != 0) {
                                v735 = ((char *)((void *)g_14a9b3710)) + v726;
                                v736 = *(uint64_u *)v735;
                                v737 = (uint64_t)v734 << 32;
                                *(uint64_u *)local_a8 = v736;
                                for (;;) {
                                    if (v736 < 0) {
                                        if ((uint8_t)sub_1400062d0(v735, v734, local_a8) != 0) break;
                                        v736 = *(uint64_u *)local_a8;
                                    } else {
                                        v738 = atomic_cas64((uint64_t)v735, (uint64_t)v736, v736 + v737);
                                        v739 = v736 == v738;
                                        v736 = v739 ? v736 : v738;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v736) break;
                                        *(uint64_u *)local_a8 = v736;
                                    }
                                }
                            }
                        }
                    } else {
                        v740 = ((char *)((void *)g_14a9b3718)) + v726;
                        v741 = v729;
                        for (;;) {
                            if (((uint32_t)v741 & 0xff0000) == 0) break;
                            v742 = atomic_cas32(v727, (uint32_t)v741, (uint32_t)(v741 - 0x10000));
                            v743 = (uint32_t)v741 == v742;
                            v744 = v743 ? (uint64_t)(uint32_t)v741 : (uint64_t)v742;
                            v745 = (uint32_t)v741 != v742;
                            if (v745) {
                                v741 = v744;
                            } else {
                                v746 = *(uint64_u *)v740;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v746;
                                    for (;;) {
                                        if (v746 > -1) {
                                            v747 = atomic_cas64((uint64_t)v740, (uint64_t)v746, (uint64_t)(v746 + 4294967296));
                                            v748 = v746 == v747;
                                            v746 = v748 ? v746 : v747;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v746) goto break_b780;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v740, 1, local_a8) != 0) goto break_b780;
                                        v746 = *(uint64_u *)local_a8;
                                    }
                                }
                            }
                        break_b780:
                            if (!v745) break;
                        }
                    }
                }
                v749 = v672->f0x559_8;
                v750 = v672->f0x558_8;
                v751 = (uint64_t)v749 - 1;
                v752 = ((uint32_t)v749 << 8) | v750;
                v753 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v752, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v751 == 0) | v750) | ((uint32_t)(uint8_t)v751 << 8)));
                v754 = (uint16_t)v752 == v753;
                v755 = v754 ? (uint64_t)v752 : ((uint64_t)v752 & 0xffffffffffff0000) | v753;
                if (v754) {
                    v756 = v751;
                } else {
                    for (;;) {
                        v757 = (uint8_t)(v755 >> 8) - 1;
                        v758 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v755, (uint16_t)(((uint8_t)(v755 >> 8) == 1 ? 255 : (uint32_t)v755 & 0xff) | ((uint32_t)v757 << 8)));
                        v759 = (uint16_t)v755 == v758;
                        if ((uint16_t)v755 != v758) {
                            v755 = v759 ? v755 : (v755 & 0xffffffffffff0000) | v758;
                        } else {
                            v756 = ((uint64_t)((uint32_t)v755 >> 8) & 0xffffffffffffff00) | v757;
                            break;
                        }
                    }
                }
                if ((uint8_t)v756 != 0) {
                    return 0;
                }
                v760 = v725 << 32;
                v761 = *(uint16_u *)&g_14a9b3dac;
                v762 = *(uint16_u *)&g_14a9b3dae;
                v763 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v764 = (uint16_t)v761;
                    *(uint16_u *)(g_14a9b3d20 + (v725 << 1)) = v761;
                    v765 = (uint32_t)v763;
                    v766 = (v764 << 32) | ((uint64_t)(uint16_t)v762 << 48) | v765;
                    v767 = atomic_cas64((uint64_t)&g_14a9b3da8, v766, (v764 << 48) | v760 | v765);
                    v768 = v766 == v767;
                    v763 = v768 ? v766 : v767;
                    v761 = v763 >> 32;
                    v762 = v763 >> 48;
                } while (v766 != v767);
                return 0;
            continue_1424e07d6:
                v722 = v722 + 192;
            } while (v721 != v722);
        }
        if ((uint8_t)v674 != 0) {
            v769 = v672->f0x558_16;
            v770 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v769 >> 6) << 3) + 5016;
            *(uint64_u *)v770 = *(uint64_u *)v770 & rol64(0xfffffffffffffffe, v769 & 0x3f);
            v671 = (uint8_t)v672->f0x558_16;
            v771 = v671 * 24;
            v772 = v771 + (uint64_t)g_14a9b3708;
            v773 = atomic_add32(v772, 0xffffffff);
            v774 = v773 - 1;
            if ((uint8_t)v774 == 0) {
                if ((v774 & 0xff0000) == 0) {
                    if ((v774 & 0xff00) != 0) {
                        v775 = *(uint32_u *)v772;
                        for (;;) {
                            v776 = atomic_cas32(v772, (uint32_t)v775, (uint32_t)v775 & 0xffff00ff);
                            v777 = (uint32_t)v775 == v776;
                            v778 = v777 ? (uint64_t)(uint32_t)v775 : (uint64_t)v776;
                            if ((uint32_t)v775 != v776) {
                                v775 = v778;
                            } else {
                                break;
                            }
                        }
                        v779 = ((uint32_t)v778 >> 8) & 0xff;
                        if (v779 != 0) {
                            v780 = ((char *)((void *)g_14a9b3710)) + v771;
                            v781 = *(uint64_u *)v780;
                            v782 = (uint64_t)v779 << 32;
                            *(uint64_u *)local_a8 = v781;
                            for (;;) {
                                if (v781 < 0) {
                                    if ((uint8_t)sub_1400062d0(v780, v779, local_a8) != 0) break;
                                    v781 = *(uint64_u *)local_a8;
                                } else {
                                    v783 = atomic_cas64((uint64_t)v780, (uint64_t)v781, v781 + v782);
                                    v784 = v781 == v783;
                                    v781 = v784 ? v781 : v783;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v781) break;
                                    *(uint64_u *)local_a8 = v781;
                                }
                            }
                        }
                    }
                } else {
                    v785 = ((char *)((void *)g_14a9b3718)) + v771;
                    v786 = v774;
                    for (;;) {
                        if (((uint32_t)v786 & 0xff0000) == 0) {
                            v674 = 0x100000000;
                            break;
                        }
                        v787 = atomic_cas32(v772, (uint32_t)v786, (uint32_t)(v786 - 0x10000));
                        v788 = (uint32_t)v786 == v787;
                        v789 = v788 ? (uint64_t)(uint32_t)v786 : (uint64_t)v787;
                        v790 = (uint32_t)v786 != v787;
                        if (v790) {
                            v786 = v789;
                        } else {
                            v791 = *(uint64_u *)v785;
                            for (;;) {
                                *(uint64_u *)local_a8 = v791;
                                for (;;) {
                                    if (v791 > -1) {
                                        v792 = atomic_cas64((uint64_t)v785, (uint64_t)v791, (uint64_t)(v791 + 4294967296));
                                        v793 = v791 == v792;
                                        v791 = v793 ? v791 : v792;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v791) goto break_b636;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v785, 1, local_a8) != 0) goto break_b636;
                                    v791 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b636:
                        if (!v790) {
                            v674 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v794 = v672->f0x559_8;
            v795 = v672->f0x558_8;
            v796 = (uint64_t)v794 - 1;
            v797 = ((uint32_t)v794 << 8) | v795;
            v798 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v797, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v796 == 0) | v795) | ((uint32_t)(uint8_t)v796 << 8)));
            v799 = (uint16_t)v797 == v798;
            v800 = v799 ? (uint64_t)v797 : ((uint64_t)v797 & 0xffffffffffff0000) | v798;
            if (v799) {
                v801 = v796;
            } else {
                for (;;) {
                    v802 = (uint8_t)(v800 >> 8) - 1;
                    v803 = atomic_cas16((uint64_t)&v672->f0x558_8, (uint16_t)v800, (uint16_t)(((uint8_t)(v800 >> 8) == 1 ? 255 : (uint32_t)v800 & 0xff) | ((uint32_t)v802 << 8)));
                    v804 = (uint16_t)v800 == v803;
                    if ((uint16_t)v800 != v803) {
                        v800 = v804 ? v800 : (v800 & 0xffffffffffff0000) | v803;
                    } else {
                        v801 = ((uint64_t)((uint32_t)v800 >> 8) & 0xffffffffffffff00) | v802;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v155 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v801 == 0) {
                v805 = v671 << 32;
                v806 = *(uint16_u *)&g_14a9b3dac;
                v807 = *(uint16_u *)&g_14a9b3dae;
                v808 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v809 = (uint16_t)v806;
                    *(uint16_u *)(g_14a9b3d20 + (v671 << 1)) = v806;
                    v810 = (uint32_t)v808;
                    v811 = (v809 << 32) | ((uint64_t)(uint16_t)v807 << 48) | v810;
                    v812 = atomic_cas64((uint64_t)&g_14a9b3da8, v811, (v809 << 48) | v805 | v810);
                    v813 = v811 == v812;
                    v808 = v813 ? v811 : v812;
                    v806 = v808 >> 32;
                    v807 = v808 >> 48;
                } while (v811 != v812);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v814 = *(uint8_t *)v155;
    v815 = (struct s_1424de8b0_48 *)((v671 & 0xffffffffffffff00) | v814);
    v816 = (struct s_1424de8b0_49 *)sub_14515d910(self->f0x9c_32);
    v817 = (v816 != NULL) & v814;
    v818 = (v674 & 0xffffffffffffff00) | v817;
    if (v817 == 1) {
        v819 = v816->f0x14c_16;
        v820 = (uint64_t)v819 & 0xff;
        if (v820 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v820 >> 6) << 3) + 5016) >> ((uint64_t)v819 & 0x3f)) & 1) {
                v818 = 0;
                goto L_b486;
            }
        }
        v821 = ((uint32_t)v819 & 0xffffff00) + v820 + 256;
        v822 = v819;
        v823 = v819;
        for (;;) {
            v824 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v822, (uint16_t)v821);
            v825 = (uint16_t)v822 == v824;
            v822 = v825 ? v822 : (v822 & 0xffffffffffff0000) | v824;
            if (v825) break;
            v821 = (uint32_t)v822 + 256;
            v823 = (uint32_t)v822;
        }
        *(uint32_u *)&local_a8[40] = v818;
        if ((uint16_t)v823 > 255) {
            if ((uint8_t)v823 != 255) {
                v826 = (uint32_t)v823;
            } else {
                do {
                    v827 = v816->f0x14c_16;
                } while ((uint8_t)v827 == 255);
                v826 = v827;
            }
        } else {
            for (;;) {
            continue_1424e09f6:
                v828 = *(uint64_u *)&g_14a9b3da8;
                v826 = v828 >> 32;
                if ((uint16_t)(v828 >> 32) == 64) continue;
                v829 = v828 >> 48;
                v830 = (uint32_t)(v828 + 1) | ((v829 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v829 << 1)) << 48));
                v831 = atomic_cas64((uint64_t)&g_14a9b3da8, v828, v830);
                v832 = v828 == v831;
                if (!v832) {
                    v833 = v832 ? v828 : v831;
                    for (;;) {
                        v826 = v833 >> 32;
                        if ((uint16_t)(v833 >> 32) == 64) goto continue_1424e09f6;
                        v834 = v833 >> 48;
                        v835 = (uint32_t)(v833 + 1) | ((v834 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v834 << 1)) << 48));
                        v836 = atomic_cas64((uint64_t)&g_14a9b3da8, v833, v835);
                        v837 = v833 == v836;
                        if (v833 != v836) {
                            v833 = v837 ? v833 : v836;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v826 <= 63) break;
            }
            v838 = (uint8_t)v826;
            v839 = (uint32_t)v823 | 0x100;
            v840 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v839, (uint16_t)(v838 | 0x100));
            v841 = (uint16_t)v839 == v840;
            v842 = v841 ? (uint64_t)v839 : ((uint64_t)v839 & 0xffffffffffff0000) | v840;
            while (!v841) {
                v843 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v842, (uint16_t)(((uint32_t)v842 & 0xffffff00) | v838));
                v841 = (uint16_t)v842 == v843;
                v842 = v841 ? v842 : (v842 & 0xffffffffffff0000) | v843;
            }
        }
        v844 = (uint64_t)(uint8_t)v826 * 24;
        v845 = v844 + (uint64_t)g_14a9b3708;
        v846 = ((char *)((void *)g_14a9b3710)) + v844;
        v847 = *(uint32_u *)v845;
        for (;;) {
            if (((uint32_t)v847 & 0x1ff0000) == 0) {
                v848 = atomic_cas32(v845, (uint32_t)v847, (uint32_t)v847 + 1);
                v849 = (uint32_t)v847 == v848;
                if ((uint32_t)v847 == v848) break;
                v847 = v849 ? (uint64_t)(uint32_t)v847 : (uint64_t)v848;
            } else {
                v850 = (uint32_t)v847;
                v851 = atomic_cas32(v845, (uint32_t)v847, (uint32_t)v847 + 256);
                v852 = (uint32_t)v847 == v851;
                if ((uint32_t)v847 != v851) {
                    v847 = v852 ? v850 : (uint64_t)v851;
                    continue;
                }
                v853 = ((uint32_t)*(uint64_u *)v846 >> 7) & 0xffffff;
                if (v853 != 0) {
                    v854 = *(uint64_u *)v846;
                    v855 = v853;
                    for (;;) {
                        if (v854 < 4294967296) {
                            pause();
                            v854 = *(uint64_u *)v846;
                        } else {
                            v856 = atomic_cas64((uint64_t)v846, (uint64_t)v854, (uint64_t)(v854 + -4294967296));
                            v857 = v854 == v856;
                            v858 = v857 ? v854 : v856;
                            if (v854 == v858) goto L_b484;
                            v854 = v858;
                        }
                        if ((uint32_t)v855 == 1) break;
                        v855 = (uint32_t)v855 - 1;
                    }
                }
                v859 = *(uint64_u *)v846;
                do {
                    *(uint64_u *)local_a8 = v859;
                    for (; v859 <= 4294967295; v859 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v846, 1, local_a8) != 0) goto L_b484;
                    }
                    v860 = atomic_cas64((uint64_t)v846, (uint64_t)v859, (uint64_t)(v859 + -4294967296));
                    v861 = v859 == v860;
                    v859 = v861 ? v859 : v860;
                } while (*(uint64_u *)local_a8 != (uint64_t)v859);
            L_b484:
                v847 = v850;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v155 = *(ptr_u *)&local_a8[16];
        v818 = *(uint32_u *)&local_a8[40];
        v862 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v826 >> 6) << 3) + 5016;
        *(uint64_u *)v862 = *(uint64_u *)v862 | ((uint64_t)1 << ((uint8_t)v826 & 0x3f));
        v815 = (struct s_1424de8b0_48 *)0x100000000;
    }
    if (v816 != NULL) {
    L_b486:
        v863 = (struct s_1424de8b0_48 *)sub_1454e8ad0(((struct s_1400e7bc0_33 *)(v816)));
        if (v863 != NULL && (v863->f0x119a_8 & 2) != 0) {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 != -1) {
                    v815 = v863;
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v815 = v863;
                }
            }
            v864 = (struct s_1424de8b0_51 *)v863->f0x1188_64;
            if (v864 == NULL) {
                v864 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v864->f0x14_f32 > 1e-6f) {
                if ((uint8_t)v818 == 0) {
                    return 0;
                }
                v865 = v816->f0x14c_16;
                v866 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v865 >> 6) << 3) + 5016;
                *(uint64_u *)v866 = *(uint64_u *)v866 & rol64(0xfffffffffffffffe, v865 & 0x3f);
                v867 = (uint8_t)v816->f0x14c_16;
                v868 = v867 * 24;
                v869 = v868 + (uint64_t)g_14a9b3708;
                v870 = atomic_add32(v869, 0xffffffff);
                v871 = v870 - 1;
                if ((uint8_t)v871 == 0) {
                    if ((v871 & 0xff0000) == 0) {
                        if ((v871 & 0xff00) != 0) {
                            v872 = *(uint32_u *)v869;
                            for (;;) {
                                v873 = atomic_cas32(v869, (uint32_t)v872, (uint32_t)v872 & 0xffff00ff);
                                v874 = (uint32_t)v872 == v873;
                                v875 = v874 ? (uint64_t)(uint32_t)v872 : (uint64_t)v873;
                                if ((uint32_t)v872 != v873) {
                                    v872 = v875;
                                } else {
                                    break;
                                }
                            }
                            v876 = ((uint32_t)v875 >> 8) & 0xff;
                            if (v876 != 0) {
                                v877 = ((char *)((void *)g_14a9b3710)) + v868;
                                v878 = *(uint64_u *)v877;
                                v879 = (uint64_t)v876 << 32;
                                *(uint64_u *)local_a8 = v878;
                                for (;;) {
                                    if (v878 < 0) {
                                        if ((uint8_t)sub_1400062d0(v877, v876, local_a8) != 0) break;
                                        v878 = *(uint64_u *)local_a8;
                                    } else {
                                        v880 = atomic_cas64((uint64_t)v877, (uint64_t)v878, v878 + v879);
                                        v881 = v878 == v880;
                                        v878 = v881 ? v878 : v880;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v878) break;
                                        *(uint64_u *)local_a8 = v878;
                                    }
                                }
                            }
                        }
                    } else {
                        v882 = ((char *)((void *)g_14a9b3718)) + v868;
                        v883 = v871;
                        for (;;) {
                            if (((uint32_t)v883 & 0xff0000) == 0) break;
                            v884 = atomic_cas32(v869, (uint32_t)v883, (uint32_t)(v883 - 0x10000));
                            v885 = (uint32_t)v883 == v884;
                            v886 = v885 ? (uint64_t)(uint32_t)v883 : (uint64_t)v884;
                            v887 = (uint32_t)v883 != v884;
                            if (v887) {
                                v883 = v886;
                            } else {
                                v888 = *(uint64_u *)v882;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v888;
                                    for (;;) {
                                        if (v888 > -1) {
                                            v889 = atomic_cas64((uint64_t)v882, (uint64_t)v888, (uint64_t)(v888 + 4294967296));
                                            v890 = v888 == v889;
                                            v888 = v890 ? v888 : v889;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v888) goto break_b834;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v882, 1, local_a8) != 0) goto break_b834;
                                        v888 = *(uint64_u *)local_a8;
                                    }
                                }
                            }
                        break_b834:
                            if (!v887) break;
                        }
                    }
                }
                v891 = v816->f0x14d_8;
                v892 = v816->f0x14c_8;
                v893 = (uint64_t)v891 - 1;
                v894 = ((uint32_t)v891 << 8) | v892;
                v895 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v894, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v893 == 0) | v892) | ((uint32_t)(uint8_t)v893 << 8)));
                v896 = (uint16_t)v894 == v895;
                v897 = v896 ? (uint64_t)v894 : ((uint64_t)v894 & 0xffffffffffff0000) | v895;
                if (v896) {
                    v898 = v893;
                } else {
                    for (;;) {
                        v899 = (uint8_t)(v897 >> 8) - 1;
                        v900 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v897, (uint16_t)(((uint8_t)(v897 >> 8) == 1 ? 255 : (uint32_t)v897 & 0xff) | ((uint32_t)v899 << 8)));
                        v901 = (uint16_t)v897 == v900;
                        if ((uint16_t)v897 != v900) {
                            v897 = v901 ? v897 : (v897 & 0xffffffffffff0000) | v900;
                        } else {
                            v898 = ((uint64_t)((uint32_t)v897 >> 8) & 0xffffffffffffff00) | v899;
                            break;
                        }
                    }
                }
                if ((uint8_t)v898 != 0) {
                    return 0;
                }
                v902 = v867 << 32;
                v903 = *(uint16_u *)&g_14a9b3dac;
                v904 = *(uint16_u *)&g_14a9b3dae;
                v905 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v906 = (uint16_t)v903;
                    *(uint16_u *)(g_14a9b3d20 + (v867 << 1)) = v903;
                    v907 = (uint32_t)v905;
                    v908 = (v906 << 32) | ((uint64_t)(uint16_t)v904 << 48) | v907;
                    v909 = atomic_cas64((uint64_t)&g_14a9b3da8, v908, (v906 << 48) | v902 | v907);
                    v910 = v908 == v909;
                    v905 = v910 ? v908 : v909;
                    v903 = v905 >> 32;
                    v904 = v905 >> 48;
                } while (v908 != v909);
                return 0;
            }
        }
        if ((uint8_t)v818 != 0) {
            v911 = v816->f0x14c_16;
            v912 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v911 >> 6) << 3) + 5016;
            *(uint64_u *)v912 = *(uint64_u *)v912 & rol64(0xfffffffffffffffe, v911 & 0x3f);
            v815 = (struct s_1424de8b0_48 *)(uint64_t)(uint8_t)v816->f0x14c_16;
            v913 = (uint64_t)v815 * 24;
            v914 = v913 + (uint64_t)g_14a9b3708;
            v915 = atomic_add32(v914, 0xffffffff);
            v916 = v915 - 1;
            if ((uint8_t)v916 == 0) {
                if ((v916 & 0xff0000) == 0) {
                    if ((v916 & 0xff00) != 0) {
                        v917 = *(uint32_u *)v914;
                        for (;;) {
                            v918 = atomic_cas32(v914, (uint32_t)v917, (uint32_t)v917 & 0xffff00ff);
                            v919 = (uint32_t)v917 == v918;
                            v920 = v919 ? (uint64_t)(uint32_t)v917 : (uint64_t)v918;
                            if ((uint32_t)v917 != v918) {
                                v917 = v920;
                            } else {
                                break;
                            }
                        }
                        v921 = ((uint32_t)v920 >> 8) & 0xff;
                        if (v921 != 0) {
                            v922 = ((char *)((void *)g_14a9b3710)) + v913;
                            v923 = *(uint64_u *)v922;
                            v924 = (uint64_t)v921 << 32;
                            *(uint64_u *)local_a8 = v923;
                            for (;;) {
                                if (v923 < 0) {
                                    if ((uint8_t)sub_1400062d0(v922, v921, local_a8) != 0) break;
                                    v923 = *(uint64_u *)local_a8;
                                } else {
                                    v925 = atomic_cas64((uint64_t)v922, (uint64_t)v923, v923 + v924);
                                    v926 = v923 == v925;
                                    v923 = v926 ? v923 : v925;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v923) break;
                                    *(uint64_u *)local_a8 = v923;
                                }
                            }
                        }
                    }
                } else {
                    v927 = ((char *)((void *)g_14a9b3718)) + v913;
                    v928 = v916;
                    for (;;) {
                        if (((uint32_t)v928 & 0xff0000) == 0) {
                            v818 = 0x100000000;
                            break;
                        }
                        v929 = atomic_cas32(v914, (uint32_t)v928, (uint32_t)(v928 - 0x10000));
                        v930 = (uint32_t)v928 == v929;
                        v931 = v930 ? (uint64_t)(uint32_t)v928 : (uint64_t)v929;
                        v932 = (uint32_t)v928 != v929;
                        if (v932) {
                            v928 = v931;
                        } else {
                            v933 = *(uint64_u *)v927;
                            for (;;) {
                                *(uint64_u *)local_a8 = v933;
                                for (;;) {
                                    if (v933 > -1) {
                                        v934 = atomic_cas64((uint64_t)v927, (uint64_t)v933, (uint64_t)(v933 + 4294967296));
                                        v935 = v933 == v934;
                                        v933 = v935 ? v933 : v934;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v933) goto break_b650;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v927, 1, local_a8) != 0) goto break_b650;
                                    v933 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b650:
                        if (!v932) {
                            v818 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v936 = v816->f0x14d_8;
            v937 = v816->f0x14c_8;
            v938 = (uint64_t)v936 - 1;
            v939 = ((uint32_t)v936 << 8) | v937;
            v940 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v939, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v938 == 0) | v937) | ((uint32_t)(uint8_t)v938 << 8)));
            v941 = (uint16_t)v939 == v940;
            v942 = v941 ? (uint64_t)v939 : ((uint64_t)v939 & 0xffffffffffff0000) | v940;
            if (v941) {
                v943 = v938;
            } else {
                for (;;) {
                    v944 = (uint8_t)(v942 >> 8) - 1;
                    v945 = atomic_cas16((uint64_t)&v816->f0x14c_8, (uint16_t)v942, (uint16_t)(((uint8_t)(v942 >> 8) == 1 ? 255 : (uint32_t)v942 & 0xff) | ((uint32_t)v944 << 8)));
                    v946 = (uint16_t)v942 == v945;
                    if ((uint16_t)v942 != v945) {
                        v942 = v946 ? v942 : (v942 & 0xffffffffffff0000) | v945;
                    } else {
                        v943 = ((uint64_t)((uint32_t)v942 >> 8) & 0xffffffffffffff00) | v944;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v155 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v943 == 0) {
                v947 = (uint64_t)v815 << 32;
                v948 = *(uint16_u *)&g_14a9b3dac;
                v949 = *(uint16_u *)&g_14a9b3dae;
                v950 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v951 = (uint16_t)v948;
                    *(uint16_u *)(g_14a9b3d20 + ((uint64_t)v815 << 1)) = v948;
                    v952 = (uint32_t)v950;
                    v953 = (v951 << 32) | ((uint64_t)(uint16_t)v949 << 48) | v952;
                    v954 = atomic_cas64((uint64_t)&g_14a9b3da8, v953, (v951 << 48) | v947 | v952);
                    v955 = v953 == v954;
                    v950 = v955 ? v953 : v954;
                    v948 = v950 >> 32;
                    v949 = v950 >> 48;
                } while (v953 != v954);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v956 = *(uint8_t *)v155;
    v957 = ((uint64_t)v815 & 0xffffffffffffff00) | v956;
    v958 = (struct s_1424de8b0_53 *)sub_144e2a2d0(self->f0x9c_32);
    v959 = (v958 != NULL) & v956;
    v960 = (v818 & 0xffffffffffffff00) | v959;
    if (v959 == 1) {
        v961 = v958->f0x1c8_16;
        v962 = (uint64_t)v961 & 0xff;
        if (v962 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v962 >> 6) << 3) + 5016) >> ((uint64_t)v961 & 0x3f)) & 1) {
                v960 = 0;
                goto L_b559;
            }
        }
        v963 = ((uint32_t)v961 & 0xffffff00) + v962 + 256;
        v964 = v961;
        v965 = v961;
        for (;;) {
            v966 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v964, (uint16_t)v963);
            v967 = (uint16_t)v964 == v966;
            v964 = v967 ? v964 : (v964 & 0xffffffffffff0000) | v966;
            if (v967) break;
            v963 = (uint32_t)v964 + 256;
            v965 = (uint32_t)v964;
        }
        *(uint32_u *)&local_a8[16] = v960;
        if ((uint16_t)v965 > 255) {
            if ((uint8_t)v965 != 255) {
                v968 = (uint32_t)v965;
            } else {
                do {
                    v969 = v958->f0x1c8_16;
                } while ((uint8_t)v969 == 255);
                v968 = v969;
            }
        } else {
            for (;;) {
            continue_1424e1282:
                v970 = *(uint64_u *)&g_14a9b3da8;
                v968 = v970 >> 32;
                if ((uint16_t)(v970 >> 32) == 64) continue;
                v971 = v970 >> 48;
                v972 = (uint32_t)(v970 + 1) | ((v971 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v971 << 1)) << 48));
                v973 = atomic_cas64((uint64_t)&g_14a9b3da8, v970, v972);
                v974 = v970 == v973;
                if (!v974) {
                    v975 = v974 ? v970 : v973;
                    for (;;) {
                        v968 = v975 >> 32;
                        if ((uint16_t)(v975 >> 32) == 64) goto continue_1424e1282;
                        v976 = v975 >> 48;
                        v977 = (uint32_t)(v975 + 1) | ((v976 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v976 << 1)) << 48));
                        v978 = atomic_cas64((uint64_t)&g_14a9b3da8, v975, v977);
                        v979 = v975 == v978;
                        if (v975 != v978) {
                            v975 = v979 ? v975 : v978;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v968 <= 63) break;
            }
            v980 = (uint8_t)v968;
            v981 = (uint32_t)v965 | 0x100;
            v982 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v981, (uint16_t)(v980 | 0x100));
            v983 = (uint16_t)v981 == v982;
            v984 = v983 ? (uint64_t)v981 : ((uint64_t)v981 & 0xffffffffffff0000) | v982;
            while (!v983) {
                v985 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v984, (uint16_t)(((uint32_t)v984 & 0xffffff00) | v980));
                v983 = (uint16_t)v984 == v985;
                v984 = v983 ? v984 : (v984 & 0xffffffffffff0000) | v985;
            }
        }
        v986 = (uint64_t)(uint8_t)v968 * 24;
        v987 = v986 + (uint64_t)g_14a9b3708;
        v988 = ((char *)((void *)g_14a9b3710)) + v986;
        v989 = *(uint32_u *)v987;
        for (;;) {
            if (((uint32_t)v989 & 0x1ff0000) == 0) {
                v990 = atomic_cas32(v987, (uint32_t)v989, (uint32_t)v989 + 1);
                v991 = (uint32_t)v989 == v990;
                if ((uint32_t)v989 == v990) break;
                v989 = v991 ? (uint64_t)(uint32_t)v989 : (uint64_t)v990;
            } else {
                v992 = (uint32_t)v989;
                v993 = atomic_cas32(v987, (uint32_t)v989, (uint32_t)v989 + 256);
                v994 = (uint32_t)v989 == v993;
                if ((uint32_t)v989 != v993) {
                    v989 = v994 ? v992 : (uint64_t)v993;
                    continue;
                }
                v995 = ((uint32_t)*(uint64_u *)v988 >> 7) & 0xffffff;
                if (v995 != 0) {
                    v996 = *(uint64_u *)v988;
                    v997 = v995;
                    for (;;) {
                        if (v996 < 4294967296) {
                            pause();
                            v996 = *(uint64_u *)v988;
                        } else {
                            v998 = atomic_cas64((uint64_t)v988, (uint64_t)v996, (uint64_t)(v996 + -4294967296));
                            v999 = v996 == v998;
                            v1000 = v999 ? v996 : v998;
                            if (v996 == v1000) goto L_b557;
                            v996 = v1000;
                        }
                        if ((uint32_t)v997 == 1) break;
                        v997 = (uint32_t)v997 - 1;
                    }
                }
                v1001 = *(uint64_u *)v988;
                do {
                    *(uint64_u *)local_a8 = v1001;
                    for (; v1001 <= 4294967295; v1001 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v988, 1, local_a8) != 0) goto L_b557;
                    }
                    v1002 = atomic_cas64((uint64_t)v988, (uint64_t)v1001, (uint64_t)(v1001 + -4294967296));
                    v1003 = v1001 == v1002;
                    v1001 = v1003 ? v1001 : v1002;
                } while (*(uint64_u *)local_a8 != (uint64_t)v1001);
            L_b557:
                v989 = v992;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v960 = *(uint32_u *)&local_a8[16];
        v1004 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v968 >> 6) << 3) + 5016;
        *(uint64_u *)v1004 = *(uint64_u *)v1004 | ((uint64_t)1 << ((uint8_t)v968 & 0x3f));
        v957 = 0x100000000;
    }
    if (v958 != NULL) {
    L_b559:
        ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(sub_144f124c0(((void *)(v958->f0x30_64)), 0),   &v1005);
        if (as_f32((uint32_t)v1005) > 0.0f && 1.0f > as_f32((uint32_t)v1005)) {
            if ((uint8_t)v960 == 0) {
                return 0;
            }
            v1006 = v958->f0x1c8_16;
            v1007 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v1006 >> 6) << 3) + 5016;
            *(uint64_u *)v1007 = *(uint64_u *)v1007 & rol64(0xfffffffffffffffe, v1006 & 0x3f);
            v1008 = (uint8_t)v958->f0x1c8_16;
            v1009 = v1008 * 24;
            v1010 = v1009 + (uint64_t)g_14a9b3708;
            v1011 = atomic_add32(v1010, 0xffffffff);
            v1012 = v1011 - 1;
            if ((uint8_t)v1012 == 0) {
                if ((v1012 & 0xff0000) == 0) {
                    if ((v1012 & 0xff00) != 0) {
                        v1013 = *(uint32_u *)v1010;
                        for (;;) {
                            v1014 = atomic_cas32(v1010, (uint32_t)v1013, (uint32_t)v1013 & 0xffff00ff);
                            v1015 = (uint32_t)v1013 == v1014;
                            v1016 = v1015 ? (uint64_t)(uint32_t)v1013 : (uint64_t)v1014;
                            if ((uint32_t)v1013 != v1014) {
                                v1013 = v1016;
                            } else {
                                break;
                            }
                        }
                        v1017 = ((uint32_t)v1016 >> 8) & 0xff;
                        if (v1017 != 0) {
                            v1018 = ((char *)((void *)g_14a9b3710)) + v1009;
                            v1019 = *(uint64_u *)v1018;
                            v1020 = (uint64_t)v1017 << 32;
                            *(uint64_u *)local_a8 = v1019;
                            for (;;) {
                                if (v1019 < 0) {
                                    if ((uint8_t)sub_1400062d0(v1018, v1017, local_a8) != 0) break;
                                    v1019 = *(uint64_u *)local_a8;
                                } else {
                                    v1021 = atomic_cas64((uint64_t)v1018, (uint64_t)v1019, v1019 + v1020);
                                    v1022 = v1019 == v1021;
                                    v1019 = v1022 ? v1019 : v1021;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v1019) break;
                                    *(uint64_u *)local_a8 = v1019;
                                }
                            }
                        }
                    }
                } else {
                    v1023 = ((char *)((void *)g_14a9b3718)) + v1009;
                    v1024 = v1012;
                    for (;;) {
                        if (((uint32_t)v1024 & 0xff0000) == 0) break;
                        v1025 = atomic_cas32(v1010, (uint32_t)v1024, (uint32_t)(v1024 - 0x10000));
                        v1026 = (uint32_t)v1024 == v1025;
                        v1027 = v1026 ? (uint64_t)(uint32_t)v1024 : (uint64_t)v1025;
                        v1028 = (uint32_t)v1024 != v1025;
                        if (v1028) {
                            v1024 = v1027;
                        } else {
                            v1029 = *(uint64_u *)v1023;
                            for (;;) {
                                *(uint64_u *)local_a8 = v1029;
                                for (;;) {
                                    if (v1029 > -1) {
                                        v1030 = atomic_cas64((uint64_t)v1023, (uint64_t)v1029, (uint64_t)(v1029 + 4294967296));
                                        v1031 = v1029 == v1030;
                                        v1029 = v1031 ? v1029 : v1030;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v1029) goto break_b726;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v1023, 1, local_a8) != 0) goto break_b726;
                                    v1029 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b726:
                        if (!v1028) break;
                    }
                }
            }
            v1032 = v958->f0x1c9_8;
            v1033 = v958->f0x1c8_8;
            v1034 = (uint64_t)v1032 - 1;
            v1035 = ((uint32_t)v1032 << 8) | v1033;
            v1036 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v1035, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v1034 == 0) | v1033) | ((uint32_t)(uint8_t)v1034 << 8)));
            v1037 = (uint16_t)v1035 == v1036;
            v1038 = v1037 ? (uint64_t)v1035 : ((uint64_t)v1035 & 0xffffffffffff0000) | v1036;
            if (v1037) {
                v1039 = v1034;
            } else {
                for (;;) {
                    v1040 = (uint8_t)(v1038 >> 8) - 1;
                    v1041 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v1038, (uint16_t)(((uint8_t)(v1038 >> 8) == 1 ? 255 : (uint32_t)v1038 & 0xff) | ((uint32_t)v1040 << 8)));
                    v1042 = (uint16_t)v1038 == v1041;
                    if ((uint16_t)v1038 != v1041) {
                        v1038 = v1042 ? v1038 : (v1038 & 0xffffffffffff0000) | v1041;
                    } else {
                        v1039 = ((uint64_t)((uint32_t)v1038 >> 8) & 0xffffffffffffff00) | v1040;
                        break;
                    }
                }
            }
            if ((uint8_t)v1039 != 0) {
                return 0;
            }
            v1043 = v1008 << 32;
            v1044 = *(uint16_u *)&g_14a9b3dac;
            v1045 = *(uint16_u *)&g_14a9b3dae;
            v1046 = *(uint32_u *)&g_14a9b3da8;
            do {
                v1047 = (uint16_t)v1044;
                *(uint16_u *)(g_14a9b3d20 + (v1008 << 1)) = v1044;
                v1048 = (uint32_t)v1046;
                v1049 = (v1047 << 32) | ((uint64_t)(uint16_t)v1045 << 48) | v1048;
                v1050 = atomic_cas64((uint64_t)&g_14a9b3da8, v1049, (v1047 << 48) | v1043 | v1048);
                v1051 = v1049 == v1050;
                v1046 = v1051 ? v1049 : v1050;
                v1044 = v1046 >> 32;
                v1045 = v1046 >> 48;
            } while (v1049 != v1050);
            return 0;
        }
        if ((uint8_t)v960 != 0) {
            v1052 = v958->f0x1c8_16;
            v1053 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v1052 >> 6) << 3) + 5016;
            *(uint64_u *)v1053 = *(uint64_u *)v1053 & rol64(0xfffffffffffffffe, v1052 & 0x3f);
            v1054 = (uint8_t)v958->f0x1c8_16;
            v1055 = v1054 * 24;
            v1056 = v1055 + (uint64_t)g_14a9b3708;
            v1057 = atomic_add32(v1056, 0xffffffff);
            v1058 = v1057 - 1;
            if ((uint8_t)v1058 == 0) {
                if ((v1058 & 0xff0000) == 0) {
                    if ((v1058 & 0xff00) != 0) {
                        v1059 = *(uint32_u *)v1056;
                        for (;;) {
                            v1060 = atomic_cas32(v1056, (uint32_t)v1059, (uint32_t)v1059 & 0xffff00ff);
                            v1061 = (uint32_t)v1059 == v1060;
                            v1062 = v1061 ? (uint64_t)(uint32_t)v1059 : (uint64_t)v1060;
                            if ((uint32_t)v1059 != v1060) {
                                v1059 = v1062;
                            } else {
                                break;
                            }
                        }
                        v1063 = ((uint32_t)v1062 >> 8) & 0xff;
                        if (v1063 != 0) {
                            v1064 = ((char *)((void *)g_14a9b3710)) + v1055;
                            v1065 = *(uint64_u *)v1064;
                            v957 = (uint64_t)v1063 << 32;
                            *(uint64_u *)local_a8 = v1065;
                            for (;;) {
                                if (v1065 < 0) {
                                    if ((uint8_t)sub_1400062d0(v1064, v1063, local_a8) != 0) break;
                                    v1065 = *(uint64_u *)local_a8;
                                } else {
                                    v1066 = atomic_cas64((uint64_t)v1064, (uint64_t)v1065, v1065 + v957);
                                    v1067 = v1065 == v1066;
                                    v1065 = v1067 ? v1065 : v1066;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v1065) break;
                                    *(uint64_u *)local_a8 = v1065;
                                }
                            }
                        }
                    }
                } else {
                    v1068 = ((char *)((void *)g_14a9b3718)) + v1055;
                    v1069 = v1058;
                    for (;;) {
                        if (((uint32_t)v1069 & 0xff0000) == 0) {
                            v957 = 0x100000000;
                            break;
                        }
                        v1070 = atomic_cas32(v1056, (uint32_t)v1069, (uint32_t)(v1069 - 0x10000));
                        v1071 = (uint32_t)v1069 == v1070;
                        v1072 = v1071 ? (uint64_t)(uint32_t)v1069 : (uint64_t)v1070;
                        v1073 = (uint32_t)v1069 != v1070;
                        if (v1073) {
                            v1069 = v1072;
                        } else {
                            v1074 = *(uint64_u *)v1068;
                            for (;;) {
                                *(uint64_u *)local_a8 = v1074;
                                for (;;) {
                                    if (v1074 > -1) {
                                        v1075 = atomic_cas64((uint64_t)v1068, (uint64_t)v1074, (uint64_t)(v1074 + 4294967296));
                                        v1076 = v1074 == v1075;
                                        v1074 = v1076 ? v1074 : v1075;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v1074) goto break_b712;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v1068, 1, local_a8) != 0) goto break_b712;
                                    v1074 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b712:
                        if (!v1073) {
                            v957 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v1077 = v958->f0x1c9_8;
            v1078 = v958->f0x1c8_8;
            v1079 = (uint64_t)v1077 - 1;
            v1080 = ((uint32_t)v1077 << 8) | v1078;
            v1081 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v1080, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v1079 == 0) | v1078) | ((uint32_t)(uint8_t)v1079 << 8)));
            v1082 = (uint16_t)v1080 == v1081;
            v1083 = v1082 ? (uint64_t)v1080 : ((uint64_t)v1080 & 0xffffffffffff0000) | v1081;
            if (v1082) {
                v1084 = v1079;
            } else {
                for (;;) {
                    v1085 = (uint8_t)(v1083 >> 8) - 1;
                    v1086 = atomic_cas16((uint64_t)&v958->f0x1c8_8, (uint16_t)v1083, (uint16_t)(((uint8_t)(v1083 >> 8) == 1 ? 255 : (uint32_t)v1083 & 0xff) | ((uint32_t)v1085 << 8)));
                    v1087 = (uint16_t)v1083 == v1086;
                    if ((uint16_t)v1083 != v1086) {
                        v1083 = v1087 ? v1083 : (v1083 & 0xffffffffffff0000) | v1086;
                    } else {
                        v1084 = ((uint64_t)((uint32_t)v1083 >> 8) & 0xffffffffffffff00) | v1085;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            if ((uint8_t)v1084 == 0) {
                v1088 = v1054 << 32;
                v1089 = *(uint16_u *)&g_14a9b3dac;
                v1090 = *(uint16_u *)&g_14a9b3dae;
                v1091 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v1092 = (uint16_t)v1089;
                    *(uint16_u *)(g_14a9b3d20 + (v1054 << 1)) = v1089;
                    v1093 = (uint32_t)v1091;
                    v1094 = (v1092 << 32) | ((uint64_t)(uint16_t)v1090 << 48) | v1093;
                    v1095 = atomic_cas64((uint64_t)&g_14a9b3da8, v1094, (v1092 << 48) | v1088 | v1093);
                    v1096 = v1094 == v1095;
                    v1091 = v1096 ? v1094 : v1095;
                    v1089 = v1091 >> 32;
                    v1090 = v1091 >> 48;
                } while (v1094 != v1095);
            }
        }
    }
    v1097 = (struct s_1424de8b0_54 *)self->f0x28_64;
    v1098 = (v957 & 0xffffffffffffff00) | 1;
    if (v1097 == NULL || (v1097->f0x126_8 & 4) == 0) {
        return v1098;
    }
    v1099 = (struct s_1424de8b0_55 *)sub_144f56f90(v1097);
    if (v1099 == NULL) {
        return v1098;
    }
    v1100 = v1099->f0x8b0_8;
    v1101 = (__clobbered_rcx & 0xffffffffffffff00) | v1100;
    if ((v1100 & 0x20) == 0) {
        if (*(uint32_u *)&local_a8[60] > 1) {
            return v1098;
        }
        if ((uint8_t)sub_14522e030(v1101) == 0) {
            return v1098;
        }
    }
    return 0;
}
