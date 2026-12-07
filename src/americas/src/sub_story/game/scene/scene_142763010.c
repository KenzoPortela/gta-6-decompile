#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142763010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/peds/peds_140263ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a65f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/text/text_1403df6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/task/ai_140d72880.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_140f51b60.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/audio/audio_1410e0c50.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411462a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/network/network_1417ff3d0.h"
#include "americas/src/sub_story/game/scene/scene_141857270.h"
#include "americas/src/sub_story/game/network/network_14186f2b0.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/audio/audio_141959d80.h"
#include "americas/src/sub_story/game/system/system_141b998b0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f8b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/scene/scene_141fd9c10.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/renderer/renderer_142033700.h"
#include "americas/src/sub_story/game/system/system_142058e20.h"
#include "americas/src/sub_story/game/scene/scene_1420837d0.h"
#include "americas/src/sub_story/game/physics/physics_1420ae370.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b57e0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e610.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145915720.h"
#include "americas/src/sub_story/game/network/network_1459157c0.h"

void sub_142763010(void)
{
    uint128_t xmm7;
    struct s_14056eb30_0 *v1;
    struct s_14056eb30_0 *v2;
    uint32_t v3, v5, v6, v10, v11, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v31, v33, v34, v44,
        v45, v50, v51, v52, v56, v58, v61, v65, v66, v67, v72, v73, v91, v97, v100, v103, v104, v106,
        v109, v112, v113, v115, v118, v121, v122, v124, v127, v130, v132, v134, v135, v137, v140, v143,
        v144, v146, v149, v152, v153, v155, v158, v161, v162, v164, v167, v170, v171, v173, v176, v179,
        v180, v182, v185, v188, v189, v191, v194, v197, v198, v200, v203, v206, v207, v209, v212, v215,
        v216, v218, v221, v224, v225, v227, v230, v233, v234, v236, v239, v242, v243, v245, v248, v251,
        v252, v254, v257, v260, v262, v264, v266, v268, v270, v272, v274, v276, v278, v280, v281, v283,
        v286, v289, v290, v292, v295, v298, v299, v301, v304, v307, v308, v310, v313, v316, v317, v319,
        v322, v325, v326, v328, v331, v334, v335, v337, v339, v342, v345, v346, v348, v351, v354, v355,
        v357, v360, v363, v365, v367, v368, v370, v373, v376, v377, v379, v382, v385, v386, v388, v391,
        v394, v395, v397, v400, v403, v404, v406, v409, v412, v413, v415, v418, v421, v422, v424, v427,
        v430, v431, v433, v436, v439, v440, v442, v445, v448, v449, v451, v454, v457, v458, v460, v463,
        v466, v467, v469, v472, v475, v476, v478, v481, v484, v486, v488, v489, v491, v494, v497, v498,
        v500, v503, v506, v507, v509, v512, v515, v516, v518, v521, v524, v525, v527, v530, v533, v534,
        v536, v539, v542, v543, v545, v548, v551, v552, v554, v557, v560, v561, v563, v566, v569, v570,
        v572, v575, v578, v579, v581, v584, v587, v588, v590, v592, v595, v598, v599, v601, v604, v607,
        v608, v610, v613, v616, v617, v619, v622, v625, v626, v628, v631, v634, v635, v637, v640, v643,
        v644, v646, v649, v652, v653, v655, v658, v661, v662, v664, v667, v670, v671, v673, v676, v679,
        v680, v682, v685, v688, v689, v691, v694, v697, v698, v700, v703, v706, v708, v710, v711, v713,
        v716, v719, v720, v722, v725, v727, v728, v729, v732, v735, v738, v739, v741, v744, v747, v748,
        v750, v753, v756, v757, v759, v762, v765, v766, v768, v771, v774, v775, v777, v780, v783, v784,
        v786, v789, v792, v793, v795, v798, v801, v802, v804, v807, v810, v812, v814, v815, v817, v820,
        v823, v824, v826, v829, v832, v833, v835, v838, v841, v842, v844, v846, v849, v852, v853, v855,
        v858, v861, v862, v864, v867, v870, v871, v873, v876, v879, v880, v882, v885, v888, v889, v891,
        v894, v897, v899, v901, v902, v904, v907, v910, v911, v913, v916, v919, v920, v922, v925, v928,
        v929, v931, v934, v937, v938, v940, v943, v946, v947, v949, v952, v954, v955, v956, v959, v962,
        v965, v966, v968, v971, v974, v975, v977, v980, v983, v984, v986, v989, v992, v993, v995, v998,
        v1001, v1002, v1004, v1007, v1010, v1011, v1013, v1016, v1019, v1020, v1022, v1025, v1028, v1029,
        v1031, v1034, v1037, v1038, v1040, v1043, v1046, v1047, v1049, v1052, v1055, v1056, v1058, v1061,
        v1064, v1065, v1067, v1070, v1073, v1074, v1076, v1079, v1082, v1083, v1085, v1088, v1091, v1092,
        v1094, v1097, v1100, v1101, v1103, v1105, v1108, v1111, v1112, v1114, v1117, v1120, v1121, v1123,
        v1126, v1129, v1130, v1132, v1135, v1138, v1139, v1141, v1144, v1147, v1148, v1150, v1153, v1156,
        v1157, v1159, v1162, v1165, v1166, v1168, v1171, v1174, v1175, v1177, v1180, v1183, v1184, v1186,
        v1189, v1192, v1193, v1195, v1198, v1201, v1202, v1204, v1207, v1210, v1211, v1213, v1216, v1219,
        v1220, v1222, v1225, v1228, v1229, v1231, v1234, v1237, v1239, v1241, v1242, v1244, v1247, v1250,
        v1251, v1253, v1256, v1259, v1260, v1262, v1265, v1268, v1269, v1271, v1274, v1277, v1278, v1280,
        v1283, v1286, v1287, v1289, v1292, v1295, v1296, v1298, v1301, v1304, v1305, v1307, v1310, v1312,
        v1313, v1314, v1317, v1320, v1323, v1324, v1326, v1329, v1332, v1334, v1336, v1337, v1339, v1342,
        v1345, v1346, v1348, v1351, v1353, v1354, v1355, v1358, v1360, v1363, v1366, v1367, v1369, v1372,
        v1375, v1376, v1378, v1381, v1384, v1385, v1387, v1390, v1393, v1394, v1396, v1399, v1402, v1403,
        v1405, v1408, v1411, v1412, v1414, v1417, v1420, v1421, v1423, v1426, v1429, v1430, v1432, v1435,
        v1438, v1439, v1441, v1444, v1447, v1448, v1450, v1453, v1456, v1457, v1459, v1462, v1465, v1466,
        v1468, v1471, v1474, v1475, v1477, v1480, v1483, v1484, v1486, v1489, v1492, v1494, v1496, v1497,
        v1499, v1502, v1505, v1506, v1508, v1511, v1514, v1515, v1517, v1520, v1523, v1524, v1526, v1529,
        v1532, v1533, v1535, v1538, v1541, v1542, v1544, v1547, v1550, v1552, v1554, v1555, v1557, v1560,
        v1563, v1565, v1567, v1568, v1570, v1573, v1576, v1577, v1579, v1582, v1585, v1586, v1588, v1591,
        v1594, v1596, v1598, v1600, v1602, v1603, v1605, v1607, v1610, v1613, v1614, v1616, v1619, v1622,
        v1624, v1626, v1627, v1629, v1632, v1635, v1636, v1638, v1641, v1644, v1646, v1648, v1649, v1651,
        v1654, v1657, v1658, v1660, v1663, v1666, v1667, v1669, v1672, v1675, v1676, v1678, v1681, v1684,
        v1685, v1687, v1690, v1693, v1694, v1696, v1699, v1702, v1703, v1705, v1708, v1711, v1712, v1714,
        v1717, v1720, v1721, v1723;
    void *v4, *v8, *v9, *v19, *v27, *v30, *v32, *v37, *v40, *v46, *v48, *v49, *v55, *v59, *v63, *v70,
        *v74, *v88, *v94, *v95, *v96, *v99, *v105, *v108, *v114, *v117, *v123, *v126, *v131, *v136, *v139,
        *v145, *v148, *v154, *v157, *v163, *v166, *v172, *v175, *v181, *v184, *v190, *v193, *v199, *v202,
        *v208, *v211, *v217, *v220, *v226, *v229, *v235, *v238, *v244, *v247, *v253, *v256, *v261, *v265,
        *v269, *v273, *v277, *v282, *v285, *v291, *v294, *v300, *v303, *v309, *v312, *v318, *v321, *v327,
        *v330, *v336, *v341, *v347, *v350, *v356, *v359, *v364, *v369, *v372, *v378, *v381, *v387, *v390,
        *v396, *v399, *v405, *v408, *v414, *v417, *v423, *v426, *v432, *v435, *v441, *v444, *v450, *v453,
        *v459, *v462, *v468, *v471, *v477, *v480, *v485, *v490, *v493, *v499, *v502, *v508, *v511, *v517,
        *v520, *v526, *v529, *v535, *v538, *v544, *v547, *v553, *v556, *v562, *v565, *v571, *v574, *v580,
        *v583, *v589, *v594, *v600, *v603, *v609, *v612, *v618, *v621, *v627, *v630, *v636, *v639, *v645,
        *v648, *v654, *v657, *v663, *v666, *v672, *v675, *v681, *v684, *v690, *v693, *v699, *v702, *v707,
        *v712, *v715, *v721, *v724, *v730, *v734, *v740, *v743, *v749, *v752, *v758, *v761, *v767, *v770,
        *v776, *v779, *v785, *v788, *v794, *v797, *v803, *v806, *v811, *v816, *v819, *v825, *v828, *v834,
        *v837, *v843, *v848, *v854, *v857, *v863, *v866, *v872, *v875, *v881, *v884, *v890, *v893, *v898,
        *v903, *v906, *v912, *v915, *v921, *v924, *v930, *v933, *v939, *v942, *v948, *v951, *v957, *v961,
        *v967, *v970, *v976, *v979, *v985, *v988, *v994, *v997, *v1003, *v1006, *v1012, *v1015, *v1021,
        *v1024, *v1030, *v1033, *v1039, *v1042, *v1048, *v1051, *v1057, *v1060, *v1066, *v1069, *v1075,
        *v1078, *v1084, *v1087, *v1093, *v1096, *v1102, *v1107, *v1113, *v1116, *v1122, *v1125, *v1131,
        *v1134, *v1140, *v1143, *v1149, *v1152, *v1158, *v1161, *v1167, *v1170, *v1176, *v1179, *v1185,
        *v1188, *v1194, *v1197, *v1203, *v1206, *v1212, *v1215, *v1221, *v1224, *v1230, *v1233, *v1238,
        *v1243, *v1246, *v1252, *v1255, *v1261, *v1264, *v1270, *v1273, *v1279, *v1282, *v1288, *v1291,
        *v1297, *v1300, *v1306, *v1309, *v1315, *v1319, *v1325, *v1328, *v1333, *v1338, *v1341, *v1347,
        *v1350, *v1356, *v1362, *v1368, *v1371, *v1377, *v1380, *v1386, *v1389, *v1395, *v1398, *v1404,
        *v1407, *v1413, *v1416, *v1422, *v1425, *v1431, *v1434, *v1440, *v1443, *v1449, *v1452, *v1458,
        *v1461, *v1467, *v1470, *v1476, *v1479, *v1485, *v1488, *v1493, *v1498, *v1501, *v1507, *v1510,
        *v1516, *v1519, *v1525, *v1528, *v1534, *v1537, *v1543, *v1546, *v1551, *v1556, *v1559, *v1564,
        *v1569, *v1572, *v1578, *v1581, *v1587, *v1590, *v1595, *v1599, *v1604, *v1609, *v1615, *v1618,
        *v1623, *v1628, *v1631, *v1637, *v1640, *v1645, *v1650, *v1653, *v1659, *v1662, *v1668, *v1671,
        *v1677, *v1680, *v1686, *v1689, *v1695, *v1698, *v1704, *v1707, *v1713, *v1716, *v1722;
    uint16_t v7, v35, v41, v1725;
    uint64_t v16, v18, v25, v26, v28, v29, v43, v47, v53, v54, v60, v62, v64, v68, v69, v71, v76, v81,
        v87, v89, v90, v92, v101, v102, v107, v110, v111, v116, v119, v120, v125, v128, v129, v133, v138,
        v141, v142, v147, v150, v151, v156, v159, v160, v165, v168, v169, v174, v177, v178, v183, v186,
        v187, v192, v195, v196, v201, v204, v205, v210, v213, v214, v219, v222, v223, v228, v231, v232,
        v237, v240, v241, v246, v249, v250, v255, v258, v259, v263, v267, v271, v275, v279, v284, v287,
        v288, v293, v296, v297, v302, v305, v306, v311, v314, v315, v320, v323, v324, v329, v332, v333,
        v338, v343, v344, v349, v352, v353, v358, v361, v362, v366, v371, v374, v375, v380, v383, v384,
        v389, v392, v393, v398, v401, v402, v407, v410, v411, v416, v419, v420, v425, v428, v429, v434,
        v437, v438, v443, v446, v447, v452, v455, v456, v461, v464, v465, v470, v473, v474, v479, v482,
        v483, v487, v492, v495, v496, v501, v504, v505, v510, v513, v514, v519, v522, v523, v528, v531,
        v532, v537, v540, v541, v546, v549, v550, v555, v558, v559, v564, v567, v568, v573, v576, v577,
        v582, v585, v586, v591, v596, v597, v602, v605, v606, v611, v614, v615, v620, v623, v624, v629,
        v632, v633, v638, v641, v642, v647, v650, v651, v656, v659, v660, v665, v668, v669, v674, v677,
        v678, v683, v686, v687, v692, v695, v696, v701, v704, v705, v709, v714, v717, v718, v723, v726,
        v731, v733, v736, v737, v742, v745, v746, v751, v754, v755, v760, v763, v764, v769, v772, v773,
        v778, v781, v782, v787, v790, v791, v796, v799, v800, v805, v808, v809, v813, v818, v821, v822,
        v827, v830, v831, v836, v839, v840, v845, v850, v851, v856, v859, v860, v865, v868, v869, v874,
        v877, v878, v883, v886, v887, v892, v895, v896, v900, v905, v908, v909, v914, v917, v918, v923,
        v926, v927, v932, v935, v936, v941, v944, v945, v950, v953, v958, v960, v963, v964, v969, v972,
        v973, v978, v981, v982, v987, v990, v991, v996, v999, v1000, v1005, v1008, v1009, v1014, v1017,
        v1018, v1023, v1026, v1027, v1032, v1035, v1036, v1041, v1044, v1045, v1050, v1053, v1054, v1059,
        v1062, v1063, v1068, v1071, v1072, v1077, v1080, v1081, v1086, v1089, v1090, v1095, v1098, v1099,
        v1104, v1109, v1110, v1115, v1118, v1119, v1124, v1127, v1128, v1133, v1136, v1137, v1142, v1145,
        v1146, v1151, v1154, v1155, v1160, v1163, v1164, v1169, v1172, v1173, v1178, v1181, v1182, v1187,
        v1190, v1191, v1196, v1199, v1200, v1205, v1208, v1209, v1214, v1217, v1218, v1223, v1226, v1227,
        v1232, v1235, v1236, v1240, v1245, v1248, v1249, v1254, v1257, v1258, v1263, v1266, v1267, v1272,
        v1275, v1276, v1281, v1284, v1285, v1290, v1293, v1294, v1299, v1302, v1303, v1308, v1311, v1316,
        v1318, v1321, v1322, v1327, v1330, v1331, v1335, v1340, v1343, v1344, v1349, v1352, v1357, v1359,
        v1364, v1365, v1370, v1373, v1374, v1379, v1382, v1383, v1388, v1391, v1392, v1397, v1400, v1401,
        v1406, v1409, v1410, v1415, v1418, v1419, v1424, v1427, v1428, v1433, v1436, v1437, v1442, v1445,
        v1446, v1451, v1454, v1455, v1460, v1463, v1464, v1469, v1472, v1473, v1478, v1481, v1482, v1487,
        v1490, v1491, v1495, v1500, v1503, v1504, v1509, v1512, v1513, v1518, v1521, v1522, v1527, v1530,
        v1531, v1536, v1539, v1540, v1545, v1548, v1549, v1553, v1558, v1561, v1562, v1566, v1571, v1574,
        v1575, v1580, v1583, v1584, v1589, v1592, v1593, v1597, v1601, v1606, v1611, v1612, v1617, v1620,
        v1621, v1625, v1630, v1633, v1634, v1639, v1642, v1643, v1647, v1652, v1655, v1656, v1661, v1664,
        v1665, v1670, v1673, v1674, v1679, v1682, v1683, v1688, v1691, v1692, v1697, v1700, v1701, v1706,
        v1709, v1710, v1715, v1718, v1719, v1724, v1726;
    struct s_142763010_34 *v36;
    uint128_t v38, v42, v79, v84, v86;
    struct s_142763010_35 *v39;
    bool v57, v98, v340, v593, v847, v1106, v1361, v1608;
    v256_t v75, v77, v78, v80, v82, v83, v85;
    struct s_142763010_37 *v93;
    uint8_t local_d0[12];
    uint8_t local_c0[56];

    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, "common:/data/ModelTags.meta", 0) == 0) {
        return;
    }
    if ((uint8_t)sub_145915720(*(uint64_u *)&g_14abcd240, local_c0) != 0) {
        *(uint64_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[8] = 0;
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, "common:/data/ModelTagMappings.meta", 0) != 0) {
            if ((uint8_t)sub_1459157c0(*(uint64_u *)&g_14abcd240, local_d0) != 0) {
                v3 = *(uint32_u *)&g_14999e78c;
                v4 = *(ptr_u *)&g_14999e790;
                v5 = v3;
                while (v5 != 0) {
                    if (*(uint32_u *)v4 != 0) {
                        v6 = v5 - 1;
                        *(uint32_u *)v4 = 0;
                        *(uint32_u *)&g_14999e78c = v6;
                        v5 = v6;
                    }
                    v4 = v4 + 48;
                }
                v7 = *(uint16_u *)&local_c0[8];
                if (v7 != 0) {
                    v8 = *(ptr_u *)local_c0;
                    v9 = v8 + ((uint64_t)v7 << 2);
                    do {
                        v10 = *(uint32_u *)v8;
                        v11 = *(uint32_u *)&g_14999e78c;
                        v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                        v14 = (v13 >> 16) ^ v13;
                        for (;;) {
                            v15 = *(uint32_u *)&g_14999e788;
                            if (v15 == 0) goto continue_b25;
                            v16 = *(uint64_u *)&g_14999e790;
                            v17 = v15 - 1;
                            v18 = v14 & v17;
                            v19 = (void *)(v16 + v18 * 48);
                            v20 = *(uint32_u *)v19;
                            if (v20 != v10) {
                                v21 = v20;
                                while (v21 != 0) {
                                    v18 = ((uint32_t)(((uint64_t)v19 - v16 + 48) >> 4) * 0xaaaaaaab) & v17;
                                    v19 = (void *)(v16 + v18 * 48);
                                    v22 = *(uint32_u *)v19;
                                    if (v22 == v10) goto L_b36;
                                    v21 = v22;
                                }
                                v23 = *(uint32_u *)&g_14999e78c;
                                if (v23 == v15 * 75 / 100) goto continue_b25;
                                *(uint32_u *)v19 = v10;
                                *(uint32_u *)&g_14999e78c = v23 + 1;
                                v24 = (uint32_t)(((uint64_t)v19 - v16) >> 4) * 0xaaaaaaab;
                                for (;;) {
                                    if (v15 == v24) {
                                        v25 = v15;
                                        break;
                                    }
                                    v25 = v24;
                                    if (*(uint32_u *)(v16 + v25 * 48) != 0) break;
                                    v24 = v24 + 1;
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v26 = (uint32_t)v25;
                                v27 = (void *)(v16 + v26 * 48);
                                *(uint128_t *)(v27 + 16) = 0;
                                *(uint64_u *)(v27 + 32) = 0;
                                break;
                            }
                            for (;;) {
                            L_b36:
                                if (v15 == (uint32_t)v18) {
                                    v28 = v15;
                                    break;
                                }
                                v28 = (uint32_t)v18;
                                if (*(uint32_u *)(v16 + v28 * 48) != 0) break;
                                v18 = (uint32_t)v18 + 1;
                            }
                            v26 = (uint32_t)v28;
                            break;
                        continue_b25:
                            sub_141fa8c10(v15 << 1);
                        }
                        v8 = v8 + 4;
                        v29 = v16 + v26 * 48 + ((uint64_t)(v11 >> 6) << 3) + 16;
                        *(uint64_u *)v29 = *(uint64_u *)v29 | ((uint64_t)1 << ((uint8_t)v11 & 0x3f));
                    } while (v8 != v9);
                }
                v30 = *(ptr_u *)&g_14999e780;
                v31 = *(uint32_u *)&g_14999e77c;
                v32 = v30;
                v33 = v31;
                while (v33 != 0) {
                    if (*(uint64_u *)v32 != 0) {
                        v34 = v33 - 1;
                        *(uint64_u *)v32 = 0;
                        *(uint32_u *)&g_14999e77c = v34;
                        v33 = v34;
                    }
                    v32 = v32 + 48;
                }
                if (*(uint32_u *)&g_14999e778 != 0) {
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                    *(uint64_u *)&g_14999e780 = 0;
                    *(uint32_u *)&g_14999e778 = 0;
                }
                v35 = *(uint16_u *)&local_d0[8];
                if (v35 != 0) {
                    v36 = *(ptr_u *)local_d0;
                    v37 = (void *)*(uint64_t __seg_gs *)0x58;
                    v38 = v_eq32x4(xmm7, xmm7);
                    *(ptr_u *)&local_c0[16] = (void *)v36 + (uint64_t)v35 * 24;
                    v39 = *(ptr_u *)v37;
                    *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    v40 = (void *)v39 + 5192;
                    do {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v41 = v36->f0x10_16;
                        if (v41 == 0) {
                            v42 = 0;
                            v43 = 0;
                        } else {
                            v44 = *(uint32_u *)&g_14999e788;
                            v45 = v44 - 1;
                            if (v44 != 0) {
                                v46 = (void *)v36->f0x8_64;
                                v47 = *(uint64_u *)&g_14999e790;
                                v48 = v46 + ((uint64_t)v41 << 2);
                                v49 = (void *)(v47 + 48);
                                v42 = 0;
                                v43 = 0;
                                do {
                                    v50 = *(uint32_u *)v46;
                                    if (v50 == 0) goto continue_b65;
                                    v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                                    v53 = ((v52 >> 16) ^ v52) & v45;
                                    for (;;) {
                                        v54 = v53 * 48;
                                        v55 = (void *)(v47 + v54);
                                        v56 = *(uint32_u *)v55;
                                        v57 = v56 == 0;
                                        if (v57 || v56 == v50) break;
                                        v53 = v45 & ((uint32_t)((v54 + (uint64_t)v49 - v47) >> 4) * 0xaaaaaaab);
                                    }
                                    if (!v57) {
                                        v42 = v42 | *(uint128_u *)(v55 + 16);
                                        v43 = v43 | *(uint64_u *)(v55 + 32);
                                    }
                                continue_b65:
                                    v46 = v46 + 4;
                                } while (v46 != v48);
                            } else {
                                v42 = 0;
                                v43 = 0;
                            }
                        }
                        for (;;) {
                            v58 = *(uint32_u *)&g_14999e778;
                            v59 = *(ptr_u *)&g_14999e780;
                            if (v58 != 0) {
                                v60 = v36->f0x0_64;
                                v61 = v58 - 1;
                                v62 = v61 & (uint32_t)v60;
                                v63 = v59 + v62 * 48;
                                v64 = *(uint64_u *)v63;
                                if (v64 != v60) {
                                    while (v64 != 0) {
                                        v62 = ((uint32_t)(((uint64_t)v63 - (uint64_t)v59 + 48) >> 4) * 0xaaaaaaab) & v61;
                                        v63 = v59 + v62 * 48;
                                        v64 = *(uint64_u *)v63;
                                        if (v64 == v60) goto L_b101;
                                    }
                                    v65 = *(uint32_u *)&g_14999e77c;
                                    if (v65 == v58 * 75 / 100) {
                                        v66 = v58;
                                        goto L_b74;
                                    }
                                    *(uint64_u *)v63 = v60;
                                    *(uint32_u *)&g_14999e77c = v65 + 1;
                                    v67 = (uint32_t)(((uint64_t)v63 - (uint64_t)v59) >> 4) * 0xaaaaaaab;
                                    for (;;) {
                                        if (v58 == v67) {
                                            v68 = v58;
                                            break;
                                        }
                                        v68 = v67;
                                        if (*(uint64_u *)(v59 + v68 * 48) != 0) break;
                                        v67 = v67 + 1;
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v69 = (uint32_t)v68;
                                    v70 = v59 + v69 * 48;
                                    *(uint128_t *)(v70 + 16) = 0;
                                    *(uint64_u *)(v70 + 32) = 0;
                                    break;
                                }
                                for (;;) {
                                L_b101:
                                    if (v58 == (uint32_t)v62) {
                                        v71 = v58;
                                        break;
                                    }
                                    v71 = (uint32_t)v62;
                                    if (*(uint64_u *)(v59 + v71 * 48) != 0) break;
                                    v62 = (uint32_t)v62 + 1;
                                }
                                v69 = (uint32_t)v71;
                                break;
                            }
                            v66 = 0;
                        L_b74:
                            v72 = v58 << 1;
                            v73 = v72 < 33 ? 32 : v72;
                            v74 = (void *)sub_144d9c140(16, ((uint64_t)v73 << 4) + ((uint64_t)v73 << 5));
                            v75 = *(v256_u *)&local_c0[24];
                            *(ptr_u *)&g_14999e780 = v74;
                            *(uint32_u *)&g_14999e778 = v73;
                            v76 = ((uint64_t)v73 + 3) & 0xfffffffffffffffc;
                            v77 = zext256_64((uint64_t)v73 - 1);
                            v78 = v_shuffle64x4(v77, v77, 0, 0, 0, 0);
                            v79 = trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v80 = xor256(v78, v75);
                            v81 = 0;
                            do {
                                v82 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v82) ^ u128(0x8000000000000000, 0x8000000000000000), v79) & 1) != 0) {
                                    *(uint64_u *)v74 = 0;
                                }
                                v83 = or256(v82, v256(0x3, 0x2, 0x1, 0x0));
                                v84 = v_sgt64x2(trunc128_256(v83) ^ u128(0x8000000000000000, 0x8000000000000000), v79);
                                if (((uint8_t)((v_shuffle32x4(v84, v84, 2, 2, 2, 2) ^ v38) >> 32) & 1) != 0) {
                                    *(uint64_u *)(v74 + 48) = 0;
                                }
                                v85 = v_sgt64x4(xor256(v83, v75), v80);
                                v86 = extract64_256(v85, 128);
                                if (((uint8_t)((v_shuffle64x2(v86, v86, 0, 0) ^ v38) >> 64) & 1) != 0) {
                                    *(uint64_u *)(v74 + 96) = 0;
                                }
                                if (((uint8_t)((v_shuffle32x4(extract128_256(v85, 128), extract128_256(v85, 128), 2, 2, 2, 2) ^ v38) >> 96) & 1) != 0) {
                                    *(uint64_u *)(v74 + 144) = 0;
                                }
                                v81 = v81 + 4;
                                v74 = v74 + 192;
                            } while (v76 != v81);
                            if (v66 != 0) {
                                v87 = (uint64_t)v66 * 48 + (uint64_t)v59;
                                v88 = v59;
                                do {
                                    v89 = *(uint64_u *)v88;
                                    if (v89 == 0) goto continue_b97;
                                    v90 = *(uint64_u *)&g_14999e780;
                                    v91 = *(uint32_u *)&g_14999e778 - 1;
                                    v92 = (uint32_t)v89 & v91;
                                    v93 = (struct s_142763010_37 *)(v90 + v92 * 48);
                                    if (v93->f0x0_64 != 0) {
                                        v94 = (void *)(v90 + 48);
                                        do {
                                            v92 = ((uint32_t)((v92 * 48 + (uint64_t)v94 - v90) >> 4) * 0xaaaaaaab) & v91;
                                            v93 = (struct s_142763010_37 *)(v90 + v92 * 48);
                                        } while (v93->f0x0_64 != 0);
                                    }
                                    v93->f0x0_64 = v89;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v95 = (void *)v93 + 16;
                                    if (*(uint64_u *)v40 == 0) {
                                        *(uint128_t *)v95 = 0;
                                        v93->f0x20_64 = 0;
                                    }
                                    v93->f0x20_64 = *(uint64_u *)(v88 + 32);
                                    *(uint128_t *)v95 = *(uint128_t *)(v88 + 16);
                                    *(uint64_u *)v88 = 0;
                                continue_b97:
                                    v88 = v88 + 48;
                                } while ((uint64_t)v88 != v87);
                            }
                            if (v59 != NULL) {
                                sub_144d9c130(v59);
                            }
                        }
                        v36 = (void *)v36 + 24;
                        v96 = v59 + v69 * 48;
                        *(uint128_t *)(v96 + 16) = v42;
                        *(uint64_u *)(v96 + 32) = v43;
                    } while ((uint64_t)v36 != *(uint64_u *)&local_c0[16]);
                }
                v97 = *(uint32_u *)&g_14999e788;
                v98 = v97 == 0;
                if (v98) {
                    v99 = NULL;
                } else {
                    v100 = v97 - 1;
                    v101 = *(uint64_u *)&g_14999e790;
                    v102 = v100 & 0xee64edaa;
                    v99 = (void *)(v101 + v102 * 48);
                    v103 = *(uint32_u *)v99;
                    if (v103 == 0x85399671 || v103 == 0) {
                        v104 = v103;
                    } else {
                        v105 = (void *)(v101 + 48);
                        do {
                            v102 = ((uint32_t)((v102 * 48 + (uint64_t)v105 - v101) >> 4) * 0xaaaaaaab) & v100;
                            v99 = (void *)(v101 + v102 * 48);
                            v106 = *(uint32_u *)v99;
                        } while (v106 != 0 && v106 != 0x85399671);
                        v104 = v106;
                    }
                    if (v104 == 0) {
                        v99 = NULL;
                    }
                }
                v107 = v99 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v99 + 16;
                *(uint64_u *)&g_1492514c0 = *(uint64_u *)(v107 + 16);
                *(uint128_t *)&g_1492514b0 = *(uint128_t *)v107;
                if (v98) {
                    v108 = NULL;
                } else {
                    v109 = v97 - 1;
                    v110 = *(uint64_u *)&g_14999e790;
                    v111 = v109 & 0x94284cb4;
                    v108 = (void *)(v110 + v111 * 48);
                    v112 = *(uint32_u *)v108;
                    if (v112 == 0xd029bb36 || v112 == 0) {
                        v113 = v112;
                    } else {
                        v114 = (void *)(v110 + 48);
                        do {
                            v111 = ((uint32_t)((v111 * 48 + (uint64_t)v114 - v110) >> 4) * 0xaaaaaaab) & v109;
                            v108 = (void *)(v110 + v111 * 48);
                            v115 = *(uint32_u *)v108;
                        } while (v115 != 0 && v115 != 0xd029bb36);
                        v113 = v115;
                    }
                    if (v113 == 0) {
                        v108 = NULL;
                    }
                }
                v116 = v108 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v108 + 16;
                *(uint64_u *)&g_1492514e0 = *(uint64_u *)(v116 + 16);
                *(uint128_t *)&g_1492514d0 = *(uint128_t *)v116;
                if (v98) {
                    v117 = NULL;
                } else {
                    v118 = v97 - 1;
                    v119 = *(uint64_u *)&g_14999e790;
                    v120 = v118 & 0x1b33f8ba;
                    v117 = (void *)(v119 + v120 * 48);
                    v121 = *(uint32_u *)v117;
                    if (v121 == 0x982d7862 || v121 == 0) {
                        v122 = v121;
                    } else {
                        v123 = (void *)(v119 + 48);
                        do {
                            v120 = ((uint32_t)((v120 * 48 + (uint64_t)v123 - v119) >> 4) * 0xaaaaaaab) & v118;
                            v117 = (void *)(v119 + v120 * 48);
                            v124 = *(uint32_u *)v117;
                        } while (v124 != 0 && v124 != 0x982d7862);
                        v122 = v124;
                    }
                    if (v122 == 0) {
                        v117 = NULL;
                    }
                }
                v125 = v117 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v117 + 16;
                *(uint64_u *)&g_1492ab410 = *(uint64_u *)(v125 + 16);
                *(uint128_t *)&g_1492ab400 = *(uint128_t *)v125;
                if (v98) {
                    v126 = NULL;
                } else {
                    v127 = v97 - 1;
                    v128 = *(uint64_u *)&g_14999e790;
                    v129 = v127 & 0xaa381a49;
                    v130 = *(uint32_u *)(v128 + v129 * 48);
                    if (v130 != 0xf098100f && v130 != 0) {
                        v131 = (void *)(v128 + 48);
                        do {
                            v129 = ((uint32_t)((v129 * 48 + (uint64_t)v131 - v128) >> 4) * 0xaaaaaaab) & v127;
                            v132 = *(uint32_u *)(v128 + v129 * 48);
                        } while (v132 != 0 && v132 != 0xf098100f);
                    }
                    v133 = v127 & 0xf4cf621b;
                    v126 = (void *)(v128 + v133 * 48);
                    v134 = *(uint32_u *)v126;
                    if (v134 == 0) {
                        v135 = v134;
                    } else if (v134 == 0x1a6b2499) {
                        v135 = v134;
                    } else {
                        v136 = (void *)(v128 + 48);
                        do {
                            v133 = ((uint32_t)((v133 * 48 + (uint64_t)v136 - v128) >> 4) * 0xaaaaaaab) & v127;
                            v126 = (void *)(v128 + v133 * 48);
                            v137 = *(uint32_u *)v126;
                        } while (v137 != 0x1a6b2499 && v137 != 0);
                        v135 = v137;
                    }
                    if (v135 == 0) {
                        v126 = NULL;
                    }
                }
                v138 = v126 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v126 + 16;
                *(uint64_u *)&g_1499ff050 = *(uint64_u *)(v138 + 16);
                *(uint128_t *)&g_1499ff040 = *(uint128_t *)v138;
                if (v98) {
                    v139 = NULL;
                } else {
                    v140 = v97 - 1;
                    v141 = *(uint64_u *)&g_14999e790;
                    v142 = v140 & 0x20918494;
                    v139 = (void *)(v141 + v142 * 48);
                    v143 = *(uint32_u *)v139;
                    if (v143 == 0x8647f423 || v143 == 0) {
                        v144 = v143;
                    } else {
                        v145 = (void *)(v141 + 48);
                        do {
                            v142 = ((uint32_t)((v142 * 48 + (uint64_t)v145 - v141) >> 4) * 0xaaaaaaab) & v140;
                            v139 = (void *)(v141 + v142 * 48);
                            v146 = *(uint32_u *)v139;
                        } while (v146 != 0 && v146 != 0x8647f423);
                        v144 = v146;
                    }
                    if (v144 == 0) {
                        v139 = NULL;
                    }
                }
                v147 = v139 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v139 + 16;
                *(uint64_u *)&g_147f00e70 = *(uint64_u *)(v147 + 16);
                *(uint128_t *)&g_147f00e60 = *(uint128_t *)v147;
                if (v98) {
                    v148 = NULL;
                } else {
                    v149 = v97 - 1;
                    v150 = *(uint64_u *)&g_14999e790;
                    v151 = v149 & 0x1d91412a;
                    v148 = (void *)(v150 + v151 * 48);
                    v152 = *(uint32_u *)v148;
                    if (v152 == 0) {
                        v153 = v152;
                    } else if (v152 == 0x22efa396) {
                        v153 = v152;
                    } else {
                        v154 = (void *)(v150 + 48);
                        do {
                            v151 = ((uint32_t)((v151 * 48 + (uint64_t)v154 - v150) >> 4) * 0xaaaaaaab) & v149;
                            v148 = (void *)(v150 + v151 * 48);
                            v155 = *(uint32_u *)v148;
                        } while (v155 != 0x22efa396 && v155 != 0);
                        v153 = v155;
                    }
                    if (v153 == 0) {
                        v148 = NULL;
                    }
                }
                v156 = v148 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v148 + 16;
                *(uint64_u *)&g_148fe3030 = *(uint64_u *)(v156 + 16);
                *(uint128_t *)&g_148fe3020 = *(uint128_t *)v156;
                if (v98) {
                    v157 = NULL;
                } else {
                    v158 = v97 - 1;
                    v159 = *(uint64_u *)&g_14999e790;
                    v160 = v158 & 0x41072973;
                    v157 = (void *)(v159 + v160 * 48);
                    v161 = *(uint32_u *)v157;
                    if (v161 == 0) {
                        v162 = v161;
                    } else if (v161 == 0x1cfab94b) {
                        v162 = v161;
                    } else {
                        v163 = (void *)(v159 + 48);
                        do {
                            v160 = ((uint32_t)((v160 * 48 + (uint64_t)v163 - v159) >> 4) * 0xaaaaaaab) & v158;
                            v157 = (void *)(v159 + v160 * 48);
                            v164 = *(uint32_u *)v157;
                        } while (v164 != 0x1cfab94b && v164 != 0);
                        v162 = v164;
                    }
                    if (v162 == 0) {
                        v157 = NULL;
                    }
                }
                v165 = v157 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v157 + 16;
                *(uint64_u *)&g_147c32f40 = *(uint64_u *)(v165 + 16);
                *(uint128_t *)&g_147c32f30 = *(uint128_t *)v165;
                if (v98) {
                    v166 = NULL;
                } else {
                    v167 = v97 - 1;
                    v168 = *(uint64_u *)&g_14999e790;
                    v169 = v167 & 0x5300e42c;
                    v166 = (void *)(v168 + v169 * 48);
                    v170 = *(uint32_u *)v166;
                    if (v170 == 0) {
                        v171 = v170;
                    } else if (v170 == 0x290f3dba) {
                        v171 = v170;
                    } else {
                        v172 = (void *)(v168 + 48);
                        do {
                            v169 = ((uint32_t)((v169 * 48 + (uint64_t)v172 - v168) >> 4) * 0xaaaaaaab) & v167;
                            v166 = (void *)(v168 + v169 * 48);
                            v173 = *(uint32_u *)v166;
                        } while (v173 != 0x290f3dba && v173 != 0);
                        v171 = v173;
                    }
                    if (v171 == 0) {
                        v166 = NULL;
                    }
                }
                v174 = v166 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v166 + 16;
                *(uint64_u *)&g_148fe3bd0 = *(uint64_u *)(v174 + 16);
                *(uint128_t *)&g_148fe3bc0 = *(uint128_t *)v174;
                if (v98) {
                    v175 = NULL;
                } else {
                    v176 = v97 - 1;
                    v177 = *(uint64_u *)&g_14999e790;
                    v178 = v176 & 0x5e2dcc8d;
                    v175 = (void *)(v177 + v178 * 48);
                    v179 = *(uint32_u *)v175;
                    if (v179 == 0xe361274f || v179 == 0) {
                        v180 = v179;
                    } else {
                        v181 = (void *)(v177 + 48);
                        do {
                            v178 = ((uint32_t)((v178 * 48 + (uint64_t)v181 - v177) >> 4) * 0xaaaaaaab) & v176;
                            v175 = (void *)(v177 + v178 * 48);
                            v182 = *(uint32_u *)v175;
                        } while (v182 != 0 && v182 != 0xe361274f);
                        v180 = v182;
                    }
                    if (v180 == 0) {
                        v175 = NULL;
                    }
                }
                v183 = v175 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v175 + 16;
                *(uint64_u *)&g_148fe3c60 = *(uint64_u *)(v183 + 16);
                *(uint128_t *)&g_148fe3c50 = *(uint128_t *)v183;
                if (v98) {
                    v184 = NULL;
                } else {
                    v185 = v97 - 1;
                    v186 = *(uint64_u *)&g_14999e790;
                    v187 = v185 & 0x52a05036;
                    v184 = (void *)(v186 + v187 * 48);
                    v188 = *(uint32_u *)v184;
                    if (v188 == 0) {
                        v189 = v188;
                    } else if (v188 == 0x75bf5d26) {
                        v189 = v188;
                    } else {
                        v190 = (void *)(v186 + 48);
                        do {
                            v187 = ((uint32_t)((v187 * 48 + (uint64_t)v190 - v186) >> 4) * 0xaaaaaaab) & v185;
                            v184 = (void *)(v186 + v187 * 48);
                            v191 = *(uint32_u *)v184;
                        } while (v191 != 0x75bf5d26 && v191 != 0);
                        v189 = v191;
                    }
                    if (v189 == 0) {
                        v184 = NULL;
                    }
                }
                v192 = v184 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v184 + 16;
                *(uint64_u *)&g_148fe3bf0 = *(uint64_u *)(v192 + 16);
                *(uint128_t *)&g_148fe3be0 = *(uint128_t *)v192;
                if (v98) {
                    v193 = NULL;
                } else {
                    v194 = v97 - 1;
                    v195 = *(uint64_u *)&g_14999e790;
                    v196 = v194 & 0xe4cf3e2d;
                    v193 = (void *)(v195 + v196 * 48);
                    v197 = *(uint32_u *)v193;
                    if (v197 == 0) {
                        v198 = v197;
                    } else if (v197 == 0x204e604) {
                        v198 = v197;
                    } else {
                        v199 = (void *)(v195 + 48);
                        do {
                            v196 = ((uint32_t)((v196 * 48 + (uint64_t)v199 - v195) >> 4) * 0xaaaaaaab) & v194;
                            v193 = (void *)(v195 + v196 * 48);
                            v200 = *(uint32_u *)v193;
                        } while (v200 != 0x204e604 && v200 != 0);
                        v198 = v200;
                    }
                    if (v198 == 0) {
                        v193 = NULL;
                    }
                }
                v201 = v193 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v193 + 16;
                *(uint64_u *)&g_148758a10 = *(uint64_u *)(v201 + 16);
                *(uint128_t *)&g_148758a00 = *(uint128_t *)v201;
                if (v98) {
                    v202 = NULL;
                } else {
                    v203 = v97 - 1;
                    v204 = *(uint64_u *)&g_14999e790;
                    v205 = v203 & 0xe0f3f24;
                    v202 = (void *)(v204 + v205 * 48);
                    v206 = *(uint32_u *)v202;
                    if (v206 == 0xecd005ac || v206 == 0) {
                        v207 = v206;
                    } else {
                        v208 = (void *)(v204 + 48);
                        do {
                            v205 = ((uint32_t)((v205 * 48 + (uint64_t)v208 - v204) >> 4) * 0xaaaaaaab) & v203;
                            v202 = (void *)(v204 + v205 * 48);
                            v209 = *(uint32_u *)v202;
                        } while (v209 != 0 && v209 != 0xecd005ac);
                        v207 = v209;
                    }
                    if (v207 == 0) {
                        v202 = NULL;
                    }
                }
                v210 = v202 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v202 + 16;
                *(uint64_u *)&g_1492aaa30 = *(uint64_u *)(v210 + 16);
                *(uint128_t *)&g_1492aaa20 = *(uint128_t *)v210;
                if (v98) {
                    v211 = NULL;
                } else {
                    v212 = v97 - 1;
                    v213 = *(uint64_u *)&g_14999e790;
                    v214 = v212 & 0xe653d678;
                    v211 = (void *)(v213 + v214 * 48);
                    v215 = *(uint32_u *)v211;
                    if (v215 == 0x910c246e || v215 == 0) {
                        v216 = v215;
                    } else {
                        v217 = (void *)(v213 + 48);
                        do {
                            v214 = ((uint32_t)((v214 * 48 + (uint64_t)v217 - v213) >> 4) * 0xaaaaaaab) & v212;
                            v211 = (void *)(v213 + v214 * 48);
                            v218 = *(uint32_u *)v211;
                        } while (v218 != 0 && v218 != 0x910c246e);
                        v216 = v218;
                    }
                    if (v216 == 0) {
                        v211 = NULL;
                    }
                }
                v219 = v211 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v211 + 16;
                *(uint64_u *)&g_1499aa120 = *(uint64_u *)(v219 + 16);
                *(uint128_t *)&g_1499aa110 = *(uint128_t *)v219;
                if (v98) {
                    v220 = NULL;
                } else {
                    v221 = v97 - 1;
                    v222 = *(uint64_u *)&g_14999e790;
                    v223 = v221 & 0xb7181f5c;
                    v220 = (void *)(v222 + v223 * 48);
                    v224 = *(uint32_u *)v220;
                    if (v224 == 0xce4f1627 || v224 == 0) {
                        v225 = v224;
                    } else {
                        v226 = (void *)(v222 + 48);
                        do {
                            v223 = ((uint32_t)((v223 * 48 + (uint64_t)v226 - v222) >> 4) * 0xaaaaaaab) & v221;
                            v220 = (void *)(v222 + v223 * 48);
                            v227 = *(uint32_u *)v220;
                        } while (v227 != 0 && v227 != 0xce4f1627);
                        v225 = v227;
                    }
                    if (v225 == 0) {
                        v220 = NULL;
                    }
                }
                v228 = v220 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v220 + 16;
                *(uint64_u *)&g_1499aa100 = *(uint64_u *)(v228 + 16);
                *(uint128_t *)&g_1499aa0f0 = *(uint128_t *)v228;
                if (v98) {
                    v229 = NULL;
                } else {
                    v230 = v97 - 1;
                    v231 = *(uint64_u *)&g_14999e790;
                    v232 = v230 & 0x5fcc4193;
                    v229 = (void *)(v231 + v232 * 48);
                    v233 = *(uint32_u *)v229;
                    if (v233 == 0) {
                        v234 = v233;
                    } else if (v233 == 0x7468683b) {
                        v234 = v233;
                    } else {
                        v235 = (void *)(v231 + 48);
                        do {
                            v232 = ((uint32_t)((v232 * 48 + (uint64_t)v235 - v231) >> 4) * 0xaaaaaaab) & v230;
                            v229 = (void *)(v231 + v232 * 48);
                            v236 = *(uint32_u *)v229;
                        } while (v236 != 0x7468683b && v236 != 0);
                        v234 = v236;
                    }
                    if (v234 == 0) {
                        v229 = NULL;
                    }
                }
                v237 = v229 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v229 + 16;
                *(uint64_u *)&g_1492e1b50 = *(uint64_u *)(v237 + 16);
                *(uint128_t *)&g_1492e1b40 = *(uint128_t *)v237;
                if (v98) {
                    v238 = NULL;
                } else {
                    v239 = v97 - 1;
                    v240 = *(uint64_u *)&g_14999e790;
                    v241 = v239 & 0x9f98f76c;
                    v238 = (void *)(v240 + v241 * 48);
                    v242 = *(uint32_u *)v238;
                    if (v242 == 0) {
                        v243 = v242;
                    } else if (v242 == 0x6978b1c2) {
                        v243 = v242;
                    } else {
                        v244 = (void *)(v240 + 48);
                        do {
                            v241 = ((uint32_t)((v241 * 48 + (uint64_t)v244 - v240) >> 4) * 0xaaaaaaab) & v239;
                            v238 = (void *)(v240 + v241 * 48);
                            v245 = *(uint32_u *)v238;
                        } while (v245 != 0x6978b1c2 && v245 != 0);
                        v243 = v245;
                    }
                    if (v243 == 0) {
                        v238 = NULL;
                    }
                }
                v246 = v238 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v238 + 16;
                *(uint64_u *)&g_14788f920 = *(uint64_u *)(v246 + 16);
                *(uint128_t *)&g_14788f910 = *(uint128_t *)v246;
                if (v98) {
                    v247 = NULL;
                } else {
                    v248 = v97 - 1;
                    v249 = *(uint64_u *)&g_14999e790;
                    v250 = v248 & 0xc18ec5c7;
                    v247 = (void *)(v249 + v250 * 48);
                    v251 = *(uint32_u *)v247;
                    if (v251 == 0) {
                        v252 = v251;
                    } else if (v251 == 0x50ccddd6) {
                        v252 = v251;
                    } else {
                        v253 = (void *)(v249 + 48);
                        do {
                            v250 = ((uint32_t)((v250 * 48 + (uint64_t)v253 - v249) >> 4) * 0xaaaaaaab) & v248;
                            v247 = (void *)(v249 + v250 * 48);
                            v254 = *(uint32_u *)v247;
                        } while (v254 != 0x50ccddd6 && v254 != 0);
                        v252 = v254;
                    }
                    if (v252 == 0) {
                        v247 = NULL;
                    }
                }
                v255 = v247 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v247 + 16;
                *(uint64_u *)&g_1499ff090 = *(uint64_u *)(v255 + 16);
                *(uint128_t *)&g_1499ff080 = *(uint128_t *)v255;
                if (v98) {
                    v256 = NULL;
                } else {
                    v257 = v97 - 1;
                    v258 = *(uint64_u *)&g_14999e790;
                    v259 = v257 & 0xa650762b;
                    v260 = *(uint32_u *)(v258 + v259 * 48);
                    if (v260 != 0x98909be7 && v260 != 0) {
                        v261 = (void *)(v258 + 48);
                        do {
                            v259 = ((uint32_t)((v259 * 48 + (uint64_t)v261 - v258) >> 4) * 0xaaaaaaab) & v257;
                            v262 = *(uint32_u *)(v258 + v259 * 48);
                        } while (v262 != 0 && v262 != 0x98909be7);
                    }
                    v263 = v257 & 0x886567eb;
                    v264 = *(uint32_u *)(v258 + v263 * 48);
                    if (v264 != 0) {
                        if (v264 != 0x680dd479) {
                            v265 = (void *)(v258 + 48);
                            do {
                                v263 = ((uint32_t)((v263 * 48 + (uint64_t)v265 - v258) >> 4) * 0xaaaaaaab) & v257;
                                v266 = *(uint32_u *)(v258 + v263 * 48);
                            } while (v266 != 0x680dd479 && v266 != 0);
                        }
                    }
                    v267 = v257 & 0x16e13171;
                    v268 = *(uint32_u *)(v258 + v267 * 48);
                    if (v268 != 0xd1675e64 && v268 != 0) {
                        v269 = (void *)(v258 + 48);
                        do {
                            v267 = ((uint32_t)((v267 * 48 + (uint64_t)v269 - v258) >> 4) * 0xaaaaaaab) & v257;
                            v270 = *(uint32_u *)(v258 + v267 * 48);
                        } while (v270 != 0 && v270 != 0xd1675e64);
                    }
                    v271 = v257 & 0x4c460df1;
                    v272 = *(uint32_u *)(v258 + v271 * 48);
                    if (v272 != 0) {
                        if (v272 != 0x250c34c5) {
                            v273 = (void *)(v258 + 48);
                            do {
                                v271 = ((uint32_t)((v271 * 48 + (uint64_t)v273 - v258) >> 4) * 0xaaaaaaab) & v257;
                                v274 = *(uint32_u *)(v258 + v271 * 48);
                            } while (v274 != 0x250c34c5 && v274 != 0);
                        }
                    }
                    v275 = v257 & 0xeebad18e;
                    v276 = *(uint32_u *)(v258 + v275 * 48);
                    if (v276 != 0xdfec87a3 && v276 != 0) {
                        v277 = (void *)(v258 + 48);
                        do {
                            v275 = ((uint32_t)((v275 * 48 + (uint64_t)v277 - v258) >> 4) * 0xaaaaaaab) & v257;
                            v278 = *(uint32_u *)(v258 + v275 * 48);
                        } while (v278 != 0 && v278 != 0xdfec87a3);
                    }
                    v279 = v257 & 0xe47ad5e3;
                    v256 = (void *)(v258 + v279 * 48);
                    v280 = *(uint32_u *)v256;
                    if (v280 == 0xb9b17f67 || v280 == 0) {
                        v281 = v280;
                    } else {
                        v282 = (void *)(v258 + 48);
                        do {
                            v279 = ((uint32_t)((v279 * 48 + (uint64_t)v282 - v258) >> 4) * 0xaaaaaaab) & v257;
                            v256 = (void *)(v258 + v279 * 48);
                            v283 = *(uint32_u *)v256;
                        } while (v283 != 0 && v283 != 0xb9b17f67);
                        v281 = v283;
                    }
                    if (v281 == 0) {
                        v256 = NULL;
                    }
                }
                v284 = v256 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v256 + 16;
                *(uint64_u *)&g_149251500 = *(uint64_u *)(v284 + 16);
                *(uint128_t *)&g_1492514f0 = *(uint128_t *)v284;
                if (v98) {
                    v285 = NULL;
                } else {
                    v286 = v97 - 1;
                    v287 = *(uint64_u *)&g_14999e790;
                    v288 = v286 & 0xf8db8820;
                    v285 = (void *)(v287 + v288 * 48);
                    v289 = *(uint32_u *)v285;
                    if (v289 == 0xcfcd0f42 || v289 == 0) {
                        v290 = v289;
                    } else {
                        v291 = (void *)(v287 + 48);
                        do {
                            v288 = ((uint32_t)((v288 * 48 + (uint64_t)v291 - v287) >> 4) * 0xaaaaaaab) & v286;
                            v285 = (void *)(v287 + v288 * 48);
                            v292 = *(uint32_u *)v285;
                        } while (v292 != 0 && v292 != 0xcfcd0f42);
                        v290 = v292;
                    }
                    if (v290 == 0) {
                        v285 = NULL;
                    }
                }
                v293 = v285 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v285 + 16;
                *(uint64_u *)&g_147f045a0 = *(uint64_u *)(v293 + 16);
                *(uint128_t *)&g_147f04590 = *(uint128_t *)v293;
                if (v98) {
                    v294 = NULL;
                } else {
                    v295 = v97 - 1;
                    v296 = *(uint64_u *)&g_14999e790;
                    v297 = v295 & 0xd3af959;
                    v294 = (void *)(v296 + v297 * 48);
                    v298 = *(uint32_u *)v294;
                    if (v298 == 0) {
                        v299 = v298;
                    } else if (v298 == 0x13b1036a) {
                        v299 = v298;
                    } else {
                        v300 = (void *)(v296 + 48);
                        do {
                            v297 = ((uint32_t)((v297 * 48 + (uint64_t)v300 - v296) >> 4) * 0xaaaaaaab) & v295;
                            v294 = (void *)(v296 + v297 * 48);
                            v301 = *(uint32_u *)v294;
                        } while (v301 != 0x13b1036a && v301 != 0);
                        v299 = v301;
                    }
                    if (v299 == 0) {
                        v294 = NULL;
                    }
                }
                v302 = v294 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v294 + 16;
                *(uint64_u *)&g_147f04560 = *(uint64_u *)(v302 + 16);
                *(uint128_t *)&g_147f04550 = *(uint128_t *)v302;
                if (v98) {
                    v303 = NULL;
                } else {
                    v304 = v97 - 1;
                    v305 = *(uint64_u *)&g_14999e790;
                    v306 = v304 & 0x4fcacb6e;
                    v303 = (void *)(v305 + v306 * 48);
                    v307 = *(uint32_u *)v303;
                    if (v307 == 0) {
                        v308 = v307;
                    } else if (v307 == 0x75bf14e1) {
                        v308 = v307;
                    } else {
                        v309 = (void *)(v305 + 48);
                        do {
                            v306 = ((uint32_t)((v306 * 48 + (uint64_t)v309 - v305) >> 4) * 0xaaaaaaab) & v304;
                            v303 = (void *)(v305 + v306 * 48);
                            v310 = *(uint32_u *)v303;
                        } while (v310 != 0x75bf14e1 && v310 != 0);
                        v308 = v310;
                    }
                    if (v308 == 0) {
                        v303 = NULL;
                    }
                }
                v311 = v303 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v303 + 16;
                *(uint64_u *)&g_147f04580 = *(uint64_u *)(v311 + 16);
                *(uint128_t *)&g_147f04570 = *(uint128_t *)v311;
                if (v98) {
                    v312 = NULL;
                } else {
                    v313 = v97 - 1;
                    v314 = *(uint64_u *)&g_14999e790;
                    v315 = v313 & 0xb2c998f8;
                    v312 = (void *)(v314 + v315 * 48);
                    v316 = *(uint32_u *)v312;
                    if (v316 == 0xbf5992c5 || v316 == 0) {
                        v317 = v316;
                    } else {
                        v318 = (void *)(v314 + 48);
                        do {
                            v315 = ((uint32_t)((v315 * 48 + (uint64_t)v318 - v314) >> 4) * 0xaaaaaaab) & v313;
                            v312 = (void *)(v314 + v315 * 48);
                            v319 = *(uint32_u *)v312;
                        } while (v319 != 0 && v319 != 0xbf5992c5);
                        v317 = v319;
                    }
                    if (v317 == 0) {
                        v312 = NULL;
                    }
                }
                v320 = v312 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v312 + 16;
                *(uint64_u *)&g_1499a9e60 = *(uint64_u *)(v320 + 16);
                *(uint128_t *)&g_1499a9e50 = *(uint128_t *)v320;
                if (v98) {
                    v321 = NULL;
                } else {
                    v322 = v97 - 1;
                    v323 = *(uint64_u *)&g_14999e790;
                    v324 = v322 & 0x3fdc34e5;
                    v321 = (void *)(v323 + v324 * 48);
                    v325 = *(uint32_u *)v321;
                    if (v325 == 0xac190c5e || v325 == 0) {
                        v326 = v325;
                    } else {
                        v327 = (void *)(v323 + 48);
                        do {
                            v324 = ((uint32_t)((v324 * 48 + (uint64_t)v327 - v323) >> 4) * 0xaaaaaaab) & v322;
                            v321 = (void *)(v323 + v324 * 48);
                            v328 = *(uint32_u *)v321;
                        } while (v328 != 0 && v328 != 0xac190c5e);
                        v326 = v328;
                    }
                    if (v326 == 0) {
                        v321 = NULL;
                    }
                }
                v329 = v321 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v321 + 16;
                *(uint64_u *)&g_149a9f770 = *(uint64_u *)(v329 + 16);
                *(uint128_t *)&g_149a9f760 = *(uint128_t *)v329;
                if (v98) {
                    v330 = NULL;
                } else {
                    v331 = v97 - 1;
                    v332 = *(uint64_u *)&g_14999e790;
                    v333 = v331 & 0x7ab51182;
                    v330 = (void *)(v332 + v333 * 48);
                    v334 = *(uint32_u *)v330;
                    if (v334 == 0) {
                        v335 = v334;
                    } else if (v334 == 0x50e8bec2) {
                        v335 = v334;
                    } else {
                        v336 = (void *)(v332 + 48);
                        do {
                            v333 = ((uint32_t)((v333 * 48 + (uint64_t)v336 - v332) >> 4) * 0xaaaaaaab) & v331;
                            v330 = (void *)(v332 + v333 * 48);
                            v337 = *(uint32_u *)v330;
                        } while (v337 != 0x50e8bec2 && v337 != 0);
                        v335 = v337;
                    }
                    if (v335 == 0) {
                        v330 = NULL;
                    }
                }
                v338 = v330 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v330 + 16;
                *(uint64_u *)&g_147efddd0 = *(uint64_u *)(v338 + 16);
                v339 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_147efddc0 = *(uint128_t *)v338;
                v340 = v339 == 0;
                if (v340) {
                    v341 = NULL;
                } else {
                    v342 = v339 - 1;
                    v343 = *(uint64_u *)&g_14999e790;
                    v344 = v342 & 0xd81356c2;
                    v341 = (void *)(v343 + v344 * 48);
                    v345 = *(uint32_u *)v341;
                    if (v345 == 0xbce3242b || v345 == 0) {
                        v346 = v345;
                    } else {
                        v347 = (void *)(v343 + 48);
                        do {
                            v344 = ((uint32_t)((v344 * 48 + (uint64_t)v347 - v343) >> 4) * 0xaaaaaaab) & v342;
                            v341 = (void *)(v343 + v344 * 48);
                            v348 = *(uint32_u *)v341;
                        } while (v348 != 0 && v348 != 0xbce3242b);
                        v346 = v348;
                    }
                    if (v346 == 0) {
                        v341 = NULL;
                    }
                }
                v349 = v341 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v341 + 16;
                *(uint64_u *)&g_148fe6460 = *(uint64_u *)(v349 + 16);
                *(uint128_t *)&g_148fe6450 = *(uint128_t *)v349;
                if (v340) {
                    v350 = NULL;
                } else {
                    v351 = v339 - 1;
                    v352 = *(uint64_u *)&g_14999e790;
                    v353 = v351 & 0x59f15084;
                    v350 = (void *)(v352 + v353 * 48);
                    v354 = *(uint32_u *)v350;
                    if (v354 == 0) {
                        v355 = v354;
                    } else if (v354 == 0x399bb9c4) {
                        v355 = v354;
                    } else {
                        v356 = (void *)(v352 + 48);
                        do {
                            v353 = ((uint32_t)((v353 * 48 + (uint64_t)v356 - v352) >> 4) * 0xaaaaaaab) & v351;
                            v350 = (void *)(v352 + v353 * 48);
                            v357 = *(uint32_u *)v350;
                        } while (v357 != 0x399bb9c4 && v357 != 0);
                        v355 = v357;
                    }
                    if (v355 == 0) {
                        v350 = NULL;
                    }
                }
                v358 = v350 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v350 + 16;
                *(uint64_u *)&g_148fc7120 = *(uint64_u *)(v358 + 16);
                *(uint128_t *)&g_148fc7110 = *(uint128_t *)v358;
                if (v340) {
                    v359 = NULL;
                } else {
                    v360 = v339 - 1;
                    v361 = *(uint64_u *)&g_14999e790;
                    v362 = v360 & 0xa783d775;
                    v363 = *(uint32_u *)(v361 + v362 * 48);
                    if (v363 != 0xb9dec892 && v363 != 0) {
                        v364 = (void *)(v361 + 48);
                        do {
                            v362 = ((uint32_t)((v362 * 48 + (uint64_t)v364 - v361) >> 4) * 0xaaaaaaab) & v360;
                            v365 = *(uint32_u *)(v361 + v362 * 48);
                        } while (v365 != 0 && v365 != 0xb9dec892);
                    }
                    v366 = v360 & 0xf0e446bf;
                    v359 = (void *)(v361 + v366 * 48);
                    v367 = *(uint32_u *)v359;
                    if (v367 == 0x977dc354 || v367 == 0) {
                        v368 = v367;
                    } else {
                        v369 = (void *)(v361 + 48);
                        do {
                            v366 = ((uint32_t)((v366 * 48 + (uint64_t)v369 - v361) >> 4) * 0xaaaaaaab) & v360;
                            v359 = (void *)(v361 + v366 * 48);
                            v370 = *(uint32_u *)v359;
                        } while (v370 != 0 && v370 != 0x977dc354);
                        v368 = v370;
                    }
                    if (v368 == 0) {
                        v359 = NULL;
                    }
                }
                v371 = v359 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v359 + 16;
                *(uint64_u *)&g_149e714c0 = *(uint64_u *)(v371 + 16);
                *(uint128_t *)&g_149e714b0 = *(uint128_t *)v371;
                if (v340) {
                    v372 = NULL;
                } else {
                    v373 = v339 - 1;
                    v374 = *(uint64_u *)&g_14999e790;
                    v375 = v373 & 0x9806973a;
                    v372 = (void *)(v374 + v375 * 48);
                    v376 = *(uint32_u *)v372;
                    if (v376 == 0) {
                        v377 = v376;
                    } else if (v376 == 0x2a1c1441) {
                        v377 = v376;
                    } else {
                        v378 = (void *)(v374 + 48);
                        do {
                            v375 = ((uint32_t)((v375 * 48 + (uint64_t)v378 - v374) >> 4) * 0xaaaaaaab) & v373;
                            v372 = (void *)(v374 + v375 * 48);
                            v379 = *(uint32_u *)v372;
                        } while (v379 != 0x2a1c1441 && v379 != 0);
                        v377 = v379;
                    }
                    if (v377 == 0) {
                        v372 = NULL;
                    }
                }
                v380 = v372 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v372 + 16;
                *(uint64_u *)&g_1492dfb60 = *(uint64_u *)(v380 + 16);
                *(uint128_t *)&g_1492dfb50 = *(uint128_t *)v380;
                if (v340) {
                    v381 = NULL;
                } else {
                    v382 = v339 - 1;
                    v383 = *(uint64_u *)&g_14999e790;
                    v384 = v382 & 0xc8e70f3d;
                    v381 = (void *)(v383 + v384 * 48);
                    v385 = *(uint32_u *)v381;
                    if (v385 == 0) {
                        v386 = v385;
                    } else if (v385 == 0x1aba9600) {
                        v386 = v385;
                    } else {
                        v387 = (void *)(v383 + 48);
                        do {
                            v384 = ((uint32_t)((v384 * 48 + (uint64_t)v387 - v383) >> 4) * 0xaaaaaaab) & v382;
                            v381 = (void *)(v383 + v384 * 48);
                            v388 = *(uint32_u *)v381;
                        } while (v388 != 0x1aba9600 && v388 != 0);
                        v386 = v388;
                    }
                    if (v386 == 0) {
                        v381 = NULL;
                    }
                }
                v389 = v381 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v381 + 16;
                *(uint64_u *)&g_1489680f0 = *(uint64_u *)(v389 + 16);
                *(uint128_t *)&g_1489680e0 = *(uint128_t *)v389;
                if (v340) {
                    v390 = NULL;
                } else {
                    v391 = v339 - 1;
                    v392 = *(uint64_u *)&g_14999e790;
                    v393 = v391 & 0x35672a58;
                    v390 = (void *)(v392 + v393 * 48);
                    v394 = *(uint32_u *)v390;
                    if (v394 == 0xb90016db || v394 == 0) {
                        v395 = v394;
                    } else {
                        v396 = (void *)(v392 + 48);
                        do {
                            v393 = ((uint32_t)((v393 * 48 + (uint64_t)v396 - v392) >> 4) * 0xaaaaaaab) & v391;
                            v390 = (void *)(v392 + v393 * 48);
                            v397 = *(uint32_u *)v390;
                        } while (v397 != 0 && v397 != 0xb90016db);
                        v395 = v397;
                    }
                    if (v395 == 0) {
                        v390 = NULL;
                    }
                }
                v398 = v390 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v390 + 16;
                *(uint64_u *)&g_1489680d0 = *(uint64_u *)(v398 + 16);
                *(uint128_t *)&g_1489680c0 = *(uint128_t *)v398;
                if (v340) {
                    v399 = NULL;
                } else {
                    v400 = v339 - 1;
                    v401 = *(uint64_u *)&g_14999e790;
                    v402 = v400 & 0x60d6b806;
                    v399 = (void *)(v401 + v402 * 48);
                    v403 = *(uint32_u *)v399;
                    if (v403 == 0xc68e3a6a || v403 == 0) {
                        v404 = v403;
                    } else {
                        v405 = (void *)(v401 + 48);
                        do {
                            v402 = ((uint32_t)((v402 * 48 + (uint64_t)v405 - v401) >> 4) * 0xaaaaaaab) & v400;
                            v399 = (void *)(v401 + v402 * 48);
                            v406 = *(uint32_u *)v399;
                        } while (v406 != 0 && v406 != 0xc68e3a6a);
                        v404 = v406;
                    }
                    if (v404 == 0) {
                        v399 = NULL;
                    }
                }
                v407 = v399 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v399 + 16;
                *(uint64_u *)&g_148968110 = *(uint64_u *)(v407 + 16);
                *(uint128_t *)&g_148968100 = *(uint128_t *)v407;
                if (v340) {
                    v408 = NULL;
                } else {
                    v409 = v339 - 1;
                    v410 = *(uint64_u *)&g_14999e790;
                    v411 = v409 & 0x7bed4dee;
                    v408 = (void *)(v410 + v411 * 48);
                    v412 = *(uint32_u *)v408;
                    if (v412 == 0xa19e53d3 || v412 == 0) {
                        v413 = v412;
                    } else {
                        v414 = (void *)(v410 + 48);
                        do {
                            v411 = ((uint32_t)((v411 * 48 + (uint64_t)v414 - v410) >> 4) * 0xaaaaaaab) & v409;
                            v408 = (void *)(v410 + v411 * 48);
                            v415 = *(uint32_u *)v408;
                        } while (v415 != 0 && v415 != 0xa19e53d3);
                        v413 = v415;
                    }
                    if (v413 == 0) {
                        v408 = NULL;
                    }
                }
                v416 = v408 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v408 + 16;
                *(uint64_u *)&g_148968090 = *(uint64_u *)(v416 + 16);
                *(uint128_t *)&g_148968080 = *(uint128_t *)v416;
                if (v340) {
                    v417 = NULL;
                } else {
                    v418 = v339 - 1;
                    v419 = *(uint64_u *)&g_14999e790;
                    v420 = v418 & 0xa69703f7;
                    v417 = (void *)(v419 + v420 * 48);
                    v421 = *(uint32_u *)v417;
                    if (v421 == 0) {
                        v422 = v421;
                    } else if (v421 == 0x7926918d) {
                        v422 = v421;
                    } else {
                        v423 = (void *)(v419 + 48);
                        do {
                            v420 = ((uint32_t)((v420 * 48 + (uint64_t)v423 - v419) >> 4) * 0xaaaaaaab) & v418;
                            v417 = (void *)(v419 + v420 * 48);
                            v424 = *(uint32_u *)v417;
                        } while (v424 != 0x7926918d && v424 != 0);
                        v422 = v424;
                    }
                    if (v422 == 0) {
                        v417 = NULL;
                    }
                }
                v425 = v417 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v417 + 16;
                *(uint64_u *)&g_1489680b0 = *(uint64_u *)(v425 + 16);
                *(uint128_t *)&g_1489680a0 = *(uint128_t *)v425;
                if (v340) {
                    v426 = NULL;
                } else {
                    v427 = v339 - 1;
                    v428 = *(uint64_u *)&g_14999e790;
                    v429 = v427 & 0x22a1c7f9;
                    v426 = (void *)(v428 + v429 * 48);
                    v430 = *(uint32_u *)v426;
                    if (v430 == 0x87110696 || v430 == 0) {
                        v431 = v430;
                    } else {
                        v432 = (void *)(v428 + 48);
                        do {
                            v429 = ((uint32_t)((v429 * 48 + (uint64_t)v432 - v428) >> 4) * 0xaaaaaaab) & v427;
                            v426 = (void *)(v428 + v429 * 48);
                            v433 = *(uint32_u *)v426;
                        } while (v433 != 0 && v433 != 0x87110696);
                        v431 = v433;
                    }
                    if (v431 == 0) {
                        v426 = NULL;
                    }
                }
                v434 = v426 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v426 + 16;
                *(uint64_u *)&g_14876fe70 = *(uint64_u *)(v434 + 16);
                *(uint128_t *)&g_14876fe60 = *(uint128_t *)v434;
                if (v340) {
                    v435 = NULL;
                } else {
                    v436 = v339 - 1;
                    v437 = *(uint64_u *)&g_14999e790;
                    v438 = v436 & 0x5553f6b0;
                    v435 = (void *)(v437 + v438 * 48);
                    v439 = *(uint32_u *)v435;
                    if (v439 == 0xe0daf0b8 || v439 == 0) {
                        v440 = v439;
                    } else {
                        v441 = (void *)(v437 + 48);
                        do {
                            v438 = ((uint32_t)((v438 * 48 + (uint64_t)v441 - v437) >> 4) * 0xaaaaaaab) & v436;
                            v435 = (void *)(v437 + v438 * 48);
                            v442 = *(uint32_u *)v435;
                        } while (v442 != 0 && v442 != 0xe0daf0b8);
                        v440 = v442;
                    }
                    if (v440 == 0) {
                        v435 = NULL;
                    }
                }
                v443 = v435 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v435 + 16;
                *(uint64_u *)&g_14876fe90 = *(uint64_u *)(v443 + 16);
                *(uint128_t *)&g_14876fe80 = *(uint128_t *)v443;
                if (v340) {
                    v444 = NULL;
                } else {
                    v445 = v339 - 1;
                    v446 = *(uint64_u *)&g_14999e790;
                    v447 = v445 & 0x38442a52;
                    v444 = (void *)(v446 + v447 * 48);
                    v448 = *(uint32_u *)v444;
                    if (v448 == 0x8be56220 || v448 == 0) {
                        v449 = v448;
                    } else {
                        v450 = (void *)(v446 + 48);
                        do {
                            v447 = ((uint32_t)((v447 * 48 + (uint64_t)v450 - v446) >> 4) * 0xaaaaaaab) & v445;
                            v444 = (void *)(v446 + v447 * 48);
                            v451 = *(uint32_u *)v444;
                        } while (v451 != 0 && v451 != 0x8be56220);
                        v449 = v451;
                    }
                    if (v449 == 0) {
                        v444 = NULL;
                    }
                }
                v452 = v444 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v444 + 16;
                *(uint64_u *)&g_1499fee10 = *(uint64_u *)(v452 + 16);
                *(uint128_t *)&g_1499fee00 = *(uint128_t *)v452;
                if (v340) {
                    v453 = NULL;
                } else {
                    v454 = v339 - 1;
                    v455 = *(uint64_u *)&g_14999e790;
                    v456 = v454 & 0x4c74ecbd;
                    v453 = (void *)(v455 + v456 * 48);
                    v457 = *(uint32_u *)v453;
                    if (v457 == 0xf2773bb5 || v457 == 0) {
                        v458 = v457;
                    } else {
                        v459 = (void *)(v455 + 48);
                        do {
                            v456 = ((uint32_t)((v456 * 48 + (uint64_t)v459 - v455) >> 4) * 0xaaaaaaab) & v454;
                            v453 = (void *)(v455 + v456 * 48);
                            v460 = *(uint32_u *)v453;
                        } while (v460 != 0 && v460 != 0xf2773bb5);
                        v458 = v460;
                    }
                    if (v458 == 0) {
                        v453 = NULL;
                    }
                }
                v461 = v453 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v453 + 16;
                *(uint64_u *)&g_1477be880 = *(uint64_u *)(v461 + 16);
                *(uint128_t *)&g_1477be870 = *(uint128_t *)v461;
                if (v340) {
                    v462 = NULL;
                } else {
                    v463 = v339 - 1;
                    v464 = *(uint64_u *)&g_14999e790;
                    v465 = v463 & 0xcdfb57a4;
                    v462 = (void *)(v464 + v465 * 48);
                    v466 = *(uint32_u *)v462;
                    if (v466 == 0) {
                        v467 = v466;
                    } else if (v466 == 0x6c4dec7d) {
                        v467 = v466;
                    } else {
                        v468 = (void *)(v464 + 48);
                        do {
                            v465 = ((uint32_t)((v465 * 48 + (uint64_t)v468 - v464) >> 4) * 0xaaaaaaab) & v463;
                            v462 = (void *)(v464 + v465 * 48);
                            v469 = *(uint32_u *)v462;
                        } while (v469 != 0x6c4dec7d && v469 != 0);
                        v467 = v469;
                    }
                    if (v467 == 0) {
                        v462 = NULL;
                    }
                }
                v470 = v462 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v462 + 16;
                *(uint64_u *)&g_1477be8a0 = *(uint64_u *)(v470 + 16);
                *(uint128_t *)&g_1477be890 = *(uint128_t *)v470;
                if (v340) {
                    v471 = NULL;
                } else {
                    v472 = v339 - 1;
                    v473 = *(uint64_u *)&g_14999e790;
                    v474 = v472 & 0x8bd20ed9;
                    v471 = (void *)(v473 + v474 * 48);
                    v475 = *(uint32_u *)v471;
                    if (v475 == 0) {
                        v476 = v475;
                    } else if (v475 == 0x3b134ffb) {
                        v476 = v475;
                    } else {
                        v477 = (void *)(v473 + 48);
                        do {
                            v474 = ((uint32_t)((v474 * 48 + (uint64_t)v477 - v473) >> 4) * 0xaaaaaaab) & v472;
                            v471 = (void *)(v473 + v474 * 48);
                            v478 = *(uint32_u *)v471;
                        } while (v478 != 0x3b134ffb && v478 != 0);
                        v476 = v478;
                    }
                    if (v476 == 0) {
                        v471 = NULL;
                    }
                }
                v479 = v471 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v471 + 16;
                *(uint64_u *)&g_1487700b0 = *(uint64_u *)(v479 + 16);
                *(uint128_t *)&g_1487700a0 = *(uint128_t *)v479;
                if (v340) {
                    v480 = NULL;
                } else {
                    v481 = v339 - 1;
                    v482 = *(uint64_u *)&g_14999e790;
                    v483 = v481 & 0x71efa418;
                    v484 = *(uint32_u *)(v482 + v483 * 48);
                    if (v484 != 0xb0ed6aef && v484 != 0) {
                        v485 = (void *)(v482 + 48);
                        do {
                            v483 = ((uint32_t)((v483 * 48 + (uint64_t)v485 - v482) >> 4) * 0xaaaaaaab) & v481;
                            v486 = *(uint32_u *)(v482 + v483 * 48);
                        } while (v486 != 0 && v486 != 0xb0ed6aef);
                    }
                    v487 = v481 & 0x9dbfee91;
                    v480 = (void *)(v482 + v487 * 48);
                    v488 = *(uint32_u *)v480;
                    if (v488 == 0) {
                        v489 = v488;
                    } else if (v488 == 0x62a2592f) {
                        v489 = v488;
                    } else {
                        v490 = (void *)(v482 + 48);
                        do {
                            v487 = ((uint32_t)((v487 * 48 + (uint64_t)v490 - v482) >> 4) * 0xaaaaaaab) & v481;
                            v480 = (void *)(v482 + v487 * 48);
                            v491 = *(uint32_u *)v480;
                        } while (v491 != 0x62a2592f && v491 != 0);
                        v489 = v491;
                    }
                    if (v489 == 0) {
                        v480 = NULL;
                    }
                }
                v492 = v480 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v480 + 16;
                *(uint64_u *)&g_1487700f0 = *(uint64_u *)(v492 + 16);
                *(uint128_t *)&g_1487700e0 = *(uint128_t *)v492;
                if (v340) {
                    v493 = NULL;
                } else {
                    v494 = v339 - 1;
                    v495 = *(uint64_u *)&g_14999e790;
                    v496 = v494 & 0xc160dd64;
                    v493 = (void *)(v495 + v496 * 48);
                    v497 = *(uint32_u *)v493;
                    if (v497 == 0) {
                        v498 = v497;
                    } else if (v497 == 0x36098fc4) {
                        v498 = v497;
                    } else {
                        v499 = (void *)(v495 + 48);
                        do {
                            v496 = ((uint32_t)((v496 * 48 + (uint64_t)v499 - v495) >> 4) * 0xaaaaaaab) & v494;
                            v493 = (void *)(v495 + v496 * 48);
                            v500 = *(uint32_u *)v493;
                        } while (v500 != 0x36098fc4 && v500 != 0);
                        v498 = v500;
                    }
                    if (v498 == 0) {
                        v493 = NULL;
                    }
                }
                v501 = v493 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v493 + 16;
                *(uint64_u *)&g_148770110 = *(uint64_u *)(v501 + 16);
                *(uint128_t *)&g_148770100 = *(uint128_t *)v501;
                if (v340) {
                    v502 = NULL;
                } else {
                    v503 = v339 - 1;
                    v504 = *(uint64_u *)&g_14999e790;
                    v505 = v503 & 0xd5c704d6;
                    v502 = (void *)(v504 + v505 * 48);
                    v506 = *(uint32_u *)v502;
                    if (v506 == 0) {
                        v507 = v506;
                    } else if (v506 == 0x750a194a) {
                        v507 = v506;
                    } else {
                        v508 = (void *)(v504 + 48);
                        do {
                            v505 = ((uint32_t)((v505 * 48 + (uint64_t)v508 - v504) >> 4) * 0xaaaaaaab) & v503;
                            v502 = (void *)(v504 + v505 * 48);
                            v509 = *(uint32_u *)v502;
                        } while (v509 != 0x750a194a && v509 != 0);
                        v507 = v509;
                    }
                    if (v507 == 0) {
                        v502 = NULL;
                    }
                }
                v510 = v502 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v502 + 16;
                *(uint64_u *)&g_1487700d0 = *(uint64_u *)(v510 + 16);
                *(uint128_t *)&g_1487700c0 = *(uint128_t *)v510;
                if (v340) {
                    v511 = NULL;
                } else {
                    v512 = v339 - 1;
                    v513 = *(uint64_u *)&g_14999e790;
                    v514 = v512 & 0xfc1f2af6;
                    v511 = (void *)(v513 + v514 * 48);
                    v515 = *(uint32_u *)v511;
                    if (v515 == 0x9b2576c6 || v515 == 0) {
                        v516 = v515;
                    } else {
                        v517 = (void *)(v513 + 48);
                        do {
                            v514 = ((uint32_t)((v514 * 48 + (uint64_t)v517 - v513) >> 4) * 0xaaaaaaab) & v512;
                            v511 = (void *)(v513 + v514 * 48);
                            v518 = *(uint32_u *)v511;
                        } while (v518 != 0 && v518 != 0x9b2576c6);
                        v516 = v518;
                    }
                    if (v516 == 0) {
                        v511 = NULL;
                    }
                }
                v519 = v511 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v511 + 16;
                *(uint64_u *)&g_148770130 = *(uint64_u *)(v519 + 16);
                *(uint128_t *)&g_148770120 = *(uint128_t *)v519;
                if (v340) {
                    v520 = NULL;
                } else {
                    v521 = v339 - 1;
                    v522 = *(uint64_u *)&g_14999e790;
                    v523 = v521 & 0x8abd51b6;
                    v520 = (void *)(v522 + v523 * 48);
                    v524 = *(uint32_u *)v520;
                    if (v524 == 0xec709445 || v524 == 0) {
                        v525 = v524;
                    } else {
                        v526 = (void *)(v522 + 48);
                        do {
                            v523 = ((uint32_t)((v523 * 48 + (uint64_t)v526 - v522) >> 4) * 0xaaaaaaab) & v521;
                            v520 = (void *)(v522 + v523 * 48);
                            v527 = *(uint32_u *)v520;
                        } while (v527 != 0 && v527 != 0xec709445);
                        v525 = v527;
                    }
                    if (v525 == 0) {
                        v520 = NULL;
                    }
                }
                v528 = v520 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v520 + 16;
                *(uint64_u *)&g_14999b350 = *(uint64_u *)(v528 + 16);
                *(uint128_t *)&g_14999b340 = *(uint128_t *)v528;
                if (v340) {
                    v529 = NULL;
                } else {
                    v530 = v339 - 1;
                    v531 = *(uint64_u *)&g_14999e790;
                    v532 = v530 & 0x63dbb892;
                    v529 = (void *)(v531 + v532 * 48);
                    v533 = *(uint32_u *)v529;
                    if (v533 == 0xbf300266 || v533 == 0) {
                        v534 = v533;
                    } else {
                        v535 = (void *)(v531 + 48);
                        do {
                            v532 = ((uint32_t)((v532 * 48 + (uint64_t)v535 - v531) >> 4) * 0xaaaaaaab) & v530;
                            v529 = (void *)(v531 + v532 * 48);
                            v536 = *(uint32_u *)v529;
                        } while (v536 != 0 && v536 != 0xbf300266);
                        v534 = v536;
                    }
                    if (v534 == 0) {
                        v529 = NULL;
                    }
                }
                v537 = v529 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v529 + 16;
                *(uint64_u *)&g_14999b370 = *(uint64_u *)(v537 + 16);
                *(uint128_t *)&g_14999b360 = *(uint128_t *)v537;
                if (v340) {
                    v538 = NULL;
                } else {
                    v539 = v339 - 1;
                    v540 = *(uint64_u *)&g_14999e790;
                    v541 = v539 & 0xe747e53a;
                    v538 = (void *)(v540 + v541 * 48);
                    v542 = *(uint32_u *)v538;
                    if (v542 == 0xa9525e5b || v542 == 0) {
                        v543 = v542;
                    } else {
                        v544 = (void *)(v540 + 48);
                        do {
                            v541 = ((uint32_t)((v541 * 48 + (uint64_t)v544 - v540) >> 4) * 0xaaaaaaab) & v539;
                            v538 = (void *)(v540 + v541 * 48);
                            v545 = *(uint32_u *)v538;
                        } while (v545 != 0 && v545 != 0xa9525e5b);
                        v543 = v545;
                    }
                    if (v543 == 0) {
                        v538 = NULL;
                    }
                }
                v546 = v538 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v538 + 16;
                *(uint64_u *)&g_14929c520 = *(uint64_u *)(v546 + 16);
                *(uint128_t *)&g_14929c510 = *(uint128_t *)v546;
                if (v340) {
                    v547 = NULL;
                } else {
                    v548 = v339 - 1;
                    v549 = *(uint64_u *)&g_14999e790;
                    v550 = v548 & 0xdd246b1d;
                    v547 = (void *)(v549 + v550 * 48);
                    v551 = *(uint32_u *)v547;
                    if (v551 == 0) {
                        v552 = v551;
                    } else if (v551 == 0x665595c) {
                        v552 = v551;
                    } else {
                        v553 = (void *)(v549 + 48);
                        do {
                            v550 = ((uint32_t)((v550 * 48 + (uint64_t)v553 - v549) >> 4) * 0xaaaaaaab) & v548;
                            v547 = (void *)(v549 + v550 * 48);
                            v554 = *(uint32_u *)v547;
                        } while (v554 != 0x665595c && v554 != 0);
                        v552 = v554;
                    }
                    if (v552 == 0) {
                        v547 = NULL;
                    }
                }
                v555 = v547 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v547 + 16;
                *(uint64_u *)&g_149e72040 = *(uint64_u *)(v555 + 16);
                *(uint128_t *)&g_149e72030 = *(uint128_t *)v555;
                if (v340) {
                    v556 = NULL;
                } else {
                    v557 = v339 - 1;
                    v558 = *(uint64_u *)&g_14999e790;
                    v559 = v557 & 0x64769b82;
                    v556 = (void *)(v558 + v559 * 48);
                    v560 = *(uint32_u *)v556;
                    if (v560 == 0) {
                        v561 = v560;
                    } else if (v560 == 0xe256267) {
                        v561 = v560;
                    } else {
                        v562 = (void *)(v558 + 48);
                        do {
                            v559 = ((uint32_t)((v559 * 48 + (uint64_t)v562 - v558) >> 4) * 0xaaaaaaab) & v557;
                            v556 = (void *)(v558 + v559 * 48);
                            v563 = *(uint32_u *)v556;
                        } while (v563 != 0xe256267 && v563 != 0);
                        v561 = v563;
                    }
                    if (v561 == 0) {
                        v556 = NULL;
                    }
                }
                v564 = v556 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v556 + 16;
                *(uint64_u *)&g_14999eef0 = *(uint64_u *)(v564 + 16);
                *(uint128_t *)&g_14999eee0 = *(uint128_t *)v564;
                if (v340) {
                    v565 = NULL;
                } else {
                    v566 = v339 - 1;
                    v567 = *(uint64_u *)&g_14999e790;
                    v568 = v566 & 0x30e21ada;
                    v565 = (void *)(v567 + v568 * 48);
                    v569 = *(uint32_u *)v565;
                    if (v569 == 0) {
                        v570 = v569;
                    } else if (v569 == 0x643b7fdf) {
                        v570 = v569;
                    } else {
                        v571 = (void *)(v567 + 48);
                        do {
                            v568 = ((uint32_t)((v568 * 48 + (uint64_t)v571 - v567) >> 4) * 0xaaaaaaab) & v566;
                            v565 = (void *)(v567 + v568 * 48);
                            v572 = *(uint32_u *)v565;
                        } while (v572 != 0x643b7fdf && v572 != 0);
                        v570 = v572;
                    }
                    if (v570 == 0) {
                        v565 = NULL;
                    }
                }
                v573 = v565 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v565 + 16;
                *(uint64_u *)&g_1477be830 = *(uint64_u *)(v573 + 16);
                *(uint128_t *)&g_1477be820 = *(uint128_t *)v573;
                if (v340) {
                    v574 = NULL;
                } else {
                    v575 = v339 - 1;
                    v576 = *(uint64_u *)&g_14999e790;
                    v577 = v575 & 0x731e733c;
                    v574 = (void *)(v576 + v577 * 48);
                    v578 = *(uint32_u *)v574;
                    if (v578 == 0) {
                        v579 = v578;
                    } else if (v578 == 0x8439352) {
                        v579 = v578;
                    } else {
                        v580 = (void *)(v576 + 48);
                        do {
                            v577 = ((uint32_t)((v577 * 48 + (uint64_t)v580 - v576) >> 4) * 0xaaaaaaab) & v575;
                            v574 = (void *)(v576 + v577 * 48);
                            v581 = *(uint32_u *)v574;
                        } while (v581 != 0x8439352 && v581 != 0);
                        v579 = v581;
                    }
                    if (v579 == 0) {
                        v574 = NULL;
                    }
                }
                v582 = v574 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v574 + 16;
                *(uint64_u *)&g_148ef9af0 = *(uint64_u *)(v582 + 16);
                *(uint128_t *)&g_148ef9ae0 = *(uint128_t *)v582;
                if (v340) {
                    v583 = NULL;
                } else {
                    v584 = v339 - 1;
                    v585 = *(uint64_u *)&g_14999e790;
                    v586 = v584 & 0xe05e5880;
                    v583 = (void *)(v585 + v586 * 48);
                    v587 = *(uint32_u *)v583;
                    if (v587 == 0) {
                        v588 = v587;
                    } else if (v587 == 0x1edf5496) {
                        v588 = v587;
                    } else {
                        v589 = (void *)(v585 + 48);
                        do {
                            v586 = ((uint32_t)((v586 * 48 + (uint64_t)v589 - v585) >> 4) * 0xaaaaaaab) & v584;
                            v583 = (void *)(v585 + v586 * 48);
                            v590 = *(uint32_u *)v583;
                        } while (v590 != 0x1edf5496 && v590 != 0);
                        v588 = v590;
                    }
                    if (v588 == 0) {
                        v583 = NULL;
                    }
                }
                v591 = v583 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v583 + 16;
                *(uint64_u *)&g_147ed05e0 = *(uint64_u *)(v591 + 16);
                v592 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_147ed05d0 = *(uint128_t *)v591;
                v593 = v592 == 0;
                if (v593) {
                    v594 = NULL;
                } else {
                    v595 = v592 - 1;
                    v596 = *(uint64_u *)&g_14999e790;
                    v597 = v595 & 0xa4f44ff4;
                    v594 = (void *)(v596 + v597 * 48);
                    v598 = *(uint32_u *)v594;
                    if (v598 == 0x932e149f || v598 == 0) {
                        v599 = v598;
                    } else {
                        v600 = (void *)(v596 + 48);
                        do {
                            v597 = ((uint32_t)((v597 * 48 + (uint64_t)v600 - v596) >> 4) * 0xaaaaaaab) & v595;
                            v594 = (void *)(v596 + v597 * 48);
                            v601 = *(uint32_u *)v594;
                        } while (v601 != 0 && v601 != 0x932e149f);
                        v599 = v601;
                    }
                    if (v599 == 0) {
                        v594 = NULL;
                    }
                }
                v602 = v594 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v594 + 16;
                *(uint64_u *)&g_148fc7190 = *(uint64_u *)(v602 + 16);
                *(uint128_t *)&g_148fc7180 = *(uint128_t *)v602;
                if (v593) {
                    v603 = NULL;
                } else {
                    v604 = v592 - 1;
                    v605 = *(uint64_u *)&g_14999e790;
                    v606 = v604 & 0x450056dc;
                    v603 = (void *)(v605 + v606 * 48);
                    v607 = *(uint32_u *)v603;
                    if (v607 == 0) {
                        v608 = v607;
                    } else if (v607 == 0x2215b35) {
                        v608 = v607;
                    } else {
                        v609 = (void *)(v605 + 48);
                        do {
                            v606 = ((uint32_t)((v606 * 48 + (uint64_t)v609 - v605) >> 4) * 0xaaaaaaab) & v604;
                            v603 = (void *)(v605 + v606 * 48);
                            v610 = *(uint32_u *)v603;
                        } while (v610 != 0x2215b35 && v610 != 0);
                        v608 = v610;
                    }
                    if (v608 == 0) {
                        v603 = NULL;
                    }
                }
                v611 = v603 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v603 + 16;
                *(uint64_u *)&g_1499ab840 = *(uint64_u *)(v611 + 16);
                *(uint128_t *)&g_1499ab830 = *(uint128_t *)v611;
                if (v593) {
                    v612 = NULL;
                } else {
                    v613 = v592 - 1;
                    v614 = *(uint64_u *)&g_14999e790;
                    v615 = v613 & 0x8ad4045e;
                    v612 = (void *)(v614 + v615 * 48);
                    v616 = *(uint32_u *)v612;
                    if (v616 == 0) {
                        v617 = v616;
                    } else if (v616 == 0x208739c8) {
                        v617 = v616;
                    } else {
                        v618 = (void *)(v614 + 48);
                        do {
                            v615 = ((uint32_t)((v615 * 48 + (uint64_t)v618 - v614) >> 4) * 0xaaaaaaab) & v613;
                            v612 = (void *)(v614 + v615 * 48);
                            v619 = *(uint32_u *)v612;
                        } while (v619 != 0x208739c8 && v619 != 0);
                        v617 = v619;
                    }
                    if (v617 == 0) {
                        v612 = NULL;
                    }
                }
                v620 = v612 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v612 + 16;
                *(uint64_u *)&g_147ed0600 = *(uint64_u *)(v620 + 16);
                *(uint128_t *)&g_147ed05f0 = *(uint128_t *)v620;
                if (v593) {
                    v621 = NULL;
                } else {
                    v622 = v592 - 1;
                    v623 = *(uint64_u *)&g_14999e790;
                    v624 = v622 & 0x31fa37b5;
                    v621 = (void *)(v623 + v624 * 48);
                    v625 = *(uint32_u *)v621;
                    if (v625 == 0x98b9e08b || v625 == 0) {
                        v626 = v625;
                    } else {
                        v627 = (void *)(v623 + 48);
                        do {
                            v624 = ((uint32_t)((v624 * 48 + (uint64_t)v627 - v623) >> 4) * 0xaaaaaaab) & v622;
                            v621 = (void *)(v623 + v624 * 48);
                            v628 = *(uint32_u *)v621;
                        } while (v628 != 0 && v628 != 0x98b9e08b);
                        v626 = v628;
                    }
                    if (v626 == 0) {
                        v621 = NULL;
                    }
                }
                v629 = v621 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v621 + 16;
                *(uint64_u *)&g_147f00e30 = *(uint64_u *)(v629 + 16);
                *(uint128_t *)&g_147f00e20 = *(uint128_t *)v629;
                if (v593) {
                    v630 = NULL;
                } else {
                    v631 = v592 - 1;
                    v632 = *(uint64_u *)&g_14999e790;
                    v633 = v631 & 0xf0cb1ae7;
                    v630 = (void *)(v632 + v633 * 48);
                    v634 = *(uint32_u *)v630;
                    if (v634 == 0xda2468a4 || v634 == 0) {
                        v635 = v634;
                    } else {
                        v636 = (void *)(v632 + 48);
                        do {
                            v633 = ((uint32_t)((v633 * 48 + (uint64_t)v636 - v632) >> 4) * 0xaaaaaaab) & v631;
                            v630 = (void *)(v632 + v633 * 48);
                            v637 = *(uint32_u *)v630;
                        } while (v637 != 0 && v637 != 0xda2468a4);
                        v635 = v637;
                    }
                    if (v635 == 0) {
                        v630 = NULL;
                    }
                }
                v638 = v630 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v630 + 16;
                *(uint64_u *)&g_149dc2430 = *(uint64_u *)(v638 + 16);
                *(uint128_t *)&g_149dc2420 = *(uint128_t *)v638;
                if (v593) {
                    v639 = NULL;
                } else {
                    v640 = v592 - 1;
                    v641 = *(uint64_u *)&g_14999e790;
                    v642 = v640 & 0x231c6b95;
                    v639 = (void *)(v641 + v642 * 48);
                    v643 = *(uint32_u *)v639;
                    if (v643 == 0) {
                        v644 = v643;
                    } else if (v643 == 0x7f2d30b6) {
                        v644 = v643;
                    } else {
                        v645 = (void *)(v641 + 48);
                        do {
                            v642 = ((uint32_t)((v642 * 48 + (uint64_t)v645 - v641) >> 4) * 0xaaaaaaab) & v640;
                            v639 = (void *)(v641 + v642 * 48);
                            v646 = *(uint32_u *)v639;
                        } while (v646 != 0x7f2d30b6 && v646 != 0);
                        v644 = v646;
                    }
                    if (v644 == 0) {
                        v639 = NULL;
                    }
                }
                v647 = v639 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v639 + 16;
                *(uint64_u *)&g_147f02650 = *(uint64_u *)(v647 + 16);
                *(uint128_t *)&g_147f02640 = *(uint128_t *)v647;
                if (v593) {
                    v648 = NULL;
                } else {
                    v649 = v592 - 1;
                    v650 = *(uint64_u *)&g_14999e790;
                    v651 = v649 & 0x627080e6;
                    v648 = (void *)(v650 + v651 * 48);
                    v652 = *(uint32_u *)v648;
                    if (v652 == 0) {
                        v653 = v652;
                    } else if (v652 == 0x3e1a01bc) {
                        v653 = v652;
                    } else {
                        v654 = (void *)(v650 + 48);
                        do {
                            v651 = ((uint32_t)((v651 * 48 + (uint64_t)v654 - v650) >> 4) * 0xaaaaaaab) & v649;
                            v648 = (void *)(v650 + v651 * 48);
                            v655 = *(uint32_u *)v648;
                        } while (v655 != 0x3e1a01bc && v655 != 0);
                        v653 = v655;
                    }
                    if (v653 == 0) {
                        v648 = NULL;
                    }
                }
                v656 = v648 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v648 + 16;
                *(uint64_u *)&g_1492513c0 = *(uint64_u *)(v656 + 16);
                *(uint128_t *)&g_1492513b0 = *(uint128_t *)v656;
                if (v593) {
                    v657 = NULL;
                } else {
                    v658 = v592 - 1;
                    v659 = *(uint64_u *)&g_14999e790;
                    v660 = v658 & 0x7af74a8c;
                    v657 = (void *)(v659 + v660 * 48);
                    v661 = *(uint32_u *)v657;
                    if (v661 == 0x90379b35 || v661 == 0) {
                        v662 = v661;
                    } else {
                        v663 = (void *)(v659 + 48);
                        do {
                            v660 = ((uint32_t)((v660 * 48 + (uint64_t)v663 - v659) >> 4) * 0xaaaaaaab) & v658;
                            v657 = (void *)(v659 + v660 * 48);
                            v664 = *(uint32_u *)v657;
                        } while (v664 != 0 && v664 != 0x90379b35);
                        v662 = v664;
                    }
                    if (v662 == 0) {
                        v657 = NULL;
                    }
                }
                v665 = v657 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v657 + 16;
                *(uint64_u *)&g_1484055a0 = *(uint64_u *)(v665 + 16);
                *(uint128_t *)&g_148405590 = *(uint128_t *)v665;
                if (v593) {
                    v666 = NULL;
                } else {
                    v667 = v592 - 1;
                    v668 = *(uint64_u *)&g_14999e790;
                    v669 = v667 & 0xe47a6129;
                    v666 = (void *)(v668 + v669 * 48);
                    v670 = *(uint32_u *)v666;
                    if (v670 == 0) {
                        v671 = v670;
                    } else if (v670 == 0x5cb9f45) {
                        v671 = v670;
                    } else {
                        v672 = (void *)(v668 + 48);
                        do {
                            v669 = ((uint32_t)((v669 * 48 + (uint64_t)v672 - v668) >> 4) * 0xaaaaaaab) & v667;
                            v666 = (void *)(v668 + v669 * 48);
                            v673 = *(uint32_u *)v666;
                        } while (v673 != 0x5cb9f45 && v673 != 0);
                        v671 = v673;
                    }
                    if (v671 == 0) {
                        v666 = NULL;
                    }
                }
                v674 = v666 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v666 + 16;
                *(uint64_u *)&g_14788f940 = *(uint64_u *)(v674 + 16);
                *(uint128_t *)&g_14788f930 = *(uint128_t *)v674;
                if (v593) {
                    v675 = NULL;
                } else {
                    v676 = v592 - 1;
                    v677 = *(uint64_u *)&g_14999e790;
                    v678 = v676 & 0x4866d0f0;
                    v675 = (void *)(v677 + v678 * 48);
                    v679 = *(uint32_u *)v675;
                    if (v679 == 0) {
                        v680 = v679;
                    } else if (v679 == 0x1cd35ae6) {
                        v680 = v679;
                    } else {
                        v681 = (void *)(v677 + 48);
                        do {
                            v678 = ((uint32_t)((v678 * 48 + (uint64_t)v681 - v677) >> 4) * 0xaaaaaaab) & v676;
                            v675 = (void *)(v677 + v678 * 48);
                            v682 = *(uint32_u *)v675;
                        } while (v682 != 0x1cd35ae6 && v682 != 0);
                        v680 = v682;
                    }
                    if (v680 == 0) {
                        v675 = NULL;
                    }
                }
                v683 = v675 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v675 + 16;
                *(uint64_u *)&g_149fd6440 = *(uint64_u *)(v683 + 16);
                *(uint128_t *)&g_149fd6430 = *(uint128_t *)v683;
                if (v593) {
                    v684 = NULL;
                } else {
                    v685 = v592 - 1;
                    v686 = *(uint64_u *)&g_14999e790;
                    v687 = v685 & 0xb94d15d;
                    v684 = (void *)(v686 + v687 * 48);
                    v688 = *(uint32_u *)v684;
                    if (v688 == 0x973de809 || v688 == 0) {
                        v689 = v688;
                    } else {
                        v690 = (void *)(v686 + 48);
                        do {
                            v687 = ((uint32_t)((v687 * 48 + (uint64_t)v690 - v686) >> 4) * 0xaaaaaaab) & v685;
                            v684 = (void *)(v686 + v687 * 48);
                            v691 = *(uint32_u *)v684;
                        } while (v691 != 0 && v691 != 0x973de809);
                        v689 = v691;
                    }
                    if (v689 == 0) {
                        v684 = NULL;
                    }
                }
                v692 = v684 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v684 + 16;
                *(uint64_u *)&g_14788f960 = *(uint64_u *)(v692 + 16);
                *(uint128_t *)&g_14788f950 = *(uint128_t *)v692;
                if (v593) {
                    v693 = NULL;
                } else {
                    v694 = v592 - 1;
                    v695 = *(uint64_u *)&g_14999e790;
                    v696 = v694 & 0x454160d1;
                    v693 = (void *)(v695 + v696 * 48);
                    v697 = *(uint32_u *)v693;
                    if (v697 == 0xa43f30a7 || v697 == 0) {
                        v698 = v697;
                    } else {
                        v699 = (void *)(v695 + 48);
                        do {
                            v696 = ((uint32_t)((v696 * 48 + (uint64_t)v699 - v695) >> 4) * 0xaaaaaaab) & v694;
                            v693 = (void *)(v695 + v696 * 48);
                            v700 = *(uint32_u *)v693;
                        } while (v700 != 0 && v700 != 0xa43f30a7);
                        v698 = v700;
                    }
                    if (v698 == 0) {
                        v693 = NULL;
                    }
                }
                v701 = v693 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v693 + 16;
                *(uint64_u *)&g_149251090 = *(uint64_u *)(v701 + 16);
                *(uint128_t *)&g_149251080 = *(uint128_t *)v701;
                if (v593) {
                    v702 = NULL;
                } else {
                    v703 = v592 - 1;
                    v704 = *(uint64_u *)&g_14999e790;
                    v705 = v703 & 0x50c4a094;
                    v706 = *(uint32_u *)(v704 + v705 * 48);
                    if (v706 != 0x9a9a3a2f && v706 != 0) {
                        v707 = (void *)(v704 + 48);
                        do {
                            v705 = ((uint32_t)((v705 * 48 + (uint64_t)v707 - v704) >> 4) * 0xaaaaaaab) & v703;
                            v708 = *(uint32_u *)(v704 + v705 * 48);
                        } while (v708 != 0 && v708 != 0x9a9a3a2f);
                    }
                    v709 = v703 & 0xb559d0c9;
                    v702 = (void *)(v704 + v709 * 48);
                    v710 = *(uint32_u *)v702;
                    if (v710 == 0) {
                        v711 = v710;
                    } else if (v710 == 0x2416a120) {
                        v711 = v710;
                    } else {
                        v712 = (void *)(v704 + 48);
                        do {
                            v709 = ((uint32_t)((v709 * 48 + (uint64_t)v712 - v704) >> 4) * 0xaaaaaaab) & v703;
                            v702 = (void *)(v704 + v709 * 48);
                            v713 = *(uint32_u *)v702;
                        } while (v713 != 0x2416a120 && v713 != 0);
                        v711 = v713;
                    }
                    if (v711 == 0) {
                        v702 = NULL;
                    }
                }
                v714 = v702 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v702 + 16;
                *(uint64_u *)&g_148766850 = *(uint64_u *)(v714 + 16);
                *(uint128_t *)&g_148766840 = *(uint128_t *)v714;
                if (v593) {
                    v715 = NULL;
                } else {
                    v716 = v592 - 1;
                    v717 = *(uint64_u *)&g_14999e790;
                    v718 = v716 & 0xc716a1ef;
                    v715 = (void *)(v717 + v718 * 48);
                    v719 = *(uint32_u *)v715;
                    if (v719 == 0xb5201b29 || v719 == 0) {
                        v720 = v719;
                    } else {
                        v721 = (void *)(v717 + 48);
                        do {
                            v718 = ((uint32_t)((v718 * 48 + (uint64_t)v721 - v717) >> 4) * 0xaaaaaaab) & v716;
                            v715 = (void *)(v717 + v718 * 48);
                            v722 = *(uint32_u *)v715;
                        } while (v722 != 0 && v722 != 0xb5201b29);
                        v720 = v722;
                    }
                    if (v720 == 0) {
                        v715 = NULL;
                    }
                }
                v723 = v715 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v715 + 16;
                *(uint64_u *)&g_147f00df0 = *(uint64_u *)(v723 + 16);
                *(uint128_t *)&g_147f00de0 = *(uint128_t *)v723;
                if (v593) {
                    v724 = NULL;
                } else {
                    v725 = v592 - 1;
                    v726 = *(uint64_u *)&g_14999e790;
                    v727 = v725 & 0x42a3fc8;
                    v724 = (void *)(v726 + v727 * 48);
                    v728 = *(uint32_u *)v724;
                    if (v728 == 0x95db3bf4 || v728 == 0) {
                        v729 = v728;
                    } else {
                        v730 = (void *)(v726 + 48);
                        v731 = v727;
                        do {
                            v731 = ((uint32_t)((v731 * 48 + (uint64_t)v730 - v726) >> 4) * 0xaaaaaaab) & v725;
                            v724 = (void *)(v726 + v731 * 48);
                            v732 = *(uint32_u *)v724;
                        } while (v732 != 0 && v732 != 0x95db3bf4);
                        v729 = v732;
                    }
                    if (v729 == 0) {
                        v724 = NULL;
                    }
                }
                v733 = v724 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v724 + 16;
                *(uint64_u *)&g_147f00dd0 = *(uint64_u *)(v733 + 16);
                *(uint128_t *)&g_147f00dc0 = *(uint128_t *)v733;
                if (v593) {
                    v734 = NULL;
                } else {
                    v735 = v592 - 1;
                    v736 = *(uint64_u *)&g_14999e790;
                    v737 = v735 & 0x33bd67cc;
                    v734 = (void *)(v736 + v737 * 48);
                    v738 = *(uint32_u *)v734;
                    if (v738 == 0) {
                        v739 = v738;
                    } else if (v738 == 0x1fa3e686) {
                        v739 = v738;
                    } else {
                        v740 = (void *)(v736 + 48);
                        do {
                            v737 = ((uint32_t)((v737 * 48 + (uint64_t)v740 - v736) >> 4) * 0xaaaaaaab) & v735;
                            v734 = (void *)(v736 + v737 * 48);
                            v741 = *(uint32_u *)v734;
                        } while (v741 != 0x1fa3e686 && v741 != 0);
                        v739 = v741;
                    }
                    if (v739 == 0) {
                        v734 = NULL;
                    }
                }
                v742 = v734 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v734 + 16;
                *(uint64_u *)&g_147f00db0 = *(uint64_u *)(v742 + 16);
                *(uint128_t *)&g_147f00da0 = *(uint128_t *)v742;
                if (v593) {
                    v743 = NULL;
                } else {
                    v744 = v592 - 1;
                    v745 = *(uint64_u *)&g_14999e790;
                    v746 = v744 & 0xfc723585;
                    v743 = (void *)(v745 + v746 * 48);
                    v747 = *(uint32_u *)v743;
                    if (v747 == 0xc0ffd4aa || v747 == 0) {
                        v748 = v747;
                    } else {
                        v749 = (void *)(v745 + 48);
                        do {
                            v746 = ((uint32_t)((v746 * 48 + (uint64_t)v749 - v745) >> 4) * 0xaaaaaaab) & v744;
                            v743 = (void *)(v745 + v746 * 48);
                            v750 = *(uint32_u *)v743;
                        } while (v750 != 0 && v750 != 0xc0ffd4aa);
                        v748 = v750;
                    }
                    if (v748 == 0) {
                        v743 = NULL;
                    }
                }
                v751 = v743 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v743 + 16;
                *(uint64_u *)&g_14a9452a0 = *(uint64_u *)(v751 + 16);
                *(uint128_t *)&g_14a945290 = *(uint128_t *)v751;
                if (v593) {
                    v752 = NULL;
                } else {
                    v753 = v592 - 1;
                    v754 = *(uint64_u *)&g_14999e790;
                    v755 = v753 & 0xe3df5a67;
                    v752 = (void *)(v754 + v755 * 48);
                    v756 = *(uint32_u *)v752;
                    if (v756 == 0xda0b98ab || v756 == 0) {
                        v757 = v756;
                    } else {
                        v758 = (void *)(v754 + 48);
                        do {
                            v755 = ((uint32_t)((v755 * 48 + (uint64_t)v758 - v754) >> 4) * 0xaaaaaaab) & v753;
                            v752 = (void *)(v754 + v755 * 48);
                            v759 = *(uint32_u *)v752;
                        } while (v759 != 0 && v759 != 0xda0b98ab);
                        v757 = v759;
                    }
                    if (v757 == 0) {
                        v752 = NULL;
                    }
                }
                v760 = v752 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v752 + 16;
                *(uint64_u *)&g_14a9452c0 = *(uint64_u *)(v760 + 16);
                *(uint128_t *)&g_14a9452b0 = *(uint128_t *)v760;
                if (v593) {
                    v761 = NULL;
                } else {
                    v762 = v592 - 1;
                    v763 = *(uint64_u *)&g_14999e790;
                    v764 = v762 & 0x1dd6d537;
                    v761 = (void *)(v763 + v764 * 48);
                    v765 = *(uint32_u *)v761;
                    if (v765 == 0) {
                        v766 = v765;
                    } else if (v765 == 0x65320233) {
                        v766 = v765;
                    } else {
                        v767 = (void *)(v763 + 48);
                        do {
                            v764 = ((uint32_t)((v764 * 48 + (uint64_t)v767 - v763) >> 4) * 0xaaaaaaab) & v762;
                            v761 = (void *)(v763 + v764 * 48);
                            v768 = *(uint32_u *)v761;
                        } while (v768 != 0x65320233 && v768 != 0);
                        v766 = v768;
                    }
                    if (v766 == 0) {
                        v761 = NULL;
                    }
                }
                v769 = v761 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v761 + 16;
                *(uint64_u *)&g_14a9452e0 = *(uint64_u *)(v769 + 16);
                *(uint128_t *)&g_14a9452d0 = *(uint128_t *)v769;
                if (v593) {
                    v770 = NULL;
                } else {
                    v771 = v592 - 1;
                    v772 = *(uint64_u *)&g_14999e790;
                    v773 = v771 & 0xa1b4fe70;
                    v770 = (void *)(v772 + v773 * 48);
                    v774 = *(uint32_u *)v770;
                    if (v774 == 0xa14f4dc6 || v774 == 0) {
                        v775 = v774;
                    } else {
                        v776 = (void *)(v772 + 48);
                        do {
                            v773 = ((uint32_t)((v773 * 48 + (uint64_t)v776 - v772) >> 4) * 0xaaaaaaab) & v771;
                            v770 = (void *)(v772 + v773 * 48);
                            v777 = *(uint32_u *)v770;
                        } while (v777 != 0 && v777 != 0xa14f4dc6);
                        v775 = v777;
                    }
                    if (v775 == 0) {
                        v770 = NULL;
                    }
                }
                v778 = v770 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v770 + 16;
                *(uint64_u *)&g_14788f980 = *(uint64_u *)(v778 + 16);
                *(uint128_t *)&g_14788f970 = *(uint128_t *)v778;
                if (v593) {
                    v779 = NULL;
                } else {
                    v780 = v592 - 1;
                    v781 = *(uint64_u *)&g_14999e790;
                    v782 = v780 & 0x65d5e63d;
                    v779 = (void *)(v781 + v782 * 48);
                    v783 = *(uint32_u *)v779;
                    if (v783 == 0xd1fe5208 || v783 == 0) {
                        v784 = v783;
                    } else {
                        v785 = (void *)(v781 + 48);
                        do {
                            v782 = ((uint32_t)((v782 * 48 + (uint64_t)v785 - v781) >> 4) * 0xaaaaaaab) & v780;
                            v779 = (void *)(v781 + v782 * 48);
                            v786 = *(uint32_u *)v779;
                        } while (v786 != 0 && v786 != 0xd1fe5208);
                        v784 = v786;
                    }
                    if (v784 == 0) {
                        v779 = NULL;
                    }
                }
                v787 = v779 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v779 + 16;
                *(uint64_u *)&g_1477be860 = *(uint64_u *)(v787 + 16);
                *(uint128_t *)&g_1477be850 = *(uint128_t *)v787;
                if (v593) {
                    v788 = NULL;
                } else {
                    v789 = v592 - 1;
                    v790 = *(uint64_u *)&g_14999e790;
                    v791 = v789 & 0xdd46f102;
                    v788 = (void *)(v790 + v791 * 48);
                    v792 = *(uint32_u *)v788;
                    if (v792 == 0) {
                        v793 = v792;
                    } else if (v792 == 0x631d329b) {
                        v793 = v792;
                    } else {
                        v794 = (void *)(v790 + 48);
                        do {
                            v791 = ((uint32_t)((v791 * 48 + (uint64_t)v794 - v790) >> 4) * 0xaaaaaaab) & v789;
                            v788 = (void *)(v790 + v791 * 48);
                            v795 = *(uint32_u *)v788;
                        } while (v795 != 0x631d329b && v795 != 0);
                        v793 = v795;
                    }
                    if (v793 == 0) {
                        v788 = NULL;
                    }
                }
                v796 = v788 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v788 + 16;
                *(uint64_u *)&g_14875e6a0 = *(uint64_u *)(v796 + 16);
                *(uint128_t *)&g_14875e690 = *(uint128_t *)v796;
                if (v593) {
                    v797 = NULL;
                } else {
                    v798 = v592 - 1;
                    v799 = *(uint64_u *)&g_14999e790;
                    v800 = v798 & 0xf8b0292b;
                    v797 = (void *)(v799 + v800 * 48);
                    v801 = *(uint32_u *)v797;
                    if (v801 == 0) {
                        v802 = v801;
                    } else if (v801 == 0x3737264f) {
                        v802 = v801;
                    } else {
                        v803 = (void *)(v799 + 48);
                        do {
                            v800 = ((uint32_t)((v800 * 48 + (uint64_t)v803 - v799) >> 4) * 0xaaaaaaab) & v798;
                            v797 = (void *)(v799 + v800 * 48);
                            v804 = *(uint32_u *)v797;
                        } while (v804 != 0x3737264f && v804 != 0);
                        v802 = v804;
                    }
                    if (v802 == 0) {
                        v797 = NULL;
                    }
                }
                v805 = v797 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v797 + 16;
                *(uint64_u *)&g_14875e680 = *(uint64_u *)(v805 + 16);
                *(uint128_t *)&g_14875e670 = *(uint128_t *)v805;
                if (v593) {
                    v806 = NULL;
                } else {
                    v807 = v592 - 1;
                    v808 = *(uint64_u *)&g_14999e790;
                    v809 = v807 & 0xbf9330c8;
                    v810 = *(uint32_u *)(v808 + v809 * 48);
                    if (v810 != 0) {
                        if (v810 != 0x23c38c8e) {
                            v811 = (void *)(v808 + 48);
                            do {
                                v809 = ((uint32_t)((v809 * 48 + (uint64_t)v811 - v808) >> 4) * 0xaaaaaaab) & v807;
                                v812 = *(uint32_u *)(v808 + v809 * 48);
                            } while (v812 != 0x23c38c8e && v812 != 0);
                        }
                    }
                    v813 = v807 & 0x7ed6d294;
                    v806 = (void *)(v808 + v813 * 48);
                    v814 = *(uint32_u *)v806;
                    if (v814 == 0) {
                        v815 = v814;
                    } else if (v814 == 0x186ba521) {
                        v815 = v814;
                    } else {
                        v816 = (void *)(v808 + 48);
                        do {
                            v813 = ((uint32_t)((v813 * 48 + (uint64_t)v816 - v808) >> 4) * 0xaaaaaaab) & v807;
                            v806 = (void *)(v808 + v813 * 48);
                            v817 = *(uint32_u *)v806;
                        } while (v817 != 0x186ba521 && v817 != 0);
                        v815 = v817;
                    }
                    if (v815 == 0) {
                        v806 = NULL;
                    }
                }
                v818 = v806 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v806 + 16;
                *(uint64_u *)&g_149a9f790 = *(uint64_u *)(v818 + 16);
                *(uint128_t *)&g_149a9f780 = *(uint128_t *)v818;
                if (v593) {
                    v819 = NULL;
                } else {
                    v820 = v592 - 1;
                    v821 = *(uint64_u *)&g_14999e790;
                    v822 = v820 & 0xf26061a8;
                    v819 = (void *)(v821 + v822 * 48);
                    v823 = *(uint32_u *)v819;
                    if (v823 == 0) {
                        v824 = v823;
                    } else if (v823 == 0x6ef7b74d) {
                        v824 = v823;
                    } else {
                        v825 = (void *)(v821 + 48);
                        do {
                            v822 = ((uint32_t)((v822 * 48 + (uint64_t)v825 - v821) >> 4) * 0xaaaaaaab) & v820;
                            v819 = (void *)(v821 + v822 * 48);
                            v826 = *(uint32_u *)v819;
                        } while (v826 != 0x6ef7b74d && v826 != 0);
                        v824 = v826;
                    }
                    if (v824 == 0) {
                        v819 = NULL;
                    }
                }
                v827 = v819 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v819 + 16;
                *(uint64_u *)&g_148fdcee0 = *(uint64_u *)(v827 + 16);
                *(uint128_t *)&g_148fdced0 = *(uint128_t *)v827;
                if (v593) {
                    v828 = NULL;
                } else {
                    v829 = v592 - 1;
                    v830 = *(uint64_u *)&g_14999e790;
                    v831 = v829 & 0x6b007843;
                    v828 = (void *)(v830 + v831 * 48);
                    v832 = *(uint32_u *)v828;
                    if (v832 == 0) {
                        v833 = v832;
                    } else if (v832 == 0x7c49d30e) {
                        v833 = v832;
                    } else {
                        v834 = (void *)(v830 + 48);
                        do {
                            v831 = ((uint32_t)((v831 * 48 + (uint64_t)v834 - v830) >> 4) * 0xaaaaaaab) & v829;
                            v828 = (void *)(v830 + v831 * 48);
                            v835 = *(uint32_u *)v828;
                        } while (v835 != 0x7c49d30e && v835 != 0);
                        v833 = v835;
                    }
                    if (v833 == 0) {
                        v828 = NULL;
                    }
                }
                v836 = v828 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v828 + 16;
                *(uint64_u *)&g_148fdcea0 = *(uint64_u *)(v836 + 16);
                *(uint128_t *)&g_148fdce90 = *(uint128_t *)v836;
                if (v593) {
                    v837 = NULL;
                } else {
                    v838 = v592 - 1;
                    v839 = *(uint64_u *)&g_14999e790;
                    v840 = v838 & 0x24c85199;
                    v837 = (void *)(v839 + v840 * 48);
                    v841 = *(uint32_u *)v837;
                    if (v841 == 0xd0593ed5 || v841 == 0) {
                        v842 = v841;
                    } else {
                        v843 = (void *)(v839 + 48);
                        do {
                            v840 = ((uint32_t)((v840 * 48 + (uint64_t)v843 - v839) >> 4) * 0xaaaaaaab) & v838;
                            v837 = (void *)(v839 + v840 * 48);
                            v844 = *(uint32_u *)v837;
                        } while (v844 != 0 && v844 != 0xd0593ed5);
                        v842 = v844;
                    }
                    if (v842 == 0) {
                        v837 = NULL;
                    }
                }
                v845 = v837 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v837 + 16;
                *(uint64_u *)&g_149dc2410 = *(uint64_u *)(v845 + 16);
                v846 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_149dc2400 = *(uint128_t *)v845;
                v847 = v846 == 0;
                if (v847) {
                    v848 = NULL;
                } else {
                    v849 = v846 - 1;
                    v850 = *(uint64_u *)&g_14999e790;
                    v851 = v849 & 0xea1badb6;
                    v848 = (void *)(v850 + v851 * 48);
                    v852 = *(uint32_u *)v848;
                    if (v852 == 0) {
                        v853 = v852;
                    } else if (v852 == 0xafdd6f) {
                        v853 = v852;
                    } else {
                        v854 = (void *)(v850 + 48);
                        do {
                            v851 = ((uint32_t)((v851 * 48 + (uint64_t)v854 - v850) >> 4) * 0xaaaaaaab) & v849;
                            v848 = (void *)(v850 + v851 * 48);
                            v855 = *(uint32_u *)v848;
                        } while (v855 != 0xafdd6f && v855 != 0);
                        v853 = v855;
                    }
                    if (v853 == 0) {
                        v848 = NULL;
                    }
                }
                v856 = v848 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v848 + 16;
                *(uint64_u *)&g_1477be960 = *(uint64_u *)(v856 + 16);
                *(uint128_t *)&g_1477be950 = *(uint128_t *)v856;
                if (v847) {
                    v857 = NULL;
                } else {
                    v858 = v846 - 1;
                    v859 = *(uint64_u *)&g_14999e790;
                    v860 = v858 & 0xb5c0bae0;
                    v857 = (void *)(v859 + v860 * 48);
                    v861 = *(uint32_u *)v857;
                    if (v861 == 0) {
                        v862 = v861;
                    } else if (v861 == 0x6f0b4ec6) {
                        v862 = v861;
                    } else {
                        v863 = (void *)(v859 + 48);
                        do {
                            v860 = ((uint32_t)((v860 * 48 + (uint64_t)v863 - v859) >> 4) * 0xaaaaaaab) & v858;
                            v857 = (void *)(v859 + v860 * 48);
                            v864 = *(uint32_u *)v857;
                        } while (v864 != 0x6f0b4ec6 && v864 != 0);
                        v862 = v864;
                    }
                    if (v862 == 0) {
                        v857 = NULL;
                    }
                }
                v865 = v857 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v857 + 16;
                *(uint64_u *)&g_14ab45de0 = *(uint64_u *)(v865 + 16);
                *(uint128_t *)&g_14ab45dd0 = *(uint128_t *)v865;
                if (v847) {
                    v866 = NULL;
                } else {
                    v867 = v846 - 1;
                    v868 = *(uint64_u *)&g_14999e790;
                    v869 = v867 & 0x9740da38;
                    v866 = (void *)(v868 + v869 * 48);
                    v870 = *(uint32_u *)v866;
                    if (v870 == 0) {
                        v871 = v870;
                    } else if (v870 == 0x4e0dee65) {
                        v871 = v870;
                    } else {
                        v872 = (void *)(v868 + 48);
                        do {
                            v869 = ((uint32_t)((v869 * 48 + (uint64_t)v872 - v868) >> 4) * 0xaaaaaaab) & v867;
                            v866 = (void *)(v868 + v869 * 48);
                            v873 = *(uint32_u *)v866;
                        } while (v873 != 0x4e0dee65 && v873 != 0);
                        v871 = v873;
                    }
                    if (v871 == 0) {
                        v866 = NULL;
                    }
                }
                v874 = v866 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v866 + 16;
                *(uint64_u *)&g_147f04490 = *(uint64_u *)(v874 + 16);
                *(uint128_t *)&g_147f04480 = *(uint128_t *)v874;
                if (v847) {
                    v875 = NULL;
                } else {
                    v876 = v846 - 1;
                    v877 = *(uint64_u *)&g_14999e790;
                    v878 = v876 & 0x9addbc82;
                    v875 = (void *)(v877 + v878 * 48);
                    v879 = *(uint32_u *)v875;
                    if (v879 == 0) {
                        v880 = v879;
                    } else if (v879 == 0x1a53e8e4) {
                        v880 = v879;
                    } else {
                        v881 = (void *)(v877 + 48);
                        do {
                            v878 = ((uint32_t)((v878 * 48 + (uint64_t)v881 - v877) >> 4) * 0xaaaaaaab) & v876;
                            v875 = (void *)(v877 + v878 * 48);
                            v882 = *(uint32_u *)v875;
                        } while (v882 != 0x1a53e8e4 && v882 != 0);
                        v880 = v882;
                    }
                    if (v880 == 0) {
                        v875 = NULL;
                    }
                }
                v883 = v875 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v875 + 16;
                *(uint64_u *)&g_14999e7f0 = *(uint64_u *)(v883 + 16);
                *(uint128_t *)&g_14999e7e0 = *(uint128_t *)v883;
                if (v847) {
                    v884 = NULL;
                } else {
                    v885 = v846 - 1;
                    v886 = *(uint64_u *)&g_14999e790;
                    v887 = v885 & 0x245567d8;
                    v884 = (void *)(v886 + v887 * 48);
                    v888 = *(uint32_u *)v884;
                    if (v888 == 0xb73ea7d6 || v888 == 0) {
                        v889 = v888;
                    } else {
                        v890 = (void *)(v886 + 48);
                        do {
                            v887 = ((uint32_t)((v887 * 48 + (uint64_t)v890 - v886) >> 4) * 0xaaaaaaab) & v885;
                            v884 = (void *)(v886 + v887 * 48);
                            v891 = *(uint32_u *)v884;
                        } while (v891 != 0 && v891 != 0xb73ea7d6);
                        v889 = v891;
                    }
                    if (v889 == 0) {
                        v884 = NULL;
                    }
                }
                v892 = v884 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v884 + 16;
                *(uint64_u *)&g_149a62630 = *(uint64_u *)(v892 + 16);
                *(uint128_t *)&g_149a62620 = *(uint128_t *)v892;
                if (v847) {
                    v893 = NULL;
                } else {
                    v894 = v846 - 1;
                    v895 = *(uint64_u *)&g_14999e790;
                    v896 = v894 & 0x2e184fdf;
                    v897 = *(uint32_u *)(v895 + v896 * 48);
                    if (v897 != 0) {
                        if (v897 != 0x4be46800) {
                            v898 = (void *)(v895 + 48);
                            do {
                                v896 = ((uint32_t)((v896 * 48 + (uint64_t)v898 - v895) >> 4) * 0xaaaaaaab) & v894;
                                v899 = *(uint32_u *)(v895 + v896 * 48);
                            } while (v899 != 0x4be46800 && v899 != 0);
                        }
                    }
                    v900 = v894 & 0x2c990777;
                    v893 = (void *)(v895 + v900 * 48);
                    v901 = *(uint32_u *)v893;
                    if (v901 == 0) {
                        v902 = v901;
                    } else if (v901 == 0xe1679c2) {
                        v902 = v901;
                    } else {
                        v903 = (void *)(v895 + 48);
                        do {
                            v900 = ((uint32_t)((v900 * 48 + (uint64_t)v903 - v895) >> 4) * 0xaaaaaaab) & v894;
                            v893 = (void *)(v895 + v900 * 48);
                            v904 = *(uint32_u *)v893;
                        } while (v904 != 0xe1679c2 && v904 != 0);
                        v902 = v904;
                    }
                    if (v902 == 0) {
                        v893 = NULL;
                    }
                }
                v905 = v893 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v893 + 16;
                *(uint64_u *)&g_149e40510 = *(uint64_u *)(v905 + 16);
                *(uint128_t *)&g_149e40500 = *(uint128_t *)v905;
                if (v847) {
                    v906 = NULL;
                } else {
                    v907 = v846 - 1;
                    v908 = *(uint64_u *)&g_14999e790;
                    v909 = v907 & 0x6d12da49;
                    v906 = (void *)(v908 + v909 * 48);
                    v910 = *(uint32_u *)v906;
                    if (v910 == 0) {
                        v911 = v910;
                    } else if (v910 == 0x47b400ae) {
                        v911 = v910;
                    } else {
                        v912 = (void *)(v908 + 48);
                        do {
                            v909 = ((uint32_t)((v909 * 48 + (uint64_t)v912 - v908) >> 4) * 0xaaaaaaab) & v907;
                            v906 = (void *)(v908 + v909 * 48);
                            v913 = *(uint32_u *)v906;
                        } while (v913 != 0x47b400ae && v913 != 0);
                        v911 = v913;
                    }
                    if (v911 == 0) {
                        v906 = NULL;
                    }
                }
                v914 = v906 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v906 + 16;
                *(uint64_u *)&g_147c1cbe0 = *(uint64_u *)(v914 + 16);
                *(uint128_t *)&g_147c1cbd0 = *(uint128_t *)v914;
                if (v847) {
                    v915 = NULL;
                } else {
                    v916 = v846 - 1;
                    v917 = *(uint64_u *)&g_14999e790;
                    v918 = v916 & 0x80cb8a9a;
                    v915 = (void *)(v917 + v918 * 48);
                    v919 = *(uint32_u *)v915;
                    if (v919 == 0) {
                        v920 = v919;
                    } else if (v919 == 0x6f244e18) {
                        v920 = v919;
                    } else {
                        v921 = (void *)(v917 + 48);
                        do {
                            v918 = ((uint32_t)((v918 * 48 + (uint64_t)v921 - v917) >> 4) * 0xaaaaaaab) & v916;
                            v915 = (void *)(v917 + v918 * 48);
                            v922 = *(uint32_u *)v915;
                        } while (v922 != 0x6f244e18 && v922 != 0);
                        v920 = v922;
                    }
                    if (v920 == 0) {
                        v915 = NULL;
                    }
                }
                v923 = v915 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v915 + 16;
                *(uint64_u *)&g_147c1cba0 = *(uint64_u *)(v923 + 16);
                *(uint128_t *)&g_147c1cb90 = *(uint128_t *)v923;
                if (v847) {
                    v924 = NULL;
                } else {
                    v925 = v846 - 1;
                    v926 = *(uint64_u *)&g_14999e790;
                    v927 = v925 & 0x78875d84;
                    v924 = (void *)(v926 + v927 * 48);
                    v928 = *(uint32_u *)v924;
                    if (v928 == 0) {
                        v929 = v928;
                    } else if (v928 == 0x24c17ca) {
                        v929 = v928;
                    } else {
                        v930 = (void *)(v926 + 48);
                        do {
                            v927 = ((uint32_t)((v927 * 48 + (uint64_t)v930 - v926) >> 4) * 0xaaaaaaab) & v925;
                            v924 = (void *)(v926 + v927 * 48);
                            v931 = *(uint32_u *)v924;
                        } while (v931 != 0x24c17ca && v931 != 0);
                        v929 = v931;
                    }
                    if (v929 == 0) {
                        v924 = NULL;
                    }
                }
                v932 = v924 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v924 + 16;
                *(uint64_u *)&g_147c1cbc0 = *(uint64_u *)(v932 + 16);
                *(uint128_t *)&g_147c1cbb0 = *(uint128_t *)v932;
                if (v847) {
                    v933 = NULL;
                } else {
                    v934 = v846 - 1;
                    v935 = *(uint64_u *)&g_14999e790;
                    v936 = v934 & 0x74f10a23;
                    v933 = (void *)(v935 + v936 * 48);
                    v937 = *(uint32_u *)v933;
                    if (v937 == 0) {
                        v938 = v937;
                    } else if (v937 == 0x159f9fa5) {
                        v938 = v937;
                    } else {
                        v939 = (void *)(v935 + 48);
                        do {
                            v936 = ((uint32_t)((v936 * 48 + (uint64_t)v939 - v935) >> 4) * 0xaaaaaaab) & v934;
                            v933 = (void *)(v935 + v936 * 48);
                            v940 = *(uint32_u *)v933;
                        } while (v940 != 0x159f9fa5 && v940 != 0);
                        v938 = v940;
                    }
                    if (v938 == 0) {
                        v933 = NULL;
                    }
                }
                v941 = v933 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v933 + 16;
                *(uint64_u *)&g_149247e70 = *(uint64_u *)(v941 + 16);
                *(uint128_t *)&g_149247e60 = *(uint128_t *)v941;
                if (v847) {
                    v942 = NULL;
                } else {
                    v943 = v846 - 1;
                    v944 = *(uint64_u *)&g_14999e790;
                    v945 = v943 & 0x135dee77;
                    v942 = (void *)(v944 + v945 * 48);
                    v946 = *(uint32_u *)v942;
                    if (v946 == 0xf50280eb || v946 == 0) {
                        v947 = v946;
                    } else {
                        v948 = (void *)(v944 + 48);
                        do {
                            v945 = ((uint32_t)((v945 * 48 + (uint64_t)v948 - v944) >> 4) * 0xaaaaaaab) & v943;
                            v942 = (void *)(v944 + v945 * 48);
                            v949 = *(uint32_u *)v942;
                        } while (v949 != 0 && v949 != 0xf50280eb);
                        v947 = v949;
                    }
                    if (v947 == 0) {
                        v942 = NULL;
                    }
                }
                v950 = v942 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v942 + 16;
                *(uint64_u *)&g_14788f9a0 = *(uint64_u *)(v950 + 16);
                *(uint128_t *)&g_14788f990 = *(uint128_t *)v950;
                if (v847) {
                    v951 = NULL;
                } else {
                    v952 = v846 - 1;
                    v953 = *(uint64_u *)&g_14999e790;
                    v954 = v952 & 0x25e9e74;
                    v951 = (void *)(v953 + v954 * 48);
                    v955 = *(uint32_u *)v951;
                    if (v955 == 0x8d2b6439 || v955 == 0) {
                        v956 = v955;
                    } else {
                        v957 = (void *)(v953 + 48);
                        v958 = v954;
                        do {
                            v958 = ((uint32_t)((v958 * 48 + (uint64_t)v957 - v953) >> 4) * 0xaaaaaaab) & v952;
                            v951 = (void *)(v953 + v958 * 48);
                            v959 = *(uint32_u *)v951;
                        } while (v959 != 0 && v959 != 0x8d2b6439);
                        v956 = v959;
                    }
                    if (v956 == 0) {
                        v951 = NULL;
                    }
                }
                v960 = v951 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v951 + 16;
                *(uint64_u *)&g_148fdcec0 = *(uint64_u *)(v960 + 16);
                *(uint128_t *)&g_148fdceb0 = *(uint128_t *)v960;
                if (v847) {
                    v961 = NULL;
                } else {
                    v962 = v846 - 1;
                    v963 = *(uint64_u *)&g_14999e790;
                    v964 = v962 & 0x1b1e5d73;
                    v961 = (void *)(v963 + v964 * 48);
                    v965 = *(uint32_u *)v961;
                    if (v965 == 0xaae44cab || v965 == 0) {
                        v966 = v965;
                    } else {
                        v967 = (void *)(v963 + 48);
                        do {
                            v964 = ((uint32_t)((v964 * 48 + (uint64_t)v967 - v963) >> 4) * 0xaaaaaaab) & v962;
                            v961 = (void *)(v963 + v964 * 48);
                            v968 = *(uint32_u *)v961;
                        } while (v968 != 0 && v968 != 0xaae44cab);
                        v966 = v968;
                    }
                    if (v966 == 0) {
                        v961 = NULL;
                    }
                }
                v969 = v961 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v961 + 16;
                *(uint64_u *)&g_1491ace90 = *(uint64_u *)(v969 + 16);
                *(uint128_t *)&g_1491ace80 = *(uint128_t *)v969;
                if (v847) {
                    v970 = NULL;
                } else {
                    v971 = v846 - 1;
                    v972 = *(uint64_u *)&g_14999e790;
                    v973 = v971 & 0x5037e832;
                    v970 = (void *)(v972 + v973 * 48);
                    v974 = *(uint32_u *)v970;
                    if (v974 == 0xf6b2a6f8 || v974 == 0) {
                        v975 = v974;
                    } else {
                        v976 = (void *)(v972 + 48);
                        do {
                            v973 = ((uint32_t)((v973 * 48 + (uint64_t)v976 - v972) >> 4) * 0xaaaaaaab) & v971;
                            v970 = (void *)(v972 + v973 * 48);
                            v977 = *(uint32_u *)v970;
                        } while (v977 != 0 && v977 != 0xf6b2a6f8);
                        v975 = v977;
                    }
                    if (v975 == 0) {
                        v970 = NULL;
                    }
                }
                v978 = v970 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v970 + 16;
                *(uint64_u *)&g_149247f20 = *(uint64_u *)(v978 + 16);
                *(uint128_t *)&g_149247f10 = *(uint128_t *)v978;
                if (v847) {
                    v979 = NULL;
                } else {
                    v980 = v846 - 1;
                    v981 = *(uint64_u *)&g_14999e790;
                    v982 = v980 & 0xeb0ef06f;
                    v979 = (void *)(v981 + v982 * 48);
                    v983 = *(uint32_u *)v979;
                    if (v983 == 0xf3c2e5d0 || v983 == 0) {
                        v984 = v983;
                    } else {
                        v985 = (void *)(v981 + 48);
                        do {
                            v982 = ((uint32_t)((v982 * 48 + (uint64_t)v985 - v981) >> 4) * 0xaaaaaaab) & v980;
                            v979 = (void *)(v981 + v982 * 48);
                            v986 = *(uint32_u *)v979;
                        } while (v986 != 0 && v986 != 0xf3c2e5d0);
                        v984 = v986;
                    }
                    if (v984 == 0) {
                        v979 = NULL;
                    }
                }
                v987 = v979 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v979 + 16;
                *(uint64_u *)&g_14929c560 = *(uint64_u *)(v987 + 16);
                *(uint128_t *)&g_14929c550 = *(uint128_t *)v987;
                if (v847) {
                    v988 = NULL;
                } else {
                    v989 = v846 - 1;
                    v990 = *(uint64_u *)&g_14999e790;
                    v991 = v989 & 0x2c7e0be6;
                    v988 = (void *)(v990 + v991 * 48);
                    v992 = *(uint32_u *)v988;
                    if (v992 == 0xb96b1eb5 || v992 == 0) {
                        v993 = v992;
                    } else {
                        v994 = (void *)(v990 + 48);
                        do {
                            v991 = ((uint32_t)((v991 * 48 + (uint64_t)v994 - v990) >> 4) * 0xaaaaaaab) & v989;
                            v988 = (void *)(v990 + v991 * 48);
                            v995 = *(uint32_u *)v988;
                        } while (v995 != 0 && v995 != 0xb96b1eb5);
                        v993 = v995;
                    }
                    if (v993 == 0) {
                        v988 = NULL;
                    }
                }
                v996 = v988 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v988 + 16;
                *(uint64_u *)&g_14929c4c0 = *(uint64_u *)(v996 + 16);
                *(uint128_t *)&g_14929c4b0 = *(uint128_t *)v996;
                if (v847) {
                    v997 = NULL;
                } else {
                    v998 = v846 - 1;
                    v999 = *(uint64_u *)&g_14999e790;
                    v1000 = v998 & 0x170b8396;
                    v997 = (void *)(v999 + v1000 * 48);
                    v1001 = *(uint32_u *)v997;
                    if (v1001 == 0xf5ea4278 || v1001 == 0) {
                        v1002 = v1001;
                    } else {
                        v1003 = (void *)(v999 + 48);
                        do {
                            v1000 = ((uint32_t)((v1000 * 48 + (uint64_t)v1003 - v999) >> 4) * 0xaaaaaaab) & v998;
                            v997 = (void *)(v999 + v1000 * 48);
                            v1004 = *(uint32_u *)v997;
                        } while (v1004 != 0 && v1004 != 0xf5ea4278);
                        v1002 = v1004;
                    }
                    if (v1002 == 0) {
                        v997 = NULL;
                    }
                }
                v1005 = v997 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v997 + 16;
                *(uint64_u *)&g_14929c5c0 = *(uint64_u *)(v1005 + 16);
                *(uint128_t *)&g_14929c5b0 = *(uint128_t *)v1005;
                if (v847) {
                    v1006 = NULL;
                } else {
                    v1007 = v846 - 1;
                    v1008 = *(uint64_u *)&g_14999e790;
                    v1009 = v1007 & 0xccaf1230;
                    v1006 = (void *)(v1008 + v1009 * 48);
                    v1010 = *(uint32_u *)v1006;
                    if (v1010 == 0xcb1b7cdc || v1010 == 0) {
                        v1011 = v1010;
                    } else {
                        v1012 = (void *)(v1008 + 48);
                        do {
                            v1009 = ((uint32_t)((v1009 * 48 + (uint64_t)v1012 - v1008) >> 4) * 0xaaaaaaab) & v1007;
                            v1006 = (void *)(v1008 + v1009 * 48);
                            v1013 = *(uint32_u *)v1006;
                        } while (v1013 != 0 && v1013 != 0xcb1b7cdc);
                        v1011 = v1013;
                    }
                    if (v1011 == 0) {
                        v1006 = NULL;
                    }
                }
                v1014 = v1006 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1006 + 16;
                *(uint64_u *)&g_14929c5e0 = *(uint64_u *)(v1014 + 16);
                *(uint128_t *)&g_14929c5d0 = *(uint128_t *)v1014;
                if (v847) {
                    v1015 = NULL;
                } else {
                    v1016 = v846 - 1;
                    v1017 = *(uint64_u *)&g_14999e790;
                    v1018 = v1016 & 0xb58c500c;
                    v1015 = (void *)(v1017 + v1018 * 48);
                    v1019 = *(uint32_u *)v1015;
                    if (v1019 == 0) {
                        v1020 = v1019;
                    } else if (v1019 == 0x6180eae0) {
                        v1020 = v1019;
                    } else {
                        v1021 = (void *)(v1017 + 48);
                        do {
                            v1018 = ((uint32_t)((v1018 * 48 + (uint64_t)v1021 - v1017) >> 4) * 0xaaaaaaab) & v1016;
                            v1015 = (void *)(v1017 + v1018 * 48);
                            v1022 = *(uint32_u *)v1015;
                        } while (v1022 != 0x6180eae0 && v1022 != 0);
                        v1020 = v1022;
                    }
                    if (v1020 == 0) {
                        v1015 = NULL;
                    }
                }
                v1023 = v1015 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1015 + 16;
                *(uint64_u *)&g_14929c580 = *(uint64_u *)(v1023 + 16);
                *(uint128_t *)&g_14929c570 = *(uint128_t *)v1023;
                if (v847) {
                    v1024 = NULL;
                } else {
                    v1025 = v846 - 1;
                    v1026 = *(uint64_u *)&g_14999e790;
                    v1027 = v1025 & 0xc961e82b;
                    v1024 = (void *)(v1026 + v1027 * 48);
                    v1028 = *(uint32_u *)v1024;
                    if (v1028 == 0x91f56a3e || v1028 == 0) {
                        v1029 = v1028;
                    } else {
                        v1030 = (void *)(v1026 + 48);
                        do {
                            v1027 = ((uint32_t)((v1027 * 48 + (uint64_t)v1030 - v1026) >> 4) * 0xaaaaaaab) & v1025;
                            v1024 = (void *)(v1026 + v1027 * 48);
                            v1031 = *(uint32_u *)v1024;
                        } while (v1031 != 0 && v1031 != 0x91f56a3e);
                        v1029 = v1031;
                    }
                    if (v1029 == 0) {
                        v1024 = NULL;
                    }
                }
                v1032 = v1024 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1024 + 16;
                *(uint64_u *)&g_14924f970 = *(uint64_u *)(v1032 + 16);
                *(uint128_t *)&g_14924f960 = *(uint128_t *)v1032;
                if (v847) {
                    v1033 = NULL;
                } else {
                    v1034 = v846 - 1;
                    v1035 = *(uint64_u *)&g_14999e790;
                    v1036 = v1034 & 0xd2db34c5;
                    v1033 = (void *)(v1035 + v1036 * 48);
                    v1037 = *(uint32_u *)v1033;
                    if (v1037 == 0xabe67fcb || v1037 == 0) {
                        v1038 = v1037;
                    } else {
                        v1039 = (void *)(v1035 + 48);
                        do {
                            v1036 = ((uint32_t)((v1036 * 48 + (uint64_t)v1039 - v1035) >> 4) * 0xaaaaaaab) & v1034;
                            v1033 = (void *)(v1035 + v1036 * 48);
                            v1040 = *(uint32_u *)v1033;
                        } while (v1040 != 0 && v1040 != 0xabe67fcb);
                        v1038 = v1040;
                    }
                    if (v1038 == 0) {
                        v1033 = NULL;
                    }
                }
                v1041 = v1033 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1033 + 16;
                *(uint64_u *)&g_14924f990 = *(uint64_u *)(v1041 + 16);
                *(uint128_t *)&g_14924f980 = *(uint128_t *)v1041;
                if (v847) {
                    v1042 = NULL;
                } else {
                    v1043 = v846 - 1;
                    v1044 = *(uint64_u *)&g_14999e790;
                    v1045 = v1043 & 0x4f945756;
                    v1042 = (void *)(v1044 + v1045 * 48);
                    v1046 = *(uint32_u *)v1042;
                    if (v1046 == 0xd1740826 || v1046 == 0) {
                        v1047 = v1046;
                    } else {
                        v1048 = (void *)(v1044 + 48);
                        do {
                            v1045 = ((uint32_t)((v1045 * 48 + (uint64_t)v1048 - v1044) >> 4) * 0xaaaaaaab) & v1043;
                            v1042 = (void *)(v1044 + v1045 * 48);
                            v1049 = *(uint32_u *)v1042;
                        } while (v1049 != 0 && v1049 != 0xd1740826);
                        v1047 = v1049;
                    }
                    if (v1047 == 0) {
                        v1042 = NULL;
                    }
                }
                v1050 = v1042 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1042 + 16;
                *(uint64_u *)&g_14924f9e0 = *(uint64_u *)(v1050 + 16);
                *(uint128_t *)&g_14924f9d0 = *(uint128_t *)v1050;
                if (v847) {
                    v1051 = NULL;
                } else {
                    v1052 = v846 - 1;
                    v1053 = *(uint64_u *)&g_14999e790;
                    v1054 = v1052 & 0xdb5c2299;
                    v1051 = (void *)(v1053 + v1054 * 48);
                    v1055 = *(uint32_u *)v1051;
                    if (v1055 == 0xc6349bef || v1055 == 0) {
                        v1056 = v1055;
                    } else {
                        v1057 = (void *)(v1053 + 48);
                        do {
                            v1054 = ((uint32_t)((v1054 * 48 + (uint64_t)v1057 - v1053) >> 4) * 0xaaaaaaab) & v1052;
                            v1051 = (void *)(v1053 + v1054 * 48);
                            v1058 = *(uint32_u *)v1051;
                        } while (v1058 != 0 && v1058 != 0xc6349bef);
                        v1056 = v1058;
                    }
                    if (v1056 == 0) {
                        v1051 = NULL;
                    }
                }
                v1059 = v1051 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1051 + 16;
                *(uint64_u *)&g_14924fa00 = *(uint64_u *)(v1059 + 16);
                *(uint128_t *)&g_14924f9f0 = *(uint128_t *)v1059;
                if (v847) {
                    v1060 = NULL;
                } else {
                    v1061 = v846 - 1;
                    v1062 = *(uint64_u *)&g_14999e790;
                    v1063 = v1061 & 0x97d2e87d;
                    v1060 = (void *)(v1062 + v1063 * 48);
                    v1064 = *(uint32_u *)v1060;
                    if (v1064 == 0xf95f3ed9 || v1064 == 0) {
                        v1065 = v1064;
                    } else {
                        v1066 = (void *)(v1062 + 48);
                        do {
                            v1063 = ((uint32_t)((v1063 * 48 + (uint64_t)v1066 - v1062) >> 4) * 0xaaaaaaab) & v1061;
                            v1060 = (void *)(v1062 + v1063 * 48);
                            v1067 = *(uint32_u *)v1060;
                        } while (v1067 != 0 && v1067 != 0xf95f3ed9);
                        v1065 = v1067;
                    }
                    if (v1065 == 0) {
                        v1060 = NULL;
                    }
                }
                v1068 = v1060 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1060 + 16;
                *(uint64_u *)&g_1478b01c0 = *(uint64_u *)(v1068 + 16);
                *(uint128_t *)&g_1478b01b0 = *(uint128_t *)v1068;
                if (v847) {
                    v1069 = NULL;
                } else {
                    v1070 = v846 - 1;
                    v1071 = *(uint64_u *)&g_14999e790;
                    v1072 = v1070 & 0xca0d321a;
                    v1069 = (void *)(v1071 + v1072 * 48);
                    v1073 = *(uint32_u *)v1069;
                    if (v1073 == 0) {
                        v1074 = v1073;
                    } else if (v1073 == 0x1ebb23c) {
                        v1074 = v1073;
                    } else {
                        v1075 = (void *)(v1071 + 48);
                        do {
                            v1072 = ((uint32_t)((v1072 * 48 + (uint64_t)v1075 - v1071) >> 4) * 0xaaaaaaab) & v1070;
                            v1069 = (void *)(v1071 + v1072 * 48);
                            v1076 = *(uint32_u *)v1069;
                        } while (v1076 != 0x1ebb23c && v1076 != 0);
                        v1074 = v1076;
                    }
                    if (v1074 == 0) {
                        v1069 = NULL;
                    }
                }
                v1077 = v1069 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1069 + 16;
                *(uint64_u *)&g_147efbf80 = *(uint64_u *)(v1077 + 16);
                *(uint128_t *)&g_147efbf70 = *(uint128_t *)v1077;
                if (v847) {
                    v1078 = NULL;
                } else {
                    v1079 = v846 - 1;
                    v1080 = *(uint64_u *)&g_14999e790;
                    v1081 = v1079 & 0xc803bd52;
                    v1078 = (void *)(v1080 + v1081 * 48);
                    v1082 = *(uint32_u *)v1078;
                    if (v1082 == 0) {
                        v1083 = v1082;
                    } else if (v1082 == 0xac6fe3f) {
                        v1083 = v1082;
                    } else {
                        v1084 = (void *)(v1080 + 48);
                        do {
                            v1081 = ((uint32_t)((v1081 * 48 + (uint64_t)v1084 - v1080) >> 4) * 0xaaaaaaab) & v1079;
                            v1078 = (void *)(v1080 + v1081 * 48);
                            v1085 = *(uint32_u *)v1078;
                        } while (v1085 != 0xac6fe3f && v1085 != 0);
                        v1083 = v1085;
                    }
                    if (v1083 == 0) {
                        v1078 = NULL;
                    }
                }
                v1086 = v1078 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1078 + 16;
                *(uint64_u *)&g_148efe390 = *(uint64_u *)(v1086 + 16);
                *(uint128_t *)&g_148efe380 = *(uint128_t *)v1086;
                if (v847) {
                    v1087 = NULL;
                } else {
                    v1088 = v846 - 1;
                    v1089 = *(uint64_u *)&g_14999e790;
                    v1090 = v1088 & 0xd4a83421;
                    v1087 = (void *)(v1089 + v1090 * 48);
                    v1091 = *(uint32_u *)v1087;
                    if (v1091 == 0xb54b896e || v1091 == 0) {
                        v1092 = v1091;
                    } else {
                        v1093 = (void *)(v1089 + 48);
                        do {
                            v1090 = ((uint32_t)((v1090 * 48 + (uint64_t)v1093 - v1089) >> 4) * 0xaaaaaaab) & v1088;
                            v1087 = (void *)(v1089 + v1090 * 48);
                            v1094 = *(uint32_u *)v1087;
                        } while (v1094 != 0 && v1094 != 0xb54b896e);
                        v1092 = v1094;
                    }
                    if (v1092 == 0) {
                        v1087 = NULL;
                    }
                }
                v1095 = v1087 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1087 + 16;
                *(uint64_u *)&g_14788f9c0 = *(uint64_u *)(v1095 + 16);
                *(uint128_t *)&g_14788f9b0 = *(uint128_t *)v1095;
                if (v847) {
                    v1096 = NULL;
                } else {
                    v1097 = v846 - 1;
                    v1098 = *(uint64_u *)&g_14999e790;
                    v1099 = v1097 & 0xc11fb380;
                    v1096 = (void *)(v1098 + v1099 * 48);
                    v1100 = *(uint32_u *)v1096;
                    if (v1100 == 0) {
                        v1101 = v1100;
                    } else if (v1100 == 0x2babbb68) {
                        v1101 = v1100;
                    } else {
                        v1102 = (void *)(v1098 + 48);
                        do {
                            v1099 = ((uint32_t)((v1099 * 48 + (uint64_t)v1102 - v1098) >> 4) * 0xaaaaaaab) & v1097;
                            v1096 = (void *)(v1098 + v1099 * 48);
                            v1103 = *(uint32_u *)v1096;
                        } while (v1103 != 0x2babbb68 && v1103 != 0);
                        v1101 = v1103;
                    }
                    if (v1101 == 0) {
                        v1096 = NULL;
                    }
                }
                v1104 = v1096 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1096 + 16;
                *(uint64_u *)&g_1492ab430 = *(uint64_u *)(v1104 + 16);
                v1105 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_1492ab420 = *(uint128_t *)v1104;
                v1106 = v1105 == 0;
                if (v1106) {
                    v1107 = NULL;
                } else {
                    v1108 = v1105 - 1;
                    v1109 = *(uint64_u *)&g_14999e790;
                    v1110 = v1108 & 0xf666c916;
                    v1107 = (void *)(v1109 + v1110 * 48);
                    v1111 = *(uint32_u *)v1107;
                    if (v1111 == 0) {
                        v1112 = v1111;
                    } else if (v1111 == 0x28018462) {
                        v1112 = v1111;
                    } else {
                        v1113 = (void *)(v1109 + 48);
                        do {
                            v1110 = ((uint32_t)((v1110 * 48 + (uint64_t)v1113 - v1109) >> 4) * 0xaaaaaaab) & v1108;
                            v1107 = (void *)(v1109 + v1110 * 48);
                            v1114 = *(uint32_u *)v1107;
                        } while (v1114 != 0x28018462 && v1114 != 0);
                        v1112 = v1114;
                    }
                    if (v1112 == 0) {
                        v1107 = NULL;
                    }
                }
                v1115 = v1107 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1107 + 16;
                *(uint64_u *)&g_1492ab450 = *(uint64_u *)(v1115 + 16);
                *(uint128_t *)&g_1492ab440 = *(uint128_t *)v1115;
                if (v1106) {
                    v1116 = NULL;
                } else {
                    v1117 = v1105 - 1;
                    v1118 = *(uint64_u *)&g_14999e790;
                    v1119 = v1117 & 0xffca0346;
                    v1116 = (void *)(v1118 + v1119 * 48);
                    v1120 = *(uint32_u *)v1116;
                    if (v1120 == 0) {
                        v1121 = v1120;
                    } else if (v1120 == 0x7b820710) {
                        v1121 = v1120;
                    } else {
                        v1122 = (void *)(v1118 + 48);
                        do {
                            v1119 = ((uint32_t)((v1119 * 48 + (uint64_t)v1122 - v1118) >> 4) * 0xaaaaaaab) & v1117;
                            v1116 = (void *)(v1118 + v1119 * 48);
                            v1123 = *(uint32_u *)v1116;
                        } while (v1123 != 0x7b820710 && v1123 != 0);
                        v1121 = v1123;
                    }
                    if (v1121 == 0) {
                        v1116 = NULL;
                    }
                }
                v1124 = v1116 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1116 + 16;
                *(uint64_u *)&g_14788f9e0 = *(uint64_u *)(v1124 + 16);
                *(uint128_t *)&g_14788f9d0 = *(uint128_t *)v1124;
                if (v1106) {
                    v1125 = NULL;
                } else {
                    v1126 = v1105 - 1;
                    v1127 = *(uint64_u *)&g_14999e790;
                    v1128 = v1126 & 0x7c5d53a5;
                    v1125 = (void *)(v1127 + v1128 * 48);
                    v1129 = *(uint32_u *)v1125;
                    if (v1129 == 0xda6e2e2f || v1129 == 0) {
                        v1130 = v1129;
                    } else {
                        v1131 = (void *)(v1127 + 48);
                        do {
                            v1128 = ((uint32_t)((v1128 * 48 + (uint64_t)v1131 - v1127) >> 4) * 0xaaaaaaab) & v1126;
                            v1125 = (void *)(v1127 + v1128 * 48);
                            v1132 = *(uint32_u *)v1125;
                        } while (v1132 != 0 && v1132 != 0xda6e2e2f);
                        v1130 = v1132;
                    }
                    if (v1130 == 0) {
                        v1125 = NULL;
                    }
                }
                v1133 = v1125 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1125 + 16;
                *(uint64_u *)&g_14788fa00 = *(uint64_u *)(v1133 + 16);
                *(uint128_t *)&g_14788f9f0 = *(uint128_t *)v1133;
                if (v1106) {
                    v1134 = NULL;
                } else {
                    v1135 = v1105 - 1;
                    v1136 = *(uint64_u *)&g_14999e790;
                    v1137 = v1135 & 0xcfc14ce;
                    v1134 = (void *)(v1136 + v1137 * 48);
                    v1138 = *(uint32_u *)v1134;
                    if (v1138 == 0xb100a110 || v1138 == 0) {
                        v1139 = v1138;
                    } else {
                        v1140 = (void *)(v1136 + 48);
                        do {
                            v1137 = ((uint32_t)((v1137 * 48 + (uint64_t)v1140 - v1136) >> 4) * 0xaaaaaaab) & v1135;
                            v1134 = (void *)(v1136 + v1137 * 48);
                            v1141 = *(uint32_u *)v1134;
                        } while (v1141 != 0 && v1141 != 0xb100a110);
                        v1139 = v1141;
                    }
                    if (v1139 == 0) {
                        v1134 = NULL;
                    }
                }
                v1142 = v1134 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1134 + 16;
                *(uint64_u *)&g_14788fa20 = *(uint64_u *)(v1142 + 16);
                *(uint128_t *)&g_14788fa10 = *(uint128_t *)v1142;
                if (v1106) {
                    v1143 = NULL;
                } else {
                    v1144 = v1105 - 1;
                    v1145 = *(uint64_u *)&g_14999e790;
                    v1146 = v1144 & 0xad44b94d;
                    v1143 = (void *)(v1145 + v1146 * 48);
                    v1147 = *(uint32_u *)v1143;
                    if (v1147 == 0) {
                        v1148 = v1147;
                    } else if (v1147 == 0x198824f9) {
                        v1148 = v1147;
                    } else {
                        v1149 = (void *)(v1145 + 48);
                        do {
                            v1146 = ((uint32_t)((v1146 * 48 + (uint64_t)v1149 - v1145) >> 4) * 0xaaaaaaab) & v1144;
                            v1143 = (void *)(v1145 + v1146 * 48);
                            v1150 = *(uint32_u *)v1143;
                        } while (v1150 != 0x198824f9 && v1150 != 0);
                        v1148 = v1150;
                    }
                    if (v1148 == 0) {
                        v1143 = NULL;
                    }
                }
                v1151 = v1143 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1143 + 16;
                *(uint64_u *)&g_14788fa40 = *(uint64_u *)(v1151 + 16);
                *(uint128_t *)&g_14788fa30 = *(uint128_t *)v1151;
                if (v1106) {
                    v1152 = NULL;
                } else {
                    v1153 = v1105 - 1;
                    v1154 = *(uint64_u *)&g_14999e790;
                    v1155 = v1153 & 0x278cb353;
                    v1152 = (void *)(v1154 + v1155 * 48);
                    v1156 = *(uint32_u *)v1152;
                    if (v1156 == 0) {
                        v1157 = v1156;
                    } else if (v1156 == 0xd3fdb9c) {
                        v1157 = v1156;
                    } else {
                        v1158 = (void *)(v1154 + 48);
                        do {
                            v1155 = ((uint32_t)((v1155 * 48 + (uint64_t)v1158 - v1154) >> 4) * 0xaaaaaaab) & v1153;
                            v1152 = (void *)(v1154 + v1155 * 48);
                            v1159 = *(uint32_u *)v1152;
                        } while (v1159 != 0xd3fdb9c && v1159 != 0);
                        v1157 = v1159;
                    }
                    if (v1157 == 0) {
                        v1152 = NULL;
                    }
                }
                v1160 = v1152 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1152 + 16;
                *(uint64_u *)&g_14788fa60 = *(uint64_u *)(v1160 + 16);
                *(uint128_t *)&g_14788fa50 = *(uint128_t *)v1160;
                if (v1106) {
                    v1161 = NULL;
                } else {
                    v1162 = v1105 - 1;
                    v1163 = *(uint64_u *)&g_14999e790;
                    v1164 = v1162 & 0x8289c2a;
                    v1161 = (void *)(v1163 + v1164 * 48);
                    v1165 = *(uint32_u *)v1161;
                    if (v1165 == 0xaa668b38 || v1165 == 0) {
                        v1166 = v1165;
                    } else {
                        v1167 = (void *)(v1163 + 48);
                        do {
                            v1164 = ((uint32_t)((v1164 * 48 + (uint64_t)v1167 - v1163) >> 4) * 0xaaaaaaab) & v1162;
                            v1161 = (void *)(v1163 + v1164 * 48);
                            v1168 = *(uint32_u *)v1161;
                        } while (v1168 != 0 && v1168 != 0xaa668b38);
                        v1166 = v1168;
                    }
                    if (v1166 == 0) {
                        v1161 = NULL;
                    }
                }
                v1169 = v1161 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1161 + 16;
                *(uint64_u *)&g_1477be920 = *(uint64_u *)(v1169 + 16);
                *(uint128_t *)&g_1477be910 = *(uint128_t *)v1169;
                if (v1106) {
                    v1170 = NULL;
                } else {
                    v1171 = v1105 - 1;
                    v1172 = *(uint64_u *)&g_14999e790;
                    v1173 = v1171 & 0x48c61889;
                    v1170 = (void *)(v1172 + v1173 * 48);
                    v1174 = *(uint32_u *)v1170;
                    if (v1174 == 0xa58725c5 || v1174 == 0) {
                        v1175 = v1174;
                    } else {
                        v1176 = (void *)(v1172 + 48);
                        do {
                            v1173 = ((uint32_t)((v1173 * 48 + (uint64_t)v1176 - v1172) >> 4) * 0xaaaaaaab) & v1171;
                            v1170 = (void *)(v1172 + v1173 * 48);
                            v1177 = *(uint32_u *)v1170;
                        } while (v1177 != 0 && v1177 != 0xa58725c5);
                        v1175 = v1177;
                    }
                    if (v1175 == 0) {
                        v1170 = NULL;
                    }
                }
                v1178 = v1170 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1170 + 16;
                *(uint64_u *)&g_149e404f0 = *(uint64_u *)(v1178 + 16);
                *(uint128_t *)&g_149e404e0 = *(uint128_t *)v1178;
                if (v1106) {
                    v1179 = NULL;
                } else {
                    v1180 = v1105 - 1;
                    v1181 = *(uint64_u *)&g_14999e790;
                    v1182 = v1180 & 0xa2c1c6d9;
                    v1179 = (void *)(v1181 + v1182 * 48);
                    v1183 = *(uint32_u *)v1179;
                    if (v1183 == 0xe90310e4 || v1183 == 0) {
                        v1184 = v1183;
                    } else {
                        v1185 = (void *)(v1181 + 48);
                        do {
                            v1182 = ((uint32_t)((v1182 * 48 + (uint64_t)v1185 - v1181) >> 4) * 0xaaaaaaab) & v1180;
                            v1179 = (void *)(v1181 + v1182 * 48);
                            v1186 = *(uint32_u *)v1179;
                        } while (v1186 != 0 && v1186 != 0xe90310e4);
                        v1184 = v1186;
                    }
                    if (v1184 == 0) {
                        v1179 = NULL;
                    }
                }
                v1187 = v1179 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1179 + 16;
                *(uint64_u *)&g_1478afa70 = *(uint64_u *)(v1187 + 16);
                *(uint128_t *)&g_1478afa60 = *(uint128_t *)v1187;
                if (v1106) {
                    v1188 = NULL;
                } else {
                    v1189 = v1105 - 1;
                    v1190 = *(uint64_u *)&g_14999e790;
                    v1191 = v1189 & 0xcfa7cc9c;
                    v1188 = (void *)(v1190 + v1191 * 48);
                    v1192 = *(uint32_u *)v1188;
                    if (v1192 == 0) {
                        v1193 = v1192;
                    } else if (v1192 == 0x44ed56a6) {
                        v1193 = v1192;
                    } else {
                        v1194 = (void *)(v1190 + 48);
                        do {
                            v1191 = ((uint32_t)((v1191 * 48 + (uint64_t)v1194 - v1190) >> 4) * 0xaaaaaaab) & v1189;
                            v1188 = (void *)(v1190 + v1191 * 48);
                            v1195 = *(uint32_u *)v1188;
                        } while (v1195 != 0x44ed56a6 && v1195 != 0);
                        v1193 = v1195;
                    }
                    if (v1193 == 0) {
                        v1188 = NULL;
                    }
                }
                v1196 = v1188 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1188 + 16;
                *(uint64_u *)&g_14924f9c0 = *(uint64_u *)(v1196 + 16);
                *(uint128_t *)&g_14924f9b0 = *(uint128_t *)v1196;
                if (v1106) {
                    v1197 = NULL;
                } else {
                    v1198 = v1105 - 1;
                    v1199 = *(uint64_u *)&g_14999e790;
                    v1200 = v1198 & 0xf4bce570;
                    v1197 = (void *)(v1199 + v1200 * 48);
                    v1201 = *(uint32_u *)v1197;
                    if (v1201 == 0x8412cff8 || v1201 == 0) {
                        v1202 = v1201;
                    } else {
                        v1203 = (void *)(v1199 + 48);
                        do {
                            v1200 = ((uint32_t)((v1200 * 48 + (uint64_t)v1203 - v1199) >> 4) * 0xaaaaaaab) & v1198;
                            v1197 = (void *)(v1199 + v1200 * 48);
                            v1204 = *(uint32_u *)v1197;
                        } while (v1204 != 0 && v1204 != 0x8412cff8);
                        v1202 = v1204;
                    }
                    if (v1202 == 0) {
                        v1197 = NULL;
                    }
                }
                v1205 = v1197 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1197 + 16;
                *(uint64_u *)&g_14929c4e0 = *(uint64_u *)(v1205 + 16);
                *(uint128_t *)&g_14929c4d0 = *(uint128_t *)v1205;
                if (v1106) {
                    v1206 = NULL;
                } else {
                    v1207 = v1105 - 1;
                    v1208 = *(uint64_u *)&g_14999e790;
                    v1209 = v1207 & 0x9edae9ae;
                    v1206 = (void *)(v1208 + v1209 * 48);
                    v1210 = *(uint32_u *)v1206;
                    if (v1210 == 0xb6416927 || v1210 == 0) {
                        v1211 = v1210;
                    } else {
                        v1212 = (void *)(v1208 + 48);
                        do {
                            v1209 = ((uint32_t)((v1209 * 48 + (uint64_t)v1212 - v1208) >> 4) * 0xaaaaaaab) & v1207;
                            v1206 = (void *)(v1208 + v1209 * 48);
                            v1213 = *(uint32_u *)v1206;
                        } while (v1213 != 0 && v1213 != 0xb6416927);
                        v1211 = v1213;
                    }
                    if (v1211 == 0) {
                        v1206 = NULL;
                    }
                }
                v1214 = v1206 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1206 + 16;
                *(uint64_u *)&g_14924fa20 = *(uint64_u *)(v1214 + 16);
                *(uint128_t *)&g_14924fa10 = *(uint128_t *)v1214;
                if (v1106) {
                    v1215 = NULL;
                } else {
                    v1216 = v1105 - 1;
                    v1217 = *(uint64_u *)&g_14999e790;
                    v1218 = v1216 & 0x2c386657;
                    v1215 = (void *)(v1217 + v1218 * 48);
                    v1219 = *(uint32_u *)v1215;
                    if (v1219 == 0) {
                        v1220 = v1219;
                    } else if (v1219 == 0x1b4cb499) {
                        v1220 = v1219;
                    } else {
                        v1221 = (void *)(v1217 + 48);
                        do {
                            v1218 = ((uint32_t)((v1218 * 48 + (uint64_t)v1221 - v1217) >> 4) * 0xaaaaaaab) & v1216;
                            v1215 = (void *)(v1217 + v1218 * 48);
                            v1222 = *(uint32_u *)v1215;
                        } while (v1222 != 0x1b4cb499 && v1222 != 0);
                        v1220 = v1222;
                    }
                    if (v1220 == 0) {
                        v1215 = NULL;
                    }
                }
                v1223 = v1215 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1215 + 16;
                *(uint64_u *)&g_14929c5a0 = *(uint64_u *)(v1223 + 16);
                *(uint128_t *)&g_14929c590 = *(uint128_t *)v1223;
                if (v1106) {
                    v1224 = NULL;
                } else {
                    v1225 = v1105 - 1;
                    v1226 = *(uint64_u *)&g_14999e790;
                    v1227 = v1225 & 0xa2b8ee29;
                    v1224 = (void *)(v1226 + v1227 * 48);
                    v1228 = *(uint32_u *)v1224;
                    if (v1228 == 0) {
                        v1229 = v1228;
                    } else if (v1228 == 0x1f2ba9d0) {
                        v1229 = v1228;
                    } else {
                        v1230 = (void *)(v1226 + 48);
                        do {
                            v1227 = ((uint32_t)((v1227 * 48 + (uint64_t)v1230 - v1226) >> 4) * 0xaaaaaaab) & v1225;
                            v1224 = (void *)(v1226 + v1227 * 48);
                            v1231 = *(uint32_u *)v1224;
                        } while (v1231 != 0x1f2ba9d0 && v1231 != 0);
                        v1229 = v1231;
                    }
                    if (v1229 == 0) {
                        v1224 = NULL;
                    }
                }
                v1232 = v1224 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1224 + 16;
                *(uint64_u *)&g_147f00e10 = *(uint64_u *)(v1232 + 16);
                *(uint128_t *)&g_147f00e00 = *(uint128_t *)v1232;
                if (v1106) {
                    v1233 = NULL;
                } else {
                    v1234 = v1105 - 1;
                    v1235 = *(uint64_u *)&g_14999e790;
                    v1236 = v1234 & 0x74ed478c;
                    v1237 = *(uint32_u *)(v1235 + v1236 * 48);
                    if (v1237 != 0) {
                        if (v1237 != 0x7be59315) {
                            v1238 = (void *)(v1235 + 48);
                            do {
                                v1236 = ((uint32_t)((v1236 * 48 + (uint64_t)v1238 - v1235) >> 4) * 0xaaaaaaab) & v1234;
                                v1239 = *(uint32_u *)(v1235 + v1236 * 48);
                            } while (v1239 != 0x7be59315 && v1239 != 0);
                        }
                    }
                    v1240 = v1234 & 0x2f7e8a2a;
                    v1233 = (void *)(v1235 + v1240 * 48);
                    v1241 = *(uint32_u *)v1233;
                    if (v1241 == 0) {
                        v1242 = v1241;
                    } else if (v1241 == 0x7f002c1f) {
                        v1242 = v1241;
                    } else {
                        v1243 = (void *)(v1235 + 48);
                        do {
                            v1240 = ((uint32_t)((v1240 * 48 + (uint64_t)v1243 - v1235) >> 4) * 0xaaaaaaab) & v1234;
                            v1233 = (void *)(v1235 + v1240 * 48);
                            v1244 = *(uint32_u *)v1233;
                        } while (v1244 != 0x7f002c1f && v1244 != 0);
                        v1242 = v1244;
                    }
                    if (v1242 == 0) {
                        v1233 = NULL;
                    }
                }
                v1245 = v1233 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1233 + 16;
                *(uint64_u *)&g_147c34a90 = *(uint64_u *)(v1245 + 16);
                *(uint128_t *)&g_147c34a80 = *(uint128_t *)v1245;
                if (v1106) {
                    v1246 = NULL;
                } else {
                    v1247 = v1105 - 1;
                    v1248 = *(uint64_u *)&g_14999e790;
                    v1249 = v1247 & 0x4e315f1b;
                    v1246 = (void *)(v1248 + v1249 * 48);
                    v1250 = *(uint32_u *)v1246;
                    if (v1250 == 0) {
                        v1251 = v1250;
                    } else if (v1250 == 0x176b1112) {
                        v1251 = v1250;
                    } else {
                        v1252 = (void *)(v1248 + 48);
                        do {
                            v1249 = ((uint32_t)((v1249 * 48 + (uint64_t)v1252 - v1248) >> 4) * 0xaaaaaaab) & v1247;
                            v1246 = (void *)(v1248 + v1249 * 48);
                            v1253 = *(uint32_u *)v1246;
                        } while (v1253 != 0x176b1112 && v1253 != 0);
                        v1251 = v1253;
                    }
                    if (v1251 == 0) {
                        v1246 = NULL;
                    }
                }
                v1254 = v1246 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1246 + 16;
                *(uint64_u *)&g_148763320 = *(uint64_u *)(v1254 + 16);
                *(uint128_t *)&g_148763310 = *(uint128_t *)v1254;
                if (v1106) {
                    v1255 = NULL;
                } else {
                    v1256 = v1105 - 1;
                    v1257 = *(uint64_u *)&g_14999e790;
                    v1258 = v1256 & 0x3b696cbe;
                    v1255 = (void *)(v1257 + v1258 * 48);
                    v1259 = *(uint32_u *)v1255;
                    if (v1259 == 0) {
                        v1260 = v1259;
                    } else if (v1259 == 0x76fb47e9) {
                        v1260 = v1259;
                    } else {
                        v1261 = (void *)(v1257 + 48);
                        do {
                            v1258 = ((uint32_t)((v1258 * 48 + (uint64_t)v1261 - v1257) >> 4) * 0xaaaaaaab) & v1256;
                            v1255 = (void *)(v1257 + v1258 * 48);
                            v1262 = *(uint32_u *)v1255;
                        } while (v1262 != 0x76fb47e9 && v1262 != 0);
                        v1260 = v1262;
                    }
                    if (v1260 == 0) {
                        v1255 = NULL;
                    }
                }
                v1263 = v1255 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1255 + 16;
                *(uint64_u *)&g_1489681d0 = *(uint64_u *)(v1263 + 16);
                *(uint128_t *)&g_1489681c0 = *(uint128_t *)v1263;
                if (v1106) {
                    v1264 = NULL;
                } else {
                    v1265 = v1105 - 1;
                    v1266 = *(uint64_u *)&g_14999e790;
                    v1267 = v1265 & 0xd59a3156;
                    v1264 = (void *)(v1266 + v1267 * 48);
                    v1268 = *(uint32_u *)v1264;
                    if (v1268 == 0xb3c3b69c || v1268 == 0) {
                        v1269 = v1268;
                    } else {
                        v1270 = (void *)(v1266 + 48);
                        do {
                            v1267 = ((uint32_t)((v1267 * 48 + (uint64_t)v1270 - v1266) >> 4) * 0xaaaaaaab) & v1265;
                            v1264 = (void *)(v1266 + v1267 * 48);
                            v1271 = *(uint32_u *)v1264;
                        } while (v1271 != 0 && v1271 != 0xb3c3b69c);
                        v1269 = v1271;
                    }
                    if (v1269 == 0) {
                        v1264 = NULL;
                    }
                }
                v1272 = v1264 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1264 + 16;
                *(uint64_u *)&g_148ef7c50 = *(uint64_u *)(v1272 + 16);
                *(uint128_t *)&g_148ef7c40 = *(uint128_t *)v1272;
                if (v1106) {
                    v1273 = NULL;
                } else {
                    v1274 = v1105 - 1;
                    v1275 = *(uint64_u *)&g_14999e790;
                    v1276 = v1274 & 0x726b38bd;
                    v1273 = (void *)(v1275 + v1276 * 48);
                    v1277 = *(uint32_u *)v1273;
                    if (v1277 == 0) {
                        v1278 = v1277;
                    } else if (v1277 == 0x151539aa) {
                        v1278 = v1277;
                    } else {
                        v1279 = (void *)(v1275 + 48);
                        do {
                            v1276 = ((uint32_t)((v1276 * 48 + (uint64_t)v1279 - v1275) >> 4) * 0xaaaaaaab) & v1274;
                            v1273 = (void *)(v1275 + v1276 * 48);
                            v1280 = *(uint32_u *)v1273;
                        } while (v1280 != 0x151539aa && v1280 != 0);
                        v1278 = v1280;
                    }
                    if (v1278 == 0) {
                        v1273 = NULL;
                    }
                }
                v1281 = v1273 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1273 + 16;
                *(uint64_u *)&g_147f563e0 = *(uint64_u *)(v1281 + 16);
                *(uint128_t *)&g_147f563d0 = *(uint128_t *)v1281;
                if (v1106) {
                    v1282 = NULL;
                } else {
                    v1283 = v1105 - 1;
                    v1284 = *(uint64_u *)&g_14999e790;
                    v1285 = v1283 & 0xc32a7d0e;
                    v1282 = (void *)(v1284 + v1285 * 48);
                    v1286 = *(uint32_u *)v1282;
                    if (v1286 == 0) {
                        v1287 = v1286;
                    } else if (v1286 == 0x71a7be38) {
                        v1287 = v1286;
                    } else {
                        v1288 = (void *)(v1284 + 48);
                        do {
                            v1285 = ((uint32_t)((v1285 * 48 + (uint64_t)v1288 - v1284) >> 4) * 0xaaaaaaab) & v1283;
                            v1282 = (void *)(v1284 + v1285 * 48);
                            v1289 = *(uint32_u *)v1282;
                        } while (v1289 != 0x71a7be38 && v1289 != 0);
                        v1287 = v1289;
                    }
                    if (v1287 == 0) {
                        v1282 = NULL;
                    }
                }
                v1290 = v1282 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1282 + 16;
                *(uint64_u *)&g_1492ab510 = *(uint64_u *)(v1290 + 16);
                *(uint128_t *)&g_1492ab500 = *(uint128_t *)v1290;
                if (v1106) {
                    v1291 = NULL;
                } else {
                    v1292 = v1105 - 1;
                    v1293 = *(uint64_u *)&g_14999e790;
                    v1294 = v1292 & 0x1d48dcc2;
                    v1291 = (void *)(v1293 + v1294 * 48);
                    v1295 = *(uint32_u *)v1291;
                    if (v1295 == 0) {
                        v1296 = v1295;
                    } else if (v1295 == 0x84e915a) {
                        v1296 = v1295;
                    } else {
                        v1297 = (void *)(v1293 + 48);
                        do {
                            v1294 = ((uint32_t)((v1294 * 48 + (uint64_t)v1297 - v1293) >> 4) * 0xaaaaaaab) & v1292;
                            v1291 = (void *)(v1293 + v1294 * 48);
                            v1298 = *(uint32_u *)v1291;
                        } while (v1298 != 0x84e915a && v1298 != 0);
                        v1296 = v1298;
                    }
                    if (v1296 == 0) {
                        v1291 = NULL;
                    }
                }
                v1299 = v1291 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1291 + 16;
                *(uint64_u *)&g_1499ff070 = *(uint64_u *)(v1299 + 16);
                *(uint128_t *)&g_1499ff060 = *(uint128_t *)v1299;
                if (v1106) {
                    v1300 = NULL;
                } else {
                    v1301 = v1105 - 1;
                    v1302 = *(uint64_u *)&g_14999e790;
                    v1303 = v1301 & 0xb3d3484a;
                    v1300 = (void *)(v1302 + v1303 * 48);
                    v1304 = *(uint32_u *)v1300;
                    if (v1304 == 0xdbc981fe || v1304 == 0) {
                        v1305 = v1304;
                    } else {
                        v1306 = (void *)(v1302 + 48);
                        do {
                            v1303 = ((uint32_t)((v1303 * 48 + (uint64_t)v1306 - v1302) >> 4) * 0xaaaaaaab) & v1301;
                            v1300 = (void *)(v1302 + v1303 * 48);
                            v1307 = *(uint32_u *)v1300;
                        } while (v1307 != 0 && v1307 != 0xdbc981fe);
                        v1305 = v1307;
                    }
                    if (v1305 == 0) {
                        v1300 = NULL;
                    }
                }
                v1308 = v1300 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1300 + 16;
                *(uint64_u *)&g_1499a9ef0 = *(uint64_u *)(v1308 + 16);
                *(uint128_t *)&g_1499a9ee0 = *(uint128_t *)v1308;
                if (v1106) {
                    v1309 = NULL;
                } else {
                    v1310 = v1105 - 1;
                    v1311 = *(uint64_u *)&g_14999e790;
                    v1312 = v1310 & 0x2806d8;
                    v1309 = (void *)(v1311 + v1312 * 48);
                    v1313 = *(uint32_u *)v1309;
                    if (v1313 == 0xc2226962 || v1313 == 0) {
                        v1314 = v1313;
                    } else {
                        v1315 = (void *)(v1311 + 48);
                        v1316 = v1312;
                        do {
                            v1316 = ((uint32_t)((v1316 * 48 + (uint64_t)v1315 - v1311) >> 4) * 0xaaaaaaab) & v1310;
                            v1309 = (void *)(v1311 + v1316 * 48);
                            v1317 = *(uint32_u *)v1309;
                        } while (v1317 != 0 && v1317 != 0xc2226962);
                        v1314 = v1317;
                    }
                    if (v1314 == 0) {
                        v1309 = NULL;
                    }
                }
                v1318 = v1309 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1309 + 16;
                *(uint64_u *)&g_148d41ce0 = *(uint64_u *)(v1318 + 16);
                *(uint128_t *)&g_148d41cd0 = *(uint128_t *)v1318;
                if (v1106) {
                    v1319 = NULL;
                } else {
                    v1320 = v1105 - 1;
                    v1321 = *(uint64_u *)&g_14999e790;
                    v1322 = v1320 & 0xa0bea45e;
                    v1319 = (void *)(v1321 + v1322 * 48);
                    v1323 = *(uint32_u *)v1319;
                    if (v1323 == 0xa52c2aea || v1323 == 0) {
                        v1324 = v1323;
                    } else {
                        v1325 = (void *)(v1321 + 48);
                        do {
                            v1322 = ((uint32_t)((v1322 * 48 + (uint64_t)v1325 - v1321) >> 4) * 0xaaaaaaab) & v1320;
                            v1319 = (void *)(v1321 + v1322 * 48);
                            v1326 = *(uint32_u *)v1319;
                        } while (v1326 != 0 && v1326 != 0xa52c2aea);
                        v1324 = v1326;
                    }
                    if (v1324 == 0) {
                        v1319 = NULL;
                    }
                }
                v1327 = v1319 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1319 + 16;
                *(uint64_u *)&g_148d41cc0 = *(uint64_u *)(v1327 + 16);
                *(uint128_t *)&g_148d41cb0 = *(uint128_t *)v1327;
                if (v1106) {
                    v1328 = NULL;
                } else {
                    v1329 = v1105 - 1;
                    v1330 = *(uint64_u *)&g_14999e790;
                    v1331 = v1329 & 0xe6df32b3;
                    v1332 = *(uint32_u *)(v1330 + v1331 * 48);
                    if (v1332 != 0) {
                        if (v1332 != 0x61381511) {
                            v1333 = (void *)(v1330 + 48);
                            do {
                                v1331 = ((uint32_t)((v1331 * 48 + (uint64_t)v1333 - v1330) >> 4) * 0xaaaaaaab) & v1329;
                                v1334 = *(uint32_u *)(v1330 + v1331 * 48);
                            } while (v1334 != 0x61381511 && v1334 != 0);
                        }
                    }
                    v1335 = v1329 & 0x14057519;
                    v1328 = (void *)(v1330 + v1335 * 48);
                    v1336 = *(uint32_u *)v1328;
                    if (v1336 == 0xa3b920bb || v1336 == 0) {
                        v1337 = v1336;
                    } else {
                        v1338 = (void *)(v1330 + 48);
                        do {
                            v1335 = ((uint32_t)((v1335 * 48 + (uint64_t)v1338 - v1330) >> 4) * 0xaaaaaaab) & v1329;
                            v1328 = (void *)(v1330 + v1335 * 48);
                            v1339 = *(uint32_u *)v1328;
                        } while (v1339 != 0 && v1339 != 0xa3b920bb);
                        v1337 = v1339;
                    }
                    if (v1337 == 0) {
                        v1328 = NULL;
                    }
                }
                v1340 = v1328 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1328 + 16;
                *(uint64_u *)&g_148d41d00 = *(uint64_u *)(v1340 + 16);
                *(uint128_t *)&g_148d41cf0 = *(uint128_t *)v1340;
                if (v1106) {
                    v1341 = NULL;
                } else {
                    v1342 = v1105 - 1;
                    v1343 = *(uint64_u *)&g_14999e790;
                    v1344 = v1342 & 0x25ab2949;
                    v1341 = (void *)(v1343 + v1344 * 48);
                    v1345 = *(uint32_u *)v1341;
                    if (v1345 == 0x8c7856fe || v1345 == 0) {
                        v1346 = v1345;
                    } else {
                        v1347 = (void *)(v1343 + 48);
                        do {
                            v1344 = ((uint32_t)((v1344 * 48 + (uint64_t)v1347 - v1343) >> 4) * 0xaaaaaaab) & v1342;
                            v1341 = (void *)(v1343 + v1344 * 48);
                            v1348 = *(uint32_u *)v1341;
                        } while (v1348 != 0 && v1348 != 0x8c7856fe);
                        v1346 = v1348;
                    }
                    if (v1346 == 0) {
                        v1341 = NULL;
                    }
                }
                v1349 = v1341 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1341 + 16;
                *(uint64_u *)&g_148d41d20 = *(uint64_u *)(v1349 + 16);
                *(uint128_t *)&g_148d41d10 = *(uint128_t *)v1349;
                if (v1106) {
                    v1350 = NULL;
                } else {
                    v1351 = v1105 - 1;
                    v1352 = *(uint64_u *)&g_14999e790;
                    v1353 = v1351 & 0x477d7e;
                    v1350 = (void *)(v1352 + v1353 * 48);
                    v1354 = *(uint32_u *)v1350;
                    if (v1354 == 0) {
                        v1355 = v1354;
                    } else if (v1354 == 0x6681d067) {
                        v1355 = v1354;
                    } else {
                        v1356 = (void *)(v1352 + 48);
                        v1357 = v1353;
                        do {
                            v1357 = ((uint32_t)((v1357 * 48 + (uint64_t)v1356 - v1352) >> 4) * 0xaaaaaaab) & v1351;
                            v1350 = (void *)(v1352 + v1357 * 48);
                            v1358 = *(uint32_u *)v1350;
                        } while (v1358 != 0x6681d067 && v1358 != 0);
                        v1355 = v1358;
                    }
                    if (v1355 == 0) {
                        v1350 = NULL;
                    }
                }
                v1359 = v1350 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1350 + 16;
                *(uint64_u *)&g_147f00e50 = *(uint64_u *)(v1359 + 16);
                v1360 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_147f00e40 = *(uint128_t *)v1359;
                v1361 = v1360 == 0;
                if (v1361) {
                    v1362 = NULL;
                } else {
                    v1363 = v1360 - 1;
                    v1364 = *(uint64_u *)&g_14999e790;
                    v1365 = v1363 & 0xd3e1627;
                    v1362 = (void *)(v1364 + v1365 * 48);
                    v1366 = *(uint32_u *)v1362;
                    if (v1366 == 0) {
                        v1367 = v1366;
                    } else if (v1366 == 0x3b998a33) {
                        v1367 = v1366;
                    } else {
                        v1368 = (void *)(v1364 + 48);
                        do {
                            v1365 = ((uint32_t)((v1365 * 48 + (uint64_t)v1368 - v1364) >> 4) * 0xaaaaaaab) & v1363;
                            v1362 = (void *)(v1364 + v1365 * 48);
                            v1369 = *(uint32_u *)v1362;
                        } while (v1369 != 0x3b998a33 && v1369 != 0);
                        v1367 = v1369;
                    }
                    if (v1367 == 0) {
                        v1362 = NULL;
                    }
                }
                v1370 = v1362 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1362 + 16;
                *(uint64_u *)&g_147bd79f0 = *(uint64_u *)(v1370 + 16);
                *(uint128_t *)&g_147bd79e0 = *(uint128_t *)v1370;
                if (v1361) {
                    v1371 = NULL;
                } else {
                    v1372 = v1360 - 1;
                    v1373 = *(uint64_u *)&g_14999e790;
                    v1374 = v1372 & 0x78241d0f;
                    v1371 = (void *)(v1373 + v1374 * 48);
                    v1375 = *(uint32_u *)v1371;
                    if (v1375 == 0) {
                        v1376 = v1375;
                    } else if (v1375 == 0x1dcf0d1a) {
                        v1376 = v1375;
                    } else {
                        v1377 = (void *)(v1373 + 48);
                        do {
                            v1374 = ((uint32_t)((v1374 * 48 + (uint64_t)v1377 - v1373) >> 4) * 0xaaaaaaab) & v1372;
                            v1371 = (void *)(v1373 + v1374 * 48);
                            v1378 = *(uint32_u *)v1371;
                        } while (v1378 != 0x1dcf0d1a && v1378 != 0);
                        v1376 = v1378;
                    }
                    if (v1376 == 0) {
                        v1371 = NULL;
                    }
                }
                v1379 = v1371 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1371 + 16;
                *(uint64_u *)&g_147bd7a30 = *(uint64_u *)(v1379 + 16);
                *(uint128_t *)&g_147bd7a20 = *(uint128_t *)v1379;
                if (v1361) {
                    v1380 = NULL;
                } else {
                    v1381 = v1360 - 1;
                    v1382 = *(uint64_u *)&g_14999e790;
                    v1383 = v1381 & 0xa75b4c29;
                    v1380 = (void *)(v1382 + v1383 * 48);
                    v1384 = *(uint32_u *)v1380;
                    if (v1384 == 0) {
                        v1385 = v1384;
                    } else if (v1384 == 0x2cac77e6) {
                        v1385 = v1384;
                    } else {
                        v1386 = (void *)(v1382 + 48);
                        do {
                            v1383 = ((uint32_t)((v1383 * 48 + (uint64_t)v1386 - v1382) >> 4) * 0xaaaaaaab) & v1381;
                            v1380 = (void *)(v1382 + v1383 * 48);
                            v1387 = *(uint32_u *)v1380;
                        } while (v1387 != 0x2cac77e6 && v1387 != 0);
                        v1385 = v1387;
                    }
                    if (v1385 == 0) {
                        v1380 = NULL;
                    }
                }
                v1388 = v1380 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1380 + 16;
                *(uint64_u *)&g_147bd79d0 = *(uint64_u *)(v1388 + 16);
                *(uint128_t *)&g_147bd79c0 = *(uint128_t *)v1388;
                if (v1361) {
                    v1389 = NULL;
                } else {
                    v1390 = v1360 - 1;
                    v1391 = *(uint64_u *)&g_14999e790;
                    v1392 = v1390 & 0xedc7cfb0;
                    v1389 = (void *)(v1391 + v1392 * 48);
                    v1393 = *(uint32_u *)v1389;
                    if (v1393 == 0) {
                        v1394 = v1393;
                    } else if (v1393 == 0x15b8aa6f) {
                        v1394 = v1393;
                    } else {
                        v1395 = (void *)(v1391 + 48);
                        do {
                            v1392 = ((uint32_t)((v1392 * 48 + (uint64_t)v1395 - v1391) >> 4) * 0xaaaaaaab) & v1390;
                            v1389 = (void *)(v1391 + v1392 * 48);
                            v1396 = *(uint32_u *)v1389;
                        } while (v1396 != 0x15b8aa6f && v1396 != 0);
                        v1394 = v1396;
                    }
                    if (v1394 == 0) {
                        v1389 = NULL;
                    }
                }
                v1397 = v1389 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1389 + 16;
                *(uint64_u *)&g_147bd7a10 = *(uint64_u *)(v1397 + 16);
                *(uint128_t *)&g_147bd7a00 = *(uint128_t *)v1397;
                if (v1361) {
                    v1398 = NULL;
                } else {
                    v1399 = v1360 - 1;
                    v1400 = *(uint64_u *)&g_14999e790;
                    v1401 = v1399 & 0x809a476e;
                    v1398 = (void *)(v1400 + v1401 * 48);
                    v1402 = *(uint32_u *)v1398;
                    if (v1402 == 0) {
                        v1403 = v1402;
                    } else if (v1402 == 0x43b83946) {
                        v1403 = v1402;
                    } else {
                        v1404 = (void *)(v1400 + 48);
                        do {
                            v1401 = ((uint32_t)((v1401 * 48 + (uint64_t)v1404 - v1400) >> 4) * 0xaaaaaaab) & v1399;
                            v1398 = (void *)(v1400 + v1401 * 48);
                            v1405 = *(uint32_u *)v1398;
                        } while (v1405 != 0x43b83946 && v1405 != 0);
                        v1403 = v1405;
                    }
                    if (v1403 == 0) {
                        v1398 = NULL;
                    }
                }
                v1406 = v1398 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1398 + 16;
                *(uint64_u *)&g_149a62780 = *(uint64_u *)(v1406 + 16);
                *(uint128_t *)&g_149a62770 = *(uint128_t *)v1406;
                if (v1361) {
                    v1407 = NULL;
                } else {
                    v1408 = v1360 - 1;
                    v1409 = *(uint64_u *)&g_14999e790;
                    v1410 = v1408 & 0x9bec4109;
                    v1407 = (void *)(v1409 + v1410 * 48);
                    v1411 = *(uint32_u *)v1407;
                    if (v1411 == 0xe7a95969 || v1411 == 0) {
                        v1412 = v1411;
                    } else {
                        v1413 = (void *)(v1409 + 48);
                        do {
                            v1410 = ((uint32_t)((v1410 * 48 + (uint64_t)v1413 - v1409) >> 4) * 0xaaaaaaab) & v1408;
                            v1407 = (void *)(v1409 + v1410 * 48);
                            v1414 = *(uint32_u *)v1407;
                        } while (v1414 != 0 && v1414 != 0xe7a95969);
                        v1412 = v1414;
                    }
                    if (v1412 == 0) {
                        v1407 = NULL;
                    }
                }
                v1415 = v1407 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1407 + 16;
                *(uint64_u *)&g_1477be940 = *(uint64_u *)(v1415 + 16);
                *(uint128_t *)&g_1477be930 = *(uint128_t *)v1415;
                if (v1361) {
                    v1416 = NULL;
                } else {
                    v1417 = v1360 - 1;
                    v1418 = *(uint64_u *)&g_14999e790;
                    v1419 = v1417 & 0xfe35a763;
                    v1416 = (void *)(v1418 + v1419 * 48);
                    v1420 = *(uint32_u *)v1416;
                    if (v1420 == 0) {
                        v1421 = v1420;
                    } else if (v1420 == 0x3a6b19a9) {
                        v1421 = v1420;
                    } else {
                        v1422 = (void *)(v1418 + 48);
                        do {
                            v1419 = ((uint32_t)((v1419 * 48 + (uint64_t)v1422 - v1418) >> 4) * 0xaaaaaaab) & v1417;
                            v1416 = (void *)(v1418 + v1419 * 48);
                            v1423 = *(uint32_u *)v1416;
                        } while (v1423 != 0x3a6b19a9 && v1423 != 0);
                        v1421 = v1423;
                    }
                    if (v1421 == 0) {
                        v1416 = NULL;
                    }
                }
                v1424 = v1416 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1416 + 16;
                *(uint64_u *)&g_149a9dd00 = *(uint64_u *)(v1424 + 16);
                *(uint128_t *)&g_149a9dcf0 = *(uint128_t *)v1424;
                if (v1361) {
                    v1425 = NULL;
                } else {
                    v1426 = v1360 - 1;
                    v1427 = *(uint64_u *)&g_14999e790;
                    v1428 = v1426 & 0x20563bbc;
                    v1425 = (void *)(v1427 + v1428 * 48);
                    v1429 = *(uint32_u *)v1425;
                    if (v1429 == 0xd6cf3970 || v1429 == 0) {
                        v1430 = v1429;
                    } else {
                        v1431 = (void *)(v1427 + 48);
                        do {
                            v1428 = ((uint32_t)((v1428 * 48 + (uint64_t)v1431 - v1427) >> 4) * 0xaaaaaaab) & v1426;
                            v1425 = (void *)(v1427 + v1428 * 48);
                            v1432 = *(uint32_u *)v1425;
                        } while (v1432 != 0 && v1432 != 0xd6cf3970);
                        v1430 = v1432;
                    }
                    if (v1430 == 0) {
                        v1425 = NULL;
                    }
                }
                v1433 = v1425 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1425 + 16;
                *(uint64_u *)&g_149a9dd20 = *(uint64_u *)(v1433 + 16);
                *(uint128_t *)&g_149a9dd10 = *(uint128_t *)v1433;
                if (v1361) {
                    v1434 = NULL;
                } else {
                    v1435 = v1360 - 1;
                    v1436 = *(uint64_u *)&g_14999e790;
                    v1437 = v1435 & 0x6862b0d1;
                    v1434 = (void *)(v1436 + v1437 * 48);
                    v1438 = *(uint32_u *)v1434;
                    if (v1438 == 0) {
                        v1439 = v1438;
                    } else if (v1438 == 0x72dae741) {
                        v1439 = v1438;
                    } else {
                        v1440 = (void *)(v1436 + 48);
                        do {
                            v1437 = ((uint32_t)((v1437 * 48 + (uint64_t)v1440 - v1436) >> 4) * 0xaaaaaaab) & v1435;
                            v1434 = (void *)(v1436 + v1437 * 48);
                            v1441 = *(uint32_u *)v1434;
                        } while (v1441 != 0x72dae741 && v1441 != 0);
                        v1439 = v1441;
                    }
                    if (v1439 == 0) {
                        v1434 = NULL;
                    }
                }
                v1442 = v1434 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1434 + 16;
                *(uint64_u *)&g_149a9dcb0 = *(uint64_u *)(v1442 + 16);
                *(uint128_t *)&g_149a9dca0 = *(uint128_t *)v1442;
                if (v1361) {
                    v1443 = NULL;
                } else {
                    v1444 = v1360 - 1;
                    v1445 = *(uint64_u *)&g_14999e790;
                    v1446 = v1444 & 0x532b8ea9;
                    v1443 = (void *)(v1445 + v1446 * 48);
                    v1447 = *(uint32_u *)v1443;
                    if (v1447 == 0xb2df5383 || v1447 == 0) {
                        v1448 = v1447;
                    } else {
                        v1449 = (void *)(v1445 + 48);
                        do {
                            v1446 = ((uint32_t)((v1446 * 48 + (uint64_t)v1449 - v1445) >> 4) * 0xaaaaaaab) & v1444;
                            v1443 = (void *)(v1445 + v1446 * 48);
                            v1450 = *(uint32_u *)v1443;
                        } while (v1450 != 0 && v1450 != 0xb2df5383);
                        v1448 = v1450;
                    }
                    if (v1448 == 0) {
                        v1443 = NULL;
                    }
                }
                v1451 = v1443 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1443 + 16;
                *(uint64_u *)&g_149a9dcd0 = *(uint64_u *)(v1451 + 16);
                *(uint128_t *)&g_149a9dcc0 = *(uint128_t *)v1451;
                if (v1361) {
                    v1452 = NULL;
                } else {
                    v1453 = v1360 - 1;
                    v1454 = *(uint64_u *)&g_14999e790;
                    v1455 = v1453 & 0x7c8313f5;
                    v1452 = (void *)(v1454 + v1455 * 48);
                    v1456 = *(uint32_u *)v1452;
                    if (v1456 == 0xd2e3afd7 || v1456 == 0) {
                        v1457 = v1456;
                    } else {
                        v1458 = (void *)(v1454 + 48);
                        do {
                            v1455 = ((uint32_t)((v1455 * 48 + (uint64_t)v1458 - v1454) >> 4) * 0xaaaaaaab) & v1453;
                            v1452 = (void *)(v1454 + v1455 * 48);
                            v1459 = *(uint32_u *)v1452;
                        } while (v1459 != 0 && v1459 != 0xd2e3afd7);
                        v1457 = v1459;
                    }
                    if (v1457 == 0) {
                        v1452 = NULL;
                    }
                }
                v1460 = v1452 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1452 + 16;
                *(uint64_u *)&g_149188660 = *(uint64_u *)(v1460 + 16);
                *(uint128_t *)&g_149188650 = *(uint128_t *)v1460;
                if (v1361) {
                    v1461 = NULL;
                } else {
                    v1462 = v1360 - 1;
                    v1463 = *(uint64_u *)&g_14999e790;
                    v1464 = v1462 & 0x410f2acc;
                    v1461 = (void *)(v1463 + v1464 * 48);
                    v1465 = *(uint32_u *)v1461;
                    if (v1465 == 0) {
                        v1466 = v1465;
                    } else if (v1465 == 0x4fb73a02) {
                        v1466 = v1465;
                    } else {
                        v1467 = (void *)(v1463 + 48);
                        do {
                            v1464 = ((uint32_t)((v1464 * 48 + (uint64_t)v1467 - v1463) >> 4) * 0xaaaaaaab) & v1462;
                            v1461 = (void *)(v1463 + v1464 * 48);
                            v1468 = *(uint32_u *)v1461;
                        } while (v1468 != 0x4fb73a02 && v1468 != 0);
                        v1466 = v1468;
                    }
                    if (v1466 == 0) {
                        v1461 = NULL;
                    }
                }
                v1469 = v1461 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1461 + 16;
                *(uint64_u *)&g_1492516c0 = *(uint64_u *)(v1469 + 16);
                *(uint128_t *)&g_1492516b0 = *(uint128_t *)v1469;
                if (v1361) {
                    v1470 = NULL;
                } else {
                    v1471 = v1360 - 1;
                    v1472 = *(uint64_u *)&g_14999e790;
                    v1473 = v1471 & 0xa63e453b;
                    v1470 = (void *)(v1472 + v1473 * 48);
                    v1474 = *(uint32_u *)v1470;
                    if (v1474 == 0) {
                        v1475 = v1474;
                    } else if (v1474 == 0x7bb5f727) {
                        v1475 = v1474;
                    } else {
                        v1476 = (void *)(v1472 + 48);
                        do {
                            v1473 = ((uint32_t)((v1473 * 48 + (uint64_t)v1476 - v1472) >> 4) * 0xaaaaaaab) & v1471;
                            v1470 = (void *)(v1472 + v1473 * 48);
                            v1477 = *(uint32_u *)v1470;
                        } while (v1477 != 0x7bb5f727 && v1477 != 0);
                        v1475 = v1477;
                    }
                    if (v1475 == 0) {
                        v1470 = NULL;
                    }
                }
                v1478 = v1470 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1470 + 16;
                *(uint64_u *)&g_1499fee60 = *(uint64_u *)(v1478 + 16);
                *(uint128_t *)&g_1499fee50 = *(uint128_t *)v1478;
                if (v1361) {
                    v1479 = NULL;
                } else {
                    v1480 = v1360 - 1;
                    v1481 = *(uint64_u *)&g_14999e790;
                    v1482 = v1480 & 0xdd19af3c;
                    v1479 = (void *)(v1481 + v1482 * 48);
                    v1483 = *(uint32_u *)v1479;
                    if (v1483 == 0xd5a1a4c8 || v1483 == 0) {
                        v1484 = v1483;
                    } else {
                        v1485 = (void *)(v1481 + 48);
                        do {
                            v1482 = ((uint32_t)((v1482 * 48 + (uint64_t)v1485 - v1481) >> 4) * 0xaaaaaaab) & v1480;
                            v1479 = (void *)(v1481 + v1482 * 48);
                            v1486 = *(uint32_u *)v1479;
                        } while (v1486 != 0 && v1486 != 0xd5a1a4c8);
                        v1484 = v1486;
                    }
                    if (v1484 == 0) {
                        v1479 = NULL;
                    }
                }
                v1487 = v1479 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1479 + 16;
                *(uint64_u *)&g_147c32f60 = *(uint64_u *)(v1487 + 16);
                *(uint128_t *)&g_147c32f50 = *(uint128_t *)v1487;
                if (v1361) {
                    v1488 = NULL;
                } else {
                    v1489 = v1360 - 1;
                    v1490 = *(uint64_u *)&g_14999e790;
                    v1491 = v1489 & 0xa25e145b;
                    v1492 = *(uint32_u *)(v1490 + v1491 * 48);
                    if (v1492 != 0xaa676d46 && v1492 != 0) {
                        v1493 = (void *)(v1490 + 48);
                        do {
                            v1491 = ((uint32_t)((v1491 * 48 + (uint64_t)v1493 - v1490) >> 4) * 0xaaaaaaab) & v1489;
                            v1494 = *(uint32_u *)(v1490 + v1491 * 48);
                        } while (v1494 != 0 && v1494 != 0xaa676d46);
                    }
                    v1495 = v1489 & 0x26f0f02e;
                    v1488 = (void *)(v1490 + v1495 * 48);
                    v1496 = *(uint32_u *)v1488;
                    if (v1496 == 0xb627456d || v1496 == 0) {
                        v1497 = v1496;
                    } else {
                        v1498 = (void *)(v1490 + 48);
                        do {
                            v1495 = ((uint32_t)((v1495 * 48 + (uint64_t)v1498 - v1490) >> 4) * 0xaaaaaaab) & v1489;
                            v1488 = (void *)(v1490 + v1495 * 48);
                            v1499 = *(uint32_u *)v1488;
                        } while (v1499 != 0 && v1499 != 0xb627456d);
                        v1497 = v1499;
                    }
                    if (v1497 == 0) {
                        v1488 = NULL;
                    }
                }
                v1500 = v1488 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1488 + 16;
                *(uint64_u *)&g_148ef9990 = *(uint64_u *)(v1500 + 16);
                *(uint128_t *)&g_148ef9980 = *(uint128_t *)v1500;
                if (v1361) {
                    v1501 = NULL;
                } else {
                    v1502 = v1360 - 1;
                    v1503 = *(uint64_u *)&g_14999e790;
                    v1504 = v1502 & 0xaaf183c;
                    v1501 = (void *)(v1503 + v1504 * 48);
                    v1505 = *(uint32_u *)v1501;
                    if (v1505 == 0) {
                        v1506 = v1505;
                    } else if (v1505 == 0x3c07e2ff) {
                        v1506 = v1505;
                    } else {
                        v1507 = (void *)(v1503 + 48);
                        do {
                            v1504 = ((uint32_t)((v1504 * 48 + (uint64_t)v1507 - v1503) >> 4) * 0xaaaaaaab) & v1502;
                            v1501 = (void *)(v1503 + v1504 * 48);
                            v1508 = *(uint32_u *)v1501;
                        } while (v1508 != 0x3c07e2ff && v1508 != 0);
                        v1506 = v1508;
                    }
                    if (v1506 == 0) {
                        v1501 = NULL;
                    }
                }
                v1509 = v1501 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1501 + 16;
                *(uint64_u *)&g_14875dcc0 = *(uint64_u *)(v1509 + 16);
                *(uint128_t *)&g_14875dcb0 = *(uint128_t *)v1509;
                if (v1361) {
                    v1510 = NULL;
                } else {
                    v1511 = v1360 - 1;
                    v1512 = *(uint64_u *)&g_14999e790;
                    v1513 = v1511 & 0x5d85c8dc;
                    v1510 = (void *)(v1512 + v1513 * 48);
                    v1514 = *(uint32_u *)v1510;
                    if (v1514 == 0) {
                        v1515 = v1514;
                    } else if (v1514 == 0x79c7fa0d) {
                        v1515 = v1514;
                    } else {
                        v1516 = (void *)(v1512 + 48);
                        do {
                            v1513 = ((uint32_t)((v1513 * 48 + (uint64_t)v1516 - v1512) >> 4) * 0xaaaaaaab) & v1511;
                            v1510 = (void *)(v1512 + v1513 * 48);
                            v1517 = *(uint32_u *)v1510;
                        } while (v1517 != 0x79c7fa0d && v1517 != 0);
                        v1515 = v1517;
                    }
                    if (v1515 == 0) {
                        v1510 = NULL;
                    }
                }
                v1518 = v1510 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1510 + 16;
                *(uint64_u *)&g_1492ab2c0 = *(uint64_u *)(v1518 + 16);
                *(uint128_t *)&g_1492ab2b0 = *(uint128_t *)v1518;
                if (v1361) {
                    v1519 = NULL;
                } else {
                    v1520 = v1360 - 1;
                    v1521 = *(uint64_u *)&g_14999e790;
                    v1522 = v1520 & 0x6d320984;
                    v1519 = (void *)(v1521 + v1522 * 48);
                    v1523 = *(uint32_u *)v1519;
                    if (v1523 == 0) {
                        v1524 = v1523;
                    } else if (v1523 == 0x1664898d) {
                        v1524 = v1523;
                    } else {
                        v1525 = (void *)(v1521 + 48);
                        do {
                            v1522 = ((uint32_t)((v1522 * 48 + (uint64_t)v1525 - v1521) >> 4) * 0xaaaaaaab) & v1520;
                            v1519 = (void *)(v1521 + v1522 * 48);
                            v1526 = *(uint32_u *)v1519;
                        } while (v1526 != 0x1664898d && v1526 != 0);
                        v1524 = v1526;
                    }
                    if (v1524 == 0) {
                        v1519 = NULL;
                    }
                }
                v1527 = v1519 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1519 + 16;
                *(uint64_u *)&g_149251070 = *(uint64_u *)(v1527 + 16);
                *(uint128_t *)&g_149251060 = *(uint128_t *)v1527;
                if (v1361) {
                    v1528 = NULL;
                } else {
                    v1529 = v1360 - 1;
                    v1530 = *(uint64_u *)&g_14999e790;
                    v1531 = v1529 & 0xde9a161e;
                    v1528 = (void *)(v1530 + v1531 * 48);
                    v1532 = *(uint32_u *)v1528;
                    if (v1532 == 0xcc05b347 || v1532 == 0) {
                        v1533 = v1532;
                    } else {
                        v1534 = (void *)(v1530 + 48);
                        do {
                            v1531 = ((uint32_t)((v1531 * 48 + (uint64_t)v1534 - v1530) >> 4) * 0xaaaaaaab) & v1529;
                            v1528 = (void *)(v1530 + v1531 * 48);
                            v1535 = *(uint32_u *)v1528;
                        } while (v1535 != 0 && v1535 != 0xcc05b347);
                        v1533 = v1535;
                    }
                    if (v1533 == 0) {
                        v1528 = NULL;
                    }
                }
                v1536 = v1528 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1528 + 16;
                *(uint64_u *)&g_1492513e0 = *(uint64_u *)(v1536 + 16);
                *(uint128_t *)&g_1492513d0 = *(uint128_t *)v1536;
                if (v1361) {
                    v1537 = NULL;
                } else {
                    v1538 = v1360 - 1;
                    v1539 = *(uint64_u *)&g_14999e790;
                    v1540 = v1538 & 0xf9a7d130;
                    v1537 = (void *)(v1539 + v1540 * 48);
                    v1541 = *(uint32_u *)v1537;
                    if (v1541 == 0x8a94d6b0 || v1541 == 0) {
                        v1542 = v1541;
                    } else {
                        v1543 = (void *)(v1539 + 48);
                        do {
                            v1540 = ((uint32_t)((v1540 * 48 + (uint64_t)v1543 - v1539) >> 4) * 0xaaaaaaab) & v1538;
                            v1537 = (void *)(v1539 + v1540 * 48);
                            v1544 = *(uint32_u *)v1537;
                        } while (v1544 != 0 && v1544 != 0x8a94d6b0);
                        v1542 = v1544;
                    }
                    if (v1542 == 0) {
                        v1537 = NULL;
                    }
                }
                v1545 = v1537 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1537 + 16;
                *(uint64_u *)&g_147c27ff0 = *(uint64_u *)(v1545 + 16);
                *(uint128_t *)&g_147c27fe0 = *(uint128_t *)v1545;
                if (v1361) {
                    v1546 = NULL;
                } else {
                    v1547 = v1360 - 1;
                    v1548 = *(uint64_u *)&g_14999e790;
                    v1549 = v1547 & 0x40edaabe;
                    v1550 = *(uint32_u *)(v1548 + v1549 * 48);
                    if (v1550 != 0) {
                        if (v1550 != 0x2b7cb54a) {
                            v1551 = (void *)(v1548 + 48);
                            do {
                                v1549 = ((uint32_t)((v1549 * 48 + (uint64_t)v1551 - v1548) >> 4) * 0xaaaaaaab) & v1547;
                                v1552 = *(uint32_u *)(v1548 + v1549 * 48);
                            } while (v1552 != 0x2b7cb54a && v1552 != 0);
                        }
                    }
                    v1553 = v1547 & 0xb4feb191;
                    v1546 = (void *)(v1548 + v1553 * 48);
                    v1554 = *(uint32_u *)v1546;
                    if (v1554 == 0x9df63659 || v1554 == 0) {
                        v1555 = v1554;
                    } else {
                        v1556 = (void *)(v1548 + 48);
                        do {
                            v1553 = ((uint32_t)((v1553 * 48 + (uint64_t)v1556 - v1548) >> 4) * 0xaaaaaaab) & v1547;
                            v1546 = (void *)(v1548 + v1553 * 48);
                            v1557 = *(uint32_u *)v1546;
                        } while (v1557 != 0 && v1557 != 0x9df63659);
                        v1555 = v1557;
                    }
                    if (v1555 == 0) {
                        v1546 = NULL;
                    }
                }
                v1558 = v1546 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1546 + 16;
                *(uint64_u *)&g_149247ee0 = *(uint64_u *)(v1558 + 16);
                *(uint128_t *)&g_149247ed0 = *(uint128_t *)v1558;
                if (v1361) {
                    v1559 = NULL;
                } else {
                    v1560 = v1360 - 1;
                    v1561 = *(uint64_u *)&g_14999e790;
                    v1562 = v1560 & 0xb87230e3;
                    v1563 = *(uint32_u *)(v1561 + v1562 * 48);
                    if (v1563 != 0) {
                        if (v1563 != 0x6a8967fd) {
                            v1564 = (void *)(v1561 + 48);
                            do {
                                v1562 = ((uint32_t)((v1562 * 48 + (uint64_t)v1564 - v1561) >> 4) * 0xaaaaaaab) & v1560;
                                v1565 = *(uint32_u *)(v1561 + v1562 * 48);
                            } while (v1565 != 0x6a8967fd && v1565 != 0);
                        }
                    }
                    v1566 = v1560 & 0xd6f5f544;
                    v1559 = (void *)(v1561 + v1566 * 48);
                    v1567 = *(uint32_u *)v1559;
                    if (v1567 == 0) {
                        v1568 = v1567;
                    } else if (v1567 == 0x64f44db4) {
                        v1568 = v1567;
                    } else {
                        v1569 = (void *)(v1561 + 48);
                        do {
                            v1566 = ((uint32_t)((v1566 * 48 + (uint64_t)v1569 - v1561) >> 4) * 0xaaaaaaab) & v1560;
                            v1559 = (void *)(v1561 + v1566 * 48);
                            v1570 = *(uint32_u *)v1559;
                        } while (v1570 != 0x64f44db4 && v1570 != 0);
                        v1568 = v1570;
                    }
                    if (v1568 == 0) {
                        v1559 = NULL;
                    }
                }
                v1571 = v1559 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1559 + 16;
                *(uint64_u *)&g_1490904b0 = *(uint64_u *)(v1571 + 16);
                *(uint128_t *)&g_1490904a0 = *(uint128_t *)v1571;
                if (v1361) {
                    v1572 = NULL;
                } else {
                    v1573 = v1360 - 1;
                    v1574 = *(uint64_u *)&g_14999e790;
                    v1575 = v1573 & 0x168d10cf;
                    v1572 = (void *)(v1574 + v1575 * 48);
                    v1576 = *(uint32_u *)v1572;
                    if (v1576 == 0x9c63b2c8 || v1576 == 0) {
                        v1577 = v1576;
                    } else {
                        v1578 = (void *)(v1574 + 48);
                        do {
                            v1575 = ((uint32_t)((v1575 * 48 + (uint64_t)v1578 - v1574) >> 4) * 0xaaaaaaab) & v1573;
                            v1572 = (void *)(v1574 + v1575 * 48);
                            v1579 = *(uint32_u *)v1572;
                        } while (v1579 != 0 && v1579 != 0x9c63b2c8);
                        v1577 = v1579;
                    }
                    if (v1577 == 0) {
                        v1572 = NULL;
                    }
                }
                v1580 = v1572 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1572 + 16;
                *(uint64_u *)&g_1490904d0 = *(uint64_u *)(v1580 + 16);
                *(uint128_t *)&g_1490904c0 = *(uint128_t *)v1580;
                if (v1361) {
                    v1581 = NULL;
                } else {
                    v1582 = v1360 - 1;
                    v1583 = *(uint64_u *)&g_14999e790;
                    v1584 = v1582 & 0x61ec7491;
                    v1581 = (void *)(v1583 + v1584 * 48);
                    v1585 = *(uint32_u *)v1581;
                    if (v1585 == 0) {
                        v1586 = v1585;
                    } else if (v1585 == 0x55934b5d) {
                        v1586 = v1585;
                    } else {
                        v1587 = (void *)(v1583 + 48);
                        do {
                            v1584 = ((uint32_t)((v1584 * 48 + (uint64_t)v1587 - v1583) >> 4) * 0xaaaaaaab) & v1582;
                            v1581 = (void *)(v1583 + v1584 * 48);
                            v1588 = *(uint32_u *)v1581;
                        } while (v1588 != 0x55934b5d && v1588 != 0);
                        v1586 = v1588;
                    }
                    if (v1586 == 0) {
                        v1581 = NULL;
                    }
                }
                v1589 = v1581 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1581 + 16;
                *(uint64_u *)&g_149247e90 = *(uint64_u *)(v1589 + 16);
                *(uint128_t *)&g_149247e80 = *(uint128_t *)v1589;
                if (v1361) {
                    v1590 = NULL;
                } else {
                    v1591 = v1360 - 1;
                    v1592 = *(uint64_u *)&g_14999e790;
                    v1593 = v1591 & 0x7a2747c0;
                    v1594 = *(uint32_u *)(v1592 + v1593 * 48);
                    if (v1594 != 0xeb2037ce && v1594 != 0) {
                        v1595 = (void *)(v1592 + 48);
                        do {
                            v1593 = ((uint32_t)((v1593 * 48 + (uint64_t)v1595 - v1592) >> 4) * 0xaaaaaaab) & v1591;
                            v1596 = *(uint32_u *)(v1592 + v1593 * 48);
                        } while (v1596 != 0 && v1596 != 0xeb2037ce);
                    }
                    v1597 = v1591 & 0x58df92d7;
                    v1598 = *(uint32_u *)(v1592 + v1597 * 48);
                    if (v1598 != 0x8ed9e8cb && v1598 != 0) {
                        v1599 = (void *)(v1592 + 48);
                        do {
                            v1597 = ((uint32_t)((v1597 * 48 + (uint64_t)v1599 - v1592) >> 4) * 0xaaaaaaab) & v1591;
                            v1600 = *(uint32_u *)(v1592 + v1597 * 48);
                        } while (v1600 != 0 && v1600 != 0x8ed9e8cb);
                    }
                    v1601 = v1591 & 0x42c6ac13;
                    v1590 = (void *)(v1592 + v1601 * 48);
                    v1602 = *(uint32_u *)v1590;
                    if (v1602 == 0x960a5a87 || v1602 == 0) {
                        v1603 = v1602;
                    } else {
                        v1604 = (void *)(v1592 + 48);
                        do {
                            v1601 = ((uint32_t)((v1601 * 48 + (uint64_t)v1604 - v1592) >> 4) * 0xaaaaaaab) & v1591;
                            v1590 = (void *)(v1592 + v1601 * 48);
                            v1605 = *(uint32_u *)v1590;
                        } while (v1605 != 0 && v1605 != 0x960a5a87);
                        v1603 = v1605;
                    }
                    if (v1603 == 0) {
                        v1590 = NULL;
                    }
                }
                v1606 = v1590 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1590 + 16;
                *(uint64_u *)&g_149247ec0 = *(uint64_u *)(v1606 + 16);
                v1607 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_149247eb0 = *(uint128_t *)v1606;
                v1608 = v1607 == 0;
                if (v1608) {
                    v1609 = NULL;
                } else {
                    v1610 = v1607 - 1;
                    v1611 = *(uint64_u *)&g_14999e790;
                    v1612 = v1610 & 0x21c0c501;
                    v1609 = (void *)(v1611 + v1612 * 48);
                    v1613 = *(uint32_u *)v1609;
                    if (v1613 == 0xc730a5bf || v1613 == 0) {
                        v1614 = v1613;
                    } else {
                        v1615 = (void *)(v1611 + 48);
                        do {
                            v1612 = ((uint32_t)((v1612 * 48 + (uint64_t)v1615 - v1611) >> 4) * 0xaaaaaaab) & v1610;
                            v1609 = (void *)(v1611 + v1612 * 48);
                            v1616 = *(uint32_u *)v1609;
                        } while (v1616 != 0 && v1616 != 0xc730a5bf);
                        v1614 = v1616;
                    }
                    if (v1614 == 0) {
                        v1609 = NULL;
                    }
                }
                v1617 = v1609 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1609 + 16;
                *(uint64_u *)&g_149251400 = *(uint64_u *)(v1617 + 16);
                *(uint128_t *)&g_1492513f0 = *(uint128_t *)v1617;
                if (v1608) {
                    v1618 = NULL;
                } else {
                    v1619 = v1607 - 1;
                    v1620 = *(uint64_u *)&g_14999e790;
                    v1621 = v1619 & 0x695ebe1c;
                    v1622 = *(uint32_u *)(v1620 + v1621 * 48);
                    if (v1622 != 0) {
                        if (v1622 != 0x5f77567c) {
                            v1623 = (void *)(v1620 + 48);
                            do {
                                v1621 = ((uint32_t)((v1621 * 48 + (uint64_t)v1623 - v1620) >> 4) * 0xaaaaaaab) & v1619;
                                v1624 = *(uint32_u *)(v1620 + v1621 * 48);
                            } while (v1624 != 0x5f77567c && v1624 != 0);
                        }
                    }
                    v1625 = v1619 & 0x2e2c3bff;
                    v1618 = (void *)(v1620 + v1625 * 48);
                    v1626 = *(uint32_u *)v1618;
                    if (v1626 == 0xc6c4caf4 || v1626 == 0) {
                        v1627 = v1626;
                    } else {
                        v1628 = (void *)(v1620 + 48);
                        do {
                            v1625 = ((uint32_t)((v1625 * 48 + (uint64_t)v1628 - v1620) >> 4) * 0xaaaaaaab) & v1619;
                            v1618 = (void *)(v1620 + v1625 * 48);
                            v1629 = *(uint32_u *)v1618;
                        } while (v1629 != 0 && v1629 != 0xc6c4caf4);
                        v1627 = v1629;
                    }
                    if (v1627 == 0) {
                        v1618 = NULL;
                    }
                }
                v1630 = v1618 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1618 + 16;
                *(uint64_u *)&g_148f05d70 = *(uint64_u *)(v1630 + 16);
                *(uint128_t *)&g_148f05d60 = *(uint128_t *)v1630;
                if (v1608) {
                    v1631 = NULL;
                } else {
                    v1632 = v1607 - 1;
                    v1633 = *(uint64_u *)&g_14999e790;
                    v1634 = v1632 & 0x95d0dd6c;
                    v1631 = (void *)(v1633 + v1634 * 48);
                    v1635 = *(uint32_u *)v1631;
                    if (v1635 == 0xfa9fb2d1 || v1635 == 0) {
                        v1636 = v1635;
                    } else {
                        v1637 = (void *)(v1633 + 48);
                        do {
                            v1634 = ((uint32_t)((v1634 * 48 + (uint64_t)v1637 - v1633) >> 4) * 0xaaaaaaab) & v1632;
                            v1631 = (void *)(v1633 + v1634 * 48);
                            v1638 = *(uint32_u *)v1631;
                        } while (v1638 != 0 && v1638 != 0xfa9fb2d1);
                        v1636 = v1638;
                    }
                    if (v1636 == 0) {
                        v1631 = NULL;
                    }
                }
                v1639 = v1631 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1631 + 16;
                *(uint64_u *)&g_14929c540 = *(uint64_u *)(v1639 + 16);
                *(uint128_t *)&g_14929c530 = *(uint128_t *)v1639;
                if (v1608) {
                    v1640 = NULL;
                } else {
                    v1641 = v1607 - 1;
                    v1642 = *(uint64_u *)&g_14999e790;
                    v1643 = v1641 & 0x34b572fd;
                    v1644 = *(uint32_u *)(v1642 + v1643 * 48);
                    if (v1644 != 0xc6d69667 && v1644 != 0) {
                        v1645 = (void *)(v1642 + 48);
                        do {
                            v1643 = ((uint32_t)((v1643 * 48 + (uint64_t)v1645 - v1642) >> 4) * 0xaaaaaaab) & v1641;
                            v1646 = *(uint32_u *)(v1642 + v1643 * 48);
                        } while (v1646 != 0 && v1646 != 0xc6d69667);
                    }
                    v1647 = v1641 & 0xb9ac2116;
                    v1640 = (void *)(v1642 + v1647 * 48);
                    v1648 = *(uint32_u *)v1640;
                    if (v1648 == 0x977ea211 || v1648 == 0) {
                        v1649 = v1648;
                    } else {
                        v1650 = (void *)(v1642 + 48);
                        do {
                            v1647 = ((uint32_t)((v1647 * 48 + (uint64_t)v1650 - v1642) >> 4) * 0xaaaaaaab) & v1641;
                            v1640 = (void *)(v1642 + v1647 * 48);
                            v1651 = *(uint32_u *)v1640;
                        } while (v1651 != 0 && v1651 != 0x977ea211);
                        v1649 = v1651;
                    }
                    if (v1649 == 0) {
                        v1640 = NULL;
                    }
                }
                v1652 = v1640 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1640 + 16;
                *(uint64_u *)&g_14a94f950 = *(uint64_u *)(v1652 + 16);
                *(uint128_t *)&g_14a94f940 = *(uint128_t *)v1652;
                if (v1608) {
                    v1653 = NULL;
                } else {
                    v1654 = v1607 - 1;
                    v1655 = *(uint64_u *)&g_14999e790;
                    v1656 = v1654 & 0xb5838262;
                    v1653 = (void *)(v1655 + v1656 * 48);
                    v1657 = *(uint32_u *)v1653;
                    if (v1657 == 0) {
                        v1658 = v1657;
                    } else if (v1657 == 0x2de33975) {
                        v1658 = v1657;
                    } else {
                        v1659 = (void *)(v1655 + 48);
                        do {
                            v1656 = ((uint32_t)((v1656 * 48 + (uint64_t)v1659 - v1655) >> 4) * 0xaaaaaaab) & v1654;
                            v1653 = (void *)(v1655 + v1656 * 48);
                            v1660 = *(uint32_u *)v1653;
                        } while (v1660 != 0x2de33975 && v1660 != 0);
                        v1658 = v1660;
                    }
                    if (v1658 == 0) {
                        v1653 = NULL;
                    }
                }
                v1661 = v1653 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1653 + 16;
                *(uint64_u *)&g_1478b01e0 = *(uint64_u *)(v1661 + 16);
                *(uint128_t *)&g_1478b01d0 = *(uint128_t *)v1661;
                if (v1608) {
                    v1662 = NULL;
                } else {
                    v1663 = v1607 - 1;
                    v1664 = *(uint64_u *)&g_14999e790;
                    v1665 = v1663 & 0xb343c89d;
                    v1662 = (void *)(v1664 + v1665 * 48);
                    v1666 = *(uint32_u *)v1662;
                    if (v1666 == 0xc39ebafc || v1666 == 0) {
                        v1667 = v1666;
                    } else {
                        v1668 = (void *)(v1664 + 48);
                        do {
                            v1665 = ((uint32_t)((v1665 * 48 + (uint64_t)v1668 - v1664) >> 4) * 0xaaaaaaab) & v1663;
                            v1662 = (void *)(v1664 + v1665 * 48);
                            v1669 = *(uint32_u *)v1662;
                        } while (v1669 != 0 && v1669 != 0xc39ebafc);
                        v1667 = v1669;
                    }
                    if (v1667 == 0) {
                        v1662 = NULL;
                    }
                }
                v1670 = v1662 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1662 + 16;
                *(uint64_u *)&g_14856f180 = *(uint64_u *)(v1670 + 16);
                *(uint128_t *)&g_14856f170 = *(uint128_t *)v1670;
                if (v1608) {
                    v1671 = NULL;
                } else {
                    v1672 = v1607 - 1;
                    v1673 = *(uint64_u *)&g_14999e790;
                    v1674 = v1672 & 0x1b3fb05d;
                    v1671 = (void *)(v1673 + v1674 * 48);
                    v1675 = *(uint32_u *)v1671;
                    if (v1675 == 0) {
                        v1676 = v1675;
                    } else if (v1675 == 0x36188568) {
                        v1676 = v1675;
                    } else {
                        v1677 = (void *)(v1673 + 48);
                        do {
                            v1674 = ((uint32_t)((v1674 * 48 + (uint64_t)v1677 - v1673) >> 4) * 0xaaaaaaab) & v1672;
                            v1671 = (void *)(v1673 + v1674 * 48);
                            v1678 = *(uint32_u *)v1671;
                        } while (v1678 != 0x36188568 && v1678 != 0);
                        v1676 = v1678;
                    }
                    if (v1676 == 0) {
                        v1671 = NULL;
                    }
                }
                v1679 = v1671 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1671 + 16;
                *(uint64_u *)&g_14a94f970 = *(uint64_u *)(v1679 + 16);
                *(uint128_t *)&g_14a94f960 = *(uint128_t *)v1679;
                if (v1608) {
                    v1680 = NULL;
                } else {
                    v1681 = v1607 - 1;
                    v1682 = *(uint64_u *)&g_14999e790;
                    v1683 = v1681 & 0x608ed9d;
                    v1680 = (void *)(v1682 + v1683 * 48);
                    v1684 = *(uint32_u *)v1680;
                    if (v1684 == 0x8d53ad7c || v1684 == 0) {
                        v1685 = v1684;
                    } else {
                        v1686 = (void *)(v1682 + 48);
                        do {
                            v1683 = ((uint32_t)((v1683 * 48 + (uint64_t)v1686 - v1682) >> 4) * 0xaaaaaaab) & v1681;
                            v1680 = (void *)(v1682 + v1683 * 48);
                            v1687 = *(uint32_u *)v1680;
                        } while (v1687 != 0 && v1687 != 0x8d53ad7c);
                        v1685 = v1687;
                    }
                    if (v1685 == 0) {
                        v1680 = NULL;
                    }
                }
                v1688 = v1680 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1680 + 16;
                *(uint64_u *)&g_147efdd80 = *(uint64_u *)(v1688 + 16);
                *(uint128_t *)&g_147efdd70 = *(uint128_t *)v1688;
                if (v1608) {
                    v1689 = NULL;
                } else {
                    v1690 = v1607 - 1;
                    v1691 = *(uint64_u *)&g_14999e790;
                    v1692 = v1690 & 0x56f6f259;
                    v1689 = (void *)(v1691 + v1692 * 48);
                    v1693 = *(uint32_u *)v1689;
                    if (v1693 == 0) {
                        v1694 = v1693;
                    } else if (v1693 == 0x2cd84d48) {
                        v1694 = v1693;
                    } else {
                        v1695 = (void *)(v1691 + 48);
                        do {
                            v1692 = ((uint32_t)((v1692 * 48 + (uint64_t)v1695 - v1691) >> 4) * 0xaaaaaaab) & v1690;
                            v1689 = (void *)(v1691 + v1692 * 48);
                            v1696 = *(uint32_u *)v1689;
                        } while (v1696 != 0x2cd84d48 && v1696 != 0);
                        v1694 = v1696;
                    }
                    if (v1694 == 0) {
                        v1689 = NULL;
                    }
                }
                v1697 = v1689 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1689 + 16;
                *(uint64_u *)&g_147efdda0 = *(uint64_u *)(v1697 + 16);
                *(uint128_t *)&g_147efdd90 = *(uint128_t *)v1697;
                if (v1608) {
                    v1698 = NULL;
                } else {
                    v1699 = v1607 - 1;
                    v1700 = *(uint64_u *)&g_14999e790;
                    v1701 = v1699 & 0x9f9b22cb;
                    v1698 = (void *)(v1700 + v1701 * 48);
                    v1702 = *(uint32_u *)v1698;
                    if (v1702 == 0xa5c9a8d5 || v1702 == 0) {
                        v1703 = v1702;
                    } else {
                        v1704 = (void *)(v1700 + 48);
                        do {
                            v1701 = ((uint32_t)((v1701 * 48 + (uint64_t)v1704 - v1700) >> 4) * 0xaaaaaaab) & v1699;
                            v1698 = (void *)(v1700 + v1701 * 48);
                            v1705 = *(uint32_u *)v1698;
                        } while (v1705 != 0 && v1705 != 0xa5c9a8d5);
                        v1703 = v1705;
                    }
                    if (v1703 == 0) {
                        v1698 = NULL;
                    }
                }
                v1706 = v1698 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1698 + 16;
                *(uint64_u *)&g_149a9f7b0 = *(uint64_u *)(v1706 + 16);
                *(uint128_t *)&g_149a9f7a0 = *(uint128_t *)v1706;
                if (v1608) {
                    v1707 = NULL;
                } else {
                    v1708 = v1607 - 1;
                    v1709 = *(uint64_u *)&g_14999e790;
                    v1710 = v1708 & 0xe00aa856;
                    v1707 = (void *)(v1709 + v1710 * 48);
                    v1711 = *(uint32_u *)v1707;
                    if (v1711 == 0xebbdfc0f || v1711 == 0) {
                        v1712 = v1711;
                    } else {
                        v1713 = (void *)(v1709 + 48);
                        do {
                            v1710 = ((uint32_t)((v1710 * 48 + (uint64_t)v1713 - v1709) >> 4) * 0xaaaaaaab) & v1708;
                            v1707 = (void *)(v1709 + v1710 * 48);
                            v1714 = *(uint32_u *)v1707;
                        } while (v1714 != 0 && v1714 != 0xebbdfc0f);
                        v1712 = v1714;
                    }
                    if (v1712 == 0) {
                        v1707 = NULL;
                    }
                }
                v1715 = v1707 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1707 + 16;
                *(uint64_u *)&g_1491acef0 = *(uint64_u *)(v1715 + 16);
                *(uint128_t *)&g_1491acee0 = *(uint128_t *)v1715;
                if (v1608) {
                    v1716 = NULL;
                } else {
                    v1717 = v1607 - 1;
                    v1718 = *(uint64_u *)&g_14999e790;
                    v1719 = v1717 & 0x8dffb3a7;
                    v1716 = (void *)(v1718 + v1719 * 48);
                    v1720 = *(uint32_u *)v1716;
                    if (v1720 == 0) {
                        v1721 = v1720;
                    } else if (v1720 == 0x2e69b84c) {
                        v1721 = v1720;
                    } else {
                        v1722 = (void *)(v1718 + 48);
                        do {
                            v1719 = ((uint32_t)((v1719 * 48 + (uint64_t)v1722 - v1718) >> 4) * 0xaaaaaaab) & v1717;
                            v1716 = (void *)(v1718 + v1719 * 48);
                            v1723 = *(uint32_u *)v1716;
                        } while (v1723 != 0x2e69b84c && v1723 != 0);
                        v1721 = v1723;
                    }
                    if (v1721 == 0) {
                        v1716 = NULL;
                    }
                }
                v1724 = v1716 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1716 + 16;
                *(uint64_u *)&g_149247f50 = *(uint64_u *)(v1724 + 16);
                *(uint128_t *)&g_149247f40 = *(uint128_t *)v1724;
            }
        }
        v1725 = *(uint16_u *)&local_d0[10];
        if (v1725 != 0) {
            sub_1414a5010(*(uint64_u *)local_d0, v1725);
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v1726 = *(uint64_u *)local_c0;
        if (v1726 != 0) {
            sub_144d9c130(v1726);
        }
    }
    return;
}
