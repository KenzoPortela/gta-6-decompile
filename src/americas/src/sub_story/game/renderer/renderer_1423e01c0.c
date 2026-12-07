#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e01c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f3eb0.h"

void sub_1423e01c0(struct s_1423e01c0_0 *a1, struct s_1423e01c0_1 *a2, int32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v2, v48, v117, v157, v163, v165, v192, v212, v218, v224, v246, v295, v340, v342, v369,
        v389, v394, v400, v422, v471, v516, v518, v545, v565, v570, v576, v598, v647, v692, v694, v721,
        v741, v746, v809, v854, v900, v902, v930, v950, v957, v959, v963, v985, v1083, v1085, v1113, v1132,
        v1138, v1143, v1165, v1263, v1265, v1293, v1312, v1318, v1323, v1345, v1443, v1445, v1473, v1492,
        v1498;
    uint64_t v3, v5, v6, v12, v21, v28, v32, v33, v46, v47, v70, v115, v222, v223, v248, v293, v398, v399,
        v424, v469, v574, v575, v600, v645, v758, v761, v766, v767, v778, v785, v786, v787, v811, v852,
        v961, v962, v987, v988, v1034, v1141, v1142, v1167, v1168, v1214, v1321, v1322, v1347, v1348,
        v1394;
    v256_t v4, v14, v69, v99, v100, v116, v156, v162, v164, v185, v190, v191, v211, v245, v261, v277,
        v278, v294, v334, v339, v341, v362, v367, v368, v388, v421, v437, v453, v454, v470, v510, v515,
        v517, v538, v543, v544, v564, v597, v613, v629, v630, v646, v686, v691, v693, v714, v719, v720,
        v740, v768, v808, v838, v853, v890, v899, v901, v921, v928, v929, v944, v984, v1001, v1017, v1023,
        v1035, v1036, v1070, v1082, v1084, v1100, v1111, v1112, v1164, v1181, v1197, v1203, v1215, v1216,
        v1250, v1262, v1264, v1280, v1291, v1292, v1344, v1361, v1377, v1383, v1395, v1396, v1430, v1442,
        v1444, v1460, v1471, v1472;
    uint128_t v7, v8, v9, v22, v23, v24, v25, v26, v27, v29, v31, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v104, v105, v106, v107, v108, v109, v110,
        v111, v114, v118, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v151, v152,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v180, v181, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v206, v207, v216, v220, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v280, v282,
        v283, v284, v285, v286, v287, v288, v289, v292, v296, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v324, v325, v326, v327, v329, v330, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352,
        v353, v354, v355, v357, v358, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v383, v384, v392, v396, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v425, v426, v427, v428, v429, v430, v431,
        v432, v433, v434, v435, v436, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448,
        v449, v450, v451, v452, v456, v458, v459, v460, v461, v462, v463, v464, v465, v468, v472, v476,
        v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v490, v491, v492, v493,
        v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v505, v506, v519, v520, v521, v522,
        v523, v524, v525, v526, v527, v528, v529, v530, v531, v533, v534, v546, v547, v548, v549, v550,
        v551, v552, v553, v554, v555, v556, v557, v559, v560, v568, v572, v577, v578, v579, v580, v581,
        v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595, v596, v601,
        v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612, v614, v615, v616, v617, v618,
        v619, v620, v621, v622, v623, v624, v625, v626, v627, v628, v632, v634, v635, v636, v637, v638,
        v639, v640, v641, v644, v648, v652, v653, v654, v655, v656, v657, v658, v659, v660, v661, v662,
        v663, v664, v666, v667, v668, v669, v670, v671, v672, v673, v674, v675, v676, v677, v678, v679,
        v681, v682, v695, v696, v697, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707, v709,
        v710, v722, v723, v724, v725, v726, v727, v728, v729, v730, v731, v732, v733, v735, v736, v744,
        v748, v749, v750, v751, v752, v753, v754, v755, v757, v759, v760, v762, v763, v764, v776, v777,
        v779, v780, v781, v782, v783, v784, v788, v789, v790, v791, v792, v793, v794, v795, v796, v797,
        v798, v799, v800, v801, v802, v803, v804, v805, v806, v807, v812, v813, v814, v815, v816, v817,
        v818, v819, v820, v821, v822, v823, v824, v825, v826, v827, v828, v829, v830, v831, v832, v833,
        v834, v835, v836, v837, v841, v842, v843, v844, v845, v846, v847, v848, v851, v857, v858, v860,
        v861, v862, v863, v864, v865, v866, v867, v868, v869, v870, v871, v873, v874, v875, v876, v877,
        v878, v879, v880, v881, v882, v883, v884, v885, v886, v887, v889, v903, v904, v905, v906, v907,
        v908, v909, v910, v911, v912, v913, v914, v915, v916, v918, v931, v932, v933, v934, v935, v936,
        v937, v938, v939, v940, v941, v942, v945, v946, v955, v964, v965, v966, v967, v968, v969, v970,
        v971, v972, v973, v974, v975, v976, v977, v978, v979, v980, v981, v982, v983, v989, v990, v991,
        v992, v993, v994, v995, v996, v997, v998, v999, v1000, v1002, v1003, v1004, v1005, v1006, v1007,
        v1008, v1009, v1010, v1011, v1012, v1013, v1014, v1015, v1016, v1019, v1020, v1021, v1022, v1024,
        v1025, v1026, v1027, v1029, v1030, v1033, v1038, v1041, v1042, v1043, v1044, v1045, v1046, v1047,
        v1048, v1049, v1050, v1051, v1052, v1053, v1055, v1056, v1057, v1058, v1059, v1060, v1061, v1062,
        v1063, v1064, v1065, v1066, v1067, v1068, v1071, v1072, v1086, v1087, v1088, v1089, v1090, v1091,
        v1092, v1093, v1094, v1095, v1096, v1097, v1098, v1101, v1102, v1114, v1115, v1116, v1117, v1118,
        v1119, v1120, v1121, v1122, v1123, v1124, v1125, v1127, v1128, v1136, v1144, v1145, v1146, v1147,
        v1148, v1149, v1150, v1151, v1152, v1153, v1154, v1155, v1156, v1157, v1158, v1159, v1160, v1161,
        v1162, v1163, v1169, v1170, v1171, v1172, v1173, v1174, v1175, v1176, v1177, v1178, v1179, v1180,
        v1182, v1183, v1184, v1185, v1186, v1187, v1188, v1189, v1190, v1191, v1192, v1193, v1194, v1195,
        v1196, v1199, v1200, v1201, v1202, v1204, v1205, v1206, v1207, v1209, v1210, v1213, v1218, v1221,
        v1222, v1223, v1224, v1225, v1226, v1227, v1228, v1229, v1230, v1231, v1232, v1233, v1235, v1236,
        v1237, v1238, v1239, v1240, v1241, v1242, v1243, v1244, v1245, v1246, v1247, v1248, v1251, v1252,
        v1266, v1267, v1268, v1269, v1270, v1271, v1272, v1273, v1274, v1275, v1276, v1277, v1278, v1281,
        v1282, v1294, v1295, v1296, v1297, v1298, v1299, v1300, v1301, v1302, v1303, v1304, v1305, v1307,
        v1308, v1316, v1324, v1325, v1326, v1327, v1328, v1329, v1330, v1331, v1332, v1333, v1334, v1335,
        v1336, v1337, v1338, v1339, v1340, v1341, v1342, v1343, v1349, v1350, v1351, v1352, v1353, v1354,
        v1355, v1356, v1357, v1358, v1359, v1360, v1362, v1363, v1364, v1365, v1366, v1367, v1368, v1369,
        v1370, v1371, v1372, v1373, v1374, v1375, v1376, v1379, v1380, v1381, v1382, v1384, v1385, v1386,
        v1387, v1389, v1390, v1393, v1398, v1401, v1402, v1403, v1404, v1405, v1406, v1407, v1408, v1409,
        v1410, v1411, v1412, v1413, v1415, v1416, v1417, v1418, v1419, v1420, v1421, v1422, v1423, v1424,
        v1425, v1426, v1427, v1428, v1431, v1432, v1446, v1447, v1448, v1449, v1450, v1451, v1452, v1453,
        v1454, v1455, v1456, v1457, v1458, v1461, v1462, v1474, v1475, v1476, v1477, v1478, v1479, v1480,
        v1481, v1482, v1483, v1484, v1485, v1487, v1488, v1496, v1500, v1501;
    void *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v34, *v35, *v103, *v281, *v457, *v633, *v756,
        *v765, *v769, *v770, *v771, *v772, *v773, *v774, *v775, *v840, *v1018, *v1031, *v1198, *v1211,
        *v1378, *v1391;
    int32_t v11, v221, v397, v573, v960, v1140, v1320;
    uint32_t v30, v45, v83, v101, v112, v219, v247, v279, v290, v395, v423, v455, v466, v571, v599, v631,
        v642, v747, v810, v839, v849, v859, v958, v986, v1028, v1037, v1040, v1139, v1166, v1208, v1217,
        v1220, v1319, v1346, v1388, v1397, v1400, v1499;
    struct s_1451f4010_1 *v113;
    float v119, v120, v121, v135, v150, v153, v154, v155, v158, v159, v160, v161, v179, v182, v183, v184,
        v186, v187, v188, v189, v205, v208, v209, v210, v214, v215, v217, v297, v298, v299, v313, v328,
        v331, v332, v333, v335, v336, v337, v338, v356, v359, v360, v361, v363, v364, v365, v366, v382,
        v385, v386, v387, v390, v391, v393, v473, v474, v475, v489, v504, v507, v508, v509, v511, v512,
        v513, v514, v532, v535, v536, v537, v539, v540, v541, v542, v558, v561, v562, v563, v566, v567,
        v569, v649, v650, v651, v665, v680, v683, v684, v685, v687, v688, v689, v690, v708, v711, v712,
        v713, v715, v716, v717, v718, v734, v737, v738, v739, v742, v743, v745, v855, v856, v872, v888,
        v891, v892, v893, v894, v895, v896, v897, v898, v917, v919, v920, v922, v923, v924, v925, v926,
        v927, v943, v947, v948, v949, v951, v953, v954, v956, v1039, v1054, v1069, v1073, v1074, v1075,
        v1076, v1077, v1078, v1079, v1080, v1081, v1099, v1103, v1104, v1105, v1106, v1107, v1108, v1109,
        v1110, v1126, v1129, v1130, v1131, v1133, v1134, v1135, v1137, v1219, v1234, v1249, v1253, v1254,
        v1255, v1256, v1257, v1258, v1259, v1260, v1261, v1279, v1283, v1284, v1285, v1286, v1287, v1288,
        v1289, v1290, v1306, v1309, v1310, v1311, v1313, v1314, v1315, v1317, v1399, v1414, v1429, v1433,
        v1434, v1435, v1436, v1437, v1438, v1439, v1440, v1441, v1459, v1463, v1464, v1465, v1466, v1467,
        v1468, v1469, v1470, v1486, v1489, v1490, v1491, v1493, v1494, v1495, v1497;
    bool v213, v952;
    struct s_1451f4010_1 *v291;
    struct s_1451f4010_1 *v467;
    struct s_1451f4010_1 *v643;
    struct s_1451f4010_1 *v850;
    struct s_1451f4010_1 *v1032;
    struct s_1451f4010_1 *v1212;
    struct s_1451f4010_1 *v1392;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[208];

    v1 = a1->f0x718_8;
    v2 = a5 & 1;
    *(ptr_u *)&local_1b8[24] = a2;
    v3 = (uint64_t)1 << (v1 & 0x3f);
    v4 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
    *(v256_u *)local_268 = v4;
    if (v2 == 0 || (a1->f0x709_8 & 8) == 0) {
        if (a3 < 1) {
            return;
        }
        v5 = (uint32_t)a3;
        *(ptr_u *)&local_1b8[160] = (void *)a1 + 192;
        *(uint64_u *)&local_1b8[144] = v5;
        *(ptr_u *)&local_1b8[128] = (void *)a1 + 1472;
        *(ptr_u *)&local_1b8[112] = (void *)a1 + 1392;
        *(uint64_u *)&local_1b8[64] = 0x8000000080000000;
        *(uint64_u *)&local_1b8[72] = 0x8000000080000000;
        v6 = 0;
        v7 = trunc128_256(v4);
        v8 = extract128_256(v4, 128);
        v9 = u128(0x8000000080000000, 0x8000000080000000);
        do {
            v10 = (void *)a2->f0xb0_64;
            v11 = v6 << 2;
            v12 = (int64_t)v11 << 3;
            v13 = v10 + v12;
            v14 = *(v256_t *)v13;
            if (eq1_256(and256(not256(v14), concat256_128(v8, v7)), v256(0, 0, 0, 0))) goto continue_b138;
            *(uint32_u *)local_248 = v11;
            v15 = (void *)a2->f0x48_64;
            v16 = (void *)a2->f0x38_64;
            v17 = (void *)a2->f0x40_64;
            v18 = (void *)a2->f0x60_64;
            v19 = (void *)a2->f0x58_64;
            v20 = (void *)a2->f0x50_64;
            *(v256_u *)&local_1b8[176] = v14;
            v21 = v6 << 4;
            v22 = *(uint128_t *)(v15 + v21);
            v23 = *(uint128_t *)(v17 + v21);
            v24 = *(uint128_t *)(v16 + v21);
            v25 = *(uint128_t *)(v18 + v21);
            v26 = *(uint128_t *)(v19 + v21);
            v27 = *(uint128_t *)(v20 + v21);
            v28 = a1->f0x708_64;
            if (((uint8_t)v28 & 1) == 0) {
                v29 = 0;
            } else {
                v30 = a1->f0x80_32;
                if (v30 == 0) {
                    v31 = 0;
                } else {
                    v32 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5);
                    v33 = 0;
                    v34 = *(ptr_u *)&local_1b8[160];
                    v31 = 0;
                    do {
                        v35 = (void *)a1 + v33;
                        v33 = v33 + 48;
                        v31 = v_fcmp_olt32x4(v9 ^ *(uint128_u *)v34, v_fmuladd32x4(v_fadd32x4(v25 ^ *(uint128_u *)(v35 + 688), v22), *(uint128_u *)(v34 - 16), v_fmuladd32x4(v_fadd32x4(v27 ^ *(uint128_u *)(v35 + 656), v24), *(uint128_u *)(v34 - 48), v_fmul32x4(v_fadd32x4(v26 ^ *(uint128_u *)(v35 + 672), v23), *(uint128_u *)(v34 - 32))))) | v31;
                        v34 = v34 + 64;
                    } while (v32 != v33);
                }
                v29 = ~v31;
                a2 = *(ptr_u *)&local_1b8[24];
            }
            if (((uint8_t)v28 & 2) != 0) {
                v36 = *(uint128_t *)((void *)a1 + 1456);
                v37 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1408), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v27), 0);
                v38 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1424), v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v26), 0);
                v39 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1440), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25), 0);
                v29 = v_fcmp_ole32x4(v_fmuladd32x4(v39, v39, v_fmuladd32x4(v38, v38, v_fmul32x4(v37, v37))), v_fmul32x4(v36, v36)) | v29;
            }
            v40 = ~v29;
            if ((v28 >> 20) & 1) {
                v41 = *(uint128_t *)((void *)a1 + 1536);
                v42 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1488), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v27), 0);
                v43 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1504), v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v26), 0);
                v44 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1520), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25), 0);
                v40 = v40 | v_fcmp_ugt32x4(v_fmuladd32x4(v44, v44, v_fmuladd32x4(v43, v43, v_fmul32x4(v42, v42))), v_fmul32x4(v41, v41));
            }
            if ((*(uint64_u *)v13 & v3) != 0) {
                v45 = *(uint32_u *)local_248;
            } else if ((uint32_t)v40 != 0) {
                v45 = *(uint32_u *)local_248;
            } else {
                if ((v28 & 0xc00000000) != 0) {
                    if ((v28 & 0x1000000000) != 0) {
                        v46 = *(uint32_u *)local_248;
                        v47 = v46 << 2;
                        if (*(int8_t *)(a2->f0x30_64 + v47) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v47 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                            *(v256_u *)&local_1b8[32] = zext256_128(v40);
                            if ((v28 & 0x4000000000) == 0) {
                                v48 = 0;
                                goto L_b29;
                            }
                            v49 = *(uint32_u *)(v16 + v47);
                            v50 = *(uint128_t *)((void *)a1 + 1248);
                            v51 = *(uint128_t *)((void *)a1 + 1312);
                            v52 = *(uint128_t *)((void *)a1 + 1264);
                            v53 = *(uint128_t *)((void *)a1 + 1280);
                            v54 = *(uint128_t *)((void *)a1 + 1344);
                            v55 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)*(uint32_u *)(v17 + v47), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v15 + v47), 0, 1, 4, 3), v49, 0, 1, 2, 4);
                            v56 = *(uint32_u *)(v20 + v47);
                            v57 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v56, (uint128_t)*(uint32_u *)(v19 + v47), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v18 + v47), 0, 1, 4, 3), v56, 0, 1, 2, 4);
                            v58 = v_fsub32x4(v55, v57);
                            v59 = v_fadd32x4(v57, v55);
                            v60 = (uint32_t)v58;
                            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                            v62 = (uint32_t)v59;
                            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                            v64 = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
                            v65 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
                            v66 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
                            v67 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
                            v68 = *(uint128_t *)((void *)a1 + 1328);
                            v69 = *(v256_u *)local_268;
                            v48 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v50, v_select32x4(v_fcmp_olt32x4(0, v50), v61, v63), v_fmuladd32x4(v52, v_select32x4(v_fcmp_olt32x4(0, v52), v64, v65), v_fmuladd32x4(v53, v_select32x4(v_fcmp_olt32x4(0, v53), v66, v67), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v51, v_select32x4(v_fcmp_olt32x4(0, v51), v61, v63), v_fmuladd32x4(v68, v_select32x4(v_fcmp_olt32x4(0, v68), v64, v65), v_fmuladd32x4(v54, v_select32x4(v_fcmp_olt32x4(0, v54), v66, v67), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                            v7 = trunc128_256(v69);
                            v8 = extract128_256(v69, 128);
                            v45 = *(uint32_u *)local_248;
                            goto L_b30;
                        }
                    } else {
                        v46 = *(uint32_u *)local_248;
                    }
                    v70 = v46 << 2;
                    v71 = *(uint32_u *)(v16 + v70);
                    v72 = v_shuffle32x4(v_shuffle32x4(v71, (uint128_t)*(uint32_u *)(v17 + v70), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v15 + v70), 0, 1, 4, 3);
                    v73 = v_shuffle32x4(v72, v71, 0, 1, 2, 4);
                    v74 = *(uint32_u *)(v20 + v70);
                    *(uint128_t *)local_218 = v72;
                    v75 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v74, (uint128_t)*(uint32_u *)(v19 + v70), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v18 + v70), 0, 1, 4, 3), v74, 0, 1, 2, 4);
                    v76 = v_fsub32x4(v73, v75);
                    v77 = v_fadd32x4(v75, v73);
                    if ((v28 & 0x400000000) != 0) {
                        v78 = *(uint128_t *)((void *)a1 + 1184);
                        v79 = *(uint128_t *)((void *)a1 + 1216);
                        v80 = (uint32_t)v76;
                        v81 = (uint32_t)v77;
                        v82 = *(uint128_t *)((void *)a1 + 1200);
                        if ((v_fcmp_ugt32x4(v_fmuladd32x4(v78, v_select32x4(v_fcmp_olt32x4(0, v78), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 0, 0, 0, 0)), v_fmuladd32x4(v82, v_select32x4(v_fcmp_olt32x4(0, v82), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v77, v77, 1, 1, 5, 5)), v_fmuladd32x4(v79, v_select32x4(v_fcmp_olt32x4(0, v79), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v77, v77, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v83 = 0xffffffff;
                            v45 = *(uint32_u *)local_248;
                            goto L_b31;
                        }
                    }
                    v45 = *(uint32_u *)local_248;
                    if ((v28 & 0x800000000) == 0) {
                        v84 = 0;
                    } else {
                        *(v256_u *)&local_1b8[32] = zext256_128(v40);
                        v85 = *(uint128_t *)((void *)a1 + 1072);
                        v86 = *(uint128_t *)((void *)a1 + 1040);
                        v87 = *(uint128_t *)((void *)a1 + 1104);
                        v88 = (uint32_t)v76;
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = (uint32_t)v77;
                        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                        v92 = *(uint128_t *)((void *)a1 + 1056);
                        v93 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
                        v94 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
                        v95 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
                        v96 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
                        *(uint128_t *)local_1d8 = v_fcmp_olt32x4(0, v85);
                        v97 = *(uint128_t *)((void *)a1 + 1120);
                        *(uint128_t *)local_228 = v_select32x4(v_fcmp_olt32x4(0, v87), v89, v91);
                        v98 = *(uint128_t *)((void *)a1 + 1136);
                        v99 = *(v256_u *)&local_1b8[32];
                        v9 = *(uint128_t *)&local_1b8[64];
                        v100 = *(v256_u *)local_268;
                        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v86, v_select32x4(v_fcmp_olt32x4(0, v86), v89, v91), v_fmuladd32x4(v92, v_select32x4(v_fcmp_olt32x4(0, v92), v93, v94), v_fmuladd32x4(v85, v_select32x4(*(uint128_t *)local_1d8, v95, v96), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v87, *(uint128_u *)local_228, v_fmuladd32x4(v97, v_select32x4(v_fcmp_olt32x4(0, v97), v93, v94), v_fmuladd32x4(v98, v_select32x4(v_fcmp_olt32x4(0, v98), v95, v96), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v101 = 0xffffffff;
                            v102 = trunc128_256(v99);
                            v7 = trunc128_256(v100);
                            v8 = extract128_256(v100, 128);
                            v40 = insert128(v102, -(v101 & 1), 0, 32);
                            goto L_b32;
                        }
                        v40 = trunc128_256(v99);
                        v84 = extract128_256(v99, 128);
                        v7 = trunc128_256(v100);
                        v8 = extract128_256(v100, 128);
                    }
                    v103 = (void *)a1 + 2848;
                    v104 = *(uint128_t *)v103;
                    v105 = *(uint128_t *)((v28 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                    v106 = v_fmul32x4(v_fadd32x4(v77, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v107 = v_fmul32x4(v_fsub32x4(v77, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v108 = v_fmul32x4(v104, v104);
                    v109 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v105, v104, 0, 1, 2, 7), v106) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v107));
                    v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v_shuffle32x4(v108, v108, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v112 = 0xffffffff;
                        v40 = insert128(v40, -(v112 & 1), 0, 32);
                        goto L_b32;
                    }
                    *(v256_u *)&local_1b8[32] = concat256_128(v84, v40);
                    if ((v28 & 0x2000000000) != 0) {
                        v113 = (struct s_1451f4010_1 *)a6;
                        v114 = v_shuffle32x4(*(uint128_t *)local_218, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v70), 0, 1, 2, 4);
                        local_1c8 = v105;
                        *(uint128_t *)local_1b8 = v114;
                        v115 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v105, v105, 3, 3, 7, 7), local_1b8, v113);
                        v116 = *(v256_u *)local_268;
                        if ((uint8_t)v115 == 0) {
                            v117 = 1;
                            v7 = trunc128_256(v116);
                            v8 = extract128_256(v116, 128);
                            v83 = (uint32_t)v117 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                            goto L_b31;
                        }
                        v28 = a1->f0x708_64;
                        v7 = trunc128_256(v116);
                        v8 = extract128_256(v116, 128);
                    }
                    if ((v28 & 0x80000000000) != 0) {
                        v118 = *(uint128_t *)v103;
                        v119 = a1->f0xb30_f32;
                        v120 = a1->f0xb34_f32;
                        v121 = a1->f0xb38_f32;
                        v122 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        *(uint32_u *)local_1d8 = a1->f0xb3c_32;
                        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        *(uint32_u *)local_228 = a1->f0xb40_32;
                        v125 = rsqrtps(v124);
                        *(uint32_u *)local_218 = a1->f0xb44_32;
                        v126 = v_fsub32x4(v106, v105);
                        v127 = v_shuffle32x4(v_fmul32x4(v118, v126), 0, 0, 1, 2, 7);
                        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                        v129 = v_fmuladd32x4(v118, v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v_fneg32x4(v126));
                        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                        v133 = rsqrtps(v132);
                        v134 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133);
                        v135 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124));
                        v136 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v132)) & as_u32(as_f32((uint32_t)v134) * as_f32((uint32_t)v132))), v135));
                        v137 = v_fmuladd32x4(v_fmul32x4(v134, v129), v_shuffle32x4(v136, v136, 0, 0, 0, 0), v106);
                        v138 = v_fsub32x4(v137, v105);
                        v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                        v142 = rsqrtps(v141);
                        v143 = v_fmul32x4(v118, v138);
                        v144 = v_shuffle32x4(v143, 0, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        v146 = v_shuffle32x4(v_fmul32x4(v143, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142)), 0, 0, 1, 2, 7);
                        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                        v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v149 = v_fmuladd32x4(v_fneg32x4(v148), v118, v138);
                        v150 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)));
                        v151 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                        v153 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)));
                        v154 = as_f32(rsqrtss(as_u32(v153)));
                        v155 = f32_fma(v154 * v154 * v153, -0.5f, 0.5f);
                        v156 = *(v256_u *)local_268;
                        if (!(0.0f >= f32_fma(v119, as_f32((uint32_t)~(int32_t)-(int32_t)(v150 < 0.0f) & as_u32(f32_min_x86(1.0f, v150))), v120))) {
                            if (v121 == 0.0f) {
                                v7 = trunc128_256(v156);
                                v8 = extract128_256(v156, 128);
                                v157 = 0;
                                goto L_b341;
                            }
                            v158 = *(float_u *)local_218;
                            v159 = f32_max_x86(as_f32((uint32_t)v148) - *(float_u *)local_1d8, 0.0f) * v121;
                            v160 = as_f32((uint32_t)~(int32_t)-(int32_t)(v159 < 0.0f) & as_u32(f32_min_x86(1.0f, v159)));
                            v161 = f32_fma(f32_fma(v160, 2.0f, -3.0f), v160 * v160 * (v158 - *(float_u *)local_228), v158) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v153) & as_u32(f32_fma(v155, v154, v154) * v153));
                            if (0.0f > v161) {
                                v162 = *(v256_u *)local_268;
                                v163 = 0;
                                v7 = trunc128_256(v162);
                                v8 = extract128_256(v162, 128);
                                goto L_b342;
                            }
                            v164 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v161)) {
                                v165 = 0;
                                v7 = trunc128_256(v164);
                                v8 = extract128_256(v164, 128);
                                v83 = (uint32_t)v165 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b31;
                            }
                            v28 = 0;
                        }
                        v166 = v_fmul32x4(v118, v_shuffle32x4((uint128_t)as_u32(v135), (uint128_t)as_u32(v135), 0, 0, 0, 0));
                        v167 = v_fadd32x4(v137, v_fsub32x4(v166, v105));
                        v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                        v171 = rsqrtps(v170);
                        v172 = v_fmul32x4(v118, v167);
                        v173 = v_shuffle32x4(v172, 0, 0, 1, 2, 7);
                        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                        v175 = v_shuffle32x4(v_fmul32x4(v172, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171)), 0, 0, 1, 2, 7);
                        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                        v177 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                        v178 = v_fmuladd32x4(v_fneg32x4(v177), v118, v167);
                        v179 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)));
                        v180 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                        v182 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)));
                        v183 = as_f32(rsqrtss(as_u32(v182)));
                        v184 = f32_fma(v183 * v183 * v182, -0.5f, 0.5f);
                        v185 = *(v256_u *)local_268;
                        if (!(0.0f >= f32_fma(v119, as_f32((uint32_t)~(int32_t)-(int32_t)(v179 < 0.0f) & as_u32(f32_min_x86(1.0f, v179))), v120))) {
                            if (v121 == 0.0f) {
                                v7 = trunc128_256(v185);
                                v8 = extract128_256(v185, 128);
                                v157 = 0;
                                goto L_b341;
                            }
                            v186 = *(float_u *)local_218;
                            v187 = f32_max_x86(as_f32((uint32_t)v177) - *(float_u *)local_1d8, 0.0f) * v121;
                            v188 = as_f32((uint32_t)~(int32_t)-(int32_t)(v187 < 0.0f) & as_u32(f32_min_x86(1.0f, v187)));
                            v189 = f32_fma(f32_fma(v188, 2.0f, -3.0f), v188 * v188 * (v186 - *(float_u *)local_228), v186) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v182) & as_u32(f32_fma(v184, v183, v183) * v182));
                            if (0.0f > v189) {
                                v190 = *(v256_u *)local_268;
                                v163 = 0;
                                v7 = trunc128_256(v190);
                                v8 = extract128_256(v190, 128);
                                goto L_b342;
                            }
                            v191 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v189)) {
                                v192 = 0;
                                v7 = trunc128_256(v191);
                                v8 = extract128_256(v191, 128);
                                v83 = (uint32_t)v192 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b31;
                            }
                            v28 = 0;
                        }
                        v193 = v_fsub32x4(v137, v_fadd32x4(v105, v166));
                        v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                        v197 = rsqrtps(v196);
                        v198 = v_fmul32x4(v118, v193);
                        v199 = v_shuffle32x4(v198, 0, 0, 1, 2, 7);
                        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                        v201 = v_shuffle32x4(v_fmul32x4(v198, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197)), 0, 0, 1, 2, 7);
                        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                        v203 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                        v204 = v_fmuladd32x4(v_fneg32x4(v203), v118, v193);
                        v205 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                        v206 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                        v208 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
                        v209 = as_f32(rsqrtss(as_u32(v208)));
                        v210 = f32_fma(v209 * v209 * v208, -0.5f, 0.5f);
                        v211 = *(v256_u *)local_268;
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v205 < 0.0f) & as_u32(f32_min_x86(1.0f, v205))), v119, v120)) {
                            v212 = 1;
                            v7 = trunc128_256(v211);
                            v8 = extract128_256(v211, 128);
                            v83 = (uint32_t)v212 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                            goto L_b31;
                        }
                        v213 = f32_unordered(v121, 0.0f);
                        if (!f32_lessgreater(v121, 0.0f) && !v213) {
                            v7 = trunc128_256(v211);
                            v8 = extract128_256(v211, 128);
                            v157 = 0;
                            goto L_b341;
                        }
                        v214 = *(float_u *)local_218;
                        v215 = f32_max_x86(as_f32((uint32_t)v203) - *(float_u *)local_1d8, 0.0f) * v121;
                        v216 = ~insert128(v203, (uint32_t)-(int32_t)(v215 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v215)), 0, 32);
                        v217 = f32_fma(f32_fma(as_f32((uint32_t)v216), 2.0f, -3.0f), as_f32((uint32_t)v216) * as_f32((uint32_t)v216) * (v214 - *(float_u *)local_228), v214) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v208) & as_u32(f32_fma(v210, v209, v209) * v208));
                        v218 = (uint32_t)v_fcmp_uge32x4(insert128(v216, as_u32(v217), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v217)), 0, 32), 0x3f800000);
                        v7 = trunc128_256(v211);
                        v8 = extract128_256(v211, 128);
                        v83 = (uint32_t)v218 & 1;
                        v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                        v10 = (void *)a2->f0xb0_64;
                        v9 = *(uint128_t *)&local_1b8[64];
                        goto L_b31;
                    L_b342:
                        v83 = (uint32_t)v163 & 1;
                        v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                        v10 = (void *)a2->f0xb0_64;
                        v9 = *(uint128_t *)&local_1b8[64];
                        goto L_b31;
                    }
                    v157 = 0;
                L_b341:
                    v83 = (uint32_t)v157 & 1;
                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v10 = (void *)a2->f0xb0_64;
                    v9 = *(uint128_t *)&local_1b8[64];
                L_b31:
                    v40 = insert128(v40, -(v83 & 1), 0, 32);
                    goto L_b32;
                }
                *(v256_u *)&local_1b8[32] = zext256_128(v40);
                v48 = 0;
            L_b29:
                v45 = *(uint32_u *)local_248;
            L_b30:
                v219 = (uint32_t)v48 & 1;
                v220 = trunc128_256(*(v256_u *)&local_1b8[32]);
                v10 = (void *)a2->f0xb0_64;
                v9 = *(uint128_t *)&local_1b8[64];
                v40 = insert128(v220, -(v219 & 1), 0, 32);
            }
        L_b32:
            v221 = v45 | 1;
            if ((*(uint64_u *)(v10 + ((int64_t)v221 << 3)) & v3) == 0) {
                if ((uint32_t)(v40 >> 32) == 0) {
                    v222 = a1->f0x708_64;
                    if ((v222 & 0xc00000000) != 0) {
                        if ((v222 & 0x1000000000) != 0) {
                            v223 = (uint64_t)(uint32_t)v221 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v223) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v223 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                *(v256_u *)&local_1b8[32] = zext256_128(v40);
                                if ((v222 & 0x4000000000) == 0) {
                                    v224 = 0;
                                    goto L_b65;
                                }
                                v225 = *(uint128_t *)((void *)a1 + 1248);
                                v226 = *(uint128_t *)((void *)a1 + 1312);
                                v227 = *(uint128_t *)((void *)a1 + 1264);
                                v228 = *(uint128_t *)((void *)a1 + 1280);
                                v229 = *(uint128_t *)((void *)a1 + 1344);
                                v230 = *(uint32_u *)(a2->f0x38_64 + v223);
                                v231 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v230, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v223), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v223), 0, 1, 4, 3), v230, 0, 1, 2, 4);
                                v232 = *(uint32_u *)(a2->f0x50_64 + v223);
                                v233 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v232, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v223), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v223), 0, 1, 4, 3), v232, 0, 1, 2, 4);
                                v234 = v_fsub32x4(v231, v233);
                                v235 = v_fadd32x4(v233, v231);
                                v236 = (uint32_t)v234;
                                v237 = v_shuffle32x4(v236, v236, 0, 0, 0, 0);
                                v238 = (uint32_t)v235;
                                v239 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
                                v240 = v_shuffle32x4(v234, v234, 1, 1, 5, 5);
                                v241 = v_shuffle32x4(v235, v235, 1, 1, 5, 5);
                                v242 = v_shuffle32x4(v234, v234, 2, 2, 6, 6);
                                v243 = v_shuffle32x4(v235, v235, 2, 2, 6, 6);
                                v244 = *(uint128_t *)((void *)a1 + 1328);
                                v245 = *(v256_u *)local_268;
                                v246 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v225, v_select32x4(v_fcmp_olt32x4(0, v225), v237, v239), v_fmuladd32x4(v227, v_select32x4(v_fcmp_olt32x4(0, v227), v240, v241), v_fmuladd32x4(v228, v_select32x4(v_fcmp_olt32x4(0, v228), v242, v243), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v226, v_select32x4(v_fcmp_olt32x4(0, v226), v237, v239), v_fmuladd32x4(v244, v_select32x4(v_fcmp_olt32x4(0, v244), v240, v241), v_fmuladd32x4(v229, v_select32x4(v_fcmp_olt32x4(0, v229), v242, v243), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v7 = trunc128_256(v245);
                                v8 = extract128_256(v245, 128);
                                v247 = (uint32_t)v246 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b66;
                            }
                        }
                        v248 = (uint64_t)(uint32_t)v221 << 2;
                        v249 = *(uint32_u *)(a2->f0x38_64 + v248);
                        v250 = v_shuffle32x4(v_shuffle32x4(v249, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v248), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v248), 0, 1, 4, 3);
                        v251 = v_shuffle32x4(v250, v249, 0, 1, 2, 4);
                        v252 = *(uint32_u *)(a2->f0x50_64 + v248);
                        v253 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v252, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v248), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v248), 0, 1, 4, 3), v252, 0, 1, 2, 4);
                        v254 = v_fsub32x4(v251, v253);
                        v255 = v_fadd32x4(v253, v251);
                        if ((v222 & 0x400000000) != 0) {
                            v256 = *(uint128_t *)((void *)a1 + 1184);
                            v257 = *(uint128_t *)((void *)a1 + 1200);
                            v258 = *(uint128_t *)((void *)a1 + 1216);
                            v259 = (uint32_t)v254;
                            v260 = (uint32_t)v255;
                            v261 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v256, v_select32x4(v_fcmp_olt32x4(0, v256), v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_shuffle32x4(v260, v260, 0, 0, 0, 0)), v_fmuladd32x4(v257, v_select32x4(v_fcmp_olt32x4(0, v257), v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_shuffle32x4(v255, v255, 1, 1, 5, 5)), v_fmuladd32x4(v258, v_select32x4(v_fcmp_olt32x4(0, v258), v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_shuffle32x4(v255, v255, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v247 = 0xffffffff;
                                v7 = trunc128_256(v261);
                                v8 = extract128_256(v261, 128);
                                goto L_b66;
                            }
                            v7 = trunc128_256(v261);
                            v8 = extract128_256(v261, 128);
                        }
                        if ((v222 & 0x800000000) == 0) {
                            v262 = 0;
                        } else {
                            v263 = *(uint128_t *)((void *)a1 + 1072);
                            v264 = *(uint128_t *)((void *)a1 + 1040);
                            v265 = *(uint128_t *)((void *)a1 + 1104);
                            *(v256_u *)&local_1b8[32] = zext256_128(v40);
                            v266 = (uint32_t)v254;
                            v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
                            v268 = (uint32_t)v255;
                            v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
                            v270 = *(uint128_t *)((void *)a1 + 1056);
                            *(uint128_t *)local_248 = v250;
                            v271 = v_shuffle32x4(v254, v254, 1, 1, 5, 5);
                            v272 = v_shuffle32x4(v255, v255, 1, 1, 5, 5);
                            v273 = v_shuffle32x4(v254, v254, 2, 2, 6, 6);
                            v274 = v_shuffle32x4(v255, v255, 2, 2, 6, 6);
                            *(uint128_t *)local_228 = v_fcmp_olt32x4(0, v263);
                            v275 = *(uint128_t *)((void *)a1 + 1120);
                            *(uint128_t *)local_218 = v_select32x4(v_fcmp_olt32x4(0, v265), v267, v269);
                            v276 = *(uint128_t *)((void *)a1 + 1136);
                            v9 = *(uint128_t *)&local_1b8[64];
                            v277 = *(v256_u *)local_268;
                            v278 = *(v256_u *)&local_1b8[32];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v264, v_select32x4(v_fcmp_olt32x4(0, v264), v267, v269), v_fmuladd32x4(v270, v_select32x4(v_fcmp_olt32x4(0, v270), v271, v272), v_fmuladd32x4(v263, v_select32x4(*(uint128_t *)local_228, v273, v274), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v265, *(uint128_u *)local_218, v_fmuladd32x4(v275, v_select32x4(v_fcmp_olt32x4(0, v275), v271, v272), v_fmuladd32x4(v276, v_select32x4(v_fcmp_olt32x4(0, v276), v273, v274), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v279 = 0xffffffff;
                                v280 = trunc128_256(v278);
                                v7 = trunc128_256(v277);
                                v8 = extract128_256(v277, 128);
                                v40 = insert128(v280, -(v279 & 1), 32, 32);
                                goto L_b67;
                            }
                            v40 = trunc128_256(v278);
                            v262 = extract128_256(v278, 128);
                            v250 = *(uint128_t *)local_248;
                            v7 = trunc128_256(v277);
                            v8 = extract128_256(v277, 128);
                        }
                        v281 = (void *)a1 + 2848;
                        v282 = *(uint128_t *)v281;
                        v283 = *(uint128_t *)((v222 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                        v284 = v_fmul32x4(v_fadd32x4(v255, v254), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v285 = v_fmul32x4(v_fsub32x4(v255, v254), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v286 = v_fmul32x4(v282, v282);
                        v287 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v283, v282, 0, 1, 2, 7), v284) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v285));
                        v288 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
                        v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)), v_shuffle32x4(v286, v286, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v290 = 0xffffffff;
                            v40 = insert128(v40, -(v290 & 1), 32, 32);
                            goto L_b67;
                        }
                        *(v256_u *)&local_1b8[32] = concat256_128(v262, v40);
                        if ((v222 & 0x2000000000) == 0) {
                            v224 = v221;
                        } else {
                            v291 = (struct s_1451f4010_1 *)a6;
                            v292 = v_shuffle32x4(v250, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v248), 0, 1, 2, 4);
                            local_1c8 = v283;
                            *(uint128_t *)local_1b8 = v292;
                            v293 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v283, v283, 3, 3, 7, 7), local_1b8, v291);
                            v294 = *(v256_u *)local_268;
                            v224 = 1;
                            if ((uint8_t)v293 == 0) {
                                v7 = trunc128_256(v294);
                                v8 = extract128_256(v294, 128);
                                goto L_b65;
                            }
                            v222 = a1->f0x708_64;
                            v7 = trunc128_256(v294);
                            v8 = extract128_256(v294, 128);
                        }
                        if ((v222 & 0x80000000000) == 0) {
                            v295 = 0;
                            v247 = (uint32_t)v295 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                        } else {
                            v296 = *(uint128_t *)v281;
                            v297 = a1->f0xb30_f32;
                            v298 = a1->f0xb34_f32;
                            v299 = a1->f0xb38_f32;
                            v300 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                            *(uint32_u *)local_228 = a1->f0xb3c_32;
                            v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                            *(uint32_u *)local_218 = a1->f0xb40_32;
                            v303 = rsqrtps(v302);
                            *(uint32_u *)local_248 = a1->f0xb44_32;
                            v304 = v_fsub32x4(v284, v283);
                            v305 = v_shuffle32x4(v_fmul32x4(v296, v304), 0, 0, 1, 2, 7);
                            v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                            v307 = v_fmuladd32x4(v296, v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7)), v_fneg32x4(v304));
                            v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                            v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                            v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                            v311 = rsqrtps(v310);
                            v312 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v311, v311), v310), u128(0x3f0000003f000000, 0x3f0000003f000000)), v311, v311);
                            v313 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v302) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v303, v303), v302), u128(0x3f0000003f000000, 0x3f0000003f000000)), v303, v303), v302));
                            v314 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v310)) & as_u32(as_f32((uint32_t)v312) * as_f32((uint32_t)v310))), v313));
                            v315 = v_fmuladd32x4(v_fmul32x4(v312, v307), v_shuffle32x4(v314, v314, 0, 0, 0, 0), v284);
                            v316 = v_fsub32x4(v315, v283);
                            v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                            v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                            v320 = rsqrtps(v319);
                            v321 = v_fmul32x4(v296, v316);
                            v322 = v_shuffle32x4(v321, 0, 0, 1, 2, 7);
                            v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
                            v324 = v_shuffle32x4(v_fmul32x4(v321, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v320, v320), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v320, v320)), 0, 0, 1, 2, 7);
                            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                            v326 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                            v327 = v_fmuladd32x4(v_fneg32x4(v326), v296, v316);
                            v328 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7)));
                            v329 = v_shuffle32x4(v_fmul32x4(v327, v327), 0, 0, 1, 2, 7);
                            v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
                            v331 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7)));
                            v332 = as_f32(rsqrtss(as_u32(v331)));
                            v333 = f32_fma(v332 * v332 * v331, -0.5f, 0.5f);
                            v334 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v297, as_f32((uint32_t)~(int32_t)-(int32_t)(v328 < 0.0f) & as_u32(f32_min_x86(1.0f, v328))), v298))) {
                                if (v299 == 0.0f) {
                                    v7 = trunc128_256(v334);
                                    v8 = extract128_256(v334, 128);
                                    v224 = 0;
                                    goto L_b65;
                                }
                                v335 = *(float_u *)local_248;
                                v336 = f32_max_x86(as_f32((uint32_t)v326) - *(float_u *)local_228, 0.0f) * v299;
                                v337 = as_f32((uint32_t)~(int32_t)-(int32_t)(v336 < 0.0f) & as_u32(f32_min_x86(1.0f, v336)));
                                v338 = f32_fma(f32_fma(v337, 2.0f, -3.0f), v337 * v337 * (v335 - *(float_u *)local_218), v335) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v331) & as_u32(f32_fma(v333, v332, v332) * v331));
                                if (0.0f > v338) {
                                    v339 = *(v256_u *)local_268;
                                    v340 = 0;
                                    v7 = trunc128_256(v339);
                                    v8 = extract128_256(v339, 128);
                                    goto L_b358;
                                }
                                v341 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v338)) {
                                    v342 = 0;
                                    v7 = trunc128_256(v341);
                                    v8 = extract128_256(v341, 128);
                                    v247 = (uint32_t)v342 & 1;
                                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v10 = (void *)a2->f0xb0_64;
                                    v9 = *(uint128_t *)&local_1b8[64];
                                    goto L_b66;
                                }
                                v224 = 0;
                            }
                            v343 = v_fmul32x4(v296, v_shuffle32x4((uint128_t)as_u32(v313), (uint128_t)as_u32(v313), 0, 0, 0, 0));
                            v344 = v_fadd32x4(v315, v_fsub32x4(v343, v283));
                            v345 = v_shuffle32x4(v_fmul32x4(v344, v344), 0, 0, 1, 2, 7);
                            v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                            v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                            v348 = rsqrtps(v347);
                            v349 = v_fmul32x4(v296, v344);
                            v350 = v_shuffle32x4(v349, 0, 0, 1, 2, 7);
                            v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                            v352 = v_shuffle32x4(v_fmul32x4(v349, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v348, v348), v347), u128(0x3f0000003f000000, 0x3f0000003f000000)), v348, v348)), 0, 0, 1, 2, 7);
                            v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
                            v354 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                            v355 = v_fmuladd32x4(v_fneg32x4(v354), v296, v344);
                            v356 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7)));
                            v357 = v_shuffle32x4(v_fmul32x4(v355, v355), 0, 0, 1, 2, 7);
                            v358 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
                            v359 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7)));
                            v360 = as_f32(rsqrtss(as_u32(v359)));
                            v361 = f32_fma(v360 * v360 * v359, -0.5f, 0.5f);
                            v362 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v297, as_f32((uint32_t)~(int32_t)-(int32_t)(v356 < 0.0f) & as_u32(f32_min_x86(1.0f, v356))), v298))) {
                                if (v299 == 0.0f) {
                                    v7 = trunc128_256(v362);
                                    v8 = extract128_256(v362, 128);
                                    v224 = 0;
                                    goto L_b65;
                                }
                                v363 = *(float_u *)local_248;
                                v364 = f32_max_x86(as_f32((uint32_t)v354) - *(float_u *)local_228, 0.0f) * v299;
                                v365 = as_f32((uint32_t)~(int32_t)-(int32_t)(v364 < 0.0f) & as_u32(f32_min_x86(1.0f, v364)));
                                v366 = f32_fma(f32_fma(v365, 2.0f, -3.0f), v365 * v365 * (v363 - *(float_u *)local_218), v363) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v359) & as_u32(f32_fma(v361, v360, v360) * v359));
                                if (0.0f > v366) {
                                    v367 = *(v256_u *)local_268;
                                    v340 = 0;
                                    v7 = trunc128_256(v367);
                                    v8 = extract128_256(v367, 128);
                                    goto L_b358;
                                }
                                v368 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v366)) {
                                    v369 = 0;
                                    v7 = trunc128_256(v368);
                                    v8 = extract128_256(v368, 128);
                                    v247 = (uint32_t)v369 & 1;
                                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v10 = (void *)a2->f0xb0_64;
                                    v9 = *(uint128_t *)&local_1b8[64];
                                    goto L_b66;
                                }
                                v224 = 0;
                            }
                            v370 = v_fsub32x4(v315, v_fadd32x4(v283, v343));
                            v371 = v_shuffle32x4(v_fmul32x4(v370, v370), 0, 0, 1, 2, 7);
                            v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                            v373 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
                            v374 = rsqrtps(v373);
                            v375 = v_fmul32x4(v296, v370);
                            v376 = v_shuffle32x4(v375, 0, 0, 1, 2, 7);
                            v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                            v378 = v_shuffle32x4(v_fmul32x4(v375, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v374, v374), v373), u128(0x3f0000003f000000, 0x3f0000003f000000)), v374, v374)), 0, 0, 1, 2, 7);
                            v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                            v380 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                            v381 = v_fmuladd32x4(v_fneg32x4(v380), v296, v370);
                            v382 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7)));
                            v383 = v_shuffle32x4(v_fmul32x4(v381, v381), 0, 0, 1, 2, 7);
                            v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                            v385 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7)));
                            v386 = as_f32(rsqrtss(as_u32(v385)));
                            v387 = f32_fma(v386 * v386 * v385, -0.5f, 0.5f);
                            v388 = *(v256_u *)local_268;
                            if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v382 < 0.0f) & as_u32(f32_min_x86(1.0f, v382))), v297, v298)) {
                                v389 = 1;
                                v7 = trunc128_256(v388);
                                v8 = extract128_256(v388, 128);
                                v247 = (uint32_t)v389 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b66;
                            }
                            if (v299 == 0.0f) {
                                v7 = trunc128_256(v388);
                                v8 = extract128_256(v388, 128);
                                v224 = 0;
                                goto L_b65;
                            }
                            v390 = *(float_u *)local_248;
                            v391 = f32_max_x86(as_f32((uint32_t)v380) - *(float_u *)local_228, 0.0f) * v299;
                            v392 = ~insert128(v380, (uint32_t)-(int32_t)(v391 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v391)), 0, 32);
                            v393 = f32_fma(f32_fma(as_f32((uint32_t)v392), 2.0f, -3.0f), as_f32((uint32_t)v392) * as_f32((uint32_t)v392) * (v390 - *(float_u *)local_218), v390) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v385) & as_u32(f32_fma(v387, v386, v386) * v385));
                            v394 = (uint32_t)v_fcmp_uge32x4(insert128(v392, as_u32(v393), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v393)), 0, 32), 0x3f800000);
                            v7 = trunc128_256(v388);
                            v8 = extract128_256(v388, 128);
                            v247 = (uint32_t)v394 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                            goto L_b66;
                        L_b358:
                            v247 = (uint32_t)v340 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                        }
                    L_b66:
                        v40 = insert128(v40, -(v247 & 1), 32, 32);
                        goto L_b67;
                    }
                    *(v256_u *)&local_1b8[32] = zext256_128(v40);
                    v224 = 0;
                L_b65:
                    v395 = (uint32_t)v224 & 1;
                    v396 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v10 = (void *)a2->f0xb0_64;
                    v9 = *(uint128_t *)&local_1b8[64];
                    v40 = insert128(v396, -(v395 & 1), 32, 32);
                }
            }
        L_b67:
            v397 = v45 | 2;
            if ((*(uint64_u *)(v10 + ((int64_t)v397 << 3)) & v3) == 0) {
                if ((uint32_t)(v40 >> 64) == 0) {
                    v398 = a1->f0x708_64;
                    if ((v398 & 0xc00000000) != 0) {
                        if ((v398 & 0x1000000000) != 0) {
                            v399 = (uint64_t)(uint32_t)v397 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v399) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v399 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                *(v256_u *)&local_1b8[32] = zext256_128(v40);
                                if ((v398 & 0x4000000000) == 0) {
                                    v400 = 0;
                                    goto L_b100;
                                }
                                v401 = *(uint128_t *)((void *)a1 + 1248);
                                v402 = *(uint128_t *)((void *)a1 + 1312);
                                v403 = *(uint128_t *)((void *)a1 + 1264);
                                v404 = *(uint128_t *)((void *)a1 + 1280);
                                v405 = *(uint128_t *)((void *)a1 + 1344);
                                v406 = *(uint32_u *)(a2->f0x38_64 + v399);
                                v407 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v406, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v399), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v399), 0, 1, 4, 3), v406, 0, 1, 2, 4);
                                v408 = *(uint32_u *)(a2->f0x50_64 + v399);
                                v409 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v408, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v399), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v399), 0, 1, 4, 3), v408, 0, 1, 2, 4);
                                v410 = v_fsub32x4(v407, v409);
                                v411 = v_fadd32x4(v409, v407);
                                v412 = (uint32_t)v410;
                                v413 = v_shuffle32x4(v412, v412, 0, 0, 0, 0);
                                v414 = (uint32_t)v411;
                                v415 = v_shuffle32x4(v414, v414, 0, 0, 0, 0);
                                v416 = v_shuffle32x4(v410, v410, 1, 1, 5, 5);
                                v417 = v_shuffle32x4(v411, v411, 1, 1, 5, 5);
                                v418 = v_shuffle32x4(v410, v410, 2, 2, 6, 6);
                                v419 = v_shuffle32x4(v411, v411, 2, 2, 6, 6);
                                v420 = *(uint128_t *)((void *)a1 + 1328);
                                v421 = *(v256_u *)local_268;
                                v422 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v401, v_select32x4(v_fcmp_olt32x4(0, v401), v413, v415), v_fmuladd32x4(v403, v_select32x4(v_fcmp_olt32x4(0, v403), v416, v417), v_fmuladd32x4(v404, v_select32x4(v_fcmp_olt32x4(0, v404), v418, v419), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v402, v_select32x4(v_fcmp_olt32x4(0, v402), v413, v415), v_fmuladd32x4(v420, v_select32x4(v_fcmp_olt32x4(0, v420), v416, v417), v_fmuladd32x4(v405, v_select32x4(v_fcmp_olt32x4(0, v405), v418, v419), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v7 = trunc128_256(v421);
                                v8 = extract128_256(v421, 128);
                                v423 = (uint32_t)v422 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b101;
                            }
                        }
                        v424 = (uint64_t)(uint32_t)v397 << 2;
                        v425 = *(uint32_u *)(a2->f0x38_64 + v424);
                        v426 = v_shuffle32x4(v_shuffle32x4(v425, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v424), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v424), 0, 1, 4, 3);
                        v427 = v_shuffle32x4(v426, v425, 0, 1, 2, 4);
                        v428 = *(uint32_u *)(a2->f0x50_64 + v424);
                        v429 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v428, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v424), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v424), 0, 1, 4, 3), v428, 0, 1, 2, 4);
                        v430 = v_fsub32x4(v427, v429);
                        v431 = v_fadd32x4(v429, v427);
                        if ((v398 & 0x400000000) != 0) {
                            v432 = *(uint128_t *)((void *)a1 + 1184);
                            v433 = *(uint128_t *)((void *)a1 + 1200);
                            v434 = *(uint128_t *)((void *)a1 + 1216);
                            v435 = (uint32_t)v430;
                            v436 = (uint32_t)v431;
                            v437 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v432, v_select32x4(v_fcmp_olt32x4(0, v432), v_shuffle32x4(v435, v435, 0, 0, 0, 0), v_shuffle32x4(v436, v436, 0, 0, 0, 0)), v_fmuladd32x4(v433, v_select32x4(v_fcmp_olt32x4(0, v433), v_shuffle32x4(v430, v430, 1, 1, 5, 5), v_shuffle32x4(v431, v431, 1, 1, 5, 5)), v_fmuladd32x4(v434, v_select32x4(v_fcmp_olt32x4(0, v434), v_shuffle32x4(v430, v430, 2, 2, 6, 6), v_shuffle32x4(v431, v431, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v423 = 0xffffffff;
                                v7 = trunc128_256(v437);
                                v8 = extract128_256(v437, 128);
                                goto L_b101;
                            }
                            v7 = trunc128_256(v437);
                            v8 = extract128_256(v437, 128);
                        }
                        if ((v398 & 0x800000000) == 0) {
                            v438 = 0;
                        } else {
                            v439 = *(uint128_t *)((void *)a1 + 1072);
                            v440 = *(uint128_t *)((void *)a1 + 1040);
                            v441 = *(uint128_t *)((void *)a1 + 1104);
                            *(v256_u *)&local_1b8[32] = zext256_128(v40);
                            v442 = (uint32_t)v430;
                            v443 = v_shuffle32x4(v442, v442, 0, 0, 0, 0);
                            v444 = (uint32_t)v431;
                            v445 = v_shuffle32x4(v444, v444, 0, 0, 0, 0);
                            v446 = *(uint128_t *)((void *)a1 + 1056);
                            *(uint128_t *)local_248 = v426;
                            v447 = v_shuffle32x4(v430, v430, 1, 1, 5, 5);
                            v448 = v_shuffle32x4(v431, v431, 1, 1, 5, 5);
                            v449 = v_shuffle32x4(v430, v430, 2, 2, 6, 6);
                            v450 = v_shuffle32x4(v431, v431, 2, 2, 6, 6);
                            *(uint128_t *)local_228 = v_fcmp_olt32x4(0, v439);
                            v451 = *(uint128_t *)((void *)a1 + 1120);
                            *(uint128_t *)local_218 = v_select32x4(v_fcmp_olt32x4(0, v441), v443, v445);
                            v452 = *(uint128_t *)((void *)a1 + 1136);
                            v9 = *(uint128_t *)&local_1b8[64];
                            v453 = *(v256_u *)local_268;
                            v454 = *(v256_u *)&local_1b8[32];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v440, v_select32x4(v_fcmp_olt32x4(0, v440), v443, v445), v_fmuladd32x4(v446, v_select32x4(v_fcmp_olt32x4(0, v446), v447, v448), v_fmuladd32x4(v439, v_select32x4(*(uint128_t *)local_228, v449, v450), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v441, *(uint128_u *)local_218, v_fmuladd32x4(v451, v_select32x4(v_fcmp_olt32x4(0, v451), v447, v448), v_fmuladd32x4(v452, v_select32x4(v_fcmp_olt32x4(0, v452), v449, v450), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v455 = 0xffffffff;
                                v456 = trunc128_256(v454);
                                v7 = trunc128_256(v453);
                                v8 = extract128_256(v453, 128);
                                v40 = insert128(v456, -(v455 & 1), 64, 32);
                                goto L_b102;
                            }
                            v40 = trunc128_256(v454);
                            v438 = extract128_256(v454, 128);
                            v426 = *(uint128_t *)local_248;
                            v7 = trunc128_256(v453);
                            v8 = extract128_256(v453, 128);
                        }
                        v457 = (void *)a1 + 2848;
                        v458 = *(uint128_t *)v457;
                        v459 = *(uint128_t *)((v398 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                        v460 = v_fmul32x4(v_fadd32x4(v431, v430), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v461 = v_fmul32x4(v_fsub32x4(v431, v430), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v462 = v_fmul32x4(v458, v458);
                        v463 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v459, v458, 0, 1, 2, 7), v460) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v461));
                        v464 = v_shuffle32x4(v_fmul32x4(v463, v463), 0, 0, 1, 2, 7);
                        v465 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7)), v_shuffle32x4(v462, v462, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v466 = 0xffffffff;
                            v40 = insert128(v40, -(v466 & 1), 64, 32);
                            goto L_b102;
                        }
                        *(v256_u *)&local_1b8[32] = concat256_128(v438, v40);
                        if ((v398 & 0x2000000000) == 0) {
                            v400 = v397;
                        } else {
                            v467 = (struct s_1451f4010_1 *)a6;
                            v468 = v_shuffle32x4(v426, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v424), 0, 1, 2, 4);
                            local_1c8 = v459;
                            *(uint128_t *)local_1b8 = v468;
                            v469 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v459, v459, 3, 3, 7, 7), local_1b8, v467);
                            v470 = *(v256_u *)local_268;
                            v400 = 1;
                            if ((uint8_t)v469 == 0) {
                                v7 = trunc128_256(v470);
                                v8 = extract128_256(v470, 128);
                                goto L_b100;
                            }
                            v398 = a1->f0x708_64;
                            v7 = trunc128_256(v470);
                            v8 = extract128_256(v470, 128);
                        }
                        if ((v398 & 0x80000000000) == 0) {
                            v471 = 0;
                            v423 = (uint32_t)v471 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                        } else {
                            v472 = *(uint128_t *)v457;
                            v473 = a1->f0xb30_f32;
                            v474 = a1->f0xb34_f32;
                            v475 = a1->f0xb38_f32;
                            v476 = v_shuffle32x4(v_fmul32x4(v461, v461), 0, 0, 1, 2, 7);
                            v477 = v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7));
                            *(uint32_u *)local_228 = a1->f0xb3c_32;
                            v478 = v_fadd32x4(v_shuffle32x4(v477, v477, 0, 2, 4, 6), v_shuffle32x4(v477, v477, 1, 3, 5, 7));
                            *(uint32_u *)local_218 = a1->f0xb40_32;
                            v479 = rsqrtps(v478);
                            *(uint32_u *)local_248 = a1->f0xb44_32;
                            v480 = v_fsub32x4(v460, v459);
                            v481 = v_shuffle32x4(v_fmul32x4(v472, v480), 0, 0, 1, 2, 7);
                            v482 = v_fadd32x4(v_shuffle32x4(v481, v481, 0, 2, 4, 6), v_shuffle32x4(v481, v481, 1, 3, 5, 7));
                            v483 = v_fmuladd32x4(v472, v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7)), v_fneg32x4(v480));
                            v484 = v_shuffle32x4(v_fmul32x4(v483, v483), 0, 0, 1, 2, 7);
                            v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
                            v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
                            v487 = rsqrtps(v486);
                            v488 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v487, v487), v486), u128(0x3f0000003f000000, 0x3f0000003f000000)), v487, v487);
                            v489 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v478) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v479, v479), v478), u128(0x3f0000003f000000, 0x3f0000003f000000)), v479, v479), v478));
                            v490 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v486)) & as_u32(as_f32((uint32_t)v488) * as_f32((uint32_t)v486))), v489));
                            v491 = v_fmuladd32x4(v_fmul32x4(v488, v483), v_shuffle32x4(v490, v490, 0, 0, 0, 0), v460);
                            v492 = v_fsub32x4(v491, v459);
                            v493 = v_shuffle32x4(v_fmul32x4(v492, v492), 0, 0, 1, 2, 7);
                            v494 = v_fadd32x4(v_shuffle32x4(v493, v493, 0, 2, 4, 6), v_shuffle32x4(v493, v493, 1, 3, 5, 7));
                            v495 = v_fadd32x4(v_shuffle32x4(v494, v494, 0, 2, 4, 6), v_shuffle32x4(v494, v494, 1, 3, 5, 7));
                            v496 = rsqrtps(v495);
                            v497 = v_fmul32x4(v472, v492);
                            v498 = v_shuffle32x4(v497, 0, 0, 1, 2, 7);
                            v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
                            v500 = v_shuffle32x4(v_fmul32x4(v497, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v496, v496), v495), u128(0x3f0000003f000000, 0x3f0000003f000000)), v496, v496)), 0, 0, 1, 2, 7);
                            v501 = v_fadd32x4(v_shuffle32x4(v500, v500, 0, 2, 4, 6), v_shuffle32x4(v500, v500, 1, 3, 5, 7));
                            v502 = v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7));
                            v503 = v_fmuladd32x4(v_fneg32x4(v502), v472, v492);
                            v504 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v501, v501, 0, 2, 4, 6), v_shuffle32x4(v501, v501, 1, 3, 5, 7)));
                            v505 = v_shuffle32x4(v_fmul32x4(v503, v503), 0, 0, 1, 2, 7);
                            v506 = v_fadd32x4(v_shuffle32x4(v505, v505, 0, 2, 4, 6), v_shuffle32x4(v505, v505, 1, 3, 5, 7));
                            v507 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7)));
                            v508 = as_f32(rsqrtss(as_u32(v507)));
                            v509 = f32_fma(v508 * v508 * v507, -0.5f, 0.5f);
                            v510 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v473, as_f32((uint32_t)~(int32_t)-(int32_t)(v504 < 0.0f) & as_u32(f32_min_x86(1.0f, v504))), v474))) {
                                if (v475 == 0.0f) {
                                    v7 = trunc128_256(v510);
                                    v8 = extract128_256(v510, 128);
                                    v400 = 0;
                                    goto L_b100;
                                }
                                v511 = *(float_u *)local_248;
                                v512 = f32_max_x86(as_f32((uint32_t)v502) - *(float_u *)local_228, 0.0f) * v475;
                                v513 = as_f32((uint32_t)~(int32_t)-(int32_t)(v512 < 0.0f) & as_u32(f32_min_x86(1.0f, v512)));
                                v514 = f32_fma(f32_fma(v513, 2.0f, -3.0f), v513 * v513 * (v511 - *(float_u *)local_218), v511) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v507) & as_u32(f32_fma(v509, v508, v508) * v507));
                                if (0.0f > v514) {
                                    v515 = *(v256_u *)local_268;
                                    v516 = 0;
                                    v7 = trunc128_256(v515);
                                    v8 = extract128_256(v515, 128);
                                    goto L_b373;
                                }
                                v517 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v514)) {
                                    v518 = 0;
                                    v7 = trunc128_256(v517);
                                    v8 = extract128_256(v517, 128);
                                    v423 = (uint32_t)v518 & 1;
                                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v10 = (void *)a2->f0xb0_64;
                                    v9 = *(uint128_t *)&local_1b8[64];
                                    goto L_b101;
                                }
                                v400 = 0;
                            }
                            v519 = v_fmul32x4(v472, v_shuffle32x4((uint128_t)as_u32(v489), (uint128_t)as_u32(v489), 0, 0, 0, 0));
                            v520 = v_fadd32x4(v491, v_fsub32x4(v519, v459));
                            v521 = v_shuffle32x4(v_fmul32x4(v520, v520), 0, 0, 1, 2, 7);
                            v522 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
                            v523 = v_fadd32x4(v_shuffle32x4(v522, v522, 0, 2, 4, 6), v_shuffle32x4(v522, v522, 1, 3, 5, 7));
                            v524 = rsqrtps(v523);
                            v525 = v_fmul32x4(v472, v520);
                            v526 = v_shuffle32x4(v525, 0, 0, 1, 2, 7);
                            v527 = v_fadd32x4(v_shuffle32x4(v526, v526, 0, 2, 4, 6), v_shuffle32x4(v526, v526, 1, 3, 5, 7));
                            v528 = v_shuffle32x4(v_fmul32x4(v525, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v524, v524), v523), u128(0x3f0000003f000000, 0x3f0000003f000000)), v524, v524)), 0, 0, 1, 2, 7);
                            v529 = v_fadd32x4(v_shuffle32x4(v528, v528, 0, 2, 4, 6), v_shuffle32x4(v528, v528, 1, 3, 5, 7));
                            v530 = v_fadd32x4(v_shuffle32x4(v527, v527, 0, 2, 4, 6), v_shuffle32x4(v527, v527, 1, 3, 5, 7));
                            v531 = v_fmuladd32x4(v_fneg32x4(v530), v472, v520);
                            v532 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7)));
                            v533 = v_shuffle32x4(v_fmul32x4(v531, v531), 0, 0, 1, 2, 7);
                            v534 = v_fadd32x4(v_shuffle32x4(v533, v533, 0, 2, 4, 6), v_shuffle32x4(v533, v533, 1, 3, 5, 7));
                            v535 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v534, v534, 0, 2, 4, 6), v_shuffle32x4(v534, v534, 1, 3, 5, 7)));
                            v536 = as_f32(rsqrtss(as_u32(v535)));
                            v537 = f32_fma(v536 * v536 * v535, -0.5f, 0.5f);
                            v538 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v473, as_f32((uint32_t)~(int32_t)-(int32_t)(v532 < 0.0f) & as_u32(f32_min_x86(1.0f, v532))), v474))) {
                                if (v475 == 0.0f) {
                                    v7 = trunc128_256(v538);
                                    v8 = extract128_256(v538, 128);
                                    v400 = 0;
                                    goto L_b100;
                                }
                                v539 = *(float_u *)local_248;
                                v540 = f32_max_x86(as_f32((uint32_t)v530) - *(float_u *)local_228, 0.0f) * v475;
                                v541 = as_f32((uint32_t)~(int32_t)-(int32_t)(v540 < 0.0f) & as_u32(f32_min_x86(1.0f, v540)));
                                v542 = f32_fma(f32_fma(v541, 2.0f, -3.0f), v541 * v541 * (v539 - *(float_u *)local_218), v539) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v535) & as_u32(f32_fma(v537, v536, v536) * v535));
                                if (0.0f > v542) {
                                    v543 = *(v256_u *)local_268;
                                    v516 = 0;
                                    v7 = trunc128_256(v543);
                                    v8 = extract128_256(v543, 128);
                                    goto L_b373;
                                }
                                v544 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v542)) {
                                    v545 = 0;
                                    v7 = trunc128_256(v544);
                                    v8 = extract128_256(v544, 128);
                                    v423 = (uint32_t)v545 & 1;
                                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v10 = (void *)a2->f0xb0_64;
                                    v9 = *(uint128_t *)&local_1b8[64];
                                    goto L_b101;
                                }
                                v400 = 0;
                            }
                            v546 = v_fsub32x4(v491, v_fadd32x4(v459, v519));
                            v547 = v_shuffle32x4(v_fmul32x4(v546, v546), 0, 0, 1, 2, 7);
                            v548 = v_fadd32x4(v_shuffle32x4(v547, v547, 0, 2, 4, 6), v_shuffle32x4(v547, v547, 1, 3, 5, 7));
                            v549 = v_fadd32x4(v_shuffle32x4(v548, v548, 0, 2, 4, 6), v_shuffle32x4(v548, v548, 1, 3, 5, 7));
                            v550 = rsqrtps(v549);
                            v551 = v_fmul32x4(v472, v546);
                            v552 = v_shuffle32x4(v551, 0, 0, 1, 2, 7);
                            v553 = v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7));
                            v554 = v_shuffle32x4(v_fmul32x4(v551, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v550, v550), v549), u128(0x3f0000003f000000, 0x3f0000003f000000)), v550, v550)), 0, 0, 1, 2, 7);
                            v555 = v_fadd32x4(v_shuffle32x4(v554, v554, 0, 2, 4, 6), v_shuffle32x4(v554, v554, 1, 3, 5, 7));
                            v556 = v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7));
                            v557 = v_fmuladd32x4(v_fneg32x4(v556), v472, v546);
                            v558 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7)));
                            v559 = v_shuffle32x4(v_fmul32x4(v557, v557), 0, 0, 1, 2, 7);
                            v560 = v_fadd32x4(v_shuffle32x4(v559, v559, 0, 2, 4, 6), v_shuffle32x4(v559, v559, 1, 3, 5, 7));
                            v561 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v560, v560, 0, 2, 4, 6), v_shuffle32x4(v560, v560, 1, 3, 5, 7)));
                            v562 = as_f32(rsqrtss(as_u32(v561)));
                            v563 = f32_fma(v562 * v562 * v561, -0.5f, 0.5f);
                            v564 = *(v256_u *)local_268;
                            if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v558 < 0.0f) & as_u32(f32_min_x86(1.0f, v558))), v473, v474)) {
                                v565 = 1;
                                v7 = trunc128_256(v564);
                                v8 = extract128_256(v564, 128);
                                v423 = (uint32_t)v565 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b101;
                            }
                            if (v475 == 0.0f) {
                                v7 = trunc128_256(v564);
                                v8 = extract128_256(v564, 128);
                                v400 = 0;
                                goto L_b100;
                            }
                            v566 = *(float_u *)local_248;
                            v567 = f32_max_x86(as_f32((uint32_t)v556) - *(float_u *)local_228, 0.0f) * v475;
                            v568 = ~insert128(v556, (uint32_t)-(int32_t)(v567 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v567)), 0, 32);
                            v569 = f32_fma(f32_fma(as_f32((uint32_t)v568), 2.0f, -3.0f), as_f32((uint32_t)v568) * as_f32((uint32_t)v568) * (v566 - *(float_u *)local_218), v566) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v561) & as_u32(f32_fma(v563, v562, v562) * v561));
                            v570 = (uint32_t)v_fcmp_uge32x4(insert128(v568, as_u32(v569), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v569)), 0, 32), 0x3f800000);
                            v7 = trunc128_256(v564);
                            v8 = extract128_256(v564, 128);
                            v423 = (uint32_t)v570 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                            goto L_b101;
                        L_b373:
                            v423 = (uint32_t)v516 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                        }
                    L_b101:
                        v40 = insert128(v40, -(v423 & 1), 64, 32);
                        goto L_b102;
                    }
                    *(v256_u *)&local_1b8[32] = zext256_128(v40);
                    v400 = 0;
                L_b100:
                    v571 = (uint32_t)v400 & 1;
                    v572 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v10 = (void *)a2->f0xb0_64;
                    v9 = *(uint128_t *)&local_1b8[64];
                    v40 = insert128(v572, -(v571 & 1), 64, 32);
                }
            }
        L_b102:
            v573 = v45 | 3;
            if ((*(uint64_u *)(v10 + ((int64_t)v573 << 3)) & v3) == 0) {
                if ((uint32_t)(v40 >> 96) == 0) {
                    v574 = a1->f0x708_64;
                    if ((v574 & 0xc00000000) != 0) {
                        if ((v574 & 0x1000000000) != 0) {
                            v575 = (uint64_t)(uint32_t)v573 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v575) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v575 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                *(v256_u *)&local_1b8[32] = zext256_128(v40);
                                if ((v574 & 0x4000000000) == 0) {
                                    v576 = 0;
                                    goto L_b135;
                                }
                                v577 = *(uint128_t *)((void *)a1 + 1248);
                                v578 = *(uint128_t *)((void *)a1 + 1312);
                                v579 = *(uint128_t *)((void *)a1 + 1264);
                                v580 = *(uint128_t *)((void *)a1 + 1280);
                                v581 = *(uint128_t *)((void *)a1 + 1344);
                                v582 = *(uint32_u *)(a2->f0x38_64 + v575);
                                v583 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v582, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v575), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v575), 0, 1, 4, 3), v582, 0, 1, 2, 4);
                                v584 = *(uint32_u *)(a2->f0x50_64 + v575);
                                v585 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v584, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v575), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v575), 0, 1, 4, 3), v584, 0, 1, 2, 4);
                                v586 = v_fsub32x4(v583, v585);
                                v587 = v_fadd32x4(v585, v583);
                                v588 = (uint32_t)v586;
                                v589 = v_shuffle32x4(v588, v588, 0, 0, 0, 0);
                                v590 = (uint32_t)v587;
                                v591 = v_shuffle32x4(v590, v590, 0, 0, 0, 0);
                                v592 = v_shuffle32x4(v586, v586, 1, 1, 5, 5);
                                v593 = v_shuffle32x4(v587, v587, 1, 1, 5, 5);
                                v594 = v_shuffle32x4(v586, v586, 2, 2, 6, 6);
                                v595 = v_shuffle32x4(v587, v587, 2, 2, 6, 6);
                                v596 = *(uint128_t *)((void *)a1 + 1328);
                                v597 = *(v256_u *)local_268;
                                v598 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v577, v_select32x4(v_fcmp_olt32x4(0, v577), v589, v591), v_fmuladd32x4(v579, v_select32x4(v_fcmp_olt32x4(0, v579), v592, v593), v_fmuladd32x4(v580, v_select32x4(v_fcmp_olt32x4(0, v580), v594, v595), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v578, v_select32x4(v_fcmp_olt32x4(0, v578), v589, v591), v_fmuladd32x4(v596, v_select32x4(v_fcmp_olt32x4(0, v596), v592, v593), v_fmuladd32x4(v581, v_select32x4(v_fcmp_olt32x4(0, v581), v594, v595), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v7 = trunc128_256(v597);
                                v8 = extract128_256(v597, 128);
                                v599 = (uint32_t)v598 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b136;
                            }
                        }
                        v600 = (uint64_t)(uint32_t)v573 << 2;
                        v601 = *(uint32_u *)(a2->f0x38_64 + v600);
                        v602 = v_shuffle32x4(v_shuffle32x4(v601, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v600), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v600), 0, 1, 4, 3);
                        v603 = v_shuffle32x4(v602, v601, 0, 1, 2, 4);
                        v604 = *(uint32_u *)(a2->f0x50_64 + v600);
                        v605 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v604, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v600), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v600), 0, 1, 4, 3), v604, 0, 1, 2, 4);
                        v606 = v_fsub32x4(v603, v605);
                        v607 = v_fadd32x4(v605, v603);
                        if ((v574 & 0x400000000) != 0) {
                            v608 = *(uint128_t *)((void *)a1 + 1184);
                            v609 = *(uint128_t *)((void *)a1 + 1200);
                            v610 = *(uint128_t *)((void *)a1 + 1216);
                            v611 = (uint32_t)v606;
                            v612 = (uint32_t)v607;
                            v613 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v608, v_select32x4(v_fcmp_olt32x4(0, v608), v_shuffle32x4(v611, v611, 0, 0, 0, 0), v_shuffle32x4(v612, v612, 0, 0, 0, 0)), v_fmuladd32x4(v609, v_select32x4(v_fcmp_olt32x4(0, v609), v_shuffle32x4(v606, v606, 1, 1, 5, 5), v_shuffle32x4(v607, v607, 1, 1, 5, 5)), v_fmuladd32x4(v610, v_select32x4(v_fcmp_olt32x4(0, v610), v_shuffle32x4(v606, v606, 2, 2, 6, 6), v_shuffle32x4(v607, v607, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v599 = 0xffffffff;
                                v7 = trunc128_256(v613);
                                v8 = extract128_256(v613, 128);
                                goto L_b136;
                            }
                            v7 = trunc128_256(v613);
                            v8 = extract128_256(v613, 128);
                        }
                        if ((v574 & 0x800000000) == 0) {
                            v614 = 0;
                        } else {
                            v615 = *(uint128_t *)((void *)a1 + 1072);
                            v616 = *(uint128_t *)((void *)a1 + 1040);
                            v617 = *(uint128_t *)((void *)a1 + 1104);
                            *(v256_u *)&local_1b8[32] = zext256_128(v40);
                            v618 = (uint32_t)v606;
                            v619 = v_shuffle32x4(v618, v618, 0, 0, 0, 0);
                            v620 = (uint32_t)v607;
                            v621 = v_shuffle32x4(v620, v620, 0, 0, 0, 0);
                            v622 = *(uint128_t *)((void *)a1 + 1056);
                            *(uint128_t *)local_248 = v602;
                            v623 = v_shuffle32x4(v606, v606, 1, 1, 5, 5);
                            v624 = v_shuffle32x4(v607, v607, 1, 1, 5, 5);
                            v625 = v_shuffle32x4(v606, v606, 2, 2, 6, 6);
                            v626 = v_shuffle32x4(v607, v607, 2, 2, 6, 6);
                            *(uint128_t *)local_228 = v_fcmp_olt32x4(0, v615);
                            v627 = *(uint128_t *)((void *)a1 + 1120);
                            *(uint128_t *)local_218 = v_select32x4(v_fcmp_olt32x4(0, v617), v619, v621);
                            v628 = *(uint128_t *)((void *)a1 + 1136);
                            v9 = *(uint128_t *)&local_1b8[64];
                            v629 = *(v256_u *)local_268;
                            v630 = *(v256_u *)&local_1b8[32];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v616, v_select32x4(v_fcmp_olt32x4(0, v616), v619, v621), v_fmuladd32x4(v622, v_select32x4(v_fcmp_olt32x4(0, v622), v623, v624), v_fmuladd32x4(v615, v_select32x4(*(uint128_t *)local_228, v625, v626), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v617, *(uint128_u *)local_218, v_fmuladd32x4(v627, v_select32x4(v_fcmp_olt32x4(0, v627), v623, v624), v_fmuladd32x4(v628, v_select32x4(v_fcmp_olt32x4(0, v628), v625, v626), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v631 = 0xffffffff;
                                v632 = trunc128_256(v630);
                                v7 = trunc128_256(v629);
                                v8 = extract128_256(v629, 128);
                                v40 = insert128(v632, -(v631 & 1), 96, 32);
                                goto L_b137;
                            }
                            v40 = trunc128_256(v630);
                            v614 = extract128_256(v630, 128);
                            v602 = *(uint128_t *)local_248;
                            v7 = trunc128_256(v629);
                            v8 = extract128_256(v629, 128);
                        }
                        v633 = (void *)a1 + 2848;
                        v634 = *(uint128_t *)v633;
                        v635 = *(uint128_t *)((v574 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                        v636 = v_fmul32x4(v_fadd32x4(v607, v606), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v637 = v_fmul32x4(v_fsub32x4(v607, v606), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v638 = v_fmul32x4(v634, v634);
                        v639 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v635, v634, 0, 1, 2, 7), v636) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v637));
                        v640 = v_shuffle32x4(v_fmul32x4(v639, v639), 0, 0, 1, 2, 7);
                        v641 = v_fadd32x4(v_shuffle32x4(v640, v640, 0, 2, 4, 6), v_shuffle32x4(v640, v640, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v641, v641, 0, 2, 4, 6), v_shuffle32x4(v641, v641, 1, 3, 5, 7)), v_shuffle32x4(v638, v638, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v642 = 0xffffffff;
                            v40 = insert128(v40, -(v642 & 1), 96, 32);
                            goto L_b137;
                        }
                        *(v256_u *)&local_1b8[32] = concat256_128(v614, v40);
                        if ((v574 & 0x2000000000) == 0) {
                            v576 = v573;
                        } else {
                            v643 = (struct s_1451f4010_1 *)a6;
                            v644 = v_shuffle32x4(v602, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v600), 0, 1, 2, 4);
                            local_1c8 = v635;
                            *(uint128_t *)local_1b8 = v644;
                            v645 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v635, v635, 3, 3, 7, 7), local_1b8, v643);
                            v646 = *(v256_u *)local_268;
                            v576 = 1;
                            if ((uint8_t)v645 == 0) {
                                v7 = trunc128_256(v646);
                                v8 = extract128_256(v646, 128);
                                goto L_b135;
                            }
                            v574 = a1->f0x708_64;
                            v7 = trunc128_256(v646);
                            v8 = extract128_256(v646, 128);
                        }
                        if ((v574 & 0x80000000000) == 0) {
                            v647 = 0;
                            v599 = (uint32_t)v647 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                        } else {
                            v648 = *(uint128_t *)v633;
                            v649 = a1->f0xb30_f32;
                            v650 = a1->f0xb34_f32;
                            v651 = a1->f0xb38_f32;
                            v652 = v_shuffle32x4(v_fmul32x4(v637, v637), 0, 0, 1, 2, 7);
                            v653 = v_fadd32x4(v_shuffle32x4(v652, v652, 0, 2, 4, 6), v_shuffle32x4(v652, v652, 1, 3, 5, 7));
                            *(uint32_u *)local_228 = a1->f0xb3c_32;
                            v654 = v_fadd32x4(v_shuffle32x4(v653, v653, 0, 2, 4, 6), v_shuffle32x4(v653, v653, 1, 3, 5, 7));
                            *(uint32_u *)local_218 = a1->f0xb40_32;
                            v655 = rsqrtps(v654);
                            *(uint32_u *)local_248 = a1->f0xb44_32;
                            v656 = v_fsub32x4(v636, v635);
                            v657 = v_shuffle32x4(v_fmul32x4(v648, v656), 0, 0, 1, 2, 7);
                            v658 = v_fadd32x4(v_shuffle32x4(v657, v657, 0, 2, 4, 6), v_shuffle32x4(v657, v657, 1, 3, 5, 7));
                            v659 = v_fmuladd32x4(v648, v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7)), v_fneg32x4(v656));
                            v660 = v_shuffle32x4(v_fmul32x4(v659, v659), 0, 0, 1, 2, 7);
                            v661 = v_fadd32x4(v_shuffle32x4(v660, v660, 0, 2, 4, 6), v_shuffle32x4(v660, v660, 1, 3, 5, 7));
                            v662 = v_fadd32x4(v_shuffle32x4(v661, v661, 0, 2, 4, 6), v_shuffle32x4(v661, v661, 1, 3, 5, 7));
                            v663 = rsqrtps(v662);
                            v664 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v663, v663), v662), u128(0x3f0000003f000000, 0x3f0000003f000000)), v663, v663);
                            v665 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v654) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v655, v655), v654), u128(0x3f0000003f000000, 0x3f0000003f000000)), v655, v655), v654));
                            v666 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v662)) & as_u32(as_f32((uint32_t)v664) * as_f32((uint32_t)v662))), v665));
                            v667 = v_fmuladd32x4(v_fmul32x4(v664, v659), v_shuffle32x4(v666, v666, 0, 0, 0, 0), v636);
                            v668 = v_fsub32x4(v667, v635);
                            v669 = v_shuffle32x4(v_fmul32x4(v668, v668), 0, 0, 1, 2, 7);
                            v670 = v_fadd32x4(v_shuffle32x4(v669, v669, 0, 2, 4, 6), v_shuffle32x4(v669, v669, 1, 3, 5, 7));
                            v671 = v_fadd32x4(v_shuffle32x4(v670, v670, 0, 2, 4, 6), v_shuffle32x4(v670, v670, 1, 3, 5, 7));
                            v672 = rsqrtps(v671);
                            v673 = v_fmul32x4(v648, v668);
                            v674 = v_shuffle32x4(v673, 0, 0, 1, 2, 7);
                            v675 = v_fadd32x4(v_shuffle32x4(v674, v674, 0, 2, 4, 6), v_shuffle32x4(v674, v674, 1, 3, 5, 7));
                            v676 = v_shuffle32x4(v_fmul32x4(v673, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v672, v672), v671), u128(0x3f0000003f000000, 0x3f0000003f000000)), v672, v672)), 0, 0, 1, 2, 7);
                            v677 = v_fadd32x4(v_shuffle32x4(v676, v676, 0, 2, 4, 6), v_shuffle32x4(v676, v676, 1, 3, 5, 7));
                            v678 = v_fadd32x4(v_shuffle32x4(v675, v675, 0, 2, 4, 6), v_shuffle32x4(v675, v675, 1, 3, 5, 7));
                            v679 = v_fmuladd32x4(v_fneg32x4(v678), v648, v668);
                            v680 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v677, v677, 0, 2, 4, 6), v_shuffle32x4(v677, v677, 1, 3, 5, 7)));
                            v681 = v_shuffle32x4(v_fmul32x4(v679, v679), 0, 0, 1, 2, 7);
                            v682 = v_fadd32x4(v_shuffle32x4(v681, v681, 0, 2, 4, 6), v_shuffle32x4(v681, v681, 1, 3, 5, 7));
                            v683 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v682, v682, 0, 2, 4, 6), v_shuffle32x4(v682, v682, 1, 3, 5, 7)));
                            v684 = as_f32(rsqrtss(as_u32(v683)));
                            v685 = f32_fma(v684 * v684 * v683, -0.5f, 0.5f);
                            v686 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v649, as_f32((uint32_t)~(int32_t)-(int32_t)(v680 < 0.0f) & as_u32(f32_min_x86(1.0f, v680))), v650))) {
                                if (v651 == 0.0f) {
                                    v7 = trunc128_256(v686);
                                    v8 = extract128_256(v686, 128);
                                    v576 = 0;
                                    goto L_b135;
                                }
                                v687 = *(float_u *)local_248;
                                v688 = f32_max_x86(as_f32((uint32_t)v678) - *(float_u *)local_228, 0.0f) * v651;
                                v689 = as_f32((uint32_t)~(int32_t)-(int32_t)(v688 < 0.0f) & as_u32(f32_min_x86(1.0f, v688)));
                                v690 = f32_fma(f32_fma(v689, 2.0f, -3.0f), v689 * v689 * (v687 - *(float_u *)local_218), v687) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v683) & as_u32(f32_fma(v685, v684, v684) * v683));
                                if (0.0f > v690) {
                                    v691 = *(v256_u *)local_268;
                                    v692 = 0;
                                    v7 = trunc128_256(v691);
                                    v8 = extract128_256(v691, 128);
                                    goto L_b388;
                                }
                                v693 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v690)) {
                                    v694 = 0;
                                    v7 = trunc128_256(v693);
                                    v8 = extract128_256(v693, 128);
                                    v599 = (uint32_t)v694 & 1;
                                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v10 = (void *)a2->f0xb0_64;
                                    v9 = *(uint128_t *)&local_1b8[64];
                                    goto L_b136;
                                }
                                v576 = 0;
                            }
                            v695 = v_fmul32x4(v648, v_shuffle32x4((uint128_t)as_u32(v665), (uint128_t)as_u32(v665), 0, 0, 0, 0));
                            v696 = v_fadd32x4(v667, v_fsub32x4(v695, v635));
                            v697 = v_shuffle32x4(v_fmul32x4(v696, v696), 0, 0, 1, 2, 7);
                            v698 = v_fadd32x4(v_shuffle32x4(v697, v697, 0, 2, 4, 6), v_shuffle32x4(v697, v697, 1, 3, 5, 7));
                            v699 = v_fadd32x4(v_shuffle32x4(v698, v698, 0, 2, 4, 6), v_shuffle32x4(v698, v698, 1, 3, 5, 7));
                            v700 = rsqrtps(v699);
                            v701 = v_fmul32x4(v648, v696);
                            v702 = v_shuffle32x4(v701, 0, 0, 1, 2, 7);
                            v703 = v_fadd32x4(v_shuffle32x4(v702, v702, 0, 2, 4, 6), v_shuffle32x4(v702, v702, 1, 3, 5, 7));
                            v704 = v_shuffle32x4(v_fmul32x4(v701, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v700, v700), v699), u128(0x3f0000003f000000, 0x3f0000003f000000)), v700, v700)), 0, 0, 1, 2, 7);
                            v705 = v_fadd32x4(v_shuffle32x4(v704, v704, 0, 2, 4, 6), v_shuffle32x4(v704, v704, 1, 3, 5, 7));
                            v706 = v_fadd32x4(v_shuffle32x4(v703, v703, 0, 2, 4, 6), v_shuffle32x4(v703, v703, 1, 3, 5, 7));
                            v707 = v_fmuladd32x4(v_fneg32x4(v706), v648, v696);
                            v708 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v705, v705, 0, 2, 4, 6), v_shuffle32x4(v705, v705, 1, 3, 5, 7)));
                            v709 = v_shuffle32x4(v_fmul32x4(v707, v707), 0, 0, 1, 2, 7);
                            v710 = v_fadd32x4(v_shuffle32x4(v709, v709, 0, 2, 4, 6), v_shuffle32x4(v709, v709, 1, 3, 5, 7));
                            v711 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v710, v710, 0, 2, 4, 6), v_shuffle32x4(v710, v710, 1, 3, 5, 7)));
                            v712 = as_f32(rsqrtss(as_u32(v711)));
                            v713 = f32_fma(v712 * v712 * v711, -0.5f, 0.5f);
                            v714 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v649, as_f32((uint32_t)~(int32_t)-(int32_t)(v708 < 0.0f) & as_u32(f32_min_x86(1.0f, v708))), v650))) {
                                if (v651 == 0.0f) {
                                    v7 = trunc128_256(v714);
                                    v8 = extract128_256(v714, 128);
                                    v576 = 0;
                                    goto L_b135;
                                }
                                v715 = *(float_u *)local_248;
                                v716 = f32_max_x86(as_f32((uint32_t)v706) - *(float_u *)local_228, 0.0f) * v651;
                                v717 = as_f32((uint32_t)~(int32_t)-(int32_t)(v716 < 0.0f) & as_u32(f32_min_x86(1.0f, v716)));
                                v718 = f32_fma(f32_fma(v717, 2.0f, -3.0f), v717 * v717 * (v715 - *(float_u *)local_218), v715) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v711) & as_u32(f32_fma(v713, v712, v712) * v711));
                                if (0.0f > v718) {
                                    v719 = *(v256_u *)local_268;
                                    v692 = 0;
                                    v7 = trunc128_256(v719);
                                    v8 = extract128_256(v719, 128);
                                    goto L_b388;
                                }
                                v720 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v718)) {
                                    v721 = 0;
                                    v7 = trunc128_256(v720);
                                    v8 = extract128_256(v720, 128);
                                    v599 = (uint32_t)v721 & 1;
                                    v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v10 = (void *)a2->f0xb0_64;
                                    v9 = *(uint128_t *)&local_1b8[64];
                                    goto L_b136;
                                }
                                v576 = 0;
                            }
                            v722 = v_fsub32x4(v667, v_fadd32x4(v635, v695));
                            v723 = v_shuffle32x4(v_fmul32x4(v722, v722), 0, 0, 1, 2, 7);
                            v724 = v_fadd32x4(v_shuffle32x4(v723, v723, 0, 2, 4, 6), v_shuffle32x4(v723, v723, 1, 3, 5, 7));
                            v725 = v_fadd32x4(v_shuffle32x4(v724, v724, 0, 2, 4, 6), v_shuffle32x4(v724, v724, 1, 3, 5, 7));
                            v726 = rsqrtps(v725);
                            v727 = v_fmul32x4(v648, v722);
                            v728 = v_shuffle32x4(v727, 0, 0, 1, 2, 7);
                            v729 = v_fadd32x4(v_shuffle32x4(v728, v728, 0, 2, 4, 6), v_shuffle32x4(v728, v728, 1, 3, 5, 7));
                            v730 = v_shuffle32x4(v_fmul32x4(v727, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v726, v726), v725), u128(0x3f0000003f000000, 0x3f0000003f000000)), v726, v726)), 0, 0, 1, 2, 7);
                            v731 = v_fadd32x4(v_shuffle32x4(v730, v730, 0, 2, 4, 6), v_shuffle32x4(v730, v730, 1, 3, 5, 7));
                            v732 = v_fadd32x4(v_shuffle32x4(v729, v729, 0, 2, 4, 6), v_shuffle32x4(v729, v729, 1, 3, 5, 7));
                            v733 = v_fmuladd32x4(v_fneg32x4(v732), v648, v722);
                            v734 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7)));
                            v735 = v_shuffle32x4(v_fmul32x4(v733, v733), 0, 0, 1, 2, 7);
                            v736 = v_fadd32x4(v_shuffle32x4(v735, v735, 0, 2, 4, 6), v_shuffle32x4(v735, v735, 1, 3, 5, 7));
                            v737 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v736, v736, 0, 2, 4, 6), v_shuffle32x4(v736, v736, 1, 3, 5, 7)));
                            v738 = as_f32(rsqrtss(as_u32(v737)));
                            v739 = f32_fma(v738 * v738 * v737, -0.5f, 0.5f);
                            v740 = *(v256_u *)local_268;
                            if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v734 < 0.0f) & as_u32(f32_min_x86(1.0f, v734))), v649, v650)) {
                                v741 = 1;
                                v7 = trunc128_256(v740);
                                v8 = extract128_256(v740, 128);
                                v599 = (uint32_t)v741 & 1;
                                v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v10 = (void *)a2->f0xb0_64;
                                v9 = *(uint128_t *)&local_1b8[64];
                                goto L_b136;
                            }
                            if (v651 == 0.0f) {
                                v7 = trunc128_256(v740);
                                v8 = extract128_256(v740, 128);
                                v576 = 0;
                                goto L_b135;
                            }
                            v742 = *(float_u *)local_248;
                            v743 = f32_max_x86(as_f32((uint32_t)v732) - *(float_u *)local_228, 0.0f) * v651;
                            v744 = ~insert128(v732, (uint32_t)-(int32_t)(v743 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v743)), 0, 32);
                            v745 = f32_fma(f32_fma(as_f32((uint32_t)v744), 2.0f, -3.0f), as_f32((uint32_t)v744) * as_f32((uint32_t)v744) * (v742 - *(float_u *)local_218), v742) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v737) & as_u32(f32_fma(v739, v738, v738) * v737));
                            v746 = (uint32_t)v_fcmp_uge32x4(insert128(v744, as_u32(v745), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v745)), 0, 32), 0x3f800000);
                            v7 = trunc128_256(v740);
                            v8 = extract128_256(v740, 128);
                            v599 = (uint32_t)v746 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                            goto L_b136;
                        L_b388:
                            v599 = (uint32_t)v692 & 1;
                            v40 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v10 = (void *)a2->f0xb0_64;
                            v9 = *(uint128_t *)&local_1b8[64];
                        }
                    L_b136:
                        v40 = insert128(v40, -(v599 & 1), 96, 32);
                        goto L_b137;
                    }
                    *(v256_u *)&local_1b8[32] = zext256_128(v40);
                    v576 = 0;
                L_b135:
                    v747 = (uint32_t)v576 & 1;
                    v748 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v10 = (void *)a2->f0xb0_64;
                    v9 = *(uint128_t *)&local_1b8[64];
                    v40 = insert128(v748, -(v747 & 1), 96, 32);
                }
            }
        L_b137:
            v5 = *(uint64_u *)&local_1b8[144];
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v40,   u128(0x300000003, 0x200000002),   0,   &v749,   &v750);
            *(v256_t *)(v10 + v12) = or256(and256(concat256_128(v8, v7), concat256_128(v749, v750)), *(v256_u *)&local_1b8[176]);
        continue_b138:
            v6 = v6 + 1;
        } while (v6 != v5);
    } else {
        if (a3 < 1) {
            return;
        }
        v751 = a1->f0x5c4_32;
        v752 = a1->f0x5cc_32;
        v753 = a1->f0x5c0_32;
        v754 = a1->f0x5c8_32;
        v755 = v_shuffle32x4(v754, v754, 0, 0, 0, 0);
        v756 = (void *)a1 + 1392;
        v757 = v_fmax_x86_32x4(*(uint128_t *)&a1->f0x5c0_32, *(uint128_u *)v756);
        v758 = (uint64_t)(uint32_t)a3 << 2;
        *(ptr_u *)&local_1b8[88] = (void *)a1 + 1472;
        *(ptr_u *)&local_1b8[80] = v756;
        *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v751, v751, 0, 0, 0, 0);
        *(uint128_t *)&local_1b8[144] = v_shuffle32x4(v752, v752, 0, 0, 0, 0);
        *(uint128_t *)&local_1b8[176] = v_shuffle32x4(v753, v753, 0, 0, 0, 0);
        *(uint128_t *)local_1d8 = v755;
        *(uint64_u *)&local_1b8[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1b8[104] = 0x7fffffff7fffffff;
        v759 = (uint32_t)v757;
        *(uint128_t *)&local_1b8[128] = v_shuffle32x4(v759, v759, 0, 0, 0, 0);
        *(uint128_t *)&local_1b8[112] = v_shuffle32x4(v757, v757, 1, 1, 5, 5);
        *(uint128_t *)local_218 = v_shuffle32x4(v757, v757, 3, 3, 7, 7);
        *(uint128_t *)&local_1b8[160] = v_shuffle32x4(v757, v757, 2, 2, 6, 6);
        v760 = a4 & 1;
        *(uint128_t *)local_228 = v_shuffle32x4(v760, v760, 0, 0, 0, 0);
        v761 = 0;
        v762 = trunc128_256(v4);
        v763 = extract128_256(v4, 128);
        v764 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        do {
            v765 = (void *)a2->f0xb0_64;
            v766 = (int32_t)v761;
            v767 = v766 << 3;
            v768 = *(v256_t *)(v765 + v767);
            if (eq1_256(and256(not256(v768), concat256_128(v763, v762)), v256(0, 0, 0, 0))) goto continue_b262;
            v769 = (void *)a2->f0x98_64;
            *(v256_u *)&local_1b8[32] = v768;
            v770 = (void *)a2->f0x38_64;
            v771 = (void *)a2->f0x40_64;
            v772 = (void *)a2->f0x48_64;
            v773 = (void *)a2->f0x50_64;
            v774 = (void *)a2->f0x58_64;
            v775 = (void *)a2->f0x60_64;
            v776 = v_sub32x4(0, *(uint128_t *)local_228 & *(uint128_u *)(v769 + (v766 << 2)));
            v777 = v_select32x4(v776, *(uint128_u *)local_218, *(uint128_t *)&local_1b8[144]);
            v778 = v761 << 2;
            v779 = v_fmul32x4(v777, v777);
            v780 = v_fmax_x86_32x4(v_fsub32x4(v764 & v_fsub32x4(v_select32x4(v776, *(uint128_u *)&local_1b8[128], *(uint128_t *)&local_1b8[176]), *(uint128_u *)(v770 + v778)), *(uint128_u *)(v773 + v778)), 0);
            v781 = v_fmax_x86_32x4(v_fsub32x4(v764 & v_fsub32x4(v_select32x4(v776, *(uint128_u *)&local_1b8[112], *(uint128_t *)&local_1b8[64]), *(uint128_u *)(v771 + v778)), *(uint128_u *)(v774 + v778)), 0);
            v782 = v_fmax_x86_32x4(v_fsub32x4(v764 & v_fsub32x4(v_select32x4(v776, *(uint128_u *)&local_1b8[160], v755), *(uint128_u *)(v772 + v778)), *(uint128_u *)(v775 + v778)), 0);
            v783 = v_fmuladd32x4(v782, v782, v_fmuladd32x4(v781, v781, v_fmul32x4(v780, v780)));
            v784 = v_fcmp_ugt32x4(v783, v779);
            if ((trunc64_256(v768) & v3) == 0 && as_f32((uint32_t)v779) >= as_f32((uint32_t)v783)) {
                v785 = a1->f0x708_64;
                *(v256_u *)local_248 = zext256_128(v784);
                if ((v785 & 0xc00000000) != 0) {
                    if ((v785 & 0x1000000000) != 0) {
                        v786 = (uint32_t)v761;
                        v787 = v786 << 2;
                        if (*(int8_t *)(a2->f0x30_64 + v787) < 0 || ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1b8[24] + 40) + v787 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                            if ((v785 & 0x4000000000) != 0) {
                                v788 = *(uint32_u *)(v770 + v787);
                                v789 = *(uint128_t *)((void *)a1 + 1248);
                                v790 = *(uint128_t *)((void *)a1 + 1312);
                                v791 = *(uint128_t *)((void *)a1 + 1264);
                                v792 = *(uint128_t *)((void *)a1 + 1280);
                                v793 = *(uint128_t *)((void *)a1 + 1344);
                                v794 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v788, (uint128_t)*(uint32_u *)(v771 + v787), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v772 + v787), 0, 1, 4, 3), v788, 0, 1, 2, 4);
                                v795 = *(uint32_u *)(v773 + v787);
                                v796 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v795, (uint128_t)*(uint32_u *)(v774 + v787), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v775 + v787), 0, 1, 4, 3), v795, 0, 1, 2, 4);
                                v797 = v_fsub32x4(v794, v796);
                                v798 = v_fadd32x4(v796, v794);
                                v799 = (uint32_t)v797;
                                v800 = v_shuffle32x4(v799, v799, 0, 0, 0, 0);
                                v801 = (uint32_t)v798;
                                v802 = v_shuffle32x4(v801, v801, 0, 0, 0, 0);
                                v803 = v_shuffle32x4(v797, v797, 1, 1, 5, 5);
                                v804 = v_shuffle32x4(v798, v798, 1, 1, 5, 5);
                                v805 = v_shuffle32x4(v797, v797, 2, 2, 6, 6);
                                v806 = v_shuffle32x4(v798, v798, 2, 2, 6, 6);
                                v807 = *(uint128_t *)((void *)a1 + 1328);
                                v808 = *(v256_u *)local_268;
                                v809 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v789, v_select32x4(v_fcmp_olt32x4(0, v789), v800, v802), v_fmuladd32x4(v791, v_select32x4(v_fcmp_olt32x4(0, v791), v803, v804), v_fmuladd32x4(v792, v_select32x4(v_fcmp_olt32x4(0, v792), v805, v806), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v790, v_select32x4(v_fcmp_olt32x4(0, v790), v800, v802), v_fmuladd32x4(v807, v_select32x4(v_fcmp_olt32x4(0, v807), v803, v804), v_fmuladd32x4(v793, v_select32x4(v_fcmp_olt32x4(0, v793), v805, v806), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v764 = *(uint128_t *)&local_1b8[96];
                                v762 = trunc128_256(v808);
                                v763 = extract128_256(v808, 128);
                                v755 = *(uint128_t *)local_1d8;
                            } else {
                                v809 = 0;
                            }
                            a2 = *(ptr_u *)&local_1b8[24];
                            v810 = (uint32_t)v809 & 1;
                            v765 = (void *)a2->f0xb0_64;
                            goto L_b209;
                        }
                        a2 = *(ptr_u *)&local_1b8[24];
                    } else {
                        v786 = (uint32_t)v761;
                    }
                    v811 = v786 << 2;
                    v812 = *(uint32_u *)(v770 + v811);
                    v813 = v_shuffle32x4(v_shuffle32x4(v812, (uint128_t)*(uint32_u *)(v771 + v811), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v772 + v811), 0, 1, 4, 3);
                    v814 = v_shuffle32x4(v813, v812, 0, 1, 2, 4);
                    v815 = *(uint32_u *)(v773 + v811);
                    v816 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v815, (uint128_t)*(uint32_u *)(v774 + v811), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v775 + v811), 0, 1, 4, 3), v815, 0, 1, 2, 4);
                    v817 = v_fsub32x4(v814, v816);
                    v818 = v_fadd32x4(v816, v814);
                    if ((v785 & 0x400000000) != 0) {
                        v819 = *(uint128_t *)((void *)a1 + 1184);
                        v820 = *(uint128_t *)((void *)a1 + 1200);
                        v821 = *(uint128_t *)((void *)a1 + 1216);
                        v822 = (uint32_t)v817;
                        v823 = (uint32_t)v818;
                        v755 = *(uint128_t *)local_1d8;
                        if ((v_fcmp_ugt32x4(v_fmuladd32x4(v819, v_select32x4(v_fcmp_olt32x4(0, v819), v_shuffle32x4(v822, v822, 0, 0, 0, 0), v_shuffle32x4(v823, v823, 0, 0, 0, 0)), v_fmuladd32x4(v820, v_select32x4(v_fcmp_olt32x4(0, v820), v_shuffle32x4(v817, v817, 1, 1, 5, 5), v_shuffle32x4(v818, v818, 1, 1, 5, 5)), v_fmuladd32x4(v821, v_select32x4(v_fcmp_olt32x4(0, v821), v_shuffle32x4(v817, v817, 2, 2, 6, 6), v_shuffle32x4(v818, v818, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v810 = 0xffffffff;
                            goto L_b209;
                        }
                    }
                    *(uint128_t *)local_208 = v813;
                    if ((v785 & 0x800000000) != 0) {
                        v824 = *(uint128_t *)((void *)a1 + 1072);
                        v825 = *(uint128_t *)((void *)a1 + 1040);
                        v826 = *(uint128_t *)((void *)a1 + 1104);
                        v827 = (uint32_t)v817;
                        v828 = v_shuffle32x4(v827, v827, 0, 0, 0, 0);
                        v829 = (uint32_t)v818;
                        v830 = v_shuffle32x4(v829, v829, 0, 0, 0, 0);
                        v831 = *(uint128_t *)((void *)a1 + 1056);
                        v832 = v_shuffle32x4(v817, v817, 1, 1, 5, 5);
                        v833 = v_shuffle32x4(v818, v818, 1, 1, 5, 5);
                        v834 = v_shuffle32x4(v817, v817, 2, 2, 6, 6);
                        v835 = v_shuffle32x4(v818, v818, 2, 2, 6, 6);
                        *(uint128_t *)local_1e8 = v_fcmp_olt32x4(0, v824);
                        v836 = *(uint128_t *)((void *)a1 + 1120);
                        *(uint128_t *)local_1f8 = v_select32x4(v_fcmp_olt32x4(0, v826), v828, v830);
                        v837 = *(uint128_t *)((void *)a1 + 1136);
                        v764 = *(uint128_t *)&local_1b8[96];
                        v838 = *(v256_u *)local_268;
                        v755 = *(uint128_t *)local_1d8;
                        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v825, v_select32x4(v_fcmp_olt32x4(0, v825), v828, v830), v_fmuladd32x4(v831, v_select32x4(v_fcmp_olt32x4(0, v831), v832, v833), v_fmuladd32x4(v824, v_select32x4(*(uint128_t *)local_1e8, v834, v835), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v826, *(uint128_u *)local_1f8, v_fmuladd32x4(v836, v_select32x4(v_fcmp_olt32x4(0, v836), v832, v833), v_fmuladd32x4(v837, v_select32x4(v_fcmp_olt32x4(0, v837), v834, v835), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v839 = 0xffffffff;
                            v762 = trunc128_256(v838);
                            v763 = extract128_256(v838, 128);
                            v784 = insert128(trunc128_256(*(v256_u *)local_248), -(v839 & 1), 0, 32);
                            goto L_b210;
                        }
                        v762 = trunc128_256(v838);
                        v763 = extract128_256(v838, 128);
                    }
                    v840 = (void *)a1 + 2848;
                    v841 = *(uint128_t *)v840;
                    v842 = *(uint128_t *)((v785 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                    v843 = v_fmul32x4(v_fadd32x4(v818, v817), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v844 = v_fmul32x4(v_fsub32x4(v818, v817), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v845 = v_fmul32x4(v841, v841);
                    v846 = v_fmax_x86_32x4(0, v_fsub32x4(v764 & v_fsub32x4(v_shuffle32x4(v842, v841, 0, 1, 2, 7), v843), v844));
                    v847 = v_shuffle32x4(v_fmul32x4(v846, v846), 0, 0, 1, 2, 7);
                    v848 = v_fadd32x4(v_shuffle32x4(v847, v847, 0, 2, 4, 6), v_shuffle32x4(v847, v847, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v848, v848, 0, 2, 4, 6), v_shuffle32x4(v848, v848, 1, 3, 5, 7)), v_shuffle32x4(v845, v845, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v849 = 0xffffffff;
                        v784 = insert128(trunc128_256(*(v256_u *)local_248), -(v849 & 1), 0, 32);
                        goto L_b210;
                    }
                    if ((v785 & 0x2000000000) != 0) {
                        v850 = (struct s_1451f4010_1 *)a6;
                        v851 = v_shuffle32x4(*(uint128_t *)local_208, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v811), 0, 1, 2, 4);
                        local_1c8 = v842;
                        *(uint128_t *)local_1b8 = v851;
                        v852 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v842, v842, 3, 3, 7, 7), local_1b8, v850);
                        v853 = *(v256_u *)local_268;
                        if ((uint8_t)v852 == 0) {
                            v854 = 1;
                            v762 = trunc128_256(v853);
                            v763 = extract128_256(v853, 128);
                            goto L_b208;
                        }
                        v785 = a1->f0x708_64;
                        v762 = trunc128_256(v853);
                        v763 = extract128_256(v853, 128);
                    }
                    if ((v785 & 0x80000000000) != 0) {
                        v855 = a1->f0xb30_f32;
                        v856 = a1->f0xb34_f32;
                        v857 = v_shuffle32x4(v_fmul32x4(v844, v844), 0, 0, 1, 2, 7);
                        v858 = v_fadd32x4(v_shuffle32x4(v857, v857, 0, 2, 4, 6), v_shuffle32x4(v857, v857, 1, 3, 5, 7));
                        *(uint32_u *)local_208 = a1->f0xb38_32;
                        v859 = a1->f0xb3c_32;
                        *(float_u *)local_1e8 = v856;
                        *(float_u *)local_1f8 = v855;
                        v860 = v_fadd32x4(v_shuffle32x4(v858, v858, 0, 2, 4, 6), v_shuffle32x4(v858, v858, 1, 3, 5, 7));
                        local_274 = v859;
                        v861 = rsqrtps(v860);
                        local_26c = a1->f0xb40_32;
                        local_270 = a1->f0xb44_32;
                        v862 = *(uint128_t *)v840;
                        v863 = v_fsub32x4(v843, v842);
                        v864 = v_shuffle32x4(v_fmul32x4(v862, v863), 0, 0, 1, 2, 7);
                        v865 = v_fadd32x4(v_shuffle32x4(v864, v864, 0, 2, 4, 6), v_shuffle32x4(v864, v864, 1, 3, 5, 7));
                        v866 = v_fmuladd32x4(v862, v_fadd32x4(v_shuffle32x4(v865, v865, 0, 2, 4, 6), v_shuffle32x4(v865, v865, 1, 3, 5, 7)), v_fneg32x4(v863));
                        v867 = v_shuffle32x4(v_fmul32x4(v866, v866), 0, 0, 1, 2, 7);
                        v868 = v_fadd32x4(v_shuffle32x4(v867, v867, 0, 2, 4, 6), v_shuffle32x4(v867, v867, 1, 3, 5, 7));
                        v869 = v_fadd32x4(v_shuffle32x4(v868, v868, 0, 2, 4, 6), v_shuffle32x4(v868, v868, 1, 3, 5, 7));
                        v870 = rsqrtps(v869);
                        v871 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v870, v870), v869), u128(0x3f0000003f000000, 0x3f0000003f000000)), v870, v870);
                        v872 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v860) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v861, v861), v860), u128(0x3f0000003f000000, 0x3f0000003f000000)), v861, v861), v860));
                        v873 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v869)) & as_u32(as_f32((uint32_t)v871) * as_f32((uint32_t)v869))), v872));
                        v874 = v_fmuladd32x4(v_fmul32x4(v871, v866), v_shuffle32x4(v873, v873, 0, 0, 0, 0), v843);
                        v875 = v_fsub32x4(v874, v842);
                        v876 = v_shuffle32x4(v_fmul32x4(v875, v875), 0, 0, 1, 2, 7);
                        v877 = v_fadd32x4(v_shuffle32x4(v876, v876, 0, 2, 4, 6), v_shuffle32x4(v876, v876, 1, 3, 5, 7));
                        v878 = v_fadd32x4(v_shuffle32x4(v877, v877, 0, 2, 4, 6), v_shuffle32x4(v877, v877, 1, 3, 5, 7));
                        v879 = rsqrtps(v878);
                        v880 = v_fmul32x4(v875, v862);
                        v881 = v_shuffle32x4(v880, 0, 0, 1, 2, 7);
                        v882 = v_fadd32x4(v_shuffle32x4(v881, v881, 0, 2, 4, 6), v_shuffle32x4(v881, v881, 1, 3, 5, 7));
                        v883 = v_fadd32x4(v_shuffle32x4(v882, v882, 0, 2, 4, 6), v_shuffle32x4(v882, v882, 1, 3, 5, 7));
                        v884 = v_shuffle32x4(v_fmul32x4(v880, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v879, v879), v878), u128(0x3f0000003f000000, 0x3f0000003f000000)), v879, v879)), 0, 0, 1, 2, 7);
                        v885 = v_fadd32x4(v_shuffle32x4(v884, v884, 0, 2, 4, 6), v_shuffle32x4(v884, v884, 1, 3, 5, 7));
                        v886 = v_fmuladd32x4(v_fneg32x4(v883), v862, v875);
                        v887 = v_shuffle32x4(v_fmul32x4(v886, v886), 0, 0, 1, 2, 7);
                        v888 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v885, v885, 0, 2, 4, 6), v_shuffle32x4(v885, v885, 1, 3, 5, 7)));
                        v889 = v_fadd32x4(v_shuffle32x4(v887, v887, 0, 2, 4, 6), v_shuffle32x4(v887, v887, 1, 3, 5, 7));
                        v890 = *(v256_u *)local_268;
                        v891 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v889, v889, 0, 2, 4, 6), v_shuffle32x4(v889, v889, 1, 3, 5, 7)));
                        v892 = as_f32(rsqrtss(as_u32(v891)));
                        v893 = f32_fma(v891 * (v892 * v892), -0.5f, 0.5f);
                        if (!(0.0f >= f32_fma(v855, as_f32((uint32_t)~(int32_t)-(int32_t)(v888 < 0.0f) & as_u32(f32_min_x86(1.0f, v888))), v856))) {
                            v894 = *(float_u *)local_208;
                            if (v894 == 0.0f) {
                                v762 = trunc128_256(v890);
                                v763 = extract128_256(v890, 128);
                                v854 = 0;
                                goto L_b208;
                            }
                            v895 = f32_max_x86(as_f32((uint32_t)v883) - as_f32(local_274), 0.0f) * v894;
                            v896 = as_f32(local_270);
                            v897 = as_f32((uint32_t)~(int32_t)-(int32_t)(v895 < 0.0f) & as_u32(f32_min_x86(1.0f, v895)));
                            v898 = f32_fma(f32_fma(v897, 2.0f, -3.0f), (v896 - as_f32(local_26c)) * (v897 * v897), v896) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v891) & as_u32(f32_fma(v893, v892, v892) * v891));
                            if (0.0f > v898) {
                                v899 = *(v256_u *)local_268;
                                v900 = 0;
                                v762 = trunc128_256(v899);
                                v763 = extract128_256(v899, 128);
                                goto L_b408;
                            }
                            v901 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v898)) {
                                v902 = 0;
                                v762 = trunc128_256(v901);
                                v763 = extract128_256(v901, 128);
                                v810 = (uint32_t)v902 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b209;
                            }
                            v785 = 0;
                        }
                        v903 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v872), (uint128_t)as_u32(v872), 0, 0, 0, 0), v862);
                        v904 = v_fadd32x4(v_fsub32x4(v903, v842), v874);
                        v905 = v_shuffle32x4(v_fmul32x4(v904, v904), 0, 0, 1, 2, 7);
                        v906 = v_fadd32x4(v_shuffle32x4(v905, v905, 0, 2, 4, 6), v_shuffle32x4(v905, v905, 1, 3, 5, 7));
                        v907 = v_fadd32x4(v_shuffle32x4(v906, v906, 0, 2, 4, 6), v_shuffle32x4(v906, v906, 1, 3, 5, 7));
                        v908 = rsqrtps(v907);
                        v909 = v_fmul32x4(v904, v862);
                        v910 = v_shuffle32x4(v909, 0, 0, 1, 2, 7);
                        v911 = v_fadd32x4(v_shuffle32x4(v910, v910, 0, 2, 4, 6), v_shuffle32x4(v910, v910, 1, 3, 5, 7));
                        v912 = v_fadd32x4(v_shuffle32x4(v911, v911, 0, 2, 4, 6), v_shuffle32x4(v911, v911, 1, 3, 5, 7));
                        v913 = v_shuffle32x4(v_fmul32x4(v909, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v908, v908), v907), u128(0x3f0000003f000000, 0x3f0000003f000000)), v908, v908)), 0, 0, 1, 2, 7);
                        v914 = v_fadd32x4(v_shuffle32x4(v913, v913, 0, 2, 4, 6), v_shuffle32x4(v913, v913, 1, 3, 5, 7));
                        v915 = v_fmuladd32x4(v_fneg32x4(v912), v862, v904);
                        v916 = v_shuffle32x4(v_fmul32x4(v915, v915), 0, 0, 1, 2, 7);
                        v917 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v914, v914, 0, 2, 4, 6), v_shuffle32x4(v914, v914, 1, 3, 5, 7)));
                        v918 = v_fadd32x4(v_shuffle32x4(v916, v916, 0, 2, 4, 6), v_shuffle32x4(v916, v916, 1, 3, 5, 7));
                        v919 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v918, v918, 0, 2, 4, 6), v_shuffle32x4(v918, v918, 1, 3, 5, 7)));
                        v920 = as_f32(rsqrtss(as_u32(v919)));
                        v921 = *(v256_u *)local_268;
                        v922 = f32_fma(v919 * (v920 * v920), -0.5f, 0.5f);
                        if (!(0.0f >= f32_fma(*(float_u *)local_1f8, as_f32((uint32_t)~(int32_t)-(int32_t)(v917 < 0.0f) & as_u32(f32_min_x86(1.0f, v917))), *(float_u *)local_1e8))) {
                            v923 = *(float_u *)local_208;
                            if (v923 == 0.0f) {
                                v762 = trunc128_256(v921);
                                v763 = extract128_256(v921, 128);
                                v854 = 0;
                                goto L_b208;
                            }
                            v924 = f32_max_x86(as_f32((uint32_t)v912) - as_f32(local_274), 0.0f) * v923;
                            v925 = as_f32(local_270);
                            v926 = as_f32((uint32_t)~(int32_t)-(int32_t)(v924 < 0.0f) & as_u32(f32_min_x86(1.0f, v924)));
                            v927 = f32_fma(f32_fma(v926, 2.0f, -3.0f), (v925 - as_f32(local_26c)) * (v926 * v926), v925) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v919) & as_u32(f32_fma(v922, v920, v920) * v919));
                            if (0.0f > v927) {
                                v928 = *(v256_u *)local_268;
                                v900 = 0;
                                v762 = trunc128_256(v928);
                                v763 = extract128_256(v928, 128);
                                goto L_b408;
                            }
                            v929 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v927)) {
                                v930 = 0;
                                v762 = trunc128_256(v929);
                                v763 = extract128_256(v929, 128);
                                v810 = (uint32_t)v930 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b209;
                            }
                            v785 = 0;
                        }
                        v931 = v_fsub32x4(v874, v_fadd32x4(v842, v903));
                        v932 = v_shuffle32x4(v_fmul32x4(v931, v931), 0, 0, 1, 2, 7);
                        v933 = v_fadd32x4(v_shuffle32x4(v932, v932, 0, 2, 4, 6), v_shuffle32x4(v932, v932, 1, 3, 5, 7));
                        v934 = v_fadd32x4(v_shuffle32x4(v933, v933, 0, 2, 4, 6), v_shuffle32x4(v933, v933, 1, 3, 5, 7));
                        v935 = rsqrtps(v934);
                        v936 = v_fmul32x4(v931, v862);
                        v937 = v_shuffle32x4(v936, 0, 0, 1, 2, 7);
                        v938 = v_fadd32x4(v_shuffle32x4(v937, v937, 0, 2, 4, 6), v_shuffle32x4(v937, v937, 1, 3, 5, 7));
                        v939 = v_shuffle32x4(v_fmul32x4(v936, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v935, v935), v934), u128(0x3f0000003f000000, 0x3f0000003f000000)), v935, v935)), 0, 0, 1, 2, 7);
                        v940 = v_fadd32x4(v_shuffle32x4(v939, v939, 0, 2, 4, 6), v_shuffle32x4(v939, v939, 1, 3, 5, 7));
                        v941 = v_fadd32x4(v_shuffle32x4(v938, v938, 0, 2, 4, 6), v_shuffle32x4(v938, v938, 1, 3, 5, 7));
                        v942 = v_fmuladd32x4(v_fneg32x4(v941), v862, v931);
                        v943 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v940, v940, 0, 2, 4, 6), v_shuffle32x4(v940, v940, 1, 3, 5, 7)));
                        v944 = *(v256_u *)local_268;
                        v945 = v_shuffle32x4(v_fmul32x4(v942, v942), 0, 0, 1, 2, 7);
                        v946 = v_fadd32x4(v_shuffle32x4(v945, v945, 0, 2, 4, 6), v_shuffle32x4(v945, v945, 1, 3, 5, 7));
                        v947 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v946, v946, 0, 2, 4, 6), v_shuffle32x4(v946, v946, 1, 3, 5, 7)));
                        v948 = as_f32(rsqrtss(as_u32(v947)));
                        v949 = f32_fma(v948 * v948 * v947, -0.5f, 0.5f);
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v943 < 0.0f) & as_u32(f32_min_x86(1.0f, v943))), *(float_u *)local_1f8, *(float_u *)local_1e8)) {
                            v950 = 1;
                            v762 = trunc128_256(v944);
                            v763 = extract128_256(v944, 128);
                            v810 = (uint32_t)v950 & 1;
                            v765 = (void *)a2->f0xb0_64;
                            goto L_b209;
                        }
                        v951 = *(float_u *)local_208;
                        v952 = f32_unordered(v951, 0.0f);
                        if (!f32_lessgreater(v951, 0.0f) && !v952) {
                            v762 = trunc128_256(v944);
                            v763 = extract128_256(v944, 128);
                            v854 = 0;
                            goto L_b208;
                        }
                        v953 = f32_max_x86(as_f32((uint32_t)v941) - as_f32(local_274), 0.0f) * v951;
                        v954 = as_f32(local_270);
                        v955 = ~insert128(v941, (uint32_t)-(int32_t)(v953 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v953)), 0, 32);
                        v956 = f32_fma(f32_fma(as_f32((uint32_t)v955), 2.0f, -3.0f), as_f32((uint32_t)v955) * as_f32((uint32_t)v955) * (v954 - as_f32(local_26c)), v954) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v947) & as_u32(f32_fma(v949, v948, v948) * v947));
                        v957 = (uint32_t)v_fcmp_uge32x4(insert128(v955, as_u32(v956), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v956)), 0, 32), 0x3f800000);
                        v762 = trunc128_256(v944);
                        v763 = extract128_256(v944, 128);
                        v810 = (uint32_t)v957 & 1;
                        v765 = (void *)a2->f0xb0_64;
                        goto L_b209;
                    L_b408:
                        v810 = (uint32_t)v900 & 1;
                        v765 = (void *)a2->f0xb0_64;
                        goto L_b209;
                    }
                    v854 = 0;
                L_b208:
                    v958 = (uint32_t)v854 & 1;
                    v765 = (void *)a2->f0xb0_64;
                    v784 = insert128(trunc128_256(*(v256_u *)local_248), -(v958 & 1), 0, 32);
                    goto L_b210;
                }
                v959 = 0;
                v810 = (uint32_t)v959 & 1;
                v765 = (void *)a2->f0xb0_64;
            L_b209:
                v784 = insert128(trunc128_256(*(v256_u *)local_248), -(v810 & 1), 0, 32);
            }
        L_b210:
            v960 = v761 + 1;
            if ((*(uint64_u *)(v765 + ((int64_t)v960 << 3)) & v3) == 0) {
                if ((uint32_t)(v784 >> 32) == 0) {
                    v961 = a1->f0x708_64;
                    if ((v961 & 0xc00000000) != 0) {
                        if ((v961 & 0x1000000000) != 0) {
                            v962 = (uint64_t)(uint32_t)v960 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v962) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v962 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                if ((v961 & 0x4000000000) == 0) {
                                    v963 = 0;
                                    goto L_b225;
                                }
                                v964 = *(uint128_t *)((void *)a1 + 1248);
                                v965 = *(uint128_t *)((void *)a1 + 1312);
                                v966 = *(uint128_t *)((void *)a1 + 1264);
                                v967 = *(uint128_t *)((void *)a1 + 1280);
                                v968 = *(uint32_u *)(a2->f0x38_64 + v962);
                                v969 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v968, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v962), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v962), 0, 1, 4, 3), v968, 0, 1, 2, 4);
                                v970 = *(uint32_u *)(a2->f0x50_64 + v962);
                                v971 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v970, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v962), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v962), 0, 1, 4, 3), v970, 0, 1, 2, 4);
                                v972 = v_fsub32x4(v969, v971);
                                v973 = v_fadd32x4(v971, v969);
                                v974 = (uint32_t)v972;
                                v975 = v_shuffle32x4(v974, v974, 0, 0, 0, 0);
                                v976 = (uint32_t)v973;
                                v977 = v_shuffle32x4(v976, v976, 0, 0, 0, 0);
                                v978 = v_shuffle32x4(v972, v972, 1, 1, 5, 5);
                                v979 = v_shuffle32x4(v973, v973, 1, 1, 5, 5);
                                v980 = v_shuffle32x4(v972, v972, 2, 2, 6, 6);
                                v981 = v_shuffle32x4(v973, v973, 2, 2, 6, 6);
                                v982 = *(uint128_t *)((void *)a1 + 1328);
                                v983 = *(uint128_t *)((void *)a1 + 1344);
                                v984 = *(v256_u *)local_268;
                                v985 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v964, v_select32x4(v_fcmp_olt32x4(0, v964), v975, v977), v_fmuladd32x4(v966, v_select32x4(v_fcmp_olt32x4(0, v966), v978, v979), v_fmuladd32x4(v967, v_select32x4(v_fcmp_olt32x4(0, v967), v980, v981), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v965, v_select32x4(v_fcmp_olt32x4(0, v965), v975, v977), v_fmuladd32x4(v982, v_select32x4(v_fcmp_olt32x4(0, v982), v978, v979), v_fmuladd32x4(v983, v_select32x4(v_fcmp_olt32x4(0, v983), v980, v981), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v764 = *(uint128_t *)&local_1b8[96];
                                v762 = trunc128_256(v984);
                                v763 = extract128_256(v984, 128);
                                v755 = *(uint128_t *)local_1d8;
                                v986 = (uint32_t)v985 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            *(v256_u *)local_248 = zext256_128(v784);
                            v987 = (uint32_t)v960;
                        } else {
                            *(v256_u *)local_248 = zext256_128(v784);
                            v987 = (uint32_t)v960;
                        }
                        v988 = v987 << 2;
                        v989 = *(uint32_u *)(a2->f0x38_64 + v988);
                        v990 = v_shuffle32x4(v_shuffle32x4(v989, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v988), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v988), 0, 1, 4, 3);
                        v991 = v_shuffle32x4(v990, v989, 0, 1, 2, 4);
                        v992 = *(uint32_u *)(a2->f0x50_64 + v988);
                        v993 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v992, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v988), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v988), 0, 1, 4, 3), v992, 0, 1, 2, 4);
                        v994 = v_fsub32x4(v991, v993);
                        v995 = v_fadd32x4(v993, v991);
                        if ((v961 & 0x400000000) != 0) {
                            v996 = *(uint128_t *)((void *)a1 + 1184);
                            v997 = *(uint128_t *)((void *)a1 + 1200);
                            v998 = *(uint128_t *)((void *)a1 + 1216);
                            v999 = (uint32_t)v994;
                            v1000 = (uint32_t)v995;
                            v1001 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v996, v_select32x4(v_fcmp_olt32x4(0, v996), v_shuffle32x4(v999, v999, 0, 0, 0, 0), v_shuffle32x4(v1000, v1000, 0, 0, 0, 0)), v_fmuladd32x4(v997, v_select32x4(v_fcmp_olt32x4(0, v997), v_shuffle32x4(v994, v994, 1, 1, 5, 5), v_shuffle32x4(v995, v995, 1, 1, 5, 5)), v_fmuladd32x4(v998, v_select32x4(v_fcmp_olt32x4(0, v998), v_shuffle32x4(v994, v994, 2, 2, 6, 6), v_shuffle32x4(v995, v995, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v986 = 0xffffffff;
                                v762 = trunc128_256(v1001);
                                v763 = extract128_256(v1001, 128);
                                v784 = trunc128_256(*(v256_u *)local_248);
                                goto L_b226;
                            }
                            v762 = trunc128_256(v1001);
                            v763 = extract128_256(v1001, 128);
                        }
                        if ((v961 & 0x800000000) != 0) {
                            v1002 = *(uint128_t *)((void *)a1 + 1040);
                            v1003 = *(uint128_t *)((void *)a1 + 1104);
                            v1004 = (uint32_t)v994;
                            v1005 = v_shuffle32x4(v1004, v1004, 0, 0, 0, 0);
                            v1006 = (uint32_t)v995;
                            v1007 = v_shuffle32x4(v1006, v1006, 0, 0, 0, 0);
                            v1008 = v_shuffle32x4(v994, v994, 1, 1, 5, 5);
                            v1009 = v_shuffle32x4(v995, v995, 1, 1, 5, 5);
                            v1010 = *(uint128_t *)((void *)a1 + 1056);
                            v1011 = *(uint128_t *)((void *)a1 + 1072);
                            *(uint128_t *)local_208 = v990;
                            v1012 = v_shuffle32x4(v994, v994, 2, 2, 6, 6);
                            v1013 = v_shuffle32x4(v995, v995, 2, 2, 6, 6);
                            *(uint128_t *)local_1f8 = v1002;
                            v1014 = *(uint128_t *)((void *)a1 + 1120);
                            v1015 = v_fmuladd32x4(v1011, v_select32x4(v_fcmp_olt32x4(0, v1011), v1012, v1013), *(uint128_u *)((void *)a1 + 1088));
                            *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(0, v1003), v1005, v1007);
                            v1016 = *(uint128_t *)((void *)a1 + 1136);
                            v755 = *(uint128_t *)local_1d8;
                            v1017 = *(v256_u *)local_268;
                            v764 = *(uint128_t *)&local_1b8[96];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v1002), v1005, v1007), *(uint128_u *)local_1f8, v_fmuladd32x4(v1010, v_select32x4(v_fcmp_olt32x4(0, v1010), v1008, v1009), v1015)), v_fmuladd32x4(v1003, *(uint128_u *)local_1e8, v_fmuladd32x4(v1014, v_select32x4(v_fcmp_olt32x4(0, v1014), v1008, v1009), v_fmuladd32x4(v1016, v_select32x4(v_fcmp_olt32x4(0, v1016), v1012, v1013), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v986 = 0xffffffff;
                                v762 = trunc128_256(v1017);
                                v763 = extract128_256(v1017, 128);
                                v784 = trunc128_256(*(v256_u *)local_248);
                                goto L_b226;
                            }
                            v990 = *(uint128_t *)local_208;
                            v762 = trunc128_256(v1017);
                            v763 = extract128_256(v1017, 128);
                        }
                        v1018 = (void *)a1 + 2848;
                        v1019 = *(uint128_t *)v1018;
                        v1020 = *(uint128_t *)((v961 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                        v1021 = v_fmul32x4(v_fadd32x4(v995, v994), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1022 = v_fmul32x4(v_fsub32x4(v995, v994), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1023 = *(v256_u *)local_248;
                        v1024 = v_fmul32x4(v1019, v1019);
                        v1025 = v_fmax_x86_32x4(0, v_fsub32x4(v764 & v_fsub32x4(v_shuffle32x4(v1020, v1019, 0, 1, 2, 7), v1021), v1022));
                        v1026 = v_shuffle32x4(v_fmul32x4(v1025, v1025), 0, 0, 1, 2, 7);
                        v1027 = v_fadd32x4(v_shuffle32x4(v1026, v1026, 0, 2, 4, 6), v_shuffle32x4(v1026, v1026, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v1027, v1027, 0, 2, 4, 6), v_shuffle32x4(v1027, v1027, 1, 3, 5, 7)), v_shuffle32x4(v1024, v1024, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v1028 = 0xffffffff;
                            v1029 = trunc128_256(v1023);
                            v784 = insert128(v1029, -(v1028 & 1), 32, 32);
                            goto L_b227;
                        }
                        if ((v961 & 0x2000000000) == 0) {
                            v784 = trunc128_256(v1023);
                            v1030 = extract128_256(v1023, 128);
                        } else {
                            v1031 = (void *)a2->f0x68_64;
                            v1032 = (struct s_1451f4010_1 *)a6;
                            *(v256_u *)local_248 = v1023;
                            v1033 = v_shuffle32x4(v990, (uint128_t)*(uint32_u *)(v1031 + v988), 0, 1, 2, 4);
                            local_1c8 = v1020;
                            *(uint128_t *)local_1b8 = v1033;
                            v1034 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v1020, v1020, 3, 3, 7, 7), local_1b8, v1032);
                            v1035 = *(v256_u *)local_248;
                            v1036 = *(v256_u *)local_268;
                            v987 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v1034 == 0) {
                                v784 = trunc128_256(v1035);
                                v762 = trunc128_256(v1036);
                                v763 = extract128_256(v1036, 128);
                                v986 = (uint32_t)(uint8_t)v987 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            v961 = a1->f0x708_64;
                            v784 = trunc128_256(v1035);
                            v1030 = extract128_256(v1035, 128);
                            v762 = trunc128_256(v1036);
                            v763 = extract128_256(v1036, 128);
                        }
                        if ((v961 & 0x80000000000) == 0) {
                            v963 = 0;
                            goto L_b225;
                        }
                        v1037 = a1->f0xb30_32;
                        v1038 = *(uint128_t *)v1018;
                        v1039 = a1->f0xb34_f32;
                        *(v256_u *)local_248 = concat256_128(v1030, v784);
                        *(uint32_u *)local_208 = v1037;
                        v1040 = a1->f0xb38_32;
                        *(float_u *)local_1e8 = v1039;
                        *(uint32_u *)local_1f8 = v1040;
                        local_274 = a1->f0xb3c_32;
                        local_270 = a1->f0xb40_32;
                        local_26c = a1->f0xb44_32;
                        v1041 = v_shuffle32x4(v_fmul32x4(v1022, v1022), 0, 0, 1, 2, 7);
                        v1042 = v_fadd32x4(v_shuffle32x4(v1041, v1041, 0, 2, 4, 6), v_shuffle32x4(v1041, v1041, 1, 3, 5, 7));
                        v1043 = v_fadd32x4(v_shuffle32x4(v1042, v1042, 0, 2, 4, 6), v_shuffle32x4(v1042, v1042, 1, 3, 5, 7));
                        v1044 = rsqrtps(v1043);
                        v1045 = v_fsub32x4(v1021, v1020);
                        v1046 = v_shuffle32x4(v_fmul32x4(v1038, v1045), 0, 0, 1, 2, 7);
                        v1047 = v_fadd32x4(v_shuffle32x4(v1046, v1046, 0, 2, 4, 6), v_shuffle32x4(v1046, v1046, 1, 3, 5, 7));
                        v1048 = v_fmuladd32x4(v1038, v_fadd32x4(v_shuffle32x4(v1047, v1047, 0, 2, 4, 6), v_shuffle32x4(v1047, v1047, 1, 3, 5, 7)), v_fneg32x4(v1045));
                        v1049 = v_shuffle32x4(v_fmul32x4(v1048, v1048), 0, 0, 1, 2, 7);
                        v1050 = v_fadd32x4(v_shuffle32x4(v1049, v1049, 0, 2, 4, 6), v_shuffle32x4(v1049, v1049, 1, 3, 5, 7));
                        v1051 = v_fadd32x4(v_shuffle32x4(v1050, v1050, 0, 2, 4, 6), v_shuffle32x4(v1050, v1050, 1, 3, 5, 7));
                        v1052 = rsqrtps(v1051);
                        v1053 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1052, v1052), v1051), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1052, v1052);
                        v1054 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1043) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1044, v1044), v1043), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1044, v1044), v1043));
                        v1055 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1051)) & as_u32(as_f32((uint32_t)v1053) * as_f32((uint32_t)v1051))), v1054));
                        v1056 = v_fmuladd32x4(v_fmul32x4(v1053, v1048), v_shuffle32x4(v1055, v1055, 0, 0, 0, 0), v1021);
                        v1057 = v_fsub32x4(v1056, v1020);
                        v1058 = v_shuffle32x4(v_fmul32x4(v1057, v1057), 0, 0, 1, 2, 7);
                        v1059 = v_fadd32x4(v_shuffle32x4(v1058, v1058, 0, 2, 4, 6), v_shuffle32x4(v1058, v1058, 1, 3, 5, 7));
                        v1060 = v_fadd32x4(v_shuffle32x4(v1059, v1059, 0, 2, 4, 6), v_shuffle32x4(v1059, v1059, 1, 3, 5, 7));
                        v1061 = rsqrtps(v1060);
                        v1062 = v_fmul32x4(v1057, v1038);
                        v1063 = v_shuffle32x4(v1062, 0, 0, 1, 2, 7);
                        v1064 = v_fadd32x4(v_shuffle32x4(v1063, v1063, 0, 2, 4, 6), v_shuffle32x4(v1063, v1063, 1, 3, 5, 7));
                        v1065 = v_shuffle32x4(v_fmul32x4(v1062, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1061, v1061), v1060), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1061, v1061)), 0, 0, 1, 2, 7);
                        v1066 = v_fadd32x4(v_shuffle32x4(v1065, v1065, 0, 2, 4, 6), v_shuffle32x4(v1065, v1065, 1, 3, 5, 7));
                        v1067 = v_fadd32x4(v_shuffle32x4(v1064, v1064, 0, 2, 4, 6), v_shuffle32x4(v1064, v1064, 1, 3, 5, 7));
                        v1068 = v_fmuladd32x4(v_fneg32x4(v1067), v1038, v1057);
                        v1069 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1066, v1066, 0, 2, 4, 6), v_shuffle32x4(v1066, v1066, 1, 3, 5, 7)));
                        v1070 = *(v256_u *)local_268;
                        v1071 = v_shuffle32x4(v_fmul32x4(v1068, v1068), 0, 0, 1, 2, 7);
                        v1072 = v_fadd32x4(v_shuffle32x4(v1071, v1071, 0, 2, 4, 6), v_shuffle32x4(v1071, v1071, 1, 3, 5, 7));
                        v1073 = *(float_u *)local_208;
                        v1074 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1072, v1072, 0, 2, 4, 6), v_shuffle32x4(v1072, v1072, 1, 3, 5, 7)));
                        v1075 = as_f32(rsqrtss(as_u32(v1074)));
                        v1076 = f32_fma(v1074 * (v1075 * v1075), -0.5f, 0.5f);
                        v784 = trunc128_256(*(v256_u *)local_248);
                        if (!(0.0f >= f32_fma(v1073, as_f32((uint32_t)~(int32_t)-(int32_t)(v1069 < 0.0f) & as_u32(f32_min_x86(1.0f, v1069))), v1039))) {
                            v1077 = *(float_u *)local_1f8;
                            if (v1077 == 0.0f) {
                                v762 = trunc128_256(v1070);
                                v763 = extract128_256(v1070, 128);
                                v963 = 0;
                                goto L_b225;
                            }
                            v1078 = as_f32(local_26c);
                            v1079 = v1077 * f32_max_x86(as_f32((uint32_t)v1067) - as_f32(local_274), 0.0f);
                            v1080 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1079 < 0.0f) & as_u32(f32_min_x86(1.0f, v1079)));
                            v1081 = f32_fma(f32_fma(v1080, 2.0f, -3.0f), (v1078 - as_f32(local_270)) * (v1080 * v1080), v1078) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1074) & as_u32(v1074 * f32_fma(v1076, v1075, v1075)));
                            if (0.0f > v1081) {
                                v1082 = *(v256_u *)local_268;
                                v1083 = 0;
                                v762 = trunc128_256(v1082);
                                v763 = extract128_256(v1082, 128);
                                goto L_b425;
                            }
                            v1084 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1081)) {
                                v1085 = 0;
                                v762 = trunc128_256(v1084);
                                v763 = extract128_256(v1084, 128);
                                v986 = (uint32_t)v1085 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            v1073 = *(float_u *)local_208;
                            v987 = 0;
                        }
                        v1086 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1054), (uint128_t)as_u32(v1054), 0, 0, 0, 0), v1038);
                        v1087 = v_fadd32x4(v_fsub32x4(v1086, v1020), v1056);
                        v1088 = v_shuffle32x4(v_fmul32x4(v1087, v1087), 0, 0, 1, 2, 7);
                        v1089 = v_fadd32x4(v_shuffle32x4(v1088, v1088, 0, 2, 4, 6), v_shuffle32x4(v1088, v1088, 1, 3, 5, 7));
                        v1090 = v_fadd32x4(v_shuffle32x4(v1089, v1089, 0, 2, 4, 6), v_shuffle32x4(v1089, v1089, 1, 3, 5, 7));
                        v1091 = rsqrtps(v1090);
                        v1092 = v_fmul32x4(v1087, v1038);
                        v1093 = v_shuffle32x4(v1092, 0, 0, 1, 2, 7);
                        v1094 = v_fadd32x4(v_shuffle32x4(v1093, v1093, 0, 2, 4, 6), v_shuffle32x4(v1093, v1093, 1, 3, 5, 7));
                        v1095 = v_shuffle32x4(v_fmul32x4(v1092, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1091, v1091), v1090), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1091, v1091)), 0, 0, 1, 2, 7);
                        v1096 = v_fadd32x4(v_shuffle32x4(v1095, v1095, 0, 2, 4, 6), v_shuffle32x4(v1095, v1095, 1, 3, 5, 7));
                        v1097 = v_fadd32x4(v_shuffle32x4(v1094, v1094, 0, 2, 4, 6), v_shuffle32x4(v1094, v1094, 1, 3, 5, 7));
                        v1098 = v_fmuladd32x4(v_fneg32x4(v1097), v1038, v1087);
                        v1099 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1096, v1096, 0, 2, 4, 6), v_shuffle32x4(v1096, v1096, 1, 3, 5, 7)));
                        v1100 = *(v256_u *)local_268;
                        v1101 = v_shuffle32x4(v_fmul32x4(v1098, v1098), 0, 0, 1, 2, 7);
                        v1102 = v_fadd32x4(v_shuffle32x4(v1101, v1101, 0, 2, 4, 6), v_shuffle32x4(v1101, v1101, 1, 3, 5, 7));
                        v1103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1102, v1102, 0, 2, 4, 6), v_shuffle32x4(v1102, v1102, 1, 3, 5, 7)));
                        v1104 = as_f32(rsqrtss(as_u32(v1103)));
                        v1105 = f32_fma(v1103 * (v1104 * v1104), -0.5f, 0.5f);
                        v784 = trunc128_256(*(v256_u *)local_248);
                        if (0.0f >= f32_fma(v1073, as_f32((uint32_t)~(int32_t)-(int32_t)(v1099 < 0.0f) & as_u32(f32_min_x86(1.0f, v1099))), *(float_u *)local_1e8)) {
                            v762 = trunc128_256(v1100);
                            v763 = extract128_256(v1100, 128);
                        } else {
                            v1106 = *(float_u *)local_1f8;
                            if (v1106 == 0.0f) {
                                v762 = trunc128_256(v1100);
                                v763 = extract128_256(v1100, 128);
                                v963 = 0;
                                goto L_b225;
                            }
                            v1107 = as_f32(local_26c);
                            v1108 = v1106 * f32_max_x86(as_f32((uint32_t)v1097) - as_f32(local_274), 0.0f);
                            v1109 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1108 < 0.0f) & as_u32(f32_min_x86(1.0f, v1108)));
                            v1110 = f32_fma(f32_fma(v1109, 2.0f, -3.0f), (v1107 - as_f32(local_270)) * (v1109 * v1109), v1107) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1103) & as_u32(v1103 * f32_fma(v1105, v1104, v1104)));
                            if (0.0f > v1110) {
                                v1111 = *(v256_u *)local_268;
                                v1083 = 0;
                                v762 = trunc128_256(v1111);
                                v763 = extract128_256(v1111, 128);
                                goto L_b425;
                            }
                            v1112 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1110)) {
                                v1113 = 0;
                                v762 = trunc128_256(v1112);
                                v763 = extract128_256(v1112, 128);
                                v986 = (uint32_t)v1113 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            v987 = 0;
                            v1073 = *(float_u *)local_208;
                            v762 = trunc128_256(v1112);
                            v763 = extract128_256(v1112, 128);
                        }
                        v1114 = v_fsub32x4(v1056, v_fadd32x4(v1020, v1086));
                        v1115 = v_shuffle32x4(v_fmul32x4(v1114, v1114), 0, 0, 1, 2, 7);
                        v1116 = v_fadd32x4(v_shuffle32x4(v1115, v1115, 0, 2, 4, 6), v_shuffle32x4(v1115, v1115, 1, 3, 5, 7));
                        v1117 = v_fadd32x4(v_shuffle32x4(v1116, v1116, 0, 2, 4, 6), v_shuffle32x4(v1116, v1116, 1, 3, 5, 7));
                        v1118 = rsqrtps(v1117);
                        v1119 = v_fmul32x4(v1114, v1038);
                        v1120 = v_shuffle32x4(v1119, 0, 0, 1, 2, 7);
                        v1121 = v_fadd32x4(v_shuffle32x4(v1120, v1120, 0, 2, 4, 6), v_shuffle32x4(v1120, v1120, 1, 3, 5, 7));
                        v1122 = v_shuffle32x4(v_fmul32x4(v1119, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1118, v1118), v1117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1118, v1118)), 0, 0, 1, 2, 7);
                        v1123 = v_fadd32x4(v_shuffle32x4(v1122, v1122, 0, 2, 4, 6), v_shuffle32x4(v1122, v1122, 1, 3, 5, 7));
                        v1124 = v_fadd32x4(v_shuffle32x4(v1121, v1121, 0, 2, 4, 6), v_shuffle32x4(v1121, v1121, 1, 3, 5, 7));
                        v1125 = v_fmuladd32x4(v_fneg32x4(v1124), v1038, v1114);
                        v1126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1123, v1123, 0, 2, 4, 6), v_shuffle32x4(v1123, v1123, 1, 3, 5, 7)));
                        v1127 = v_shuffle32x4(v_fmul32x4(v1125, v1125), 0, 0, 1, 2, 7);
                        v1128 = v_fadd32x4(v_shuffle32x4(v1127, v1127, 0, 2, 4, 6), v_shuffle32x4(v1127, v1127, 1, 3, 5, 7));
                        v1129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1128, v1128, 0, 2, 4, 6), v_shuffle32x4(v1128, v1128, 1, 3, 5, 7)));
                        v1130 = as_f32(rsqrtss(as_u32(v1129)));
                        v1131 = f32_fma(v1130 * v1130 * v1129, -0.5f, 0.5f);
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1126 < 0.0f) & as_u32(f32_min_x86(1.0f, v1126))), v1073, *(float_u *)local_1e8)) {
                            v1132 = 1;
                            v986 = (uint32_t)v1132 & 1;
                            v765 = (void *)a2->f0xb0_64;
                            goto L_b226;
                        }
                        v1133 = *(float_u *)local_1f8;
                        v1134 = as_f32(local_26c);
                        if (v1133 == 0.0f) {
                            v963 = 0;
                            goto L_b225;
                        }
                        v1135 = v1133 * f32_max_x86(as_f32((uint32_t)v1124) - as_f32(local_274), 0.0f);
                        v1136 = ~(uint128_t)(uint32_t)-(int32_t)(v1135 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1135)), 0, 32);
                        v1137 = f32_fma(f32_fma(as_f32((uint32_t)v1136), 2.0f, -3.0f), as_f32((uint32_t)v1136) * as_f32((uint32_t)v1136) * (v1134 - as_f32(local_270)), v1134) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1129) & as_u32(f32_fma(v1131, v1130, v1130) * v1129));
                        v1138 = (uint32_t)v_fcmp_uge32x4(insert128(v1136, as_u32(v1137), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1137)), 0, 32), 0x3f800000);
                        v986 = (uint32_t)v1138 & 1;
                        v765 = (void *)a2->f0xb0_64;
                        goto L_b226;
                    L_b425:
                        v986 = (uint32_t)v1083 & 1;
                        v765 = (void *)a2->f0xb0_64;
                    L_b226:
                        v784 = insert128(v784, -(v986 & 1), 32, 32);
                        goto L_b227;
                    }
                    v963 = 0;
                L_b225:
                    v1139 = (uint32_t)v963 & 1;
                    v765 = (void *)a2->f0xb0_64;
                    v784 = insert128(v784, -(v1139 & 1), 32, 32);
                }
            }
        L_b227:
            v1140 = v761 + 2;
            if ((*(uint64_u *)(v765 + ((int64_t)v1140 << 3)) & v3) == 0) {
                if ((uint32_t)(v784 >> 64) == 0) {
                    v1141 = a1->f0x708_64;
                    if ((v1141 & 0xc00000000) != 0) {
                        if ((v1141 & 0x1000000000) != 0) {
                            v1142 = (uint64_t)(uint32_t)v1140 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v1142) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v1142 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                if ((v1141 & 0x4000000000) == 0) {
                                    v1143 = 0;
                                    goto L_b242;
                                }
                                v1144 = *(uint128_t *)((void *)a1 + 1248);
                                v1145 = *(uint128_t *)((void *)a1 + 1312);
                                v1146 = *(uint128_t *)((void *)a1 + 1264);
                                v1147 = *(uint128_t *)((void *)a1 + 1280);
                                v1148 = *(uint32_u *)(a2->f0x38_64 + v1142);
                                v1149 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1148, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1142), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1142), 0, 1, 4, 3), v1148, 0, 1, 2, 4);
                                v1150 = *(uint32_u *)(a2->f0x50_64 + v1142);
                                v1151 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1150, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1142), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1142), 0, 1, 4, 3), v1150, 0, 1, 2, 4);
                                v1152 = v_fsub32x4(v1149, v1151);
                                v1153 = v_fadd32x4(v1151, v1149);
                                v1154 = (uint32_t)v1152;
                                v1155 = v_shuffle32x4(v1154, v1154, 0, 0, 0, 0);
                                v1156 = (uint32_t)v1153;
                                v1157 = v_shuffle32x4(v1156, v1156, 0, 0, 0, 0);
                                v1158 = v_shuffle32x4(v1152, v1152, 1, 1, 5, 5);
                                v1159 = v_shuffle32x4(v1153, v1153, 1, 1, 5, 5);
                                v1160 = v_shuffle32x4(v1152, v1152, 2, 2, 6, 6);
                                v1161 = v_shuffle32x4(v1153, v1153, 2, 2, 6, 6);
                                v1162 = *(uint128_t *)((void *)a1 + 1328);
                                v1163 = *(uint128_t *)((void *)a1 + 1344);
                                v1164 = *(v256_u *)local_268;
                                v1165 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v1144, v_select32x4(v_fcmp_olt32x4(0, v1144), v1155, v1157), v_fmuladd32x4(v1146, v_select32x4(v_fcmp_olt32x4(0, v1146), v1158, v1159), v_fmuladd32x4(v1147, v_select32x4(v_fcmp_olt32x4(0, v1147), v1160, v1161), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v1145, v_select32x4(v_fcmp_olt32x4(0, v1145), v1155, v1157), v_fmuladd32x4(v1162, v_select32x4(v_fcmp_olt32x4(0, v1162), v1158, v1159), v_fmuladd32x4(v1163, v_select32x4(v_fcmp_olt32x4(0, v1163), v1160, v1161), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v764 = *(uint128_t *)&local_1b8[96];
                                v762 = trunc128_256(v1164);
                                v763 = extract128_256(v1164, 128);
                                v755 = *(uint128_t *)local_1d8;
                                v1166 = (uint32_t)v1165 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            *(v256_u *)local_248 = zext256_128(v784);
                            v1167 = (uint32_t)v1140;
                        } else {
                            *(v256_u *)local_248 = zext256_128(v784);
                            v1167 = (uint32_t)v1140;
                        }
                        v1168 = v1167 << 2;
                        v1169 = *(uint32_u *)(a2->f0x38_64 + v1168);
                        v1170 = v_shuffle32x4(v_shuffle32x4(v1169, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1168), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1168), 0, 1, 4, 3);
                        v1171 = v_shuffle32x4(v1170, v1169, 0, 1, 2, 4);
                        v1172 = *(uint32_u *)(a2->f0x50_64 + v1168);
                        v1173 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1172, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1168), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1168), 0, 1, 4, 3), v1172, 0, 1, 2, 4);
                        v1174 = v_fsub32x4(v1171, v1173);
                        v1175 = v_fadd32x4(v1173, v1171);
                        if ((v1141 & 0x400000000) != 0) {
                            v1176 = *(uint128_t *)((void *)a1 + 1184);
                            v1177 = *(uint128_t *)((void *)a1 + 1200);
                            v1178 = *(uint128_t *)((void *)a1 + 1216);
                            v1179 = (uint32_t)v1174;
                            v1180 = (uint32_t)v1175;
                            v1181 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v1176, v_select32x4(v_fcmp_olt32x4(0, v1176), v_shuffle32x4(v1179, v1179, 0, 0, 0, 0), v_shuffle32x4(v1180, v1180, 0, 0, 0, 0)), v_fmuladd32x4(v1177, v_select32x4(v_fcmp_olt32x4(0, v1177), v_shuffle32x4(v1174, v1174, 1, 1, 5, 5), v_shuffle32x4(v1175, v1175, 1, 1, 5, 5)), v_fmuladd32x4(v1178, v_select32x4(v_fcmp_olt32x4(0, v1178), v_shuffle32x4(v1174, v1174, 2, 2, 6, 6), v_shuffle32x4(v1175, v1175, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1166 = 0xffffffff;
                                v762 = trunc128_256(v1181);
                                v763 = extract128_256(v1181, 128);
                                v784 = trunc128_256(*(v256_u *)local_248);
                                goto L_b243;
                            }
                            v762 = trunc128_256(v1181);
                            v763 = extract128_256(v1181, 128);
                        }
                        if ((v1141 & 0x800000000) != 0) {
                            v1182 = *(uint128_t *)((void *)a1 + 1040);
                            v1183 = *(uint128_t *)((void *)a1 + 1104);
                            v1184 = (uint32_t)v1174;
                            v1185 = v_shuffle32x4(v1184, v1184, 0, 0, 0, 0);
                            v1186 = (uint32_t)v1175;
                            v1187 = v_shuffle32x4(v1186, v1186, 0, 0, 0, 0);
                            v1188 = v_shuffle32x4(v1174, v1174, 1, 1, 5, 5);
                            v1189 = v_shuffle32x4(v1175, v1175, 1, 1, 5, 5);
                            v1190 = *(uint128_t *)((void *)a1 + 1056);
                            v1191 = *(uint128_t *)((void *)a1 + 1072);
                            *(uint128_t *)local_208 = v1170;
                            v1192 = v_shuffle32x4(v1174, v1174, 2, 2, 6, 6);
                            v1193 = v_shuffle32x4(v1175, v1175, 2, 2, 6, 6);
                            *(uint128_t *)local_1f8 = v1182;
                            v1194 = *(uint128_t *)((void *)a1 + 1120);
                            v1195 = v_fmuladd32x4(v1191, v_select32x4(v_fcmp_olt32x4(0, v1191), v1192, v1193), *(uint128_u *)((void *)a1 + 1088));
                            *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(0, v1183), v1185, v1187);
                            v1196 = *(uint128_t *)((void *)a1 + 1136);
                            v755 = *(uint128_t *)local_1d8;
                            v1197 = *(v256_u *)local_268;
                            v764 = *(uint128_t *)&local_1b8[96];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v1182), v1185, v1187), *(uint128_u *)local_1f8, v_fmuladd32x4(v1190, v_select32x4(v_fcmp_olt32x4(0, v1190), v1188, v1189), v1195)), v_fmuladd32x4(v1183, *(uint128_u *)local_1e8, v_fmuladd32x4(v1194, v_select32x4(v_fcmp_olt32x4(0, v1194), v1188, v1189), v_fmuladd32x4(v1196, v_select32x4(v_fcmp_olt32x4(0, v1196), v1192, v1193), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1166 = 0xffffffff;
                                v762 = trunc128_256(v1197);
                                v763 = extract128_256(v1197, 128);
                                v784 = trunc128_256(*(v256_u *)local_248);
                                goto L_b243;
                            }
                            v1170 = *(uint128_t *)local_208;
                            v762 = trunc128_256(v1197);
                            v763 = extract128_256(v1197, 128);
                        }
                        v1198 = (void *)a1 + 2848;
                        v1199 = *(uint128_t *)v1198;
                        v1200 = *(uint128_t *)((v1141 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                        v1201 = v_fmul32x4(v_fadd32x4(v1175, v1174), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1202 = v_fmul32x4(v_fsub32x4(v1175, v1174), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1203 = *(v256_u *)local_248;
                        v1204 = v_fmul32x4(v1199, v1199);
                        v1205 = v_fmax_x86_32x4(0, v_fsub32x4(v764 & v_fsub32x4(v_shuffle32x4(v1200, v1199, 0, 1, 2, 7), v1201), v1202));
                        v1206 = v_shuffle32x4(v_fmul32x4(v1205, v1205), 0, 0, 1, 2, 7);
                        v1207 = v_fadd32x4(v_shuffle32x4(v1206, v1206, 0, 2, 4, 6), v_shuffle32x4(v1206, v1206, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v1207, v1207, 0, 2, 4, 6), v_shuffle32x4(v1207, v1207, 1, 3, 5, 7)), v_shuffle32x4(v1204, v1204, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v1208 = 0xffffffff;
                            v1209 = trunc128_256(v1203);
                            v784 = insert128(v1209, -(v1208 & 1), 64, 32);
                            goto L_b244;
                        }
                        if ((v1141 & 0x2000000000) == 0) {
                            v784 = trunc128_256(v1203);
                            v1210 = extract128_256(v1203, 128);
                        } else {
                            v1211 = (void *)a2->f0x68_64;
                            v1212 = (struct s_1451f4010_1 *)a6;
                            *(v256_u *)local_248 = v1203;
                            v1213 = v_shuffle32x4(v1170, (uint128_t)*(uint32_u *)(v1211 + v1168), 0, 1, 2, 4);
                            local_1c8 = v1200;
                            *(uint128_t *)local_1b8 = v1213;
                            v1214 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v1200, v1200, 3, 3, 7, 7), local_1b8, v1212);
                            v1215 = *(v256_u *)local_248;
                            v1216 = *(v256_u *)local_268;
                            v1167 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v1214 == 0) {
                                v784 = trunc128_256(v1215);
                                v762 = trunc128_256(v1216);
                                v763 = extract128_256(v1216, 128);
                                v1166 = (uint32_t)(uint8_t)v1167 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            v1141 = a1->f0x708_64;
                            v784 = trunc128_256(v1215);
                            v1210 = extract128_256(v1215, 128);
                            v762 = trunc128_256(v1216);
                            v763 = extract128_256(v1216, 128);
                        }
                        if ((v1141 & 0x80000000000) == 0) {
                            v1143 = 0;
                            goto L_b242;
                        }
                        v1217 = a1->f0xb30_32;
                        v1218 = *(uint128_t *)v1198;
                        v1219 = a1->f0xb34_f32;
                        *(v256_u *)local_248 = concat256_128(v1210, v784);
                        *(uint32_u *)local_208 = v1217;
                        v1220 = a1->f0xb38_32;
                        *(float_u *)local_1e8 = v1219;
                        *(uint32_u *)local_1f8 = v1220;
                        local_274 = a1->f0xb3c_32;
                        local_270 = a1->f0xb40_32;
                        local_26c = a1->f0xb44_32;
                        v1221 = v_shuffle32x4(v_fmul32x4(v1202, v1202), 0, 0, 1, 2, 7);
                        v1222 = v_fadd32x4(v_shuffle32x4(v1221, v1221, 0, 2, 4, 6), v_shuffle32x4(v1221, v1221, 1, 3, 5, 7));
                        v1223 = v_fadd32x4(v_shuffle32x4(v1222, v1222, 0, 2, 4, 6), v_shuffle32x4(v1222, v1222, 1, 3, 5, 7));
                        v1224 = rsqrtps(v1223);
                        v1225 = v_fsub32x4(v1201, v1200);
                        v1226 = v_shuffle32x4(v_fmul32x4(v1218, v1225), 0, 0, 1, 2, 7);
                        v1227 = v_fadd32x4(v_shuffle32x4(v1226, v1226, 0, 2, 4, 6), v_shuffle32x4(v1226, v1226, 1, 3, 5, 7));
                        v1228 = v_fmuladd32x4(v1218, v_fadd32x4(v_shuffle32x4(v1227, v1227, 0, 2, 4, 6), v_shuffle32x4(v1227, v1227, 1, 3, 5, 7)), v_fneg32x4(v1225));
                        v1229 = v_shuffle32x4(v_fmul32x4(v1228, v1228), 0, 0, 1, 2, 7);
                        v1230 = v_fadd32x4(v_shuffle32x4(v1229, v1229, 0, 2, 4, 6), v_shuffle32x4(v1229, v1229, 1, 3, 5, 7));
                        v1231 = v_fadd32x4(v_shuffle32x4(v1230, v1230, 0, 2, 4, 6), v_shuffle32x4(v1230, v1230, 1, 3, 5, 7));
                        v1232 = rsqrtps(v1231);
                        v1233 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1232, v1232), v1231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1232, v1232);
                        v1234 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1223) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1224, v1224), v1223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1224, v1224), v1223));
                        v1235 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1231)) & as_u32(as_f32((uint32_t)v1233) * as_f32((uint32_t)v1231))), v1234));
                        v1236 = v_fmuladd32x4(v_fmul32x4(v1233, v1228), v_shuffle32x4(v1235, v1235, 0, 0, 0, 0), v1201);
                        v1237 = v_fsub32x4(v1236, v1200);
                        v1238 = v_shuffle32x4(v_fmul32x4(v1237, v1237), 0, 0, 1, 2, 7);
                        v1239 = v_fadd32x4(v_shuffle32x4(v1238, v1238, 0, 2, 4, 6), v_shuffle32x4(v1238, v1238, 1, 3, 5, 7));
                        v1240 = v_fadd32x4(v_shuffle32x4(v1239, v1239, 0, 2, 4, 6), v_shuffle32x4(v1239, v1239, 1, 3, 5, 7));
                        v1241 = rsqrtps(v1240);
                        v1242 = v_fmul32x4(v1237, v1218);
                        v1243 = v_shuffle32x4(v1242, 0, 0, 1, 2, 7);
                        v1244 = v_fadd32x4(v_shuffle32x4(v1243, v1243, 0, 2, 4, 6), v_shuffle32x4(v1243, v1243, 1, 3, 5, 7));
                        v1245 = v_shuffle32x4(v_fmul32x4(v1242, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1241, v1241), v1240), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1241, v1241)), 0, 0, 1, 2, 7);
                        v1246 = v_fadd32x4(v_shuffle32x4(v1245, v1245, 0, 2, 4, 6), v_shuffle32x4(v1245, v1245, 1, 3, 5, 7));
                        v1247 = v_fadd32x4(v_shuffle32x4(v1244, v1244, 0, 2, 4, 6), v_shuffle32x4(v1244, v1244, 1, 3, 5, 7));
                        v1248 = v_fmuladd32x4(v_fneg32x4(v1247), v1218, v1237);
                        v1249 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1246, v1246, 0, 2, 4, 6), v_shuffle32x4(v1246, v1246, 1, 3, 5, 7)));
                        v1250 = *(v256_u *)local_268;
                        v1251 = v_shuffle32x4(v_fmul32x4(v1248, v1248), 0, 0, 1, 2, 7);
                        v1252 = v_fadd32x4(v_shuffle32x4(v1251, v1251, 0, 2, 4, 6), v_shuffle32x4(v1251, v1251, 1, 3, 5, 7));
                        v1253 = *(float_u *)local_208;
                        v1254 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1252, v1252, 0, 2, 4, 6), v_shuffle32x4(v1252, v1252, 1, 3, 5, 7)));
                        v1255 = as_f32(rsqrtss(as_u32(v1254)));
                        v1256 = f32_fma(v1254 * (v1255 * v1255), -0.5f, 0.5f);
                        v784 = trunc128_256(*(v256_u *)local_248);
                        if (!(0.0f >= f32_fma(v1253, as_f32((uint32_t)~(int32_t)-(int32_t)(v1249 < 0.0f) & as_u32(f32_min_x86(1.0f, v1249))), v1219))) {
                            v1257 = *(float_u *)local_1f8;
                            if (v1257 == 0.0f) {
                                v762 = trunc128_256(v1250);
                                v763 = extract128_256(v1250, 128);
                                v1143 = 0;
                                goto L_b242;
                            }
                            v1258 = as_f32(local_26c);
                            v1259 = v1257 * f32_max_x86(as_f32((uint32_t)v1247) - as_f32(local_274), 0.0f);
                            v1260 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1259 < 0.0f) & as_u32(f32_min_x86(1.0f, v1259)));
                            v1261 = f32_fma(f32_fma(v1260, 2.0f, -3.0f), (v1258 - as_f32(local_270)) * (v1260 * v1260), v1258) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1254) & as_u32(v1254 * f32_fma(v1256, v1255, v1255)));
                            if (0.0f > v1261) {
                                v1262 = *(v256_u *)local_268;
                                v1263 = 0;
                                v762 = trunc128_256(v1262);
                                v763 = extract128_256(v1262, 128);
                                goto L_b440;
                            }
                            v1264 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1261)) {
                                v1265 = 0;
                                v762 = trunc128_256(v1264);
                                v763 = extract128_256(v1264, 128);
                                v1166 = (uint32_t)v1265 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            v1253 = *(float_u *)local_208;
                            v1167 = 0;
                        }
                        v1266 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1234), (uint128_t)as_u32(v1234), 0, 0, 0, 0), v1218);
                        v1267 = v_fadd32x4(v_fsub32x4(v1266, v1200), v1236);
                        v1268 = v_shuffle32x4(v_fmul32x4(v1267, v1267), 0, 0, 1, 2, 7);
                        v1269 = v_fadd32x4(v_shuffle32x4(v1268, v1268, 0, 2, 4, 6), v_shuffle32x4(v1268, v1268, 1, 3, 5, 7));
                        v1270 = v_fadd32x4(v_shuffle32x4(v1269, v1269, 0, 2, 4, 6), v_shuffle32x4(v1269, v1269, 1, 3, 5, 7));
                        v1271 = rsqrtps(v1270);
                        v1272 = v_fmul32x4(v1267, v1218);
                        v1273 = v_shuffle32x4(v1272, 0, 0, 1, 2, 7);
                        v1274 = v_fadd32x4(v_shuffle32x4(v1273, v1273, 0, 2, 4, 6), v_shuffle32x4(v1273, v1273, 1, 3, 5, 7));
                        v1275 = v_shuffle32x4(v_fmul32x4(v1272, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1271, v1271), v1270), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1271, v1271)), 0, 0, 1, 2, 7);
                        v1276 = v_fadd32x4(v_shuffle32x4(v1275, v1275, 0, 2, 4, 6), v_shuffle32x4(v1275, v1275, 1, 3, 5, 7));
                        v1277 = v_fadd32x4(v_shuffle32x4(v1274, v1274, 0, 2, 4, 6), v_shuffle32x4(v1274, v1274, 1, 3, 5, 7));
                        v1278 = v_fmuladd32x4(v_fneg32x4(v1277), v1218, v1267);
                        v1279 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1276, v1276, 0, 2, 4, 6), v_shuffle32x4(v1276, v1276, 1, 3, 5, 7)));
                        v1280 = *(v256_u *)local_268;
                        v1281 = v_shuffle32x4(v_fmul32x4(v1278, v1278), 0, 0, 1, 2, 7);
                        v1282 = v_fadd32x4(v_shuffle32x4(v1281, v1281, 0, 2, 4, 6), v_shuffle32x4(v1281, v1281, 1, 3, 5, 7));
                        v1283 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1282, v1282, 0, 2, 4, 6), v_shuffle32x4(v1282, v1282, 1, 3, 5, 7)));
                        v1284 = as_f32(rsqrtss(as_u32(v1283)));
                        v1285 = f32_fma(v1283 * (v1284 * v1284), -0.5f, 0.5f);
                        v784 = trunc128_256(*(v256_u *)local_248);
                        if (0.0f >= f32_fma(v1253, as_f32((uint32_t)~(int32_t)-(int32_t)(v1279 < 0.0f) & as_u32(f32_min_x86(1.0f, v1279))), *(float_u *)local_1e8)) {
                            v762 = trunc128_256(v1280);
                            v763 = extract128_256(v1280, 128);
                        } else {
                            v1286 = *(float_u *)local_1f8;
                            if (v1286 == 0.0f) {
                                v762 = trunc128_256(v1280);
                                v763 = extract128_256(v1280, 128);
                                v1143 = 0;
                                goto L_b242;
                            }
                            v1287 = as_f32(local_26c);
                            v1288 = v1286 * f32_max_x86(as_f32((uint32_t)v1277) - as_f32(local_274), 0.0f);
                            v1289 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1288 < 0.0f) & as_u32(f32_min_x86(1.0f, v1288)));
                            v1290 = f32_fma(f32_fma(v1289, 2.0f, -3.0f), (v1287 - as_f32(local_270)) * (v1289 * v1289), v1287) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1283) & as_u32(v1283 * f32_fma(v1285, v1284, v1284)));
                            if (0.0f > v1290) {
                                v1291 = *(v256_u *)local_268;
                                v1263 = 0;
                                v762 = trunc128_256(v1291);
                                v763 = extract128_256(v1291, 128);
                                goto L_b440;
                            }
                            v1292 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1290)) {
                                v1293 = 0;
                                v762 = trunc128_256(v1292);
                                v763 = extract128_256(v1292, 128);
                                v1166 = (uint32_t)v1293 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            v1167 = 0;
                            v1253 = *(float_u *)local_208;
                            v762 = trunc128_256(v1292);
                            v763 = extract128_256(v1292, 128);
                        }
                        v1294 = v_fsub32x4(v1236, v_fadd32x4(v1200, v1266));
                        v1295 = v_shuffle32x4(v_fmul32x4(v1294, v1294), 0, 0, 1, 2, 7);
                        v1296 = v_fadd32x4(v_shuffle32x4(v1295, v1295, 0, 2, 4, 6), v_shuffle32x4(v1295, v1295, 1, 3, 5, 7));
                        v1297 = v_fadd32x4(v_shuffle32x4(v1296, v1296, 0, 2, 4, 6), v_shuffle32x4(v1296, v1296, 1, 3, 5, 7));
                        v1298 = rsqrtps(v1297);
                        v1299 = v_fmul32x4(v1294, v1218);
                        v1300 = v_shuffle32x4(v1299, 0, 0, 1, 2, 7);
                        v1301 = v_fadd32x4(v_shuffle32x4(v1300, v1300, 0, 2, 4, 6), v_shuffle32x4(v1300, v1300, 1, 3, 5, 7));
                        v1302 = v_shuffle32x4(v_fmul32x4(v1299, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1298, v1298), v1297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1298, v1298)), 0, 0, 1, 2, 7);
                        v1303 = v_fadd32x4(v_shuffle32x4(v1302, v1302, 0, 2, 4, 6), v_shuffle32x4(v1302, v1302, 1, 3, 5, 7));
                        v1304 = v_fadd32x4(v_shuffle32x4(v1301, v1301, 0, 2, 4, 6), v_shuffle32x4(v1301, v1301, 1, 3, 5, 7));
                        v1305 = v_fmuladd32x4(v_fneg32x4(v1304), v1218, v1294);
                        v1306 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1303, v1303, 0, 2, 4, 6), v_shuffle32x4(v1303, v1303, 1, 3, 5, 7)));
                        v1307 = v_shuffle32x4(v_fmul32x4(v1305, v1305), 0, 0, 1, 2, 7);
                        v1308 = v_fadd32x4(v_shuffle32x4(v1307, v1307, 0, 2, 4, 6), v_shuffle32x4(v1307, v1307, 1, 3, 5, 7));
                        v1309 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1308, v1308, 0, 2, 4, 6), v_shuffle32x4(v1308, v1308, 1, 3, 5, 7)));
                        v1310 = as_f32(rsqrtss(as_u32(v1309)));
                        v1311 = f32_fma(v1310 * v1310 * v1309, -0.5f, 0.5f);
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1306 < 0.0f) & as_u32(f32_min_x86(1.0f, v1306))), v1253, *(float_u *)local_1e8)) {
                            v1312 = 1;
                            v1166 = (uint32_t)v1312 & 1;
                            v765 = (void *)a2->f0xb0_64;
                            goto L_b243;
                        }
                        v1313 = *(float_u *)local_1f8;
                        v1314 = as_f32(local_26c);
                        if (v1313 == 0.0f) {
                            v1143 = 0;
                            goto L_b242;
                        }
                        v1315 = v1313 * f32_max_x86(as_f32((uint32_t)v1304) - as_f32(local_274), 0.0f);
                        v1316 = ~(uint128_t)(uint32_t)-(int32_t)(v1315 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1315)), 0, 32);
                        v1317 = f32_fma(f32_fma(as_f32((uint32_t)v1316), 2.0f, -3.0f), as_f32((uint32_t)v1316) * as_f32((uint32_t)v1316) * (v1314 - as_f32(local_270)), v1314) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1309) & as_u32(f32_fma(v1311, v1310, v1310) * v1309));
                        v1318 = (uint32_t)v_fcmp_uge32x4(insert128(v1316, as_u32(v1317), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1317)), 0, 32), 0x3f800000);
                        v1166 = (uint32_t)v1318 & 1;
                        v765 = (void *)a2->f0xb0_64;
                        goto L_b243;
                    L_b440:
                        v1166 = (uint32_t)v1263 & 1;
                        v765 = (void *)a2->f0xb0_64;
                    L_b243:
                        v784 = insert128(v784, -(v1166 & 1), 64, 32);
                        goto L_b244;
                    }
                    v1143 = 0;
                L_b242:
                    v1319 = (uint32_t)v1143 & 1;
                    v765 = (void *)a2->f0xb0_64;
                    v784 = insert128(v784, -(v1319 & 1), 64, 32);
                }
            }
        L_b244:
            v1320 = v761 + 3;
            if ((*(uint64_u *)(v765 + ((int64_t)v1320 << 3)) & v3) == 0) {
                if ((uint32_t)(v784 >> 96) == 0) {
                    v1321 = a1->f0x708_64;
                    if ((v1321 & 0xc00000000) != 0) {
                        if ((v1321 & 0x1000000000) != 0) {
                            v1322 = (uint64_t)(uint32_t)v1320 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v1322) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v1322 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                if ((v1321 & 0x4000000000) == 0) {
                                    v1323 = 0;
                                    goto L_b259;
                                }
                                v1324 = *(uint128_t *)((void *)a1 + 1248);
                                v1325 = *(uint128_t *)((void *)a1 + 1312);
                                v1326 = *(uint128_t *)((void *)a1 + 1264);
                                v1327 = *(uint128_t *)((void *)a1 + 1280);
                                v1328 = *(uint32_u *)(a2->f0x38_64 + v1322);
                                v1329 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1328, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1322), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1322), 0, 1, 4, 3), v1328, 0, 1, 2, 4);
                                v1330 = *(uint32_u *)(a2->f0x50_64 + v1322);
                                v1331 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1330, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1322), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1322), 0, 1, 4, 3), v1330, 0, 1, 2, 4);
                                v1332 = v_fsub32x4(v1329, v1331);
                                v1333 = v_fadd32x4(v1331, v1329);
                                v1334 = (uint32_t)v1332;
                                v1335 = v_shuffle32x4(v1334, v1334, 0, 0, 0, 0);
                                v1336 = (uint32_t)v1333;
                                v1337 = v_shuffle32x4(v1336, v1336, 0, 0, 0, 0);
                                v1338 = v_shuffle32x4(v1332, v1332, 1, 1, 5, 5);
                                v1339 = v_shuffle32x4(v1333, v1333, 1, 1, 5, 5);
                                v1340 = v_shuffle32x4(v1332, v1332, 2, 2, 6, 6);
                                v1341 = v_shuffle32x4(v1333, v1333, 2, 2, 6, 6);
                                v1342 = *(uint128_t *)((void *)a1 + 1328);
                                v1343 = *(uint128_t *)((void *)a1 + 1344);
                                v1344 = *(v256_u *)local_268;
                                v1345 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v1324, v_select32x4(v_fcmp_olt32x4(0, v1324), v1335, v1337), v_fmuladd32x4(v1326, v_select32x4(v_fcmp_olt32x4(0, v1326), v1338, v1339), v_fmuladd32x4(v1327, v_select32x4(v_fcmp_olt32x4(0, v1327), v1340, v1341), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v1325, v_select32x4(v_fcmp_olt32x4(0, v1325), v1335, v1337), v_fmuladd32x4(v1342, v_select32x4(v_fcmp_olt32x4(0, v1342), v1338, v1339), v_fmuladd32x4(v1343, v_select32x4(v_fcmp_olt32x4(0, v1343), v1340, v1341), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v762 = trunc128_256(v1344);
                                v763 = extract128_256(v1344, 128);
                                v755 = *(uint128_t *)local_1d8;
                                v764 = *(uint128_t *)&local_1b8[96];
                                v1346 = (uint32_t)v1345 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            *(v256_u *)local_248 = zext256_128(v784);
                            v1347 = (uint32_t)v1320;
                        } else {
                            *(v256_u *)local_248 = zext256_128(v784);
                            v1347 = (uint32_t)v1320;
                        }
                        v1348 = v1347 << 2;
                        v1349 = *(uint32_u *)(a2->f0x38_64 + v1348);
                        v1350 = v_shuffle32x4(v_shuffle32x4(v1349, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1348), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1348), 0, 1, 4, 3);
                        v1351 = v_shuffle32x4(v1350, v1349, 0, 1, 2, 4);
                        v1352 = *(uint32_u *)(a2->f0x50_64 + v1348);
                        v1353 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1352, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1348), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1348), 0, 1, 4, 3), v1352, 0, 1, 2, 4);
                        v1354 = v_fsub32x4(v1351, v1353);
                        v1355 = v_fadd32x4(v1353, v1351);
                        if ((v1321 & 0x400000000) != 0) {
                            v1356 = *(uint128_t *)((void *)a1 + 1184);
                            v1357 = *(uint128_t *)((void *)a1 + 1200);
                            v1358 = *(uint128_t *)((void *)a1 + 1216);
                            v1359 = (uint32_t)v1354;
                            v1360 = (uint32_t)v1355;
                            v1361 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v1356, v_select32x4(v_fcmp_olt32x4(0, v1356), v_shuffle32x4(v1359, v1359, 0, 0, 0, 0), v_shuffle32x4(v1360, v1360, 0, 0, 0, 0)), v_fmuladd32x4(v1357, v_select32x4(v_fcmp_olt32x4(0, v1357), v_shuffle32x4(v1354, v1354, 1, 1, 5, 5), v_shuffle32x4(v1355, v1355, 1, 1, 5, 5)), v_fmuladd32x4(v1358, v_select32x4(v_fcmp_olt32x4(0, v1358), v_shuffle32x4(v1354, v1354, 2, 2, 6, 6), v_shuffle32x4(v1355, v1355, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1346 = 0xffffffff;
                                v762 = trunc128_256(v1361);
                                v763 = extract128_256(v1361, 128);
                                v784 = trunc128_256(*(v256_u *)local_248);
                                goto L_b260;
                            }
                            v762 = trunc128_256(v1361);
                            v763 = extract128_256(v1361, 128);
                        }
                        if ((v1321 & 0x800000000) != 0) {
                            v1362 = *(uint128_t *)((void *)a1 + 1040);
                            v1363 = *(uint128_t *)((void *)a1 + 1104);
                            v1364 = (uint32_t)v1354;
                            v1365 = v_shuffle32x4(v1364, v1364, 0, 0, 0, 0);
                            v1366 = (uint32_t)v1355;
                            v1367 = v_shuffle32x4(v1366, v1366, 0, 0, 0, 0);
                            v1368 = v_shuffle32x4(v1354, v1354, 1, 1, 5, 5);
                            v1369 = v_shuffle32x4(v1355, v1355, 1, 1, 5, 5);
                            v1370 = *(uint128_t *)((void *)a1 + 1056);
                            v1371 = *(uint128_t *)((void *)a1 + 1072);
                            *(uint128_t *)local_208 = v1350;
                            v1372 = v_shuffle32x4(v1354, v1354, 2, 2, 6, 6);
                            v1373 = v_shuffle32x4(v1355, v1355, 2, 2, 6, 6);
                            *(uint128_t *)local_1f8 = v1362;
                            v1374 = *(uint128_t *)((void *)a1 + 1120);
                            v1375 = v_fmuladd32x4(v1371, v_select32x4(v_fcmp_olt32x4(0, v1371), v1372, v1373), *(uint128_u *)((void *)a1 + 1088));
                            *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(0, v1363), v1365, v1367);
                            v1376 = *(uint128_t *)((void *)a1 + 1136);
                            v755 = *(uint128_t *)local_1d8;
                            v1377 = *(v256_u *)local_268;
                            v764 = *(uint128_t *)&local_1b8[96];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v1362), v1365, v1367), *(uint128_u *)local_1f8, v_fmuladd32x4(v1370, v_select32x4(v_fcmp_olt32x4(0, v1370), v1368, v1369), v1375)), v_fmuladd32x4(v1363, *(uint128_u *)local_1e8, v_fmuladd32x4(v1374, v_select32x4(v_fcmp_olt32x4(0, v1374), v1368, v1369), v_fmuladd32x4(v1376, v_select32x4(v_fcmp_olt32x4(0, v1376), v1372, v1373), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1346 = 0xffffffff;
                                v762 = trunc128_256(v1377);
                                v763 = extract128_256(v1377, 128);
                                v784 = trunc128_256(*(v256_u *)local_248);
                                goto L_b260;
                            }
                            v1350 = *(uint128_t *)local_208;
                            v762 = trunc128_256(v1377);
                            v763 = extract128_256(v1377, 128);
                        }
                        v1378 = (void *)a1 + 2848;
                        v1379 = *(uint128_t *)v1378;
                        v1380 = *(uint128_t *)((v1321 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                        v1381 = v_fmul32x4(v_fadd32x4(v1355, v1354), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1382 = v_fmul32x4(v_fsub32x4(v1355, v1354), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1383 = *(v256_u *)local_248;
                        v1384 = v_fmul32x4(v1379, v1379);
                        v1385 = v_fmax_x86_32x4(0, v_fsub32x4(v764 & v_fsub32x4(v_shuffle32x4(v1380, v1379, 0, 1, 2, 7), v1381), v1382));
                        v1386 = v_shuffle32x4(v_fmul32x4(v1385, v1385), 0, 0, 1, 2, 7);
                        v1387 = v_fadd32x4(v_shuffle32x4(v1386, v1386, 0, 2, 4, 6), v_shuffle32x4(v1386, v1386, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v1387, v1387, 0, 2, 4, 6), v_shuffle32x4(v1387, v1387, 1, 3, 5, 7)), v_shuffle32x4(v1384, v1384, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v1388 = 0xffffffff;
                            v1389 = trunc128_256(v1383);
                            v784 = insert128(v1389, -(v1388 & 1), 96, 32);
                            goto L_b261;
                        }
                        if ((v1321 & 0x2000000000) == 0) {
                            v784 = trunc128_256(v1383);
                            v1390 = extract128_256(v1383, 128);
                        } else {
                            v1391 = (void *)a2->f0x68_64;
                            v1392 = (struct s_1451f4010_1 *)a6;
                            *(v256_u *)local_248 = v1383;
                            v1393 = v_shuffle32x4(v1350, (uint128_t)*(uint32_u *)(v1391 + v1348), 0, 1, 2, 4);
                            local_1c8 = v1380;
                            *(uint128_t *)local_1b8 = v1393;
                            v1394 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v1380, v1380, 3, 3, 7, 7), local_1b8, v1392);
                            v1395 = *(v256_u *)local_248;
                            v1396 = *(v256_u *)local_268;
                            v1347 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v1394 == 0) {
                                v784 = trunc128_256(v1395);
                                v762 = trunc128_256(v1396);
                                v763 = extract128_256(v1396, 128);
                                v1346 = (uint32_t)(uint8_t)v1347 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            v1321 = a1->f0x708_64;
                            v784 = trunc128_256(v1395);
                            v1390 = extract128_256(v1395, 128);
                            v762 = trunc128_256(v1396);
                            v763 = extract128_256(v1396, 128);
                        }
                        if ((v1321 & 0x80000000000) == 0) {
                            v1323 = 0;
                            goto L_b259;
                        }
                        v1397 = a1->f0xb30_32;
                        v1398 = *(uint128_t *)v1378;
                        v1399 = a1->f0xb34_f32;
                        *(v256_u *)local_248 = concat256_128(v1390, v784);
                        *(uint32_u *)local_208 = v1397;
                        v1400 = a1->f0xb38_32;
                        *(float_u *)local_1e8 = v1399;
                        *(uint32_u *)local_1f8 = v1400;
                        local_274 = a1->f0xb3c_32;
                        local_270 = a1->f0xb40_32;
                        local_26c = a1->f0xb44_32;
                        v1401 = v_shuffle32x4(v_fmul32x4(v1382, v1382), 0, 0, 1, 2, 7);
                        v1402 = v_fadd32x4(v_shuffle32x4(v1401, v1401, 0, 2, 4, 6), v_shuffle32x4(v1401, v1401, 1, 3, 5, 7));
                        v1403 = v_fadd32x4(v_shuffle32x4(v1402, v1402, 0, 2, 4, 6), v_shuffle32x4(v1402, v1402, 1, 3, 5, 7));
                        v1404 = rsqrtps(v1403);
                        v1405 = v_fsub32x4(v1381, v1380);
                        v1406 = v_shuffle32x4(v_fmul32x4(v1398, v1405), 0, 0, 1, 2, 7);
                        v1407 = v_fadd32x4(v_shuffle32x4(v1406, v1406, 0, 2, 4, 6), v_shuffle32x4(v1406, v1406, 1, 3, 5, 7));
                        v1408 = v_fmuladd32x4(v1398, v_fadd32x4(v_shuffle32x4(v1407, v1407, 0, 2, 4, 6), v_shuffle32x4(v1407, v1407, 1, 3, 5, 7)), v_fneg32x4(v1405));
                        v1409 = v_shuffle32x4(v_fmul32x4(v1408, v1408), 0, 0, 1, 2, 7);
                        v1410 = v_fadd32x4(v_shuffle32x4(v1409, v1409, 0, 2, 4, 6), v_shuffle32x4(v1409, v1409, 1, 3, 5, 7));
                        v1411 = v_fadd32x4(v_shuffle32x4(v1410, v1410, 0, 2, 4, 6), v_shuffle32x4(v1410, v1410, 1, 3, 5, 7));
                        v1412 = rsqrtps(v1411);
                        v1413 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1412, v1412), v1411), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1412, v1412);
                        v1414 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1403) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1404, v1404), v1403), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1404, v1404), v1403));
                        v1415 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1411)) & as_u32(as_f32((uint32_t)v1413) * as_f32((uint32_t)v1411))), v1414));
                        v1416 = v_fmuladd32x4(v_fmul32x4(v1413, v1408), v_shuffle32x4(v1415, v1415, 0, 0, 0, 0), v1381);
                        v1417 = v_fsub32x4(v1416, v1380);
                        v1418 = v_shuffle32x4(v_fmul32x4(v1417, v1417), 0, 0, 1, 2, 7);
                        v1419 = v_fadd32x4(v_shuffle32x4(v1418, v1418, 0, 2, 4, 6), v_shuffle32x4(v1418, v1418, 1, 3, 5, 7));
                        v1420 = v_fadd32x4(v_shuffle32x4(v1419, v1419, 0, 2, 4, 6), v_shuffle32x4(v1419, v1419, 1, 3, 5, 7));
                        v1421 = rsqrtps(v1420);
                        v1422 = v_fmul32x4(v1417, v1398);
                        v1423 = v_shuffle32x4(v1422, 0, 0, 1, 2, 7);
                        v1424 = v_fadd32x4(v_shuffle32x4(v1423, v1423, 0, 2, 4, 6), v_shuffle32x4(v1423, v1423, 1, 3, 5, 7));
                        v1425 = v_shuffle32x4(v_fmul32x4(v1422, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1421, v1421), v1420), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1421, v1421)), 0, 0, 1, 2, 7);
                        v1426 = v_fadd32x4(v_shuffle32x4(v1425, v1425, 0, 2, 4, 6), v_shuffle32x4(v1425, v1425, 1, 3, 5, 7));
                        v1427 = v_fadd32x4(v_shuffle32x4(v1424, v1424, 0, 2, 4, 6), v_shuffle32x4(v1424, v1424, 1, 3, 5, 7));
                        v1428 = v_fmuladd32x4(v_fneg32x4(v1427), v1398, v1417);
                        v1429 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1426, v1426, 0, 2, 4, 6), v_shuffle32x4(v1426, v1426, 1, 3, 5, 7)));
                        v1430 = *(v256_u *)local_268;
                        v1431 = v_shuffle32x4(v_fmul32x4(v1428, v1428), 0, 0, 1, 2, 7);
                        v1432 = v_fadd32x4(v_shuffle32x4(v1431, v1431, 0, 2, 4, 6), v_shuffle32x4(v1431, v1431, 1, 3, 5, 7));
                        v1433 = *(float_u *)local_208;
                        v1434 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1432, v1432, 0, 2, 4, 6), v_shuffle32x4(v1432, v1432, 1, 3, 5, 7)));
                        v1435 = as_f32(rsqrtss(as_u32(v1434)));
                        v1436 = f32_fma(v1434 * (v1435 * v1435), -0.5f, 0.5f);
                        v784 = trunc128_256(*(v256_u *)local_248);
                        if (!(0.0f >= f32_fma(v1433, as_f32((uint32_t)~(int32_t)-(int32_t)(v1429 < 0.0f) & as_u32(f32_min_x86(1.0f, v1429))), v1399))) {
                            v1437 = *(float_u *)local_1f8;
                            if (v1437 == 0.0f) {
                                v762 = trunc128_256(v1430);
                                v763 = extract128_256(v1430, 128);
                                v1323 = 0;
                                goto L_b259;
                            }
                            v1438 = as_f32(local_26c);
                            v1439 = v1437 * f32_max_x86(as_f32((uint32_t)v1427) - as_f32(local_274), 0.0f);
                            v1440 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1439 < 0.0f) & as_u32(f32_min_x86(1.0f, v1439)));
                            v1441 = f32_fma(f32_fma(v1440, 2.0f, -3.0f), (v1438 - as_f32(local_270)) * (v1440 * v1440), v1438) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1434) & as_u32(v1434 * f32_fma(v1436, v1435, v1435)));
                            if (0.0f > v1441) {
                                v1442 = *(v256_u *)local_268;
                                v1443 = 0;
                                v762 = trunc128_256(v1442);
                                v763 = extract128_256(v1442, 128);
                                goto L_b455;
                            }
                            v1444 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1441)) {
                                v1445 = 0;
                                v762 = trunc128_256(v1444);
                                v763 = extract128_256(v1444, 128);
                                v1346 = (uint32_t)v1445 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            v1433 = *(float_u *)local_208;
                            v1347 = 0;
                        }
                        v1446 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1414), (uint128_t)as_u32(v1414), 0, 0, 0, 0), v1398);
                        v1447 = v_fadd32x4(v_fsub32x4(v1446, v1380), v1416);
                        v1448 = v_shuffle32x4(v_fmul32x4(v1447, v1447), 0, 0, 1, 2, 7);
                        v1449 = v_fadd32x4(v_shuffle32x4(v1448, v1448, 0, 2, 4, 6), v_shuffle32x4(v1448, v1448, 1, 3, 5, 7));
                        v1450 = v_fadd32x4(v_shuffle32x4(v1449, v1449, 0, 2, 4, 6), v_shuffle32x4(v1449, v1449, 1, 3, 5, 7));
                        v1451 = rsqrtps(v1450);
                        v1452 = v_fmul32x4(v1447, v1398);
                        v1453 = v_shuffle32x4(v1452, 0, 0, 1, 2, 7);
                        v1454 = v_fadd32x4(v_shuffle32x4(v1453, v1453, 0, 2, 4, 6), v_shuffle32x4(v1453, v1453, 1, 3, 5, 7));
                        v1455 = v_shuffle32x4(v_fmul32x4(v1452, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1451, v1451), v1450), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1451, v1451)), 0, 0, 1, 2, 7);
                        v1456 = v_fadd32x4(v_shuffle32x4(v1455, v1455, 0, 2, 4, 6), v_shuffle32x4(v1455, v1455, 1, 3, 5, 7));
                        v1457 = v_fadd32x4(v_shuffle32x4(v1454, v1454, 0, 2, 4, 6), v_shuffle32x4(v1454, v1454, 1, 3, 5, 7));
                        v1458 = v_fmuladd32x4(v_fneg32x4(v1457), v1398, v1447);
                        v1459 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1456, v1456, 0, 2, 4, 6), v_shuffle32x4(v1456, v1456, 1, 3, 5, 7)));
                        v1460 = *(v256_u *)local_268;
                        v1461 = v_shuffle32x4(v_fmul32x4(v1458, v1458), 0, 0, 1, 2, 7);
                        v1462 = v_fadd32x4(v_shuffle32x4(v1461, v1461, 0, 2, 4, 6), v_shuffle32x4(v1461, v1461, 1, 3, 5, 7));
                        v1463 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1462, v1462, 0, 2, 4, 6), v_shuffle32x4(v1462, v1462, 1, 3, 5, 7)));
                        v1464 = as_f32(rsqrtss(as_u32(v1463)));
                        v1465 = f32_fma(v1463 * (v1464 * v1464), -0.5f, 0.5f);
                        v784 = trunc128_256(*(v256_u *)local_248);
                        if (0.0f >= f32_fma(v1433, as_f32((uint32_t)~(int32_t)-(int32_t)(v1459 < 0.0f) & as_u32(f32_min_x86(1.0f, v1459))), *(float_u *)local_1e8)) {
                            v762 = trunc128_256(v1460);
                            v763 = extract128_256(v1460, 128);
                        } else {
                            v1466 = *(float_u *)local_1f8;
                            if (v1466 == 0.0f) {
                                v762 = trunc128_256(v1460);
                                v763 = extract128_256(v1460, 128);
                                v1323 = 0;
                                goto L_b259;
                            }
                            v1467 = as_f32(local_26c);
                            v1468 = v1466 * f32_max_x86(as_f32((uint32_t)v1457) - as_f32(local_274), 0.0f);
                            v1469 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1468 < 0.0f) & as_u32(f32_min_x86(1.0f, v1468)));
                            v1470 = f32_fma(f32_fma(v1469, 2.0f, -3.0f), (v1467 - as_f32(local_270)) * (v1469 * v1469), v1467) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1463) & as_u32(v1463 * f32_fma(v1465, v1464, v1464)));
                            if (0.0f > v1470) {
                                v1471 = *(v256_u *)local_268;
                                v1443 = 0;
                                v762 = trunc128_256(v1471);
                                v763 = extract128_256(v1471, 128);
                                goto L_b455;
                            }
                            v1472 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1470)) {
                                v1473 = 0;
                                v762 = trunc128_256(v1472);
                                v763 = extract128_256(v1472, 128);
                                v1346 = (uint32_t)v1473 & 1;
                                v765 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            v1347 = 0;
                            v1433 = *(float_u *)local_208;
                            v762 = trunc128_256(v1472);
                            v763 = extract128_256(v1472, 128);
                        }
                        v1474 = v_fsub32x4(v1416, v_fadd32x4(v1380, v1446));
                        v1475 = v_shuffle32x4(v_fmul32x4(v1474, v1474), 0, 0, 1, 2, 7);
                        v1476 = v_fadd32x4(v_shuffle32x4(v1475, v1475, 0, 2, 4, 6), v_shuffle32x4(v1475, v1475, 1, 3, 5, 7));
                        v1477 = v_fadd32x4(v_shuffle32x4(v1476, v1476, 0, 2, 4, 6), v_shuffle32x4(v1476, v1476, 1, 3, 5, 7));
                        v1478 = rsqrtps(v1477);
                        v1479 = v_fmul32x4(v1474, v1398);
                        v1480 = v_shuffle32x4(v1479, 0, 0, 1, 2, 7);
                        v1481 = v_fadd32x4(v_shuffle32x4(v1480, v1480, 0, 2, 4, 6), v_shuffle32x4(v1480, v1480, 1, 3, 5, 7));
                        v1482 = v_shuffle32x4(v_fmul32x4(v1479, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1478, v1478), v1477), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1478, v1478)), 0, 0, 1, 2, 7);
                        v1483 = v_fadd32x4(v_shuffle32x4(v1482, v1482, 0, 2, 4, 6), v_shuffle32x4(v1482, v1482, 1, 3, 5, 7));
                        v1484 = v_fadd32x4(v_shuffle32x4(v1481, v1481, 0, 2, 4, 6), v_shuffle32x4(v1481, v1481, 1, 3, 5, 7));
                        v1485 = v_fmuladd32x4(v_fneg32x4(v1484), v1398, v1474);
                        v1486 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1483, v1483, 0, 2, 4, 6), v_shuffle32x4(v1483, v1483, 1, 3, 5, 7)));
                        v1487 = v_shuffle32x4(v_fmul32x4(v1485, v1485), 0, 0, 1, 2, 7);
                        v1488 = v_fadd32x4(v_shuffle32x4(v1487, v1487, 0, 2, 4, 6), v_shuffle32x4(v1487, v1487, 1, 3, 5, 7));
                        v1489 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1488, v1488, 0, 2, 4, 6), v_shuffle32x4(v1488, v1488, 1, 3, 5, 7)));
                        v1490 = as_f32(rsqrtss(as_u32(v1489)));
                        v1491 = f32_fma(v1490 * v1490 * v1489, -0.5f, 0.5f);
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1486 < 0.0f) & as_u32(f32_min_x86(1.0f, v1486))), v1433, *(float_u *)local_1e8)) {
                            v1492 = 1;
                            v1346 = (uint32_t)v1492 & 1;
                            v765 = (void *)a2->f0xb0_64;
                            goto L_b260;
                        }
                        v1493 = *(float_u *)local_1f8;
                        v1494 = as_f32(local_26c);
                        if (v1493 == 0.0f) {
                            v1323 = 0;
                            goto L_b259;
                        }
                        v1495 = v1493 * f32_max_x86(as_f32((uint32_t)v1484) - as_f32(local_274), 0.0f);
                        v1496 = ~(uint128_t)(uint32_t)-(int32_t)(v1495 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1495)), 0, 32);
                        v1497 = f32_fma(f32_fma(as_f32((uint32_t)v1496), 2.0f, -3.0f), as_f32((uint32_t)v1496) * as_f32((uint32_t)v1496) * (v1494 - as_f32(local_270)), v1494) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1489) & as_u32(f32_fma(v1491, v1490, v1490) * v1489));
                        v1498 = (uint32_t)v_fcmp_uge32x4(insert128(v1496, as_u32(v1497), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1497)), 0, 32), 0x3f800000);
                        v1346 = (uint32_t)v1498 & 1;
                        v765 = (void *)a2->f0xb0_64;
                        goto L_b260;
                    L_b455:
                        v1346 = (uint32_t)v1443 & 1;
                        v765 = (void *)a2->f0xb0_64;
                    L_b260:
                        v784 = insert128(v784, -(v1346 & 1), 96, 32);
                        goto L_b261;
                    }
                    v1323 = 0;
                L_b259:
                    v1499 = (uint32_t)v1323 & 1;
                    v765 = (void *)a2->f0xb0_64;
                    v784 = insert128(v784, -(v1499 & 1), 96, 32);
                }
            }
        L_b261:
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v784,   u128(0x300000003, 0x200000002),   0,   &v1500,   &v1501);
            *(v256_t *)(v765 + v767) = or256(and256(concat256_128(v763, v762), concat256_128(v1500, v1501)), *(v256_u *)&local_1b8[32]);
        continue_b262:
            v761 = v761 + 4;
        } while (v758 != v761);
    }
    return;
}
