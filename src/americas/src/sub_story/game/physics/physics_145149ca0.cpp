#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/audio/audio_14027a570.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/audio/audio_14027aa70.h"
#include "americas/src/sub_story/game/audio/audio_14027aaa0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/audio/audio_14027b140.h"
#include "americas/src/sub_story/game/audio/audio_14027bb00.h"
#include "americas/src/sub_story/game/audio/audio_14027c690.h"
#include "americas/src/sub_story/game/audio/audio_14027ce40.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe65b0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1453b09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acdd0.h"
#include "americas/src/sub_story/game/system/system_145eb27e0.h"

void sub_145149ca0(struct s_145149ca0_0 *a1, struct s_145149ca0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint32_t a14, uint8_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint8_t a23)
{
    uint8_t v1, v2, v3, v4, v5, v6, v37;
    uint64_t v7, v19, v21, v22, v26, v27, v29, v32, v33, v34, v35, v38, v39, v41;
    struct s_145149ca0_32 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v17, v18, v23, v25, v28, v31, v36, v40;
    uint128_t v16, v30;
    struct s_145149ca0_34 *v20;
    void *v24;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_170[24];
    uint8_t local_148[24];
    uint8_t local_120[56];

    v1 = a1->f0x48_8;
    if (v1 == 255) {
        local_1a0 = 0;
    } else {
        local_1a0 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v1 * 40 + 8);
    }
    v2 = a1->f0x49_8;
    if (v2 == 255) {
        local_1a8 = 0;
    } else {
        local_1a8 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v2 * 40 + 8);
    }
    v3 = a1->f0x4a_8;
    if (v3 == 255) {
        local_1b0 = 0;
    } else {
        local_1b0 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v3 * 40 + 8);
    }
    v4 = a1->f0x4b_8;
    if (v4 == 255) {
        local_1b8 = 0;
    } else {
        local_1b8 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v4 * 40 + 8);
    }
    v5 = a1->f0x4c_8;
    if (v5 == 255) {
        local_1c0 = 0;
    } else {
        local_1c0 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v5 * 40 + 8);
    }
    v6 = a1->f0x4d_8;
    if (v6 == 255) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v6 * 40 + 8);
    }
    v8 = (struct s_145149ca0_32 *)a1->f0x0_64;
    v9 = a12;
    v10 = a11;
    v11 = a10;
    v12 = a9;
    v13 = a8;
    v14 = a7;
    v15 = a6;
    v16 = a5;
    v17 = a1->f0x8_32;
    v18 = a2->f0x25c_32;
    v19 = a2->f0x260_64;
    v20 = (struct s_145149ca0_34 *)sub_14508c000(((void *)(v8->f0x108_64)), ((void *)(*(uint64_u *)(v8->f0x2f8_64 + 8))), v17);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_170))->ctor_9(v8, v17);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_120))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
    *(uint32_u *)&local_120[40] = *(uint32_u *)&local_120[40] + 1;
    v21 = *(uint64_u *)&local_120[48];
    if (a23 == 0) {
        v22 = 0;
    } else {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_7(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0xd0_32);
        v22 = *(uint64_u *)&local_148[16];
    }
    v23 = a2->f0x288_32;
    v24 = (void *)a21;
    v25 = v20->f0x24_32;
    v26 = local_1c0;
    v27 = local_1b8;
    v28 = v18 / 9;
    v29 = *(uint64_u *)&local_170[16];
    local_188 = *(uint128_t *)a22;
    v30 = *(uint128_t *)v24;
    v31 = a17;
    v32 = a20;
    local_1f8 = v26;
    v33 = local_1b0;
    local_1e8 = v29;
    local_200 = v27;
    v34 = local_1a8;
    v35 = a19;
    v36 = a14;
    local_228 = v19 + ((uint64_t)(v28 << 3) << 2);
    v37 = a15;
    local_1d8 = v22;
    local_1e0 = v21;
    local_1f0 = v7;
    local_220 = v19 + ((uint64_t)(v28 * 7) << 2);
    local_1c8 = v10;
    local_1d0 = v11;
    v38 = a18;
    local_208 = v33;
    v39 = local_1a0;
    local_210 = v34;
    v40 = a16;
    v41 = a13;
    local_198 = v30;
    local_218 = v39;
    sub_14514a150(a3, a4, v16, v41, v36, v37, v40, v31, v38, v35, v32, ((uint64_t)(&local_198)), v15, v14, v13, v12, ((uint64_t)(&local_188)), v23, v9, v25, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108));
    return;
}

void sub_14514a150(uint128_t a1, float a2, uint128_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint64_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26, uint64_t a27, uint64_t a28, uint64_t a29, uint64_t a30, uint64_t a31, uint32_t a32, uint32_t a33)
{
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t ymm10h;
    uint128_t ymm14h;
    uint128_t ymm15h;
    uint128_t ymm9h;
    uint64_t v1, v2, v3, v25, v26, v29, v30, v31, v44, v45, v58, v59, v74, v79, v88, v90, v106, v119,
        v120, v122, v126, v128, v130, v187, v188, v189, v190, v191, v277, v279, v281, v282, v284, v287,
        v288, v291, v292, v294, v295, v297, v298, v300, v304, v306, v307, v308, v310, v311, v313, v315,
        v316, v317, v319, v320, v321, v323, v325, v326, v327, v329, v330, v332, v333, v334, v338, v339,
        v340, v342, v343, v344, v346, v350, v351, v352, v353, v355, v356, v358, v360, v361, v363, v364,
        v365, v366, v367, v368, v369, v371, v372, v373, v380, v404, v405, v406, v407, v408, v410, v411,
        v412, v413, v414, v415, v416, v417, v421, v422, v423, v442, v461, v488, v489, v490, v491, v492,
        v493, v494, v495, v526, v579, v590, v691, v692, v693, v694, v695, v696, v697, v698, v700, v701,
        v702, v703, v704, v815, v816, v818, v820, v823, v826, v827, v829, v830, v832, v834, v835, v837,
        v839, v840, v842, v843, v844, v845, v848, v849, v850, v852, v853, v854, v855, v856, v857, v858,
        v859, v860, v861, v864, v866, v868, v870, v872, v874, v876, v878, v880, v882, v884, v886, v887,
        v889, v891, v893, v894, v895, v896, v903, v927, v928, v929, v930, v931, v932, v934, v935, v936,
        v937, v938, v939, v940, v941, v944, v946, v947, v965, v969, v973, v975, v981, v993, v994, v998,
        v1001, v1015, v1161, v1162, v1163, v1164, v1165, v1166, v1167, v1168, v1171, v1174, v1175, v1176,
        v1177, v1178, v1179, v1180, v1181, v1182, v1183, v1184, v1186, v1209, v1214, v1216, v1227, v1246;
    struct s_14514a150_32 *v4;
    struct s_14514a150_33 *v5, *v424, *v712, *v949, *v1193;
    uint128_t v6, v15, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v51, v52,
        v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v72, v73, v75, v76, v78, v80,
        v81, v82, v83, v85, v86, v87, v89, v93, v96, v97, v98, v99, v100, v101, v102, v103, v104, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v121, v127, v129, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v206, v208, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v241, v242, v463, v464, v465, v466, v467, v468, v469,
        v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485,
        v486, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v521, v522, v578, v583, v585,
        v586, v598, v599, v602, v603, v604, v605, v606, v607, v612, v613, v614, v615, v616, v617, v690,
        v699, v706, v707, v708, v709, v714, v715, v716, v717, v718, v719, v720, v721, v722, v723, v724,
        v725, v726, v727, v728, v730, v732, v735, v736, v737, v738, v739, v740, v741, v743, v744, v755,
        v758, v760, v762, v763, v764, v768, v769, v770, v771, v772, v773, v774, v775, v776, v778, v779,
        v781, v794, v795, v796, v797, v800, v802, v803, v805, v806, v807, v808, v809, v810, v811, v812,
        v813, v971, v972, v976, v977, v979, v980, v1002, v1003, v1004, v1005, v1006, v1007, v1010, v1011,
        v1061, v1064, v1066, v1070, v1071, v1072, v1079, v1081, v1082, v1085, v1086, v1087, v1088, v1089,
        v1095, v1096, v1097, v1098, v1169, v1170, v1187, v1188, v1189, v1190, v1194, v1195, v1196, v1197,
        v1198, v1199, v1200, v1201, v1202, v1203, v1204, v1205, v1206, v1207, v1210, v1213, v1217, v1218,
        v1219, v1220, v1221, v1222, v1223, v1225, v1226, v1235, v1238, v1241, v1242, v1244, v1245, v1247,
        v1248, v1249, v1250, v1251, v1252, v1253, v1261, v1262, v1263, v1264, v1268, v1271, v1272, v1273,
        v1274, v1275, v1276, v1277, v1278, v1279, v1280, v1281;
    uint32_t v7, v11, v12, v17, v274, v314, v374, v376, v687, v689, v713, v742, v833, v846, v897, v899,
        v1173, v1224;
    void *v8, *v49, *v50, *v77, *v84, *v275, *v276, *v286, *v375, *v418, *v419, *v443, *v678, *v680, *v681,
        *v682, *v683, *v684, *v685, *v686, *v688, *v729, *v731, *v734, *v814, *v822, *v898, *v942, *v943,
        *v968, *v970, *v989, *v997, *v1149, *v1151, *v1152, *v1153, *v1154, *v1155, *v1156, *v1157, *v1208,
        *v1211, *v1212, *v1215, *v1282;
    struct s_14514a150_34 *v9;
    uint8_t v10, v499, v519, v847, v1160, v1172;
    float v13, v33, v278, v301, v312, v318, v324, v335, v336, v337, v345, v347, v348, v349, v487, v520,
        v580, v705, v710, v733, v745, v746, v747, v748, v749, v750, v751, v752, v753, v754, v756, v757,
        v759, v761, v765, v766, v767, v777, v780, v782, v783, v784, v785, v786, v787, v788, v789, v790,
        v791, v792, v793, v798, v799, v801, v804, v862, v1009, v1062, v1158, v1159, v1185, v1191, v1228,
        v1229, v1230, v1231, v1232, v1233, v1234, v1236, v1237, v1239, v1240, v1243, v1254, v1255, v1256,
        v1257, v1258, v1259, v1260, v1265, v1266, v1267, v1269, v1270;
    v256_t v14, v16, v18, v19, v20, v21, v22, v23, v27, v28, v68, v69, v70, v71, v91, v92, v94, v95, v105,
        v118, v123, v124, v125, v178, v179, v180, v181, v182, v183, v184, v185, v186, v192, v205, v207,
        v209, v239, v240, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v283, v285, v289, v290, v293, v296, v299, v302, v303, v305, v309, v322, v328, v331,
        v341, v354, v357, v359, v362, v370, v377, v378, v379, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v390, v391, v392, v393, v394, v397, v398, v399, v400, v401, v402, v409, v420, v425,
        v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441,
        v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459,
        v460, v462, v496, v497, v498, v500, v501, v502, v503, v504, v505, v506, v507, v518, v523, v524,
        v525, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541,
        v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557,
        v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573,
        v574, v575, v576, v577, v581, v582, v584, v587, v588, v589, v591, v592, v593, v594, v595, v596,
        v597, v600, v601, v608, v609, v610, v611, v618, v619, v620, v621, v622, v623, v624, v625, v626,
        v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642,
        v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656, v657, v658,
        v659, v660, v661, v662, v663, v664, v665, v666, v667, v668, v669, v670, v671, v672, v673, v674,
        v675, v676, v677, v679, v817, v819, v821, v824, v825, v828, v831, v836, v838, v841, v851, v863,
        v865, v867, v869, v871, v873, v875, v877, v879, v881, v883, v885, v888, v890, v892, v900, v901,
        v902, v904, v905, v906, v907, v908, v909, v910, v911, v912, v913, v914, v915, v916, v917, v920,
        v921, v922, v923, v924, v925, v933, v945, v948, v951, v952, v953, v954, v955, v956, v957, v958,
        v959, v960, v961, v962, v963, v964, v966, v967, v974, v978, v982, v983, v984, v985, v986, v987,
        v988, v990, v991, v992, v995, v996, v999, v1000, v1008, v1012, v1013, v1014, v1016, v1017, v1018,
        v1019, v1020, v1021, v1022, v1023, v1024, v1025, v1026, v1027, v1028, v1029, v1030, v1031, v1032,
        v1033, v1034, v1035, v1036, v1037, v1038, v1039, v1040, v1041, v1042, v1043, v1044, v1045, v1046,
        v1047, v1048, v1049, v1050, v1051, v1052, v1053, v1054, v1055, v1056, v1057, v1058, v1059, v1060,
        v1063, v1065, v1067, v1068, v1069, v1073, v1074, v1075, v1076, v1077, v1078, v1080, v1083, v1084,
        v1090, v1091, v1092, v1093, v1094, v1099, v1100, v1101, v1102, v1103, v1104, v1105, v1106, v1107,
        v1108, v1109, v1110, v1111, v1112, v1113, v1114, v1115, v1116, v1117, v1118, v1119, v1120, v1121,
        v1122, v1123, v1124, v1125, v1126, v1127, v1128, v1129, v1130, v1131, v1132, v1133, v1134, v1135,
        v1136, v1137, v1138, v1139, v1140, v1141, v1142, v1143, v1144, v1145, v1146, v1147, v1148, v1150;
    struct s_14514a150_35 *v24, *v403, *v926;
    bool v280, v711, v1192;
    struct s_14514a150_36 *v395;
    struct s_14514a150_37 *v396;
    struct s_14514a150_39 *v918;
    struct s_14514a150_40 *v919;
    struct s_14514a150_41 *v950;
    uint8_t local_d38[3152];

    v1 = (uint64_t)local_d38 & 0xffffffffffffffe0;
    v2 = v1 + 88;
    *(uint64_u *)v2 = a4;
    v3 = v1 + 880;
    *(uint128_t *)v3 = a3;
    if (__builtin_expect(!!(0.0001f > as_f32((uint32_t)a1) && 0.0001f > a2), 0)) {
        return;
    }
    v4 = (struct s_14514a150_32 *)a11;
    v5 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
    v6 = a15;
    v7 = a20;
    v8 = (void *)a10;
    v9 = (struct s_14514a150_34 *)a9;
    v10 = a6;
    v11 = (a4 & 0xffffffffffffff00) | v10;
    v12 = a5;
    v13 = as_f32(a13) * 9.8f;
    v14 = zext256_32(v4->f0x10_32);
    v15 = insert128(a1, as_u32(as_f32((uint32_t)a1) * v5->f0x0_f32), 0, 32);
    v16 = zext256_32(v4->f0x14_32);
    v17 = v4->f0x0_32;
    v18 = zext256_32(v5->f0x10_32);
    v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
    v20 = zext256_32(v5->f0x14_32);
    v21 = v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0);
    v22 = zext256_32(v5->f0x18_32);
    v23 = v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0);
    v24 = ((struct s_140053760_32 *)(*(ptr_u *)&g_149fe6540));
    v25 = v1 + 568;
    *(ptr_u *)v25 = v24;
    v26 = v1 + 1792;
    *(v256_t *)v26 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
    v27 = zext256_32(v4->f0x18_32);
    v28 = v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0);
    v29 = v1 + 3040;
    *(v256_t *)v29 = v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0);
    v30 = v1 + 864;
    *(uint128_t *)v30 = v15;
    v31 = v1 + 3008;
    *(v256_t *)v31 = v28;
    if (__builtin_expect(!!(v12 != 2), 0)) {
        if (v12 != 1) {
            *(v256_t *)(v1 + 192) = v19;
            *(v256_t *)(v1 + 448) = v21;
            *(v256_t *)(v1 + 384) = v23;
            v32 = v17;
            v33 = a2;
            v34 = 0;
            v35 = trunc128_256(v23);
            v36 = extract128_256(v23, 128);
            v37 = trunc128_256(v28);
            v38 = extract128_256(v28, 128);
            v39 = trunc128_256(v19);
            v40 = extract128_256(v19, 128);
            v41 = trunc128_256(v21);
            v42 = extract128_256(v21, 128);
        } else {
            v43 = *(uint128_t *)(((char *)(v8)) + 48);
            v44 = v24->f0x0_64;
            v45 = v24->f0x8_64;
            v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v47 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&v9->f0x10_32, *(uint128_u *)v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v48 = (uint32_t)v47;
            v49 = ((char *)(v8)) + 16;
            v50 = ((char *)(v8)) + 32;
            v51 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)v49, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v8, v43)));
            v52 = v_shuffle32x4(v51, v43, 0, 1, 2, 7);
            v53 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v52));
            v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v43), 0, 1, 2, 7);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
            if (v44 != 0) {
                v58 = v1 + 960;
                *(uint128_t *)v58 = v57;
                ((fn_t)v45)(v44, v1 + 544, v58, v10);
            } else {
                v59 = v1 + 960;
                *(uint128_t *)v59 = v57;
                if (v45 != (uint64_t)sub_14514ea70) {
                    ((fn_t)v45)(v1 + 544, v59, v11, v10);
                } else {
                    sub_14514ea70(((void *)(v1 + 544)), ((void *)(v59)), v10);
                }
            }
            v60 = *(uint128_t *)v8;
            v61 = *(uint128_t *)v50;
            v62 = *(uint128_t *)v49;
            v39 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
            v63 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
            v64 = *(uint32_u *)(v1 + 548);
            v41 = v_shuffle32x4(v39, v63, 2, 6, 3, 7);
            v65 = *(uint32_u *)(v1 + 544);
            v37 = v_fmuladd32x4(v41, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v63, 0, 4, 1, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0)));
            v66 = *(uint32_u *)(v1 + 552);
            v67 = a7;
            v35 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v37), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
            v68 = zext256_32((uint32_t)v35);
            *(uint128_t *)(v1 + 1264) = v35;
            *(v256_t *)(v1 + 192) = v_shuffle32x8(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0);
            v69 = zext256_64((uint64_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3));
            *(v256_t *)(v1 + 448) = v_shuffle64x4(v69, v69, 0, 0, 0, 0);
            v70 = zext256_64((uint64_t)v_shuffle32x4(v35, v35, 2, 2, 6, 6));
            v71 = v_shuffle64x4(v70, v70, 0, 0, 0, 0);
            *(v256_t *)(v1 + 384) = v71;
            v32 = v17;
            v33 = a2;
            v15 = trunc128_256(v71);
            v34 = extract128_256(v71, 128);
            v36 = 0;
            v38 = 0;
            v40 = 0;
            v42 = 0;
            ymm10h = __clobbered_ymm10h;
            ymm15h = __clobbered_ymm15h;
            ymm14h = __clobbered_ymm14h;
            ymm9h = __clobbered_ymm9h;
        }
    } else {
        v72 = *(uint128_t *)v9;
        v73 = *(uint128_t *)&v9->f0x10_32;
        *(v256_t *)(v1 + 384) = v23;
        v74 = v1 + 256;
        *(uint32_u *)v74 = v17;
        *(v256_t *)(v1 + 192) = v19;
        v75 = *(uint128_t *)v8;
        v76 = v9->f0x10_32;
        v77 = ((char *)(v8)) + 16;
        v78 = *(uint128_t *)v77;
        v79 = v1 + 224;
        *(float_u *)v79 = a2;
        *(v256_t *)(v1 + 448) = v21;
        v80 = v9->f0x14_32;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v9->f0x4_32;
        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v84 = ((char *)(v8)) + 32;
        v85 = *(uint128_t *)v84;
        v86 = v9->f0x18_32;
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = v1 + 512;
        *(float_u *)v88 = v13;
        v89 = v_fsub32x4(v73, v72);
        v90 = v1 + 160;
        *(uint128_t *)v90 = v89;
        v91 = zext256_64((uint64_t)v_shuffle32x4(v89, v89, 2, 2, 6, 6));
        v92 = v_shuffle64x4(v91, v91, 0, 0, 0, 0);
        v93 = v9->f0x0_32;
        v94 = zext256_64((uint64_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3));
        v95 = v_shuffle64x4(v94, v94, 0, 0, 0, 0);
        v96 = *(uint128_t *)(((char *)(v8)) + 48);
        v97 = v_fmuladd32x4(v75, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v96);
        v98 = v_fmuladd32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v96);
        v99 = v_fmuladd32x4(v81, v78, v97);
        v100 = v_fmuladd32x4(v78, v81, v98);
        v101 = v_fmuladd32x4(v83, v78, v98);
        v102 = v_fmuladd32x4(v78, v83, v97);
        v103 = v_fmuladd32x4(v87, v85, v99);
        v104 = v_fmuladd32x4(v87, v85, v100);
        v105 = concat256_128(rcpps(extract128_256(v92, 128)), rcpps(trunc128_256(v92)));
        v106 = v1 + 1728;
        *(v256_t *)v106 = v105;
        v107 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v73, v72));
        v108 = (uint32_t)v107;
        v109 = v9->f0x8_32;
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = v_fmuladd32x4(v87, v85, v101);
        v112 = v_fmuladd32x4(v85, v87, v102);
        v113 = v_fmuladd32x4(v110, v85, v99);
        v114 = v_fmuladd32x4(v110, v85, v100);
        v115 = v_fmuladd32x4(v110, v85, v101);
        v116 = v_fmuladd32x4(v85, v110, v102);
        v117 = v_fmuladd32x4(v85, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmuladd32x4(v75, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v96)));
        v118 = concat256_128(rcpps(extract128_256(v95, 128)), rcpps(trunc128_256(v95)));
        v119 = v1 + 1696;
        *(v256_t *)v119 = v118;
        v120 = v1 + 128;
        *(v256_t *)v120 = v_fmuladd32x8(v118, v95, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v121 = *(uint128_t *)v90;
        v122 = v1 + 96;
        *(v256_t *)v122 = v_fmuladd32x8(v105, v92, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v123 = zext256_32((uint32_t)v121);
        v124 = v_shuffle32x8(v123, v123, 0, 0, 0, 0, 0, 0, 0, 0);
        v125 = concat256_128(rcpps(extract128_256(v124, 128)), rcpps(trunc128_256(v124)));
        v126 = v1 + 1664;
        *(v256_t *)v126 = v125;
        v127 = rcpps(v121);
        v128 = v1 + 432;
        *(uint128_t *)v128 = v127;
        v129 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v130 = v1 + 480;
        *(v256_t *)v130 = v_fmuladd32x8(v125, v124, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v131 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v129, v129);
        v132 = v_shuffle32x4(v103, v96, 0, 1, 2, 7);
        v133 = v_fround_rtz32x4(v_fmul32x4(v131, v132));
        v134 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v133));
        v135 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v137 = v_shuffle32x4(v104, v96, 0, 1, 2, 7);
        v138 = v_fround_rtz32x4(v_fmul32x4(v131, v137));
        v139 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v138));
        v140 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v138), u128(0x4200000042000000, 0x4200000042000000), v137), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v140, v140, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v142 = v_shuffle32x4(v111, v96, 0, 1, 2, 7);
        v143 = v_fround_rtz32x4(v_fmul32x4(v131, v142));
        v144 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v143));
        v145 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v147 = v_shuffle32x4(v112, v96, 0, 1, 2, 7);
        v148 = v_fround_rtz32x4(v_fmul32x4(v131, v147));
        v149 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
        v150 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v148), u128(0x4200000042000000, 0x4200000042000000), v147), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v151 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v150, v150, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v152 = v_shuffle32x4(v113, v96, 0, 1, 2, 7);
        v153 = v_fround_rtz32x4(v_fmul32x4(v131, v152));
        v154 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
        v155 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), v152), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v157 = v_shuffle32x4(v114, v96, 0, 1, 2, 7);
        v158 = v_fround_rtz32x4(v_fmul32x4(v131, v157));
        v159 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v158));
        v160 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v158), u128(0x4200000042000000, 0x4200000042000000), v157), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v162 = v_shuffle32x4(v115, v96, 0, 1, 2, 7);
        v163 = v_fround_rtz32x4(v_fmul32x4(v131, v162));
        v164 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
        v165 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v162), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v167 = v_shuffle32x4(v116, v96, 0, 1, 2, 7);
        v168 = v_fround_rtz32x4(v_fmul32x4(v131, v167));
        v169 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v168));
        v170 = v_shuffle32x4(v_shuffle32x4(v116, v_fmuladd32x4(v_fneg32x4(v168), u128(0x4200000042000000, 0x4200000042000000), v167), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v172 = v_shuffle32x4(v117, v96, 0, 1, 2, 7);
        v173 = v_fround_rtz32x4(v_fmul32x4(v131, v172));
        v174 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v173));
        v175 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v173), u128(0x4200000042000000, 0x4200000042000000), v172), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v177 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v176, v176, 1, 3), v175);
        v178 = zext256_32(v9->f0x0_32);
        v179 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v151, v151, 1, 3), v150), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v171, v171, 1, 3), v170));
        v180 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v141, v141, 1, 3), v140), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v161, v161, 1, 3), v160));
        v181 = v_shuffle32x8(v179, v180, 0, 8, 1, 9, 4, 12, 5, 13);
        v182 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v146, v146, 1, 3), v145), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v166, v166, 1, 3), v165));
        v183 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v136, v136, 1, 3), v135), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v156, v156, 1, 3), v155));
        v184 = v_shuffle32x8(v182, v183, 0, 8, 1, 9, 4, 12, 5, 13);
        v185 = zext256_32(v9->f0x8_32);
        *(v256_t *)(v1 + 2976) = v_shuffle32x8(v178, v178, 0, 0, 0, 0, 0, 0, 0, 0);
        v186 = zext256_32(v9->f0x4_32);
        v187 = v1 + 960;
        *(v256_t *)v187 = v_shuffle32x8(v181, v184, 0, 8, 1, 9, 4, 12, 5, 13);
        *(v256_t *)(v1 + 992) = v_shuffle32x8(v181, v184, 2, 10, 3, 11, 6, 14, 7, 15);
        *(v256_t *)(v1 + 1024) = v_shuffle32x8(v_shuffle32x8(v179, v180, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v182, v183, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
        v188 = v24->f0x10_64;
        v189 = v24->f0x18_64;
        *(v256_t *)(v1 + 2912) = v_shuffle32x8(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 2944) = v_shuffle32x8(v186, v186, 0, 0, 0, 0, 0, 0, 0, 0);
        if (__builtin_expect(!!(v188 != 0), 0)) {
            v190 = v1 + 1152;
            *(uint8_t *)(v1 + 32) = v10;
            *(uint128_t *)v190 = v177;
            ((fn_t)v189)(v188, v1 + 288, v190, v187, v10);
        } else {
            v191 = v1 + 1152;
            *(uint128_t *)v191 = v177;
            if (v189 != (uint64_t)sub_14514eb80) {
                ((fn_t)v189)(v1 + 288, v191, v187, v10);
            } else {
                sub_14514eb80(((void *)(v1 + 288)), ((void *)(v191)), ((void *)(v187)), v10);
            }
        }
        v192 = *(v256_t *)v106;
        v193 = *(uint128_t *)v128;
        v194 = *(uint128_t *)v84;
        v195 = *(uint32_u *)(v1 + 328);
        v196 = *(uint32_u *)(v1 + 360);
        v197 = *(uint32_u *)(v1 + 292);
        v198 = *(uint32_u *)(v1 + 324);
        v199 = *(uint32_u *)(v1 + 300);
        v200 = *(uint32_u *)(v1 + 356);
        v201 = *(uint32_u *)(v1 + 288);
        v202 = *(uint32_u *)(v1 + 320);
        v203 = *(uint32_u *)(v1 + 352);
        v204 = *(uint32_u *)(v1 + 296);
        *(v256_t *)v106 = v_fmuladd32x8(v_fneg32x8(v192), *(v256_u *)v122, v192);
        v205 = *(v256_t *)v119;
        *(uint128_t *)v128 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193);
        v206 = *(uint32_u *)(v1 + 332);
        v207 = v_fmuladd32x8(v_fneg32x8(v205), *(v256_u *)v120, v205);
        *(uint128_t *)v122 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
        v208 = *(uint128_t *)v8;
        *(v256_t *)v119 = v207;
        v209 = *(v256_t *)v126;
        v210 = v_shuffle32x4(v208, v194, 0, 4, 1, 5);
        *(v256_t *)v126 = v_fmuladd32x8(v_fneg32x8(v209), *(v256_u *)v130, v209);
        v211 = *(uint128_t *)v77;
        v212 = v_shuffle32x4(v211, 0, 0, 4, 1, 5);
        v213 = *(uint32_u *)(v1 + 364);
        v214 = v_shuffle32x4(v_shuffle32x4(v208, v194, 2, 6, 3, 7), v_shuffle32x4(v211, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v215 = v_shuffle32x4(v210, v212, 0, 4, 1, 5);
        v216 = v_shuffle32x4(v210, v212, 2, 6, 3, 7);
        v217 = *(uint32_u *)(v1 + 304);
        v218 = *(uint32_u *)(v1 + 336);
        v219 = *(uint32_u *)(v1 + 308);
        v220 = *(uint32_u *)(v1 + 372);
        v221 = *(uint32_u *)(v1 + 348);
        v222 = *(uint32_u *)(v1 + 312);
        v223 = *(uint32_u *)(v1 + 340);
        v224 = *(uint32_u *)(v1 + 368);
        v225 = *(uint32_u *)(v1 + 316);
        v226 = v_fmuladd32x4(v214, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmuladd32x4(v216, *(uint128_u *)v122, v_fmul32x4(v215, v_shuffle32x4(v199, v199, 0, 0, 0, 0))));
        v227 = *(uint32_u *)(v1 + 376);
        *(uint128_t *)v120 = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
        v228 = *(uint32_u *)(v1 + 344);
        v229 = *(uint32_u *)(v1 + 380);
        *(uint128_t *)v122 = v_shuffle32x4(v228, v228, 0, 0, 0, 0);
        v230 = a7;
        v231 = v_shuffle32x4(v230, v230, 0, 0, 0, 0);
        v232 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v215))), v231);
        v233 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v215))), v231);
        v234 = v_fmul32x4(v226, v231);
        v235 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v215))), v231);
        v236 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v215))), v231);
        v237 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v215))), v231);
        v13 = *(float_u *)v88;
        v238 = v_fmuladd32x4(v216, *(uint128_u *)v122, v_fmul32x4(v215, *(uint128_u *)v120));
        *(uint128_t *)(v1 + 832) = v234;
        *(uint128_t *)(v1 + 848) = v236;
        *(uint128_t *)(v1 + 1248) = v237;
        *(uint128_t *)(v1 + 816) = v235;
        *(uint128_t *)(v1 + 1200) = v232;
        *(uint128_t *)(v1 + 1216) = v233;
        v239 = zext256_32((uint32_t)v233);
        v240 = v_shuffle32x8(v239, v239, 0, 0, 0, 0, 0, 0, 0, 0);
        v241 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v227, v227, 0, 0, 0, 0), v238), v231);
        v242 = v_fmul32x4(v_fmuladd32x4(v214, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmul32x4(v215, v_shuffle32x4(v225, v225, 0, 0, 0, 0)))), v231);
        v243 = zext256_64((uint64_t)v_shuffle32x4(v235, v235, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1376) = v_shuffle64x4(v243, v243, 0, 0, 0, 0);
        *(uint128_t *)(v1 + 1232) = v241;
        *(uint128_t *)(v1 + 800) = v242;
        v244 = zext256_64((uint64_t)v_shuffle32x4(v235, v235, 1, 1, 3, 3));
        v245 = zext256_64((uint64_t)v_shuffle32x4(v242, v242, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1408) = v_shuffle64x4(v244, v244, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1600) = v_shuffle64x4(v245, v245, 0, 0, 0, 0);
        v246 = zext256_64((uint64_t)v_shuffle32x4(v232, v232, 2, 2, 6, 6));
        v247 = v_shuffle64x4(v246, v246, 0, 0, 0, 0);
        v248 = zext256_64((uint64_t)v_shuffle32x4(v242, v242, 1, 1, 3, 3));
        v249 = zext256_32((uint32_t)v232);
        v250 = v_shuffle32x8(v249, v249, 0, 0, 0, 0, 0, 0, 0, 0);
        v251 = zext256_64((uint64_t)v_shuffle32x4(v232, v232, 1, 1, 3, 3));
        v252 = v_shuffle64x4(v251, v251, 0, 0, 0, 0);
        v253 = zext256_64((uint64_t)v_shuffle32x4(v233, v233, 2, 2, 6, 6));
        v254 = v_shuffle64x4(v253, v253, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1632) = v_shuffle64x4(v248, v248, 0, 0, 0, 0);
        v255 = zext256_32((uint32_t)v235);
        v256 = zext256_32((uint32_t)v242);
        v257 = zext256_64((uint64_t)v_shuffle32x4(v233, v233, 1, 1, 3, 3));
        v258 = v_shuffle64x4(v257, v257, 0, 0, 0, 0);
        v259 = zext256_64((uint64_t)v_shuffle32x4(v234, v234, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1280) = v_shuffle32x8(v255, v255, 0, 0, 0, 0, 0, 0, 0, 0);
        v260 = zext256_32((uint32_t)v234);
        *(v256_t *)(v1 + 1440) = v_shuffle32x8(v256, v256, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1472) = v_shuffle64x4(v259, v259, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1312) = v_shuffle32x8(v260, v260, 0, 0, 0, 0, 0, 0, 0, 0);
        v261 = zext256_32((uint32_t)v236);
        v6 = a15;
        v262 = zext256_64((uint64_t)v_shuffle32x4(v234, v234, 1, 1, 3, 3));
        *(v256_t *)(v1 + 1344) = v_shuffle32x8(v261, v261, 0, 0, 0, 0, 0, 0, 0, 0);
        v263 = zext256_32((uint32_t)v241);
        v264 = v_shuffle32x8(v263, v263, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1504) = v_shuffle64x4(v262, v262, 0, 0, 0, 0);
        v265 = zext256_64((uint64_t)v_shuffle32x4(v236, v236, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1536) = v_shuffle64x4(v265, v265, 0, 0, 0, 0);
        v266 = zext256_32((uint32_t)v237);
        v267 = v_shuffle32x8(v266, v266, 0, 0, 0, 0, 0, 0, 0, 0);
        v268 = zext256_64((uint64_t)v_shuffle32x4(v236, v236, 1, 1, 3, 3));
        *(v256_t *)(v1 + 1568) = v_shuffle64x4(v268, v268, 0, 0, 0, 0);
        v269 = zext256_64((uint64_t)v_shuffle32x4(v237, v237, 2, 2, 6, 6));
        *(v256_t *)v90 = v_shuffle64x4(v269, v269, 0, 0, 0, 0);
        v32 = *(uint32_u *)v74;
        v270 = zext256_64((uint64_t)v_shuffle32x4(v237, v237, 1, 1, 3, 3));
        *(v256_t *)v120 = v_shuffle64x4(v270, v270, 0, 0, 0, 0);
        v271 = zext256_64((uint64_t)v_shuffle32x4(v241, v241, 2, 2, 6, 6));
        *(v256_t *)v122 = v_shuffle64x4(v271, v271, 0, 0, 0, 0);
        v272 = zext256_64((uint64_t)v_shuffle32x4(v241, v241, 1, 1, 3, 3));
        v273 = v_shuffle64x4(v272, v272, 0, 0, 0, 0);
        v33 = *(float_u *)v79;
        v15 = trunc128_256(v273);
        v34 = extract128_256(v273, 128);
        v35 = trunc128_256(v254);
        v36 = extract128_256(v254, 128);
        v37 = trunc128_256(v252);
        v38 = extract128_256(v252, 128);
        v39 = trunc128_256(v264);
        v40 = extract128_256(v264, 128);
        v41 = trunc128_256(v258);
        v42 = extract128_256(v258, 128);
        xmm10 = trunc128_256(v250);
        ymm10h = extract128_256(v250, 128);
        xmm14 = trunc128_256(v247);
        ymm14h = extract128_256(v247, 128);
        xmm15 = trunc128_256(v240);
        ymm15h = extract128_256(v240, 128);
        xmm9 = trunc128_256(v267);
        ymm9h = extract128_256(v267, 128);
    }
    v274 = a18;
    v275 = (void *)a30;
    v276 = (void *)a29;
    v277 = v1 + 84;
    *(float_u *)v277 = v13 * as_f32((uint32_t)v32);
    v278 = as_f32((uint32_t)v6) * 30.0f * *(float_u *)&g_14abce284;
    v279 = v1 + 784;
    *(uint128_t *)v279 = insert128(v32, as_u32(as_f32((uint32_t)v32) * v33), 0, 32);
    v280 = v7 < 8;
    if (__builtin_expect(!!(!v280), 1)) {
        if (__builtin_expect(!!((v7 & 7) != 0), 1)) {
            v281 = v1 + 1632;
            v282 = v1 + 1472;
            v283 = v_fsub32x8(concat256_128(v36, v35), *(v256_u *)v282);
            v284 = v1 + 1408;
            v285 = v_fsub32x8(concat256_128(v38, v37), *(v256_u *)v284);
            v286 = (void *)a31;
            v287 = v7 >> 3;
            v288 = v287 << 5;
            v289 = zext256_32(a33);
            v290 = v_shuffle32x8(v289, v289, 0, 0, 0, 0, 0, 0, 0, 0);
            v291 = v1 + 3104;
            *(v256_t *)v291 = v_fsub32x8(concat256_128(v34, v15), *(v256_u *)v281);
            v292 = v1 + 1440;
            v293 = v_fsub32x8(concat256_128(v40, v39), *(v256_u *)v292);
            v294 = v1 + 2016;
            *(v256_t *)v294 = v283;
            v295 = v1 + 1504;
            v296 = v_fsub32x8(concat256_128(v42, v41), *(v256_u *)v295);
            v297 = v1 + 2080;
            *(v256_t *)v297 = v285;
            v298 = v1 + 1280;
            v299 = v_fsub32x8(concat256_128(ymm10h, xmm10), *(v256_u *)v298);
            v300 = v1 + 2240;
            *(v256_t *)v300 = v290;
            v301 = f32_fma(v278, 0.035f, 2.75f);
            v302 = zext256_32(a32);
            v303 = v_shuffle32x8(v302, v302, 0, 0, 0, 0, 0, 0, 0, 0);
            v304 = v1 + 1376;
            v305 = v_fsub32x8(concat256_128(ymm14h, xmm14), *(v256_u *)v304);
            v306 = v1 + 3072;
            *(v256_t *)v306 = v293;
            v307 = v1 + 1984;
            *(v256_t *)v307 = v296;
            v308 = v1 + 1312;
            v309 = v_fsub32x8(concat256_128(ymm15h, xmm15), *(v256_u *)v308);
            v310 = v1 + 2048;
            *(v256_t *)v310 = v299;
            v311 = v1 + 2208;
            *(v256_t *)v311 = v303;
            v312 = f32_fma(v278, 0.083f, 8.0f);
            v313 = v1 + 1760;
            *(v256_t *)v313 = v_shuffle32x8(zext256_32(v274), zext256_32(v274), 0, 0, 0, 0, 0, 0, 0, 0);
            v314 = a7;
            v315 = v1 + 2880;
            *(uint128_t *)v315 = insert128(0x3d0f5c29, as_u32(v301), 0, 32);
            v316 = v1 + 896;
            *(uint8_t *)v316 = (v286 != NULL) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v303)) & (uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v290)));
            v317 = v1 + 2112;
            *(v256_t *)v317 = v305;
            v318 = f32_fma(v278, 0.002f, 3.0f);
            v319 = v1 + 1952;
            *(v256_t *)v319 = v309;
            v320 = v1 + 160;
            v321 = v1 + 1536;
            v322 = v_fsub32x8(*(v256_t *)v320, *(v256_u *)v321);
            v323 = v1 + 2752;
            *(v256_t *)v323 = v_shuffle32x8(zext256_32(v314), zext256_32(v314), 0, 0, 0, 0, 0, 0, 0, 0);
            v324 = -1.0f / as_f32(a19);
            v325 = v1 + 2816;
            *(uint128_t *)v325 = insert128(0x3da9fbe7, as_u32(v312), 0, 32);
            v326 = v1 + 1920;
            *(v256_t *)v326 = v322;
            v327 = v1 + 128;
            v328 = *(v256_t *)v327;
            v329 = v1 + 2832;
            *(uint128_t *)v329 = insert128(0x3b03126f, as_u32(v318), 0, 32);
            v330 = v1 + 1568;
            v331 = v_fsub32x8(v328, *(v256_u *)v330);
            v332 = v1 + 2720;
            *(v256_t *)v332 = v_shuffle32x8(zext256_32(as_u32(v324)), zext256_32(as_u32(v324)), 0, 0, 0, 0, 0, 0, 0, 0);
            v333 = v1 + 1888;
            *(v256_t *)v333 = v331;
            v334 = v1 + 1344;
            v335 = f32_fma(v278, 0.0075f, 5.0f);
            v336 = f32_fma(v278, 0.051f, 5.0f);
            v337 = *(float_u *)v277 * 0.005f;
            v338 = v1 + 1856;
            *(v256_t *)v338 = v_fsub32x8(concat256_128(ymm9h, xmm9), *(v256_u *)v334);
            v339 = v1 + 96;
            v340 = v1 + 1600;
            v341 = v_fsub32x8(*(v256_t *)v339, *(v256_u *)v340);
            v342 = v1 + 2864;
            *(uint128_t *)v342 = insert128(0x3bf5c28f, as_u32(v335), 0, 32);
            v343 = v1 + 2848;
            *(uint128_t *)v343 = insert128(0x3d50e560, as_u32(v336), 0, 32);
            v344 = v1 + 2688;
            *(v256_t *)v344 = v_shuffle32x8(zext256_32(as_u32(v337)), zext256_32(as_u32(v337)), 0, 0, 0, 0, 0, 0, 0, 0);
            v345 = as_f32(a8);
            v346 = v1 + 1824;
            *(v256_t *)v346 = v341;
            v347 = f32_fma(v278, 0.0105f, 0.25f);
            v348 = v278 * 0.02173f;
            v349 = v345 * v345;
            v350 = v1 + 2656;
            *(v256_t *)v350 = v_shuffle32x8(zext256_32(as_u32(v345)), zext256_32(as_u32(v345)), 0, 0, 0, 0, 0, 0, 0, 0);
            v351 = v1 + 2784;
            *(uint128_t *)v351 = (uint128_t)as_u32(v349);
            v352 = v1 + 2800;
            *(uint128_t *)v352 = insert128(v6, as_u32(v348), 0, 32);
            v353 = v1 + 2624;
            *(v256_t *)v353 = v_shuffle32x8(zext256_32(as_u32(v349)), zext256_32(as_u32(v349)), 0, 0, 0, 0, 0, 0, 0, 0);
            v354 = zext256_32(*(uint32_u *)v30);
            v355 = v1 + 2896;
            *(uint128_t *)v355 = insert128(0x3c2c0831, as_u32(v347), 0, 32);
            v356 = v1 + 2592;
            *(v256_t *)v356 = v_shuffle32x8(v354, v354, 0, 0, 0, 0, 0, 0, 0, 0);
            v357 = zext256_32(*(uint32_u *)v279);
            v358 = v1 + 2560;
            *(v256_t *)v358 = v_shuffle32x8(v357, v357, 0, 0, 0, 0, 0, 0, 0, 0);
            v359 = zext256_32(a16);
            v360 = v1 + 2496;
            *(v256_t *)v360 = v_shuffle32x8(v359, v359, 0, 0, 0, 0, 0, 0, 0, 0);
            v361 = v1 + 2176;
            *(v256_t *)v361 = v_shuffle32x8(zext256_32(as_u32(v348)), zext256_32(as_u32(v348)), 0, 0, 0, 0, 0, 0, 0, 0);
            v362 = zext256_32(*(uint32_u *)v3);
            v363 = v1 + 2464;
            *(v256_t *)v363 = v_shuffle32x8(zext256_32(as_u32(v347)), zext256_32(as_u32(v347)), 0, 0, 0, 0, 0, 0, 0, 0);
            v364 = v1 + 2432;
            *(v256_t *)v364 = v_shuffle32x8(zext256_32(as_u32(v301)), zext256_32(as_u32(v301)), 0, 0, 0, 0, 0, 0, 0, 0);
            v365 = v1 + 2400;
            *(v256_t *)v365 = v_shuffle32x8(zext256_32(as_u32(v335)), zext256_32(as_u32(v335)), 0, 0, 0, 0, 0, 0, 0, 0);
            v366 = v1 + 2368;
            *(v256_t *)v366 = v_shuffle32x8(zext256_32(as_u32(v336)), zext256_32(as_u32(v336)), 0, 0, 0, 0, 0, 0, 0, 0);
            v367 = v1 + 2528;
            *(v256_t *)v367 = v_shuffle32x8(v362, v362, 0, 0, 0, 0, 0, 0, 0, 0);
            v368 = v1 + 2336;
            *(v256_t *)v368 = v_shuffle32x8(zext256_32(as_u32(v318)), zext256_32(as_u32(v318)), 0, 0, 0, 0, 0, 0, 0, 0);
            v369 = v1 + 2304;
            *(v256_t *)v369 = v_shuffle32x8(zext256_32(as_u32(v312)), zext256_32(as_u32(v312)), 0, 0, 0, 0, 0, 0, 0, 0);
            v370 = zext256_32(a14);
            v371 = v1 + 2272;
            *(v256_t *)v371 = v_shuffle32x8(v370, v370, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_t *)v327 = v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000);
            v372 = v1 + 2144;
            *(v256_t *)v372 = xor256(v303, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
            v373 = 0;
            v374 = 0;
            v375 = ((char *)(v286)) + 496;
            do {
                v376 = a5;
                v377 = *(v256_t *)(a28 + v373);
                v378 = *(v256_t *)(a27 + v373);
                v379 = *(v256_t *)(a26 + v373);
                v380 = v1 + 960;
                *(v256_t *)v380 = v379;
                *(v256_t *)(v1 + 992) = v378;
                *(v256_t *)(v1 + 1024) = v377;
                if (__builtin_expect(!!(v376 == 2), 1)) {
                    v381 = v_fmul32x8(v_fsub32x8(v379, *(v256_u *)(v1 + 2976)), *(v256_u *)(v1 + 1664));
                    v382 = v_fmul32x8(v_fsub32x8(v378, *(v256_u *)(v1 + 2944)), *(v256_u *)(v1 + 1696));
                    v383 = v_fmuladd32x8(*(v256_t *)v317, v381, *(v256_u *)v304);
                    v384 = v_fmuladd32x8(*(v256_t *)v297, v381, *(v256_u *)v284);
                    v385 = v_fmuladd32x8(*(v256_t *)v310, v381, *(v256_u *)v298);
                    v386 = v_fmuladd32x8(v382, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v294, v381, *(v256_u *)v282), v383), v383);
                    v387 = v_fmuladd32x8(*(v256_t *)v326, v381, *(v256_u *)v321);
                    v388 = v_fmuladd32x8(v382, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v307, v381, *(v256_u *)v295), v384), v384);
                    v389 = v_fmuladd32x8(v382, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v319, v381, *(v256_u *)v308), v385), v385);
                    v390 = v_fmuladd32x8(*(v256_t *)v333, v381, *(v256_u *)v330);
                    v391 = v_fmuladd32x8(*(v256_t *)v338, v381, *(v256_u *)v334);
                    v392 = v_fmul32x8(v_fsub32x8(v377, *(v256_u *)(v1 + 2912)), *(v256_u *)(v1 + 1728));
                    v393 = v_fmuladd32x8(v392, v_fsub32x8(v_fmuladd32x8(v382, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v291, v381, *(v256_u *)v281), v390), v390), v388), v388);
                    v394 = v_fmuladd32x8(v392, v_fsub32x8(v_fmuladd32x8(v382, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v306, v381, *(v256_u *)v292), v391), v391), v389), v389);
                    *(v256_t *)(v1 + 384) = v_fmuladd32x8(v392, v_fsub32x8(v_fmuladd32x8(v382, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v346, v381, *(v256_u *)v340), v387), v387), v386), v386);
                    *(v256_t *)(v1 + 448) = v393;
                    *(v256_t *)(v1 + 192) = v394;
                }
                v395 = (struct s_14514a150_36 *)a12;
                v396 = (struct s_14514a150_37 *)a17;
                v397 = zext256_32(v395->f0x0_32);
                v398 = zext256_32(v395->f0x4_32);
                v399 = zext256_32(v396->f0x0_32);
                v400 = zext256_32(v396->f0x4_32);
                v401 = zext256_32(v395->f0x8_32);
                v402 = zext256_32(v396->f0x8_32);
                v403 = ((struct s_140053760_32 *)(*(ptr_u *)v25));
                v404 = v1 + 352;
                *(v256_t *)v404 = v256(0, 0, 0, 0);
                v405 = v1 + 320;
                *(v256_t *)v405 = v256(0, 0, 0, 0);
                v406 = v1 + 288;
                *(v256_t *)v406 = v256(0, 0, 0, 0);
                v407 = v403->f0x20_64;
                v408 = v403->f0x28_64;
                *(v256_t *)v339 = v_fmuladd32x8(v_shuffle32x8(v402, v402, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v401, v401, 0, 0, 0, 0, 0, 0, 0, 0), v377), v_fmuladd32x8(v_shuffle32x8(v400, v400, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v398, v398, 0, 0, 0, 0, 0, 0, 0, 0), v378), v_fmul32x8(v_shuffle32x8(v399, v399, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v397, v397, 0, 0, 0, 0, 0, 0, 0, 0), v379))));
                if (__builtin_expect(!!(v407 != 0), 0)) {
                    v409 = *(v256_t *)v313;
                    v410 = a9;
                    v411 = v1 + 1152;
                    *(uint64_u *)(v1 + 48) = v406;
                    *(uint64_u *)(v1 + 40) = v411;
                    *(uint64_u *)(v1 + 32) = v380;
                    v412 = a10;
                    *(v256_t *)v411 = v409;
                    v413 = v1 + 1088;
                    ((fn_t)v408)(v407, v413, v412, v410);
                } else {
                    v414 = v1 + 1120;
                    *(v256_t *)v414 = *(v256_t *)v313;
                    if (v408 != (uint64_t)sub_14514e9e0) {
                        v415 = a10;
                        v416 = a9;
                        *(uint64_u *)(v1 + 40) = v406;
                        *(uint64_u *)(v1 + 32) = v414;
                        v417 = v1 + 1088;
                        ((fn_t)v408)(v417, v415, v416, v380);
                    } else {
                        v418 = (void *)a10;
                        v419 = (void *)a9;
                        *(uint64_u *)(v1 + 40) = v406;
                        *(uint64_u *)(v1 + 32) = v414;
                        sub_14514e9e0(((void *)(v1 + 1088)), v418, v419, v380, v414, v406);
                    }
                }
                v420 = *(v256_t *)v339;
                v421 = v1 + 192;
                v422 = v1 + 448;
                v423 = v1 + 384;
                v424 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
                v425 = v_fcmp_olt32x8(v256(0, 0, 0, 0), v420);
                v426 = *(v256_t *)v323;
                v427 = v_fmuladd32x8(v426, *(v256_u *)v406, *(v256_t *)v421);
                v428 = v_fmuladd32x8(v426, *(v256_u *)v405, *(v256_t *)v422);
                v429 = v_fmuladd32x8(v426, *(v256_u *)v404, *(v256_t *)v423);
                v430 = v_fmuladd32x8(v429, v429, v_fmuladd32x8(v428, v428, v_fmul32x8(v427, v427)));
                v431 = concat256_128(rsqrtps(extract128_256(v430, 128)), rsqrtps(trunc128_256(v430)));
                v432 = v_select32x8(v425, *(v256_u *)v356, *(v256_t *)v358);
                v433 = v_select32x8(v_fcmp_olt32x8(*(v256_t *)v353, v430), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v431, v431), v430), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v431, v431), *(v256_u *)v350), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                v434 = v_fmul32x8(v433, v429);
                v435 = v_fmul32x8(v433, v428);
                v436 = v_fmul32x8(v433, v427);
                v437 = *(v256_t *)v31;
                *(v256_t *)v423 = v434;
                *(v256_t *)v422 = v435;
                *(v256_t *)v421 = v436;
                *(v256_t *)v320 = v432;
                v438 = zext256_32(v424->f0x4_32);
                v439 = zext256_32(*(uint32_u *)(a11 + 4));
                v440 = *(v256_t *)(a25 + v373);
                v441 = v_select32x8(v425, v_shuffle32x8(v438, v438, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v439, v439, 0, 0, 0, 0, 0, 0, 0, 0));
                v442 = v373 << 2;
                v443 = ((char *)(v276)) + v442;
                v444 = v_select32x8(v425, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v420, *(v256_u *)v332))));
                v445 = concat256_128(*(uint128_u *)(((char *)(v443)) + 64), *(uint128_t *)v443);
                v446 = concat256_128(*(uint128_u *)(((char *)(v443)) + 96), *(uint128_t *)(((char *)(v443)) + 32));
                v447 = v_shuffle32x8(v445, v446, 0, 8, 1, 9, 4, 12, 5, 13);
                v448 = concat256_128(*(uint128_u *)(((char *)(v443)) + 80), *(uint128_t *)(((char *)(v443)) + 16));
                v449 = concat256_128(*(uint128_u *)(((char *)(v443)) + 112), *(uint128_t *)(((char *)(v443)) + 48));
                v450 = v_shuffle32x8(v448, v449, 0, 8, 1, 9, 4, 12, 5, 13);
                v451 = *(v256_t *)(a24 + v373);
                v452 = v_fmuladd32x8(v444, v_select32x8(v425, v436, *(v256_t *)v26), v_fneg32x8(v_shuffle32x8(v447, v450, 0, 8, 1, 9, 4, 12, 5, 13)));
                v453 = v_fmuladd32x8(v444, v_select32x8(v425, v435, *(v256_t *)v29), v_fneg32x8(v_shuffle32x8(v447, v450, 2, 10, 3, 11, 6, 14, 7, 15)));
                v454 = v_fmuladd32x8(v444, v_select32x8(v425, v434, v437), v_fneg32x8(v_shuffle32x8(v_shuffle32x8(v445, v446, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v448, v449, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13)));
                v455 = v_fmuladd32x8(v454, v454, v_fmuladd32x8(v453, v453, v_fmul32x8(v452, v452)));
                v456 = concat256_128(rsqrtps(extract128_256(v455, 128)), rsqrtps(trunc128_256(v455)));
                v457 = *(v256_t *)(a23 + v373);
                v458 = *(v256_t *)(a21 + v373);
                v459 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v455), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v456, v456), v455), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v456, v456), v455));
                v460 = v_fcmp_uge32x8(v256(0, 0, 0, 0), v420);
                v461 = v1 + 224;
                *(v256_t *)v461 = v460;
                if (ne1_256(and256(v460, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    v462 = *(v256_t *)v320;
                    v463 = trunc128_256(v452);
                    v464 = extract128_256(v452, 128);
                    v465 = trunc128_256(v457);
                    v466 = extract128_256(v457, 128);
                    v467 = trunc128_256(v458);
                    v468 = extract128_256(v458, 128);
                    v469 = trunc128_256(v462);
                    v470 = extract128_256(v462, 128);
                    v471 = trunc128_256(v454);
                    v472 = extract128_256(v454, 128);
                    v473 = trunc128_256(v453);
                    v474 = extract128_256(v453, 128);
                    v475 = trunc128_256(v451);
                    v476 = extract128_256(v451, 128);
                    v477 = trunc128_256(v440);
                    v478 = extract128_256(v440, 128);
                    v479 = trunc128_256(v459);
                    v480 = extract128_256(v459, 128);
                    v481 = trunc128_256(v441);
                    v482 = extract128_256(v441, 128);
                    v483 = trunc128_256(v444);
                    v484 = extract128_256(v444, 128);
                    v485 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v486 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v487 = as_f32(a14);
                    v488 = v1 + 608;
                    *(v256_t *)v488 = v454;
                    v489 = v1 + 640;
                    *(v256_t *)v489 = v452;
                    *(v256_t *)v339 = v459;
                    v490 = v1 + 672;
                    *(v256_t *)v490 = v457;
                    v491 = v1 + 704;
                    *(v256_t *)v491 = v458;
                    v492 = v1 + 736;
                    *(v256_t *)v492 = v451;
                    v493 = v1 + 480;
                    *(v256_t *)v493 = v440;
                    v494 = v1 + 512;
                    *(v256_t *)v494 = v441;
                    v495 = v1 + 256;
                    *(v256_t *)v495 = v444;
                    if (__builtin_expect(!!(!(v487 > 1e-6f)), 0)) {
                        v496 = *(v256_t *)v327;
                        v497 = *(v256_t *)v489;
                        v498 = *(v256_t *)v488;
                        v499 = *(uint8_t *)v316;
                        *(v256_t *)(v1 + 928) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                        if (v499 == 0) {
                            v500 = *(v256_t *)v495;
                            v501 = *(v256_t *)v494;
                            v502 = *(v256_t *)v493;
                            v503 = *(v256_t *)v492;
                            v504 = *(v256_t *)v320;
                            v505 = *(v256_t *)v491;
                            v506 = *(v256_t *)v490;
                            v507 = *(v256_t *)v339;
                            v463 = trunc128_256(v497);
                            v464 = extract128_256(v497, 128);
                            v465 = trunc128_256(v506);
                            v466 = extract128_256(v506, 128);
                            v467 = trunc128_256(v505);
                            v468 = extract128_256(v505, 128);
                            v469 = trunc128_256(v504);
                            v470 = extract128_256(v504, 128);
                            v471 = trunc128_256(v498);
                            v472 = extract128_256(v498, 128);
                            v473 = trunc128_256(v453);
                            v474 = extract128_256(v453, 128);
                            v475 = trunc128_256(v503);
                            v476 = extract128_256(v503, 128);
                            v477 = trunc128_256(v502);
                            v478 = extract128_256(v502, 128);
                            v479 = trunc128_256(v507);
                            v480 = extract128_256(v507, 128);
                            v481 = trunc128_256(v501);
                            v482 = extract128_256(v501, 128);
                            v483 = trunc128_256(v500);
                            v484 = extract128_256(v500, 128);
                            v485 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v486 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            goto continue_b28;
                        }
                        v508 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v509 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v510 = trunc128_256(v496);
                        v511 = extract128_256(v496, 128);
                        v512 = trunc128_256(v498);
                        v513 = extract128_256(v498, 128);
                        v514 = trunc128_256(v497);
                        v515 = extract128_256(v497, 128);
                        v516 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v517 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v518 = *(v256_t *)v327;
                        v519 = *(uint8_t *)v316;
                        v520 = (float)(int64_t)(uint64_t)v374;
                        v521 = v_shuffle32x4((uint128_t)as_u32(v520), (uint128_t)as_u32(v520), 0, 0, 0, 0);
                        v522 = v_fadd32x4(v521, u128(0x4040000040000000, 0x3f80000040800000));
                        v523 = zext256_32(as_u32(v520 + 5.0f));
                        v524 = v_fmul32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v522), zext256_128(v522), 0, 1, 0, 3), zext256_128(v521), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v523, v523, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fadd32x4(v521, 0x40e0000040c00000), v522), 0, 5, 2, 6), *(v256_u *)v360);
                        v525 = v_fmul32x8(v524, v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                        v526 = v1 + 576;
                        *(v256_t *)v526 = v525;
                        v527 = v_fmul32x8(v524, v256(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd));
                        v528 = v_fadd32x8(v527, *(v256_u *)v363);
                        v529 = v_fmul32x8(v528, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v530 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v529, or256(and256(v529, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v531 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v530, v_fmuladd32x8(v530, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v528));
                        v532 = v_fmul32x8(v531, v531);
                        v533 = v_fadd32x8(v527, *(v256_u *)v364);
                        v534 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v533);
                        v535 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v534, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v534)));
                        v536 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v535, v_fmuladd32x8(v535, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v533));
                        v537 = v_fmul32x8(v536, v536);
                        v538 = v_fadd32x8(v527, *(v256_u *)v365);
                        v539 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v538);
                        v540 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v539, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v539)));
                        v541 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v540, v_fmuladd32x8(v540, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v538));
                        v542 = v_fmul32x8(v541, v541);
                        v543 = v_fadd32x8(v525, *(v256_u *)v366);
                        v544 = v_fmul32x8(v543, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v545 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v544, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v544)));
                        v546 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v545, v_fmuladd32x8(v545, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v543));
                        v547 = v_fmul32x8(v546, v546);
                        v548 = v_fadd32x8(v525, *(v256_u *)v368);
                        v549 = v_fmul32x8(v548, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v550 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v549, or256(and256(v549, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v551 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v550, v_fmuladd32x8(v550, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v548));
                        v552 = v_fmul32x8(v551, v551);
                        v553 = v_fadd32x8(v525, *(v256_u *)v369);
                        v554 = v_fmul32x8(v553, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v555 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v554, or256(and256(v554, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v556 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v555, v_fmuladd32x8(v555, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v553));
                        v557 = v_fmul32x8(v556, v556);
                        v558 = v_fmul32x8(v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fadd32x8(v_fmuladd32x8(v_fmul32x8(v557, v556), v_fmuladd32x8(v557, v_fmuladd32x8(v557, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v556), v_fmuladd32x8(v_fmul32x8(v552, v551), v_fmuladd32x8(v552, v_fmuladd32x8(v552, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v551)), v_fmuladd32x8(v256(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmuladd32x8(v_fmul32x8(v547, v546), v_fmuladd32x8(v547, v_fmuladd32x8(v547, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v546), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000))), v_fmuladd32x8(v256(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x8(v_fmul32x8(v542, v541), v_fmuladd32x8(v542, v_fmuladd32x8(v542, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v541), v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fmuladd32x8(v_fmul32x8(v537, v536), v_fmuladd32x8(v537, v_fmuladd32x8(v537, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v536), v_fmuladd32x8(v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000), v_fmuladd32x8(v_fmul32x8(v532, v531), v_fmuladd32x8(v532, v_fmuladd32x8(v532, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v531), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v559 = concat256_128(rcpps(u128(0x4248000042480000, 0x4248000042480000)), rcpps(u128(0x4248000042480000, 0x4248000042480000)));
                        v560 = v_fmul32x8(v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x8(v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v_fneg32x8(v559), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v559, v559), *(v256_u *)v339), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), *(v256_u *)v371);
                        if (__builtin_expect(!!(v519 == 0), 0)) {
                            v561 = v_fmuladd32x8(v_fmuladd32x8(v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000), v558, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v560, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                            v562 = v_fmul32x8(*(v256_t *)v489, v561);
                            v563 = v_fmul32x8(v453, v561);
                            v564 = v_fmul32x8(*(v256_t *)v488, v561);
                            v565 = v_fmul32x8(and256(v561, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_t *)v339);
                            v463 = trunc128_256(v562);
                            v464 = extract128_256(v562, 128);
                            v471 = trunc128_256(v564);
                            v472 = extract128_256(v564, 128);
                            v473 = trunc128_256(v563);
                            v474 = extract128_256(v563, 128);
                            v479 = trunc128_256(v565);
                            v480 = extract128_256(v565, 128);
                            v485 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v486 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            goto L_b27;
                        }
                        v566 = *(v256_t *)v526;
                        *(v256_t *)(v1 + 928) = v560;
                        v567 = *(v256_t *)v489;
                        v568 = *(v256_t *)v488;
                        v569 = v_fadd32x8(v566, *(v256_u *)v361);
                        v570 = v_fmul32x8(v569, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v571 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v570, or256(and256(v570, v518), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v572 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v571, v_fmuladd32x8(v571, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v569));
                        v573 = v_fmul32x8(v572, v572);
                        v574 = v_fmul32x8(v_fmuladd32x8(v_fmul32x8(v573, v572), v_fmuladd32x8(v573, v_fmuladd32x8(v573, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v572), v256(0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000));
                        v575 = v_fsub32x8(v574, v_fround_rdn32x8(v574));
                        v576 = v_fmul32x8(v558, v575);
                        v508 = trunc128_256(v575);
                        v509 = extract128_256(v575, 128);
                        v510 = trunc128_256(v518);
                        v511 = extract128_256(v518, 128);
                        v512 = trunc128_256(v568);
                        v513 = extract128_256(v568, 128);
                        v514 = trunc128_256(v567);
                        v515 = extract128_256(v567, 128);
                        v516 = trunc128_256(v576);
                        v517 = extract128_256(v576, 128);
                    }
                    v577 = *(v256_t *)v339;
                    v578 = *(uint128_t *)(((char *)(v375)) - 256);
                    v579 = v1 + 1056;
                    *(v256_t *)v579 = concat256_128(v509, v508);
                    v580 = as_f32(a14);
                    v581 = *(v256_u *)v311;
                    v582 = concat256_128(rcpps(extract128_256(v577, 128)), rcpps(trunc128_256(v577)));
                    v583 = *(uint128_t *)(((char *)(v375)) - 320);
                    v584 = v_select32x8(v_fcmp_oeq32x8(v577, xor256(v577, concat256_128(v511, v510))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v577, v582, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v582, v582));
                    v585 = *(uint128_t *)(((char *)(v375)) - 448);
                    v586 = *(uint128_t *)(((char *)(v375)) - 384);
                    v587 = v_fmul32x8(concat256_128(v513, v512), v584);
                    v588 = v_fmul32x8(v453, v584);
                    v589 = v_fmul32x8(concat256_128(v515, v514), v584);
                    v590 = v1 + 576;
                    *(v256_t *)v590 = v589;
                    *(v256_t *)v489 = v588;
                    *(v256_t *)v488 = v587;
                    v591 = concat256_128(*(uint128_u *)(((char *)(v375)) - 192), v585);
                    v592 = concat256_128(*(uint128_u *)(((char *)(v375)) - 64), v583);
                    v593 = v_shuffle32x8(v591, v592, 0, 8, 1, 9, 4, 12, 5, 13);
                    v594 = concat256_128(*(uint128_u *)(((char *)(v375)) - 128), v586);
                    v595 = concat256_128(*(uint128_u *)v375, v578);
                    v596 = v_shuffle32x8(v594, v595, 0, 8, 1, 9, 4, 12, 5, 13);
                    v597 = v_shuffle32x8(v_shuffle32x8(v591, v592, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v594, v595, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
                    v598 = *(uint32_u *)(((char *)(v375)) - 436);
                    v599 = *(uint32_u *)(((char *)(v375)) - 180);
                    v600 = v_shuffle32x8(v593, v596, 0, 8, 1, 9, 4, 12, 5, 13);
                    v601 = v_shuffle32x8(v593, v596, 2, 10, 3, 11, 6, 14, 7, 15);
                    v602 = *(uint32_u *)(((char *)(v375)) - 52);
                    v603 = *(uint32_u *)(((char *)(v375)) + 12);
                    v604 = *(uint32_u *)(((char *)(v375)) - 308);
                    v605 = *(uint32_u *)(((char *)(v375)) - 116);
                    v606 = *(uint32_u *)(((char *)(v375)) - 372);
                    v607 = *(uint32_u *)(((char *)(v375)) - 244);
                    v608 = concat256_128(rcpps(extract128_256(v581, 128)), rcpps(trunc128_256(v581)));
                    v609 = v_fmuladd32x8(v587, v597, v_fmuladd32x8(v588, v601, v_fmul32x8(v600, v589)));
                    v610 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmuladd32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v599, v599, 0, 0, 0, 0), v_shuffle32x4(v598, v598, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v602, v602, 0, 0, 0, 0), v_shuffle32x4(v604, v604, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), v_shuffle32x8(concat256_128(v_shuffle32x4(v605, v605, 0, 0, 0, 0), v_shuffle32x4(v606, v606, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v603, v603, 0, 0, 0, 0), v_shuffle32x4(v607, v607, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), 0, 8, 1, 9, 4, 12, 5, 13), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v608, *(v256_u *)v372, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v608, v_fneg32x8(v608)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0, 0, 0, 0)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    v611 = v_fmuladd32x8(v609, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000), v610);
                    if (!(v580 > 1e-6f)) {
                        v612 = trunc128_256(v610);
                        v613 = extract128_256(v610, 128);
                        v614 = trunc128_256(v611);
                        v615 = extract128_256(v611, 128);
                        v616 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v617 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v485 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v486 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v618 = v_fmul32x8(v609, v256(0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000));
                        v619 = or256(and256(v618, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                        v620 = v_fmul32x8(v610, v_fmul32x8(v609, *(v256_u *)v579));
                        v621 = concat256_128(v517, v516);
                        v622 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_fmul32x8(v621, v256(0x4110000041100000, 0x4110000041100000, 0x4110000041100000, 0x4110000041100000)), v_select32x8(v_fcmp_oeq32x8(v618, v256(0, 0, 0, 0)), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v619, v_fmuladd32x8(v619, v_fmuladd32x8(v619, v_fmuladd32x8(v619, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v619), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v618, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81)))))), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                        v623 = v_ftosi_rne32x8(v_fadd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v622));
                        v624 = v_fsub32x8(v622, v_sitof32x8(v623));
                        v625 = v_fneg32x8(v_fmin_x86_32x8(*(v256_t *)(v1 + 928), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                        v626 = v_fmuladd32x8(v625, v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v609, v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v621), v621)), v_fmuladd32x8(v_fmul32x8(v_fmuladd32x8(v624, v_fmuladd32x8(v624, v_fmuladd32x8(v624, v_fmuladd32x8(v624, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v623, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x8(v_fadd32x8(v610, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000)), v620), v620), v611), v611);
                        v627 = v_fmuladd32x8(v625, v_fmuladd32x8(v_fneg32x8(v610), v_fmul32x8(v621, v256(0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000)), v610), v610);
                        v612 = trunc128_256(v627);
                        v613 = extract128_256(v627, 128);
                        v614 = trunc128_256(v626);
                        v615 = extract128_256(v626, 128);
                        v616 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v617 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v485 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v486 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    }
                    v628 = v_fmul32x8(v_select32x8(v_fcmp_olt32x8(v256(0, 0, 0, 0), v609), concat256_128(v615, v614), concat256_128(v613, v612)), *(v256_u *)v300);
                    v629 = *(v256_t *)v339;
                    v630 = v_fmul32x8(v_fmuladd32x8(v628, v600, *(v256_u *)v590), v629);
                    v631 = v_fmul32x8(v_fmuladd32x8(v628, v597, *(v256_u *)v488), v629);
                    v632 = v_fmul32x8(v_fmuladd32x8(v628, v601, *(v256_u *)v489), v629);
                    v633 = v_fmuladd32x8(v631, v631, v_fmuladd32x8(v632, v632, v_fmul32x8(v630, v630)));
                    v634 = concat256_128(rsqrtps(extract128_256(v633, 128)), rsqrtps(trunc128_256(v633)));
                    v635 = concat256_128(v617, v616);
                    v636 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v633), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v635, v_fmul32x8(v_fmul32x8(v634, v634), v633), v_fneg32x8(v635)), v634, v634), v633));
                    v463 = trunc128_256(v630);
                    v464 = extract128_256(v630, 128);
                    v471 = trunc128_256(v631);
                    v472 = extract128_256(v631, 128);
                    v473 = trunc128_256(v632);
                    v474 = extract128_256(v632, 128);
                    v479 = trunc128_256(v636);
                    v480 = extract128_256(v636, 128);
                L_b27:
                    v637 = *(v256_t *)v495;
                    v638 = *(v256_t *)v494;
                    v639 = *(v256_t *)v493;
                    v640 = *(v256_t *)v492;
                    v641 = *(v256_t *)v320;
                    v642 = *(v256_t *)v491;
                    v643 = *(v256_t *)v490;
                    v465 = trunc128_256(v643);
                    v466 = extract128_256(v643, 128);
                    v467 = trunc128_256(v642);
                    v468 = extract128_256(v642, 128);
                    v469 = trunc128_256(v641);
                    v470 = extract128_256(v641, 128);
                    v475 = trunc128_256(v640);
                    v476 = extract128_256(v640, 128);
                    v477 = trunc128_256(v639);
                    v478 = extract128_256(v639, 128);
                    v481 = trunc128_256(v638);
                    v482 = extract128_256(v638, 128);
                    v483 = trunc128_256(v637);
                    v484 = extract128_256(v637, 128);
                }
            continue_b28:
                v644 = concat256_128(v464, v463);
                v645 = concat256_128(v466, v465);
                v646 = concat256_128(v468, v467);
                v647 = v_fmul32x8(v646, concat256_128(v470, v469));
                v648 = concat256_128(v472, v471);
                v649 = concat256_128(v474, v473);
                v650 = concat256_128(v476, v475);
                v651 = concat256_128(v478, v477);
                v652 = v_fmuladd32x8(v_fneg32x8(v644), v651, v_fmul32x8(v648, v645));
                v653 = v_fmuladd32x8(v648, v651, v_fmuladd32x8(v649, v650, v_fmul32x8(v644, v645)));
                v654 = v_fmul32x8(v_fmul32x8(v647, v653), concat256_128(v480, v479));
                v655 = v_fneg32x8(v648);
                v656 = v_fmuladd32x8(v655, v650, v_fmul32x8(v649, v651));
                v657 = v_fmuladd32x8(v_fneg32x8(v649), v645, v_fmul32x8(v644, v650));
                v658 = v_fmuladd32x8(v657, v657, v_fmuladd32x8(v652, v652, v_fmul32x8(v656, v656)));
                v659 = v_fmul32x8(v_fmul32x8(v647, v_fmul32x8(concat256_128(v482, v481), *(v256_u *)v367)), concat256_128(rcpps(rsqrtps(extract128_256(v658, 128))), rcpps(rsqrtps(trunc128_256(v658)))));
                v660 = v_fmuladd32x8(v654, v645, v_fmul32x8(v659, v_fmuladd32x8(v_fneg32x8(v645), v653, v644)));
                v661 = v_fmuladd32x8(v654, v650, v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v653), v650, v649), v659));
                v662 = v_fmuladd32x8(v654, v651, v_fmuladd32x8(v_fneg32x8(v659), v_fmuladd32x8(v653, v651, v655), v_fmul32x8(concat256_128(v484, v483), v_fmul32x8(and256(*(v256_t *)v461, *(v256_u *)v344), v646))));
                v663 = v_fmuladd32x8(v662, v662, v_fmuladd32x8(v661, v661, v_fmul32x8(v660, v660)));
                v664 = *(v256_t *)(a22 + v373);
                v665 = concat256_128(rcpps(extract128_256(v664, 128)), rcpps(trunc128_256(v664)));
                v666 = concat256_128(v486, v485);
                v667 = v_fmin_x86_32x8(v666, v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v256(0, 0, 0, 0), v663), v256(0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9), v_fmul32x8(concat256_128(rsqrtps(extract128_256(v663, 128)), rsqrtps(trunc128_256(v663))), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000))), v_select32x8(v_fcmp_oeq32x8(v664, xor256(v664, *(v256_u *)v327)), v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v664, v665, v_fneg32x8(v666))), v665, v665))));
                v668 = v_fmul32x8(v667, v660);
                v669 = v_fmul32x8(v667, v661);
                v670 = v_fmul32x8(v662, v667);
                v671 = v_shuffle32x8(v668, v670, 0, 8, 1, 9, 4, 12, 5, 13);
                v672 = v_shuffle32x8(v669, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v673 = v_shuffle32x8(v668, v670, 2, 10, 3, 11, 6, 14, 7, 15);
                v674 = v_shuffle32x8(v669, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v675 = v_shuffle32x8(v671, v672, 0, 8, 1, 9, 4, 12, 5, 13);
                v676 = v_shuffle32x8(v673, v674, 0, 8, 1, 9, 4, 12, 5, 13);
                v677 = v_shuffle32x8(v673, v674, 2, 10, 3, 11, 6, 14, 7, 15);
                v678 = ((char *)(v275)) + v442;
                v679 = v_shuffle32x8(v671, v672, 2, 10, 3, 11, 6, 14, 7, 15);
                *(uint128_t *)v678 = v_fadd32x4(trunc128_256(v675), *(uint128_u *)v678);
                v680 = ((char *)(v678)) + 16;
                *(uint128_t *)v680 = v_fadd32x4(trunc128_256(v679), *(uint128_u *)v680);
                v681 = ((char *)(v678)) + 32;
                *(uint128_t *)v681 = v_fadd32x4(trunc128_256(v676), *(uint128_u *)v681);
                v682 = ((char *)(v678)) + 48;
                *(uint128_t *)v682 = v_fadd32x4(trunc128_256(v677), *(uint128_u *)v682);
                v683 = ((char *)(v678)) + 64;
                *(uint128_t *)v683 = v_fadd32x4(extract128_256(v675, 128), *(uint128_u *)v683);
                v684 = ((char *)(v678)) + 80;
                *(uint128_t *)v684 = v_fadd32x4(extract128_256(v679, 128), *(uint128_u *)v684);
                v685 = ((char *)(v678)) + 96;
                *(uint128_t *)v685 = v_fadd32x4(extract128_256(v676, 128), *(uint128_u *)v685);
                v686 = ((char *)(v678)) + 112;
                *(uint128_t *)v686 = v_fadd32x4(extract128_256(v677, 128), *(uint128_u *)v686);
                v373 = v373 + 32;
                v374 = v374 + 8;
                v375 = ((char *)(v375)) + 512;
            } while (v288 != v373);
            v687 = a20;
            v688 = (void *)a9;
            v689 = a5;
            v690 = a8;
            *(uint128_t *)v461 = v_shuffle32x4(v690, v690, 0, 0, 0, 0);
            v691 = v1 + 816;
            v692 = v1 + 480;
            *(uint128_t *)v692 = v_fsub32x4(*(uint128_t *)(v1 + 1200), *(uint128_u *)v691);
            v693 = v1 + 832;
            v694 = v1 + 736;
            *(uint128_t *)v694 = v_fsub32x4(*(uint128_t *)(v1 + 1216), *(uint128_u *)v693);
            v695 = v1 + 848;
            v696 = v1 + 704;
            *(uint128_t *)v696 = v_fsub32x4(*(uint128_t *)(v1 + 1248), *(uint128_u *)v695);
            v697 = v1 + 800;
            v698 = v1 + 672;
            *(uint128_t *)v698 = v_fsub32x4(*(uint128_t *)(v1 + 1232), *(uint128_u *)v697);
            v699 = *(uint32_u *)v351;
            v700 = v1 + 256;
            *(uint128_t *)v700 = v_shuffle32x4(v699, v699, 0, 0, 0, 0);
            v701 = v1 + 512;
            *(float_u *)v701 = 1.0f / as_f32(a32);
            v702 = v687 & 0xfffffff8;
            v703 = v287 << 7;
            do {
                v704 = v702 << 2;
                v705 = *(float_u *)(a22 + v704);
                if (!(v705 >= 1e-6f)) goto continue_b50;
                v706 = *(uint32_u *)(a26 + v704);
                v707 = v_shuffle32x4(v_shuffle32x4(v706, (uint128_t)*(uint32_u *)(a27 + v704), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a28 + v704), 0, 1, 4, 3);
                v708 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a12, v707), *(uint128_u *)a17), 0, 0, 1, 2, 7);
                v709 = v_fadd32x4(v_shuffle32x4(v708, v708, 0, 2, 4, 6), v_shuffle32x4(v708, v708, 1, 3, 5, 7));
                v710 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v709, v709, 0, 2, 4, 6), v_shuffle32x4(v709, v709, 1, 3, 5, 7)));
                v711 = !(v710 > 0.0f);
                if (__builtin_expect(!!(v711), 0)) {
                    v712 = (struct s_14514a150_33 *)a11;
                    v713 = *(uint128_t *)v279;
                    v714 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32(as_u32(v710) ^ 0x80000000) * (1.0f / as_f32(a19)))));
                    v715 = *(uint128_t *)&v712->f0x10_32;
                } else {
                    if (__builtin_expect(!!(v689 != 2), 1)) {
                        if (v689 == 1) {
                            v716 = *(uint128_t *)(v1 + 1264);
                        } else {
                            v716 = *(uint128_t *)(*(uint64_u *)v2 + 16);
                        }
                    } else {
                        v717 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v707, v706, 0, 1, 2, 4), *(uint128_u *)v688), *(uint128_u *)(v1 + 432));
                        v718 = (uint32_t)v717;
                        v719 = v_shuffle32x4(v718, v718, 0, 0, 0, 0);
                        v720 = v_fmuladd32x4(*(uint128_t *)v696, v719, *(uint128_u *)v695);
                        v721 = v_fmuladd32x4(*(uint128_t *)v692, v719, *(uint128_u *)v691);
                        v722 = v_shuffle32x4(v717, v717, 1, 1, 5, 5);
                        v723 = v_fmuladd32x4(v722, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v694, v719, *(uint128_u *)v693), v721), v721);
                        v716 = v_fmuladd32x4(v_shuffle32x4(v717, v717, 2, 2, 6, 6), v_fsub32x4(v_fmuladd32x4(v722, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v698, v719, *(uint128_u *)v697), v720), v720), v723), v723);
                    }
                    v724 = v_shuffle32x4(v_fmul32x4(v716, v716), 0, 0, 1, 2, 7);
                    v725 = v_fadd32x4(v_shuffle32x4(v724, v724, 0, 2, 4, 6), v_shuffle32x4(v724, v724, 1, 3, 5, 7));
                    v726 = v_fadd32x4(v_shuffle32x4(v725, v725, 0, 2, 4, 6), v_shuffle32x4(v725, v725, 1, 3, 5, 7));
                    v727 = rsqrtps(v726);
                    v728 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v727, v727), v726), u128(0x3f0000003f000000, 0x3f0000003f000000)), v727, v727), v716);
                    v713 = *(uint128_t *)v30;
                    v712 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
                    v714 = 0x3f800000;
                    v715 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)v700, v726), v_fmul32x4(v728, *(uint128_u *)v461), v_select32x4(v_fcmp_olt32x4(v726, 0), v_fmul32x4(v728, 0), v716));
                }
                *(uint32_u *)v423 = v713;
                v729 = (void *)a24;
                v730 = (uint32_t)v714;
                v731 = (void *)a25;
                v732 = v_fmuladd32x4(v715, v_shuffle32x4(v730, v730, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)(((char *)(v276)) + v703)));
                v733 = *(float_u *)(a21 + v704);
                v734 = (void *)a23;
                *(uint32_u *)v339 = v712->f0x4_32;
                v735 = *(uint32_u *)(((char *)(v734)) + v704);
                v736 = v_shuffle32x4(v_shuffle32x4(v735, (uint128_t)*(uint32_u *)(((char *)(v729)) + v704), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v731)) + v704), 0, 1, 4, 3);
                v737 = v_shuffle32x4(v736, v735, 0, 1, 2, 4);
                v738 = v_shuffle32x4(v_fmul32x4(v732, v732), 0, 0, 1, 2, 7);
                v739 = v_fadd32x4(v_shuffle32x4(v738, v738, 0, 2, 4, 6), v_shuffle32x4(v738, v738, 1, 3, 5, 7));
                v740 = v_fadd32x4(v_shuffle32x4(v739, v739, 0, 2, 4, 6), v_shuffle32x4(v739, v739, 1, 3, 5, 7));
                v741 = rsqrtps(v740);
                v742 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v740) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v741, v741), v740), u128(0x3f0000003f000000, 0x3f0000003f000000)), v741, v741), v740);
                v743 = v_shuffle32x4(v_fmul32x4(v732, v736), 0, 0, 1, 2, 7);
                v744 = v_fadd32x4(v_shuffle32x4(v743, v743, 0, 2, 4, 6), v_shuffle32x4(v743, v743, 1, 3, 5, 7));
                *(uint128_t *)v422 = v_fadd32x4(v_shuffle32x4(v744, v744, 0, 2, 4, 6), v_shuffle32x4(v744, v744, 1, 3, 5, 7));
                if (__builtin_expect(!!(v711), 0)) {
                    v745 = as_f32(v742);
                    v746 = as_f32((uint32_t)v714);
                    v747 = *(float_u *)v277;
                } else {
                    v748 = as_f32(a14);
                    *(float_u *)v320 = v733;
                    *(uint128_t *)v327 = v714;
                    *(float_u *)v421 = v705;
                    if (!(v748 > 1e-6f)) {
                        if (__builtin_expect(!!(*(uint8_t *)v316 == 0), 0)) {
                            v745 = as_f32(v742);
                            v689 = a5;
                            v688 = (void *)a9;
                            v746 = as_f32((uint32_t)*(uint128_t *)v327);
                            v705 = *(float_u *)v421;
                            v733 = *(float_u *)v320;
                            v747 = 0.0f;
                            goto L_b49;
                        }
                        v749 = 1.0f;
                        v750 = 1.0f;
                        v751 = 1.0f;
                        v752 = 0.5f;
                        v689 = a5;
                        v688 = (void *)a9;
                    } else {
                        v753 = (float)(int64_t)(uint64_t)(uint32_t)v702 * as_f32(a16);
                        v754 = v753 * 0.05f;
                        v755 = sinf(v754 + *(float_u *)v352);
                        v756 = v753 * 0.025f;
                        v757 = as_f32((uint32_t)v755) * 6.0f;
                        v758 = sinf(v756 + *(float_u *)v355);
                        v759 = f32_fma(as_f32((uint32_t)v758), 0.25f, f32_fma(0.15f, as_f32((uint32_t)as_u128(sinf(v756 + *(float_u *)v315))), 0.5f));
                        v760 = sinf(v756 + *(float_u *)v342);
                        v761 = f32_fma(as_f32((uint32_t)v760), 0.1f, v759);
                        v762 = sinf(v754 + *(float_u *)v343);
                        v763 = sinf(v754 + *(float_u *)v329);
                        v764 = sinf(v754 + *(float_u *)v325);
                        v765 = as_f32(v742) * 0.02f;
                        v766 = f32_fma(as_f32((uint32_t)v762), 0.2f, 0.5f);
                        if (!(1.0f > v765)) {
                            v765 = 1.0f;
                        }
                        v767 = v761 * f32_fma(0.15f, as_f32((uint32_t)v763) + as_f32((uint32_t)v764), v766);
                        v749 = f32_fma(0.5f, v765, 0.5f) * as_f32(a14);
                        if (__builtin_expect(!!(*(uint8_t *)v316 == 0), 0)) {
                            v768 = (uint128_t)as_u32(f32_fma(v749, f32_fma(4.0f, v767, -1.0f), 1.0f));
                            v769 = v_shuffle32x4(v768, v768, 0, 0, 0, 0);
                            v732 = v_fmul32x4(v769, v732);
                            v745 = as_f32(v742) * as_f32((uint32_t)v769 & 0x7fffffff);
                            v746 = as_f32((uint32_t)*(uint128_t *)v327);
                            v705 = *(float_u *)v421;
                            v733 = *(float_u *)v320;
                            v747 = 0.0f;
                            goto L_b49;
                        }
                        v751 = v757 - f32_round_floor(v757);
                        v750 = v767 * v751;
                        v752 = 0.5f;
                    }
                    v770 = (uint128_t)as_u32(f32_max_x86(as_f32(v742), 1e-6f));
                    v771 = v_shuffle32x4(v770, v770, 0, 0, 0, 0);
                    v772 = rcpps(v771);
                    v773 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v772, v771, u128(0xbf800000bf800000, 0xbf800000bf800000))), v772, v772), v732);
                    v774 = *(uint128_t *)(a31 + (v703 << 2) + 48);
                    v775 = v_shuffle32x4(v_fmul32x4(v773, v774), 0, 0, 1, 2, 7);
                    v776 = v_shuffle32x4(v774, v774, 3, 3, 7, 7);
                    v777 = f32_fma(-as_f32((uint32_t)v776), *(float_u *)v701, 1.0f);
                    v778 = v_fadd32x4(v_shuffle32x4(v775, v775, 0, 2, 4, 6), v_shuffle32x4(v775, v775, 1, 3, 5, 7));
                    v779 = v_fadd32x4(v_shuffle32x4(v778, v778, 0, 2, 4, 6), v_shuffle32x4(v778, v778, 1, 3, 5, 7));
                    v780 = f32_min_x86(1.0f, v777);
                    v781 = insert128(0x3f800000, as_u32(v780), 0, 32);
                    if (v749 > 1.0f || 0.0f > v749 || 0.0f > v777) {
                        v782 = as_f32((uint32_t)(v781 & insert128(v776, (uint32_t)-(int32_t)!(v777 < 0.0f), 0, 32)));
                        if (__builtin_expect(!!(as_f32((uint32_t)v779) > 0.0f), 0)) {
                            v783 = f32_fma(as_f32((uint32_t)v779), -2.0f, v782);
                            v784 = v783 * (as_f32((uint32_t)v779) * v751);
                            v785 = f32_fma(-f32_fma(as_f32((uint32_t)v779), 1.0f - v750, v750), f32_fma(as_f32((uint32_t)as_u128(powf(as_f32((uint32_t)v779) * 0.75f, v750 * 9.0f))), v783 + -2.0f - v784, v784), v783);
                            v786 = as_f32((uint32_t)~(int32_t)-(int32_t)(v749 < 0.0f) & as_u32(f32_min_x86(1.0f, v749)));
                            v752 = 0.5f;
                            v787 = f32_fma(-v786, v785, v783);
                        } else {
                            v788 = f32_fma(-v782, v750 * 5.0f, v782);
                            v789 = as_f32((uint32_t)~(int32_t)-(int32_t)(v749 < 0.0f) & as_u32(f32_min_x86(1.0f, v749)));
                            v790 = v782;
                            v787 = f32_fma(-v789, v788, v790);
                        }
                    } else if (as_f32((uint32_t)v779) > 0.0f) {
                        v791 = f32_fma(as_f32((uint32_t)v779), -2.0f, v780);
                        v792 = v791 * (as_f32((uint32_t)v779) * v751);
                        v787 = f32_fma(-f32_fma(-f32_fma(as_f32((uint32_t)v779), 1.0f - v750, v750), f32_fma(as_f32((uint32_t)as_u128(powf(as_f32((uint32_t)v779) * 0.75f, v750 * 9.0f))), v791 + -2.0f - v792, v792), v791), v749, v791);
                        v752 = 0.5f;
                    } else {
                        v793 = f32_fma(-v780, v750 * 5.0f, v780);
                        v787 = f32_fma(-v793, v749, v780);
                    }
                    v794 = (uint128_t)as_u32(v787 * as_f32(a33));
                    v795 = v742;
                    v732 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v794, v794, 0, 0, 0, 0), v774, v773), v_shuffle32x4(v795, v795, 0, 0, 0, 0));
                    v796 = v_shuffle32x4(v_fmul32x4(v732, v732), 0, 0, 1, 2, 7);
                    v797 = v_fadd32x4(v_shuffle32x4(v796, v796, 0, 2, 4, 6), v_shuffle32x4(v796, v796, 1, 3, 5, 7));
                    v798 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v797, v797, 0, 2, 4, 6), v_shuffle32x4(v797, v797, 1, 3, 5, 7)));
                    v799 = as_f32(rsqrtss(as_u32(v798)));
                    v745 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v798) & as_u32(f32_fma(f32_fma(v799 * v799 * v798, -0.5f, v752), v799, v799) * v798));
                    v746 = as_f32((uint32_t)*(uint128_t *)v327);
                    v733 = *(float_u *)v320;
                    v705 = *(float_u *)v421;
                    v747 = 0.0f;
                }
            L_b49:
                v800 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v732, v732, 2, 0, 5, 7)), v_shuffle32x4(v737, v737, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v732, v732, 1, 2, 4, 7), v_shuffle32x4(v737, v737, 2, 0, 5, 7)));
                v801 = v733 * *(float_u *)v423;
                v802 = v_shuffle32x4(v_fmul32x4(v800, v800), 0, 0, 1, 2, 7);
                v803 = v_fadd32x4(v_shuffle32x4(v802, v802, 0, 2, 4, 6), v_shuffle32x4(v802, v802, 1, 3, 5, 7));
                v804 = as_f32((uint32_t)*(uint128_t *)v422);
                v805 = (uint128_t)as_u32(v745 * (v801 * v804));
                v806 = (uint128_t)as_u32(v801 * (*(float_u *)v339 * *(float_u *)v3) * as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v803, v803, 0, 2, 4, 6), v_shuffle32x4(v803, v803, 1, 3, 5, 7))))));
                v807 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v737, v_shuffle32x4((uint128_t)as_u32(v804), (uint128_t)as_u32(v804), 0, 0, 0, 0), v_fneg32x4(v732))), v_shuffle32x4(v806, v806, 0, 0, 0, 0), v_fmul32x4(v737, v_shuffle32x4(v805, v805, 0, 0, 0, 0)));
                v808 = v_shuffle64x2(v807, v807, 1, 2);
                v809 = v_shuffle32x4(v807, insert128(v808, as_u32(f32_fma(v747, v733 * (v746 * 0.005f), as_f32((uint32_t)v808))), 0, 32), 0, 1, 4, 3);
                v810 = v_shuffle32x4(v_fmul32x4(v809, v809), 0, 0, 1, 2, 7);
                v811 = v_fadd32x4(v_shuffle32x4(v810, v810, 0, 2, 4, 6), v_shuffle32x4(v810, v810, 1, 3, 5, 7));
                v812 = v_fadd32x4(v_shuffle32x4(v811, v811, 0, 2, 4, 6), v_shuffle32x4(v811, v811, 1, 3, 5, 7));
                v813 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v812)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v812))) * 50.0f / v705));
                v814 = ((char *)(v275)) + v703;
                *(uint128_t *)v814 = v_fmuladd32x4(v809, v_shuffle32x4(v813, v813, 0, 0, 0, 0), *(uint128_u *)v814);
            continue_b50:
                v702 = v702 + 1;
                v703 = v703 + 16;
            } while (v702 < v687);
            return;
        }
    }
    if (__builtin_expect(!!(!v280), 1)) {
        v815 = v1 + 1472;
        v816 = v1 + 1632;
        v817 = v_fsub32x8(concat256_128(v34, v15), *(v256_u *)v816);
        v818 = v1 + 1408;
        v819 = v_fsub32x8(concat256_128(v38, v37), *(v256_u *)v818);
        v820 = v1 + 1376;
        v821 = v_fsub32x8(concat256_128(ymm14h, xmm14), *(v256_u *)v820);
        v822 = (void *)a31;
        v823 = (uint64_t)(a20 >> 3) << 5;
        v824 = zext256_32(a33);
        v825 = v_shuffle32x8(v824, v824, 0, 0, 0, 0, 0, 0, 0, 0);
        v826 = v1 + 2080;
        *(v256_t *)v826 = v_fsub32x8(concat256_128(v36, v35), *(v256_u *)v815);
        v827 = v1 + 1504;
        v828 = v_fsub32x8(concat256_128(v42, v41), *(v256_u *)v827);
        v829 = v1 + 1856;
        *(v256_t *)v829 = v817;
        v830 = v1 + 1440;
        v831 = v_fsub32x8(concat256_128(v40, v39), *(v256_u *)v830);
        v832 = v1 + 2304;
        *(v256_t *)v832 = v825;
        v833 = a32;
        v834 = v1 + 2144;
        *(v256_t *)v834 = v819;
        v835 = v1 + 1280;
        v836 = v_fsub32x8(concat256_128(ymm10h, xmm10), *(v256_u *)v835);
        v837 = v1 + 2176;
        *(v256_t *)v837 = v821;
        v838 = v_shuffle32x8(zext256_32(v833), zext256_32(v833), 0, 0, 0, 0, 0, 0, 0, 0);
        v839 = v1 + 2048;
        *(v256_t *)v839 = v828;
        v840 = v1 + 1312;
        v841 = v_fsub32x8(concat256_128(ymm15h, xmm15), *(v256_u *)v840);
        v842 = v1 + 1824;
        *(v256_t *)v842 = v831;
        v843 = v1 + 2112;
        *(v256_t *)v843 = v836;
        v844 = v1 + 2272;
        *(v256_t *)v844 = v838;
        v845 = v1 + 928;
        *(v256_t *)v845 = v_shuffle32x8(zext256_32(v274), zext256_32(v274), 0, 0, 0, 0, 0, 0, 0, 0);
        v846 = a7;
        v847 = (v822 != NULL) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v838)) & (uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v825)));
        v848 = v1 + 2016;
        *(v256_t *)v848 = v841;
        v849 = v1 + 160;
        v850 = v1 + 1536;
        v851 = v_fsub32x8(*(v256_t *)v849, *(v256_u *)v850);
        v852 = v1 + 1056;
        *(v256_t *)v852 = v_shuffle32x8(zext256_32(v846), zext256_32(v846), 0, 0, 0, 0, 0, 0, 0, 0);
        v853 = v1 + 1984;
        *(v256_t *)v853 = v851;
        v854 = v1 + 128;
        v855 = v1 + 1568;
        v856 = v1 + 1952;
        *(v256_t *)v856 = v_fsub32x8(*(v256_t *)v854, *(v256_u *)v855);
        v857 = v1 + 1344;
        v858 = v1 + 1920;
        *(v256_t *)v858 = v_fsub32x8(concat256_128(ymm9h, xmm9), *(v256_u *)v857);
        v859 = v1 + 96;
        v860 = v1 + 1600;
        v861 = v1 + 1888;
        *(v256_t *)v861 = v_fsub32x8(*(v256_t *)v859, *(v256_u *)v860);
        v862 = as_f32(a8);
        v863 = zext256_32(as_u32(v862 * v862));
        v864 = v1 + 1760;
        *(v256_t *)v864 = v_shuffle32x8(v863, v863, 0, 0, 0, 0, 0, 0, 0, 0);
        v865 = zext256_32(as_u32(-1.0f / as_f32(a19)));
        v866 = v1 + 2752;
        *(v256_t *)v866 = v_shuffle32x8(v865, v865, 0, 0, 0, 0, 0, 0, 0, 0);
        v867 = zext256_32(as_u32(v278 * 0.02173f));
        v868 = v1 + 2240;
        *(v256_t *)v868 = v_shuffle32x8(v867, v867, 0, 0, 0, 0, 0, 0, 0, 0);
        v869 = zext256_32(as_u32(f32_fma(v278, 0.0105f, 0.25f)));
        v870 = v1 + 2560;
        *(v256_t *)v870 = v_shuffle32x8(v869, v869, 0, 0, 0, 0, 0, 0, 0, 0);
        v871 = zext256_32(as_u32(f32_fma(v278, 0.035f, 2.75f)));
        v872 = v1 + 2528;
        *(v256_t *)v872 = v_shuffle32x8(v871, v871, 0, 0, 0, 0, 0, 0, 0, 0);
        v873 = zext256_32(as_u32(f32_fma(v278, 0.0075f, 5.0f)));
        v874 = v1 + 2496;
        *(v256_t *)v874 = v_shuffle32x8(v873, v873, 0, 0, 0, 0, 0, 0, 0, 0);
        v875 = zext256_32(as_u32(f32_fma(v278, 0.051f, 5.0f)));
        v876 = v1 + 2464;
        *(v256_t *)v876 = v_shuffle32x8(v875, v875, 0, 0, 0, 0, 0, 0, 0, 0);
        v877 = zext256_32(as_u32(f32_fma(v278, 0.002f, 3.0f)));
        v878 = v1 + 2432;
        *(v256_t *)v878 = v_shuffle32x8(v877, v877, 0, 0, 0, 0, 0, 0, 0, 0);
        v879 = zext256_32(as_u32(f32_fma(v278, 0.083f, 8.0f)));
        v880 = v1 + 2400;
        *(v256_t *)v880 = v_shuffle32x8(v879, v879, 0, 0, 0, 0, 0, 0, 0, 0);
        v881 = zext256_32(as_u32(*(float_u *)v277 * 0.005f));
        v882 = v1 + 2720;
        *(v256_t *)v882 = v_shuffle32x8(v881, v881, 0, 0, 0, 0, 0, 0, 0, 0);
        v883 = zext256_32(*(uint32_u *)v3);
        v884 = v1 + 2688;
        *(v256_t *)v884 = v_shuffle32x8(zext256_32(as_u32(v862)), zext256_32(as_u32(v862)), 0, 0, 0, 0, 0, 0, 0, 0);
        v885 = zext256_32(*(uint32_u *)v30);
        v886 = v1 + 2592;
        *(v256_t *)v886 = v_shuffle32x8(v883, v883, 0, 0, 0, 0, 0, 0, 0, 0);
        v887 = v1 + 2656;
        *(v256_t *)v887 = v_shuffle32x8(v885, v885, 0, 0, 0, 0, 0, 0, 0, 0);
        v888 = zext256_32(*(uint32_u *)v279);
        v889 = v1 + 2624;
        *(v256_t *)v889 = v_shuffle32x8(v888, v888, 0, 0, 0, 0, 0, 0, 0, 0);
        v890 = zext256_32(a16);
        v891 = v1 + 2368;
        *(v256_t *)v891 = v_shuffle32x8(v890, v890, 0, 0, 0, 0, 0, 0, 0, 0);
        v892 = zext256_32(a14);
        v893 = v1 + 2336;
        *(v256_t *)v893 = v_shuffle32x8(v892, v892, 0, 0, 0, 0, 0, 0, 0, 0);
        v894 = v1 + 256;
        *(v256_t *)v894 = v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000);
        v895 = v1 + 2208;
        *(v256_t *)v895 = xor256(v838, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v896 = 0;
        v897 = 0;
        v898 = ((char *)(v822)) + 496;
        do {
            v899 = a5;
            v900 = *(v256_t *)(a28 + v896);
            v901 = *(v256_t *)(a27 + v896);
            v902 = *(v256_t *)(a26 + v896);
            v903 = v1 + 960;
            *(v256_t *)v903 = v902;
            *(v256_t *)(v1 + 992) = v901;
            *(v256_t *)(v1 + 1024) = v900;
            if (__builtin_expect(!!(v899 == 2), 1)) {
                v904 = v_fmul32x8(v_fsub32x8(v902, *(v256_u *)(v1 + 2976)), *(v256_u *)(v1 + 1664));
                v905 = v_fmul32x8(v_fsub32x8(v901, *(v256_u *)(v1 + 2944)), *(v256_u *)(v1 + 1696));
                v906 = v_fmuladd32x8(*(v256_t *)v837, v904, *(v256_u *)v820);
                v907 = v_fmuladd32x8(*(v256_t *)v834, v904, *(v256_u *)v818);
                v908 = v_fmuladd32x8(*(v256_t *)v843, v904, *(v256_u *)v835);
                v909 = v_fmuladd32x8(v905, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v826, v904, *(v256_u *)v815), v906), v906);
                v910 = v_fmuladd32x8(*(v256_t *)v853, v904, *(v256_u *)v850);
                v911 = v_fmuladd32x8(v905, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v839, v904, *(v256_u *)v827), v907), v907);
                v912 = v_fmuladd32x8(v905, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v848, v904, *(v256_u *)v840), v908), v908);
                v913 = v_fmuladd32x8(*(v256_t *)v856, v904, *(v256_u *)v855);
                v914 = v_fmuladd32x8(*(v256_t *)v858, v904, *(v256_u *)v857);
                v915 = v_fmul32x8(v_fsub32x8(v900, *(v256_u *)(v1 + 2912)), *(v256_u *)(v1 + 1728));
                v916 = v_fmuladd32x8(v915, v_fsub32x8(v_fmuladd32x8(v905, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v829, v904, *(v256_u *)v816), v913), v913), v911), v911);
                v917 = v_fmuladd32x8(v915, v_fsub32x8(v_fmuladd32x8(v905, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v842, v904, *(v256_u *)v830), v914), v914), v912), v912);
                *(v256_t *)(v1 + 384) = v_fmuladd32x8(v915, v_fsub32x8(v_fmuladd32x8(v905, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v861, v904, *(v256_u *)v860), v910), v910), v909), v909);
                *(v256_t *)(v1 + 448) = v916;
                *(v256_t *)(v1 + 192) = v917;
            }
            v918 = (struct s_14514a150_39 *)a12;
            v919 = (struct s_14514a150_40 *)a17;
            v920 = zext256_32(v918->f0x0_32);
            v921 = zext256_32(v918->f0x4_32);
            v922 = zext256_32(v919->f0x0_32);
            v923 = zext256_32(v919->f0x4_32);
            v924 = zext256_32(v918->f0x8_32);
            v925 = zext256_32(v919->f0x8_32);
            v926 = ((struct s_140053760_32 *)(*(ptr_u *)v25));
            v927 = v1 + 352;
            *(v256_t *)v927 = v256(0, 0, 0, 0);
            v928 = v1 + 320;
            *(v256_t *)v928 = v256(0, 0, 0, 0);
            v929 = v1 + 288;
            *(v256_t *)v929 = v256(0, 0, 0, 0);
            v930 = v926->f0x20_64;
            v931 = v926->f0x28_64;
            v932 = v1 + 576;
            *(v256_t *)v932 = v_fmuladd32x8(v_shuffle32x8(v925, v925, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v924, v924, 0, 0, 0, 0, 0, 0, 0, 0), v900), v_fmuladd32x8(v_shuffle32x8(v923, v923, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v921, v921, 0, 0, 0, 0, 0, 0, 0, 0), v901), v_fmul32x8(v_shuffle32x8(v922, v922, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v920, v920, 0, 0, 0, 0, 0, 0, 0, 0), v902))));
            if (__builtin_expect(!!(v930 != 0), 0)) {
                v933 = *(v256_t *)v845;
                v934 = a9;
                v935 = v1 + 1152;
                *(uint64_u *)(v1 + 48) = v929;
                *(uint64_u *)(v1 + 40) = v935;
                *(uint64_u *)(v1 + 32) = v903;
                v936 = a10;
                *(v256_t *)v935 = v933;
                v937 = v1 + 1088;
                ((fn_t)v931)(v930, v937, v936, v934);
            } else {
                v938 = v1 + 1120;
                *(v256_t *)v938 = *(v256_t *)v845;
                if (v931 != (uint64_t)sub_14514e9e0) {
                    v939 = a10;
                    v940 = a9;
                    *(uint64_u *)(v1 + 40) = v929;
                    *(uint64_u *)(v1 + 32) = v938;
                    v941 = v1 + 1088;
                    ((fn_t)v931)(v941, v939, v940, v903);
                } else {
                    v942 = (void *)a10;
                    v943 = (void *)a9;
                    *(uint64_u *)(v1 + 40) = v929;
                    *(uint64_u *)(v1 + 32) = v938;
                    sub_14514e9e0(((void *)(v1 + 1088)), v942, v943, v903, v938, v929);
                }
            }
            v944 = v1 + 192;
            v945 = *(v256_t *)v852;
            v946 = v1 + 448;
            v947 = v1 + 384;
            v948 = *(v256_t *)v932;
            v949 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
            v950 = (struct s_14514a150_41 *)a11;
            v951 = v_fmuladd32x8(v945, *(v256_u *)v929, *(v256_t *)v944);
            v952 = v_fmuladd32x8(v945, *(v256_u *)v928, *(v256_t *)v946);
            v953 = v_fmuladd32x8(v945, *(v256_u *)v927, *(v256_t *)v947);
            v954 = v_fcmp_olt32x8(v256(0, 0, 0, 0), v948);
            v955 = v_fmuladd32x8(v953, v953, v_fmuladd32x8(v952, v952, v_fmul32x8(v951, v951)));
            v956 = concat256_128(rsqrtps(extract128_256(v955, 128)), rsqrtps(trunc128_256(v955)));
            v957 = v_select32x8(v_fcmp_olt32x8(*(v256_t *)v864, v955), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v956, v956), v955), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v956, v956), *(v256_u *)v884), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v958 = v_fmul32x8(v957, v953);
            v959 = v_fmul32x8(v957, v952);
            v960 = v_fmul32x8(v957, v951);
            v961 = *(v256_t *)v31;
            *(v256_t *)v947 = v958;
            *(v256_t *)v946 = v959;
            *(v256_t *)v944 = v960;
            v962 = v_select32x8(v954, v959, *(v256_t *)v29);
            v963 = zext256_32(v950->f0x4_32);
            v964 = *(v256_t *)v26;
            v965 = v1 + 672;
            *(v256_t *)v965 = v_select32x8(v954, *(v256_u *)v887, *(v256_t *)v889);
            v966 = zext256_32(v949->f0x4_32);
            v967 = *(v256_t *)(a25 + v896);
            v968 = (void *)a24;
            v969 = v896 << 2;
            v970 = ((char *)(v276)) + v969;
            v971 = *(uint128_t *)(((char *)(v970)) + 48);
            v972 = *(uint128_t *)(((char *)(v970)) + 32);
            v973 = v1 + 480;
            *(v256_t *)v973 = v_select32x8(v954, v_shuffle32x8(v966, v966, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v963, v963, 0, 0, 0, 0, 0, 0, 0, 0));
            v974 = v_fmul32x8(v948, *(v256_u *)v866);
            v975 = v1 + 736;
            *(v256_t *)v975 = v967;
            v976 = *(uint128_u *)(((char *)(v970)) + 112);
            v977 = *(uint128_u *)(((char *)(v970)) + 96);
            v978 = v_select32x8(v954, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v974)));
            v979 = *(uint128_t *)v970;
            v980 = *(uint128_t *)(((char *)(v970)) + 16);
            v981 = v1 + 512;
            *(v256_t *)v981 = v978;
            v982 = concat256_128(*(uint128_u *)(((char *)(v970)) + 64), v979);
            v983 = concat256_128(v977, v972);
            v984 = v_shuffle32x8(v982, v983, 0, 8, 1, 9, 4, 12, 5, 13);
            v985 = concat256_128(*(uint128_u *)(((char *)(v970)) + 80), v980);
            v986 = concat256_128(v976, v971);
            v987 = v_shuffle32x8(v985, v986, 0, 8, 1, 9, 4, 12, 5, 13);
            v988 = *(v256_t *)(((char *)(v968)) + v896);
            v989 = (void *)a23;
            v990 = v_fmuladd32x8(v978, v_select32x8(v954, v960, v964), v_fneg32x8(v_shuffle32x8(v984, v987, 0, 8, 1, 9, 4, 12, 5, 13)));
            v991 = v_fmuladd32x8(v978, v962, v_fneg32x8(v_shuffle32x8(v984, v987, 2, 10, 3, 11, 6, 14, 7, 15)));
            v992 = v_fmuladd32x8(v978, v_select32x8(v954, v958, v961), v_fneg32x8(v_shuffle32x8(v_shuffle32x8(v982, v983, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v985, v986, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13)));
            *(v256_t *)v854 = v990;
            v993 = v1 + 224;
            *(v256_t *)v993 = v991;
            *(v256_t *)v849 = v992;
            v994 = v1 + 704;
            *(v256_t *)v994 = v988;
            v995 = v_fmuladd32x8(v992, v992, v_fmuladd32x8(v991, v991, v_fmul32x8(v990, v990)));
            v996 = concat256_128(rsqrtps(extract128_256(v995, 128)), rsqrtps(trunc128_256(v995)));
            v997 = (void *)a21;
            v998 = v1 + 608;
            *(v256_t *)v998 = *(v256_t *)(((char *)(v989)) + v896);
            v999 = *(v256_t *)(((char *)(v997)) + v896);
            v1000 = v_fcmp_uge32x8(v256(0, 0, 0, 0), v948);
            *(v256_t *)v859 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v995), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v996, v996), v995), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v996, v996), v995));
            *(v256_t *)v932 = v1000;
            v1001 = v1 + 640;
            *(v256_t *)v1001 = v999;
            if (ne1_256(and256(v1000, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) goto continue_14514dc5c;
            if (__builtin_expect(!!(!(as_f32(a14) > 1e-6f)), 0)) {
                if (v847 == 0) goto continue_14514dc5c;
                v1002 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1003 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1004 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1005 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1006 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1007 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v1008 = *(v256_t *)v894;
                v1009 = (float)(int64_t)(uint64_t)v897;
                v1010 = v_shuffle32x4((uint128_t)as_u32(v1009), (uint128_t)as_u32(v1009), 0, 0, 0, 0);
                v1011 = v_fadd32x4(v1010, u128(0x4040000040000000, 0x3f80000040800000));
                v1012 = zext256_32(as_u32(v1009 + 5.0f));
                v1013 = v_fmul32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v1011), zext256_128(v1011), 0, 1, 0, 3), zext256_128(v1010), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v1012, v1012, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fadd32x4(v1010, 0x40e0000040c00000), v1011), 0, 5, 2, 6), *(v256_u *)v891);
                v1014 = v_fmul32x8(v1013, v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                v1015 = v1 + 896;
                *(v256_t *)v1015 = v1014;
                v1016 = v_fmul32x8(v1013, v256(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd));
                v1017 = v_fadd32x8(v1016, *(v256_u *)v870);
                v1018 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1017);
                v1019 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1018, or256(and256(v1008, v1018), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1020 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1019, v_fmuladd32x8(v1019, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1017));
                v1021 = v_fmul32x8(v1020, v1020);
                v1022 = v_fadd32x8(v1016, *(v256_u *)v872);
                v1023 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1022);
                v1024 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1023, or256(and256(v1008, v1023), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1025 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1024, v_fmuladd32x8(v1024, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1022));
                v1026 = v_fmul32x8(v1025, v1025);
                v1027 = v_fadd32x8(v1016, *(v256_u *)v874);
                v1028 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1027);
                v1029 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1028, or256(and256(v1008, v1028), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1030 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1029, v_fmuladd32x8(v1029, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1027));
                v1031 = v_fmul32x8(v1030, v1030);
                v1032 = v_fadd32x8(v1014, *(v256_u *)v876);
                v1033 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1032);
                v1034 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v1008, v1033), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v1033)));
                v1035 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1034, v_fmuladd32x8(v1034, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1032));
                v1036 = v_fmul32x8(v1035, v1035);
                v1037 = v_fadd32x8(v1014, *(v256_u *)v878);
                v1038 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1037);
                v1039 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1038, or256(and256(v1038, v1008), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1040 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1039, v_fmuladd32x8(v1039, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1037));
                v1041 = v_fmul32x8(v1040, v1040);
                v1042 = v_fadd32x8(v1014, *(v256_u *)v880);
                v1043 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1042);
                v1044 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1043, or256(and256(v1043, v1008), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1045 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1044, v_fmuladd32x8(v1044, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1042));
                v1046 = v_fmul32x8(v1045, v1045);
                v1047 = concat256_128(rcpps(u128(0x4248000042480000, 0x4248000042480000)), rcpps(u128(0x4248000042480000, 0x4248000042480000)));
                v1048 = v_fmul32x8(v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fadd32x8(v_fmuladd32x8(v_fmul32x8(v1046, v1045), v_fmuladd32x8(v1046, v_fmuladd32x8(v1046, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1045), v_fmuladd32x8(v_fmul32x8(v1041, v1040), v_fmuladd32x8(v1041, v_fmuladd32x8(v1041, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1040)), v_fmuladd32x8(v256(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmuladd32x8(v_fmul32x8(v1036, v1035), v_fmuladd32x8(v1036, v_fmuladd32x8(v1036, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1035), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000))), v_fmuladd32x8(v256(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x8(v_fmul32x8(v1031, v1030), v_fmuladd32x8(v1031, v_fmuladd32x8(v1031, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1030), v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fmuladd32x8(v_fmul32x8(v1026, v1025), v_fmuladd32x8(v1026, v_fmuladd32x8(v1026, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1025), v_fmuladd32x8(v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000), v_fmuladd32x8(v_fmul32x8(v1021, v1020), v_fmuladd32x8(v1021, v_fmuladd32x8(v1021, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1020), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1049 = v_fmul32x8(v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x8(v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v_fneg32x8(v1047), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v1047, v1047), *(v256_u *)v859), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), *(v256_u *)v893);
                if (v847 == 0) {
                    v1050 = v_fmuladd32x8(v_fmuladd32x8(v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000), v1048, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v1049, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    v1051 = *(v256_t *)v854;
                    *(v256_t *)v859 = v_fmul32x8(and256(v1050, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_t *)v859);
                    *(v256_t *)v854 = v_fmul32x8(v1050, v1051);
                    *(v256_t *)v993 = v_fmul32x8(v1050, *(v256_t *)v993);
                    *(v256_t *)v849 = v_fmul32x8(v1050, *(v256_t *)v849);
                    goto continue_14514dc5c;
                }
                v1052 = v_fadd32x8(*(v256_t *)v1015, *(v256_u *)v868);
                v1053 = v_fmul32x8(v1052, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v1054 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1053, or256(and256(v1053, *(v256_u *)v894), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1055 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1054, v_fmuladd32x8(v1054, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1052));
                v1056 = v_fmul32x8(v1055, v1055);
                v1057 = v_fmul32x8(v_fmuladd32x8(v_fmul32x8(v1056, v1055), v_fmuladd32x8(v1056, v_fmuladd32x8(v1056, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1055), v256(0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000));
                v1058 = v_fsub32x8(v1057, v_fround_rdn32x8(v1057));
                v1059 = v_fmul32x8(v1048, v1058);
                v1002 = trunc128_256(v1058);
                v1003 = extract128_256(v1058, 128);
                v1004 = trunc128_256(v1059);
                v1005 = extract128_256(v1059, 128);
                v1006 = trunc128_256(v1049);
                v1007 = extract128_256(v1049, 128);
            }
            v1060 = *(v256_t *)v859;
            v1061 = *(uint128_t *)(((char *)(v898)) - 256);
            v1062 = as_f32(a14);
            v1063 = concat256_128(rcpps(extract128_256(v1060, 128)), rcpps(trunc128_256(v1060)));
            v1064 = *(uint128_t *)(((char *)(v898)) - 320);
            v1065 = v_select32x8(v_fcmp_oeq32x8(v1060, xor256(v1060, *(v256_u *)v894)), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1060, v1063, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v1063, v1063));
            v1066 = *(uint128_t *)(((char *)(v898)) - 448);
            v1067 = v_fmul32x8(v1065, *(v256_u *)v849);
            v1068 = v_fmul32x8(v1065, *(v256_u *)v993);
            v1069 = v_fmul32x8(v1065, *(v256_u *)v854);
            v1070 = *(uint128_t *)(((char *)(v898)) - 384);
            v1071 = *(uint128_u *)(((char *)(v898)) - 192);
            v1072 = *(uint128_u *)(((char *)(v898)) - 64);
            *(v256_t *)v993 = v1069;
            *(v256_t *)v854 = v1068;
            *(v256_t *)v849 = v1067;
            v1073 = concat256_128(v1071, v1066);
            v1074 = concat256_128(v1072, v1064);
            v1075 = v_shuffle32x8(v1073, v1074, 0, 8, 1, 9, 4, 12, 5, 13);
            v1076 = concat256_128(*(uint128_u *)(((char *)(v898)) - 128), v1070);
            v1077 = concat256_128(*(uint128_u *)v898, v1061);
            v1078 = v_shuffle32x8(v1076, v1077, 0, 8, 1, 9, 4, 12, 5, 13);
            v1079 = *(uint32_u *)(((char *)(v898)) - 52);
            v1080 = v_shuffle32x8(v_shuffle32x8(v1073, v1074, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v1076, v1077, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
            v1081 = *(uint32_u *)(((char *)(v898)) - 436);
            v1082 = *(uint32_u *)(((char *)(v898)) - 180);
            v1083 = v_shuffle32x8(v1075, v1078, 0, 8, 1, 9, 4, 12, 5, 13);
            v1084 = v_shuffle32x8(v1075, v1078, 2, 10, 3, 11, 6, 14, 7, 15);
            v1085 = *(uint32_u *)(((char *)(v898)) + 12);
            v1086 = *(uint32_u *)(((char *)(v898)) - 308);
            v1087 = *(uint32_u *)(((char *)(v898)) - 116);
            v1088 = *(uint32_u *)(((char *)(v898)) - 372);
            v1089 = *(uint32_u *)(((char *)(v898)) - 244);
            v1090 = *(v256_u *)v844;
            v1091 = v_fmuladd32x8(v1067, v1080, v_fmuladd32x8(v1068, v1084, v_fmul32x8(v1069, v1083)));
            v1092 = concat256_128(rcpps(extract128_256(v1090, 128)), rcpps(trunc128_256(v1090)));
            v1093 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmuladd32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v1082, v1082, 0, 0, 0, 0), v_shuffle32x4(v1081, v1081, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v1079, v1079, 0, 0, 0, 0), v_shuffle32x4(v1086, v1086, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), v_shuffle32x8(concat256_128(v_shuffle32x4(v1087, v1087, 0, 0, 0, 0), v_shuffle32x4(v1088, v1088, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v1085, v1085, 0, 0, 0, 0), v_shuffle32x4(v1089, v1089, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), 0, 8, 1, 9, 4, 12, 5, 13), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1092, *(v256_u *)v895, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v1092, v_fneg32x8(v1092)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), *(v256_u *)&g_145f437e0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v1094 = v_fmuladd32x8(v1091, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000), v1093);
            if (__builtin_expect(!!(!(v1062 > 1e-6f)), 0)) {
                v1095 = trunc128_256(v1093);
                v1096 = extract128_256(v1093, 128);
                v1097 = trunc128_256(v1094);
                v1098 = extract128_256(v1094, 128);
            } else {
                v1099 = v_fmul32x8(v_fmul32x8(v1091, concat256_128(v1003, v1002)), v1093);
                v1100 = v_fmul32x8(v1091, v256(0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000));
                v1101 = or256(and256(v1100, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                v1102 = concat256_128(v1005, v1004);
                v1103 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_fmul32x8(v1102, v256(0x4110000041100000, 0x4110000041100000, 0x4110000041100000, 0x4110000041100000)), v_select32x8(v_fcmp_oeq32x8(v1100, *(v256_u *)&g_145f437e0), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v1101, v_fmuladd32x8(v1101, v_fmuladd32x8(v1101, v_fmuladd32x8(v1101, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v1101, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v1100, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81)))))), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1104 = v_ftosi_rne32x8(v_fadd32x8(v1103, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
                v1105 = v_fsub32x8(v1103, v_sitof32x8(v1104));
                v1106 = v_fneg32x8(v_fmin_x86_32x8(concat256_128(v1007, v1006), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                v1107 = v_fmuladd32x8(v1106, v_fmuladd32x8(v_fneg32x8(v1093), v_fmul32x8(v256(0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000), v1102), v1093), v1093);
                v1108 = v_fmuladd32x8(v1106, v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1091, v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v1102), v1102)), v_fmuladd32x8(v_fmul32x8(v_fmuladd32x8(v1105, v_fmuladd32x8(v1105, v_fmuladd32x8(v1105, v_fmuladd32x8(v1105, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v1104, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x8(v_fadd32x8(v1093, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000)), v1099), v1099), v1094), v1094);
                v1095 = trunc128_256(v1107);
                v1096 = extract128_256(v1107, 128);
                v1097 = trunc128_256(v1108);
                v1098 = extract128_256(v1108, 128);
            }
            v1109 = v_fmul32x8(v_select32x8(v_fcmp_olt32x8(v256(0, 0, 0, 0), v1091), concat256_128(v1098, v1097), concat256_128(v1096, v1095)), *(v256_u *)v832);
            v1110 = *(v256_t *)v859;
            v1111 = v_fmul32x8(v_fmuladd32x8(v1109, v1080, *(v256_u *)v849), v1110);
            v1112 = v_fmul32x8(v_fmuladd32x8(v1109, v1084, *(v256_u *)v854), v1110);
            v1113 = v_fmul32x8(v_fmuladd32x8(v1109, v1083, *(v256_u *)v993), v1110);
            *(v256_t *)v854 = v1113;
            *(v256_t *)v849 = v1111;
            *(v256_t *)v993 = v1112;
            v1114 = v_fmuladd32x8(v1111, v1111, v_fmuladd32x8(v1112, v1112, v_fmul32x8(v1113, v1113)));
            v1115 = concat256_128(rsqrtps(extract128_256(v1114, 128)), rsqrtps(trunc128_256(v1114)));
            *(v256_t *)v859 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v1114), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v1115, v1115), v1114), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v1115, v1115), v1114));
        continue_14514dc5c:
            v1116 = *(v256_t *)v993;
            v1117 = *(v256_t *)v975;
            v1118 = *(v256_t *)v998;
            v1119 = *(v256_t *)v849;
            v1120 = *(v256_t *)v994;
            v1121 = *(v256_t *)v854;
            v1122 = *(v256_t *)v1001;
            v1123 = v_fmul32x8(v1122, *(v256_u *)v965);
            v1124 = v_fneg32x8(v1119);
            v1125 = v_fmuladd32x8(v1124, v1120, v_fmul32x8(v1116, v1117));
            v1126 = v_fmuladd32x8(v_fneg32x8(v1121), v1117, v_fmul32x8(v1119, v1118));
            v1127 = v_fmuladd32x8(v1119, v1117, v_fmuladd32x8(v1116, v1120, v_fmul32x8(v1121, v1118)));
            v1128 = v_fmul32x8(v_fmul32x8(v1123, v1127), *(v256_u *)v859);
            v1129 = v_fmuladd32x8(v_fneg32x8(v1116), v1118, v_fmul32x8(v1121, v1120));
            v1130 = v_fmuladd32x8(v1129, v1129, v_fmuladd32x8(v1126, v1126, v_fmul32x8(v1125, v1125)));
            v1131 = v_fmul32x8(v_fmul32x8(v1123, v_fmul32x8(*(v256_t *)v973, *(v256_u *)v886)), concat256_128(rcpps(rsqrtps(extract128_256(v1130, 128))), rcpps(rsqrtps(trunc128_256(v1130)))));
            v1132 = v_fmuladd32x8(v1128, v1118, v_fmul32x8(v1131, v_fmuladd32x8(v_fneg32x8(v1118), v1127, v1121)));
            v1133 = v_fmuladd32x8(v1128, v1120, v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v1127), v1120, v1116), v1131));
            v1134 = v_fmuladd32x8(v1128, v1117, v_fmuladd32x8(v_fneg32x8(v1131), v_fmuladd32x8(v1127, v1117, v1124), v_fmul32x8(v_fmul32x8(v1122, and256(*(v256_t *)v932, *(v256_u *)v882)), *(v256_u *)v981)));
            v1135 = v_fmuladd32x8(v1134, v1134, v_fmuladd32x8(v1133, v1133, v_fmul32x8(v1132, v1132)));
            v1136 = *(v256_t *)(a22 + v896);
            v1137 = concat256_128(rcpps(extract128_256(v1136, 128)), rcpps(trunc128_256(v1136)));
            v1138 = v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v256(0, 0, 0, 0), v1135), v256(0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9), v_fmul32x8(concat256_128(rsqrtps(extract128_256(v1135, 128)), rsqrtps(trunc128_256(v1135))), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000))), v_select32x8(v_fcmp_oeq32x8(v1136, xor256(v1136, *(v256_u *)v894)), v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1136, v1137, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v1137, v1137))));
            v1139 = v_fmul32x8(v1138, v1132);
            v1140 = v_fmul32x8(v1138, v1133);
            v1141 = v_fmul32x8(v1134, v1138);
            v1142 = v_shuffle32x8(v1139, v1141, 0, 8, 1, 9, 4, 12, 5, 13);
            v1143 = v_shuffle32x8(v1140, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v1144 = v_shuffle32x8(v1139, v1141, 2, 10, 3, 11, 6, 14, 7, 15);
            v1145 = v_shuffle32x8(v1140, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v1146 = v_shuffle32x8(v1142, v1143, 0, 8, 1, 9, 4, 12, 5, 13);
            v1147 = v_shuffle32x8(v1144, v1145, 0, 8, 1, 9, 4, 12, 5, 13);
            v1148 = v_shuffle32x8(v1144, v1145, 2, 10, 3, 11, 6, 14, 7, 15);
            v1149 = ((char *)(v275)) + v969;
            v1150 = v_shuffle32x8(v1142, v1143, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)v1149 = v_fadd32x4(trunc128_256(v1146), *(uint128_u *)v1149);
            v1151 = ((char *)(v1149)) + 16;
            *(uint128_t *)v1151 = v_fadd32x4(trunc128_256(v1150), *(uint128_u *)v1151);
            v1152 = ((char *)(v1149)) + 32;
            *(uint128_t *)v1152 = v_fadd32x4(trunc128_256(v1147), *(uint128_u *)v1152);
            v1153 = ((char *)(v1149)) + 48;
            *(uint128_t *)v1153 = v_fadd32x4(trunc128_256(v1148), *(uint128_u *)v1153);
            v1154 = ((char *)(v1149)) + 64;
            *(uint128_t *)v1154 = v_fadd32x4(extract128_256(v1146, 128), *(uint128_u *)v1154);
            v1155 = ((char *)(v1149)) + 80;
            *(uint128_t *)v1155 = v_fadd32x4(extract128_256(v1150, 128), *(uint128_u *)v1155);
            v1156 = ((char *)(v1149)) + 96;
            *(uint128_t *)v1156 = v_fadd32x4(extract128_256(v1147, 128), *(uint128_u *)v1156);
            v1157 = ((char *)(v1149)) + 112;
            *(uint128_t *)v1157 = v_fadd32x4(extract128_256(v1148, 128), *(uint128_u *)v1157);
            v896 = v896 + 32;
            v897 = v897 + 8;
            v898 = ((char *)(v898)) + 512;
        } while (v823 != v896);
    }
    if (__builtin_expect(!!(((uint8_t)a20 & 7) == 0), 0)) {
        return;
    }
    v1158 = as_f32(a8);
    v1159 = as_f32(a32);
    v1160 = a31 != 0;
    v1161 = v1 + 224;
    *(uint128_t *)v1161 = v_shuffle32x4((uint128_t)as_u32(v1158), (uint128_t)as_u32(v1158), 0, 0, 0, 0);
    v1162 = v1 + 816;
    v1163 = v1 + 896;
    *(uint128_t *)v1163 = v_fsub32x4(*(uint128_t *)(v1 + 1200), *(uint128_u *)v1162);
    v1164 = v1 + 832;
    v1165 = v1 + 928;
    *(uint128_t *)v1165 = v_fsub32x4(*(uint128_t *)(v1 + 1216), *(uint128_u *)v1164);
    v1166 = v1 + 848;
    v1167 = v1 + 1056;
    *(uint128_t *)v1167 = v_fsub32x4(*(uint128_t *)(v1 + 1248), *(uint128_u *)v1166);
    v1168 = v1 + 800;
    *(uint128_t *)v26 = v_fsub32x4(*(uint128_t *)(v1 + 1232), *(uint128_u *)v1168);
    v1169 = a33;
    v1170 = (uint128_t)as_u32(v1158 * v1158);
    v1171 = v1 + 256;
    *(uint128_t *)v1171 = v_shuffle32x4(v1170, v1170, 0, 0, 0, 0);
    v1172 = v1160 & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v1159)) & (uint32_t)v_fcmp_olt32x4(0x358637bd, v1169));
    v1173 = a20;
    v1174 = v1 + 512;
    *(float_u *)v1174 = v278 * 0.02173f;
    v1175 = v1 + 480;
    *(float_u *)v1175 = f32_fma(v278, 0.0105f, 0.25f);
    v1176 = v1 + 736;
    *(float_u *)v1176 = f32_fma(v278, 0.035f, 2.75f);
    v1177 = v1 + 704;
    *(float_u *)v1177 = f32_fma(v278, 0.0075f, 5.0f);
    v1178 = v1 + 672;
    *(float_u *)v1178 = f32_fma(v278, 0.051f, 5.0f);
    v1179 = v1 + 640;
    *(float_u *)v1179 = f32_fma(v278, 0.002f, 3.0f);
    v1180 = v1 + 608;
    *(float_u *)v1180 = f32_fma(v278, 0.083f, 8.0f);
    v1181 = v1 + 576;
    *(float_u *)v1181 = 1.0f / v1159;
    v1182 = v1173 & 0xfffffff8;
    v1183 = (uint64_t)(v1173 >> 3) << 7;
    do {
        v1184 = v1182 << 2;
        v1185 = *(float_u *)(a22 + v1184);
        v1186 = v1 + 384;
        *(float_u *)v1186 = v1185;
        if (!(v1185 >= 1e-6f)) goto continue_b106;
        v1187 = *(uint32_u *)(a26 + v1184);
        v1188 = v_shuffle32x4(v_shuffle32x4(v1187, (uint128_t)*(uint32_u *)(a27 + v1184), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a28 + v1184), 0, 1, 4, 3);
        v1189 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a12, v1188), *(uint128_u *)a17), 0, 0, 1, 2, 7);
        v1190 = v_fadd32x4(v_shuffle32x4(v1189, v1189, 0, 2, 4, 6), v_shuffle32x4(v1189, v1189, 1, 3, 5, 7));
        v1191 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1190, v1190, 0, 2, 4, 6), v_shuffle32x4(v1190, v1190, 1, 3, 5, 7)));
        v1192 = !(v1191 > 0.0f);
        if (v1192) {
            v1193 = (struct s_14514a150_33 *)a11;
            v1194 = *(uint128_t *)&v1193->f0x10_32;
            *(uint128_t *)(v1 + 96) = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32(as_u32(v1191) ^ 0x80000000) * (1.0f / as_f32(a19)))));
            *(uint32_u *)(v1 + 128) = *(uint128_t *)v279;
        } else {
            if (a5 != 2) {
                if (a5 == 1) {
                    v1195 = *(uint128_t *)(v1 + 1264);
                } else {
                    v1195 = *(uint128_t *)(*(uint64_u *)v2 + 16);
                }
            } else {
                v1196 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v1188, v1187, 0, 1, 2, 4), *(uint128_u *)a9), *(uint128_u *)(v1 + 432));
                v1197 = (uint32_t)v1196;
                v1198 = v_shuffle32x4(v1197, v1197, 0, 0, 0, 0);
                v1199 = v_fmuladd32x4(*(uint128_t *)v1167, v1198, *(uint128_u *)v1166);
                v1200 = v_fmuladd32x4(*(uint128_t *)v1163, v1198, *(uint128_u *)v1162);
                v1201 = v_shuffle32x4(v1196, v1196, 1, 1, 5, 5);
                v1202 = v_fmuladd32x4(v1201, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v1165, v1198, *(uint128_u *)v1164), v1200), v1200);
                v1195 = v_fmuladd32x4(v_shuffle32x4(v1196, v1196, 2, 2, 6, 6), v_fsub32x4(v_fmuladd32x4(v1201, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v26, v1198, *(uint128_u *)v1168), v1199), v1199), v1202), v1202);
            }
            v1193 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
            v1203 = v_shuffle32x4(v_fmul32x4(v1195, v1195), 0, 0, 1, 2, 7);
            v1204 = v_fadd32x4(v_shuffle32x4(v1203, v1203, 0, 2, 4, 6), v_shuffle32x4(v1203, v1203, 1, 3, 5, 7));
            v1205 = v_fadd32x4(v_shuffle32x4(v1204, v1204, 0, 2, 4, 6), v_shuffle32x4(v1204, v1204, 1, 3, 5, 7));
            v1206 = rsqrtps(v1205);
            v1207 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1206, v1206), v1205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1206, v1206), v1195);
            v1194 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)v1171, v1205), v_fmul32x4(v1207, *(uint128_u *)v1161), v_select32x4(v_fcmp_olt32x4(v1205, 0), v_fmul32x4(v1207, 0), v1195));
            *(uint32_u *)(v1 + 128) = *(uint128_t *)v30;
            *(uint64_u *)(v1 + 96) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)(v1 + 96))) + 8) = 0;
        }
        v1208 = (void *)a21;
        v1209 = v1 + 96;
        v1210 = *(uint32_u *)v1209;
        v1211 = (void *)a24;
        v1212 = (void *)a25;
        v1213 = v_fmuladd32x4(v1194, v_shuffle32x4(v1210, v1210, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)(((char *)(v276)) + v1183)));
        v1214 = v1 + 192;
        *(uint32_u *)v1214 = v1193->f0x4_32;
        v1215 = (void *)a23;
        v1216 = v1 + 448;
        *(uint32_u *)v1216 = *(uint32_u *)(((char *)(v1208)) + v1184);
        v1217 = *(uint32_u *)(((char *)(v1215)) + v1184);
        v1218 = v_shuffle32x4(v_shuffle32x4(v1217, (uint128_t)*(uint32_u *)(((char *)(v1211)) + v1184), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v1212)) + v1184), 0, 1, 4, 3);
        v1219 = v_shuffle32x4(v1218, v1217, 0, 1, 2, 4);
        v1220 = v_shuffle32x4(v_fmul32x4(v1213, v1213), 0, 0, 1, 2, 7);
        v1221 = v_fadd32x4(v_shuffle32x4(v1220, v1220, 0, 2, 4, 6), v_shuffle32x4(v1220, v1220, 1, 3, 5, 7));
        v1222 = v_fadd32x4(v_shuffle32x4(v1221, v1221, 0, 2, 4, 6), v_shuffle32x4(v1221, v1221, 1, 3, 5, 7));
        v1223 = rsqrtps(v1222);
        v1224 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1222) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1223, v1223), v1222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1223, v1223), v1222);
        v1225 = v_shuffle32x4(v_fmul32x4(v1213, v1218), 0, 0, 1, 2, 7);
        v1226 = v_fadd32x4(v_shuffle32x4(v1225, v1225, 0, 2, 4, 6), v_shuffle32x4(v1225, v1225, 1, 3, 5, 7));
        v1227 = v1 + 160;
        *(uint128_t *)v1227 = v_fadd32x4(v_shuffle32x4(v1226, v1226, 0, 2, 4, 6), v_shuffle32x4(v1226, v1226, 1, 3, 5, 7));
        if (__builtin_expect(!!(v1192), 0)) {
            v1228 = as_f32(v1224);
            v1229 = *(float_u *)v277;
        } else {
            if (!(as_f32(a14) > 1e-6f)) {
                if (__builtin_expect(!!(v1172 == 0), 1)) {
                    v1228 = as_f32(v1224);
                    v1229 = 0.0f;
                    goto L_b105;
                }
                v1230 = 1.0f;
                v1231 = 1.0f;
                v1232 = 1.0f;
            } else {
                v1233 = (float)(int64_t)(uint64_t)(uint32_t)v1182 * as_f32(a16);
                v1234 = v1233 * 0.05f;
                v1235 = sinf(v1234 + *(float_u *)v1174);
                v1236 = v1233 * 0.025f;
                v1237 = as_f32((uint32_t)v1235) * 6.0f;
                v1238 = sinf(v1236 + *(float_u *)v1175);
                v1239 = f32_fma(as_f32((uint32_t)v1238), 0.25f, f32_fma(0.15f, as_f32((uint32_t)as_u128(sinf(v1236 + *(float_u *)v1176))), 0.5f));
                v1240 = f32_fma(as_f32((uint32_t)as_u128(sinf(v1236 + *(float_u *)v1177))), 0.1f, v1239);
                v1241 = sinf(v1234 + *(float_u *)v1178);
                v1242 = sinf(v1234 + *(float_u *)v1179);
                v1243 = f32_fma(0.15f, as_f32((uint32_t)v1242) + as_f32((uint32_t)as_u128(sinf(v1234 + *(float_u *)v1180))), f32_fma(as_f32((uint32_t)v1241), 0.2f, 0.5f)) * v1240;
                v1231 = f32_fma(0.5f, f32_min_x86(as_f32(v1224) * 0.02f, 1.0f), 0.5f) * as_f32(a14);
                if (v1172 == 0) {
                    v1244 = (uint128_t)as_u32(f32_fma(v1231, f32_fma(v1243, 4.0f, -1.0f), 1.0f));
                    v1245 = v_shuffle32x4(v1244, v1244, 0, 0, 0, 0);
                    v1213 = v_fmul32x4(v1213, v1245);
                    v1228 = as_f32(v1224) * as_f32((uint32_t)v1245 & 0x7fffffff);
                    v1229 = 0.0f;
                    goto L_b105;
                }
                v1232 = v1237 - f32_round_floor(v1237);
                v1230 = v1243 * v1232;
            }
            v1246 = a31 + (v1183 << 2);
            v1247 = *(uint128_t *)(v1246 + 48);
            v1248 = (uint128_t)as_u32(f32_max_x86(as_f32(v1224), 1e-6f));
            v1249 = v_shuffle32x4(v1248, v1248, 0, 0, 0, 0);
            v1250 = rcpps(v1249);
            v1251 = v_fmul32x4(v1213, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1250, v1249, u128(0xbf800000bf800000, 0xbf800000bf800000))), v1250, v1250));
            v1252 = v_shuffle32x4(v_fmul32x4(v1251, v1247), 0, 0, 1, 2, 7);
            v1253 = v_fadd32x4(v_shuffle32x4(v1252, v1252, 0, 2, 4, 6), v_shuffle32x4(v1252, v1252, 1, 3, 5, 7));
            v1254 = f32_fma(-*(float_u *)(v1246 + 60), *(float_u *)v1181, 1.0f);
            v1255 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1253, v1253, 0, 2, 4, 6), v_shuffle32x4(v1253, v1253, 1, 3, 5, 7)));
            v1256 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1254 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1254)), 0, 32)));
            if (v1255 > 0.0f) {
                v1257 = f32_fma(v1255, -2.0f, v1256);
                v1258 = v1257 * (v1255 * v1232);
                v1259 = f32_fma(-f32_fma(v1255, 1.0f - v1230, v1230), f32_fma(as_f32((uint32_t)as_u128(powf(v1255 * 0.75f, v1230 * 9.0f))), v1257 + -2.0f - v1258, v1258), v1257);
                v1260 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1231 < 0.0f) & as_u32(f32_min_x86(1.0f, v1231)));
            } else {
                v1259 = f32_fma(-v1256, v1230 * 5.0f, v1256);
                v1260 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1231 < 0.0f) & as_u32(f32_min_x86(1.0f, v1231)));
                v1257 = v1256;
            }
            v1261 = (uint128_t)as_u32(f32_fma(-v1260, v1259, v1257) * as_f32(a33));
            v1262 = v1224;
            v1213 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v1261, v1261, 0, 0, 0, 0), v1247, v1251), v_shuffle32x4(v1262, v1262, 0, 0, 0, 0));
            v1263 = v_shuffle32x4(v_fmul32x4(v1213, v1213), 0, 0, 1, 2, 7);
            v1264 = v_fadd32x4(v_shuffle32x4(v1263, v1263, 0, 2, 4, 6), v_shuffle32x4(v1263, v1263, 1, 3, 5, 7));
            v1265 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1264, v1264, 0, 2, 4, 6), v_shuffle32x4(v1264, v1264, 1, 3, 5, 7)));
            v1266 = as_f32(rsqrtss(as_u32(v1265)));
            v1228 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1265) & as_u32(f32_fma(f32_fma(-0.5f, v1266 * v1266 * v1265, 0.5f), v1266, v1266) * v1265));
            v1229 = 0.0f;
        }
    L_b105:
        v1267 = *(float_u *)v1216;
        v1268 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1213, v1213, 2, 0, 5, 7)), v_shuffle32x4(v1219, v1219, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1213, v1213, 1, 2, 4, 7), v_shuffle32x4(v1219, v1219, 2, 0, 5, 7)));
        v1269 = v1267 * *(float_u *)(v1 + 128);
        v1270 = as_f32((uint32_t)*(uint128_t *)v1227);
        v1271 = v_shuffle32x4(v_fmul32x4(v1268, v1268), 0, 0, 1, 2, 7);
        v1272 = v_fadd32x4(v_shuffle32x4(v1271, v1271, 0, 2, 4, 6), v_shuffle32x4(v1271, v1271, 1, 3, 5, 7));
        v1273 = (uint128_t)as_u32(v1228 * (v1269 * v1270));
        v1274 = (uint128_t)as_u32(v1269 * (*(float_u *)v1214 * *(float_u *)v3) * as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v1272, v1272, 0, 2, 4, 6), v_shuffle32x4(v1272, v1272, 1, 3, 5, 7))))));
        v1275 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1219, v_shuffle32x4((uint128_t)as_u32(v1270), (uint128_t)as_u32(v1270), 0, 0, 0, 0), v_fneg32x4(v1213))), v_shuffle32x4(v1274, v1274, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1273, v1273, 0, 0, 0, 0), v1219));
        v1276 = v_shuffle64x2(v1275, v1275, 1, 2);
        v1277 = v_shuffle32x4(v1275, insert128(v1276, as_u32(f32_fma(v1229, as_f32((uint32_t)*(uint128_t *)v1209) * 0.005f * v1267, as_f32((uint32_t)v1276))), 0, 32), 0, 1, 4, 3);
        v1278 = v_shuffle32x4(v_fmul32x4(v1277, v1277), 0, 0, 1, 2, 7);
        v1279 = v_fadd32x4(v_shuffle32x4(v1278, v1278, 0, 2, 4, 6), v_shuffle32x4(v1278, v1278, 1, 3, 5, 7));
        v1280 = v_fadd32x4(v_shuffle32x4(v1279, v1279, 0, 2, 4, 6), v_shuffle32x4(v1279, v1279, 1, 3, 5, 7));
        v1281 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v1280, (uint32_t)-(int32_t)(as_f32((uint32_t)v1280) == 0.0f), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v1280))) * 50.0f / *(float_u *)v1186));
        v1282 = ((char *)(v275)) + v1183;
        *(uint128_t *)v1282 = v_fmuladd32x4(v1277, v_shuffle32x4(v1281, v1281, 0, 0, 0, 0), *(uint128_u *)v1282);
    continue_b106:
        v1182 = v1182 + 1;
        v1183 = v1183 + 16;
    } while (v1182 < v1173);
    return;
}

void *sub_14514e9e0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    v256_t v3;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a6;
    v3 = *(v256_t *)a5;
    *(uint64_u *)(v1 + 40) = v2;
    v4 = v1 + 64;
    *(uint64_u *)(v1 + 32) = v4;
    *(v256_t *)v4 = v3;
    sub_14514ea30(a1, a2, a3, a4, v4, v2);
    return a1;
}

void sub_14514ea30(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    v256_t v3;
    uint8_t local_78[112];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a6;
    v3 = *(v256_t *)a5;
    *(uint64_u *)(v1 + 40) = v2;
    v4 = v1 + 64;
    *(uint64_u *)(v1 + 32) = v4;
    *(v256_t *)v4 = v3;
    sub_14027a160(a1, a2, a3, a4, v4, v2);
    return;
}

void *sub_14514ea70(void *a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    uint8_t v2, v4;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_60[24];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    *(uint64_u *)local_60 = 0x3f800000;
    *(uint8_t *)&local_60[10] = 1;
    *(uint64_u *)&local_60[16] = 0;
    *(uint16_u *)&local_60[8] = 1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(uint16_u *)&local_60[8];
        v2 = *(uint8_t *)&local_60[10];
        v3 = *(uint32_u *)&local_60[11];
        v4 = *(uint8_t *)&local_60[15];
        *(uint64_u *)&local_28[16] = *(uint64_u *)&local_60[16];
        v5 = *(uint64_u *)local_60;
        *(uint8_t *)&local_28[15] = v4;
        *(uint8_t *)&local_28[10] = v2;
        *(uint32_u *)&local_28[11] = v3;
        *(uint16_u *)&local_28[8] = v1;
        *(uint64_u *)local_28 = v5;
        local_38 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_14514eb50)(a1, &local_38, local_28, (uint8_t)v3);
    } else {
        local_48 = *(uint128_t *)a2;
        sub_144f9e2b0(a1, &local_48, ((struct s_1400fe7d0_3 *)(local_60)));
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        *(uint128_t *)a1 = 0;
    }
    return a1;
}

void sub_14514eb50(void *a1, void *a2, struct s_14514eb50_2 *a3)
{
    uint128_t local_18;

    a3->f0x9_8 = 1;
    a3->f0x0_32 = *(uint32_u *)&g_14a01ad44;
    local_18 = *(uint128_t *)a2;
    sub_144f9e2b0(a1, &local_18, a3);
    return;
}

void *sub_14514eb80(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint64_t v4;
    v256_t v5, v6;
    uint8_t local_60[24];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    *(uint64_u *)local_60 = 0x3f8000003f800000;
    *(uint8_t *)&local_60[10] = 1;
    *(uint64_u *)&local_60[16] = 0;
    *(uint16_u *)&local_60[8] = 1;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = *(uint8_t *)&local_60[10];
        v2 = *(uint32_u *)&local_60[11];
        v3 = *(uint8_t *)&local_60[15];
        *(uint64_u *)&local_28[16] = *(uint64_u *)&local_60[16];
        v4 = *(uint64_u *)local_60;
        *(uint8_t *)&local_28[15] = v3;
        *(uint8_t *)&local_28[10] = v1;
        *(uint32_u *)&local_28[11] = v2;
        *(uint64_u *)local_28 = v4;
        *(uint16_u *)&local_28[8] = *(uint16_u *)&local_60[8];
        local_38 = *(uint128_t *)a2;
        sub_14027a570(a1, &local_38, a3, ((struct s_1400fe7d0_3 *)(local_28)));
    } else {
        local_48 = *(uint128_t *)a2;
        sub_14514eca0(a1, &local_48, a3, ((struct s_1400fe7d0_3 *)(local_60)));
    }
    v5 = and256(*(v256_u *)a1, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v6 = v_eq32x8(v5, v5);
    if (eq1_256(and256(and256(not256(v_fcmp_olt32x8(v5, v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v6), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) && eq1_256(and256(and256(not256(v_fcmp_olt32x8(and256(*(v256_u *)(((char *)(a1)) + 32), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v6), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        if (eq1_256(and256(not256(v_fcmp_olt32x8(and256(*(v256_u *)(((char *)(a1)) + 64), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            return a1;
        }
    }
    *(v256_t *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_t *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_t *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_14514eca0(void *a1, void *a2, void *a3, struct s_14514eca0_3 *a4)
{
    uint64_t r14;
    uint64_t v1, v12, v13, v14, v15, v16, v17, v24, v25, v26, v34, v35, v36, v37, v38, v54, v55, v56,
        v57, v59, v61, v62;
    uint8_t v2, v3, v22;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v27, v28, v29, v30, v31, v32, v33, v53, v58, v64;
    v256_t v18, v19, v20, v21, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v63,
        v65, v66, v67, v68;
    struct s_14514eca0_32 *v23;
    float v60;
    uint8_t local_218[464];

    v1 = (uint64_t)local_218 & 0xffffffffffffffe0;
    v2 = a4->f0x9_8;
    v3 = v2;
    if (__builtin_expect(!!(a4->f0x8_8 != 1), 0)) {
        *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 64) = v256(0, 0, 0, 0);
        v4 = 0;
        v5 = 0;
        r14 = 0;
    } else {
        if ((v2 & 1) != 0) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            v12 = v1 + 320;
            v13 = v1 + 304;
            v14 = v1 + 416;
            *(v256_t *)v14 = v256(0, 0, 0, 0);
            v15 = v1 + 384;
            *(v256_t *)v15 = v256(0, 0, 0, 0);
            v16 = v1 + 352;
            *(v256_t *)v16 = v256(0, 0, 0, 0);
            *(v256_t *)v12 = v256(0, 0, 0, 0);
            *(uint128_t *)v13 = *(uint128_t *)a2;
            v17 = sub_14514f0e0(((struct s_1401f48c0_0 *)(&g_149ff00f0)), ((void *)(v13)), a3, ((void *)(v12)));
            v18 = *(v256_t *)v12;
            v19 = *(v256_t *)v16;
            v20 = *(v256_t *)v15;
            v21 = *(v256_t *)v14;
            r14 = (uint32_t)v17;
            v22 = a4->f0x9_8;
            v3 = v22;
            if (__builtin_expect(!!((v22 & 1) == 0 && (uint8_t)movemask32x8(v_fcmp_une32x8(v21, *(v256_u *)&g_145f437e0)) == 0), 1)) {
                *(v256_t *)(v1 + 64) = v18;
                *(v256_t *)(v1 + 96) = v19;
                *(v256_t *)(v1 + 128) = v20;
                v4 = trunc128_256(v21);
                v5 = extract128_256(v21, 128);
                goto L_b11;
            }
            v6 = trunc128_256(v20);
            v7 = extract128_256(v20, 128);
            v8 = trunc128_256(v19);
            v9 = extract128_256(v19, 128);
            v10 = trunc128_256(v18);
            v11 = extract128_256(v18, 128);
            v4 = trunc128_256(v21);
            v5 = extract128_256(v21, 128);
        }
        v23 = ((struct s_1400fe7d0_32 *)(*(ptr_u *)&g_149ff82c0));
        *(v256_t *)(v1 + 416) = v256(0, 0, 0, 0);
        v24 = v1 + 384;
        *(v256_t *)v24 = v256(0, 0, 0, 0);
        v25 = v1 + 352;
        *(v256_t *)v25 = v256(0, 0, 0, 0);
        v26 = v1 + 320;
        *(v256_t *)v26 = v256(0, 0, 0, 0);
        if (v23 == NULL) {
            v27 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
        } else if (v23->f0x8198_8 != 1) {
            v27 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
        } else {
            v33 = *(uint128_t *)a2;
            v34 = v1 + 288;
            v35 = v1 + 128;
            *(v256_t *)v35 = concat256_128(v7, v6);
            v36 = v1 + 96;
            *(v256_t *)v36 = concat256_128(v9, v8);
            v37 = v1 + 64;
            *(v256_t *)v37 = concat256_128(v11, v10);
            v38 = v1 + 160;
            *(v256_t *)v38 = concat256_128(v5, v4);
            *(uint128_t *)v34 = v33;
            sub_14514f0e0(((struct s_1401f48c0_0 *)(v23)), ((void *)(v34)), a3, ((void *)(v26)));
            v39 = *(v256_t *)v38;
            v40 = *(v256_t *)v37;
            v41 = *(v256_t *)v36;
            v42 = *(v256_t *)v35;
            v43 = *(v256_t *)v26;
            v44 = *(v256_t *)v25;
            v45 = *(v256_t *)v24;
            v3 = a4->f0x9_8;
            v27 = trunc128_256(v45);
            v28 = extract128_256(v45, 128);
            v6 = trunc128_256(v42);
            v7 = extract128_256(v42, 128);
            v29 = trunc128_256(v44);
            v30 = extract128_256(v44, 128);
            v8 = trunc128_256(v41);
            v9 = extract128_256(v41, 128);
            v31 = trunc128_256(v43);
            v32 = extract128_256(v43, 128);
            v10 = trunc128_256(v40);
            v11 = extract128_256(v40, 128);
            v4 = trunc128_256(v39);
            v5 = extract128_256(v39, 128);
            r14 = v26;
        }
        if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
            v46 = concat256_128(v7, v6);
            v47 = concat256_128(v9, v8);
            v48 = concat256_128(v11, v10);
            v49 = concat256_128(v5, v4);
            v50 = v_fmuladd32x8(v49, v_fsub32x8(concat256_128(v28, v27), v46), v46);
            v51 = v_fmuladd32x8(v49, v_fsub32x8(concat256_128(v30, v29), v47), v47);
            v52 = v_fmuladd32x8(v49, v_fsub32x8(concat256_128(v32, v31), v48), v48);
            v27 = trunc128_256(v50);
            v28 = extract128_256(v50, 128);
            v29 = trunc128_256(v51);
            v30 = extract128_256(v51, 128);
            v31 = trunc128_256(v52);
            v32 = extract128_256(v52, 128);
        }
        *(v256_t *)(v1 + 128) = concat256_128(v28, v27);
        *(v256_t *)(v1 + 96) = concat256_128(v30, v29);
        *(v256_t *)(v1 + 64) = concat256_128(v32, v31);
        r14 = (r14 & 0xffffffffffffff00) | 1;
    }
L_b11:
    if (__builtin_expect(!!((v3 & 1) != 0 || (uint8_t)movemask32x8(v_fcmp_uge32x8(v256(0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f), concat256_128(v5, v4))) == 0), 0)) {
        v53 = 0;
    } else {
        v54 = v1 + 272;
        v55 = v1 + 256;
        *(uint128_t *)v55 = *(uint128_t *)a2;
        sub_14514f1e0(((void *)(v54)), ((void *)(v55)));
        v53 = *(uint128_t *)v54;
        if (__builtin_expect(!!((uint8_t)r14 == 0), 0)) {
            v56 = v1 + 240;
            v57 = v1 + 224;
            *(uint128_t *)v57 = *(uint128_t *)a2;
            sub_145150210(((void *)(v56)), ((struct s_140014c20_0 *)(v57)));
            r14 = 0;
            v53 = v_fadd32x4(v53, *(uint128_u *)v56);
        } else {
            r14 = (r14 & 0xffffffffffffff00) | 1;
        }
    }
    v58 = *(uint128_t *)a2;
    v59 = v1 + 192;
    v60 = *(float_u *)&g_149feffd0 * a4->f0x0_f32;
    *(ptr_u *)(v1 + 32) = a4;
    v61 = v1 + 208;
    *(uint128_t *)v59 = v58;
    v62 = v1 + 160;
    *(v256_t *)v62 = v_shuffle32x8(zext256_32(as_u32(v60)), zext256_32(as_u32(v60)), 0, 0, 0, 0, 0, 0, 0, 0);
    sub_14514f010(((void *)(v61)), ((void *)(v59)), 1, (uint8_t)r14, ((uint64_t)(a4)));
    v63 = *(v256_t *)v62;
    v64 = v_fmuladd32x4(v53, trunc128_256(v63), *(uint128_u *)v61);
    v65 = zext256_32((uint32_t)v64);
    v66 = zext256_64((uint64_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3));
    v67 = zext256_64((uint64_t)v_shuffle32x4(v64, v64, 2, 2, 6, 6));
    *(v256_t *)a1 = v_fmuladd32x8(v63, *(v256_t *)(v1 + 64), v_shuffle32x8(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0));
    v68 = *(v256_t *)(v1 + 128);
    *(v256_t *)(((char *)(a1)) + 32) = v_fmuladd32x8(v63, *(v256_t *)(v1 + 96), v_shuffle64x4(v66, v66, 0, 0, 0, 0));
    *(v256_t *)(((char *)(a1)) + 64) = v_fmuladd32x8(v63, v68, v_shuffle64x4(v67, v67, 0, 0, 0, 0));
    return;
}

void sub_14514f010(void *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_14514f010_32 *v1;
    float v2;
    uint128_t v3;
    uint8_t local_78[88];

    *(uint128_t *)a1 = 0;
    if ((a3 & a4) != 0) {
        return;
    }
    v1 = (struct s_14514f010_32 *)a5;
    v2 = v1->f0x4_f32;
    if (v2 == 0.0f) {
        return;
    }
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint128_t *)&local_78[32] = 0;
    *(uint32_u *)&local_78[48] = 0x7f7fffff;
    *(uint128_t *)&local_78[64] = 0;
    *(uint64_u *)&local_78[80] = 0;
    *(uint128_t *)local_78 = *(uint128_t *)a2;
    *(uint64_u *)&local_78[24] = v1->f0x10_64;
    if ((a4 | a3) == 1) {
        *(uint32_u *)&local_78[16] = a3 != 0 ? (a4 != 0 ? (uint32_t)0 : 0xffffffdf) : 32;
    }
    if (__builtin_expect(!!((uint8_t)sub_14027a5a0(((struct s_14027a5a0_0 *)(local_78))) != 0), 0)) {
        v3 = v1->f0x4_32;
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_78[64]);
    }
    return;
}

int8_t sub_14514f0e0(struct s_145152d70_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v12;
    void *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint8_t v11;
    v256_t v13, v14, v15;
    uint8_t local_d8[184];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = ((char *)(a4)) + 96;
    *(v256_t *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)(a4)) + 64;
    *(v256_t *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)(a4)) + 32;
    *(v256_t *)v4 = v256(0, 0, 0, 0);
    *(v256_t *)a4 = v256(0, 0, 0, 0);
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 1, 1), *(uint128_u *)(((char *)((void *)a1)) + 8), 4, 1, 2, 3);
    v7 = v_shuffle16x8(v6, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v8 = v_shuffle16x8(v_lshr32x4(v6, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    v11 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v8, v8, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v10)) & v_fcmp_ole32x4(v10, v9)) & 7;
    if (v11 == 7) {
        v12 = v1 + 32;
        sub_145152d70(a1, ((void *)(v12)), a3);
        v13 = *(v256_t *)v12;
        v14 = *(v256_t *)(v1 + 64);
        v15 = *(v256_t *)(v1 + 96);
        *(v256_t *)v2 = *(v256_t *)(v1 + 128);
        *(v256_t *)v3 = v15;
        *(v256_t *)v4 = v14;
        *(v256_t *)a4 = v13;
    }
    return v11 == 7;
}

void sub_14514f1e0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v13, v17, v18;
    void *v4, *v9;
    uint32_t v10;
    struct s_14514f770_0 *v14;
    uint64_t v15, v16;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (*(uint32_u *)&g_149ff009c == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = *(uint32_u *)&g_149ff0050;
        v4 = *(ptr_u *)&g_14a01ad90;
        local_f8 = *(uint128_t *)&g_149ff0040;
        local_e8 = v2;
        local_118 = 0x3f80000000000000;
        local_108 = 0x3f800000;
        local_128 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        sub_14514f4a0(&local_198, v4, &local_e8, &local_f8, ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_128)));
        v5 = *(uint128_t *)a2;
        v6 = *(uint32_u *)&g_149ff0070;
        v7 = local_198;
        v8 = *(uint32_u *)&g_149ff0058;
        v9 = *(ptr_u *)&g_14a01ad90;
        local_148 = *(uint128_t *)&g_149ff0060;
        local_138 = v5;
        local_168 = 0x3f80000000000000;
        local_158 = 0x3f80000000000000;
        local_178 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        sub_14514f4a0(&local_198, v9, &local_138, &local_148, ((uint64_t)(&local_158)), ((uint64_t)(&local_168)), ((uint64_t)(&local_178)));
        v10 = *(uint32_u *)&g_149ff009c;
        v11 = v_fmul32x4(*(uint128_t *)&g_149fefff0, local_198);
        local_198 = 0;
        local_188 = 0;
        if (v10 == 0) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = ((struct s_14514f770_0 *)(*(ptr_u *)&g_149ff00a0));
            v15 = (uint64_t)v10 << 6;
            do {
                v16 = *(uint64_u *)&g_14a01ad78;
                local_b8 = v11;
                local_c8 = v7;
                local_d8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v7, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v5);
                sub_14514f770(v14, &local_d8, &local_c8, &local_b8, ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), v16);
                v14 = ((struct s_14514f770_0 *)(((char *)((void *)v14)) + 64));
                v15 = v15 - 64;
            } while (v15 != 0);
            v12 = local_188;
            v13 = local_198;
        }
        v17 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v1 = v_fmul32x4(v13, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    }
    *(uint128_t *)a1 = v1;
    return;
}

void *sub_14514f4a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return a1;
    }
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    v5 = *(uint128_t *)v1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = rcpps(v5);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v11 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)a2 + 8))), v_fsub32x4(v10, v_fround_rdn32x4(v10)));
    return ((void *)(((void * (*)(FD_ANYARGS))sub_14514f550)(a2, a1, f32_to_i32_trunc(as_f32((uint32_t)v11)), f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))))));
}

void sub_14514f550(void *a1, void *a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v4, v15, v16, v18, v21;
    uint64_t v5, v9, v20;
    int8_t v6, v14, v17, v19;
    bool v7, v22;
    void *v8, *v11, *v12;
    struct s_14514f550_32 *v10;
    struct s_14514f550_33 *v13;

    v1 = a4 >> 2;
    v2 = a3 >> 2;
    v3 = (v1 << 16) | v2;
    v4 = (uint8_t)(v1 << 4) | (v2 & 0xf);
    for (;;) {
        v5 = (uint64_t)a1 + v4 + 0x4408;
        v6 = atomic_cas8(v5, 0, 1);
        v7 = v6 == 0;
        if ((uint8_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
        pause();
    }
    v8 = ((char *)(a1)) + 8;
    v9 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 0x4008;
    if (__builtin_expect(!!(*(uint32_u *)v9 != v3), 0)) {
        *(uint32_u *)v9 = v3;
        v10 = ((struct s_14514f550_32 *)(*(ptr_u *)a1));
        v11 = ((char *)(a1)) + (v4 << 6);
        v12 = ((char *)(v11)) + 8;
        v13 = (struct s_14514f550_33 *)sub_14514f910(v10, (uint32_t)a3, (uint32_t)a4);
        v14 = *(uint8_t *)(*(uint64_u *)a1 + 15);
        v15 = (uint64_t)v14 - 98;
        if (v15 > 1) {
            v16 = (uint32_t)v14 - 71;
            if (v16 > 13) {
                __trap("bp");
            }
            switch ((uint64_t)v16) {
            case 0: case 1:
                sub_1453b09f0(v13, ((struct s_14027aab0_32 *)(v12)));
                break;
            case 2: case 3: case 4: case 5: case 8: case 11:
                __trap("bp");
            case 6: case 7:
                sub_1424893f0(((struct s_1424893f0_0 *)(v13)), ((struct s_14027aab0_32 *)(v12)));
                break;
            case 9: case 10:
                sub_142489770(v13, ((struct s_14027aab0_32 *)(v12)));
                break;
            case 12: case 13:
                sub_1424899d0(v13, ((struct s_14027aab0_32 *)(v12)));
                break;
            default:
                __unreachable();
            }
        } else {
            v17 = v13->f0x0_8;
            if (__builtin_expect(!!((v17 & 1) != 0), 0)) {
                sub_14027e5f0(v13, ((struct s_14027aab0_32 *)(v12)), v15);
            } else {
                v18 = 0xffffffff;
                v19 = v17;
                v20 = __clobbered_r9;
                do {
                    v21 = v18 + 1;
                    v22 = v21 > 6;
                    if (v22) {
                        v20 = 0;
                    } else {
                        v20 = (v20 & 0xffffffffffffff00) | (uint8_t)((v19 & 2) == 0);
                    }
                    v18 = v21;
                    v19 = v19 >> 1;
                } while ((uint8_t)v20 != 0);
                if (v22) {
                    *(v256_u *)(((char *)(v11)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)v12 = v256(0, 0, 0, 0);
                } else {
                    switch ((uint64_t)v21) {
                    case 0:
                        sub_14514f950(((struct s_1424850a0_0 *)(v13)), ((struct s_14027aab0_32 *)(v12)));
                        break;
                    case 1:
                        sub_14027ce40(v13, v12);
                        break;
                    case 2:
                        sub_14027aab0(v13, v12, __noarg, v20);
                        break;
                    case 3:
                        sub_145152960(((struct s_145152960_0 *)(v13)), v12);
                        break;
                    case 4:
                        sub_14027bb00(v13, v12);
                        break;
                    case 5:
                        sub_14027b140(v13, v12);
                        break;
                    case 6:
                        sub_14027c690(v13, ((struct s_14027aab0_32 *)(v12)));
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
    }
    *(uint128_t *)a2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(((char *)(v8)) + (v4 << 6) + ((((uint32_t)a3 & 3) + ((uint64_t)((uint32_t)a4 & 3) << 2)) << 2)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint8_t *)v5 = 0;
    return;
}

void sub_14514f770(struct s_14514f770_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v2, *v3, *v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = v_fmul32x4(v1, 0x3f800000);
    v6 = (uint128_t)as_u32(a1->f0xc_f32 * a1->f0x20_f32);
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    v8 = a1->f0x24_32;
    local_68 = *(uint128_t *)a1;
    v9 = *(uint128_t *)a2;
    local_58 = v9;
    local_78 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    local_88 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_98 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_14514f4a0(&local_48, v2, &local_58, &local_68, ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
    v10 = *(uint128_t *)a3;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = a1->f0xc_32;
    *(uint128_t *)v4 = v_fmax_x86_32x4(*(uint128_t *)v4, v_fmul32x4(v_fmul32x4(v_fmul32x4(local_48, *(uint128_u *)a4), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10)));
    v16 = *(uint128_t *)v3;
    *(uint128_t *)v3 = v_select32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v7, v16);
    return;
}

void *sub_14514f910(struct s_145151c90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = a3;
    local_4 = 0;
    local_c = a2;
    return (void *)sub_145151c90(a1, &local_c, &local_8, &local_4, 0, 0);
}

void sub_14514f950(struct s_14514f950_0 *a1, struct s_14514f950_1 *a2)
{
    uint8_t v1, v3, v5, v7, v9, v10, v12, v13, v14, v16, v17, v18, v19;
    int32_t v2, v21;
    uint64_t v4, v6;
    uint128_t v8, v11, v15, v20;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[16];

    v1 = a1->f0x0_8;
    v2 = a1->f0xa_32;
    v3 = ((uint8_t)(*(uint32_u *)(g_14638db40 + ((uint64_t)((uint32_t)v1 >> 5) << 2)) >> (v1 & 0x1c)) & 0xf) * 3 + 2;
    v4 = ((v2 >> 2) & 3) + ((((uint64_t)a1->f0xf_8 << 40) | (((uint64_t)a1->f0xe_8 << 32) | v2)) >> 4 << 3);
    v5 = a1->f0x7_8;
    v6 = (v3 > 63 ? v4 : v4 & (shl64(1, v3) - 1)) | ((((uint64_t)0xffffffffffffffff << (v3 & 0x3f)) & v4) << 1);
    v7 = a1->f0x8_8;
    v8 = pshufb(insert128((uint128_t)(v2 << 1), (uint8_t)v2, 8, 8) & u128(0x202020202020202, 0x202020202020202), u128(0x8080800180808001, 0x8080800080808000));
    v9 = a1->f0x4_8;
    v10 = a1->f0x9_8;
    v11 = insert128(insert128(insert128((uint128_t)(v5 & 0x3f), ((v7 << 2) | (v5 >> 6)) & 0x3f, 32, 8), ((v10 << 4) | (v7 >> 4)) & 0x3f, 64, 8), v10 >> 2, 96, 8);
    v12 = a1->f0x5_8;
    v13 = a1->f0x6_8;
    v14 = a1->f0x1_8;
    v15 = insert128(insert128(insert128((uint128_t)(v9 & 0x3f), ((v12 << 2) | (v9 >> 6)) & 0x3f, 32, 8), ((v13 << 4) | (v12 >> 4)) & 0x3f, 64, 8), v13 >> 2, 96, 8);
    v17 = a1->f0x2_8;
    v16 = v14 >> 6;
    v18 = a1->f0x3_8;
    v19 = v17 >> 4;
    v20 = insert128(insert128(insert128((uint128_t)(v14 & 0x3f), ((v17 << 2) | v16) & 0x3f, 32, 8), ((v18 << 4) | v19) & 0x3f, 64, 8), v18 >> 2, 96, 8);
    *(uint128_t *)local_38 = v_shl32x4(v_shl32x4(v11, 2) | v_lshr32x4(v11, 5) | v8, 16) | v8 | (v_shl16x8(v_shl32x4(v15, 2) | v_lshr32x4(v15, 5) | v8, 8) | (v_shl32x4(v20, 2) | v_lshr32x4(v20, 5))) | u128(0xff000000ff000000, 0xff000000ff000000);
    ((void (*)(FD_ANYARGS))sub_14514fd70)(local_78, local_38, v19, v16);
    sub_14514fd70(((struct s_14012ea30_0 *)(local_58)), ((struct s_140005030_32 *)(&local_38[8])));
    v21 = *(uint32_u *)(g_14638db60 + ((uint64_t)((uint32_t)v1 >> 3) << 2)) >> (~(v1 << 2) & 0x10);
    a2->f0x0_32 = *(uint32_u *)(local_98 + ((v21 & 1) << 5) + 32 + ((uint64_t)((uint32_t)v6 & 7) << 2));
    a2->f0x4_32 = *(uint32_u *)(local_98 + ((v21 << 4) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 3) & 7) << 2));
    a2->f0x8_32 = *(uint32_u *)(local_98 + ((uint64_t)(v21 & 4) << 3) + 32 + ((uint64_t)(((uint32_t)v6 >> 6) & 7) << 2));
    a2->f0xc_32 = *(uint32_u *)(local_98 + ((uint64_t)(v21 & 8) << 2) + 32 + ((uint64_t)(((uint32_t)v6 >> 9) & 7) << 2));
    a2->f0x10_32 = *(uint32_u *)(local_98 + ((uint64_t)(v21 & 0x10) << 1) + 32 + ((uint64_t)(((uint32_t)v6 >> 12) & 7) << 2));
    a2->f0x14_32 = *(uint32_u *)(local_98 + (v21 & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 15) & 7) << 2));
    a2->f0x18_32 = *(uint32_u *)(local_98 + ((v21 >> 1) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 18) & 7) << 2));
    a2->f0x1c_32 = *(uint32_u *)(local_98 + ((v21 >> 2) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 21) & 7) << 2));
    a2->f0x20_32 = *(uint32_u *)(local_98 + ((v21 >> 3) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 24) & 7) << 2));
    a2->f0x24_32 = *(uint32_u *)(local_98 + ((v21 >> 4) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 27) & 7) << 2));
    a2->f0x28_32 = *(uint32_u *)(local_98 + ((v21 >> 5) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 30) & 7) << 2));
    a2->f0x2c_32 = *(uint32_u *)(local_98 + ((v21 >> 6) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 33) & 7) << 2));
    a2->f0x30_32 = *(uint32_u *)(local_98 + ((v21 >> 7) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 36) & 7) << 2));
    a2->f0x34_32 = *(uint32_u *)(local_98 + ((v21 >> 8) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 39) & 7) << 2));
    a2->f0x38_32 = *(uint32_u *)(local_98 + ((v21 >> 9) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 42) & 7) << 2));
    a2->f0x3c_32 = *(uint32_u *)(local_98 + ((v21 >> 10) & 0x20) + 32 + (v6 >> 45 << 2));
    return;
}

void sub_14514fd70(struct s_14514fd70_0 *a1, struct s_14514fd70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a2->f0x0_32;
    a1->f0x0_32 = v1;
    v2 = a2->f0x4_32;
    a1->f0x4_32 = (((((v2 >> 24) * 9 + (v1 >> 24) * 55) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v1 & 0xff) * 55 + (uint64_t)((v2 & 0xff) * 9) + 32) >> 6) | ((((((v2 >> 8) & 0xff) * 9 + ((v1 >> 8) & 0xff) * 55) << 2) + 128) & 0xff00) | ((((((v2 >> 16) & 0xff) * 9 + ((v1 >> 16) & 0xff) * 55) << 10) + 0x8000) & 0xff0000);
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    a1->f0x8_32 = ((((uint32_t)((v3 >> 24) * 46 + ((uint64_t)((v4 >> 24) * 9) << 1)) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v3 & 0xff) * 46 + ((uint64_t)((v4 & 0xff) * 9) << 1) + 32) >> 6) | ((((uint32_t)(((v3 >> 8) & 0xff) * 46 + ((uint64_t)(((v4 >> 8) & 0xff) * 9) << 1)) << 2) + 128) & 0xff00) | ((((uint32_t)(((v3 >> 16) & 0xff) * 46 + ((uint64_t)(((v4 >> 16) & 0xff) * 9) << 1)) << 10) + 0x8000) & 0xff0000);
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_32;
    v7 = (v5 >> 16) & 0xff;
    v8 = v5 >> 24;
    v9 = v5 & 0xff;
    v10 = (v5 >> 8) & 0xff;
    a1->f0xc_32 = (((((v6 >> 24) * 27 + (uint32_t)(v8 + ((uint64_t)(v8 * 9) << 2))) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v6 & 0xff) * 27 + (v9 + ((uint64_t)(v9 * 9) << 2)) + 32) >> 6) | ((((((v6 >> 8) & 0xff) * 27 + (uint32_t)(v10 + ((uint64_t)(v10 * 9) << 2))) << 2) + 128) & 0xff00) | ((((((v6 >> 16) & 0xff) * 27 + (uint32_t)(v7 + ((uint64_t)(v7 * 9) << 2))) << 10) + 0x8000) & 0xff0000);
    v11 = a2->f0x0_32;
    v12 = a2->f0x4_32;
    v13 = (v12 >> 16) & 0xff;
    v14 = v12 >> 24;
    v15 = v12 & 0xff;
    v16 = (v12 >> 8) & 0xff;
    a1->f0x10_32 = (((((uint32_t)(v14 + ((uint64_t)(v14 * 9) << 2)) + (v11 >> 24) * 27) << 18) + 0x800000) & 0xff000000) | ((uint32_t)(v15 + ((uint64_t)(v15 * 9) << 2) + (v11 & 0xff) * 27 + 32) >> 6) | (((((uint32_t)(v16 + ((uint64_t)(v16 * 9) << 2)) + ((v11 >> 8) & 0xff) * 27) << 2) + 128) & 0xff00) | (((((uint32_t)(v13 + ((uint64_t)(v13 * 9) << 2)) + ((v11 >> 16) & 0xff) * 27) << 10) + 0x8000) & 0xff0000);
    v17 = a2->f0x4_32;
    v18 = a2->f0x0_32;
    a1->f0x14_32 = ((((uint32_t)((v17 >> 24) * 46 + ((uint64_t)((v18 >> 24) * 9) << 1)) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v17 & 0xff) * 46 + ((uint64_t)((v18 & 0xff) * 9) << 1) + 32) >> 6) | ((((uint32_t)(((v17 >> 8) & 0xff) * 46 + ((uint64_t)(((v18 >> 8) & 0xff) * 9) << 1)) << 2) + 128) & 0xff00) | ((((uint32_t)(((v17 >> 16) & 0xff) * 46 + ((uint64_t)(((v18 >> 16) & 0xff) * 9) << 1)) << 10) + 0x8000) & 0xff0000);
    v19 = a2->f0x4_32;
    v20 = a2->f0x0_32;
    a1->f0x18_32 = (((((v19 >> 24) * 55 + (v20 >> 24) * 9) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v19 & 0xff) * 55 + (uint64_t)((v20 & 0xff) * 9) + 32) >> 6) | ((((((v19 >> 8) & 0xff) * 55 + ((v20 >> 8) & 0xff) * 9) << 2) + 128) & 0xff00) | ((((((v19 >> 16) & 0xff) * 55 + ((v20 >> 16) & 0xff) * 9) << 10) + 0x8000) & 0xff0000);
    a1->f0x1c_32 = a2->f0x4_32;
    return;
}

void sub_145150210(void *a1, struct s_145150210_1 *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v3;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144fe47e0(a1, a2->f0x8_32);
    local_48 = *(uint128_t *)a2;
    sub_1451502d0(((struct s_140005030_32 *)(&local_48)), &local_38, &local_8c);
    v1 = local_8c;
    local_68 = *(uint128_t *)a2;
    sub_145150310(&local_58, &local_68, v1);
    v2 = local_38;
    v3 = v_fadd32x4(*(uint128_t *)a1, local_58);
    *(uint128_t *)a1 = v3;
    v4 = a2->f0x8_32;
    local_88 = v2;
    local_78 = v3;
    sub_145150730(a1, &local_78, v4, &local_88, v1);
    return;
}

void sub_1451502d0(struct s_1451502d0_0 *a1, void *a2, void *a3)
{
    sub_145150850(a2, a1->f0x0_32, a1->f0x4_32);
    *(uint32_u *)a3 = (uint32_t)sub_144e7a380(a1->f0x0_32, a1->f0x4_32);
    return;
}

void sub_145150310(void *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint32_u *)&g_149ff00cc != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)&g_149ff00d0;
            local_68 = *(uint128_t *)a2;
            sub_1451503b0(((struct s_1400044d0_16 *)(&local_58)), ((struct s_1451503b0_1 *)(*(uint64_u *)(((char *)(v3)) + (v1 << 3)))), ((struct s_1400044d0_16 *)(&local_68)), a3);
            v2 = v_fadd32x4(v2, local_58);
            v1 = v1 + 1;
            if (v1 >= *(uint32_u *)&g_149ff00cc) {
                *(uint128_t *)a1 = v2;
                return;
            }
        }
    }
    v2 = 0;
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1451503b0(struct s_1451503b0_0 *a1, struct s_1451503b0_1 *a2, struct s_1451503b0_2 *a3, uint128_t a4)
{
    struct s_1451503b0_32 *v1;
    float v2, v5, v6, v7, v14, v15, v17, v18, v19;
    uint128_t v3, v4, v8, v9, v12, v13, v16, v20;
    bool v10;
    uint64_t v11;
    uint8_t local_68[16];
    uint128_t local_58;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1451503b0_32 *)sub_14027aa70(a2->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0xb4_f32;
    v3 = *(uint128_t *)a3;
    if (v2 != 0.0f) {
        v4 = (uint128_t)as_u32(a3->f0x8_f32 / v2);
    } else {
        v4 = 0;
    }
    local_58 = v3;
    sub_145150550(((struct s_145150550_0 *)(a2)), local_68, &local_58, v4);
    v6 = a3->f0x8_f32;
    v5 = v1->f0x28_f32;
    v7 = v1->f0x24_f32;
    v8 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v6 - (v5 + as_f32((uint32_t)a4))), insert128(a4, as_u32(as_f32((uint32_t)a4) - v6 + v7), 0, 32), 0, 4, 2, 3), v_fsub32x4(v_shuffle32x4((uint128_t)v1->f0x2c_32, (uint128_t)as_u32(v7), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)v1->f0x20_32, 0, 4, 2, 3)));
    v9 = v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v10 = as_f32((uint32_t)v9) > 0.0f;
    if (v10) {
        v11 = 24;
    } else {
        v11 = 20;
    }
    v12 = *(uint128_t *)local_68;
    v13 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    if (v10) {
        v14 = as_f32((uint32_t)v9);
    } else {
        v14 = as_f32((uint32_t)v13);
    }
    v15 = *(float_u *)&local_68[8];
    v16 = (uint128_t)as_u32(v14 * *(float_u *)(((char *)((void *)v1)) + v11));
    *(uint64_u *)a1 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12);
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    if (__builtin_expect(!!(as_f32((uint32_t)v9) > as_f32((uint32_t)v13)), 1)) {
        v17 = as_f32((uint32_t)v9);
    } else {
        v17 = as_f32((uint32_t)v13);
    }
    a1->f0x8_f32 = (1.0f - v17) * v15 * v1->f0x1c_f32;
    v18 = a2->f0xb0_f32;
    if (!(1.0f > as_f32((uint32_t)v9))) {
        v19 = 0.0f;
    } else {
        v19 = 1.0f;
    }
    v20 = (uint128_t)as_u32(v18 * v19);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a1);
    return;
}

void sub_145150550(struct s_145150550_0 *a1, void *a2, void *a3, float a4)
{
    float v1;
    uint32_t v2, v3, v4;
    int64_t v5;
    uint128_t v6, v7;
    uint64_t v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = f32_round_floor(a4);
    v2 = f32_to_i32_trunc(v1);
    local_98 = *(uint128_t *)a3;
    sub_145150b70(a1, &local_a8, &local_98, (uint32_t)v2);
    v3 = f32_to_i32_trunc(f32_round_ceil(a4));
    v4 = a1->f0xdc_32 - 1;
    if (v3 < 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(v3 < v4 ? v3 : v4);
    }
    if (__builtin_expect(!!(v1 != a4 && (uint32_t)v5 != (uint32_t)v2), 0)) {
        local_78 = *(uint128_t *)a3;
        sub_145150b70(a1, &local_58, &local_78, v5);
        v6 = local_a8;
        v7 = (uint128_t)as_u32(a4 - v1);
        local_68 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fsub32x4(local_58, v6), v6);
        v8 = (uint64_t)&local_68;
    } else {
        local_88 = local_a8;
        v8 = (uint64_t)&local_88;
    }
    sub_145150660(a1->f0xb8_8, a2, ((void *)(v8)));
    return;
}

void sub_145150660(uint8_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = *(uint128_t *)a2;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v1, 0, 1, 2, 7);
    } else {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            return;
        }
        v7 = *(uint128_t *)a2;
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rsqrtps(v10);
        v6 = v_shuffle32x4(v7, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 4, 5, 2, 3);
    }
    *(uint128_t *)a2 = v6;
    return;
}

void sub_145150730(void *a1, void *a2, float a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16;
    float v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = *(float_u *)&g_149ff0034;
    v15 = (v14 + as_f32(a5) - a3) / (v14 - *(float_u *)&g_149ff0030);
    v16 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))) * *(float_u *)&g_149ff0038);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v1), v1);
    return;
}

void sub_145150850(void *a1, uint128_t a2, float a3)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
    if (*(uint8_t *)&g_1476d5b50 == 1) {
        sub_144e78950(&local_cc, &local_d0, f32_fma(*(float_u *)&g_1476d5b18, -0.5f, as_f32((uint32_t)a2)), f32_fma(*(float_u *)&g_1476d5b1c, 0.5f, a3));
        v1 = local_d0;
        v2 = local_cc;
        v3 = v2 + 1;
        v4 = v1 - 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v2, v1,   &v5);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v3, v1,   &v6);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v2, v4,   &v7);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v3, v4,   &v8);
        *(uint32_u *)&local_98[8] = v5;
        *(uint32_u *)&local_a8[8] = v6;
        *(uint32_u *)&local_b8[8] = v7;
        *(uint32_u *)&local_c8[8] = v8;
        sub_145150b00(local_98, &local_98[4], v2, v1);
        sub_145150b00(local_a8, &local_a8[4], v3, v1);
        sub_145150b00(local_b8, &local_b8[4], v2, v4);
        sub_145150b00(local_c8, &local_c8[4], v3, v4);
        v9 = *(uint64_u *)&g_1476d5b18;
        v10 = *(uint128_t *)local_a8;
        v11 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
        v12 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v13 = (uint128_t)as_u32(a3);
        v14 = v_shuffle32x4(v_fsub32x4(a2, v12), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12), 0, 5, 2, 3);
        v15 = rcpps(v11);
        v16 = *(uint128_t *)local_c8;
        v17 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&g_1476d5af0, v_shuffle32x4(v14, v14, 0, 1, 4, 4)), v_fmuladd32x4(v_fmuladd32x4(v15, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)));
        v18 = *(uint128_t *)local_98;
        v19 = v_fsub32x4(v17, v_fround_rdn32x4(v17));
        v20 = *(uint128_t *)local_b8;
        v21 = v_fsub32x4(v10, v18);
        v22 = v_fsub32x4(v20, v18);
        v23 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fsub32x4(v16, v_fadd32x4(v20, v21)), v21);
        v24 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v19));
        v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v16, v_fadd32x4(v22, v10)), v22);
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), u128(0x3f800000, 0x0));
    }
    return;
}

int8_t sub_145150b00(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;

    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    if (*(uint32_u *)&g_1476d5b3c <= a4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1476d5b38 > a3;
    }
    if (v1 != 0) {
        *(float_u *)a1 = f32_fma(*(float_u *)&g_1476d5b18, (float)(int32_t)a3 + 0.5f, *(float_u *)&g_1476d5af0);
        *(float_u *)a2 = f32_fma(*(float_u *)&g_1476d5b1c, (float)(int32_t)a4 + 0.5f, *(float_u *)&g_1476d5af4);
    }
    return v1;
}

void sub_145150b70(struct s_145150b70_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v4, v21, v28, v39, v54, v87, v88, v89, v111, v127;
    uint128_t v2, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v25, v32, v46, v52, v53, v71, v72,
        v73, v74, v75, v79, v80, v81, v82, v85, v86, v91, v95, v118, v123, v124, v125, v145, v146, v147;
    int32_t v3;
    struct s_145150b70_32 *v5;
    struct s_145150b70_33 *v6, *v35, *v47, *v62, *v76, *v100, *v107, *v119, *v135, *v148;
    bool v11;
    void *v12, *v24, *v29, *v31, *v41, *v42, *v44, *v56, *v57, *v59, *v66, *v67, *v69, *v94, *v96, *v104,
        *v113, *v114, *v116, *v129, *v130, *v132, *v140, *v141, *v143;
    uint64_t v20, v23, v34, v36, v38, v40, v48, v50, v51, v55, v61, v63, v65, v77, v83, v93, v99, v101,
        v103, v108, v110, v112, v120, v122, v126, v128, v134, v136, v138, v139, v149, v151;
    uint8_t v22, v26, v30, v33, v37, v43, v45, v49, v58, v60, v64, v68, v70, v78, v92, v97, v98, v102,
        v105, v106, v109, v115, v117, v121, v131, v133, v137, v142, v144, v150;
    float v27, v84, v90;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = a1->f0xdc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = v1 - 1;
    if (a4 < 0) {
        v4 = 0;
    } else {
        v4 = a4 < v3 ? a4 : v3;
    }
    v5 = ((struct s_145150b70_32 *)(*(ptr_u *)(a1->f0xe0_64 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v6 = (struct s_145150b70_33 *)v5->f0x1008_64;
    if (v6 == NULL) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v10 = v_fsub32x4(v9, v8);
    v11 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, v7) & v_fcmp_ole32x4(v7, v9)) & 3) != 0;
    if (v11) {
        local_120 = (uint64_t)a1;
        if (v11) {
            v2 = 0;
            *(uint128_t *)a2 = v2;
            return;
        }
        v12 = (void *)local_120;
        *(ptr_u *)&local_118[16] = a2;
        v13 = rcpps(v10);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v_fsub32x4(v_fadd32x4(v8, *(uint128_u *)(((char *)(v12)) + 112)), v7));
        v15 = v_shuffle32x4(v14, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3);
        v16 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v6->f0x8_32)), v15, u128(0xbf000000bf000000, 0xbf000000bf000000));
        v17 = v_ftosi_rtz32x4(v16);
        v18 = v_sub32x4(v17, v_eq32x4(v15, v15));
        v19 = v_fsub32x4(v16, v_fround_rtz32x4(v16));
        v20 = (uint32_t)(v18 >> 32);
        local_128 = (uint32_t)v18;
        v21 = (uint32_t)v18 & 0xf;
        v22 = (uint32_t)(v18 >> 32) << 4;
        v23 = ((uint32_t)(v21 + (uint64_t)v22) << 4) + (uint64_t)v5;
        do {
            v24 = (void *)(v23 + 12);
        } while (*(uint8_t *)v24 != 0);
        v25 = v_fcmp_olt32x4(v19, 0);
        v26 = movemask64x2(v_shuffle32x4(v25, v25, 0, 0, 5, 5));
        if ((v26 & 1) != 0) {
            v27 = 0.0f;
        } else {
            v27 = f32_min_x86(1.0f, as_f32((uint32_t)v19));
        }
        if ((v26 & 2) != 0) {
            v28 = 0;
        } else {
            v28 = as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))));
        }
        v29 = (void *)(v23 + 13);
        v30 = atomic_add8((uint64_t)v29, 1);
        *(uint64_u *)local_118 = 0x7fc000007fc00000;
        *(uint64_u *)&local_118[8] = 0x7fc000007fc00000;
        v31 = (void *)(v23 + 4);
        v32 = v_eq32x4(v18, v18);
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v31, v18)) & v32 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v23)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v32 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        v33 = atomic_add8((uint64_t)v29, 255);
        v34 = v20 << 32;
        if (*(uint128_u *)local_118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v35 = (struct s_145150b70_33 *)v5->f0x1008_64;
            v36 = *(uint64_u *)v35->f0x0_64;
            if (v36 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v36)(v35, local_118, local_128, v20, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v35, ((struct s_14027d780_0 *)(local_118)), local_128, (uint32_t)(v18 >> 32), 0, 0, __noarg, 2, 0);
            }
            v37 = atomic_cas8((uint64_t)v24, 0, 1);
            if ((uint8_t)-v37 != 0) {
                v32 = __clobbered_xmm1;
            } else {
                v38 = local_128 + v34;
                while (*(uint8_t *)v29 != 0) {
                }
                *(uint64_u *)v31 = v38;
                *(uint32_u *)v23 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)local_118, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v24 = 0;
                v32 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v39 = (uint32_t)v17 & 0xf;
        v40 = ((v39 | v22) << 4) + (uint64_t)v5;
        do {
            v41 = (void *)(v40 + 12);
        } while (*(uint8_t *)v41 != 0);
        v42 = (void *)(v40 + 13);
        v43 = atomic_add8((uint64_t)v42, 1);
        *(uint64_u *)local_d8 = 0x7fc000007fc00000;
        *(uint64_u *)&local_d8[8] = 0x7fc000007fc00000;
        v44 = (void *)(v40 + 4);
        if (*(uint32_u *)v44 == (uint32_t)v17 && *(uint32_u *)(v40 + 8) == (uint32_t)(v18 >> 32)) {
            *(uint128_t *)local_d8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v40)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v32 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        v45 = atomic_add8((uint64_t)v42, 255);
        v46 = *(uint128_t *)local_d8;
        if (v46 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v47 = (struct s_145150b70_33 *)v5->f0x1008_64;
            v48 = *(uint64_u *)v47->f0x0_64;
            if (v48 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v48)(v47, local_d8, (uint32_t)v17, v20, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v47, ((struct s_14027d780_0 *)(local_d8)), (uint32_t)v17, (uint32_t)(v18 >> 32), 0, 0, __noarg, 2, 0);
            }
            v49 = atomic_cas8((uint64_t)v41, 0, 1);
            if ((uint8_t)-v49 != 0) {
                v46 = *(uint128_t *)local_d8;
                v32 = __clobbered_xmm1;
            } else {
                v50 = ((uint64_t)(uint32_t)(v18 >> 32) << 32) | (uint32_t)v17;
                while (*(uint8_t *)v42 != 0) {
                }
                *(uint64_u *)v44 = v50;
                v46 = *(uint128_t *)local_d8;
                *(uint32_u *)v40 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v46, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v41 = 0;
                v32 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v51 = (uint32_t)(v17 >> 32);
        v52 = *(uint128_t *)local_118;
        v53 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
        v54 = (uint8_t)((uint32_t)(v17 >> 32) << 4);
        v55 = ((v21 | v54) << 4) + (uint64_t)v5;
        do {
            v56 = (void *)(v55 + 12);
        } while (*(uint8_t *)v56 != 0);
        v57 = (void *)(v55 + 13);
        v58 = atomic_add8((uint64_t)v57, 1);
        local_e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v59 = (void *)(v55 + 4);
        if (*(uint32_u *)v59 == (uint32_t)local_128 && *(uint32_u *)(v55 + 8) == (uint32_t)(v17 >> 32)) {
            v32 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v55)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            local_e8 = v32;
        }
        v60 = atomic_add8((uint64_t)v57, 255);
        v61 = v51 << 32;
        if (local_e8 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v62 = (struct s_145150b70_33 *)v5->f0x1008_64;
            v63 = *(uint64_u *)v62->f0x0_64;
            if (v63 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v63)(v62, &local_e8, local_128, v51, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v62, ((struct s_14027d780_0 *)(&local_e8)), local_128, (uint32_t)(v17 >> 32), 0, 0, __noarg, 2, 0);
            }
            v64 = atomic_cas8((uint64_t)v56, 0, 1);
            if ((uint8_t)-v64 != 0) {
                v32 = __clobbered_xmm1;
            } else {
                local_128 = local_128 + v61;
                while (*(uint8_t *)v57 != 0) {
                }
                *(uint64_u *)v59 = local_128;
                *(uint32_u *)v55 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), local_e8, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v56 = 0;
                v32 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v65 = ((v39 | v54) << 4) + (uint64_t)v5;
        do {
            v66 = (void *)(v65 + 12);
        } while (*(uint8_t *)v66 != 0);
        v67 = (void *)(v65 + 13);
        v68 = atomic_add8((uint64_t)v67, 1);
        local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v69 = (void *)(v65 + 4);
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v69, v17)) & v_eq32x4(v32, v32) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            local_f8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v65)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        v70 = atomic_add8((uint64_t)v67, 255);
        v71 = local_f8;
        if (v71 != u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v72 = v_fmuladd32x4(v_fsub32x4(local_e8, v71), v53, v71);
            v73 = v28;
            v74 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v53, v_fsub32x4(v52, v46), v46), v72), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v72);
            a1 = (struct s_145150b70_0 *)local_120;
            a2 = *(ptr_u *)&local_118[16];
            v75 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v74, *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)(((char *)((void *)a1)) + 48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v75), v75);
            *(uint128_t *)a2 = v2;
            return;
        }
        v76 = (struct s_145150b70_33 *)v5->f0x1008_64;
        v77 = *(uint64_u *)v76->f0x0_64;
        if (v77 != (uint64_t)class_1461e04b8__vf0) {
            ((fn_t)v77)(v76, &local_f8, (uint32_t)v17, v51, 0, 0, 0, 2, 0);
        } else {
            class_1461e04b8__vf0((struct class_1461e04b8 *)v76, ((struct s_14027d780_0 *)(&local_f8)), (uint32_t)v17, (uint32_t)(v17 >> 32), 0, 0, __noarg, 2, 0);
        }
        v78 = atomic_cas8((uint64_t)v66, 0, 1);
        if ((uint8_t)-v78 != 0) {
            v71 = local_f8;
        } else {
            do {
            } while (*(uint8_t *)v67 != 0);
            *(uint64_u *)v69 = v17;
            v71 = local_f8;
            *(uint32_u *)v65 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v71, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint8_t *)v66 = 0;
        }
        v72 = v_fmuladd32x4(v_fsub32x4(local_e8, v71), v53, v71);
        v73 = v28;
        v74 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v53, v_fsub32x4(v52, v46), v46), v72), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v72);
        a1 = (struct s_145150b70_0 *)local_120;
        a2 = *(ptr_u *)&local_118[16];
    } else {
        v79 = rcpps(v10);
        v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v79, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v_fsub32x4(v_fadd32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 112)), v7));
        v81 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v6->f0x8_32)), v_shuffle32x4(v80, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3), u128(0xbf000000bf000000, 0xbf000000bf000000));
        v82 = v_ftosi_rtz32x4(v81);
        v83 = (uint32_t)v82;
        v84 = as_f32((uint32_t)v81) - f32_round_trunc(as_f32((uint32_t)v81));
        v85 = insert128(v81, as_u32(v84), 0, 32);
        v86 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        v87 = (uint32_t)(v82 >> 32) + 1;
        v88 = (uint32_t)v82 + 1;
        v89 = v88 & 0xf;
        v90 = as_f32((uint32_t)v86) - as_f32((uint32_t)v_sitof32x4(v_shuffle32x4(v82, v82, 1, 1, 1, 1)));
        v91 = insert128(v86, as_u32(v90), 0, 32);
        v92 = v87 << 4;
        v93 = ((uint32_t)(v89 + (uint64_t)v92) << 4) + (uint64_t)v5;
        do {
            v94 = (void *)(v93 + 12);
        } while (*(uint8_t *)v94 != 0);
        if (v84 > 1.0f) {
            v85 = 0x3f800000;
        }
        if (__builtin_expect(!!(v90 > 1.0f), 1)) {
            v95 = 0x3f800000;
        } else {
            v95 = v91;
        }
        if (__builtin_expect(!!(0.0f > v84 || 0.0f > v90), 0)) {
            *(uint64_u *)&local_118[24] = v83;
            local_120 = (uint64_t)a1;
            *(ptr_u *)&local_118[16] = a2;
            v85 = v85 & insert128(v81, (uint32_t)-(int32_t)!(v84 < 0.0f), 0, 32);
            v96 = (void *)(v93 + 13);
            v97 = atomic_add8((uint64_t)v96, 1);
            v95 = ~insert128(v86, (uint32_t)-(int32_t)(v90 < 0.0f), 0, 32) & v95;
            *(uint64_u *)local_118 = 0x7fc000007fc00000;
            *(uint64_u *)&local_118[8] = 0x7fc000007fc00000;
            if (*(uint32_u *)(v93 + 4) != v88 || *(uint32_u *)(v93 + 8) != v87) {
                v91 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            } else {
                *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v93)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v91 = u128(0x3b8080813b808081, 0x3b8080813b808081);
            }
            v98 = atomic_add8((uint64_t)v96, 255);
            v99 = (uint64_t)v87 << 32;
            if (*(uint128_u *)local_118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
                v100 = (struct s_145150b70_33 *)v5->f0x1008_64;
                v101 = *(uint64_u *)v100->f0x0_64;
                if (__builtin_expect(!!(v101 != (uint64_t)class_1461e04b8__vf0), 0)) {
                    ((fn_t)v101)(v100, local_118, v88, v87, 0, 0, 0, 2, 0);
                } else {
                    class_1461e04b8__vf0((struct class_1461e04b8 *)v100, ((struct s_14027d780_0 *)(local_118)), v88, v87, 0, 0, __noarg, 2, 0);
                }
                v102 = atomic_cas8((uint64_t)v94, 0, 1);
                if ((uint8_t)-v102 == 0) {
                    v103 = v99 + v88;
                    while (*(uint8_t *)v96 != 0) {
                    }
                    a1 = (struct s_145150b70_0 *)local_120;
                    a2 = *(ptr_u *)&local_118[16];
                    goto L_b60;
                }
                v91 = __clobbered_xmm1;
            }
            a1 = (struct s_145150b70_0 *)local_120;
            a2 = *(ptr_u *)&local_118[16];
            goto L_b61;
        }
        v104 = (void *)(v93 + 13);
        v105 = atomic_add8((uint64_t)v104, 1);
        *(uint64_u *)local_118 = 0x7fc000007fc00000;
        *(uint64_u *)&local_118[8] = 0x7fc000007fc00000;
        if (__builtin_expect(!!(*(uint32_u *)(v93 + 4) == v88 && *(uint32_u *)(v93 + 8) == v87), 1)) {
            *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v93)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v91 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        v106 = atomic_add8((uint64_t)v104, 255);
        v99 = (uint64_t)v87 << 32;
        if (__builtin_expect(!!(*(uint128_u *)local_118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)), 1)) {
            local_120 = (uint64_t)a1;
            v107 = (struct s_145150b70_33 *)v5->f0x1008_64;
            *(uint64_u *)&local_118[24] = v83;
            local_128 = (uint64_t)v5;
            v108 = *(uint64_u *)v107->f0x0_64;
            if (v108 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v108)(v107, local_118, v88, v87, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v107, ((struct s_14027d780_0 *)(local_118)), v88, v87, 0, 0, __noarg, 2, 0);
            }
            v109 = atomic_cas8((uint64_t)v94, 0, 1);
            if (__builtin_expect(!!((uint8_t)-v109 != 0), 1)) {
                v5 = (struct s_145150b70_32 *)local_128;
                a1 = (struct s_145150b70_0 *)local_120;
                v91 = __clobbered_xmm1;
                goto L_b61;
            }
            a1 = (struct s_145150b70_0 *)local_120;
            v5 = (struct s_145150b70_32 *)local_128;
            v103 = v99 + v88;
            while (*(uint8_t *)v104 != 0) {
            }
        L_b60:
            *(uint64_u *)(v93 + 4) = v103;
            *(uint32_u *)v93 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)local_118, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint8_t *)v94 = 0;
            v91 = u128(0x437f0000437f0000, 0x437f0000437f0000);
        L_b61:
            v83 = *(uint64_u *)&local_118[24];
        }
        v110 = (uint32_t)v83;
        v111 = (uint32_t)v83 & 0xf;
        v112 = ((v111 | v92) << 4) + (uint64_t)v5;
        do {
            v113 = (void *)(v112 + 12);
        } while (*(uint8_t *)v113 != 0);
        v114 = (void *)(v112 + 13);
        v115 = atomic_add8((uint64_t)v114, 1);
        *(uint64_u *)local_d8 = 0x7fc000007fc00000;
        *(uint64_u *)&local_d8[8] = 0x7fc000007fc00000;
        v116 = (void *)(v112 + 4);
        if (*(uint32_u *)v116 == (uint32_t)v83 && *(uint32_u *)(v112 + 8) == v87) {
            *(uint128_t *)local_d8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v112)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v91 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        v117 = atomic_add8((uint64_t)v114, 255);
        v118 = *(uint128_t *)local_d8;
        if (v118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            local_120 = (uint64_t)a1;
            v119 = (struct s_145150b70_33 *)v5->f0x1008_64;
            *(ptr_u *)&local_118[16] = a2;
            *(uint64_u *)&local_d8[24] = v110;
            local_128 = (uint64_t)v5;
            v120 = *(uint64_u *)v119->f0x0_64;
            if (v120 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v120)(v119, local_d8, v83, v87, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v119, ((struct s_14027d780_0 *)(local_d8)), v83, v87, 0, 0, __noarg, 2, 0);
            }
            v121 = atomic_cas8((uint64_t)v113, 0, 1);
            v110 = *(uint64_u *)&local_d8[24];
            if ((uint8_t)-v121 != 0) {
                v5 = (struct s_145150b70_32 *)local_128;
                v118 = *(uint128_t *)local_d8;
                a1 = (struct s_145150b70_0 *)local_120;
                a2 = *(ptr_u *)&local_118[16];
                v91 = __clobbered_xmm1;
            } else {
                a2 = *(ptr_u *)&local_118[16];
                a1 = (struct s_145150b70_0 *)local_120;
                v5 = (struct s_145150b70_32 *)local_128;
                v122 = v99 | v110;
                while (*(uint8_t *)v114 != 0) {
                }
                *(uint64_u *)v116 = v122;
                v118 = *(uint128_t *)local_d8;
                *(uint32_u *)v112 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v118, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v113 = 0;
                v91 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v123 = *(uint128_t *)local_118;
        v124 = (uint32_t)v85;
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = (uint32_t)(v82 >> 32);
        v127 = (uint8_t)((uint32_t)(v82 >> 32) << 4);
        v128 = ((v89 | v127) << 4) + (uint64_t)v5;
        do {
            v129 = (void *)(v128 + 12);
        } while (*(uint8_t *)v129 != 0);
        v130 = (void *)(v128 + 13);
        v131 = atomic_add8((uint64_t)v130, 1);
        local_e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v132 = (void *)(v128 + 4);
        if (*(uint32_u *)v132 == v88 && *(uint32_u *)(v128 + 8) == (uint32_t)(v82 >> 32)) {
            v91 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v128)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            local_e8 = v91;
        }
        v133 = atomic_add8((uint64_t)v130, 255);
        v134 = v126 << 32;
        if (local_e8 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v135 = (struct s_145150b70_33 *)v5->f0x1008_64;
            *(uint64_u *)&local_d8[24] = v110;
            *(uint64_u *)&local_118[24] = v83;
            local_128 = (uint64_t)v5;
            v136 = *(uint64_u *)v135->f0x0_64;
            if (v136 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v136)(v135, &local_e8, v88, v126, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v135, ((struct s_14027d780_0 *)(&local_e8)), v88, (uint32_t)(v82 >> 32), 0, 0, __noarg, 2, 0);
            }
            v137 = atomic_cas8((uint64_t)v129, 0, 1);
            v5 = (struct s_145150b70_32 *)local_128;
            v83 = *(uint64_u *)&local_118[24];
            v110 = *(uint64_u *)&local_d8[24];
            if ((uint8_t)-v137 != 0) {
                v91 = __clobbered_xmm1;
            } else {
                v138 = ((uint64_t)(uint32_t)(v82 >> 32) << 32) | v88;
                while (*(uint8_t *)v130 != 0) {
                }
                *(uint64_u *)v132 = v138;
                *(uint32_u *)v128 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), local_e8, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v129 = 0;
                v91 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v139 = ((v111 | v127) << 4) + (uint64_t)v5;
        do {
            v140 = (void *)(v139 + 12);
        } while (*(uint8_t *)v140 != 0);
        v141 = (void *)(v139 + 13);
        v142 = atomic_add8((uint64_t)v141, 1);
        local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v143 = (void *)(v139 + 4);
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v143, v82)) & v_eq32x4(v91, v91) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            local_f8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v139)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        v144 = atomic_add8((uint64_t)v141, 255);
        v145 = local_f8;
        if (v145 != u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v146 = v_fmuladd32x4(v_fsub32x4(local_e8, v145), v125, v145);
            v147 = (uint32_t)v95;
            v74 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v125, v_fsub32x4(v123, v118), v118), v146), v_shuffle32x4(v147, v147, 0, 0, 0, 0), v146);
            v75 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v74, *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)(((char *)((void *)a1)) + 48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v75), v75);
            *(uint128_t *)a2 = v2;
            return;
        }
        v148 = (struct s_145150b70_33 *)v5->f0x1008_64;
        v149 = *(uint64_u *)v148->f0x0_64;
        if (v149 != (uint64_t)class_1461e04b8__vf0) {
            ((fn_t)v149)(v148, &local_f8, v83, v126, 0, 0, 0, 2, 0);
        } else {
            class_1461e04b8__vf0((struct class_1461e04b8 *)v148, ((struct s_14027d780_0 *)(&local_f8)), v83, (uint32_t)(v82 >> 32), 0, 0, __noarg, 2, 0);
        }
        v150 = atomic_cas8((uint64_t)v140, 0, 1);
        if ((uint8_t)-v150 != 0) {
            v145 = local_f8;
        } else {
            v151 = v134 | v110;
            do {
            } while (*(uint8_t *)v141 != 0);
            *(uint64_u *)v143 = v151;
            v145 = local_f8;
            *(uint32_u *)v139 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v145, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint8_t *)v140 = 0;
        }
        v146 = v_fmuladd32x4(v_fsub32x4(local_e8, v145), v125, v145);
        v147 = (uint32_t)v95;
        v74 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v125, v_fsub32x4(v123, v118), v118), v146), v_shuffle32x4(v147, v147, 0, 0, 0, 0), v146);
    }
    v75 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v74, *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)(((char *)((void *)a1)) + 48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v75), v75);
    *(uint128_t *)a2 = v2;
    return;
}

struct s_145151ff0_0 *class_1461e04b8__vf0(struct class_1461e04b8 *self, struct s_145151ff0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    v1 = a9;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    *(uint128_t *)a2 = 0;
    sub_145151c10(a2, self, a3, a4, v3, v4, v2, v1);
    return a2;
}

void sub_145151c10(struct s_145151ff0_0 *a1, struct class_1461e04b8 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v4;
    uint32_t v2, v3;
    struct s_145151ff0_1 *v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    local_2c = a4;
    local_30 = a3;
    v4 = a2->f0xf_8;
    v5 = (struct s_145151ff0_1 *)sub_145151c90(((struct s_14514f550_32 *)(a2)), &local_30, &local_2c, &a5, v2, v1);
    sub_145151ff0(a1, v5, local_30, local_2c, v4, v3);
    return;
}

void *sub_145151c90(struct s_145151c90_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v6, v8;
    uint32_t v2, v3, v13, v14, v18, v21, v25, v26, v27, v28, v29;
    uint64_t v4, v5, v9, v11, v15, v16, v20, v22, v23, v30;
    int64_t v7;
    struct s_145151c90_32 *v10, *v12;
    void *v17, *v24;
    int32_t v19;

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)sub_145151ef0(a1->f0xc_16, a1->f0xe_8, (uint8_t)v2);
    v4 = sub_145151ee0(a1->f0xa_16, (uint8_t)v2);
    v5 = sub_145151ee0(a1->f0x8_16, (uint8_t)v2);
    sub_145151f60(a2, a3, a4, (uint32_t)v5, (uint32_t)v4, v3, v1);
    v6 = a1->f0xf_8;
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | v6;
    if (!((((uint8_t)(v7 - 94) < 6) | ((uint8_t)(v7 - 70) < 15)) == 0)) {
        if (a1->f0x4a_8 != 0) {
            v9 = sub_144d9f3c0(v6);
            goto L_b7;
        }
        v12 = (struct s_145151c90_32 *)a1->f0x38_64;
        v20 = *(uint32_u *)a4;
        v19 = *(uint32_u *)a3;
    } else {
        v8 = v7 - 121;
        if (a1->f0x4a_8 != 0) {
            v9 = sub_144d9f3c0(v6);
            if (v8 < 4) goto L_b7;
            v10 = (struct s_145151c90_32 *)a1->f0x38_64;
            v11 = VCALL(v10, 3)(v10, *(uint32_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4, 0);
            return (void *)(v11 + a1->f0x18_64);
        }
        v12 = (struct s_145151c90_32 *)a1->f0x38_64;
        v13 = *(uint32_u *)a4;
        v14 = *(uint32_u *)a3;
        if (v8 >= 4) {
            v15 = *(uint32_u *)a2;
            v16 = *(uint64_u *)(v12->f0x0_64 + 16);
            if (v16 != (uint64_t)class_1461ecef0__vf2) {
                v11 = ((fn_t)v16)(v12, v15, v14, v13, 0);
                return (void *)(v11 + a1->f0x18_64);
            }
            v17 = (void *)v12->f0x8_64;
            v18 = v12->f0x1c_32;
            v11 = VCALL(v17, 6)(v17, 0, v12->f0x14_32, v15, v14, v18 != 0 ? v18 : v13, 0, 0);
            return (void *)(v11 + a1->f0x18_64);
        }
        v19 = v14;
        v20 = v13;
    }
    v21 = v19 >> 2;
    v22 = *(uint64_u *)(v12->f0x0_64 + 16);
    v23 = (uint32_t)(*(int32_u *)a2 >> 2);
    if (__builtin_expect(!!(v22 != (uint64_t)class_1461ecef0__vf2), 1)) {
        v11 = ((fn_t)v22)(v12, v23, v21, v20, 0);
        return (void *)(v11 + a1->f0x18_64);
    }
    v24 = (void *)v12->f0x8_64;
    v25 = v12->f0x1c_32;
    v11 = VCALL(v24, 6)(v24, 0, v12->f0x14_32, v23, v21, v25 != 0 ? v25 : (uint32_t)v20, 0, 0);
    return (void *)(v11 + a1->f0x18_64);
L_b7:
    v26 = ((uint32_t)v9 << 1) & 0x1ffffffe;
    v27 = *(uint32_u *)a2 >> 2;
    v28 = *(uint32_u *)a3 >> 2;
    v29 = (uint32_t)sub_145151f10(a1->f0x8_16, v6, (uint8_t)v2) >> 2;
    v30 = sub_145151f10(a1->f0xa_16, v6, (uint8_t)v2);
    return (void *)(((((uint32_t)v30 >> 2) * *(uint32_u *)a4 + v28) * v29 + v27) * v26 + a1->f0x18_64);
}

int32_t sub_145151ee0(uint16_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a1 >> (a2 & 0x1f);
    return v1 + (v1 == 0);
}

int32_t sub_145151ef0(uint16_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        v1 = (uint32_t)a1 >> (a3 & 0x1f);
        return v1 + (v1 == 0);
    }
    return 1;
}

int32_t sub_145151f10(uint16_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = (uint8_t)((uint8_t)a2 - 121) < 4 ? 3 : ((uint8_t)(a2 - 70) < 15 ? 3 : (uint32_t)((uint64_t)((uint8_t)(a2 - 94) < 6) * 3));
    v2 = ~v1 & ((uint32_t)sub_145151ee0(a1, a3) + v1);
    return v2;
}

void sub_145151f60(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    int32_t v1, v2, v4, v5, v6, v7, v8, v9;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a7 != 0), 0)) {
        *(uint32_u *)a1 = (int32_t)((uint32_t)(*(int32_u *)a1 % (int32_t)a4) + a4) % (int32_t)a4;
        *(uint32_u *)a2 = (*(int32_u *)a2 % v1 + v1) % v1;
        v3 = (*(int32_u *)a3 % v2 + v2) % v2;
    } else {
        v4 = *(uint32_u *)a1;
        v5 = (uint32_t)a4 - 1;
        v6 = v1 - 1;
        *(uint32_u *)a1 = v4 < 0 ? 0 : (v4 < v5 ? v4 : v5);
        v7 = *(uint32_u *)a2;
        *(uint32_u *)a2 = v7 < 0 ? 0 : (v7 < v6 ? v7 : v6);
        v8 = v2 - 1;
        v9 = *(uint32_u *)a3;
        v3 = v9 < 0 ? 0 : (v9 < v8 ? v9 : v8);
    }
    *(uint32_u *)a3 = v3;
    return;
}

void sub_145151ff0(struct s_145151ff0_0 *a1, struct s_145151ff0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t r13;
    uint64_t rax;
    uint8_t v1, v5, v24;
    uint64_t v2, v4, v6, v11, v36, v37, v47;
    int32_t v3, v8, v9, v10, v17, v18, v25, v26, v27, v30, v38, v39, v48;
    bool v7, v21, v28;
    uint128_t v12, v13, v14, v15, v16, v19, v20, v22, v23, v29, v31, v32, v33, v34, v35, v40, v41, v42,
        v43, v44, v45, v46, v49, v50, v51;
    float v52, v53;
    uint8_t local_148[47];
    uint8_t local_119;
    uint8_t local_118[64];

    v1 = a5;
    v2 = (rax & 0xffffffffffffff00) | v1;
    v3 = a6;
    if (__builtin_expect(!!((uint8_t)(v2 - 70) > 14 && (uint32_t)((uint64_t)v1 - 94) >= 6 && (uint32_t)v1 - 121 >= 4), 1)) {
        sub_14027d780(a1, a2, (uint32_t)v2, v3); return;
    }
    local_119 = 0;
    v4 = sub_145152790((uint32_t)v2, &local_119, v1 == 118);
    v5 = local_119;
    v6 = (uint32_t)((r13 & 0xffffffffffffff00) | v5);
    v7 = v5 == 3;
    if (__builtin_expect(!!(v7), 0)) {
        v6 = (v6 & 0xffffffffffffff00) | 2;
    }
    v8 = a3 & 3;
    v9 = a4 & 3;
    if (__builtin_expect(!!((uint8_t)v4 != 70), 0)) {
        if (__builtin_expect(!!((uint8_t)v4 != 97), 0)) {
            v10 = (uint64_t)(uint8_t)v4 - 73;
            if (__builtin_expect(!!(v10 > 9), 1)) {
                if ((uint8_t)v4 != 94) {
                    *(uint128_u *)a1 = 0;
                    return;
                }
                sub_1424852c0(a2->f0x0_64, a2->f0x8_64, ((struct s_1424883d0_1 *)(local_118)));
                v11 = (uint64_t)local_148 + ((v9 << 5) + ((uint64_t)v8 << 3));
                v12 = *(uint32_u *)(v11 + 50);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 48),   &v13);
                __unknown("unlifted vcvtph2ps",   v12,   &v14);
                v15 = v_shuffle32x4(v_shuffle32x4(v13, u128(0x3f80000000000000, 0x0), 0, 1, 6, 7), v14, 0, 3, 4, 5);
                v16 = v_shuffle32x4(v15, v15, 0, 2, 7, 5);
            } else {
                switch ((uint64_t)v10) {
                case 0:
                    sub_145eb27e0(a2->f0x8_16, a2->f0xa_16, ((struct s_1400f8e20_33 *)(local_118)));
                    v17 = *(uint32_u *)(local_148 + ((uint64_t)(lshr32((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + v9 + 12), (uint8_t)(v8 << 1)) & 3) << 2) + 48);
                    v18 = (uint32_t)*(uint8_t *)(((char *)((void *)a2)) + ((uint32_t)(v8 + ((uint64_t)v9 << 2)) >> 1)) >> ((uint8_t)(v8 << 2) & 4);
                    v19 = v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)v17, (uint8_t)(v17 >> 8), 8, 8), (uint8_t)(v17 >> 16), 16, 8), (uint8_t)((v18 << 4) | (v18 & 0xf)), 24, 8));
                    v16 = v_fmul32x4(v_sitof32x4(v19), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    break;
                case 1: case 2: case 4: case 5: case 7: case 8:
                    *(uint128_u *)a1 = 0;
                    return;
                case 3:
                    sub_1424850a0(a2, local_118, v8, v9);
                    v20 = v_zext8to32x4(*(uint32_u *)local_118);
                    v16 = v_fmul32x4(v_sitof32x4(v20), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    break;
                case 6:
                    v16 = v_shuffle32x4(sub_14027dfb0(a2, v8, v9, (uint8_t)v6 == 4), u128(0x3f80000000000000, 0x0), 0, 5, 6, 7);
                    break;
                case 9:
                    v21 = (uint8_t)v6 == 4;
                    v22 = sub_14027dfb0(((char *)((void *)a2)) + 8, v8, v9, v21);
                    v23 = (uint64_t)sub_14027dfb0(a2, v8, v9, v21);
                    v16 = v_shuffle64x2(v_shuffle32x4(v_shuffle64x2(v23, v23, 0, 0), v22, 0, 1, 2, 4), 0x3f80000000000000, 1, 2);
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v24 = a2->f0x0_8;
            v25 = (v6 & 0xffffffffffffff00) | v24;
            if ((v24 & 1) != 0) {
                sub_14027e5f0(((struct s_14027aab0_0 *)(a2)), ((struct s_14027aab0_32 *)(local_118)), __noarg);
            } else {
                v26 = 0xffffffff;
                for (;;) {
                    v27 = v26 + 1;
                    v28 = v27 > 6;
                    if (v28) break;
                    if (((uint8_t)v25 & 2) == 0) {
                        v26 = v27;
                        v25 = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 >> 1);
                    } else {
                        break;
                    }
                }
                if (v28) {
                    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_118 = v256(0, 0, 0, 0);
                } else {
                    switch ((uint64_t)v27) {
                    case 0:
                        sub_14514f950(a2, ((struct s_14027aab0_32 *)(local_118)));
                        break;
                    case 1:
                        sub_14027ce40(((struct s_14027aab0_0 *)(a2)), local_118);
                        break;
                    case 2:
                        sub_14027aab0(((struct s_14027aab0_0 *)(a2)), local_118, __noarg, __noarg);
                        break;
                    case 3:
                        sub_145152960(((struct s_145152960_0 *)(a2)), local_118);
                        break;
                    case 4:
                        sub_14027bb00(((struct s_14027aab0_0 *)(a2)), local_118);
                        break;
                    case 5:
                        sub_14027b140(a2, local_118);
                        break;
                    case 6:
                        sub_14027c690(((struct s_14027aab0_0 *)(a2)), ((struct s_14027aab0_32 *)(local_118)));
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            v29 = v_zext8to32x4(*(uint32_u *)(local_148 + ((v9 << 4) + ((uint64_t)v8 << 2)) + 48));
            v16 = v_fmul32x4(v_sitof32x4(v29), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
    } else {
        v30 = a2->f0x0_32;
        v31 = v_zext16to32x4((uint64_t)v_lshr16x8((uint128_t)v30, 5) & 0x3f003f003f003f);
        v32 = (v_shl32x4(v31, 4) & u128(0x30000000300, 0x30000000300)) | v_shl32x4(v31, 10);
        v33 = v_zext16to32x4((uint64_t)v30 & 0x1f001f001f001f);
        v34 = v_zext16to32x4((uint64_t)v_lshr16x8((uint128_t)v30, 11));
        v35 = (v_shl32x4(v33, 14) & u128(0x7000000070000, 0x7000000070000)) | v_shl32x4(v33, 19);
        v36 = v_shl32x4(v34, 3) | v_lshr32x4(v34, 2);
        *(uint64_u *)local_118 = v36 | (uint64_t)v35 | ((uint64_t)v32 | 0xff000000ff000000);
        if ((uint16_t)v30 <= (uint16_t)(v30 >> 16)) {
            v37 = v_add32x4(v_shlv32x4(v_add32x4(v_lshrv32x4(v_shuffle32x4(v35, v32, 0, 4, 1, 5), u128(0x800000010, 0x800000010)), v_lshrv32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 1, 1, 1, 1), v32, 0, 5, 2, 3), u128(0x800000010, 0x800000010))), 0x70000000f), 0x8000008000) & 0xff0000ff0000;
            v38 = (uint32_t)(v37 >> 32) | ((uint32_t)v37 | (((uint32_t)((uint8_t)(v36 >> 32) + (uint64_t)(uint8_t)v36 + 1) >> 1) & 0xff));
            v39 = 0;
        } else {
            v40 = v_lshr32x4(v32, 8);
            v41 = v_lshr32x4(v35, 16);
            v42 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v40, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v40, 16), 0));
            v43 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v41, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v41, 16), 0));
            v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v45 = v_shuffle16x8(v_shuffle32x4(v44, v44, 1, 0, 2, 3), v_shuffle32x4(v41, v40, 0, 5, 2, 3), 0, 8, 1, 9, 2, 10, 3, 11);
            v46 = v_shuffle32x4(v45, v45, 0, 2, 2, 3);
            v38 = ((((uint32_t)v_add32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) << 10) + 0x8000) & 0xff0000) | (((uint32_t)(((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) << 2) + 128) & 0xff00) | ((uint32_t)((uint32_t)v36 * 43 + (uint64_t)(uint32_t)((uint32_t)(v36 >> 32) + ((uint64_t)((uint32_t)(v36 >> 32) * 5) << 2)) + 32) >> 6));
            v47 = v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v46, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v46, 16), u128(0x2b, 0x2b00000015))), 0x20000000a), 0x8000008000) & 0xff0000ff0000;
            v48 = (uint32_t)(v47 >> 32) | ((uint32_t)v47 | ((uint32_t)((uint32_t)(v36 >> 32) * 43 + (uint64_t)(uint32_t)((uint32_t)v36 + ((uint64_t)((uint32_t)v36 * 5) << 2)) + 32) >> 6)) | 0xff000000;
            v39 = v48;
        }
        *(uint32_u *)&local_118[8] = v38 | 0xff000000;
        *(uint32_u *)&local_118[12] = v39;
        v49 = v_zext8to32x4(*(uint32_u *)(local_148 + ((uint64_t)(lshr32((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + v9 + 4), (uint8_t)(v8 << 1)) & 3) << 2) + 48));
        v16 = v_fmul32x4(v_sitof32x4(v49), u128(0x3b8080813b808081, 0x3b8080813b808081));
    }
    v50 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v51 = v_shuffle64x2(v16, v16, 1, 2);
    *(uint128_u *)a1 = v16;
    if (__builtin_expect(!!(v7), 0)) {
        if (0.0f >= as_f32((uint32_t)v16)) {
            v52 = 0.0f;
        } else if (0.04045f >= as_f32((uint32_t)v16)) {
            v52 = as_f32((uint32_t)v16) * 0.07739938f;
        } else if (!(1.0f >= as_f32((uint32_t)v16))) {
            v52 = 1.0f;
        } else {
            v52 = as_f32((uint32_t)as_u128(powf(f32_fma(as_f32((uint32_t)v16), 0.94786733f, 0.052132703f), 2.4f)));
        }
        a1->f0x0_f32 = v52;
        if (0.0f >= as_f32((uint32_t)v50)) {
            v53 = 0.0f;
        } else if (0.04045f >= as_f32((uint32_t)v50)) {
            v53 = as_f32((uint32_t)v50) * 0.07739938f;
        } else if (!(1.0f >= as_f32((uint32_t)v50))) {
            v53 = 1.0f;
        } else {
            v53 = as_f32((uint32_t)as_u128(powf(f32_fma(as_f32((uint32_t)v50), 0.94786733f, 0.052132703f), 2.4f)));
        }
        a1->f0x4_f32 = v53;
        if (0.0f >= as_f32((uint32_t)v51)) {
            v51 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v51)) {
            v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v51))) {
            v51 = 0x3f800000;
        } else {
            v51 = powf(f32_fma(as_f32((uint32_t)v51), 0.94786733f, 0.052132703f), 2.4f);
        }
        a1->f0x8_32 = v51;
    } else {
        v52 = as_f32((uint32_t)v16);
        v53 = as_f32((uint32_t)v50);
    }
    if (__builtin_expect(!!(v3 != 2), 0)) {
        *(float_u *)local_118 = v52;
        *(float_u *)&local_118[4] = v53;
        *(uint32_u *)&local_118[8] = v51;
        *(uint32_u *)&local_118[12] = (uint32_t)(v16 >> 96);
        a1->f0x0_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), v3 & 7);
        a1->f0x4_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), (v3 >> 3) & 7);
        a1->f0x8_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), (v3 >> 6) & 7);
        a1->f0xc_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), (v3 >> 9) & 7);
    }
    return;
}

uint64_t sub_145152790(uint64_t a1, void *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    bool v4;

    if (__builtin_expect(!!((uint8_t)a1 == 71), 1)) {
        v1 = (rax & 0xffffffffffffff00) | 70;
    L_b2:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
    L_b3:
        *(uint8_t *)a2 = v1;
        return v2;
    }
    v1 = (uint32_t)a1;
    v3 = (uint8_t)a1;
    if (__builtin_expect(!!((uint8_t)a1 > 127), 1)) {
        v2 = v1;
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return v2;
    }
    a1 = *(int32_u *)(g_14674e648 + (v3 << 2)) + (uint64_t)g_14674e648;
    switch (v3) {
    case 0:
        v2 = v1;
        *(uint8_t *)a2 = v1;
        return v2;
    case 1:
        v2 = v1;
        *(uint8_t *)a2 = v1;
        return v2;
    case 2:
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 3:
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 4:
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 5: case 9: case 15: case 23: case 27: case 33: case 39: case 48: case 53: case 60: case 70: case 73: case 76: case 79: case 82: case 90: case 94: case 97:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 1;
        *(uint8_t *)a2 = v1;
        return v2;
    case 6:
        v2 = (v1 & 0xffffffffffffff00) | 5;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 7:
        v2 = (v1 & 0xffffffffffffff00) | 5;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 8:
        v2 = (v1 & 0xffffffffffffff00) | 5;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 10:
        v2 = (v1 & 0xffffffffffffff00) | 9;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 11:
        v1 = (v1 & 0xffffffffffffff00) | 9;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 12:
        v2 = (v1 & 0xffffffffffffff00) | 9;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 13:
        v2 = (v1 & 0xffffffffffffff00) | 9;
    L_b62:
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 14:
        v2 = (v1 & 0xffffffffffffff00) | 9;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 16:
        v2 = (v1 & 0xffffffffffffff00) | 15;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 17:
        v2 = (v1 & 0xffffffffffffff00) | 15;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 18:
        v2 = (v1 & 0xffffffffffffff00) | 15;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 19: case 44: case 45: case 46: case 47: case 66: case 68: case 69: case 71: case 88: case 89: case 92: case 93: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 116: case 117: case 119: case 120: case 125: case 126:
        v2 = v1;
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return v2;
    case 20:
        v4 = a3 == 1;
        v1 = (a1 & 0xffffffffffffff00) | (uint8_t)((v4 << 1) | 5);
        v2 = v4 ? (uint32_t)39 : 60;
        *(uint8_t *)a2 = v1;
        return v2;
    case 21:
        v1 = (v1 & 0xffffffffffffff00) | 23;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 22:
        v2 = (v1 & 0xffffffffffffff00) | 23;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 24:
        v1 = (v1 & 0xffffffffffffff00) | 23;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 25:
        v2 = (v1 & 0xffffffffffffff00) | 23;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 26:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 8;
        *(uint8_t *)a2 = v1;
        return v2;
    case 28:
        v1 = (v1 & 0xffffffffffffff00) | 27;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 29:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 30:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 31:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 32:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 34:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 35:
        v1 = (v1 & 0xffffffffffffff00) | 33;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 36:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 37:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 38:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 40:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 41:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 42:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 43:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 49:
        v1 = (v1 & 0xffffffffffffff00) | 48;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 50:
        v2 = (v1 & 0xffffffffffffff00) | 48;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 51:
        v2 = (v1 & 0xffffffffffffff00) | 48;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 52:
        v2 = (v1 & 0xffffffffffffff00) | 48;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 54:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 55: case 57:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 56:
        v1 = (v1 & 0xffffffffffffff00) | 53;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 58:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 59:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 61:
        v1 = (v1 & 0xffffffffffffff00) | 60;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 62:
        v2 = (v1 & 0xffffffffffffff00) | 60;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 63:
        v2 = (v1 & 0xffffffffffffff00) | 60;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 64:
        v2 = (v1 & 0xffffffffffffff00) | 60;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 65: case 85: case 86: case 115: case 121: case 122: case 123: case 124: case 127:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 67:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 8;
        *(uint8_t *)a2 = v1;
        return v2;
    case 72:
        v2 = (v1 & 0xffffffffffffff00) | 70;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 74:
        v1 = (v1 & 0xffffffffffffff00) | 73;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 75:
        v2 = (v1 & 0xffffffffffffff00) | 73;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 77:
        v1 = (v1 & 0xffffffffffffff00) | 76;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 78:
        v2 = (v1 & 0xffffffffffffff00) | 76;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 80:
        v1 = (v1 & 0xffffffffffffff00) | 79;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 81:
        v2 = (v1 & 0xffffffffffffff00) | 79;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 83:
        v1 = (v1 & 0xffffffffffffff00) | 82;
        goto L_b2;
    case 84:
        v2 = (v1 & 0xffffffffffffff00) | 82;
        goto L_b62;
    case 87:
        v1 = (v1 & 0xffffffffffffff00) | 90;
        goto L_b2;
    case 91:
        v2 = (v1 & 0xffffffffffffff00) | 90;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 95:
        v2 = (v1 & 0xffffffffffffff00) | 94;
        v1 = (a1 & 0xffffffffffffff00) | 8;
        goto L_b3;
    case 96:
        v2 = (v1 & 0xffffffffffffff00) | 94;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        goto L_b3;
    case 98:
        v1 = (v1 & 0xffffffffffffff00) | 97;
        goto L_b2;
    case 99:
        v2 = (v1 & 0xffffffffffffff00) | 97;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        goto L_b3;
    case 118:
        v1 = (uint64_t)(a3 != 1) * 3 + 2;
        v2 = a3 == 1 ? (uint32_t)53 : 60;
        goto L_b3;
    default:
        __unreachable();
    }
}

__regs_t sub_145152960(struct s_145152960_0 *a1, void *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v17, v18, v19, v20, v25, v26, v27, v28, v44, v45,
        v48, v52, v55, v56, v58, v59, v60, v61, v62, v63, v66, v67, v68;
    uint64_t v8, v10, v11, v15, v24, v29, v42, v43, v47, v49, v50, v51, v53, v54, v57, v64, v65;
    uint128_t v14, v21, v22, v23, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    int8_t v16;
    bool v46;
    uint8_t local_e8[48];
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0xa_8;
    v2 = a1->f0x2_8;
    v3 = a1->f0x3_8;
    v4 = a1->f0x1_8;
    v5 = v4 & 0x1f;
    v6 = a1->f0x4_8;
    v7 = ((v2 & 0x70) << 4) | (uint16_t)(v2 >> 2 << 11);
    v8 = (v4 >> 5) + ((uint64_t)(v2 & 3) << 3);
    v9 = (v3 >> 4) | ((v6 << 4) & 0x10);
    v10 = ((v1 >> 1) & 3) | ((v1 & 0xfffffff8) | (uint64_t)((uint32_t)a1->f0xb_8 << 8) | ((uint32_t)a1->f0xc_16 << 16) | ((uint64_t)a1->f0xe_16 << 32));
    v11 = (v5 >> 2) + ((uint64_t)v5 << 3);
    v12 = a1->f0x5_8;
    v13 = ((v9 & 0xfffffffc) << 14) | (v9 << 19);
    v14 = (uint32_t)v11;
    v15 = ((uint32_t)v8 >> 2) + (v8 << 3);
    v16 = a1->f0x0_8;
    v17 = a1->f0x6_32;
    v18 = ((v12 & 0xc) << 22) | ((v6 >> 6 << 26) | (v12 << 28)) | v13;
    v19 = ((v3 & 0xe) << 7) | ((uint32_t)((v2 >> 7) + ((uint64_t)(v3 & 0xf) << 1)) << 11) | (uint32_t)v15;
    v20 = (uint32_t)((((uint64_t)(v1 & 1) << 32) | v17) >> 2);
    v21 = (uint32_t)v15;
    v22 = v_shuffle16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v23 = v_shuffle32x4(v22, v22, 0, 2, 2, 3);
    v24 = v20 & 1;
    v25 = ((v17 & 3) << 24) | ((v12 >> 4 << 26) | (v17 << 30));
    v26 = (uint32_t)(v7 + v11) | v18;
    v27 = v24 + ((uint64_t)(v20 & 0xfffffffe) << 1);
    v28 = ((v6 & 0x38) << 13) | ((v6 & 0x3e) << 18) | v25 | v19;
    *(uint32_u *)local_b0 = v26;
    *(uint32_u *)&local_e8[32] = v26;
    v29 = ((uint32_t)(uint8_t)v16 >> 5) & 3;
    *(uint32_u *)&local_b0[4] = v28;
    v30 = v7 >> 8;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v19 >> 8;
    v33 = v13 >> 16;
    v34 = (v28 >> 16) & 0xff;
    v35 = v25 >> 24;
    v36 = v_shuffle16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v37 = v18 >> 24;
    v38 = v_shuffle16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v39 = v_shuffle32x4(v36, v36, 0, 2, 2, 3);
    v40 = v_shuffle32x4(v38, v38, 0, 2, 2, 3);
    v41 = (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), 0x2b00000015), v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v31, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v31, 16), 0))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v23, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v23, 16), u128(0x2b, 0x2b00000015))), u128(0x2000000020, 0x2000000020)), 6) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v39, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v39, 16), u128(0x15, 0x150000002b))), 10), u128(0x800000008000, 0x800000008000)) & 0xff000000ff0000) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v40, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v40, 16), u128(0x15, 0x150000002b))), 18), u128(0x80000000800000, 0x80000000800000)) & 0xff000000ff000000);
    *(uint64_u *)&local_e8[36] = v41;
    *(uint32_u *)&local_e8[44] = v28;
    ((void (*)(FD_ANYARGS))sub_14514fd70)(local_a8, local_b0, __noarg, __noarg);
    v42 = v27 >> 2;
    v43 = v10 >> 3;
    v44 = *(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v10 & 7) << 2) + 64);
    v45 = *(uint32_u *)(local_e8 + ((uint64_t)(v27 & 3) << 2) + 32);
    v46 = v16 > -1;
    v47 = v46 ? v45 : v44;
    v48 = v46 ? v44 : v45;
    v49 = (v29 << 2) + (uint64_t)g_14674e9a0;
    v50 = v48 >> 24;
    v51 = *(int32_u *)v49 + (uint64_t)g_14674e9a0;
    switch (v29) {
    case 0:
        v52 = v48;
        v53 = 0;
        break;
    case 1:
        v54 = 0;
        v55 = ((uint32_t)v47 & 0xffff00) | ((uint32_t)v47 << 24);
        v56 = v55 | (uint32_t)v50;
        v57 = v43;
        v58 = v42;
        goto L_b5;
    case 2:
        v54 = 0;
        v56 = ((uint32_t)v47 & 0xff00ff) | ((uint32_t)v50 << 8) | (((uint32_t)v47 << 16) & 0xff000000);
        v57 = v43;
        v58 = v42;
        goto L_b5;
    case 3:
        v54 = 0;
        v59 = ((uint32_t)v47 << 8) & 0xff000000;
        v60 = ((uint32_t)v50 << 16) | (uint16_t)v47;
        v56 = v59 | v60;
        v57 = v43;
        v58 = v42;
        goto L_b5;
    default:
        __indirect_jump(__undef64(),   0,   v29,   g_14674e9a0,   (uint8_t)v16,   v42,   a2,   v43,   v47,   v50,   v48,   v51,   v15,   v26,   v29,   v24);
    }
L_b7:
    v56 = ((uint32_t)v47 & 0xffffff) | (v52 & 0xff000000);
    v54 = v53;
    v57 = v43;
    v58 = v42;
    for (;;) {
    L_b5:
        *(uint32_u *)(((char *)(a2)) + (v54 << 2)) = v56;
        v53 = v54 + 1;
        if (v54 == 15) {
            return __regs(  v53,   v41);
        }
        v42 = v58 >> 2;
        v43 = v57 >> 3;
        v61 = *(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v57 & 7) << 2) + 64);
        v62 = *(uint32_u *)(local_e8 + ((uint64_t)(v58 & 3) << 2) + 32);
        v47 = v46 ? v62 : v61;
        v63 = v46 ? v61 : v62;
        v64 = *(int32_u *)v49 + (uint64_t)g_14674e9a0;
        v65 = v63 >> 24;
        switch (v29) {
        case 0:
            v52 = v63;
            goto L_b7;
        case 1:
            v66 = ((uint32_t)v47 & 0xffff00) | ((uint32_t)v47 << 24);
            v54 = v53;
            v57 = v43;
            v58 = v42;
            v56 = v66 | (uint32_t)v65;
            break;
        case 2:
            v54 = v53;
            v57 = v43;
            v58 = v42;
            v56 = ((uint32_t)v47 & 0xff00ff) | ((uint32_t)v65 << 8) | (((uint32_t)v47 << 16) & 0xff000000);
            break;
        case 3:
            v67 = ((uint32_t)v47 << 8) & 0xff000000;
            v68 = ((uint32_t)v65 << 16) | (uint16_t)v47;
            v54 = v53;
            v57 = v43;
            v58 = v42;
            v56 = v67 | v68;
            break;
        default:
            __indirect_jump(__undef64(),   v53,   v29,   g_14674e9a0,   (uint8_t)v16,   v42,   a2,   v43,   v47,   v65,   v63,   v64,   v15,   v26,   v29,   v24);
        }
    }
}

void sub_145152d70(struct s_145152d70_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v14, v15, v19, v22, v23, v28, v29, v38, v47, v48, v49, v50, v51, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v72, v73, v74, v76, v78, v79, v80, v81,
        v82, v83, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v105, v106,
        v110, v111, v112, v113, v114, v123, v124, v125, v126, v127, v133, v134, v135, v136, v137, v142,
        v143, v144, v145, v146, v147, v148;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    v256_t v11, v12, v13, v17, v18, v24, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v52, v53, v67, v68, v71, v75, v77, v84, v85, v86, v88, v100, v103, v104,
        v107, v108, v109, v115, v116, v117, v118, v119, v120, v121, v122, v128, v129, v130, v131, v132,
        v138, v139, v140, v141, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169;
    int32_t v16;
    float v20, v21, v25;
    uint8_t local_a38[2416];

    v1 = (uint64_t)local_a38 & 0xffffffffffffffe0;
    v2 = (void *)a1->f0x240_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = zext256_32(a1->f0x230_32);
        v12 = zext256_32(a1->f0x234_32);
        v13 = zext256_32(a1->f0x238_32);
        v14 = v1 + 1824;
        v15 = v1 + 2272;
        v16 = a1->f0x20_32 >> 1;
        v17 = v_fsub32x8(*(v256_t *)a3, v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0));
        v18 = v_fsub32x8(*(v256_t *)(((char *)(a3)) + 32), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0));
        v19 = v1 + 1856;
        v20 = (float)(int32_t)(a1->f0x1c_32 >> 1);
        v21 = (float)(int32_t)(a1->f0x18_32 >> 1);
        v23 = v1 + 1760;
        v22 = v1 + 1728;
        v24 = v_fsub32x8(*(v256_t *)(((char *)(a3)) + 64), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0));
        v25 = a1->f0x14_f32;
        v26 = v_shuffle32x8(zext256_32(as_u32(v21)), zext256_32(as_u32(v21)), 0, 0, 0, 0, 0, 0, 0, 0);
        v27 = v_shuffle32x8(zext256_32(as_u32(v20)), zext256_32(as_u32(v20)), 0, 0, 0, 0, 0, 0, 0, 0);
        v28 = v1 + 96;
        *(v256_t *)v28 = v26;
        v29 = v1 + 64;
        *(v256_t *)v29 = v27;
        v30 = zext256_32(as_u32(-1.0f + v21));
        v31 = v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0);
        v32 = zext256_32(as_u32(-1.0f + v20));
        v33 = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
        v34 = zext256_32(as_u32(v25 + v25));
        v35 = v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0);
        v36 = concat256_128(rcpps(extract128_256(v35, 128)), rcpps(trunc128_256(v35)));
        v37 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v36, v35, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
        v38 = v1 + 1792;
        v39 = v_fmuladd32x8(v37, v24, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        v40 = v_fmuladd32x8(v37, v18, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        v41 = v_fmuladd32x8(v17, v37, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        v42 = zext256_32(as_u32(-1.0f + (float)v16));
        v43 = v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0);
        v44 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fround_rdn32x8(v40), v256(0, 0, 0, 0)), v33);
        v45 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fround_rdn32x8(v39), v256(0, 0, 0, 0)), v43);
        v46 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fround_rdn32x8(v41), v256(0, 0, 0, 0)), v31);
        v47 = v1 + 256;
        *(v256_t *)v47 = v46;
        v48 = v1 + 224;
        *(v256_t *)v48 = v44;
        v49 = v1 + 128;
        *(v256_t *)v49 = v45;
        v50 = v1 + 480;
        *(v256_t *)v50 = v_fsub32x8(v40, v44);
        v51 = v1 + 192;
        *(v256_t *)v51 = v_fsub32x8(v41, v46);
        v52 = v_fmin_x86_32x8(v_fround_rdn32x8(v_fadd32x8(v46, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v31);
        v53 = v_fmin_x86_32x8(v_fround_rdn32x8(v_fadd32x8(v44, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v33);
        v54 = v1 + 576;
        *(v256_t *)v54 = v_fsub32x8(v39, v45);
        v55 = v1 + 448;
        *(v256_t *)v55 = v52;
        v56 = v1 + 160;
        *(v256_t *)v56 = v53;
        v57 = v1 + 288;
        *(v256_t *)v57 = v_fmin_x86_32x8(v_fround_rdn32x8(v_fadd32x8(v45, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v43);
        *(v256_t *)v38 = v45;
        *(v256_t *)v14 = v53;
        *(v256_t *)v19 = v52;
        *(v256_t *)v22 = v27;
        *(v256_t *)v23 = v26;
        v58 = v1 + 48;
        *(uint64_u *)v58 = v22;
        v59 = v1 + 40;
        *(uint64_u *)v59 = v23;
        v60 = v1 + 32;
        *(uint64_u *)v60 = v38;
        sub_145153700(((void *)(v15)), v2, ((void *)(v19)), ((void *)(v14)), v38, v23, v22);
        v61 = v1 + 1664;
        v62 = v1 + 1696;
        v63 = v1 + 1632;
        v64 = v1 + 1568;
        v65 = v1 + 1600;
        v66 = v1 + 2144;
        *(v256_t *)v61 = *(v256_t *)v56;
        *(v256_t *)v62 = *(v256_t *)v47;
        *(v256_t *)v63 = *(v256_t *)v49;
        *(v256_t *)v64 = *(v256_t *)v29;
        *(v256_t *)v65 = *(v256_t *)v28;
        *(uint64_u *)v58 = v64;
        *(uint64_u *)v59 = v65;
        *(uint64_u *)v60 = v63;
        sub_145153700(((void *)(v66)), v2, ((void *)(v62)), ((void *)(v61)), v63, v65, v64);
        v67 = *(v256_t *)v66;
        v68 = *(v256_t *)v51;
        v69 = v1 + 2304;
        v70 = v1 + 2176;
        v71 = *(v256_t *)v70;
        v72 = v1 + 2336;
        v73 = v1 + 2368;
        v74 = v1 + 2208;
        v75 = *(v256_t *)v74;
        v76 = v1 + 2240;
        v77 = *(v256_t *)v76;
        v78 = v1 + 1504;
        v79 = v1 + 1536;
        v80 = v1 + 1472;
        v81 = v1 + 1408;
        v82 = v1 + 1440;
        v83 = v1 + 2016;
        v84 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v73, v77), v77);
        v85 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v72, v75), v75);
        v86 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v69, v71), v71);
        v87 = v1 + 320;
        *(v256_t *)v87 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v15, v67), v67);
        v88 = *(v256_t *)v48;
        v89 = v1 + 416;
        *(v256_t *)v89 = v84;
        v90 = v1 + 384;
        *(v256_t *)v90 = v85;
        v91 = v1 + 352;
        *(v256_t *)v91 = v86;
        *(v256_t *)v78 = v88;
        *(v256_t *)v79 = *(v256_t *)v55;
        *(v256_t *)v80 = *(v256_t *)v49;
        *(v256_t *)v81 = *(v256_t *)v29;
        *(v256_t *)v82 = *(v256_t *)v28;
        *(uint64_u *)v58 = v81;
        *(uint64_u *)v59 = v82;
        *(uint64_u *)v60 = v80;
        sub_145153700(((void *)(v83)), v2, ((void *)(v79)), ((void *)(v78)), v80, v82, v81);
        v92 = v1 + 1344;
        v93 = v1 + 1376;
        v94 = v1 + 1312;
        v95 = v1 + 1248;
        v96 = v1 + 1280;
        v97 = v1 + 1888;
        *(v256_t *)v92 = *(v256_t *)v48;
        *(v256_t *)v93 = *(v256_t *)v47;
        *(v256_t *)v94 = *(v256_t *)v49;
        *(v256_t *)v95 = *(v256_t *)v29;
        *(v256_t *)v96 = *(v256_t *)v28;
        *(uint64_u *)v58 = v95;
        *(uint64_u *)v59 = v96;
        *(uint64_u *)v60 = v94;
        sub_145153700(((void *)(v97)), v2, ((void *)(v93)), ((void *)(v92)), v94, v96, v95);
        v98 = v1 + 2048;
        v99 = v1 + 1920;
        v100 = *(v256_t *)v99;
        v101 = v1 + 2112;
        v102 = v1 + 1984;
        v103 = *(v256_t *)v102;
        v104 = *(v256_t *)v51;
        v105 = v1 + 2080;
        v106 = v1 + 1952;
        v107 = *(v256_t *)v106;
        v108 = *(v256_t *)v50;
        v109 = *(v256_t *)v97;
        v110 = v1 + 1184;
        v111 = v1 + 1216;
        v112 = v1 + 1152;
        v113 = v1 + 1088;
        v114 = v1 + 1120;
        v115 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v98, v100), v100);
        v116 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v101, v103), v103);
        v117 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v105, v107), v107);
        v118 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v83, v109), v109);
        v119 = *(v256_t *)v90;
        *(v256_t *)v89 = v_fmuladd32x8(v108, v_fsub32x8(*(v256_t *)v89, v116), v116);
        v120 = *(v256_t *)v91;
        *(v256_t *)v90 = v_fmuladd32x8(v108, v_fsub32x8(v119, v117), v117);
        v121 = *(v256_t *)v87;
        *(v256_t *)v91 = v_fmuladd32x8(v108, v_fsub32x8(v120, v115), v115);
        v122 = *(v256_t *)v56;
        *(v256_t *)v49 = v_fmuladd32x8(v108, v_fsub32x8(v121, v118), v118);
        *(v256_t *)v110 = v122;
        *(v256_t *)v111 = *(v256_t *)v55;
        *(v256_t *)v112 = *(v256_t *)v57;
        *(v256_t *)v113 = *(v256_t *)v29;
        *(v256_t *)v114 = *(v256_t *)v28;
        *(uint64_u *)v58 = v113;
        *(uint64_u *)v59 = v114;
        *(uint64_u *)v60 = v112;
        sub_145153700(((void *)(v15)), v2, ((void *)(v111)), ((void *)(v110)), v112, v114, v113);
        v123 = v1 + 1024;
        v124 = v1 + 1056;
        v125 = v1 + 992;
        v126 = v1 + 928;
        v127 = v1 + 960;
        *(v256_t *)v123 = *(v256_t *)v56;
        *(v256_t *)v124 = *(v256_t *)v47;
        *(v256_t *)v125 = *(v256_t *)v57;
        *(v256_t *)v126 = *(v256_t *)v29;
        *(v256_t *)v127 = *(v256_t *)v28;
        *(uint64_u *)v58 = v126;
        *(uint64_u *)v59 = v127;
        *(uint64_u *)v60 = v125;
        sub_145153700(((void *)(v66)), v2, ((void *)(v124)), ((void *)(v123)), v125, v127, v126);
        v128 = *(v256_t *)v66;
        v129 = *(v256_t *)v51;
        v130 = *(v256_t *)v70;
        v131 = *(v256_t *)v74;
        v132 = *(v256_t *)v76;
        v133 = v1 + 864;
        v134 = v1 + 896;
        v135 = v1 + 832;
        v136 = v1 + 768;
        v137 = v1 + 800;
        v138 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v73, v132), v132);
        v139 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v72, v131), v131);
        v140 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v69, v130), v130);
        *(v256_t *)v56 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v15, v128), v128);
        v141 = *(v256_t *)v48;
        *(v256_t *)v87 = v138;
        v142 = v1 + 544;
        *(v256_t *)v142 = v139;
        v143 = v1 + 512;
        *(v256_t *)v143 = v140;
        *(v256_t *)v133 = v141;
        *(v256_t *)v134 = *(v256_t *)v55;
        *(v256_t *)v135 = *(v256_t *)v57;
        *(v256_t *)v136 = *(v256_t *)v29;
        *(v256_t *)v137 = *(v256_t *)v28;
        *(uint64_u *)v58 = v136;
        *(uint64_u *)v59 = v137;
        *(uint64_u *)v60 = v135;
        sub_145153700(((void *)(v83)), v2, ((void *)(v134)), ((void *)(v133)), v135, v137, v136);
        v144 = v1 + 704;
        v145 = v1 + 736;
        v146 = v1 + 672;
        v147 = v1 + 608;
        v148 = v1 + 640;
        *(v256_t *)v144 = *(v256_t *)v48;
        *(v256_t *)v145 = *(v256_t *)v47;
        *(v256_t *)v146 = *(v256_t *)v57;
        *(v256_t *)v147 = *(v256_t *)v29;
        *(v256_t *)v148 = *(v256_t *)v28;
        *(uint64_u *)v58 = v147;
        *(uint64_u *)v59 = v148;
        *(uint64_u *)v60 = v146;
        sub_145153700(((void *)(v97)), v2, ((void *)(v145)), ((void *)(v144)), v146, v148, v147);
        v149 = *(v256_t *)v102;
        v150 = *(v256_t *)v51;
        v151 = *(v256_t *)v54;
        v152 = *(v256_t *)v90;
        v153 = *(v256_t *)v91;
        v154 = *(v256_t *)v49;
        v155 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v101, v149), v149);
        v156 = *(v256_t *)v106;
        v157 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v105, v156), v156);
        v158 = *(v256_t *)v99;
        v159 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v98, v158), v158);
        v160 = *(v256_t *)v97;
        v161 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v83, v160), v160);
        v162 = *(v256_t *)v50;
        v163 = *(v256_t *)v89;
        v164 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v87, v155), v155), v163), v163);
        v165 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v142, v157), v157), v152), v152);
        v166 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v143, v159), v159), v153), v153);
        v167 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v56, v161), v161), v154), v154);
        v3 = trunc128_256(v167);
        v4 = extract128_256(v167, 128);
        v5 = trunc128_256(v165);
        v6 = extract128_256(v165, 128);
        v7 = trunc128_256(v166);
        v8 = extract128_256(v166, 128);
        v9 = trunc128_256(v164);
        v10 = extract128_256(v164, 128);
    }
    v168 = zext256_32(a1->f0x24_32);
    v169 = v_shuffle32x8(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_t *)a2 = v_fmul32x8(v169, concat256_128(v4, v3));
    *(v256_t *)(((char *)(a2)) + 32) = v_fmul32x8(v169, concat256_128(v8, v7));
    *(v256_t *)(((char *)(a2)) + 64) = v_fmul32x8(v169, concat256_128(v6, v5));
    *(v256_t *)(((char *)(a2)) + 96) = concat256_128(v10, v9);
    return;
}

void *sub_145153700(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm3;
    uint128_t xmm4;
    uint128_t xmm5;
    v256_t v1, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v11, v12;

    v1 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_t *)a6, v_fmuladd32x8(*(v256_t *)a7, *(v256_t *)a5, *(v256_u *)a4), *(v256_u *)a3));
    v2 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)trunc32_256(v1) << 2));
    v3 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 32) << 2));
    v4 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 64) << 2));
    v5 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 96) << 2));
    v6 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 128) << 2));
    v7 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 160) << 2));
    v8 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 192) << 2));
    v9 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 224) << 2));
    v10 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm4, as_u32((float)(int32_t)((v6 >> 16) & 0xff) * 0.003921569f), 0, 32), insert128(xmm4, as_u32((float)(int32_t)((v7 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)((v8 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 4, 3), insert128(xmm5, as_u32((float)(int32_t)((v9 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm3, as_u32((float)(int32_t)((v2 >> 16) & 0xff) * 0.003921569f), 0, 32), insert128(xmm3, as_u32((float)(int32_t)((v3 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 4, 2, 3), insert128(xmm4, as_u32((float)(int32_t)((v4 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 4, 3), insert128(xmm4, as_u32((float)(int32_t)((v5 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 2, 4));
    if ((uint8_t)sub_14027aaa0() == 0) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm5, as_u32((float)(int32_t)((v6 >> 24) & 0xf) * 0.06666667f), 0, 32), insert128(xmm5, as_u32((float)(int32_t)((v7 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)((v8 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 4, 3), insert128(xmm5, as_u32((float)(int32_t)((v9 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm5, as_u32((float)(int32_t)((v2 >> 24) & 0xf) * 0.06666667f), 0, 32), insert128(xmm5, as_u32((float)(int32_t)((v3 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)((v4 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 4, 3), insert128(xmm5, as_u32((float)(int32_t)((v5 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 2, 4)));
        v14 = zext256_32(as_u32(2.0f - *(float_u *)&g_14a01ad50));
        v15 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fsub32x8(v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), v10), v256(0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v16 = concat256_128(rcpps(extract128_256(v15, 128)), rcpps(trunc128_256(v15)));
        v17 = or256(and256(v13, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v16, v15, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_select32x8(v_fcmp_oeq32x8(v13, v256(0, 0, 0, 0)), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v17, v_fmuladd32x8(v17, v_fmuladd32x8(v17, v_fmuladd32x8(v17, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v17), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v13, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81)))))), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v19 = v_ftosi_rne32x8(v_fadd32x8(v18, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
        v20 = v_fsub32x8(v18, v_sitof32x8(v19));
        v21 = v_fmuladd32x8(v_add32x8(v_shl32x8(v19, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x8(v20, v_fmuladd32x8(v20, v_fmuladd32x8(v20, v_fmuladd32x8(v20, v256(0xbc5dbe69bc5dbe69, 0xbc5dbe69bc5dbe69, 0xbc5dbe69bc5dbe69, 0xbc5dbe69bc5dbe69), v256(0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9)), v256(0xbe773cc5be773cc5, 0xbe773cc5be773cc5, 0xbe773cc5be773cc5, 0xbe773cc5be773cc5)), v256(0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3)), v256(0xbf800016bf800016, 0xbf800016bf800016, 0xbf800016bf800016, 0xbf800016bf800016)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v11 = trunc128_256(v21);
        v12 = extract128_256(v21, 128);
    }
    v22 = v_fmul32x8(v_shuffle32x8(v_sitof32x8(and256(concat256_128(insert128((uint128_t)v6, v6 >> 8, 32, 32), insert128((uint128_t)v2, v2 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), v_sitof32x8(and256(concat256_128(insert128((uint128_t)v8, v8 >> 8, 32, 32), insert128((uint128_t)v4, v4 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), 0, 8, 1, 9, 4, 12, 5, 13), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    v23 = v_fmul32x8(v_shuffle32x8(v_sitof32x8(and256(concat256_128(insert128((uint128_t)v7, v7 >> 8, 32, 32), insert128((uint128_t)v3, v3 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), v_sitof32x8(and256(concat256_128(insert128((uint128_t)v9, v9 >> 8, 32, 32), insert128((uint128_t)v5, v5 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), 0, 8, 1, 9, 4, 12, 5, 13), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    v24 = v_fmuladd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v_shuffle32x8(v22, v23, 0, 8, 1, 9, 4, 12, 5, 13), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
    v25 = v_fmuladd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v_shuffle32x8(v22, v23, 2, 10, 3, 11, 6, 14, 7, 15), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
    v26 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x8(and256(v25, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), and256(v24, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v27 = v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), xor256(v26, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))));
    v28 = xor256(v27, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
    v29 = v_fadd32x8(v_select32x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v25), v28, v27), v25);
    v30 = v_fadd32x8(v_select32x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v24), v28, v27), v24);
    v31 = v_fmuladd32x8(v26, v26, v_fmuladd32x8(v29, v29, v_fmul32x8(v30, v30)));
    v32 = concat256_128(rsqrtps(extract128_256(v31, 128)), rsqrtps(trunc128_256(v31)));
    v33 = v_fmuladd32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v32, v32), v31), v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
    v34 = not256(v_fcmp_oeq32x8(v256(0, 0, 0, 0), v31));
    *(v256_t *)a1 = v_fmul32x8(v10, and256(v34, v_fmul32x8(v33, v30)));
    *(v256_t *)(((char *)(a1)) + 32) = v_fmul32x8(v10, and256(v34, v_fmul32x8(v33, v29)));
    *(v256_t *)(((char *)(a1)) + 64) = v_fmul32x8(v10, and256(v34, v_fmul32x8(v33, v26)));
    *(v256_t *)(((char *)(a1)) + 96) = concat256_128(v12, v11);
    return a1;
}
