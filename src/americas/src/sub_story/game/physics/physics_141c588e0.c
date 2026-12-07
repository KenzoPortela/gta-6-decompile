#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c588e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_140c8b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/network/network_141b89c10.h"
#include "americas/src/sub_story/game/network/network_141b89d10.h"
#include "americas/src/sub_story/game/network/network_141b89e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf6b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c588e0(void *a1, struct s_141c58950_0 *a2, struct s_1435aef90_0 *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a6;
    v2 = a5;
    memcpy(a1, &g_148d464c8, 4048);
    sub_141c58950(a2, a3, a4, v2, v1, a1, a1);
    return;
}

void sub_141c58950(struct s_141c58950_0 *a1, struct s_1435aef90_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1435aef90_1 *v1;
    void *v2, *v64, *v132, *v135, *v142, *v145, *v160, *v166, *v169, *v177, *v178, *v180, *v210, *v267,
        *v310, *v341, *v371, *v374, *v378, *v380, *v383, *v441, *v442, *v693, *v731, *v878, *v879, *v884,
        *v934, *v967, *v972, *v974, *v1040, *v1059, *v1165, *v1167, *v1390, *v1475, *v1477, *v1532, *v1534,
        *v1537, *v1586, *v1588, *v1644, *v1646, *v1649, *v1698, *v1700, *v1756, *v1758, *v1761, *v1810,
        *v1812, *v1868, *v1872;
    uint128_t v3, v6, v9, v14, v17, v20, v28, v35, v38, v41, v44, v47, v50, v52, v54, v57, v59, v61, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v139, v143, v163, v167, v696, v1061, v1072, v1073, v1074, v1075, v1076,
        v1077, v1078, v1079, v1080, v1081, v1082, v1088, v1089, v1090, v1091, v1092, v1093, v1094, v1099,
        v1100, v1101, v1102, v1103, v1104, v1105, v1106, v1107, v1108, v1109, v1115, v1116, v1117, v1118,
        v1119, v1120, v1121, v1125, v1132, v1133, v1134, v1135, v1136, v1137, v1139, v1140, v1141, v1142,
        v1143, v1144, v1146, v1147, v1148, v1149, v1150, v1151, v1152, v1153, v1154, v1155, v1156, v1157,
        v1158, v1159, v1160, v1161, v1162, v1163, v1164, v1171, v1172, v1173, v1174, v1175, v1176, v1177,
        v1178, v1179, v1180, v1181, v1187, v1188, v1189, v1190, v1191, v1192, v1193, v1198, v1199, v1200,
        v1201, v1202, v1203, v1204, v1205, v1206, v1207, v1208, v1214, v1215, v1216, v1217, v1218, v1219,
        v1220, v1226, v1227, v1228, v1229, v1230, v1231, v1232, v1233, v1234, v1235, v1236, v1242, v1243,
        v1244, v1245, v1246, v1247, v1248, v1254, v1255, v1256, v1257, v1258, v1259, v1260, v1261, v1262,
        v1263, v1264, v1270, v1271, v1272, v1273, v1274, v1275, v1276, v1281, v1282, v1283, v1284, v1285,
        v1286, v1287, v1288, v1289, v1290, v1291, v1297, v1298, v1299, v1300, v1301, v1302, v1303, v1308,
        v1309, v1310, v1311, v1312, v1313, v1314, v1315, v1316, v1317, v1318, v1324, v1325, v1326, v1327,
        v1328, v1329, v1330, v1335, v1336, v1337, v1338, v1339, v1340, v1341, v1342, v1343, v1344, v1345,
        v1351, v1352, v1353, v1354, v1355, v1356, v1357, v1361, v1362, v1363, v1364, v1365, v1366, v1367,
        v1368, v1369, v1370, v1371, v1377, v1378, v1379, v1380, v1381, v1382, v1383, v1395, v1396, v1397,
        v1398, v1400, v1401, v1403, v1404, v1408, v1409, v1410, v1411, v1412, v1413, v1414, v1415, v1416,
        v1417, v1418, v1419, v1420, v1421, v1422, v1423, v1424, v1425, v1426, v1427, v1428, v1429, v1440,
        v1441, v1442, v1443, v1445, v1446, v1448, v1449, v1453, v1454, v1455, v1456, v1457, v1458, v1459,
        v1460, v1461, v1462, v1463, v1464, v1465, v1466, v1467, v1468, v1469, v1470, v1471, v1472, v1473,
        v1474, v1482, v1483, v1484, v1485, v1486, v1487, v1488, v1489, v1490, v1491, v1492, v1498, v1499,
        v1500, v1501, v1502, v1503, v1504, v1509, v1510, v1511, v1512, v1513, v1514, v1515, v1516, v1517,
        v1518, v1519, v1525, v1526, v1527, v1528, v1529, v1530, v1531, v1551, v1552, v1553, v1554, v1556,
        v1557, v1559, v1560, v1564, v1565, v1566, v1567, v1568, v1569, v1570, v1571, v1572, v1573, v1574,
        v1575, v1576, v1577, v1578, v1579, v1580, v1581, v1582, v1583, v1584, v1585, v1594, v1595, v1596,
        v1597, v1598, v1599, v1600, v1601, v1602, v1603, v1604, v1610, v1611, v1612, v1613, v1614, v1615,
        v1616, v1621, v1622, v1623, v1624, v1625, v1626, v1627, v1628, v1629, v1630, v1631, v1637, v1638,
        v1639, v1640, v1641, v1642, v1643, v1663, v1664, v1665, v1666, v1668, v1669, v1671, v1672, v1676,
        v1677, v1678, v1679, v1680, v1681, v1682, v1683, v1684, v1685, v1686, v1687, v1688, v1689, v1690,
        v1691, v1692, v1693, v1694, v1695, v1696, v1697, v1706, v1707, v1708, v1709, v1710, v1711, v1712,
        v1713, v1714, v1715, v1716, v1722, v1723, v1724, v1725, v1726, v1727, v1728, v1733, v1734, v1735,
        v1736, v1737, v1738, v1739, v1740, v1741, v1742, v1743, v1749, v1750, v1751, v1752, v1753, v1754,
        v1755, v1775, v1776, v1777, v1778, v1780, v1781, v1783, v1784, v1788, v1789, v1790, v1791, v1792,
        v1793, v1794, v1795, v1796, v1797, v1798, v1799, v1800, v1801, v1802, v1803, v1804, v1805, v1806,
        v1807, v1808, v1809, v1818, v1819, v1820, v1821, v1822, v1823, v1824, v1825, v1826, v1827, v1828,
        v1834, v1835, v1836, v1837, v1838, v1839, v1840, v1845, v1846, v1847, v1848, v1849, v1850, v1851,
        v1852, v1853, v1854, v1855, v1861, v1862, v1863, v1864, v1865, v1866, v1867, v1878;
    v256_t v4, v5, v7, v8, v10, v11, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v26, v27, v29,
        v30, v31, v32, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v53, v55, v56,
        v58, v60, v62, v63;
    uint64_t v23, v128, v129, v130, v152, v153, v155, v176, v183, v184, v186, v192, v196, v199, v207,
        v212, v219, v220, v221, v222, v223, v225, v226, v228, v236, v238, v240, v243, v246, v249, v252,
        v257, v260, v262, v274, v275, v276, v278, v288, v291, v292, v294, v298, v300, v301, v305, v307,
        v311, v323, v339, v340, v358, v360, v363, v365, v367, v369, v373, v387, v389, v390, v391, v392,
        v401, v402, v444, v475, v477, v479, v480, v506, v508, v509, v526, v528, v529, v549, v566, v567,
        v587, v646, v647, v669, v716, v733, v743, v772, v774, v775, v787, v810, v811, v812, v813, v814,
        v823, v826, v829, v832, v833, v835, v837, v839, v841, v843, v845, v847, v848, v850, v852, v854,
        v856, v858, v860, v862, v863, v864, v866, v868, v870, v872, v874, v876, v880, v885, v886, v889,
        v892, v895, v898, v901, v904, v907, v910, v926, v935, v936, v937, v954, v966, v968, v976, v977,
        v1013, v1037, v1038, v1039, v1042, v1045, v1048, v1051, v1060, v1062, v1063, v1065, v1066, v1067,
        v1068, v1070, v1095, v1097, v1122, v1123, v1126, v1127, v1128, v1129, v1130, v1138, v1166, v1168,
        v1169, v1194, v1196, v1221, v1223, v1224, v1249, v1251, v1277, v1279, v1304, v1306, v1331, v1333,
        v1358, v1360, v1384, v1386, v1387, v1389, v1393, v1399, v1430, v1434, v1435, v1436, v1444, v1476,
        v1478, v1480, v1505, v1507, v1533, v1538, v1548, v1555, v1587, v1589, v1590, v1592, v1617, v1619,
        v1645, v1650, v1660, v1667, v1699, v1701, v1702, v1704, v1729, v1731, v1757, v1762, v1772, v1779,
        v1811, v1813, v1814, v1816, v1841, v1843, v1869, v1873;
    uint32_t v65, v83, v134, v136, v137, v138, v140, v141, v144, v146, v147, v148, v149, v150, v151, v154,
        v158, v159, v161, v162, v164, v165, v168, v170, v171, v172, v173, v174, v175, v181, v182, v188,
        v191, v193, v195, v197, v198, v209, v239, v242, v245, v248, v250, v256, v266, v280, v289, v309,
        v319, v324, v342, v344, v346, v348, v350, v352, v379, v381, v395, v399, v405, v408, v411, v414,
        v417, v420, v422, v512, v516, v520, v524, v608, v611, v614, v617, v620, v623, v626, v629, v671,
        v674, v677, v680, v683, v686, v689, v692, v734, v939, v942, v945, v948, v951, v979, v982, v985,
        v988, v989, v1000, v1002, v1004, v1006, v1008, v1010, v1012, v1022, v1024, v1026, v1028, v1030,
        v1032, v1034, v1036, v1064, v1069, v1071, v1096, v1098, v1170, v1195, v1197, v1222, v1225, v1250,
        v1252, v1278, v1280, v1305, v1307, v1332, v1334, v1359, v1385, v1388, v1432, v1433, v1479, v1481,
        v1506, v1508, v1547, v1591, v1593, v1618, v1620, v1659, v1703, v1705, v1730, v1732, v1815, v1817,
        v1842, v1844;
    struct s_141c58950_33 *v67;
    struct s_141c58950_34 *v87;
    struct s_141c58950_35 *v113;
    uint8_t v131, v201, v202, v203, v204, v205, v206, v213, v214, v215, v216, v217, v218, v230, v231,
        v232, v233, v234, v235, v241, v244, v247, v253, v254, v255, v263, v264, v265, v268, v269, v270,
        v271, v272, v273, v279, v281, v282, v283, v284, v285, v286, v295, v296, v297, v302, v303, v304,
        v312, v313, v314, v315, v316, v317, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v343, v345, v347, v349, v351, v353, v354, v355, v356, v357, v359, v364,
        v366, v368, v388, v403, v406, v409, v412, v415, v418, v421, v423, v424, v425, v426, v427, v428,
        v429, v430, v432, v433, v435, v436, v438, v439, v446, v448, v450, v452, v454, v456, v458, v461,
        v463, v465, v467, v469, v471, v473, v476, v481, v482, v483, v484, v485, v486, v487, v488, v490,
        v491, v493, v494, v496, v497, v499, v500, v501, v502, v503, v504, v505, v510, v513, v514, v517,
        v518, v521, v522, v525, v530, v531, v532, v533, v534, v535, v536, v537, v539, v540, v542, v543,
        v545, v546, v550, v552, v554, v556, v558, v560, v562, v564, v568, v569, v570, v571, v572, v573,
        v574, v575, v577, v578, v580, v581, v583, v584, v588, v590, v593, v595, v597, v599, v601, v603,
        v605, v609, v612, v615, v618, v621, v624, v627, v632, v634, v636, v638, v640, v642, v644, v648,
        v649, v650, v651, v652, v653, v654, v655, v657, v658, v660, v661, v663, v664, v672, v675, v678,
        v681, v684, v687, v690, v702, v704, v706, v708, v710, v712, v714, v718, v720, v722, v724, v726,
        v728, v730, v735, v736, v737, v738, v739, v740, v741, v745, v747, v749, v751, v753, v755, v757,
        v760, v762, v764, v766, v768, v770, v773, v776, v778, v779, v781, v782, v784, v785, v788, v789,
        v790, v791, v792, v793, v794, v796, v798, v800, v802, v804, v806, v808, v815, v816, v817, v818,
        v819, v820, v821, v822, v824, v825, v827, v828, v830, v831, v834, v836, v838, v840, v842, v844,
        v846, v849, v851, v853, v855, v857, v859, v861, v865, v867, v869, v871, v873, v875, v877, v882,
        v883, v888, v890, v891, v893, v894, v896, v897, v899, v900, v902, v903, v905, v906, v908, v909,
        v911, v912, v913, v914, v915, v916, v917, v918, v919, v920, v921, v922, v923, v924, v925, v927,
        v928, v929, v930, v931, v932, v933, v938, v940, v941, v943, v944, v946, v947, v949, v950, v952,
        v953, v955, v956, v957, v958, v959, v960, v961, v962, v963, v964, v965, v969, v970, v971, v973,
        v978, v980, v981, v983, v984, v986, v987, v993, v994, v995, v996, v997, v998, v999, v1001, v1003,
        v1005, v1007, v1009, v1011, v1014, v1015, v1016, v1017, v1018, v1019, v1020, v1021, v1023, v1025,
        v1027, v1029, v1031, v1033, v1035, v1041, v1043, v1044, v1046, v1047, v1049, v1050, v1052, v1053,
        v1054, v1055, v1056, v1057, v1058, v1391, v1405, v1406, v1437, v1450, v1451, v1561, v1562, v1673,
        v1674, v1771, v1785, v1786;
    struct s_141c58950_36 *v133;
    struct s_141c58950_37 *v156, *v157;
    struct s_141c58950_38 *v179;
    struct s_141c58950_39 *v185;
    struct s_141c58950_40 *v187;
    struct s_141c58950_41 *v189, *v194, *v200;
    bool v190, v229, v320, v887, v1253, v1394, v1402, v1407, v1439, v1447, v1452, v1550, v1558, v1563,
        v1662, v1670, v1675, v1774, v1782, v1787;
    struct s_141c58950_43 *v208, *v258;
    struct s_141c58950_44 *v211;
    struct s_141c58950_45 *v224;
    struct s_141c58950_46 *v227;
    struct s_141c58950_47 *v237;
    struct s_141c58950_50 *v251;
    struct s_141c58950_49 *v259;
    struct s_141c58950_48 *v261;
    struct s_141c58950_51 *v277;
    struct s_141c58950_53 *v287;
    struct s_141c58950_54 *v290;
    struct s_141c58950_55 *v293;
    struct s_141c58950_57 *v299;
    struct s_141c58950_56 *v306;
    struct s_141c58950_58 *v308;
    struct s_141c58950_61 *v318, *v321, *v322, *v361;
    struct s_141c58950_64 *v362;
    struct s_141c58950_65 *v370, *v372, *v376;
    struct s_141c58950_67 *v375;
    struct s_141c58950_69 *v377, *v382, *v384, *v385, *v386;
    struct s_141c58950_71 *v393;
    struct s_141c58950_73 *v394, *v396, *v398, *v400, *v404, *v407, *v410, *v413, *v416, *v419, *v431,
        *v434, *v437, *v440;
    struct s_141c58950_74 *v397;
    struct s_141c58950_75 *v443, *v445, *v447, *v449, *v451, *v453, *v455, *v457, *v459, *v460, *v462,
        *v464, *v466, *v468, *v470, *v472, *v474;
    struct s_141c58950_84 *v478, *v489, *v492, *v495, *v498;
    struct s_141c58950_85 *v507, *v511, *v515, *v519, *v523;
    struct s_141c58950_86 *v527, *v538, *v541, *v544, *v547;
    struct s_141c58950_87 *v548, *v551, *v553, *v555, *v557, *v559, *v561, *v563, *v565, *v576, *v579,
        *v582, *v585;
    struct s_141c58950_95 *v586, *v589, *v591, *v592, *v594, *v596, *v598, *v600, *v602, *v604, *v606,
        *v607, *v610, *v613, *v616, *v619, *v622, *v625, *v628, *v630, *v631, *v633, *v635, *v637, *v639,
        *v641, *v643, *v645, *v656, *v659, *v662, *v665;
    struct s_141c58950_112 *v666;
    struct s_141c58950_113 *v667;
    struct s_141c58950_115 *v668, *v670, *v673, *v676, *v679, *v682, *v685, *v688, *v691, *v694, *v697,
        *v699, *v701, *v703, *v705, *v707, *v709, *v711, *v713;
    float v695, v1083, v1084, v1085, v1086, v1087, v1110, v1111, v1112, v1113, v1114, v1124, v1131, v1145,
        v1182, v1183, v1184, v1185, v1186, v1209, v1210, v1211, v1212, v1213, v1237, v1238, v1239, v1240,
        v1241, v1265, v1266, v1267, v1268, v1269, v1292, v1293, v1294, v1295, v1296, v1319, v1320, v1321,
        v1322, v1323, v1346, v1347, v1348, v1349, v1350, v1372, v1373, v1374, v1375, v1376, v1392, v1438,
        v1493, v1494, v1495, v1496, v1497, v1520, v1521, v1522, v1523, v1524, v1549, v1605, v1606, v1607,
        v1608, v1609, v1632, v1633, v1634, v1635, v1636, v1661, v1717, v1718, v1719, v1720, v1721, v1744,
        v1745, v1746, v1747, v1748, v1773, v1829, v1830, v1831, v1832, v1833, v1856, v1857, v1858, v1859,
        v1860;
    struct s_141c58950_117 *v698;
    struct s_141c58950_118 *v700;
    struct s_141c58950_119 *v715, *v717, *v719, *v721, *v723, *v725, *v727, *v729;
    struct s_141c58950_120 *v732, *v777, *v780, *v783, *v786;
    struct s_141c58950_121 *v742, *v744, *v746, *v748, *v750, *v752, *v754, *v756, *v758, *v759, *v761,
        *v763, *v765, *v767, *v769, *v771, *v795, *v797, *v799, *v801, *v803, *v805, *v807;
    struct s_141c58950_135 *v809;
    struct s_141c58950_152 *v881;
    struct s_141c58950_156 *v975;
    struct s_141c58950_157 *v990, *v991, *v992;
    struct s_141c58950_164 *v1431;
    int32_t v1535, v1536, v1539, v1540, v1541, v1542, v1543, v1544, v1545, v1546, v1647, v1648, v1651,
        v1652, v1653, v1654, v1655, v1656, v1657, v1658, v1759, v1760, v1763, v1764, v1765, v1766, v1767,
        v1768, v1769, v1770, v1870, v1871, v1874, v1875, v1876, v1877;
    uint8_t local_e58[72];
    uint64_t local_e10;
    uint8_t local_e08[56];
    uint8_t local_dd0[48];
    uint8_t local_da0[56];
    uint8_t local_d68[128];
    uint8_t local_ce8[64];
    uint64_t local_ca8;
    uint8_t local_ca0[40];
    uint8_t local_c78[296];
    uint32_t local_b50;
    uint32_t local_b4c;
    uint8_t local_b48[256];
    uint8_t local_a48[1408];
    uint8_t local_4c8[96];
    uint8_t local_468[64];
    uint8_t local_428[64];
    uint8_t local_3e8[64];
    uint8_t local_3a8[64];
    uint8_t local_368[128];
    uint8_t local_2e8[256];
    uint8_t local_1e8[256];

    v1 = (struct s_1435aef90_1 *)a6;
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_d68[56] = a4;
    sub_1435aef90(a2, v1);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xb3643800,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_d68 = v256(0, 0, 0, 0);
    *(v256_u *)local_2e8 = v5;
    *(v256_u *)&local_2e8[32] = v5;
    *(v256_u *)&local_2e8[64] = v5;
    *(v256_u *)&local_2e8[96] = v5;
    *(v256_u *)&local_2e8[128] = v5;
    *(v256_u *)&local_2e8[160] = v5;
    *(v256_u *)&local_2e8[192] = v5;
    *(v256_u *)&local_d68[64] = v5;
    *(v256_u *)&local_2e8[224] = v5;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x3c72fd1c,   &v6);
    v7 = zext256_32((uint32_t)v6);
    v8 = v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[832] = v8;
    *(v256_u *)&local_a48[864] = v8;
    *(v256_u *)&local_a48[896] = v8;
    *(v256_u *)&local_e08[16] = v8;
    *(v256_u *)&local_a48[928] = v8;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5bb20a63,   &v9);
    v10 = *(v256_u *)&local_d68[64];
    v11 = *(v256_u *)&local_e08[16];
    v12 = zext256_32((uint32_t)v9);
    v13 = v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_dd0 = 0;
    *(v256_u *)local_1e8 = v13;
    *(v256_u *)&local_1e8[32] = v13;
    *(v256_u *)&local_1e8[64] = v13;
    *(v256_u *)&local_1e8[96] = v13;
    *(v256_u *)&local_1e8[128] = v13;
    *(v256_u *)&local_1e8[160] = v13;
    *(v256_u *)&local_1e8[192] = v13;
    *(v256_u *)local_3e8 = v13;
    *(v256_u *)&local_1e8[224] = v13;
    *(v256_u *)&local_3e8[32] = v13;
    *(v256_u *)local_3a8 = v10;
    *(v256_u *)&local_3a8[32] = v10;
    *(v256_u *)&local_c78[256] = v11;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x2830b00c,   &v14);
    v15 = zext256_32((uint32_t)v14);
    v16 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_ca0 = 0;
    *(v256_u *)local_428 = v16;
    *(v256_u *)&local_428[32] = v16;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x58645355,   &v17);
    v18 = zext256_32((uint32_t)v17);
    v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
    local_ca8 = 0;
    *(v256_u *)local_468 = v19;
    *(v256_u *)&local_468[32] = v19;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xcf86f980,   &v20);
    v21 = zext256_32((uint32_t)v20);
    v22 = v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_ce8 = 0;
    *(v256_u *)local_a48 = v22;
    *(v256_u *)&local_a48[32] = v22;
    v23 = sub_141b89e10(0x424ec6e2);
    *(uint64_u *)&local_e08[8] = 0;
    v24 = zext256_32((uint32_t)v23);
    *(v256_u *)&local_ce8[8] = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
    v25 = zext256_32((uint32_t)sub_141b89e10(0x521acac3));
    *(v256_u *)&local_4c8[64] = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_ca0[8] = v256(0, 0, 0, 0);
    sub_141b89d10(&local_b4c, 0xf574261b);
    v26 = zext256_32(local_b4c);
    v27 = v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_c78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a48[704] = v27;
    *(v256_u *)&local_a48[736] = v27;
    *(v256_u *)&local_a48[768] = v27;
    *(v256_u *)&local_a48[960] = v27;
    *(v256_u *)&local_a48[992] = v27;
    *(v256_u *)&local_a48[1024] = v27;
    *(v256_u *)&local_a48[1056] = v27;
    *(v256_u *)&local_a48[1088] = v27;
    *(v256_u *)&local_a48[800] = v27;
    *(v256_u *)&local_a48[1120] = v27;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x568fd269,   &v28);
    v29 = zext256_32((uint32_t)v28);
    v30 = v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[128] = v30;
    *(v256_u *)&local_b48[160] = v30;
    *(v256_u *)&local_b48[192] = v30;
    *(v256_u *)&local_b48[224] = v30;
    sub_141b89d10(&local_b50, 0x587b7f6d);
    v31 = zext256_32(local_b50);
    v32 = v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[1152] = v32;
    *(v256_u *)&local_a48[1184] = v32;
    *(v256_u *)&local_a48[1216] = v32;
    *(v256_u *)&local_a48[1248] = v32;
    *(v256_u *)&local_a48[1280] = v32;
    *(v256_u *)&local_a48[1312] = v32;
    *(v256_u *)&local_a48[1344] = v32;
    *(v256_u *)&local_a48[1376] = v32;
    v33 = zext256_32((uint32_t)sub_141b89e10(0x59303da7));
    v34 = v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_b48 = v34;
    *(v256_u *)&local_b48[32] = v34;
    *(v256_u *)&local_b48[64] = v34;
    *(v256_u *)&local_b48[96] = v34;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6f235650,   &v35);
    v36 = zext256_32((uint32_t)v35);
    v37 = v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[576] = v37;
    *(v256_u *)&local_a48[608] = v37;
    *(v256_u *)&local_a48[640] = v37;
    *(v256_u *)&local_a48[672] = v37;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa1d5d6a,   &v38);
    v39 = zext256_32((uint32_t)v38);
    v40 = v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[448] = v40;
    *(v256_u *)&local_a48[480] = v40;
    *(v256_u *)&local_a48[512] = v40;
    *(v256_u *)&local_a48[544] = v40;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x43e7be80,   &v41);
    v42 = zext256_32((uint32_t)v41);
    v43 = v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[320] = v43;
    *(v256_u *)&local_a48[352] = v43;
    *(v256_u *)&local_a48[384] = v43;
    *(v256_u *)&local_a48[416] = v43;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x349d273f,   &v44);
    v45 = zext256_32((uint32_t)v44);
    v46 = v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[192] = v46;
    *(v256_u *)&local_a48[224] = v46;
    *(v256_u *)&local_a48[256] = v46;
    *(v256_u *)&local_a48[288] = v46;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa63a0631,   &v47);
    v48 = zext256_32((uint32_t)v47);
    v49 = v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_a48[64] = v49;
    *(v256_u *)&local_a48[96] = v49;
    *(v256_u *)&local_a48[128] = v49;
    *(v256_u *)&local_a48[160] = v49;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v50);
    v51 = zext256_32((uint32_t)v50);
    *(v256_u *)&local_c78[224] = v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v52);
    v53 = zext256_32((uint32_t)v52);
    *(v256_u *)&local_c78[192] = v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe15c39ae,   &v54);
    v55 = zext256_32((uint32_t)v54);
    v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_368 = v56;
    *(v256_u *)&local_368[32] = v56;
    *(v256_u *)&local_368[64] = v56;
    *(v256_u *)&local_368[96] = v56;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x1ae45d3,   &v57);
    v58 = zext256_32((uint32_t)v57);
    *(v256_u *)&local_c78[128] = v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8bbce09b,   &v59);
    v60 = zext256_32((uint32_t)v59);
    *(v256_u *)&local_c78[160] = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9dfe6abf,   &v61);
    v62 = zext256_32((uint32_t)v61);
    v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_e08 = 0;
    *(v256_u *)local_4c8 = v63;
    *(v256_u *)&local_4c8[32] = v63;
    v64 = v2 + 4;
    v65 = *(uint32_u *)v64;
    if ((int16_t)v65 <= -1) {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v66);
        v67 = (struct s_141c58950_33 *)a6;
        v67->f0x190_32 = v66;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v68);
        v67->f0x194_32 = v68;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v69);
        v67->f0x1a0_32 = v69;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v70);
        v67->f0x1a4_32 = v70;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v71);
        v67->f0x1b0_32 = v71;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v72);
        v67->f0x1b4_32 = v72;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v73);
        v67->f0x1c0_32 = v73;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v74);
        v67->f0x1c4_32 = v74;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v75);
        v67->f0x1d0_32 = v75;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v76);
        v67->f0x1d4_32 = v76;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v77);
        v67->f0x1e0_32 = v77;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v78);
        v67->f0x1e4_32 = v78;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v79);
        v67->f0x1f0_32 = v79;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v80);
        v67->f0x1f4_32 = v80;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v81);
        v67->f0x200_32 = v81;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v82);
        v67->f0x204_32 = v82;
    }
    if ((int8_t)v65 > -1) {
        v83 = v65;
    } else {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v84);
        v85 = sinf(v84);
        v86 = cosf(v84);
        v87 = (struct s_141c58950_34 *)a6;
        v87->f0x190_32 = v86;
        v87->f0x194_32 = v85;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v88);
        v87->f0x198_32 = v88;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v89);
        v90 = sinf(v89);
        v87->f0x1a0_32 = (uint32_t)as_u128(cosf(v89));
        v87->f0x1a4_32 = v90;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v91);
        v87->f0x1a8_32 = v91;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v92);
        v93 = sinf(v92);
        v87->f0x1b0_32 = (uint32_t)as_u128(cosf(v92));
        v87->f0x1b4_32 = v93;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v94);
        v87->f0x1b8_32 = v94;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v95);
        v96 = sinf(v95);
        v87->f0x1c0_32 = (uint32_t)as_u128(cosf(v95));
        v87->f0x1c4_32 = v96;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v97);
        v87->f0x1c8_32 = v97;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v98);
        v99 = sinf(v98);
        v87->f0x1d0_32 = (uint32_t)as_u128(cosf(v98));
        v87->f0x1d4_32 = v99;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v100);
        v87->f0x1d8_32 = v100;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v101);
        v102 = sinf(v101);
        v87->f0x1e0_32 = (uint32_t)as_u128(cosf(v101));
        v87->f0x1e4_32 = v102;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v103);
        v87->f0x1e8_32 = v103;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v104);
        v105 = sinf(v104);
        v87->f0x1f0_32 = (uint32_t)as_u128(cosf(v104));
        v87->f0x1f4_32 = v105;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v106);
        v87->f0x1f8_32 = v106;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v107);
        v108 = sinf(v107);
        v87->f0x200_32 = (uint32_t)as_u128(cosf(v107));
        v87->f0x204_32 = v108;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v109);
        v87->f0x208_32 = v109;
        v83 = *(uint32_u *)v64;
    }
    *(ptr_u *)&local_d68[104] = v2;
    if ((v83 >> 17) & 1) {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v110);
        v111 = sinf(v110);
        v112 = cosf(v110);
        v113 = (struct s_141c58950_35 *)a6;
        v113->f0x190_32 = v112;
        v113->f0x194_32 = v111;
        v113->f0x198_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v114);
        v115 = sinf(v114);
        v113->f0x1a0_32 = (uint32_t)as_u128(cosf(v114));
        v113->f0x1a4_32 = v115;
        v113->f0x1a8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v116);
        v117 = sinf(v116);
        v113->f0x1b0_32 = (uint32_t)as_u128(cosf(v116));
        v113->f0x1b4_32 = v117;
        v113->f0x1b8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v118);
        v119 = sinf(v118);
        v113->f0x1c0_32 = (uint32_t)as_u128(cosf(v118));
        v113->f0x1c4_32 = v119;
        v113->f0x1c8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v120);
        v121 = sinf(v120);
        v113->f0x1d0_32 = (uint32_t)as_u128(cosf(v120));
        v113->f0x1d4_32 = v121;
        v113->f0x1d8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v122);
        v123 = sinf(v122);
        v113->f0x1e0_32 = (uint32_t)as_u128(cosf(v122));
        v113->f0x1e4_32 = v123;
        v113->f0x1e8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v124);
        v125 = sinf(v124);
        v113->f0x1f0_32 = (uint32_t)as_u128(cosf(v124));
        v113->f0x1f4_32 = v125;
        v113->f0x1f8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v126);
        v127 = sinf(v126);
        v113->f0x200_32 = (uint32_t)as_u128(cosf(v126));
        v113->f0x204_32 = v127;
        v113->f0x208_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
    }
    v128 = a6;
    *(ptr_u *)&local_da0[48] = a1;
    *(uint32_u *)&local_d68[64] = v65;
    *(uint64_u *)&local_d68[112] = v128 + 400;
    v129 = a7;
    *(uint64_u *)&local_dd0[32] = v128 + 144;
    *(uint64_u *)&local_ce8[56] = v128 + 16;
    *(uint64_u *)&local_da0[8] = v129 + 3904;
    *(uint64_u *)&local_d68[120] = v129 + 3776;
    *(uint64_u *)&local_da0[40] = v128 + 272;
    *(uint64_u *)&local_da0[16] = v129 + 3648;
    *(uint64_u *)&local_ce8[40] = v128 + 1936;
    *(uint64_u *)&local_d68[40] = v128 + 2064;
    v130 = 0;
    v131 = v65;
    do {
        v132 = (void *)a1->f0x8_64;
        if (v132 == NULL) goto continue_b790;
        v133 = *(ptr_u *)&g_148d47538;
        v134 = v133->f0x10_32;
        if (v134 == 0) {
            v135 = (void *)v133->f0x18_64;
            v136 = v134 << 4;
        } else {
            v137 = *(uint32_u *)(v132 + (v130 << 2) + 8);
            v135 = (void *)v133->f0x18_64;
            v138 = v134 - 1;
            v139 = (uint8_t)v137 & 0x7f;
            v140 = v137 >> 7;
            for (;;) {
                v141 = v140 & v138;
                v142 = v135 + (uint64_t)v141 * 1424;
                v143 = *(uint128_t *)v142;
                v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v144 != 0) {
                    v145 = v142 + 16;
                    v146 = (uint16_t)v144;
                    do {
                        v147 = ctz32(v146);
                        if (*(uint32_u *)(v145 + (uint64_t)v147 * 88) != v137) goto continue_141c595e7;
                        v131 = *(uint32_u *)&local_d68[64];
                        v148 = v147 | (v141 << 4);
                        if (v148 == -1) {
                            v136 = v134 << 4;
                            goto L_b20;
                        }
                        v149 = v134 << 4;
                        if (v148 == v149) {
                            v136 = v148;
                            goto L_b20;
                        }
                        v136 = v148;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v135 + (uint64_t)(v136 >> 4) * 1424 + (v136 & 0xf)))) goto L_b20;
                            v150 = v136 + 1;
                            if (v149 == v150) {
                                v136 = v149;
                                goto L_b20;
                            }
                            v136 = v150;
                        }
                    continue_141c595e7:
                        v151 = (v146 - 1) & v146;
                        v146 = v151;
                    } while (v146 != 0);
                }
                if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) break;
                v140 = v141 + 1;
            }
            v131 = *(uint32_u *)&local_d68[64];
            v136 = v134 << 4;
        }
    L_b20:
        v152 = (uint64_t)(v134 & 0xfffffff) * 1424;
        v153 = v130 << 2;
        v154 = *(uint32_u *)(v132 + v153 + 40);
        v155 = (v136 & 0xf) * 88 + (uint64_t)(v136 >> 4) * 1424;
        v156 = v135 + v155 + 24;
        v157 = v155 != v152 ? v156 : NULL;
        if (v155 == v152 || v154 != 0) {
            v158 = v154;
            v156 = v157;
        } else {
            v158 = v157->f0x4_32;
        }
        if (v158 != 0) {
            v159 = v133->f0x0_32;
            if (v159 == 0) {
                v160 = (void *)v133->f0x8_64;
                v161 = v159 << 4;
            } else {
                v160 = (void *)v133->f0x8_64;
                v162 = v159 - 1;
                v163 = (uint8_t)v158 & 0x7f;
                v164 = v158 >> 7;
                for (;;) {
                    v165 = v164 & v162;
                    v166 = v160 + (uint64_t)v165 * 1040;
                    v167 = *(uint128_t *)v166;
                    v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v168 != 0) {
                        v169 = v166 + 16;
                        v170 = (uint16_t)v168;
                        do {
                            v171 = ctz32(v170);
                            if (*(uint32_u *)(v169 + (v171 << 6)) != v158) goto continue_141c596cd;
                            v172 = v171 | (v165 << 4);
                            if (v172 == -1) {
                                v161 = v159 << 4;
                                goto L_b35;
                            }
                            v173 = v159 << 4;
                            if (v172 == v173) {
                                v161 = v172;
                                goto L_b35;
                            }
                            v161 = v172;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v160 + (uint64_t)(v161 >> 4) * 1040 + (v161 & 0xf)))) goto L_b35;
                                v174 = v161 + 1;
                                if (v173 == v174) {
                                    v161 = v173;
                                    goto L_b35;
                                }
                                v161 = v174;
                            }
                        continue_141c596cd:
                            v175 = (v170 - 1) & v170;
                            v170 = v175;
                        } while (v170 != 0);
                    }
                    if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) break;
                    v164 = v165 + 1;
                }
                v161 = v159 << 4;
            }
        L_b35:
            v176 = ((v161 & 0xf) << 6) + (uint64_t)(v161 >> 4) * 1040;
            if (v176 != (uint64_t)(v159 & 0xfffffff) * 1040) {
                v177 = v160 + v176;
                v178 = v177 + 40;
                v179 = *(ptr_u *)v178;
                v180 = v177 + 36;
                v181 = *(uint32_u *)v180;
                if (v181 != 0 && v179->f0x0_32 == 0x1ae45d3) {
                    if ((uint8_t)(v179->f0x8_8 + 1) <= 1 && (uint8_t)(v179->f0x9_8 + 1) <= 1) {
                        v182 = v179->f0x4_32;
                        *(uint8_t *)(local_e58 + v130 + 80) = 1;
                        *(uint32_u *)(local_e58 + v153 + 608) = v182;
                        v179 = (void *)v179 + 12;
                    }
                }
                local_e10 = (uint64_t)v179;
                v183 = (uint64_t)v181 * 12;
                if ((uint64_t)v179 != *(uint64_u *)v178 + v183 && v179->f0x0_32 == 0x37155582) {
                    if ((uint8_t)(v179->f0x8_8 + 1) <= 1) {
                        v179 = (struct s_141c58950_38 *)((uint8_t)(v179->f0x9_8 + 1) < 2 ? (uint64_t)v179 + 12 : (uint64_t)v179);
                    }
                }
                local_e10 = (uint64_t)v179;
                v184 = v130 << 4;
                if ((uint64_t)v179 != v183 + *(uint64_u *)v178 && v179->f0x0_32 == 0x6c75b6b2) {
                    if ((uint8_t)(v179->f0x8_8 + 1) <= 1 && (uint8_t)(v179->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(*(uint64_u *)&local_ce8[56] + v184 + 8) = v179->f0x4_32;
                        v179 = (void *)v179 + 12;
                    }
                }
                local_e10 = (uint64_t)v179;
                sub_1435af030(&local_e10, v177 + 32, 0x71c79bb7, 1, 0, 0);
                v185 = (struct s_141c58950_39 *)local_e10;
                v186 = (uint64_t)*(uint32_u *)v180 * 12;
                if ((uint64_t)v185 != *(uint64_u *)v178 + v186 && v185->f0x0_32 == 0x99f21863) {
                    if ((uint8_t)(v185->f0x8_8 + 1) <= 1) {
                        v185 = (struct s_141c58950_39 *)((uint8_t)(v185->f0x9_8 + 1) < 2 ? (uint64_t)v185 + 12 : (uint64_t)v185);
                    }
                }
                local_e10 = (uint64_t)v185;
                if ((uint64_t)v185 != v186 + *(uint64_u *)v178 && v185->f0x0_32 == 0xba09f178) {
                    if ((uint8_t)(v185->f0x8_8 + 1) <= 1 && (uint8_t)(v185->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(v184 + *(uint64_u *)&local_dd0[32]) = v185->f0x4_32;
                        v185 = (void *)v185 + 12;
                    }
                }
                local_e10 = (uint64_t)v185;
                if (*(uint32_u *)(v177 + 68) != 0) {
                    v187 = *(ptr_u *)(v177 + 72);
                    if (v187->f0x0_32 == 0x521acac3) {
                        if ((uint8_t)(v187->f0x8_8 + 1) <= 1 && (uint8_t)(v187->f0x9_8 + 1) <= 1) {
                            v188 = v187->f0x4_32;
                            *(uint8_t *)(local_e58 + v130 + 88) = 1;
                            *(uint32_u *)(local_e58 + v153 + 2512) = v188;
                        }
                    }
                }
            }
        }
        if (v156 == NULL) goto continue_b790;
        v189 = (struct s_141c58950_41 *)v156->f0x30_64;
        v190 = (v131 & 1) != 0;
        if (v190) {
            v191 = v156->f0x2c_32;
            v192 = *(uint64_u *)&local_da0[8];
            if (v191 == 0) {
                v193 = 0;
                v194 = v189;
            } else if (v189->f0x0_32 != 0x2e48aaf6) {
                v193 = v191;
                v194 = v189;
            } else if ((uint8_t)(v189->f0x8_8 + 1) > 1) {
                v193 = v191;
                v194 = v189;
            } else if ((uint8_t)(v189->f0x9_8 + 1) > 1) {
                v193 = v191;
                v194 = v189;
            } else {
                *(uint32_u *)(local_e58 + (v130 << 4) + 784) = v189->f0x4_32;
                v193 = v156->f0x2c_32;
                v194 = (void *)v189 + 12;
            }
            if ((uint64_t)v194 != (uint64_t)v189 + (uint64_t)v193 * 12 && v194->f0x0_32 == 0x424ec6e2 && (uint8_t)(v194->f0x8_8 + 1) <= 1 && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
                v195 = v194->f0x4_32;
                *(uint8_t *)(local_e58 + v130 + 88) = 1;
                *(uint32_u *)(local_e58 + v153 + 376) = v195;
                v194 = (void *)v194 + 12;
            }
            v196 = 0;
        } else {
            v197 = v156->f0x2c_32;
            v192 = *(uint64_u *)&local_da0[8];
            if (v197 == 0 || v189->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v189->f0x8_8 + 1) > 1) {
                v194 = v189;
            } else {
                v194 = (struct s_141c58950_41 *)((uint8_t)(v189->f0x9_8 + 1) > 1 ? (uint64_t)v189 : (uint64_t)v189 + 12);
            }
            if ((uint64_t)v194 != (uint64_t)v189 + (uint64_t)v197 * 12 && v194->f0x0_32 == 0x424ec6e2 && (uint8_t)(v194->f0x8_8 + 1) <= 1 && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
                v198 = v194->f0x4_32;
                *(uint8_t *)(local_e58 + v130 + 88) = 1;
                *(uint32_u *)(local_e58 + v153 + 376) = v198;
                v194 = (void *)v194 + 12;
            }
            v196 = (uint64_t)local_e58 + (v130 << 4) + 784;
        }
        v199 = v156->f0x2c_32;
        v200 = (void *)v189 + v199 * 12;
        if (v196 == 0) {
            if (v194 != v200 && v194->f0x0_32 == 0x59303da7 && (uint8_t)(v194->f0x8_8 + 1) <= 1) {
                v194 = (struct s_141c58950_41 *)((uint8_t)(v194->f0x9_8 + 1) < 2 ? (uint64_t)v194 + 12 : (uint64_t)v194);
            }
            if (v194 == v200) {
                v194 = v200;
            } else {
                if (v194->f0x0_32 == 0x59303da7) {
                    v201 = v194->f0x8_8;
                    if (v201 == 255 || v201 == 1) {
                        v194 = (struct s_141c58950_41 *)((uint8_t)(v194->f0x9_8 + 1) < 2 ? (uint64_t)v194 + 12 : (uint64_t)v194);
                    }
                }
                if (v194 == v200) {
                    v194 = v200;
                } else {
                    if (v194->f0x0_32 == 0x59303da7) {
                        v202 = v194->f0x8_8;
                        if (v202 == 255 || v202 == 2) {
                            v194 = (struct s_141c58950_41 *)((uint8_t)(v194->f0x9_8 + 1) < 2 ? (uint64_t)v194 + 12 : (uint64_t)v194);
                        }
                    }
                    if (v194 != v200) {
                        if (v194->f0x0_32 == 0x59303da7) {
                            v203 = v194->f0x8_8;
                            if (v203 == 255 || v203 == 3) {
                                v194 = (struct s_141c58950_41 *)((uint8_t)(v194->f0x9_8 + 1) > 1 ? (uint64_t)v194 : (uint64_t)v194 + 12);
                            }
                        }
                    }
                }
            }
        } else {
            if (v194 != v200 && v194->f0x0_32 == 0x59303da7 && (uint8_t)(v194->f0x8_8 + 1) <= 1 && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v196 = v194->f0x4_32;
                v199 = v156->f0x2c_32;
                v194 = (void *)v194 + 12;
            }
            if ((uint64_t)v194 != (uint64_t)v189 + v199 * 12 && v194->f0x0_32 == 0x59303da7) {
                v204 = v194->f0x8_8;
                if ((v204 == 255 || v204 == 1) && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v196 + 4) = v194->f0x4_32;
                    v199 = v156->f0x2c_32;
                    v194 = (void *)v194 + 12;
                }
            }
            if ((uint64_t)v194 != (uint64_t)v189 + v199 * 12 && v194->f0x0_32 == 0x59303da7) {
                v205 = v194->f0x8_8;
                if ((v205 == 255 || v205 == 2) && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v196 + 8) = v194->f0x4_32;
                    v194 = (void *)v194 + 12;
                    v199 = v156->f0x2c_32;
                }
            }
            if ((uint64_t)v194 != (uint64_t)v189 + v199 * 12 && v194->f0x0_32 == 0x59303da7) {
                v206 = v194->f0x8_8;
                if ((v206 == 255 || v206 == 3) && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v196 + 12) = v194->f0x4_32;
                    v199 = v156->f0x2c_32;
                    v194 = (void *)v194 + 12;
                }
            }
        }
        v207 = v130 << 4;
        *(uint64_u *)&local_dd0[24] = *(uint64_u *)&local_d68[112] + v207;
        if ((uint64_t)v194 != (uint64_t)v189 + v199 * 12 && v194->f0x0_32 == 0xb9db5f3d && (uint8_t)(v194->f0x8_8 + 1) <= 1 && (uint8_t)(v194->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[24] + 8) = v194->f0x4_32;
        }
        v208 = (struct s_141c58950_43 *)v156->f0x10_64;
        if (v156->f0xc_32 != 0 && v208->f0x0_32 == 0x1ae45d3 && (uint8_t)(v208->f0x8_8 + 1) <= 1 && (uint8_t)(v208->f0x9_8 + 1) <= 1) {
            v209 = v208->f0x4_32;
            *(uint8_t *)(local_e58 + v130 + 80) = 1;
            *(uint32_u *)(local_e58 + v153 + 608) = v209;
            v208 = (void *)v208 + 12;
        }
        v210 = (void *)v156 + 8;
        local_e10 = (uint64_t)v208;
        sub_1435af130(&local_e10, v210, 0x8d15d02, 1, 1, 0, 0, 0);
        *(uint64_u *)&local_e08[16] = v153;
        v211 = (struct s_141c58950_44 *)local_e10;
        v212 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if (v190) {
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a && (uint8_t)(v211->f0x8_8 + 1) <= 1) {
                v211 = (struct s_141c58950_44 *)((uint8_t)(v211->f0x9_8 + 1) < 2 ? (uint64_t)v211 + 12 : (uint64_t)v211);
            }
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a) {
                v213 = v211->f0x8_8;
                if (v213 == 255 || v213 == 1) {
                    v211 = (struct s_141c58950_44 *)((uint8_t)(v211->f0x9_8 + 1) < 2 ? (uint64_t)v211 + 12 : (uint64_t)v211);
                }
            }
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a) {
                v214 = v211->f0x8_8;
                if (v214 == 255 || v214 == 2) {
                    v211 = (struct s_141c58950_44 *)((uint8_t)(v211->f0x9_8 + 1) < 2 ? (uint64_t)v211 + 12 : (uint64_t)v211);
                }
            }
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a) {
                v215 = v211->f0x8_8;
                if (v215 == 255 || v215 == 3) {
                    v211 = (struct s_141c58950_44 *)((uint8_t)(v211->f0x9_8 + 1) < 2 ? (uint64_t)v211 + 12 : (uint64_t)v211);
                }
            }
        } else {
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a && (uint8_t)(v211->f0x8_8 + 1) <= 1 && (uint8_t)(v211->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1488) = v211->f0x4_32;
                v211 = (void *)v211 + 12;
            }
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a) {
                v216 = v211->f0x8_8;
                if ((v216 == 255 || v216 == 1) && (uint8_t)(v211->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1492) = v211->f0x4_32;
                    v211 = (void *)v211 + 12;
                }
            }
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a) {
                v217 = v211->f0x8_8;
                if ((v217 == 255 || v217 == 2) && (uint8_t)(v211->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1496) = v211->f0x4_32;
                    v211 = (void *)v211 + 12;
                }
            }
            if ((uint64_t)v211 != v212 && v211->f0x0_32 == 0xa1d5d6a) {
                v218 = v211->f0x8_8;
                if ((v218 == 255 || v218 == 3) && (uint8_t)(v211->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1500) = v211->f0x4_32;
                    v211 = (void *)v211 + 12;
                }
            }
        }
        v219 = v192 + v207;
        v220 = v219 + 12;
        local_e10 = (uint64_t)v211;
        *(uint64_u *)&local_dd0[8] = v220;
        sub_1435af130(&local_e10, v210, 0xe555ef5, 1, 1, 0, 0, v220);
        v221 = (uint64_t)local_e58 + v130;
        v222 = v221 + 136;
        v223 = (uint64_t)local_e58 + (v130 << 3);
        *(uint64_u *)&local_da0[24] = v222;
        sub_1435af2a0(&local_e10, v210, 0x105b83fa, 1, 1, 0, 0, v223 + 2736, v222);
        v224 = (struct s_141c58950_45 *)local_e10;
        v225 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x1b0b9800 && (uint8_t)(v224->f0x8_8 + 1) <= 1 && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_d68[120] + v207) = v224->f0x4_32;
            v224 = (void *)v224 + 12;
        }
        v226 = *(uint64_u *)&local_ce8[56] + v207;
        *(uint64_u *)&local_ce8[48] = v226;
        if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x27b9b2fa && (uint8_t)(v224->f0x8_8 + 1) <= 1 && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(v226 + 4) = v224->f0x4_32;
            v224 = (void *)v224 + 12;
        }
        local_e10 = (uint64_t)v224;
        sub_1435af2a0(&local_e10, v210, 0x2830b00c, 1, 1, 0, 0, v223 + 2608, v221 + 440);
        sub_1435af030(&local_e10, v210, 0x28b58568, 1, 0, *(uint64_u *)&local_dd0[8]);
        v227 = (struct s_141c58950_46 *)local_e10;
        v228 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        v229 = ((uint8_t)*(uint32_u *)&local_d68[64] & 1) != 0;
        if (v229) {
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f && (uint8_t)(v227->f0x8_8 + 1) <= 1) {
                v227 = (struct s_141c58950_46 *)((uint8_t)(v227->f0x9_8 + 1) < 2 ? (uint64_t)v227 + 12 : (uint64_t)v227);
            }
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f) {
                v230 = v227->f0x8_8;
                if (v230 == 255 || v230 == 1) {
                    v227 = (struct s_141c58950_46 *)((uint8_t)(v227->f0x9_8 + 1) < 2 ? (uint64_t)v227 + 12 : (uint64_t)v227);
                }
            }
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f) {
                v231 = v227->f0x8_8;
                if (v231 == 255 || v231 == 2) {
                    v227 = (struct s_141c58950_46 *)((uint8_t)(v227->f0x9_8 + 1) < 2 ? (uint64_t)v227 + 12 : (uint64_t)v227);
                }
            }
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f) {
                v232 = v227->f0x8_8;
                if (v232 == 255 || v232 == 3) {
                    v227 = (struct s_141c58950_46 *)((uint8_t)(v227->f0x9_8 + 1) < 2 ? (uint64_t)v227 + 12 : (uint64_t)v227);
                }
            }
        } else {
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f && (uint8_t)(v227->f0x8_8 + 1) <= 1 && (uint8_t)(v227->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1232) = v227->f0x4_32;
                v227 = (void *)v227 + 12;
            }
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f) {
                v233 = v227->f0x8_8;
                if ((v233 == 255 || v233 == 1) && (uint8_t)(v227->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1236) = v227->f0x4_32;
                    v227 = (void *)v227 + 12;
                }
            }
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f) {
                v234 = v227->f0x8_8;
                if ((v234 == 255 || v234 == 2) && (uint8_t)(v227->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1240) = v227->f0x4_32;
                    v227 = (void *)v227 + 12;
                }
            }
            if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x349d273f) {
                v235 = v227->f0x8_8;
                if ((v235 == 255 || v235 == 3) && (uint8_t)(v227->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1244) = v227->f0x4_32;
                    v227 = (void *)v227 + 12;
                }
            }
        }
        if ((uint64_t)v227 != v228 && v227->f0x0_32 == 0x37155582 && (uint8_t)(v227->f0x8_8 + 1) <= 1) {
            v227 = (struct s_141c58950_46 *)((uint8_t)(v227->f0x9_8 + 1) < 2 ? (uint64_t)v227 + 12 : (uint64_t)v227);
        }
        v236 = *(uint64_u *)&local_dd0[24];
        local_e10 = (uint64_t)v227;
        sub_1435af480(&local_e10, v210, 0x38a869cc, 1, 0, v236);
        v237 = (struct s_141c58950_47 *)local_e10;
        v238 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c && (uint8_t)(v237->f0x8_8 + 1) <= 1 && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
            v239 = v237->f0x4_32;
            v240 = *(uint64_u *)&local_e08[16];
            *(uint8_t *)(local_e58 + v240 + 240) = 1;
            *(uint32_u *)(local_e58 + (v240 << 2) + 1872) = v239;
            v237 = (void *)v237 + 12;
        }
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c) {
            v241 = v237->f0x8_8;
            if ((v241 == 255 || v241 == 1) && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
                v242 = v237->f0x4_32;
                v243 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v243 + 241) = 1;
                *(uint32_u *)(local_e58 + (v243 << 2) + 1876) = v242;
                v237 = (void *)v237 + 12;
            }
        }
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c) {
            v244 = v237->f0x8_8;
            if ((v244 == 255 || v244 == 2) && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
                v245 = v237->f0x4_32;
                v246 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v246 + 242) = 1;
                *(uint32_u *)(local_e58 + (v246 << 2) + 1880) = v245;
                v237 = (void *)v237 + 12;
            }
        }
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c) {
            v247 = v237->f0x8_8;
            if ((v247 == 255 || v247 == 3) && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
                v248 = v237->f0x4_32;
                v249 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v249 + 243) = 1;
                *(uint32_u *)(local_e58 + (v249 << 2) + 1884) = v248;
                v237 = (void *)v237 + 12;
            }
        }
        v250 = a5;
        local_e10 = (uint64_t)v237;
        sub_1435af560(&local_e10, v210, 0x42a9cc0c, v250, 1, 0, v219);
        if (v229) {
            v251 = (struct s_141c58950_50 *)local_e10;
            v252 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80 && (uint8_t)(v251->f0x8_8 + 1) <= 1) {
                v251 = (struct s_141c58950_50 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
            }
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80) {
                v253 = v251->f0x8_8;
                if (v253 == 255 || v253 == 1) {
                    v251 = (struct s_141c58950_50 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
                }
            }
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80) {
                v254 = v251->f0x8_8;
                if (v254 == 255 || v254 == 2) {
                    v251 = (struct s_141c58950_50 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
                }
            }
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80) {
                v255 = v251->f0x8_8;
                if (v255 == 255 || v255 == 3) {
                    v251 = (struct s_141c58950_50 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
                }
            }
            v256 = a5;
            local_e10 = (uint64_t)v251;
            sub_1435af560(&local_e10, v210, 0x444977ac, v256, 1, 0, v219 + 4);
            v257 = v156->f0xc_32;
            v258 = (struct s_141c58950_43 *)v156->f0x10_64;
            v259 = (struct s_141c58950_49 *)local_e10;
            if ((uint64_t)v259 != (uint64_t)v258 + v257 * 12 && v259->f0x0_32 == 0x545a21f2 && (uint8_t)(v259->f0x8_8 + 1) <= 1 && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_da0[40] + v207) = v259->f0x4_32;
                v259 = (void *)v259 + 12;
            }
            v260 = 0;
        } else {
            v261 = (struct s_141c58950_48 *)local_e10;
            v262 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80 && (uint8_t)(v261->f0x8_8 + 1) <= 1 && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1360) = v261->f0x4_32;
                v261 = (void *)v261 + 12;
            }
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80) {
                v263 = v261->f0x8_8;
                if ((v263 == 255 || v263 == 1) && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1364) = v261->f0x4_32;
                    v261 = (void *)v261 + 12;
                }
            }
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80) {
                v264 = v261->f0x8_8;
                if ((v264 == 255 || v264 == 2) && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1368) = v261->f0x4_32;
                    v261 = (void *)v261 + 12;
                }
            }
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80) {
                v265 = v261->f0x8_8;
                if ((v265 == 255 || v265 == 3) && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1372) = v261->f0x4_32;
                    v261 = (void *)v261 + 12;
                }
            }
            v266 = a5;
            local_e10 = (uint64_t)v261;
            sub_1435af560(&local_e10, v210, 0x444977ac, v266, 1, 0, v219 + 4);
            v257 = v156->f0xc_32;
            v258 = (struct s_141c58950_43 *)v156->f0x10_64;
            v259 = (struct s_141c58950_49 *)local_e10;
            if ((uint64_t)v259 != (uint64_t)v258 + v257 * 12 && v259->f0x0_32 == 0x545a21f2 && (uint8_t)(v259->f0x8_8 + 1) <= 1 && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_da0[40] + v207) = v259->f0x4_32;
                v259 = (void *)v259 + 12;
            }
            v260 = (uint64_t)local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 912;
        }
        *(uint64_u *)&local_d68[48] = v219;
        v267 = (void *)v258 + v257 * 12;
        if (v260 == 0) {
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269 && (uint8_t)(v259->f0x8_8 + 1) <= 1) {
                v259 = (struct s_141c58950_49 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v268 = v259->f0x8_8;
                if (v268 == 255 || v268 == 1) {
                    v259 = (struct s_141c58950_49 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
                }
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v269 = v259->f0x8_8;
                if (v269 == 255 || v269 == 2) {
                    v259 = (struct s_141c58950_49 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
                }
            }
            if (v259 != v267) {
                if (v259->f0x0_32 == 0x568fd269) {
                    v270 = v259->f0x8_8;
                    if (v270 == 255 || v270 == 3) {
                        v259 = (struct s_141c58950_49 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
                    }
                }
            }
        } else {
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269 && (uint8_t)(v259->f0x8_8 + 1) <= 1 && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v260 = v259->f0x4_32;
                v259 = (void *)v259 + 12;
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v271 = v259->f0x8_8;
                if ((v271 == 255 || v271 == 1) && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v260 + 4) = v259->f0x4_32;
                    v259 = (void *)v259 + 12;
                }
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v272 = v259->f0x8_8;
                if ((v272 == 255 || v272 == 2) && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v260 + 8) = v259->f0x4_32;
                    v259 = (void *)v259 + 12;
                }
            }
            if (v259 != v267) {
                if (v259->f0x0_32 == 0x568fd269) {
                    v273 = v259->f0x8_8;
                    if (v273 == 255 || v273 == 3) {
                        if ((uint8_t)(v259->f0x9_8 + 1) <= 1) {
                            *(uint32_u *)(v260 + 12) = v259->f0x4_32;
                            v259 = (void *)v259 + 12;
                        }
                    }
                }
            }
        }
        v274 = *(uint64_u *)&local_e08[16];
        local_e10 = (uint64_t)v259;
        v275 = (uint64_t)local_e58 + v274 + 240;
        sub_1435af2a0(&local_e10, v210, 0x58645355, 1, 1, 0, 0, v223 + 2544, v221 + 432);
        *(uint64_u *)&local_e08[48] = v275;
        sub_1435af2a0(&local_e10, v210, 0x5bb20a63, 4, 1, 1, 1, local_e58 + (v274 << 3) + 3184, v275);
        v276 = *(uint64_u *)&local_dd0[32] + v207;
        v277 = (struct s_141c58950_51 *)local_e10;
        v278 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if ((uint64_t)v277 == v278) {
            v279 = *(uint32_u *)&local_d68[64];
        } else {
            v279 = *(uint32_u *)&local_d68[64];
            if (v277->f0x0_32 == 0x5eebed48 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(v276 + 8) = v277->f0x4_32;
                v277 = (void *)v277 + 12;
            }
        }
        if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x64d0df37 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
            v280 = v277->f0x4_32;
            *(uint8_t *)v222 = 1;
            *(uint32_u *)(local_e58 + v153 + 736) = v280;
            v277 = (void *)v277 + 12;
        }
        if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_ce8[48] + 8) = v277->f0x4_32;
            v277 = (void *)v277 + 12;
        }
        *(uint64_u *)&local_dd0[40] = v276;
        if ((v279 & 1) != 0) {
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650 && (uint8_t)(v277->f0x8_8 + 1) <= 1) {
                v277 = (struct s_141c58950_51 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
            }
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650) {
                v281 = v277->f0x8_8;
                if (v281 == 255 || v281 == 1) {
                    v277 = (struct s_141c58950_51 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
                }
            }
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650) {
                v282 = v277->f0x8_8;
                if (v282 == 255 || v282 == 2) {
                    v277 = (struct s_141c58950_51 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
                }
            }
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650) {
                v283 = v277->f0x8_8;
                if (v283 == 255 || v283 == 3) {
                    v277 = (struct s_141c58950_51 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
                }
            }
        } else {
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1616) = v277->f0x4_32;
                v277 = (void *)v277 + 12;
            }
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650) {
                v284 = v277->f0x8_8;
                if ((v284 == 255 || v284 == 1) && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1620) = v277->f0x4_32;
                    v277 = (void *)v277 + 12;
                }
            }
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650) {
                v285 = v277->f0x8_8;
                if ((v285 == 255 || v285 == 2) && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1624) = v277->f0x4_32;
                    v277 = (void *)v277 + 12;
                }
            }
            if ((uint64_t)v277 != v278 && v277->f0x0_32 == 0x6f235650) {
                v286 = v277->f0x8_8;
                if ((v286 == 255 || v286 == 3) && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1628) = v277->f0x4_32;
                    v277 = (void *)v277 + 12;
                }
            }
        }
        local_e10 = (uint64_t)v277;
        sub_1435af030(&local_e10, v210, 0x71c79bb7, 1, 0, v207 + 3652);
        sub_1435af2a0(&local_e10, v210, 0x79ffce9a, 1, 1, 0, 0, v223 + 2672, *(uint64_u *)&local_da0[24]);
        sub_1435af780(&local_e10, v210, 0x83472381, 1, 1, 0, 0, *(uint64_u *)&local_dd0[8]);
        v287 = (struct s_141c58950_53 *)local_e10;
        v288 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0x8bbce09b && (uint8_t)(v287->f0x8_8 + 1) <= 1 && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
            v289 = v287->f0x4_32;
            *(uint8_t *)(v221 + 80) = 1;
            *(uint32_u *)(local_e58 + v153 + 640) = v289;
            v287 = (void *)v287 + 12;
        }
        if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0x99f21863 && (uint8_t)(v287->f0x8_8 + 1) <= 1) {
            v287 = (struct s_141c58950_53 *)((uint8_t)(v287->f0x9_8 + 1) < 2 ? (uint64_t)v287 + 12 : (uint64_t)v287);
        }
        local_e10 = (uint64_t)v287;
        sub_1435af2a0(&local_e10, v210, 0x9dfe6abf, 1, 1, 0, 0, v223 + 2448, v221 + 80);
        v290 = (struct s_141c58950_54 *)local_e10;
        if ((uint64_t)v290 != (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64 && v290->f0x0_32 == 0x9e64d03b && (uint8_t)(v290->f0x8_8 + 1) <= 1 && (uint8_t)(v290->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(local_e58 + v153 + 672) = v290->f0x4_32;
            v290 = (void *)v290 + 12;
        }
        v291 = *(uint64_u *)&local_da0[16];
        local_e10 = (uint64_t)v290;
        v292 = v291 + v207 + 8;
        sub_1435af8f0(&local_e10, v210, 0xa0c31b78, 2, 1, 1, 0, v292);
        sub_1435af780(&local_e10, v210, 0xa1997d41, 1, 1, 0, 0, 0);
        v293 = (struct s_141c58950_55 *)local_e10;
        v294 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if ((*(uint8_t *)&local_d68[64] & 1) != 0) {
            if ((uint64_t)v293 != v294) {
                if (v293->f0x0_32 == 0xa63a0631 && (uint8_t)(v293->f0x8_8 + 1) <= 1) {
                    v293 = (struct s_141c58950_55 *)((uint8_t)(v293->f0x9_8 + 1) < 2 ? (uint64_t)v293 + 12 : (uint64_t)v293);
                }
            }
            if ((uint64_t)v293 != v294 && v293->f0x0_32 == 0xa63a0631) {
                v295 = v293->f0x8_8;
                if (v295 == 255 || v295 == 1) {
                    v293 = (struct s_141c58950_55 *)((uint8_t)(v293->f0x9_8 + 1) < 2 ? (uint64_t)v293 + 12 : (uint64_t)v293);
                }
            }
            if ((uint64_t)v293 != v294 && v293->f0x0_32 == 0xa63a0631) {
                v296 = v293->f0x8_8;
                if (v296 == 255 || v296 == 2) {
                    v293 = (struct s_141c58950_55 *)((uint8_t)(v293->f0x9_8 + 1) < 2 ? (uint64_t)v293 + 12 : (uint64_t)v293);
                }
            }
            if ((uint64_t)v293 != v294 && v293->f0x0_32 == 0xa63a0631) {
                v297 = v293->f0x8_8;
                if (v297 == 255 || v297 == 3) {
                    v293 = (struct s_141c58950_55 *)((uint8_t)(v293->f0x9_8 + 1) < 2 ? (uint64_t)v293 + 12 : (uint64_t)v293);
                }
            }
            v298 = *(uint64_u *)&local_e08[48];
            local_e10 = (uint64_t)v293;
            sub_1435af2a0(&local_e10, v210, 0xb3643800, 4, 1, 1, 0, 0, v298);
            v299 = (struct s_141c58950_57 *)local_e10;
            v300 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
            if ((uint64_t)v299 != v300 && v299->f0x0_32 == 0xb3ddec4e && (uint8_t)(v299->f0x8_8 + 1) <= 1 && (uint8_t)(v299->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 912) = v299->f0x4_32;
                v299 = (void *)v299 + 12;
            }
            if ((uint64_t)v299 != v300 && v299->f0x0_32 == 0xba09f178 && (uint8_t)(v299->f0x8_8 + 1) <= 1 && (uint8_t)(v299->f0x9_8 + 1) <= 1) {
                *(uint32_u *)*(uint64_u *)&local_dd0[40] = v299->f0x4_32;
                v299 = (void *)v299 + 12;
            }
            local_e10 = (uint64_t)v299;
            sub_1435af8f0(&local_e10, v210, 0xbc31b153, 1, 1, 0, 0, 0);
            sub_1435af8f0(&local_e10, v210, 0xc6646f71, 1, 1, 0, 0, *(uint64_u *)&local_dd0[8]);
            sub_1435af780(&local_e10, v210, 0xcc2ba0a3, 2, 1, 1, 0, v292);
            sub_1435af2a0(&local_e10, v210, 0xcf86f980, 1, 1, 0, 0, v223 + 1040, v221 + 368);
            sub_1435af480(&local_e10, v210, 0xd72bfa2c, 1, 0, *(uint64_u *)&local_dd0[24]);
            sub_1435af130(&local_e10, v210, 0xdeb59310, 2, 1, 1, 0, v292);
            v301 = 0;
        } else {
            if ((uint64_t)v293 != v294) {
                if (v293->f0x0_32 == 0xa63a0631 && (uint8_t)(v293->f0x8_8 + 1) <= 1 && (uint8_t)(v293->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1104) = v293->f0x4_32;
                    v293 = (void *)v293 + 12;
                }
            }
            if ((uint64_t)v293 != v294 && v293->f0x0_32 == 0xa63a0631) {
                v302 = v293->f0x8_8;
                if ((v302 == 255 || v302 == 1) && (uint8_t)(v293->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1108) = v293->f0x4_32;
                    v293 = (void *)v293 + 12;
                }
            }
            if ((uint64_t)v293 != v294 && v293->f0x0_32 == 0xa63a0631) {
                v303 = v293->f0x8_8;
                if ((v303 == 255 || v303 == 2) && (uint8_t)(v293->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1112) = v293->f0x4_32;
                    v293 = (void *)v293 + 12;
                }
            }
            if ((uint64_t)v293 != v294 && v293->f0x0_32 == 0xa63a0631) {
                v304 = v293->f0x8_8;
                if ((v304 == 255 || v304 == 3) && (uint8_t)(v293->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1116) = v293->f0x4_32;
                    v293 = (void *)v293 + 12;
                }
            }
            v305 = *(uint64_u *)&local_e08[48];
            local_e10 = (uint64_t)v293;
            sub_1435af2a0(&local_e10, v210, 0xb3643800, 4, 1, 1, 0, local_e58 + (*(uint64_u *)&local_e08[16] << 3) + 2928, v305);
            v306 = (struct s_141c58950_56 *)local_e10;
            v307 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xb3ddec4e && (uint8_t)(v306->f0x8_8 + 1) <= 1) {
                v306 = (struct s_141c58950_56 *)((uint8_t)(v306->f0x9_8 + 1) < 2 ? (uint64_t)v306 + 12 : (uint64_t)v306);
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xba09f178 && (uint8_t)(v306->f0x8_8 + 1) <= 1 && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
                *(uint32_u *)*(uint64_u *)&local_dd0[40] = v306->f0x4_32;
                v306 = (void *)v306 + 12;
            }
            local_e10 = (uint64_t)v306;
            sub_1435af8f0(&local_e10, v210, 0xbc31b153, 1, 1, 0, 0, 0);
            sub_1435af8f0(&local_e10, v210, 0xc6646f71, 1, 1, 0, 0, *(uint64_u *)&local_dd0[8]);
            sub_1435af780(&local_e10, v210, 0xcc2ba0a3, 2, 1, 1, 0, v292);
            sub_1435af2a0(&local_e10, v210, 0xcf86f980, 1, 1, 0, 0, v223 + 1040, v221 + 368);
            sub_1435af480(&local_e10, v210, 0xd72bfa2c, 1, 0, *(uint64_u *)&local_dd0[24]);
            sub_1435af130(&local_e10, v210, 0xdeb59310, 2, 1, 1, 0, v292);
            v301 = (uint64_t)local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 2800;
        }
        v308 = (struct s_141c58950_58 *)local_e10;
        a1 = *(ptr_u *)&local_da0[48];
        v309 = *(uint32_u *)&local_d68[64];
        v310 = *(ptr_u *)&local_ce8[40];
        v311 = (uint64_t)v156->f0xc_32 * 12 + v156->f0x10_64;
        if (v301 == 0) {
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae && (uint8_t)(v308->f0x8_8 + 1) <= 1) {
                v308 = (struct s_141c58950_58 *)((uint8_t)(v308->f0x9_8 + 1) < 2 ? (uint64_t)v308 + 12 : (uint64_t)v308);
            }
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae) {
                v312 = v308->f0x8_8;
                if (v312 == 255 || v312 == 1) {
                    v308 = (struct s_141c58950_58 *)((uint8_t)(v308->f0x9_8 + 1) < 2 ? (uint64_t)v308 + 12 : (uint64_t)v308);
                }
            }
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae) {
                v313 = v308->f0x8_8;
                if (v313 == 255 || v313 == 2) {
                    v308 = (struct s_141c58950_58 *)((uint8_t)(v308->f0x9_8 + 1) < 2 ? (uint64_t)v308 + 12 : (uint64_t)v308);
                }
            }
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae) {
                v314 = v308->f0x8_8;
                if (v314 == 255 || v314 == 3) {
                    v308 = (struct s_141c58950_58 *)((uint8_t)(v308->f0x9_8 + 1) < 2 ? (uint64_t)v308 + 12 : (uint64_t)v308);
                }
            }
        } else {
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae && (uint8_t)(v308->f0x8_8 + 1) <= 1 && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v301 = v308->f0x4_32;
                v308 = (void *)v308 + 12;
            }
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae) {
                v315 = v308->f0x8_8;
                if ((v315 == 255 || v315 == 1) && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v301 + 4) = v308->f0x4_32;
                    v308 = (void *)v308 + 12;
                }
            }
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae) {
                v316 = v308->f0x8_8;
                if ((v316 == 255 || v316 == 2) && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v301 + 8) = v308->f0x4_32;
                    v308 = (void *)v308 + 12;
                }
            }
            if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe15c39ae) {
                v317 = v308->f0x8_8;
                if ((v317 == 255 || v317 == 3) && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v301 + 12) = v308->f0x4_32;
                    v308 = (void *)v308 + 12;
                }
            }
        }
        if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe208e0c6 && (uint8_t)(v308->f0x8_8 + 1) <= 1 && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[24] + 8) = v308->f0x4_32;
            v308 = (void *)v308 + 12;
        }
        if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xe2990fcc && (uint8_t)(v308->f0x8_8 + 1) <= 1 && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(local_e58 + v153 + 704) = v308->f0x4_32;
            v308 = (void *)v308 + 12;
        }
        if ((uint64_t)v308 != v311 && v308->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v308->f0x8_8 + 1) <= 1 && (uint8_t)(v308->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[40] + 4) = v308->f0x4_32;
            v308 = (void *)v308 + 12;
        }
        local_e10 = (uint64_t)v308;
        v318 = (struct s_141c58950_61 *)v156->f0x20_64;
        v319 = v156->f0x1c_32;
        v320 = ((uint8_t)v309 & 1) != 0;
        if (v320) {
            if (v319 == 0 || v318->f0x0_32 != 0x587b7f6d || (uint8_t)(v318->f0x8_8 + 1) > 1) {
                v321 = v318;
            } else {
                v321 = (struct s_141c58950_61 *)((uint8_t)(v318->f0x9_8 + 1) > 1 ? (uint64_t)v318 : (uint64_t)v318 + 12);
            }
            v322 = (void *)v318 + (uint64_t)v319 * 12;
            if (v321 == v322) {
                v323 = v319;
                v324 = v323;
            } else {
                if (v321->f0x0_32 == 0x587b7f6d) {
                    v325 = v321->f0x8_8;
                    if (v325 == 255 || v325 == 1) {
                        v321 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) < 2 ? (uint64_t)v321 + 12 : (uint64_t)v321);
                    }
                }
                if (v321 == v322) {
                    v323 = v319;
                    v324 = v323;
                } else {
                    if (v321->f0x0_32 == 0x587b7f6d) {
                        v326 = v321->f0x8_8;
                        if (v326 == 255 || v326 == 2) {
                            v321 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) < 2 ? (uint64_t)v321 + 12 : (uint64_t)v321);
                        }
                    }
                    if (v321 == v322) {
                        v323 = v319;
                        v324 = v323;
                    } else {
                        if (v321->f0x0_32 == 0x587b7f6d) {
                            v327 = v321->f0x8_8;
                            if (v327 == 255 || v327 == 3) {
                                v321 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) < 2 ? (uint64_t)v321 + 12 : (uint64_t)v321);
                            }
                        }
                        if (v321 == v322) {
                            v323 = v319;
                            v324 = v323;
                        } else {
                            if (v321->f0x0_32 == 0x587b7f6d) {
                                v328 = v321->f0x8_8;
                                if (v328 == 255 || v328 == 4) {
                                    v321 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) < 2 ? (uint64_t)v321 + 12 : (uint64_t)v321);
                                }
                            }
                            if (v321 == v322) {
                                v323 = v319;
                                v324 = v323;
                            } else {
                                if (v321->f0x0_32 == 0x587b7f6d) {
                                    v329 = v321->f0x8_8;
                                    if (v329 == 255 || v329 == 5) {
                                        v321 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) < 2 ? (uint64_t)v321 + 12 : (uint64_t)v321);
                                    }
                                }
                                if (v321 == v322) {
                                    v323 = v319;
                                    v324 = v323;
                                } else {
                                    if (v321->f0x0_32 == 0x587b7f6d) {
                                        v330 = v321->f0x8_8;
                                        if (v330 == 255 || v330 == 6) {
                                            v321 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) < 2 ? (uint64_t)v321 + 12 : (uint64_t)v321);
                                        }
                                    }
                                    if (v321 == v322) {
                                        v323 = v319;
                                        v322 = v321;
                                        v324 = v319;
                                    } else if (v321->f0x0_32 != 0x587b7f6d) {
                                        v323 = v319;
                                        v322 = v321;
                                        v324 = v319;
                                    } else {
                                        v331 = v321->f0x8_8;
                                        if (v331 == 255 || v331 == 7) {
                                            v323 = v319;
                                            v322 = (struct s_141c58950_61 *)((uint8_t)(v321->f0x9_8 + 1) > 1 ? (uint64_t)v321 : (uint64_t)v321 + 12);
                                            v324 = v323;
                                        } else {
                                            v323 = v319;
                                            v322 = v321;
                                            v324 = v319;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (v319 == 0) {
                v324 = 0;
                v322 = v318;
            } else if (v318->f0x0_32 != 0x587b7f6d) {
                v324 = v319;
                v322 = v318;
            } else if ((uint8_t)(v318->f0x8_8 + 1) > 1) {
                v324 = v319;
                v322 = v318;
            } else if ((uint8_t)(v318->f0x9_8 + 1) > 1) {
                v324 = v319;
                v322 = v318;
            } else {
                *(uint32_u *)(local_e58 + (v130 << 5) + 2192) = v318->f0x4_32;
                v324 = v156->f0x1c_32;
                v322 = (void *)v318 + 12;
            }
            v323 = v324;
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v332 = v322->f0x8_8;
                if ((v332 == 255 || v332 == 1) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2196) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v333 = v322->f0x8_8;
                if ((v333 == 255 || v333 == 2) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2200) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v334 = v322->f0x8_8;
                if ((v334 == 255 || v334 == 3) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2204) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v335 = v322->f0x8_8;
                if ((v335 == 255 || v335 == 4) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2208) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v336 = v322->f0x8_8;
                if ((v336 == 255 || v336 == 5) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2212) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v337 = v322->f0x8_8;
                if ((v337 == 255 || v337 == 6) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2216) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x587b7f6d) {
                v338 = v322->f0x8_8;
                if ((v338 == 255 || v338 == 7) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v130 << 5) + 2220) = v322->f0x4_32;
                    v323 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                    v324 = v323;
                }
            }
        }
        if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v322->f0x8_8 + 1) <= 1 && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_d68[48] + 8) = v322->f0x4_32;
            v323 = v156->f0x1c_32;
            v322 = (void *)v322 + 12;
            v324 = v323;
        }
        if ((uint64_t)v322 != (uint64_t)v318 + v323 * 12 && v322->f0x0_32 == 0xb5b4d917 && (uint8_t)(v322->f0x8_8 + 1) <= 1 && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a6 + 3644) = v322->f0x4_32;
            v324 = v156->f0x1c_32;
            v322 = (void *)v322 + 12;
        }
        v339 = v324;
        *(ptr_u *)local_da0 = v322;
        v340 = (v130 << 1) + v153;
        v341 = (void *)v318 + v339 * 12;
        if (v320) {
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da && (uint8_t)(v322->f0x8_8 + 1) <= 1 && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                v342 = v322->f0x4_32;
                *(uint8_t *)(local_e58 + v340 + 480) = 1;
                *(uint32_u *)(local_e58 + (v340 << 2) + 2000) = v342;
                v339 = v156->f0x1c_32;
                v322 = (void *)v322 + 12;
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdc2f61da) {
                v343 = v322->f0x8_8;
                if ((v343 == 255 || v343 == 1) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    v344 = v322->f0x4_32;
                    *(uint8_t *)(local_e58 + v340 + 481) = 1;
                    *(uint32_u *)(local_e58 + (v340 << 2) + 2004) = v344;
                    v339 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdc2f61da) {
                v345 = v322->f0x8_8;
                if ((v345 == 255 || v345 == 2) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    v346 = v322->f0x4_32;
                    *(uint8_t *)(local_e58 + v340 + 482) = 1;
                    *(uint32_u *)(local_e58 + (v340 << 2) + 2008) = v346;
                    v339 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdc2f61da) {
                v347 = v322->f0x8_8;
                if ((v347 == 255 || v347 == 3) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    v348 = v322->f0x4_32;
                    *(uint8_t *)(local_e58 + v340 + 483) = 1;
                    *(uint32_u *)(local_e58 + (v340 << 2) + 2012) = v348;
                    v339 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdc2f61da) {
                v349 = v322->f0x8_8;
                if ((v349 == 255 || v349 == 4) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    v350 = v322->f0x4_32;
                    *(uint8_t *)(local_e58 + v340 + 484) = 1;
                    *(uint32_u *)(local_e58 + (v340 << 2) + 2016) = v350;
                    v339 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                }
            }
            if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdc2f61da) {
                v351 = v322->f0x8_8;
                if ((v351 == 255 || v351 == 5) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    v352 = v322->f0x4_32;
                    *(uint8_t *)(local_e58 + v340 + 485) = 1;
                    *(uint32_u *)(local_e58 + (v340 << 2) + 2020) = v352;
                    v339 = v156->f0x1c_32;
                    v322 = (void *)v322 + 12;
                }
            }
        } else {
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da && (uint8_t)(v322->f0x8_8 + 1) <= 1 && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                *(uint8_t *)(local_e58 + v340 + 480) = 1;
                v322 = (void *)v322 + 12;
            }
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da) {
                v353 = v322->f0x8_8;
                if ((v353 == 255 || v353 == 1) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v340 + 481) = 1;
                    v322 = (void *)v322 + 12;
                }
            }
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da) {
                v354 = v322->f0x8_8;
                if ((v354 == 255 || v354 == 2) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v340 + 482) = 1;
                    v322 = (void *)v322 + 12;
                }
            }
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da) {
                v355 = v322->f0x8_8;
                if ((v355 == 255 || v355 == 3) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v340 + 483) = 1;
                    v322 = (void *)v322 + 12;
                }
            }
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da) {
                v356 = v322->f0x8_8;
                if ((v356 == 255 || v356 == 4) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v340 + 484) = 1;
                    v322 = (void *)v322 + 12;
                }
            }
            if (v322 != v341 && v322->f0x0_32 == 0xdc2f61da) {
                v357 = v322->f0x8_8;
                if ((v357 == 255 || v357 == 5) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v340 + 485) = 1;
                    v322 = (void *)v322 + 12;
                }
            }
        }
        v358 = *(uint64_u *)&local_da0[16] + v207;
        if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdf293ca1 && (uint8_t)(v322->f0x8_8 + 1) <= 1 && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
            *(uint32_u *)v358 = v322->f0x4_32;
            v339 = v156->f0x1c_32;
            v322 = (void *)v322 + 12;
        }
        if ((uint64_t)v322 != (uint64_t)v318 + v339 * 12 && v322->f0x0_32 == 0xdf293ca1) {
            v359 = v322->f0x8_8;
            if ((v359 == 255 || v359 == 1) && (uint8_t)(v322->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(v358 + 4) = v322->f0x4_32;
                v322 = (void *)v322 + 12;
            }
        }
        *(ptr_u *)local_da0 = v322;
        sub_1435afa60(local_da0, (void *)v156 + 24, 1, 0, 0);
        v360 = v156->f0x1c_32;
        v361 = (struct s_141c58950_61 *)v156->f0x20_64;
        v362 = *(ptr_u *)local_da0;
        if ((uint64_t)v362 != (uint64_t)v361 + v360 * 12 && v362->f0x0_32 == 0xf574261b && (uint8_t)(v362->f0x8_8 + 1) <= 1 && (uint8_t)(v362->f0x9_8 + 1) <= 1) {
            v363 = *(uint64_u *)&local_e08[16];
            *(uint32_u *)(local_e58 + (v363 << 2) + 1744) = v362->f0x4_32;
            *(uint8_t *)(local_e58 + v363 + 448) = 1;
            v360 = v156->f0x1c_32;
            v362 = (void *)v362 + 12;
        }
        if ((uint64_t)v362 != (uint64_t)v361 + v360 * 12 && v362->f0x0_32 == 0xf574261b) {
            v364 = v362->f0x8_8;
            if ((v364 == 255 || v364 == 1) && (uint8_t)(v362->f0x9_8 + 1) <= 1) {
                v365 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v365 << 2) + 1748) = v362->f0x4_32;
                *(uint8_t *)(local_e58 + v365 + 449) = 1;
                v360 = v156->f0x1c_32;
                v362 = (void *)v362 + 12;
            }
        }
        if ((uint64_t)v362 != (uint64_t)v361 + v360 * 12 && v362->f0x0_32 == 0xf574261b) {
            v366 = v362->f0x8_8;
            if ((v366 == 255 || v366 == 2) && (uint8_t)(v362->f0x9_8 + 1) <= 1) {
                v367 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v367 << 2) + 1752) = v362->f0x4_32;
                *(uint8_t *)(local_e58 + v367 + 450) = 1;
                v360 = v156->f0x1c_32;
                v362 = (void *)v362 + 12;
            }
        }
        if ((uint64_t)v362 != (uint64_t)v361 + v360 * 12 && v362->f0x0_32 == 0xf574261b) {
            v368 = v362->f0x8_8;
            if ((v368 == 255 || v368 == 3) && (uint8_t)(v362->f0x9_8 + 1) <= 1) {
                v369 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v369 << 2) + 1756) = v362->f0x4_32;
                *(uint8_t *)(local_e58 + v369 + 451) = 1;
            }
        }
        v370 = *(ptr_u *)&g_149f361d0;
        v371 = (void *)a1 + v130 * 56;
        v372 = *(ptr_u *)(v371 + 24);
        v373 = *(uint64_u *)&g_14a943aa8;
        v374 = v310 + v207;
        *(uint32_u *)v374 = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v372 == NULL ? (uint64_t)v370 : (uint64_t)v372) + 40) + 24) - v373) >> 5);
        v375 = *(ptr_u *)(v371 + 32);
        if (v375 == NULL) {
            v375 = *(ptr_u *)&g_14a958678;
        }
        *(uint32_u *)(v374 + 4) = (uint32_t)((*(uint64_u *)(v375->f0x28_64 + 24) - v373) >> 5);
        v376 = *(ptr_u *)(v371 + 40);
        *(uint32_u *)(v374 + 8) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v376 != NULL ? (uint64_t)v376 : (uint64_t)v370) + 40) + 24) - v373) >> 5);
        *(uint32_u *)(v374 + 12) = *(uint32_u *)(*(uint64_u *)&local_d68[56] + v153);
        v377 = *(ptr_u *)(v371 + 48);
        if (v320) {
            v378 = *(ptr_u *)&local_d68[40];
            if (v377 == NULL) {
                v379 = *(uint32_u *)&g_148d7ab78;
            } else {
                v379 = (*(uint64_u *)(v377->f0x28_64 + 24) - v373) >> 5;
            }
            v380 = v378 + v207;
            *(uint32_u *)v380 = v379;
            *(uint64_u *)(v380 + 4) = 0;
            v381 = 0;
        } else {
            v382 = *(ptr_u *)&g_14a958670;
            v378 = *(ptr_u *)&local_d68[40];
            v383 = v378 + v207;
            *(uint32_u *)v383 = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v377 == NULL ? (uint64_t)v382 : (uint64_t)v377) + 40) + 24) - v373) >> 5);
            v384 = *(ptr_u *)(v371 + 56);
            *(uint32_u *)(v383 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v384 == NULL ? (uint64_t)v382 : (uint64_t)v384) + 40) + 24) - v373) >> 5);
            v385 = *(ptr_u *)(v371 + 64);
            *(uint32_u *)(v383 + 8) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v385 == NULL ? (uint64_t)v382 : (uint64_t)v385) + 40) + 24) - v373) >> 5);
            v386 = *(ptr_u *)(v371 + 72);
            v381 = (*(uint64_u *)(*(uint64_u *)((v386 == NULL ? (uint64_t)v382 : (uint64_t)v386) + 40) + 24) - v373) >> 5;
        }
        v387 = *(uint64_u *)&local_e08[16];
        *(uint32_u *)(v378 + v207 + 12) = v381;
        v388 = *(uint8_t *)(local_e58 + v387 + 450);
        if (v388 != 1 || *(uint8_t *)(v221 + 88) != 1 || a7 == 0 || (*(uint32_u *)(local_e58 + v153 + 376) & 0x200000) != 0) {
            v131 = v309;
        } else {
            v389 = *(uint64_u *)&local_e08[16];
            v390 = (uint64_t)local_e58 + (v389 << 2) + 1748;
            v391 = *(uint64_u *)v390;
            v392 = (uint64_t)local_e58 + v389 + 449;
            *(uint8_t *)(local_e58 + (v389 | 2) + 448) = *(uint8_t *)v392;
            *(uint8_t *)v392 = v388;
            *(uint32_u *)v390 = (uint32_t)(v391 >> 32);
            *(uint32_u *)((void *)v390 + 4) = v391;
            v131 = v309;
        }
    continue_b790:
        v130 = v130 + 1;
    } while (v130 != 8);
    v393 = *(ptr_u *)&local_d68[104];
    *(uint32_u *)(a6 + 3600) = v393->f0x4_32;
    v394 = (struct s_141c58950_73 *)v393->f0x70_64;
    local_e10 = (uint64_t)v394;
    v395 = v393->f0x6c_32;
    v396 = (void *)v394 + (uint64_t)v395 * 12;
    if (v395 == 0) {
        v397 = (struct s_141c58950_74 *)a7;
    } else {
        v397 = (struct s_141c58950_74 *)a7;
        if (v394->f0x0_32 == 0x1ae45d3) {
            if ((uint8_t)(v394->f0x8_8 + 1) <= 1 && (uint8_t)(v394->f0x9_8 + 1) <= 1) {
                v398 = (void *)v394 + 12;
                local_e10 = (uint64_t)v398;
                v399 = v394->f0x4_32;
                *(uint8_t *)local_e08 = 1;
                *(uint32_u *)&local_c78[128] = v399;
                v394 = v398;
            }
        }
    }
    if (v394 == v396) {
        v400 = v396;
        v401 = 0;
        v402 = (uint64_t)&local_a48[460];
    } else {
        if (v394->f0x0_32 == 0x1ae45d3) {
            if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                v403 = v394->f0x9_8;
                if (v403 == 255 || v403 == 1) {
                    v404 = (void *)v394 + 12;
                    local_e10 = (uint64_t)v404;
                    v405 = v394->f0x4_32;
                    *(uint8_t *)&local_e08[1] = 1;
                    *(uint32_u *)&local_c78[132] = v405;
                    v394 = v404;
                }
            }
        }
        if (v394 == v396) {
            v400 = v396;
            v401 = 0;
            v402 = (uint64_t)&local_a48[460];
        } else {
            if (v394->f0x0_32 == 0x1ae45d3) {
                if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                    v406 = v394->f0x9_8;
                    if (v406 == 255 || v406 == 2) {
                        v407 = (void *)v394 + 12;
                        local_e10 = (uint64_t)v407;
                        v408 = v394->f0x4_32;
                        *(uint8_t *)&local_e08[2] = 1;
                        *(uint32_u *)&local_c78[136] = v408;
                        v394 = v407;
                    }
                }
            }
            if (v394 == v396) {
                v400 = v396;
                v401 = 0;
                v402 = (uint64_t)&local_a48[460];
            } else {
                if (v394->f0x0_32 == 0x1ae45d3) {
                    if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                        v409 = v394->f0x9_8;
                        if (v409 == 255 || v409 == 3) {
                            v410 = (void *)v394 + 12;
                            local_e10 = (uint64_t)v410;
                            v411 = v394->f0x4_32;
                            *(uint8_t *)&local_e08[3] = 1;
                            *(uint32_u *)&local_c78[140] = v411;
                            v394 = v410;
                        }
                    }
                }
                if (v394 == v396) {
                    v400 = v396;
                    v401 = 0;
                    v402 = (uint64_t)&local_a48[460];
                } else {
                    if (v394->f0x0_32 == 0x1ae45d3) {
                        if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                            v412 = v394->f0x9_8;
                            if (v412 == 255 || v412 == 4) {
                                v413 = (void *)v394 + 12;
                                local_e10 = (uint64_t)v413;
                                v414 = v394->f0x4_32;
                                *(uint8_t *)&local_e08[4] = 1;
                                *(uint32_u *)&local_c78[144] = v414;
                                v394 = v413;
                            }
                        }
                    }
                    if (v394 == v396) {
                        v400 = v396;
                        v401 = 0;
                        v402 = (uint64_t)&local_a48[460];
                    } else {
                        if (v394->f0x0_32 == 0x1ae45d3) {
                            if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                                v415 = v394->f0x9_8;
                                if (v415 == 255 || v415 == 5) {
                                    v416 = (void *)v394 + 12;
                                    local_e10 = (uint64_t)v416;
                                    v417 = v394->f0x4_32;
                                    *(uint8_t *)&local_e08[5] = 1;
                                    *(uint32_u *)&local_c78[148] = v417;
                                    v394 = v416;
                                }
                            }
                        }
                        if (v394 == v396) {
                            v400 = v396;
                            v401 = 0;
                            v402 = (uint64_t)&local_a48[460];
                        } else {
                            if (v394->f0x0_32 == 0x1ae45d3) {
                                if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                                    v418 = v394->f0x9_8;
                                    if (v418 == 255 || v418 == 6) {
                                        v419 = (void *)v394 + 12;
                                        local_e10 = (uint64_t)v419;
                                        v420 = v394->f0x4_32;
                                        *(uint8_t *)&local_e08[6] = 1;
                                        *(uint32_u *)&local_c78[152] = v420;
                                        v394 = v419;
                                    }
                                }
                            }
                            if (v394 == v396) {
                                v400 = v394;
                                v401 = 0;
                                v402 = (uint64_t)&local_a48[460];
                            } else if (v394->f0x0_32 != 0x1ae45d3) {
                                v400 = v394;
                                v401 = 0;
                                v402 = (uint64_t)&local_a48[460];
                            } else if ((uint8_t)(v394->f0x8_8 + 1) > 1) {
                                v400 = v394;
                                v401 = 0;
                                v402 = (uint64_t)&local_a48[460];
                            } else {
                                v421 = v394->f0x9_8;
                                if (v421 == 255 || v421 == 7) {
                                    v400 = (void *)v394 + 12;
                                    local_e10 = (uint64_t)v400;
                                    v422 = v394->f0x4_32;
                                    *(uint8_t *)&local_e08[7] = 1;
                                    *(uint32_u *)&local_c78[156] = v422;
                                    v401 = 0;
                                    v402 = (uint64_t)&local_a48[460];
                                } else {
                                    v400 = v394;
                                    v401 = 0;
                                    v402 = (uint64_t)&local_a48[460];
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    do {
        if ((v131 & 1) != 0) {
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a && (uint8_t)(v400->f0x8_8 + 1) <= 1 && (v423 = v400->f0x9_8, ((v423 != 255) & (v401 != v423)) == 0)) {
                v400 = (void *)v400 + 12;
                local_e10 = (uint64_t)v400;
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v424 = v400->f0x8_8;
                if ((v424 == 255 || v424 == 1) && (v425 = v400->f0x9_8, ((v425 != 255) & (v401 != v425)) == 0)) {
                    v400 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v400;
                }
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v426 = v400->f0x8_8;
                if ((v426 == 255 || v426 == 2) && (v427 = v400->f0x9_8, ((v427 != 255) & (v401 != v427)) == 0)) {
                    v400 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v400;
                }
            }
            if (v400 == v396 || v400->f0x0_32 != 0xa1d5d6a) goto continue_b889;
            v428 = v400->f0x8_8;
            if ((v428 == 255 || v428 == 3) && (v429 = v400->f0x9_8, ((v429 != 255) & (v401 != v429)) == 0)) {
                v400 = (void *)v400 + 12;
                local_e10 = (uint64_t)v400;
            }
        } else {
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a && (uint8_t)(v400->f0x8_8 + 1) <= 1 && (v430 = v400->f0x9_8, ((v430 != 255) & (v401 != v430)) == 0)) {
                v431 = (void *)v400 + 12;
                local_e10 = (uint64_t)v431;
                *(uint32_u *)(v402 - 12) = v400->f0x4_32;
                v400 = v431;
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v432 = v400->f0x8_8;
                if ((v432 == 255 || v432 == 1) && (v433 = v400->f0x9_8, ((v433 != 255) & (v401 != v433)) == 0)) {
                    v434 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v434;
                    *(uint32_u *)(v402 - 8) = v400->f0x4_32;
                    v400 = v434;
                }
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v435 = v400->f0x8_8;
                if ((v435 == 255 || v435 == 2) && (v436 = v400->f0x9_8, ((v436 != 255) & (v401 != v436)) == 0)) {
                    v437 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v437;
                    *(uint32_u *)(v402 - 4) = v400->f0x4_32;
                    v400 = v437;
                }
            }
            if (v400 == v396 || v400->f0x0_32 != 0xa1d5d6a) goto continue_b889;
            v438 = v400->f0x8_8;
            if ((v438 == 255 || v438 == 3) && (v439 = v400->f0x9_8, ((v439 != 255) & (v401 != v439)) == 0)) {
                v440 = (void *)v400 + 12;
                local_e10 = (uint64_t)v440;
                *(uint32_u *)v402 = v400->f0x4_32;
                v400 = v440;
            }
        }
    continue_b889:
        v401 = v401 + 1;
        v402 = v402 + 16;
    } while (v401 != 8);
    v441 = (void *)v393 + 104;
    v442 = (void *)v397 + 3916;
    sub_1435af130(&local_e10, v441, 0xe555ef5, 1, 8, 0, 4, v442);
    sub_1435af2a0(&local_e10, v441, 0x105b83fa, 1, 8, 0, 1, local_3a8, local_dd0);
    v443 = (struct s_141c58950_75 *)local_e10;
    v444 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x14320490 && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v443 = (void *)v443 + 12;
        local_e10 = (uint64_t)v443;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v445 = (void *)v443 + 12;
        local_e10 = (uint64_t)v445;
        *(uint32_u *)*(uint64_u *)&local_d68[120] = v443->f0x4_32;
        v443 = v445;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v446 = v443->f0x9_8;
        if (v446 == 255 || v446 == 1) {
            v447 = (void *)v443 + 12;
            local_e10 = (uint64_t)v447;
            v397->f0xed0_32 = v443->f0x4_32;
            v443 = v447;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v448 = v443->f0x9_8;
        if (v448 == 255 || v448 == 2) {
            v449 = (void *)v443 + 12;
            local_e10 = (uint64_t)v449;
            v397->f0xee0_32 = v443->f0x4_32;
            v443 = v449;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v450 = v443->f0x9_8;
        if (v450 == 255 || v450 == 3) {
            v451 = (void *)v443 + 12;
            local_e10 = (uint64_t)v451;
            v397->f0xef0_32 = v443->f0x4_32;
            v443 = v451;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v452 = v443->f0x9_8;
        if (v452 == 255 || v452 == 4) {
            v453 = (void *)v443 + 12;
            local_e10 = (uint64_t)v453;
            v397->f0xf00_32 = v443->f0x4_32;
            v443 = v453;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v454 = v443->f0x9_8;
        if (v454 == 255 || v454 == 5) {
            v455 = (void *)v443 + 12;
            local_e10 = (uint64_t)v455;
            v397->f0xf10_32 = v443->f0x4_32;
            v443 = v455;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v456 = v443->f0x9_8;
        if (v456 == 255 || v456 == 6) {
            v457 = (void *)v443 + 12;
            local_e10 = (uint64_t)v457;
            v397->f0xf20_32 = v443->f0x4_32;
            v443 = v457;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v458 = v443->f0x9_8;
        if (v458 == 255 || v458 == 7) {
            v459 = (void *)v443 + 12;
            local_e10 = (uint64_t)v459;
            v397->f0xf30_32 = v443->f0x4_32;
            v443 = v459;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x22a03a4c && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v443 = (void *)v443 + 12;
        local_e10 = (uint64_t)v443;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v460 = (void *)v443 + 12;
        local_e10 = (uint64_t)v460;
        *(uint32_u *)(a6 + 20) = v443->f0x4_32;
        v443 = v460;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v461 = v443->f0x9_8;
        if (v461 == 255 || v461 == 1) {
            v462 = (void *)v443 + 12;
            local_e10 = (uint64_t)v462;
            *(uint32_u *)(a6 + 36) = v443->f0x4_32;
            v443 = v462;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v463 = v443->f0x9_8;
        if (v463 == 255 || v463 == 2) {
            v464 = (void *)v443 + 12;
            local_e10 = (uint64_t)v464;
            *(uint32_u *)(a6 + 52) = v443->f0x4_32;
            v443 = v464;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v465 = v443->f0x9_8;
        if (v465 == 255 || v465 == 3) {
            v466 = (void *)v443 + 12;
            local_e10 = (uint64_t)v466;
            *(uint32_u *)(a6 + 68) = v443->f0x4_32;
            v443 = v466;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v467 = v443->f0x9_8;
        if (v467 == 255 || v467 == 4) {
            v468 = (void *)v443 + 12;
            local_e10 = (uint64_t)v468;
            *(uint32_u *)(a6 + 84) = v443->f0x4_32;
            v443 = v468;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v469 = v443->f0x9_8;
        if (v469 == 255 || v469 == 5) {
            v470 = (void *)v443 + 12;
            local_e10 = (uint64_t)v470;
            *(uint32_u *)(a6 + 100) = v443->f0x4_32;
            v443 = v470;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v471 = v443->f0x9_8;
        if (v471 == 255 || v471 == 6) {
            v472 = (void *)v443 + 12;
            local_e10 = (uint64_t)v472;
            *(uint32_u *)(a6 + 116) = v443->f0x4_32;
            v443 = v472;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v473 = v443->f0x9_8;
        if (v473 == 255 || v473 == 7) {
            v474 = (void *)v443 + 12;
            local_e10 = (uint64_t)v474;
            *(uint32_u *)(a6 + 132) = v443->f0x4_32;
            v443 = v474;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x5685dacc && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v443 + 12;
    }
    sub_1435af2a0(&local_e10, v441, 0x2830b00c, 1, 8, 0, 1, local_428, local_ca0);
    sub_1435af030(&local_e10, v441, 0x28b58568, 8, 4, v442);
    v475 = v393->f0x6c_32;
    v476 = *(uint32_u *)&local_d68[64];
    v477 = (v475 << 2) + (v475 << 3) + v393->f0x70_64;
    v478 = (struct s_141c58950_84 *)local_e10;
    v479 = 0;
    v480 = (uint64_t)&local_a48[204];
    do {
        if ((v476 & 1) != 0) {
            if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x349d273f && (uint8_t)(v478->f0x8_8 + 1) <= 1 && (v481 = v478->f0x9_8, ((v481 != 255) & (v479 != v481)) == 0)) {
                v478 = (void *)v478 + 12;
                local_e10 = (uint64_t)v478;
            }
            if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x349d273f) {
                v482 = v478->f0x8_8;
                if ((v482 == 255 || v482 == 1) && (v483 = v478->f0x9_8, ((v483 != 255) & (v479 != v483)) == 0)) {
                    v478 = (void *)v478 + 12;
                    local_e10 = (uint64_t)v478;
                }
            }
            if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x349d273f) {
                v484 = v478->f0x8_8;
                if ((v484 == 255 || v484 == 2) && (v485 = v478->f0x9_8, ((v485 != 255) & (v479 != v485)) == 0)) {
                    v478 = (void *)v478 + 12;
                    local_e10 = (uint64_t)v478;
                }
            }
            if ((uint64_t)v478 == v477 || v478->f0x0_32 != 0x349d273f) goto continue_b1047;
            v486 = v478->f0x8_8;
            if ((v486 == 255 || v486 == 3) && (v487 = v478->f0x9_8, ((v487 != 255) & (v479 != v487)) == 0)) {
                v478 = (void *)v478 + 12;
                local_e10 = (uint64_t)v478;
            }
        } else {
            if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x349d273f && (uint8_t)(v478->f0x8_8 + 1) <= 1 && (v488 = v478->f0x9_8, ((v488 != 255) & (v479 != v488)) == 0)) {
                v489 = (void *)v478 + 12;
                local_e10 = (uint64_t)v489;
                *(uint32_u *)(v480 - 12) = v478->f0x4_32;
                v478 = v489;
            }
            if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x349d273f) {
                v490 = v478->f0x8_8;
                if ((v490 == 255 || v490 == 1) && (v491 = v478->f0x9_8, ((v491 != 255) & (v479 != v491)) == 0)) {
                    v492 = (void *)v478 + 12;
                    local_e10 = (uint64_t)v492;
                    *(uint32_u *)(v480 - 8) = v478->f0x4_32;
                    v478 = v492;
                }
            }
            if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x349d273f) {
                v493 = v478->f0x8_8;
                if ((v493 == 255 || v493 == 2) && (v494 = v478->f0x9_8, ((v494 != 255) & (v479 != v494)) == 0)) {
                    v495 = (void *)v478 + 12;
                    local_e10 = (uint64_t)v495;
                    *(uint32_u *)(v480 - 4) = v478->f0x4_32;
                    v478 = v495;
                }
            }
            if ((uint64_t)v478 == v477 || v478->f0x0_32 != 0x349d273f) goto continue_b1047;
            v496 = v478->f0x8_8;
            if ((v496 == 255 || v496 == 3) && (v497 = v478->f0x9_8, ((v497 != 255) & (v479 != v497)) == 0)) {
                v498 = (void *)v478 + 12;
                local_e10 = (uint64_t)v498;
                *(uint32_u *)v480 = v478->f0x4_32;
                v478 = v498;
            }
        }
    continue_b1047:
        v479 = v479 + 1;
        v480 = v480 + 16;
    } while (v479 != 8);
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1 && (uint8_t)(v478->f0x9_8 + 1) <= 1) {
        v478 = (void *)v478 + 12;
        local_e10 = (uint64_t)v478;
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v499 = v478->f0x9_8;
        if (v499 == 255 || v499 == 1) {
            v478 = (void *)v478 + 12;
            local_e10 = (uint64_t)v478;
        }
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v500 = v478->f0x9_8;
        if (v500 == 255 || v500 == 2) {
            v478 = (void *)v478 + 12;
            local_e10 = (uint64_t)v478;
        }
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v501 = v478->f0x9_8;
        if (v501 == 255 || v501 == 3) {
            v478 = (void *)v478 + 12;
            local_e10 = (uint64_t)v478;
        }
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v502 = v478->f0x9_8;
        if (v502 == 255 || v502 == 4) {
            v478 = (void *)v478 + 12;
            local_e10 = (uint64_t)v478;
        }
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v503 = v478->f0x9_8;
        if (v503 == 255 || v503 == 5) {
            v478 = (void *)v478 + 12;
            local_e10 = (uint64_t)v478;
        }
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v504 = v478->f0x9_8;
        if (v504 == 255 || v504 == 6) {
            v478 = (void *)v478 + 12;
            local_e10 = (uint64_t)v478;
        }
    }
    if ((uint64_t)v478 != v477 && v478->f0x0_32 == 0x37155582 && (uint8_t)(v478->f0x8_8 + 1) <= 1) {
        v505 = v478->f0x9_8;
        if (v505 == 255 || v505 == 7) {
            local_e10 = (uint64_t)v478 + 12;
        }
    }
    sub_1435af480(&local_e10, v441, 0x38a869cc, 8, 4, *(uint64_u *)&local_d68[112]);
    v506 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    v507 = (struct s_141c58950_85 *)local_e10;
    v508 = 0;
    v509 = (uint64_t)&local_a48[844];
    do {
        if ((uint64_t)v507 != v506 && v507->f0x0_32 == 0x3c72fd1c && (uint8_t)(v507->f0x8_8 + 1) <= 1 && (v510 = v507->f0x9_8, ((v510 != 255) & (v508 != v510)) == 0)) {
            v511 = (void *)v507 + 12;
            local_e10 = (uint64_t)v511;
            v512 = v507->f0x4_32;
            *(uint8_t *)(local_e58 + (v508 << 2) + 240) = 1;
            *(uint32_u *)(v509 - 12) = v512;
            v507 = v511;
        }
        if ((uint64_t)v507 != v506 && v507->f0x0_32 == 0x3c72fd1c) {
            v513 = v507->f0x8_8;
            if ((v513 == 255 || v513 == 1) && (v514 = v507->f0x9_8, ((v514 != 255) & (v508 != v514)) == 0)) {
                v515 = (void *)v507 + 12;
                local_e10 = (uint64_t)v515;
                v516 = v507->f0x4_32;
                *(uint8_t *)(local_e58 + (v508 << 2) + 241) = 1;
                *(uint32_u *)(v509 - 8) = v516;
                v507 = v515;
            }
        }
        if ((uint64_t)v507 != v506 && v507->f0x0_32 == 0x3c72fd1c) {
            v517 = v507->f0x8_8;
            if ((v517 == 255 || v517 == 2) && (v518 = v507->f0x9_8, ((v518 != 255) & (v508 != v518)) == 0)) {
                v519 = (void *)v507 + 12;
                local_e10 = (uint64_t)v519;
                v520 = v507->f0x4_32;
                *(uint8_t *)(local_e58 + (v508 << 2) + 242) = 1;
                *(uint32_u *)(v509 - 4) = v520;
                v507 = v519;
            }
        }
        if ((uint64_t)v507 == v506 || v507->f0x0_32 != 0x3c72fd1c) goto continue_b1119;
        v521 = v507->f0x8_8;
        if ((v521 == 255 || v521 == 3) && (v522 = v507->f0x9_8, ((v522 != 255) & (v508 != v522)) == 0)) {
            v523 = (void *)v507 + 12;
            local_e10 = (uint64_t)v523;
            v524 = v507->f0x4_32;
            *(uint8_t *)(local_e58 + (v508 << 2) + 243) = 1;
            *(uint32_u *)v509 = v524;
            v507 = v523;
        }
    continue_b1119:
        v508 = v508 + 1;
        v509 = v509 + 16;
    } while (v508 != 8);
    sub_1435af560(&local_e10, v441, 0x42a9cc0c, a5, 8, 4, *(uint64_u *)&local_da0[8]);
    v525 = *(uint32_u *)&local_d68[64];
    v526 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    v527 = (struct s_141c58950_86 *)local_e10;
    v528 = 0;
    v529 = (uint64_t)&local_a48[332];
    do {
        if ((v525 & 1) != 0) {
            if ((uint64_t)v527 != v526 && v527->f0x0_32 == 0x43e7be80 && (uint8_t)(v527->f0x8_8 + 1) <= 1 && (v530 = v527->f0x9_8, ((v530 != 255) & (v528 != v530)) == 0)) {
                v527 = (void *)v527 + 12;
                local_e10 = (uint64_t)v527;
            }
            if ((uint64_t)v527 != v526 && v527->f0x0_32 == 0x43e7be80) {
                v531 = v527->f0x8_8;
                if ((v531 == 255 || v531 == 1) && (v532 = v527->f0x9_8, ((v532 != 255) & (v528 != v532)) == 0)) {
                    v527 = (void *)v527 + 12;
                    local_e10 = (uint64_t)v527;
                }
            }
            if ((uint64_t)v527 != v526 && v527->f0x0_32 == 0x43e7be80) {
                v533 = v527->f0x8_8;
                if ((v533 == 255 || v533 == 2) && (v534 = v527->f0x9_8, ((v534 != 255) & (v528 != v534)) == 0)) {
                    v527 = (void *)v527 + 12;
                    local_e10 = (uint64_t)v527;
                }
            }
            if ((uint64_t)v527 == v526 || v527->f0x0_32 != 0x43e7be80) goto continue_b1168;
            v535 = v527->f0x8_8;
            if ((v535 == 255 || v535 == 3) && (v536 = v527->f0x9_8, ((v536 != 255) & (v528 != v536)) == 0)) {
                v527 = (void *)v527 + 12;
                local_e10 = (uint64_t)v527;
            }
        } else {
            if ((uint64_t)v527 != v526 && v527->f0x0_32 == 0x43e7be80 && (uint8_t)(v527->f0x8_8 + 1) <= 1 && (v537 = v527->f0x9_8, ((v537 != 255) & (v528 != v537)) == 0)) {
                v538 = (void *)v527 + 12;
                local_e10 = (uint64_t)v538;
                *(uint32_u *)(v529 - 12) = v527->f0x4_32;
                v527 = v538;
            }
            if ((uint64_t)v527 != v526 && v527->f0x0_32 == 0x43e7be80) {
                v539 = v527->f0x8_8;
                if ((v539 == 255 || v539 == 1) && (v540 = v527->f0x9_8, ((v540 != 255) & (v528 != v540)) == 0)) {
                    v541 = (void *)v527 + 12;
                    local_e10 = (uint64_t)v541;
                    *(uint32_u *)(v529 - 8) = v527->f0x4_32;
                    v527 = v541;
                }
            }
            if ((uint64_t)v527 != v526 && v527->f0x0_32 == 0x43e7be80) {
                v542 = v527->f0x8_8;
                if ((v542 == 255 || v542 == 2) && (v543 = v527->f0x9_8, ((v543 != 255) & (v528 != v543)) == 0)) {
                    v544 = (void *)v527 + 12;
                    local_e10 = (uint64_t)v544;
                    *(uint32_u *)(v529 - 4) = v527->f0x4_32;
                    v527 = v544;
                }
            }
            if ((uint64_t)v527 == v526 || v527->f0x0_32 != 0x43e7be80) goto continue_b1168;
            v545 = v527->f0x8_8;
            if ((v545 == 255 || v545 == 3) && (v546 = v527->f0x9_8, ((v546 != 255) & (v528 != v546)) == 0)) {
                v547 = (void *)v527 + 12;
                local_e10 = (uint64_t)v547;
                *(uint32_u *)v529 = v527->f0x4_32;
                v527 = v547;
            }
        }
    continue_b1168:
        v528 = v528 + 1;
        v529 = v529 + 16;
    } while (v528 != 8);
    sub_1435af560(&local_e10, v441, 0x444977ac, a5, 8, 4, (void *)v397 + 3908);
    v548 = (struct s_141c58950_87 *)local_e10;
    v549 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v548 == v549) {
        v550 = *(uint32_u *)&local_d68[64];
    } else {
        v550 = *(uint32_u *)&local_d68[64];
        if (v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1 && (uint8_t)(v548->f0x9_8 + 1) <= 1) {
            v551 = (void *)v548 + 12;
            local_e10 = (uint64_t)v551;
            *(uint32_u *)*(uint64_u *)&local_da0[40] = v548->f0x4_32;
            v548 = v551;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v552 = v548->f0x9_8;
        if (v552 == 255 || v552 == 1) {
            v553 = (void *)v548 + 12;
            local_e10 = (uint64_t)v553;
            *(uint32_u *)(a6 + 288) = v548->f0x4_32;
            v548 = v553;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v554 = v548->f0x9_8;
        if (v554 == 255 || v554 == 2) {
            v555 = (void *)v548 + 12;
            local_e10 = (uint64_t)v555;
            *(uint32_u *)(a6 + 304) = v548->f0x4_32;
            v548 = v555;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v556 = v548->f0x9_8;
        if (v556 == 255 || v556 == 3) {
            v557 = (void *)v548 + 12;
            local_e10 = (uint64_t)v557;
            *(uint32_u *)(a6 + 320) = v548->f0x4_32;
            v548 = v557;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v558 = v548->f0x9_8;
        if (v558 == 255 || v558 == 4) {
            v559 = (void *)v548 + 12;
            local_e10 = (uint64_t)v559;
            *(uint32_u *)(a6 + 336) = v548->f0x4_32;
            v548 = v559;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v560 = v548->f0x9_8;
        if (v560 == 255 || v560 == 5) {
            v561 = (void *)v548 + 12;
            local_e10 = (uint64_t)v561;
            *(uint32_u *)(a6 + 352) = v548->f0x4_32;
            v548 = v561;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v562 = v548->f0x9_8;
        if (v562 == 255 || v562 == 6) {
            v563 = (void *)v548 + 12;
            local_e10 = (uint64_t)v563;
            *(uint32_u *)(a6 + 368) = v548->f0x4_32;
            v548 = v563;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x545a21f2 && (uint8_t)(v548->f0x8_8 + 1) <= 1) {
        v564 = v548->f0x9_8;
        if (v564 == 255 || v564 == 7) {
            v565 = (void *)v548 + 12;
            local_e10 = (uint64_t)v565;
            *(uint32_u *)(a6 + 384) = v548->f0x4_32;
            v548 = v565;
        }
    }
    if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x5685dacc && (uint8_t)(v548->f0x8_8 + 1) <= 1 && (uint8_t)(v548->f0x9_8 + 1) <= 1) {
        v548 = (void *)v548 + 12;
        local_e10 = (uint64_t)v548;
    }
    v566 = 0;
    v567 = (uint64_t)&local_b48[140];
    do {
        if ((v550 & 1) != 0) {
            if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x568fd269 && (uint8_t)(v548->f0x8_8 + 1) <= 1 && (v568 = v548->f0x9_8, ((v568 != 255) & (v566 != v568)) == 0)) {
                v548 = (void *)v548 + 12;
                local_e10 = (uint64_t)v548;
            }
            if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x568fd269) {
                v569 = v548->f0x8_8;
                if ((v569 == 255 || v569 == 1) && (v570 = v548->f0x9_8, ((v570 != 255) & (v566 != v570)) == 0)) {
                    v548 = (void *)v548 + 12;
                    local_e10 = (uint64_t)v548;
                }
            }
            if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x568fd269) {
                v571 = v548->f0x8_8;
                if ((v571 == 255 || v571 == 2) && (v572 = v548->f0x9_8, ((v572 != 255) & (v566 != v572)) == 0)) {
                    v548 = (void *)v548 + 12;
                    local_e10 = (uint64_t)v548;
                }
            }
            if ((uint64_t)v548 == v549 || v548->f0x0_32 != 0x568fd269) goto continue_b1270;
            v573 = v548->f0x8_8;
            if ((v573 == 255 || v573 == 3) && (v574 = v548->f0x9_8, ((v574 != 255) & (v566 != v574)) == 0)) {
                v548 = (void *)v548 + 12;
                local_e10 = (uint64_t)v548;
            }
        } else {
            if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x568fd269 && (uint8_t)(v548->f0x8_8 + 1) <= 1 && (v575 = v548->f0x9_8, ((v575 != 255) & (v566 != v575)) == 0)) {
                v576 = (void *)v548 + 12;
                local_e10 = (uint64_t)v576;
                *(uint32_u *)(v567 - 12) = v548->f0x4_32;
                v548 = v576;
            }
            if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x568fd269) {
                v577 = v548->f0x8_8;
                if ((v577 == 255 || v577 == 1) && (v578 = v548->f0x9_8, ((v578 != 255) & (v566 != v578)) == 0)) {
                    v579 = (void *)v548 + 12;
                    local_e10 = (uint64_t)v579;
                    *(uint32_u *)(v567 - 8) = v548->f0x4_32;
                    v548 = v579;
                }
            }
            if ((uint64_t)v548 != v549 && v548->f0x0_32 == 0x568fd269) {
                v580 = v548->f0x8_8;
                if ((v580 == 255 || v580 == 2) && (v581 = v548->f0x9_8, ((v581 != 255) & (v566 != v581)) == 0)) {
                    v582 = (void *)v548 + 12;
                    local_e10 = (uint64_t)v582;
                    *(uint32_u *)(v567 - 4) = v548->f0x4_32;
                    v548 = v582;
                }
            }
            if ((uint64_t)v548 == v549 || v548->f0x0_32 != 0x568fd269) goto continue_b1270;
            v583 = v548->f0x8_8;
            if ((v583 == 255 || v583 == 3) && (v584 = v548->f0x9_8, ((v584 != 255) & (v566 != v584)) == 0)) {
                v585 = (void *)v548 + 12;
                local_e10 = (uint64_t)v585;
                *(uint32_u *)v567 = v548->f0x4_32;
                v548 = v585;
            }
        }
    continue_b1270:
        v566 = v566 + 1;
        v567 = v567 + 16;
    } while (v566 != 8);
    sub_1435af2a0(&local_e10, v441, 0x58645355, 1, 8, 0, 1, local_468, &local_ca8);
    sub_1435af2a0(&local_e10, v441, 0x5bb20a63, 4, 8, 1, 4, local_1e8, local_d68);
    v586 = (struct s_141c58950_95 *)local_e10;
    v587 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v586 == v587) {
        v588 = *(uint32_u *)&local_d68[64];
    } else {
        v588 = *(uint32_u *)&local_d68[64];
        if (v586->f0x0_32 == 0x5d10866f && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
            v589 = (void *)v586 + 12;
            local_e10 = (uint64_t)v589;
            v397->f0xfc4_32 = v586->f0x4_32;
            v586 = v589;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5d10866f) {
        v590 = v586->f0x8_8;
        if ((v590 == 255 || v590 == 1) && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
            v591 = (void *)v586 + 12;
            local_e10 = (uint64_t)v591;
            v397->f0xfc8_32 = v586->f0x4_32;
            v586 = v591;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v592 = (void *)v586 + 12;
        local_e10 = (uint64_t)v592;
        *(uint32_u *)(a6 + 152) = v586->f0x4_32;
        v586 = v592;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v593 = v586->f0x9_8;
        if (v593 == 255 || v593 == 1) {
            v594 = (void *)v586 + 12;
            local_e10 = (uint64_t)v594;
            *(uint32_u *)(a6 + 168) = v586->f0x4_32;
            v586 = v594;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v595 = v586->f0x9_8;
        if (v595 == 255 || v595 == 2) {
            v596 = (void *)v586 + 12;
            local_e10 = (uint64_t)v596;
            *(uint32_u *)(a6 + 184) = v586->f0x4_32;
            v586 = v596;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v597 = v586->f0x9_8;
        if (v597 == 255 || v597 == 3) {
            v598 = (void *)v586 + 12;
            local_e10 = (uint64_t)v598;
            *(uint32_u *)(a6 + 200) = v586->f0x4_32;
            v586 = v598;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v599 = v586->f0x9_8;
        if (v599 == 255 || v599 == 4) {
            v600 = (void *)v586 + 12;
            local_e10 = (uint64_t)v600;
            *(uint32_u *)(a6 + 216) = v586->f0x4_32;
            v586 = v600;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v601 = v586->f0x9_8;
        if (v601 == 255 || v601 == 5) {
            v602 = (void *)v586 + 12;
            local_e10 = (uint64_t)v602;
            *(uint32_u *)(a6 + 232) = v586->f0x4_32;
            v586 = v602;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v603 = v586->f0x9_8;
        if (v603 == 255 || v603 == 6) {
            v604 = (void *)v586 + 12;
            local_e10 = (uint64_t)v604;
            *(uint32_u *)(a6 + 248) = v586->f0x4_32;
            v586 = v604;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v605 = v586->f0x9_8;
        if (v605 == 255 || v605 == 7) {
            v606 = (void *)v586 + 12;
            local_e10 = (uint64_t)v606;
            *(uint32_u *)(a6 + 264) = v586->f0x4_32;
            v586 = v606;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v607 = (void *)v586 + 12;
        local_e10 = (uint64_t)v607;
        v608 = v586->f0x4_32;
        *(uint8_t *)local_dd0 = 1;
        *(uint32_u *)&local_c78[256] = v608;
        v586 = v607;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v609 = v586->f0x9_8;
        if (v609 == 255 || v609 == 1) {
            v610 = (void *)v586 + 12;
            local_e10 = (uint64_t)v610;
            v611 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[1] = 1;
            *(uint32_u *)&local_c78[260] = v611;
            v586 = v610;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v612 = v586->f0x9_8;
        if (v612 == 255 || v612 == 2) {
            v613 = (void *)v586 + 12;
            local_e10 = (uint64_t)v613;
            v614 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[2] = 1;
            *(uint32_u *)&local_c78[264] = v614;
            v586 = v613;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v615 = v586->f0x9_8;
        if (v615 == 255 || v615 == 3) {
            v616 = (void *)v586 + 12;
            local_e10 = (uint64_t)v616;
            v617 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[3] = 1;
            *(uint32_u *)&local_c78[268] = v617;
            v586 = v616;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v618 = v586->f0x9_8;
        if (v618 == 255 || v618 == 4) {
            v619 = (void *)v586 + 12;
            local_e10 = (uint64_t)v619;
            v620 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[4] = 1;
            *(uint32_u *)&local_c78[272] = v620;
            v586 = v619;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v621 = v586->f0x9_8;
        if (v621 == 255 || v621 == 5) {
            v622 = (void *)v586 + 12;
            local_e10 = (uint64_t)v622;
            v623 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[5] = 1;
            *(uint32_u *)&local_c78[276] = v623;
            v586 = v622;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v624 = v586->f0x9_8;
        if (v624 == 255 || v624 == 6) {
            v625 = (void *)v586 + 12;
            local_e10 = (uint64_t)v625;
            v626 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[6] = 1;
            *(uint32_u *)&local_c78[280] = v626;
            v586 = v625;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v627 = v586->f0x9_8;
        if (v627 == 255 || v627 == 7) {
            v628 = (void *)v586 + 12;
            local_e10 = (uint64_t)v628;
            v629 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[7] = 1;
            *(uint32_u *)&local_c78[284] = v629;
            v586 = v628;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6acc6346 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v630 = (void *)v586 + 12;
        local_e10 = (uint64_t)v630;
        v397->f0xfcc_32 = v586->f0x4_32;
        v586 = v630;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v631 = (void *)v586 + 12;
        local_e10 = (uint64_t)v631;
        *(uint32_u *)(a6 + 24) = v586->f0x4_32;
        v586 = v631;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v632 = v586->f0x9_8;
        if (v632 == 255 || v632 == 1) {
            v633 = (void *)v586 + 12;
            local_e10 = (uint64_t)v633;
            *(uint32_u *)(a6 + 40) = v586->f0x4_32;
            v586 = v633;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v634 = v586->f0x9_8;
        if (v634 == 255 || v634 == 2) {
            v635 = (void *)v586 + 12;
            local_e10 = (uint64_t)v635;
            *(uint32_u *)(a6 + 56) = v586->f0x4_32;
            v586 = v635;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v636 = v586->f0x9_8;
        if (v636 == 255 || v636 == 3) {
            v637 = (void *)v586 + 12;
            local_e10 = (uint64_t)v637;
            *(uint32_u *)(a6 + 72) = v586->f0x4_32;
            v586 = v637;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v638 = v586->f0x9_8;
        if (v638 == 255 || v638 == 4) {
            v639 = (void *)v586 + 12;
            local_e10 = (uint64_t)v639;
            *(uint32_u *)(a6 + 88) = v586->f0x4_32;
            v586 = v639;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v640 = v586->f0x9_8;
        if (v640 == 255 || v640 == 5) {
            v641 = (void *)v586 + 12;
            local_e10 = (uint64_t)v641;
            *(uint32_u *)(a6 + 104) = v586->f0x4_32;
            v586 = v641;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v642 = v586->f0x9_8;
        if (v642 == 255 || v642 == 6) {
            v643 = (void *)v586 + 12;
            local_e10 = (uint64_t)v643;
            *(uint32_u *)(a6 + 120) = v586->f0x4_32;
            v586 = v643;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v644 = v586->f0x9_8;
        if (v644 == 255 || v644 == 7) {
            v645 = (void *)v586 + 12;
            local_e10 = (uint64_t)v645;
            *(uint32_u *)(a6 + 136) = v586->f0x4_32;
            v586 = v645;
        }
    }
    v646 = 0;
    v647 = (uint64_t)&local_a48[588];
    do {
        if ((v588 & 1) != 0) {
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (v648 = v586->f0x9_8, ((v648 != 255) & (v646 != v648)) == 0)) {
                v586 = (void *)v586 + 12;
                local_e10 = (uint64_t)v586;
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v649 = v586->f0x8_8;
                if ((v649 == 255 || v649 == 1) && (v650 = v586->f0x9_8, ((v650 != 255) & (v646 != v650)) == 0)) {
                    v586 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v586;
                }
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v651 = v586->f0x8_8;
                if ((v651 == 255 || v651 == 2) && (v652 = v586->f0x9_8, ((v652 != 255) & (v646 != v652)) == 0)) {
                    v586 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v586;
                }
            }
            if ((uint64_t)v586 == v587 || v586->f0x0_32 != 0x6f235650) goto continue_b1477;
            v653 = v586->f0x8_8;
            if ((v653 == 255 || v653 == 3) && (v654 = v586->f0x9_8, ((v654 != 255) & (v646 != v654)) == 0)) {
                v586 = (void *)v586 + 12;
                local_e10 = (uint64_t)v586;
            }
        } else {
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (v655 = v586->f0x9_8, ((v655 != 255) & (v646 != v655)) == 0)) {
                v656 = (void *)v586 + 12;
                local_e10 = (uint64_t)v656;
                *(uint32_u *)(v647 - 12) = v586->f0x4_32;
                v586 = v656;
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v657 = v586->f0x8_8;
                if ((v657 == 255 || v657 == 1) && (v658 = v586->f0x9_8, ((v658 != 255) & (v646 != v658)) == 0)) {
                    v659 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v659;
                    *(uint32_u *)(v647 - 8) = v586->f0x4_32;
                    v586 = v659;
                }
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v660 = v586->f0x8_8;
                if ((v660 == 255 || v660 == 2) && (v661 = v586->f0x9_8, ((v661 != 255) & (v646 != v661)) == 0)) {
                    v662 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v662;
                    *(uint32_u *)(v647 - 4) = v586->f0x4_32;
                    v586 = v662;
                }
            }
            if ((uint64_t)v586 == v587 || v586->f0x0_32 != 0x6f235650) goto continue_b1477;
            v663 = v586->f0x8_8;
            if ((v663 == 255 || v663 == 3) && (v664 = v586->f0x9_8, ((v664 != 255) & (v646 != v664)) == 0)) {
                v665 = (void *)v586 + 12;
                local_e10 = (uint64_t)v665;
                *(uint32_u *)v647 = v586->f0x4_32;
                v586 = v665;
            }
        }
    continue_b1477:
        v646 = v646 + 1;
        v647 = v647 + 16;
    } while (v646 != 8);
    sub_1435af030(&local_e10, v441, 0x71c79bb7, 8, 4, 0);
    v666 = (struct s_141c58950_112 *)local_e10;
    if ((uint64_t)v666 != (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64 && v666->f0x0_32 == 0x76259dac && (uint8_t)(v666->f0x8_8 + 1) <= 1 && (uint8_t)(v666->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v666 + 12;
    }
    sub_1435af2a0(&local_e10, v441, 0x79ffce9a, 1, 8, 0, 1, local_3e8, local_dd0);
    v667 = (struct s_141c58950_113 *)local_e10;
    if ((uint64_t)v667 != (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64 && v667->f0x0_32 == 0x7d578005 && (uint8_t)(v667->f0x8_8 + 1) <= 1 && (uint8_t)(v667->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v667 + 12;
        *(uint32_u *)(a6 + 3612) = v667->f0x4_32;
    }
    sub_1435af780(&local_e10, v441, 0x83472381, 1, 8, 0, 4, v442);
    sub_1435af560(&local_e10, v441, 0x83d9ae8b, a5, 1, 0, a6 + 3632);
    v668 = (struct s_141c58950_115 *)local_e10;
    v669 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1 && (uint8_t)(v668->f0x9_8 + 1) <= 1) {
        v670 = (void *)v668 + 12;
        local_e10 = (uint64_t)v670;
        v671 = v668->f0x4_32;
        *(uint8_t *)local_e08 = 1;
        *(uint32_u *)&local_c78[160] = v671;
        v668 = v670;
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v672 = v668->f0x9_8;
        if (v672 == 255 || v672 == 1) {
            v673 = (void *)v668 + 12;
            local_e10 = (uint64_t)v673;
            v674 = v668->f0x4_32;
            *(uint8_t *)&local_e08[1] = 1;
            *(uint32_u *)&local_c78[164] = v674;
            v668 = v673;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v675 = v668->f0x9_8;
        if (v675 == 255 || v675 == 2) {
            v676 = (void *)v668 + 12;
            local_e10 = (uint64_t)v676;
            v677 = v668->f0x4_32;
            *(uint8_t *)&local_e08[2] = 1;
            *(uint32_u *)&local_c78[168] = v677;
            v668 = v676;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v678 = v668->f0x9_8;
        if (v678 == 255 || v678 == 3) {
            v679 = (void *)v668 + 12;
            local_e10 = (uint64_t)v679;
            v680 = v668->f0x4_32;
            *(uint8_t *)&local_e08[3] = 1;
            *(uint32_u *)&local_c78[172] = v680;
            v668 = v679;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v681 = v668->f0x9_8;
        if (v681 == 255 || v681 == 4) {
            v682 = (void *)v668 + 12;
            local_e10 = (uint64_t)v682;
            v683 = v668->f0x4_32;
            *(uint8_t *)&local_e08[4] = 1;
            *(uint32_u *)&local_c78[176] = v683;
            v668 = v682;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v684 = v668->f0x9_8;
        if (v684 == 255 || v684 == 5) {
            v685 = (void *)v668 + 12;
            local_e10 = (uint64_t)v685;
            v686 = v668->f0x4_32;
            *(uint8_t *)&local_e08[5] = 1;
            *(uint32_u *)&local_c78[180] = v686;
            v668 = v685;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v687 = v668->f0x9_8;
        if (v687 == 255 || v687 == 6) {
            v688 = (void *)v668 + 12;
            local_e10 = (uint64_t)v688;
            v689 = v668->f0x4_32;
            *(uint8_t *)&local_e08[6] = 1;
            *(uint32_u *)&local_c78[184] = v689;
            v668 = v688;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8bbce09b && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v690 = v668->f0x9_8;
        if (v690 == 255 || v690 == 7) {
            v691 = (void *)v668 + 12;
            local_e10 = (uint64_t)v691;
            v692 = v668->f0x4_32;
            *(uint8_t *)&local_e08[7] = 1;
            *(uint32_u *)&local_c78[188] = v692;
            v668 = v691;
        }
    }
    v693 = (void *)(a6 + 3608);
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8d9c4984 && (uint8_t)(v668->f0x8_8 + 1) <= 1 && (uint8_t)(v668->f0x9_8 + 1) <= 1) {
        v694 = (void *)v668 + 12;
        local_e10 = (uint64_t)v694;
        v693 = (void *)v668 + 4;
        v668 = v694;
    }
    v695 = *(float_u *)v693;
    if (0.0f >= v695) {
        v696 = 0;
    } else if (0.04045f >= v695) {
        v696 = (uint128_t)as_u32(v695 * 0.07739938f);
    } else if (!(1.0f >= v695)) {
        v696 = 0x3f800000;
    } else {
        v696 = powf(f32_fma(v695, 0.94786733f, 0.052132703f), 2.4f);
    }
    *(uint32_u *)(a6 + 3608) = v696;
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x8dffd2cd && (uint8_t)(v668->f0x8_8 + 1) <= 1 && (uint8_t)(v668->f0x9_8 + 1) <= 1) {
        v697 = (void *)v668 + 12;
        v698 = (struct s_141c58950_117 *)a6;
        local_e10 = (uint64_t)v697;
        v698->f0xe20_32 = v668->f0x4_32;
        v668 = v697;
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x913f3671 && (uint8_t)(v668->f0x8_8 + 1) <= 1 && (uint8_t)(v668->f0x9_8 + 1) <= 1) {
        v699 = (void *)v668 + 12;
        v700 = (struct s_141c58950_118 *)a6;
        local_e10 = (uint64_t)v699;
        v700->f0xe14_32 = v668->f0x4_32;
        v668 = v699;
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1 && (uint8_t)(v668->f0x9_8 + 1) <= 1) {
        v701 = (void *)v668 + 12;
        local_e10 = (uint64_t)v701;
        *(uint32_u *)3648 = v668->f0x4_32;
        v668 = v701;
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v702 = v668->f0x9_8;
        if (v702 == 255 || v702 == 1) {
            v703 = (void *)v668 + 12;
            local_e10 = (uint64_t)v703;
            *(uint32_u *)3664 = v668->f0x4_32;
            v668 = v703;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v704 = v668->f0x9_8;
        if (v704 == 255 || v704 == 2) {
            v705 = (void *)v668 + 12;
            local_e10 = (uint64_t)v705;
            *(uint32_u *)3680 = v668->f0x4_32;
            v668 = v705;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v706 = v668->f0x9_8;
        if (v706 == 255 || v706 == 3) {
            v707 = (void *)v668 + 12;
            local_e10 = (uint64_t)v707;
            *(uint32_u *)3696 = v668->f0x4_32;
            v668 = v707;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v708 = v668->f0x9_8;
        if (v708 == 255 || v708 == 4) {
            v709 = (void *)v668 + 12;
            local_e10 = (uint64_t)v709;
            *(uint32_u *)3712 = v668->f0x4_32;
            v668 = v709;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v710 = v668->f0x9_8;
        if (v710 == 255 || v710 == 5) {
            v711 = (void *)v668 + 12;
            local_e10 = (uint64_t)v711;
            *(uint32_u *)3728 = v668->f0x4_32;
            v668 = v711;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v712 = v668->f0x9_8;
        if (v712 == 255 || v712 == 6) {
            v713 = (void *)v668 + 12;
            local_e10 = (uint64_t)v713;
            *(uint32_u *)3744 = v668->f0x4_32;
            v668 = v713;
        }
    }
    if ((uint64_t)v668 != v669 && v668->f0x0_32 == 0x99f21863 && (uint8_t)(v668->f0x8_8 + 1) <= 1) {
        v714 = v668->f0x9_8;
        if (v714 == 255 || v714 == 7) {
            local_e10 = (uint64_t)v668 + 12;
            *(uint32_u *)3760 = v668->f0x4_32;
        }
    }
    sub_1435af2a0(&local_e10, v441, 0x9dfe6abf, 1, 8, 0, 1, local_4c8, local_e08);
    v715 = (struct s_141c58950_119 *)local_e10;
    v716 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1 && (uint8_t)(v715->f0x9_8 + 1) <= 1) {
        v717 = (void *)v715 + 12;
        local_e10 = (uint64_t)v717;
        *(uint32_u *)&local_c78[192] = v715->f0x4_32;
        v715 = v717;
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v718 = v715->f0x9_8;
        if (v718 == 255 || v718 == 1) {
            v719 = (void *)v715 + 12;
            local_e10 = (uint64_t)v719;
            *(uint32_u *)&local_c78[196] = v715->f0x4_32;
            v715 = v719;
        }
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v720 = v715->f0x9_8;
        if (v720 == 255 || v720 == 2) {
            v721 = (void *)v715 + 12;
            local_e10 = (uint64_t)v721;
            *(uint32_u *)&local_c78[200] = v715->f0x4_32;
            v715 = v721;
        }
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v722 = v715->f0x9_8;
        if (v722 == 255 || v722 == 3) {
            v723 = (void *)v715 + 12;
            local_e10 = (uint64_t)v723;
            *(uint32_u *)&local_c78[204] = v715->f0x4_32;
            v715 = v723;
        }
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v724 = v715->f0x9_8;
        if (v724 == 255 || v724 == 4) {
            v725 = (void *)v715 + 12;
            local_e10 = (uint64_t)v725;
            *(uint32_u *)&local_c78[208] = v715->f0x4_32;
            v715 = v725;
        }
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v726 = v715->f0x9_8;
        if (v726 == 255 || v726 == 5) {
            v727 = (void *)v715 + 12;
            local_e10 = (uint64_t)v727;
            *(uint32_u *)&local_c78[212] = v715->f0x4_32;
            v715 = v727;
        }
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v728 = v715->f0x9_8;
        if (v728 == 255 || v728 == 6) {
            v729 = (void *)v715 + 12;
            local_e10 = (uint64_t)v729;
            *(uint32_u *)&local_c78[216] = v715->f0x4_32;
            v715 = v729;
        }
    }
    if ((uint64_t)v715 != v716 && v715->f0x0_32 == 0x9e64d03b && (uint8_t)(v715->f0x8_8 + 1) <= 1) {
        v730 = v715->f0x9_8;
        if (v730 == 255 || v730 == 7) {
            local_e10 = (uint64_t)v715 + 12;
            *(uint32_u *)&local_c78[220] = v715->f0x4_32;
        }
    }
    v731 = (void *)v397 + 3656;
    sub_1435af8f0(&local_e10, v441, 0xa0c31b78, 2, 8, 1, 4, v731);
    sub_1435af780(&local_e10, v441, 0xa1997d41, 1, 8, 0, 4, 0);
    v732 = (struct s_141c58950_120 *)local_e10;
    v733 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((*(uint8_t *)&local_d68[64] & 1) != 0) {
        v734 = 0;
        do {
            if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xa63a0631 && (uint8_t)(v732->f0x8_8 + 1) <= 1 && (v735 = v732->f0x9_8, ((v735 != 255) & (v734 != v735)) == 0)) {
                v732 = (void *)v732 + 12;
                local_e10 = (uint64_t)v732;
            }
            if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xa63a0631) {
                v736 = v732->f0x8_8;
                if ((v736 == 255 || v736 == 1) && (v737 = v732->f0x9_8, ((v737 != 255) & (v734 != v737)) == 0)) {
                    v732 = (void *)v732 + 12;
                    local_e10 = (uint64_t)v732;
                }
            }
            if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xa63a0631) {
                v738 = v732->f0x8_8;
                if ((v738 == 255 || v738 == 2) && (v739 = v732->f0x9_8, ((v739 != 255) & (v734 != v739)) == 0)) {
                    v732 = (void *)v732 + 12;
                    local_e10 = (uint64_t)v732;
                }
            }
            if ((uint64_t)v732 == v733 || v732->f0x0_32 != 0xa63a0631) goto continue_b1803;
            v740 = v732->f0x8_8;
            if ((v740 == 255 || v740 == 3) && (v741 = v732->f0x9_8, ((v741 != 255) & (v734 != v741)) == 0)) {
                v732 = (void *)v732 + 12;
                local_e10 = (uint64_t)v732;
            }
        continue_b1803:
            v734 = v734 + 1;
        } while (v734 != 8);
        if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xabcbcb32 && (uint8_t)(v732->f0x8_8 + 1) <= 1 && (uint8_t)(v732->f0x9_8 + 1) <= 1) {
            v732 = (void *)v732 + 12;
            local_e10 = (uint64_t)v732;
        }
        if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xadb6f41c && (uint8_t)(v732->f0x8_8 + 1) <= 1 && (uint8_t)(v732->f0x9_8 + 1) <= 1) {
            local_e10 = (uint64_t)v732 + 12;
        }
        sub_1435af2a0(&local_e10, v441, 0xb3643800, 4, 8, 1, 4, local_2e8, local_d68);
        v742 = (struct s_141c58950_121 *)local_e10;
        v743 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1 && (uint8_t)(v742->f0x9_8 + 1) <= 1) {
            v744 = (void *)v742 + 12;
            local_e10 = (uint64_t)v744;
            *(uint32_u *)&local_b48[128] = v742->f0x4_32;
            v742 = v744;
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v745 = v742->f0x9_8;
            if (v745 == 255 || v745 == 1) {
                v746 = (void *)v742 + 12;
                local_e10 = (uint64_t)v746;
                *(uint32_u *)&local_b48[144] = v742->f0x4_32;
                v742 = v746;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v747 = v742->f0x9_8;
            if (v747 == 255 || v747 == 2) {
                v748 = (void *)v742 + 12;
                local_e10 = (uint64_t)v748;
                *(uint32_u *)&local_b48[160] = v742->f0x4_32;
                v742 = v748;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v749 = v742->f0x9_8;
            if (v749 == 255 || v749 == 3) {
                v750 = (void *)v742 + 12;
                local_e10 = (uint64_t)v750;
                *(uint32_u *)&local_b48[176] = v742->f0x4_32;
                v742 = v750;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v751 = v742->f0x9_8;
            if (v751 == 255 || v751 == 4) {
                v752 = (void *)v742 + 12;
                local_e10 = (uint64_t)v752;
                *(uint32_u *)&local_b48[192] = v742->f0x4_32;
                v742 = v752;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v753 = v742->f0x9_8;
            if (v753 == 255 || v753 == 5) {
                v754 = (void *)v742 + 12;
                local_e10 = (uint64_t)v754;
                *(uint32_u *)&local_b48[208] = v742->f0x4_32;
                v742 = v754;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v755 = v742->f0x9_8;
            if (v755 == 255 || v755 == 6) {
                v756 = (void *)v742 + 12;
                local_e10 = (uint64_t)v756;
                *(uint32_u *)&local_b48[224] = v742->f0x4_32;
                v742 = v756;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v757 = v742->f0x9_8;
            if (v757 == 255 || v757 == 7) {
                v758 = (void *)v742 + 12;
                local_e10 = (uint64_t)v758;
                *(uint32_u *)&local_b48[240] = v742->f0x4_32;
                v742 = v758;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1 && (uint8_t)(v742->f0x9_8 + 1) <= 1) {
            v759 = (void *)v742 + 12;
            local_e10 = (uint64_t)v759;
            *(uint32_u *)*(uint64_u *)&local_dd0[32] = v742->f0x4_32;
            v742 = v759;
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v760 = v742->f0x9_8;
            if (v760 == 255 || v760 == 1) {
                v761 = (void *)v742 + 12;
                local_e10 = (uint64_t)v761;
                *(uint32_u *)(a6 + 160) = v742->f0x4_32;
                v742 = v761;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v762 = v742->f0x9_8;
            if (v762 == 255 || v762 == 2) {
                v763 = (void *)v742 + 12;
                local_e10 = (uint64_t)v763;
                *(uint32_u *)(a6 + 176) = v742->f0x4_32;
                v742 = v763;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v764 = v742->f0x9_8;
            if (v764 == 255 || v764 == 3) {
                v765 = (void *)v742 + 12;
                local_e10 = (uint64_t)v765;
                *(uint32_u *)(a6 + 192) = v742->f0x4_32;
                v742 = v765;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v766 = v742->f0x9_8;
            if (v766 == 255 || v766 == 4) {
                v767 = (void *)v742 + 12;
                local_e10 = (uint64_t)v767;
                *(uint32_u *)(a6 + 208) = v742->f0x4_32;
                v742 = v767;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v768 = v742->f0x9_8;
            if (v768 == 255 || v768 == 5) {
                v769 = (void *)v742 + 12;
                local_e10 = (uint64_t)v769;
                *(uint32_u *)(a6 + 224) = v742->f0x4_32;
                v742 = v769;
            }
        }
        if ((uint64_t)v742 != v743 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v770 = v742->f0x9_8;
            if (v770 == 255 || v770 == 6) {
                v771 = (void *)v742 + 12;
                local_e10 = (uint64_t)v771;
                *(uint32_u *)(a6 + 240) = v742->f0x4_32;
                v742 = v771;
            }
        }
        if ((uint64_t)v742 == v743 || v742->f0x0_32 != 0xba09f178 || (uint8_t)(v742->f0x8_8 + 1) > 1) {
            v772 = 0;
            goto L_b1909;
        }
        v773 = v742->f0x9_8;
        if (v773 != 255 && v773 != 7) {
            v772 = 0;
            goto L_b1909;
        }
        v772 = 0;
    } else {
        v774 = 0;
        v775 = (uint64_t)&local_a48[76];
        do {
            if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xa63a0631 && (uint8_t)(v732->f0x8_8 + 1) <= 1 && (v776 = v732->f0x9_8, ((v776 != 255) & (v774 != v776)) == 0)) {
                v777 = (void *)v732 + 12;
                local_e10 = (uint64_t)v777;
                *(uint32_u *)(v775 - 12) = v732->f0x4_32;
                v732 = v777;
            }
            if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xa63a0631) {
                v778 = v732->f0x8_8;
                if ((v778 == 255 || v778 == 1) && (v779 = v732->f0x9_8, ((v779 != 255) & (v774 != v779)) == 0)) {
                    v780 = (void *)v732 + 12;
                    local_e10 = (uint64_t)v780;
                    *(uint32_u *)(v775 - 8) = v732->f0x4_32;
                    v732 = v780;
                }
            }
            if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xa63a0631) {
                v781 = v732->f0x8_8;
                if ((v781 == 255 || v781 == 2) && (v782 = v732->f0x9_8, ((v782 != 255) & (v774 != v782)) == 0)) {
                    v783 = (void *)v732 + 12;
                    local_e10 = (uint64_t)v783;
                    *(uint32_u *)(v775 - 4) = v732->f0x4_32;
                    v732 = v783;
                }
            }
            if ((uint64_t)v732 == v733 || v732->f0x0_32 != 0xa63a0631) goto continue_b1674;
            v784 = v732->f0x8_8;
            if ((v784 == 255 || v784 == 3) && (v785 = v732->f0x9_8, ((v785 != 255) & (v774 != v785)) == 0)) {
                v786 = (void *)v732 + 12;
                local_e10 = (uint64_t)v786;
                *(uint32_u *)v775 = v732->f0x4_32;
                v732 = v786;
            }
        continue_b1674:
            v774 = v774 + 1;
            v775 = v775 + 16;
        } while (v774 != 8);
        if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xabcbcb32 && (uint8_t)(v732->f0x8_8 + 1) <= 1 && (uint8_t)(v732->f0x9_8 + 1) <= 1) {
            v732 = (void *)v732 + 12;
            local_e10 = (uint64_t)v732;
        }
        if ((uint64_t)v732 != v733 && v732->f0x0_32 == 0xadb6f41c && (uint8_t)(v732->f0x8_8 + 1) <= 1 && (uint8_t)(v732->f0x9_8 + 1) <= 1) {
            local_e10 = (uint64_t)v732 + 12;
        }
        sub_1435af2a0(&local_e10, v441, 0xb3643800, 4, 8, 1, 4, local_2e8, local_d68);
        v742 = (struct s_141c58950_121 *)local_e10;
        v787 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1 && (uint8_t)(v742->f0x9_8 + 1) <= 1) {
            v742 = (void *)v742 + 12;
            local_e10 = (uint64_t)v742;
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v788 = v742->f0x9_8;
            if (v788 == 255 || v788 == 1) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v789 = v742->f0x9_8;
            if (v789 == 255 || v789 == 2) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v790 = v742->f0x9_8;
            if (v790 == 255 || v790 == 3) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v791 = v742->f0x9_8;
            if (v791 == 255 || v791 == 4) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v792 = v742->f0x9_8;
            if (v792 == 255 || v792 == 5) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v793 = v742->f0x9_8;
            if (v793 == 255 || v793 == 6) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xb3ddec4e && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v794 = v742->f0x9_8;
            if (v794 == 255 || v794 == 7) {
                v742 = (void *)v742 + 12;
                local_e10 = (uint64_t)v742;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1 && (uint8_t)(v742->f0x9_8 + 1) <= 1) {
            v795 = (void *)v742 + 12;
            local_e10 = (uint64_t)v795;
            *(uint32_u *)*(uint64_u *)&local_dd0[32] = v742->f0x4_32;
            v742 = v795;
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v796 = v742->f0x9_8;
            if (v796 == 255 || v796 == 1) {
                v797 = (void *)v742 + 12;
                local_e10 = (uint64_t)v797;
                *(uint32_u *)(a6 + 160) = v742->f0x4_32;
                v742 = v797;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v798 = v742->f0x9_8;
            if (v798 == 255 || v798 == 2) {
                v799 = (void *)v742 + 12;
                local_e10 = (uint64_t)v799;
                *(uint32_u *)(a6 + 176) = v742->f0x4_32;
                v742 = v799;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v800 = v742->f0x9_8;
            if (v800 == 255 || v800 == 3) {
                v801 = (void *)v742 + 12;
                local_e10 = (uint64_t)v801;
                *(uint32_u *)(a6 + 192) = v742->f0x4_32;
                v742 = v801;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v802 = v742->f0x9_8;
            if (v802 == 255 || v802 == 4) {
                v803 = (void *)v742 + 12;
                local_e10 = (uint64_t)v803;
                *(uint32_u *)(a6 + 208) = v742->f0x4_32;
                v742 = v803;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v804 = v742->f0x9_8;
            if (v804 == 255 || v804 == 5) {
                v805 = (void *)v742 + 12;
                local_e10 = (uint64_t)v805;
                *(uint32_u *)(a6 + 224) = v742->f0x4_32;
                v742 = v805;
            }
        }
        if ((uint64_t)v742 != v787 && v742->f0x0_32 == 0xba09f178 && (uint8_t)(v742->f0x8_8 + 1) <= 1) {
            v806 = v742->f0x9_8;
            if (v806 == 255 || v806 == 6) {
                v807 = (void *)v742 + 12;
                local_e10 = (uint64_t)v807;
                *(uint32_u *)(a6 + 240) = v742->f0x4_32;
                v742 = v807;
            }
        }
        if ((uint64_t)v742 == v787 || v742->f0x0_32 != 0xba09f178 || (uint8_t)(v742->f0x8_8 + 1) > 1) {
            v772 = (uint64_t)local_368;
            goto L_b1909;
        }
        v808 = v742->f0x9_8;
        if (v808 != 7 && v808 != 255) {
            v772 = (uint64_t)local_368;
            goto L_b1909;
        }
        v772 = (uint64_t)local_368;
    }
    local_e10 = (uint64_t)v742 + 12;
    *(uint32_u *)(a6 + 256) = v742->f0x4_32;
L_b1909:
    sub_1435af8f0(&local_e10, v441, 0xc6646f71, 2, 8, 1, 4, v442);
    sub_1435af780(&local_e10, v441, 0xcc2ba0a3, 2, 8, 1, 4, v731);
    sub_1435af2a0(&local_e10, v441, 0xcf86f980, 1, 8, 0, 1, local_a48, local_ce8);
    sub_1435af480(&local_e10, v441, 0xd72bfa2c, 8, 4, *(uint64_u *)&local_d68[112]);
    sub_1435af130(&local_e10, v441, 0xdeb59310, 2, 8, 1, 4, v731);
    v809 = *(ptr_u *)&local_d68[104];
    v810 = v809->f0x6c_32;
    v811 = (v810 << 2) + (v810 << 3) + v809->f0x70_64;
    v812 = local_e10;
    v813 = 0;
    v814 = v772 + 12;
    do {
        if (v772 == 0) {
            if (v812 != v811 && *(uint32_u *)v812 == 0xe15c39ae) {
                if ((uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
                    v815 = *(uint8_t *)(v812 + 9);
                    if (((v815 != 255) & (v813 != v815)) == 0) {
                        v812 = v812 + 12;
                        local_e10 = v812;
                    }
                }
            }
            if (v812 != v811 && *(uint32_u *)v812 == 0xe15c39ae) {
                v816 = *(uint8_t *)(v812 + 8);
                if (v816 == 255 || v816 == 1) {
                    v817 = *(uint8_t *)(v812 + 9);
                    if (((v817 != 255) & (v813 != v817)) == 0) {
                        v812 = v812 + 12;
                        local_e10 = v812;
                    }
                }
            }
            if (v812 != v811 && *(uint32_u *)v812 == 0xe15c39ae) {
                v818 = *(uint8_t *)(v812 + 8);
                if (v818 == 255 || v818 == 2) {
                    v819 = *(uint8_t *)(v812 + 9);
                    if (((v819 != 255) & (v813 != v819)) == 0) {
                        v812 = v812 + 12;
                        local_e10 = v812;
                    }
                }
            }
            if (v812 == v811 || *(uint32_u *)v812 != 0xe15c39ae) goto continue_b1957;
            v820 = *(uint8_t *)(v812 + 8);
            if (v820 != 255 && v820 != 3) goto continue_b1957;
            v821 = *(uint8_t *)(v812 + 9);
            if (((v821 != 255) & (v813 != v821)) == 0) {
                v812 = v812 + 12;
                local_e10 = v812;
            }
        } else {
            if (v812 != v811 && *(uint32_u *)v812 == 0xe15c39ae) {
                if ((uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
                    v822 = *(uint8_t *)(v812 + 9);
                    if (((v822 != 255) & (v813 != v822)) == 0) {
                        v823 = v812 + 12;
                        local_e10 = v823;
                        *(uint32_u *)(v814 - 12) = *(uint32_u *)(v812 + 4);
                        v812 = v823;
                    }
                }
            }
            if (v812 != v811 && *(uint32_u *)v812 == 0xe15c39ae) {
                v824 = *(uint8_t *)(v812 + 8);
                if (v824 == 255 || v824 == 1) {
                    v825 = *(uint8_t *)(v812 + 9);
                    if (((v825 != 255) & (v813 != v825)) == 0) {
                        v826 = v812 + 12;
                        local_e10 = v826;
                        *(uint32_u *)(v814 - 8) = *(uint32_u *)(v812 + 4);
                        v812 = v826;
                    }
                }
            }
            if (v812 != v811 && *(uint32_u *)v812 == 0xe15c39ae) {
                v827 = *(uint8_t *)(v812 + 8);
                if (v827 == 255 || v827 == 2) {
                    v828 = *(uint8_t *)(v812 + 9);
                    if (((v828 != 255) & (v813 != v828)) == 0) {
                        v829 = v812 + 12;
                        local_e10 = v829;
                        *(uint32_u *)(v814 - 4) = *(uint32_u *)(v812 + 4);
                        v812 = v829;
                    }
                }
            }
            if (v812 == v811 || *(uint32_u *)v812 != 0xe15c39ae) goto continue_b1957;
            v830 = *(uint8_t *)(v812 + 8);
            if (v830 != 255 && v830 != 3) goto continue_b1957;
            v831 = *(uint8_t *)(v812 + 9);
            if (((v831 != 255) & (v813 != v831)) == 0) {
                v832 = v812 + 12;
                local_e10 = v832;
                *(uint32_u *)v814 = *(uint32_u *)(v812 + 4);
                v812 = v832;
            }
        }
    continue_b1957:
        v813 = v813 + 1;
        v814 = v814 + 16;
    } while (v813 != 8);
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v812 + 9) + 1) <= 1) {
        v833 = v812 + 12;
        local_e10 = v833;
        *(uint32_u *)(a6 + 408) = *(uint32_u *)(v812 + 4);
        v812 = v833;
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v834 = *(uint8_t *)(v812 + 9);
        if (v834 == 255 || v834 == 1) {
            v835 = v812 + 12;
            local_e10 = v835;
            *(uint32_u *)(a6 + 424) = *(uint32_u *)(v812 + 4);
            v812 = v835;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v836 = *(uint8_t *)(v812 + 9);
        if (v836 == 255 || v836 == 2) {
            v837 = v812 + 12;
            local_e10 = v837;
            *(uint32_u *)(a6 + 440) = *(uint32_u *)(v812 + 4);
            v812 = v837;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v838 = *(uint8_t *)(v812 + 9);
        if (v838 == 255 || v838 == 3) {
            v839 = v812 + 12;
            local_e10 = v839;
            *(uint32_u *)(a6 + 456) = *(uint32_u *)(v812 + 4);
            v812 = v839;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v840 = *(uint8_t *)(v812 + 9);
        if (v840 == 255 || v840 == 4) {
            v841 = v812 + 12;
            local_e10 = v841;
            *(uint32_u *)(a6 + 472) = *(uint32_u *)(v812 + 4);
            v812 = v841;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v842 = *(uint8_t *)(v812 + 9);
        if (v842 == 255 || v842 == 5) {
            v843 = v812 + 12;
            local_e10 = v843;
            *(uint32_u *)(a6 + 488) = *(uint32_u *)(v812 + 4);
            v812 = v843;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v844 = *(uint8_t *)(v812 + 9);
        if (v844 == 255 || v844 == 6) {
            v845 = v812 + 12;
            local_e10 = v845;
            *(uint32_u *)(a6 + 504) = *(uint32_u *)(v812 + 4);
            v812 = v845;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v846 = *(uint8_t *)(v812 + 9);
        if (v846 == 255 || v846 == 7) {
            v847 = v812 + 12;
            local_e10 = v847;
            *(uint32_u *)(a6 + 520) = *(uint32_u *)(v812 + 4);
            v812 = v847;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v812 + 9) + 1) <= 1) {
        v848 = v812 + 12;
        local_e10 = v848;
        *(uint32_u *)&local_c78[224] = *(uint32_u *)(v812 + 4);
        v812 = v848;
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v849 = *(uint8_t *)(v812 + 9);
        if (v849 == 255 || v849 == 1) {
            v850 = v812 + 12;
            local_e10 = v850;
            *(uint32_u *)&local_c78[228] = *(uint32_u *)(v812 + 4);
            v812 = v850;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v851 = *(uint8_t *)(v812 + 9);
        if (v851 == 255 || v851 == 2) {
            v852 = v812 + 12;
            local_e10 = v852;
            *(uint32_u *)&local_c78[232] = *(uint32_u *)(v812 + 4);
            v812 = v852;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v853 = *(uint8_t *)(v812 + 9);
        if (v853 == 255 || v853 == 3) {
            v854 = v812 + 12;
            local_e10 = v854;
            *(uint32_u *)&local_c78[236] = *(uint32_u *)(v812 + 4);
            v812 = v854;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v855 = *(uint8_t *)(v812 + 9);
        if (v855 == 255 || v855 == 4) {
            v856 = v812 + 12;
            local_e10 = v856;
            *(uint32_u *)&local_c78[240] = *(uint32_u *)(v812 + 4);
            v812 = v856;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v857 = *(uint8_t *)(v812 + 9);
        if (v857 == 255 || v857 == 5) {
            v858 = v812 + 12;
            local_e10 = v858;
            *(uint32_u *)&local_c78[244] = *(uint32_u *)(v812 + 4);
            v812 = v858;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v859 = *(uint8_t *)(v812 + 9);
        if (v859 == 255 || v859 == 6) {
            v860 = v812 + 12;
            local_e10 = v860;
            *(uint32_u *)&local_c78[248] = *(uint32_u *)(v812 + 4);
            v812 = v860;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v861 = *(uint8_t *)(v812 + 9);
        if (v861 == 255 || v861 == 7) {
            v862 = v812 + 12;
            local_e10 = v862;
            *(uint32_u *)&local_c78[252] = *(uint32_u *)(v812 + 4);
            v812 = v862;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xe64c939d && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v812 + 9) + 1) <= 1) {
        v863 = v812 + 12;
        local_e10 = v863;
        v397->f0xfc0_32 = *(uint32_u *)(v812 + 4);
        v812 = v863;
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v812 + 9) + 1) <= 1) {
        v864 = v812 + 12;
        local_e10 = v864;
        *(uint32_u *)(a6 + 148) = *(uint32_u *)(v812 + 4);
        v812 = v864;
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v865 = *(uint8_t *)(v812 + 9);
        if (v865 == 255 || v865 == 1) {
            v866 = v812 + 12;
            local_e10 = v866;
            *(uint32_u *)(a6 + 164) = *(uint32_u *)(v812 + 4);
            v812 = v866;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v867 = *(uint8_t *)(v812 + 9);
        if (v867 == 255 || v867 == 2) {
            v868 = v812 + 12;
            local_e10 = v868;
            *(uint32_u *)(a6 + 180) = *(uint32_u *)(v812 + 4);
            v812 = v868;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v869 = *(uint8_t *)(v812 + 9);
        if (v869 == 255 || v869 == 3) {
            v870 = v812 + 12;
            local_e10 = v870;
            *(uint32_u *)(a6 + 196) = *(uint32_u *)(v812 + 4);
            v812 = v870;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v871 = *(uint8_t *)(v812 + 9);
        if (v871 == 255 || v871 == 4) {
            v872 = v812 + 12;
            local_e10 = v872;
            *(uint32_u *)(a6 + 212) = *(uint32_u *)(v812 + 4);
            v812 = v872;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v873 = *(uint8_t *)(v812 + 9);
        if (v873 == 255 || v873 == 5) {
            v874 = v812 + 12;
            local_e10 = v874;
            *(uint32_u *)(a6 + 228) = *(uint32_u *)(v812 + 4);
            v812 = v874;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v875 = *(uint8_t *)(v812 + 9);
        if (v875 == 255 || v875 == 6) {
            v876 = v812 + 12;
            local_e10 = v876;
            *(uint32_u *)(a6 + 244) = *(uint32_u *)(v812 + 4);
            v812 = v876;
        }
    }
    if (v812 != v811 && *(uint32_u *)v812 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v812 + 8) + 1) <= 1) {
        v877 = *(uint8_t *)(v812 + 9);
        if (v877 == 255 || v877 == 7) {
            local_e10 = v812 + 12;
            *(uint32_u *)(a6 + 260) = *(uint32_u *)(v812 + 4);
        }
    }
    v878 = (void *)v809->f0x80_64;
    v879 = (void *)v809 + 120;
    *(ptr_u *)local_da0 = v878;
    sub_1435afb60(local_da0, v879, 0);
    v880 = v809->f0x7c_32;
    v881 = *(ptr_u *)local_da0;
    if ((uint64_t)v881 == (uint64_t)v878 + v880 * 12) {
        v882 = *(uint32_u *)&local_d68[64];
    } else {
        v882 = *(uint32_u *)&local_d68[64];
        if (v881->f0x0_32 == 0x4a7be614 && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (uint8_t)(v881->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a6 + 3636) = v881->f0x4_32;
            v880 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v880 * 12 && v881->f0x0_32 == 0x4a7be614) {
        v883 = v881->f0x8_8;
        if ((v883 == 255 || v883 == 1) && (uint8_t)(v881->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a6 + 3640) = v881->f0x4_32;
            v880 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    v884 = v878 + v880 * 12;
    v885 = 0;
    v886 = (uint64_t)&local_a48[1180];
    do {
        v887 = (v882 & 1) != 0;
        if (v887) {
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
                v888 = v881->f0x9_8;
                if (v885 == v888) {
                    v889 = 12;
                } else {
                    v889 = 0;
                }
                if (v888 == 255) {
                    v889 = 12;
                }
                v881 = (void *)v881 + v889;
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v890 = v881->f0x8_8;
                if (v890 == 255 || v890 == 1) {
                    v891 = v881->f0x9_8;
                    if (v885 == v891) {
                        v892 = 12;
                    } else {
                        v892 = 0;
                    }
                    if (v891 == 255) {
                        v892 = 12;
                    }
                    v881 = (void *)v881 + v892;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v893 = v881->f0x8_8;
                if (v893 == 255 || v893 == 2) {
                    v894 = v881->f0x9_8;
                    if (v885 == v894) {
                        v895 = 12;
                    } else {
                        v895 = 0;
                    }
                    if (v894 == 255) {
                        v895 = 12;
                    }
                    v881 = (void *)v881 + v895;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v896 = v881->f0x8_8;
                if (v896 == 255 || v896 == 3) {
                    v897 = v881->f0x9_8;
                    if (v885 == v897) {
                        v898 = 12;
                    } else {
                        v898 = 0;
                    }
                    if (v897 == 255) {
                        v898 = 12;
                    }
                    v881 = (void *)v881 + v898;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v899 = v881->f0x8_8;
                if (v899 == 255 || v899 == 4) {
                    v900 = v881->f0x9_8;
                    if (v885 == v900) {
                        v901 = 12;
                    } else {
                        v901 = 0;
                    }
                    if (v900 == 255) {
                        v901 = 12;
                    }
                    v881 = (void *)v881 + v901;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v902 = v881->f0x8_8;
                if (v902 == 255 || v902 == 5) {
                    v903 = v881->f0x9_8;
                    if (v885 == v903) {
                        v904 = 12;
                    } else {
                        v904 = 0;
                    }
                    if (v903 == 255) {
                        v904 = 12;
                    }
                    v881 = (void *)v881 + v904;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v905 = v881->f0x8_8;
                if (v905 == 255 || v905 == 6) {
                    v906 = v881->f0x9_8;
                    if (v885 == v906) {
                        v907 = 12;
                    } else {
                        v907 = 0;
                    }
                    if (v906 == 255) {
                        v907 = 12;
                    }
                    v881 = (void *)v881 + v907;
                }
            }
            if (v881 == v884 || v881->f0x0_32 != 0x587b7f6d) goto continue_b2236;
            v908 = v881->f0x8_8;
            if (v908 != 255 && v908 != 7) goto continue_b2236;
            v909 = v881->f0x9_8;
            if (v885 == v909) {
                v910 = 12;
            } else {
                v910 = 0;
            }
            if (v909 == 255) {
                v910 = 12;
            }
            v881 = (void *)v881 + v910;
        } else {
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (v911 = v881->f0x9_8, ((v911 != 255) & (v885 != v911)) == 0)) {
                *(uint32_u *)(v886 - 28) = v881->f0x4_32;
                v881 = (void *)v881 + 12;
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v912 = v881->f0x8_8;
                if ((v912 == 255 || v912 == 1) && (v913 = v881->f0x9_8, ((v913 != 255) & (v885 != v913)) == 0)) {
                    *(uint32_u *)(v886 - 24) = v881->f0x4_32;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v914 = v881->f0x8_8;
                if ((v914 == 255 || v914 == 2) && (v915 = v881->f0x9_8, ((v915 != 255) & (v885 != v915)) == 0)) {
                    *(uint32_u *)(v886 - 20) = v881->f0x4_32;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v916 = v881->f0x8_8;
                if ((v916 == 255 || v916 == 3) && (v917 = v881->f0x9_8, ((v917 != 255) & (v885 != v917)) == 0)) {
                    *(uint32_u *)(v886 - 16) = v881->f0x4_32;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v918 = v881->f0x8_8;
                if ((v918 == 255 || v918 == 4) && (v919 = v881->f0x9_8, ((v919 != 255) & (v885 != v919)) == 0)) {
                    *(uint32_u *)(v886 - 12) = v881->f0x4_32;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v920 = v881->f0x8_8;
                if ((v920 == 255 || v920 == 5) && (v921 = v881->f0x9_8, ((v921 != 255) & (v885 != v921)) == 0)) {
                    *(uint32_u *)(v886 - 8) = v881->f0x4_32;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v884 && v881->f0x0_32 == 0x587b7f6d) {
                v922 = v881->f0x8_8;
                if ((v922 == 255 || v922 == 6) && (v923 = v881->f0x9_8, ((v923 != 255) & (v885 != v923)) == 0)) {
                    *(uint32_u *)(v886 - 4) = v881->f0x4_32;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 == v884 || v881->f0x0_32 != 0x587b7f6d) goto continue_b2236;
            v924 = v881->f0x8_8;
            if ((v924 == 255 || v924 == 7) && (v925 = v881->f0x9_8, ((v925 != 255) & (v885 != v925)) == 0)) {
                *(uint32_u *)v886 = v881->f0x4_32;
                v881 = (void *)v881 + 12;
            }
        }
    continue_b2236:
        v885 = v885 + 1;
        v886 = v886 + 32;
    } while (v885 != 8);
    v926 = (uint32_t)v880;
    *(ptr_u *)local_da0 = v881;
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (uint8_t)(v881->f0x9_8 + 1) <= 1) {
        v397->f0xf48_32 = v881->f0x4_32;
        v926 = v809->f0x7c_32;
        v881 = (void *)v881 + 12;
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v927 = v881->f0x9_8;
        if (v927 == 255 || v927 == 1) {
            v397->f0xf58_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v928 = v881->f0x9_8;
        if (v928 == 255 || v928 == 2) {
            v397->f0xf68_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v929 = v881->f0x9_8;
        if (v929 == 255 || v929 == 3) {
            v397->f0xf78_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v930 = v881->f0x9_8;
        if (v930 == 255 || v930 == 4) {
            v397->f0xf88_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v931 = v881->f0x9_8;
        if (v931 == 255 || v931 == 5) {
            v397->f0xf98_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v932 = v881->f0x9_8;
        if (v932 == 255 || v932 == 6) {
            v397->f0xfa8_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v881->f0x8_8 + 1) <= 1) {
        v933 = v881->f0x9_8;
        if (v933 == 255 || v933 == 7) {
            v397->f0xfb8_32 = v881->f0x4_32;
            v926 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
    }
    if ((uint64_t)v881 != (uint64_t)v878 + v926 * 12 && v881->f0x0_32 == 0xb5b4d917 && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (uint8_t)(v881->f0x9_8 + 1) <= 1) {
        *(uint32_u *)(a6 + 3644) = v881->f0x4_32;
        v926 = v809->f0x7c_32;
        v881 = (void *)v881 + 12;
    }
    *(ptr_u *)local_da0 = v881;
    v934 = v878 + v926 * 12;
    v935 = 0;
    v936 = (uint64_t)&local_c78[5];
    v937 = (uint64_t)&local_a48[980];
    do {
        if (v887) {
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (v938 = v881->f0x9_8, ((v938 != 255) & (v935 != v938)) == 0)) {
                v939 = v881->f0x4_32;
                *(uint8_t *)(v936 - 5) = 1;
                *(uint32_u *)(v937 - 20) = v939;
                v881 = (void *)v881 + 12;
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v940 = v881->f0x8_8;
                if ((v940 == 255 || v940 == 1) && (v941 = v881->f0x9_8, ((v941 != 255) & (v935 != v941)) == 0)) {
                    v942 = v881->f0x4_32;
                    *(uint8_t *)(v936 - 4) = 1;
                    *(uint32_u *)(v937 - 16) = v942;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v943 = v881->f0x8_8;
                if ((v943 == 255 || v943 == 2) && (v944 = v881->f0x9_8, ((v944 != 255) & (v935 != v944)) == 0)) {
                    v945 = v881->f0x4_32;
                    *(uint8_t *)(v936 - 3) = 1;
                    *(uint32_u *)(v937 - 12) = v945;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v946 = v881->f0x8_8;
                if ((v946 == 255 || v946 == 3) && (v947 = v881->f0x9_8, ((v947 != 255) & (v935 != v947)) == 0)) {
                    v948 = v881->f0x4_32;
                    *(uint8_t *)(v936 - 2) = 1;
                    *(uint32_u *)(v937 - 8) = v948;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v949 = v881->f0x8_8;
                if ((v949 == 255 || v949 == 4) && (v950 = v881->f0x9_8, ((v950 != 255) & (v935 != v950)) == 0)) {
                    v951 = v881->f0x4_32;
                    *(uint8_t *)(v936 - 1) = 1;
                    *(uint32_u *)(v937 - 4) = v951;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 == v934 || v881->f0x0_32 != 0xdc2f61da) goto continue_b2362;
            v952 = v881->f0x8_8;
            if ((v952 != 255 && v952 != 5) || (v953 = v881->f0x9_8, ((v953 != 255) & (v935 != v953)) != 0)) goto continue_b2362;
            *(uint32_u *)v937 = v881->f0x4_32;
            v954 = v936;
        } else {
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (v955 = v881->f0x9_8, ((v955 != 255) & (v935 != v955)) == 0)) {
                *(uint8_t *)(v936 - 5) = 1;
                v881 = (void *)v881 + 12;
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v956 = v881->f0x8_8;
                if ((v956 == 255 || v956 == 1) && (v957 = v881->f0x9_8, ((v957 != 255) & (v935 != v957)) == 0)) {
                    *(uint8_t *)(v936 - 4) = 1;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v958 = v881->f0x8_8;
                if ((v958 == 255 || v958 == 2) && (v959 = v881->f0x9_8, ((v959 != 255) & (v935 != v959)) == 0)) {
                    *(uint8_t *)(v936 - 3) = 1;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v960 = v881->f0x8_8;
                if ((v960 == 255 || v960 == 3) && (v961 = v881->f0x9_8, ((v961 != 255) & (v935 != v961)) == 0)) {
                    *(uint8_t *)(v936 - 2) = 1;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 != v934 && v881->f0x0_32 == 0xdc2f61da) {
                v962 = v881->f0x8_8;
                if ((v962 == 255 || v962 == 4) && (v963 = v881->f0x9_8, ((v963 != 255) & (v935 != v963)) == 0)) {
                    *(uint8_t *)(v936 - 1) = 1;
                    v881 = (void *)v881 + 12;
                }
            }
            if (v881 == v934 || v881->f0x0_32 != 0xdc2f61da) goto continue_b2362;
            v964 = v881->f0x8_8;
            if ((v964 != 255 && v964 != 5) || (v965 = v881->f0x9_8, ((v965 != 255) & (v935 != v965)) != 0)) goto continue_b2362;
            v954 = (v935 << 1) + (v935 << 2) + (uint64_t)&local_c78[5];
        }
        *(uint8_t *)v954 = 1;
        v881 = (void *)v881 + 12;
    continue_b2362:
        v935 = v935 + 1;
        v936 = v936 + 6;
        v937 = v937 + 24;
    } while (v935 != 8);
    v966 = 0;
    v967 = (void *)v397 + 3652;
    do {
        v968 = v809->f0x7c_32;
        if ((uint64_t)v881 != (uint64_t)v878 + v968 * 12 && v881->f0x0_32 == 0xdf293ca1 && (uint8_t)(v881->f0x8_8 + 1) <= 1 && (v969 = v881->f0x9_8, ((v969 != 255) & (v966 != v969)) == 0)) {
            *(uint32_u *)(v967 - 4) = v881->f0x4_32;
            v968 = v809->f0x7c_32;
            v881 = (void *)v881 + 12;
        }
        if ((uint64_t)v881 == (uint64_t)v878 + v968 * 12 || v881->f0x0_32 != 0xdf293ca1) goto continue_b2375;
        v970 = v881->f0x8_8;
        if ((v970 == 255 || v970 == 1) && (v971 = v881->f0x9_8, ((v971 != 255) & (v966 != v971)) == 0)) {
            *(uint32_u *)v967 = v881->f0x4_32;
            v881 = (void *)v881 + 12;
        }
    continue_b2375:
        v966 = v966 + 1;
        v967 = v967 + 16;
    } while (v966 != 8);
    *(ptr_u *)local_da0 = v881;
    sub_1435afa60(local_da0, v879, 8, 4, 0);
    v972 = *(ptr_u *)&local_da0[48];
    v973 = *(uint32_u *)&local_d68[64];
    v974 = v878 + (uint64_t)v809->f0x7c_32 * 12;
    v975 = *(ptr_u *)local_da0;
    v976 = 0;
    v977 = (uint64_t)&local_a48[716];
    do {
        if (v975 != v974 && v975->f0x0_32 == 0xf574261b && (uint8_t)(v975->f0x8_8 + 1) <= 1 && (v978 = v975->f0x9_8, ((v978 != 255) & (v976 != v978)) == 0)) {
            v979 = v975->f0x4_32;
            *(uint8_t *)(local_e58 + (v976 << 2) + 448) = 1;
            *(uint32_u *)(v977 - 12) = v979;
            v975 = (void *)v975 + 12;
        }
        if (v975 != v974 && v975->f0x0_32 == 0xf574261b) {
            v980 = v975->f0x8_8;
            if ((v980 == 255 || v980 == 1) && (v981 = v975->f0x9_8, ((v981 != 255) & (v976 != v981)) == 0)) {
                v982 = v975->f0x4_32;
                *(uint8_t *)(local_e58 + (v976 << 2) + 449) = 1;
                *(uint32_u *)(v977 - 8) = v982;
                v975 = (void *)v975 + 12;
            }
        }
        if (v975 != v974 && v975->f0x0_32 == 0xf574261b) {
            v983 = v975->f0x8_8;
            if ((v983 == 255 || v983 == 2) && (v984 = v975->f0x9_8, ((v984 != 255) & (v976 != v984)) == 0)) {
                v985 = v975->f0x4_32;
                *(uint8_t *)(local_e58 + (v976 << 2) + 450) = 1;
                *(uint32_u *)(v977 - 4) = v985;
                v975 = (void *)v975 + 12;
            }
        }
        if (v975 == v974 || v975->f0x0_32 != 0xf574261b) goto continue_b2400;
        v986 = v975->f0x8_8;
        if ((v986 == 255 || v986 == 3) && (v987 = v975->f0x9_8, ((v987 != 255) & (v976 != v987)) == 0)) {
            v988 = v975->f0x4_32;
            *(uint8_t *)(local_e58 + (v976 << 2) + 451) = 1;
            *(uint32_u *)v977 = v988;
            v975 = (void *)v975 + 12;
        }
    continue_b2400:
        v976 = v976 + 1;
        v977 = v977 + 16;
    } while (v976 != 8);
    *(ptr_u *)local_da0 = v975;
    v989 = v809->f0x8c_32;
    v990 = (struct s_141c58950_157 *)v809->f0x90_64;
    v991 = (void *)v990 + (uint64_t)v989 * 12;
    if ((v973 & 1) != 0) {
        if (v989 == 0 || v990->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v990->f0x8_8 + 1) > 1 || (uint8_t)(v990->f0x9_8 + 1) > 1) {
            v992 = v990;
        } else {
            *(uint32_u *)local_b48 = v990->f0x4_32;
            v992 = (void *)v990 + 12;
        }
        if (v992 != v991) {
            if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                v993 = v992->f0x9_8;
                if (v993 == 255 || v993 == 1) {
                    *(uint32_u *)&local_b48[16] = v992->f0x4_32;
                    v992 = (void *)v992 + 12;
                }
            }
            if (v992 != v991) {
                if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                    v994 = v992->f0x9_8;
                    if (v994 == 255 || v994 == 2) {
                        *(uint32_u *)&local_b48[32] = v992->f0x4_32;
                        v992 = (void *)v992 + 12;
                    }
                }
                if (v992 != v991) {
                    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                        v995 = v992->f0x9_8;
                        if (v995 == 255 || v995 == 3) {
                            *(uint32_u *)&local_b48[48] = v992->f0x4_32;
                            v992 = (void *)v992 + 12;
                        }
                    }
                    if (v992 != v991) {
                        if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                            v996 = v992->f0x9_8;
                            if (v996 == 255 || v996 == 4) {
                                *(uint32_u *)&local_b48[64] = v992->f0x4_32;
                                v992 = (void *)v992 + 12;
                            }
                        }
                        if (v992 != v991) {
                            if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                v997 = v992->f0x9_8;
                                if (v997 == 255 || v997 == 5) {
                                    *(uint32_u *)&local_b48[80] = v992->f0x4_32;
                                    v992 = (void *)v992 + 12;
                                }
                            }
                            if (v992 != v991) {
                                if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v998 = v992->f0x9_8;
                                    if (v998 == 255 || v998 == 6) {
                                        *(uint32_u *)&local_b48[96] = v992->f0x4_32;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v999 = v992->f0x9_8;
                                    if (v999 == 255 || v999 == 7) {
                                        *(uint32_u *)&local_b48[112] = v992->f0x4_32;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1 && (uint8_t)(v992->f0x9_8 + 1) <= 1) {
                                    v1000 = v992->f0x4_32;
                                    *(uint8_t *)&local_e08[8] = 1;
                                    *(uint32_u *)&local_ce8[8] = v1000;
                                    v992 = (void *)v992 + 12;
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v1001 = v992->f0x9_8;
                                    if (v1001 == 255 || v1001 == 1) {
                                        v1002 = v992->f0x4_32;
                                        *(uint8_t *)&local_e08[9] = 1;
                                        *(uint32_u *)&local_ce8[12] = v1002;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v1003 = v992->f0x9_8;
                                    if (v1003 == 255 || v1003 == 2) {
                                        v1004 = v992->f0x4_32;
                                        *(uint8_t *)&local_e08[10] = 1;
                                        *(uint32_u *)&local_ce8[16] = v1004;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v1005 = v992->f0x9_8;
                                    if (v1005 == 255 || v1005 == 3) {
                                        v1006 = v992->f0x4_32;
                                        *(uint8_t *)&local_e08[11] = 1;
                                        *(uint32_u *)&local_ce8[20] = v1006;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v1007 = v992->f0x9_8;
                                    if (v1007 == 255 || v1007 == 4) {
                                        v1008 = v992->f0x4_32;
                                        *(uint8_t *)&local_e08[12] = 1;
                                        *(uint32_u *)&local_ce8[24] = v1008;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v1009 = v992->f0x9_8;
                                    if (v1009 == 255 || v1009 == 5) {
                                        v1010 = v992->f0x4_32;
                                        *(uint8_t *)&local_e08[13] = 1;
                                        *(uint32_u *)&local_ce8[28] = v1010;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                                    v1011 = v992->f0x9_8;
                                    if (v1011 == 255 || v1011 == 6) {
                                        v1012 = v992->f0x4_32;
                                        *(uint8_t *)&local_e08[14] = 1;
                                        *(uint32_u *)&local_ce8[32] = v1012;
                                        v992 = (void *)v992 + 12;
                                    }
                                }
                                if (v992 == v991 || v992->f0x0_32 != 0x424ec6e2 || (uint8_t)(v992->f0x8_8 + 1) > 1) {
                                    v1013 = 0;
                                    goto L_b2577;
                                }
                                v1014 = v992->f0x9_8;
                                if (v1014 == 7 || v1014 == 255) {
                                    v1013 = 0;
                                    goto L_b2574;
                                }
                                v1013 = 0;
                                goto L_b2577;
                            }
                        }
                    }
                }
            }
        }
        v1013 = 0;
        v992 = v991;
        goto L_b2577;
    }
    if (v989 == 0 || v990->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v990->f0x8_8 + 1) > 1) {
        v992 = v990;
    } else {
        v992 = (struct s_141c58950_157 *)((uint8_t)(v990->f0x9_8 + 1) > 1 ? (uint64_t)v990 : (uint64_t)v990 + 12);
    }
    if (v992 == v991) {
        v1013 = (uint64_t)local_b48;
        v992 = v991;
        goto L_b2577;
    }
    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1015 = v992->f0x9_8;
        v992 = (void *)v992 + (v1015 == 255 ? 12 : (v1015 == 1 ? (uint64_t)12 : 0));
    }
    if (v992 == v991) {
        v1013 = (uint64_t)local_b48;
        v992 = v991;
        goto L_b2577;
    }
    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1016 = v992->f0x9_8;
        v992 = (void *)v992 + (v1016 == 255 ? 12 : (v1016 == 2 ? (uint64_t)12 : 0));
    }
    if (v992 == v991) {
        v1013 = (uint64_t)local_b48;
        v992 = v991;
        goto L_b2577;
    }
    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1017 = v992->f0x9_8;
        v992 = (void *)v992 + (v1017 == 255 ? 12 : (v1017 == 3 ? (uint64_t)12 : 0));
    }
    if (v992 == v991) {
        v1013 = (uint64_t)local_b48;
        v992 = v991;
        goto L_b2577;
    }
    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1018 = v992->f0x9_8;
        v992 = (void *)v992 + (v1018 == 255 ? 12 : (v1018 == 4 ? (uint64_t)12 : 0));
    }
    if (v992 == v991) {
        v1013 = (uint64_t)local_b48;
        v992 = v991;
        goto L_b2577;
    }
    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1019 = v992->f0x9_8;
        v992 = (void *)v992 + (v1019 == 255 ? 12 : (v1019 == 5 ? (uint64_t)12 : 0));
    }
    if (v992 == v991) {
        v1013 = (uint64_t)local_b48;
        v992 = v991;
        goto L_b2577;
    }
    if (v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1020 = v992->f0x9_8;
        v992 = (void *)v992 + (v1020 == 255 ? 12 : (v1020 == 6 ? (uint64_t)12 : 0));
    }
    if (v992 != v991 && v992->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1021 = v992->f0x9_8;
        v992 = (void *)v992 + (v1021 == 255 ? 12 : (v1021 == 7 ? (uint64_t)12 : 0));
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1 && (uint8_t)(v992->f0x9_8 + 1) <= 1) {
        v1022 = v992->f0x4_32;
        *(uint8_t *)&local_e08[8] = 1;
        *(uint32_u *)&local_ce8[8] = v1022;
        v992 = (void *)v992 + 12;
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1023 = v992->f0x9_8;
        if (v1023 == 255 || v1023 == 1) {
            v1024 = v992->f0x4_32;
            *(uint8_t *)&local_e08[9] = 1;
            *(uint32_u *)&local_ce8[12] = v1024;
            v992 = (void *)v992 + 12;
        }
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1025 = v992->f0x9_8;
        if (v1025 == 255 || v1025 == 2) {
            v1026 = v992->f0x4_32;
            *(uint8_t *)&local_e08[10] = 1;
            *(uint32_u *)&local_ce8[16] = v1026;
            v992 = (void *)v992 + 12;
        }
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1027 = v992->f0x9_8;
        if (v1027 == 255 || v1027 == 3) {
            v1028 = v992->f0x4_32;
            *(uint8_t *)&local_e08[11] = 1;
            *(uint32_u *)&local_ce8[20] = v1028;
            v992 = (void *)v992 + 12;
        }
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1029 = v992->f0x9_8;
        if (v1029 == 255 || v1029 == 4) {
            v1030 = v992->f0x4_32;
            *(uint8_t *)&local_e08[12] = 1;
            *(uint32_u *)&local_ce8[24] = v1030;
            v992 = (void *)v992 + 12;
        }
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1031 = v992->f0x9_8;
        if (v1031 == 255 || v1031 == 5) {
            v1032 = v992->f0x4_32;
            *(uint8_t *)&local_e08[13] = 1;
            *(uint32_u *)&local_ce8[28] = v1032;
            v992 = (void *)v992 + 12;
        }
    }
    if (v992 != v991 && v992->f0x0_32 == 0x424ec6e2 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
        v1033 = v992->f0x9_8;
        if (v1033 == 255 || v1033 == 6) {
            v1034 = v992->f0x4_32;
            *(uint8_t *)&local_e08[14] = 1;
            *(uint32_u *)&local_ce8[32] = v1034;
            v992 = (void *)v992 + 12;
        }
    }
    if (v992 == v991 || v992->f0x0_32 != 0x424ec6e2 || (uint8_t)(v992->f0x8_8 + 1) > 1) {
        v1013 = (uint64_t)local_b48;
    } else {
        v1035 = v992->f0x9_8;
        if (v1035 != 255 && v1035 != 7) {
            v1013 = (uint64_t)local_b48;
            goto L_b2577;
        }
        v1013 = (uint64_t)local_b48;
    L_b2574:
        v1036 = v992->f0x4_32;
        *(uint8_t *)&local_e08[15] = 1;
        *(uint32_u *)&local_ce8[36] = v1036;
        v992 = (void *)v992 + 12;
    }
L_b2577:
    v1037 = 0;
    v1038 = v1013 + 12;
    do {
        v1039 = v809->f0x8c_32;
        v1040 = (void *)v990 + v1039 * 12;
        if (v1013 == 0) {
            if (v992 != v1040 && v992->f0x0_32 == 0x59303da7 && (uint8_t)(v992->f0x8_8 + 1) <= 1) {
                v1041 = v992->f0x9_8;
                if (v1037 == v1041) {
                    v1042 = 12;
                } else {
                    v1042 = 0;
                }
                if (v1041 == 255) {
                    v1042 = 12;
                }
                v992 = (void *)v992 + v1042;
            }
            if (v992 != v1040 && v992->f0x0_32 == 0x59303da7) {
                v1043 = v992->f0x8_8;
                if (v1043 == 255 || v1043 == 1) {
                    v1044 = v992->f0x9_8;
                    if (v1037 == v1044) {
                        v1045 = 12;
                    } else {
                        v1045 = 0;
                    }
                    if (v1044 == 255) {
                        v1045 = 12;
                    }
                    v992 = (void *)v992 + v1045;
                }
            }
            if (v992 != v1040 && v992->f0x0_32 == 0x59303da7) {
                v1046 = v992->f0x8_8;
                if (v1046 == 255 || v1046 == 2) {
                    v1047 = v992->f0x9_8;
                    if (v1037 == v1047) {
                        v1048 = 12;
                    } else {
                        v1048 = 0;
                    }
                    if (v1047 == 255) {
                        v1048 = 12;
                    }
                    v992 = (void *)v992 + v1048;
                }
            }
            if (v992 == v1040 || v992->f0x0_32 != 0x59303da7) goto continue_b2637;
            v1049 = v992->f0x8_8;
            if (v1049 != 255 && v1049 != 3) goto continue_b2637;
            v1050 = v992->f0x9_8;
            if (v1037 == v1050) {
                v1051 = 12;
            } else {
                v1051 = 0;
            }
            if (v1050 == 255) {
                v1051 = 12;
            }
            v992 = (void *)v992 + v1051;
        } else {
            if (v992 != v1040 && v992->f0x0_32 == 0x59303da7 && (uint8_t)(v992->f0x8_8 + 1) <= 1 && (v1052 = v992->f0x9_8, ((v1052 != 255) & (v1037 != v1052)) == 0)) {
                *(uint32_u *)(v1038 - 12) = v992->f0x4_32;
                v1039 = v809->f0x8c_32;
                v992 = (void *)v992 + 12;
            }
            if ((uint64_t)v992 != (uint64_t)v990 + v1039 * 12 && v992->f0x0_32 == 0x59303da7) {
                v1053 = v992->f0x8_8;
                if ((v1053 == 255 || v1053 == 1) && (v1054 = v992->f0x9_8, ((v1054 != 255) & (v1037 != v1054)) == 0)) {
                    *(uint32_u *)(v1038 - 8) = v992->f0x4_32;
                    v1039 = v809->f0x8c_32;
                    v992 = (void *)v992 + 12;
                }
            }
            if ((uint64_t)v992 != (uint64_t)v990 + v1039 * 12 && v992->f0x0_32 == 0x59303da7) {
                v1055 = v992->f0x8_8;
                if ((v1055 == 255 || v1055 == 2) && (v1056 = v992->f0x9_8, ((v1056 != 255) & (v1037 != v1056)) == 0)) {
                    *(uint32_u *)(v1038 - 4) = v992->f0x4_32;
                    v1039 = v809->f0x8c_32;
                    v992 = (void *)v992 + 12;
                }
            }
            if ((uint64_t)v992 == (uint64_t)v990 + v1039 * 12 || v992->f0x0_32 != 0x59303da7) goto continue_b2637;
            v1057 = v992->f0x8_8;
            if ((v1057 == 255 || v1057 == 3) && (v1058 = v992->f0x9_8, ((v1058 != 255) & (v1037 != v1058)) == 0)) {
                *(uint32_u *)v1038 = v992->f0x4_32;
                v992 = (void *)v992 + 12;
            }
        }
    continue_b2637:
        v1037 = v1037 + 1;
        v1038 = v1038 + 16;
    } while (v1037 != 8);
    v1059 = (void *)a6;
    *(ptr_u *)&local_ce8[40] = v1059 + 2448;
    *(ptr_u *)&local_d68[104] = v1059 + 528;
    *(ptr_u *)&local_ce8[48] = v1059 + 2320;
    *(ptr_u *)&local_c78[288] = v1059 + 656;
    *(ptr_u *)&local_da0[8] = v1059 + 2576;
    *(ptr_u *)&local_dd0[32] = v1059 + 2704;
    *(ptr_u *)&local_d68[56] = v1059 + 2832;
    *(uint64_u *)&local_dd0[8] = 0xffffff81ffffff81;
    *(uint64_u *)&local_dd0[16] = 0xffffff81ffffff81;
    *(ptr_u *)&local_e08[48] = v1059 + 2960;
    *(ptr_u *)&local_c78[112] = v1059 + 3088;
    *(uint64_u *)&local_da0[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_da0[32] = 0x3f8000003f800000;
    *(ptr_u *)&local_c78[104] = v1059 + 3216;
    *(ptr_u *)&local_c78[96] = v1059 + 3344;
    *(ptr_u *)&local_d68[40] = v1059 + 3472;
    *(ptr_u *)&local_d68[48] = v1059 + 784;
    *(ptr_u *)&local_dd0[40] = v1059 + 912;
    *(ptr_u *)&local_dd0[24] = v1059 + 2192;
    *(ptr_u *)&local_da0[16] = v1059 + 1808;
    *(ptr_u *)&local_c78[88] = v1059 + 1040;
    *(ptr_u *)&local_c78[80] = v1059 + 1168;
    *(ptr_u *)&local_c78[72] = v1059 + 1296;
    *(ptr_u *)&local_c78[64] = v1059 + 1424;
    *(ptr_u *)&local_c78[56] = v1059 + 1552;
    *(ptr_u *)&local_c78[120] = v1059 + 1680;
    *(uint64_u *)&local_e08[16] = 0x7fffff007fffff;
    *(uint64_u *)&local_e08[24] = 0x7fffff007fffff;
    v1060 = 0;
    v1061 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1062 = v1060 << 2;
        v1063 = (uint64_t)local_e58 + v1062;
        v1064 = *(uint32_u *)(v1063 + 2512) | *(uint32_u *)(v1063 + 376);
        v1065 = (uint64_t)local_e58 + v1060;
        if (*(uint8_t *)(v1065 + 88) == 1) {
            *(uint32_u *)(*(uint64_u *)&local_ce8[56] + (v1060 << 4)) = v1064 & 0xffdfffff;
        }
        if (((uint8_t)v1064 & 2) != 0) {
            v1066 = *(uint64_u *)&local_d68[112] + (v1060 << 4);
            *(uint32_u *)v1066 = *(uint32_u *)(v1063 + 704);
            *(uint32_u *)(v1066 + 4) = *(uint32_u *)(v1063 + 672);
        }
        if (*(uint8_t *)(v1063 + 448) != 0 || *(uint8_t *)(v1063 + 449) == 1) {
            v1067 = v1060 << 4;
            v1068 = (uint64_t)local_e58 + v1067;
            v1069 = *(uint32_u *)(v1068 + 1744);
            if (v1069 < 0x1000000) {
                v1070 = 0;
                v1071 = 0;
            } else {
                v1072 = v_sitof32x4(v_zext8to32x4(v1069));
                v1073 = v_fmuladd32x4(v1072, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1074 = (v1073 & *(uint128_u *)&local_e08[16]) | v1061;
                v1075 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1073), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1074, v_fmuladd32x4(v1074, v_fmuladd32x4(v1074, v_fmuladd32x4(v1074, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1074), v_sitof32x4(v_add32x4(v_lshr32x4(v1073, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1076 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1075));
                v1077 = v_fsub32x4(v1075, v_sitof32x4(v1076));
                v1078 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1072, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1072, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1077, v_fmuladd32x4(v1077, v_fmuladd32x4(v1077, v_fmuladd32x4(v1077, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1076, 23), v1061)));
                v1079 = v_fcmp_olt32x4(v1078, v_shuffle32x4(v1078, v1078, 2, 2, 6, 6));
                v1080 = v_select32x4(v_shuffle32x4(v1079, v1079, 1, 1, 5, 5), v_shuffle32x4(v1078, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1078, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1081 = (uint32_t)v_fcmp_olt32x4(v1078, v1080);
                v1082 = v_select32x4(v_shuffle32x4(v1081, v1081, 0, 0, 0, 0), v_shuffle32x4(v1080, v_shuffle32x4(v1078, v1080, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1078, v1080, 0, 0, 5, 4), v1080, 0, 2, 6, 4));
                v1083 = as_f32((uint32_t)v_shuffle32x4(v1082, v1082, 1, 1, 3, 3));
                v1084 = as_f32((uint32_t)v_shuffle32x4(v1082, v1082, 3, 3, 7, 7));
                v1085 = as_f32((uint32_t)v1082) - f32_min_x86(v1084, v1083);
                v1086 = v1085 / (1e-10f + as_f32((uint32_t)v1082));
                v1087 = (v1084 - v1083) / f32_fma(v1085, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1082, v1082, 1, 2));
                v1088 = (uint32_t)v1082;
                v1089 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1087) ^ 0x80000000), v1087));
                v1090 = (uint128_t)as_u32(as_f32((uint32_t)v1082) * 0.1f);
                v1091 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1089, v1089, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1092 = (uint128_t)as_u32(0.55f * v1086);
                v1093 = v_fmuladd32x4(v1091, v_shuffle32x4((uint128_t)as_u32(v1086), (uint128_t)as_u32(v1086), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1094 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1082), 0.55f, 0.45f));
                v1070 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1093, v_shuffle32x4(v1090, v1090, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1093, v_shuffle32x4(v1088, v1088, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1069 & 0xff000000), 32, 32);
                v1071 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1091, v_shuffle32x4(v1092, v1092, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1094, v1094, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1095 = *(uint64_u *)&local_ce8[48] + v1067;
            *(uint64_u *)v1095 = v1070;
            *(uint32_u *)(v1095 + 8) = v1071;
            v1096 = *(uint32_u *)(v1068 + 1748);
            if (v1096 < 0x1000000) {
                v1097 = 0;
                v1098 = 0;
            } else {
                v1099 = v_sitof32x4(v_zext8to32x4(v1096));
                v1100 = v_fmuladd32x4(v1099, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1101 = (v1100 & *(uint128_u *)&local_e08[16]) | v1061;
                v1102 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1100), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1101, v_fmuladd32x4(v1101, v_fmuladd32x4(v1101, v_fmuladd32x4(v1101, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1101), v_sitof32x4(v_add32x4(v_lshr32x4(v1100, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1103 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1102));
                v1104 = v_fsub32x4(v1102, v_sitof32x4(v1103));
                v1105 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1099, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1099, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1104, v_fmuladd32x4(v1104, v_fmuladd32x4(v1104, v_fmuladd32x4(v1104, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1103, 23), v1061)));
                v1106 = v_fcmp_olt32x4(v1105, v_shuffle32x4(v1105, v1105, 2, 2, 6, 6));
                v1107 = v_select32x4(v_shuffle32x4(v1106, v1106, 1, 1, 5, 5), v_shuffle32x4(v1105, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1105, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1108 = (uint32_t)v_fcmp_olt32x4(v1105, v1107);
                v1109 = v_select32x4(v_shuffle32x4(v1108, v1108, 0, 0, 0, 0), v_shuffle32x4(v1107, v_shuffle32x4(v1105, v1107, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1105, v1107, 0, 0, 5, 4), v1107, 0, 2, 6, 4));
                v1110 = as_f32((uint32_t)v_shuffle32x4(v1109, v1109, 1, 1, 3, 3));
                v1111 = as_f32((uint32_t)v_shuffle32x4(v1109, v1109, 3, 3, 7, 7));
                v1112 = as_f32((uint32_t)v1109) - f32_min_x86(v1111, v1110);
                v1113 = v1112 / (1e-10f + as_f32((uint32_t)v1109));
                v1114 = (v1111 - v1110) / f32_fma(v1112, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1109, v1109, 1, 2));
                v1115 = (uint32_t)v1109;
                v1116 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1114) ^ 0x80000000), v1114));
                v1117 = (uint128_t)as_u32(as_f32((uint32_t)v1109) * 0.1f);
                v1118 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1116, v1116, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1119 = (uint128_t)as_u32(0.55f * v1113);
                v1120 = v_fmuladd32x4(v1118, v_shuffle32x4((uint128_t)as_u32(v1113), (uint128_t)as_u32(v1113), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1121 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1109), 0.55f, 0.45f));
                v1097 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1120, v_shuffle32x4(v1117, v1117, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1120, v_shuffle32x4(v1115, v1115, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1096 & 0xff000000), 32, 32);
                v1098 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1118, v_shuffle32x4(v1119, v1119, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1121, v1121, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1122 = *(uint64_u *)&local_ce8[40] + v1067;
            *(uint64_u *)v1122 = v1097;
            *(uint32_u *)(v1122 + 8) = v1098;
        }
        if (*(uint8_t *)(v1065 + 440) == 1) {
            v1123 = (uint64_t)local_e58 + (v1060 << 3);
            v1124 = as_f32((uint32_t)sub_1455bf6b0(a5, *(uint32_u *)(v1123 + 2608), *(uint32_u *)(v1123 + 2612)));
            *(float_u *)(*(uint64_u *)&local_da0[40] + (v1060 << 4) + 8) = v1124 * v1124;
        }
        if (*(uint8_t *)(v1065 + 432) == 0) {
            v1125 = *(uint32_u *)(*(uint64_u *)&local_da0[40] + (v1060 << 4) + 4);
        } else {
            v1126 = (uint64_t)local_e58 + (v1060 << 3);
            v1125 = sub_1455bf6b0(a5, *(uint32_u *)(v1126 + 2544), *(uint32_u *)(v1126 + 2548));
            *(uint32_u *)(*(uint64_u *)&local_da0[40] + (v1060 << 4) + 4) = v1125;
        }
        v1127 = v1060 << 4;
        v1128 = *(uint64_u *)&local_d68[120] + v1127;
        *(float_u *)v1128 = as_f32((uint32_t)v1125) * *(float_u *)v1128;
        if (*(uint8_t *)(v1065 + 368) == 1) {
            v1129 = (uint64_t)local_e58 + (v1060 << 3);
            v1130 = *(uint64_u *)&local_d68[120] + v1127;
            *(uint32_u *)(v1130 + 4) = (uint32_t)sub_1455bf6b0(a5, *(uint32_u *)(v1129 + 1040), *(uint32_u *)(v1129 + 1044));
        }
        if (*(uint8_t *)(v1065 + 80) == 1) {
            v1131 = *(float_u *)(v1063 + 608);
            if (v1131 != 1.0f) {
                v1132 = v_shuffle32x4((uint128_t)as_u32(v1131), (uint128_t)as_u32(v1131), 0, -1, -1, 4);
                v1133 = v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v1131), -1, 4, -1, -1);
                v1134 = v_fmul32x4(v1132, 0);
                v1135 = v_fmuladd32x4(v1133, 0, v1132);
                v1136 = v_fadd32x4(v1134, v1133);
                v1137 = v_fadd32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(0, v1133, v1134));
            } else {
                v1135 = 0x3f800000;
                v1136 = 0x3f80000000000000;
                v1137 = u128(0x3f800000, 0x0);
            }
            v1138 = (uint64_t)local_e58 + (v1060 << 3);
            v1139 = *(uint32_u *)(v1138 + 2448);
            v1140 = *(uint32_u *)(v1138 + 2452);
            if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1139, 0) | (uint32_t)v_fcmp_une32x4(v1140, 0)) & 1) != 0) {
                v1141 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1139, v1140, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1139, 0, 1, 2, 4);
                v1142 = (uint32_t)v1135;
                v1143 = (uint32_t)v1136;
                v1144 = (uint32_t)v1137;
                v1135 = v_fmuladd32x4(v1141, v_shuffle32x4(v1135, v1135, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1135, v1135, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1142, v1142, 0, 0, 0, 0))));
                v1136 = v_fmuladd32x4(v1141, v_shuffle32x4(v1136, v1136, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1136, v1136, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1143, v1143, 0, 0, 0, 0))));
                v1137 = v_fmuladd32x4(v1141, v_shuffle32x4(v1137, v1137, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1137, v1137, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1144, v1144, 0, 0, 0, 0))));
            }
            v1145 = *(float_u *)(v1063 + 640);
            if (v1145 != 0.0f) {
                v1146 = (uint32_t)v1135;
                v1147 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1135, v1135, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1135, v1135, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1146, v1146, 0, 0, 0, 0))));
                v1148 = (uint32_t)v1136;
                v1149 = (uint32_t)v1137;
                v1150 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1136, v1136, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1136, v1136, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1148, v1148, 0, 0, 0, 0))));
                v1151 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1137, v1137, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1137, v1137, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1149, v1149, 0, 0, 0, 0))));
                v1152 = cosf(v1145);
                v1153 = sinf(v1145);
                v1154 = v_shuffle32x4(v_shuffle32x4(v1153, v1152, 0, 4, -1, -1), v1153, 0, 1, -1, 4);
                v1155 = (uint32_t)v1147;
                v1156 = v_shuffle32x4(v_shuffle32x4(v1152, v1153 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1152, 0, 1, -1, 4);
                v1157 = (uint32_t)v1150;
                v1158 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1147, v1147, 2, 2, 6, 6), v_fmuladd32x4(v1154, v_shuffle32x4(v1147, v1147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1155, v1155, 0, 0, 0, 0), v1156)));
                v1159 = (uint32_t)v1151;
                v1160 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1150, v1150, 2, 2, 6, 6), v_fmuladd32x4(v1154, v_shuffle32x4(v1150, v1150, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1157, v1157, 0, 0, 0, 0), v1156)));
                v1161 = (uint32_t)v1158;
                v1162 = (uint32_t)v1160;
                v1163 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1151, v1151, 2, 2, 6, 6), v_fmuladd32x4(v1154, v_shuffle32x4(v1151, v1151, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1159, v1159, 0, 0, 0, 0), v1156)));
                v1164 = (uint32_t)v1163;
                v1135 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1158, v1158, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1158, v1158, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1161, v1161, 0, 0, 0, 0))));
                v1136 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1160, v1160, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1160, v1160, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1162, v1162, 0, 0, 0, 0))));
                v1137 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1163, v1163, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1163, v1163, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1164, v1164, 0, 0, 0, 0))));
                v1061 = *(uint128_t *)&local_da0[24];
            }
            v1165 = *(ptr_u *)&local_c78[288];
            v1166 = *(uint64_u *)&local_d68[104] + v1127;
            *(uint32_u *)v1166 = v1135;
            *(uint32_u *)(v1166 + 4) = v1136;
            *(uint32_u *)(v1166 + 8) = v1137;
            v1167 = v1165 + v1127;
            *(uint64_u *)v1167 = v_shuffle32x4(v1136, v1135, 5, 1, -1, -1);
            *(uint32_u *)(v1167 + 8) = (uint32_t)(v1137 >> 32);
            *(float_u *)(v1166 + 12) = v1145;
            *(float_u *)(v1167 + 12) = v1131;
        }
        if ((*(uint8_t *)&local_d68[64] & 1) != 0) {
            if (*(uint64_u *)(v972 + v1060 * 56 + 48) == 0) goto continue_b2847;
            v1168 = (v1060 << 1) + v1062;
            v1169 = (uint64_t)local_e58 + v1168;
            if (*(uint8_t *)(v1169 + 480) == 1) {
                v1170 = *(uint32_u *)(local_e58 + (v1168 << 2) + 2000);
                if (v1170 > 0xffffff) {
                    v1171 = v_sitof32x4(v_zext8to32x4(v1170));
                    v1172 = v_fmuladd32x4(v1171, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1173 = (v1172 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1174 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1172), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1173, v_fmuladd32x4(v1173, v_fmuladd32x4(v1173, v_fmuladd32x4(v1173, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1173), v_sitof32x4(v_add32x4(v_lshr32x4(v1172, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1175 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1174));
                    v1176 = v_fsub32x4(v1174, v_sitof32x4(v1175));
                    v1177 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1171, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1171, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1176, v_fmuladd32x4(v1176, v_fmuladd32x4(v1176, v_fmuladd32x4(v1176, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1175, 23), v1061)));
                    v1178 = v_fcmp_olt32x4(v1177, v_shuffle32x4(v1177, v1177, 2, 2, 6, 6));
                    v1179 = v_select32x4(v_shuffle32x4(v1178, v1178, 1, 1, 5, 5), v_shuffle32x4(v1177, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1177, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1180 = (uint32_t)v_fcmp_olt32x4(v1177, v1179);
                    v1181 = v_select32x4(v_shuffle32x4(v1180, v1180, 0, 0, 0, 0), v_shuffle32x4(v1179, v_shuffle32x4(v1177, v1179, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1177, v1179, 0, 0, 5, 4), v1179, 0, 2, 6, 4));
                    v1182 = as_f32((uint32_t)v_shuffle32x4(v1181, v1181, 1, 1, 3, 3));
                    v1183 = as_f32((uint32_t)v_shuffle32x4(v1181, v1181, 3, 3, 7, 7));
                    v1184 = as_f32((uint32_t)v1181) - f32_min_x86(v1183, v1182);
                    v1185 = v1184 / (1e-10f + as_f32((uint32_t)v1181));
                    v1186 = (v1183 - v1182) / f32_fma(v1184, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1181, v1181, 1, 2));
                    v1187 = (uint32_t)v1181;
                    v1188 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1186) ^ 0x80000000), v1186));
                    v1189 = (uint128_t)as_u32(as_f32((uint32_t)v1181) * 0.1f);
                    v1190 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1188, v1188, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1191 = (uint128_t)as_u32(0.55f * v1185);
                    v1192 = v_fmuladd32x4(v1190, v_shuffle32x4((uint128_t)as_u32(v1185), (uint128_t)as_u32(v1185), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1193 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1181), 0.55f, 0.45f));
                    v1194 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1192, v_shuffle32x4(v1189, v1189, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1192, v_shuffle32x4(v1187, v1187, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1170 & 0xff000000), 32, 32);
                    v1195 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1190, v_shuffle32x4(v1191, v1191, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1193, v1193, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1194 = 0;
                    v1195 = 0;
                }
                v1196 = *(uint64_u *)&local_da0[8] + v1127;
                *(uint64_u *)v1196 = v1194;
                *(uint32_u *)(v1196 + 8) = v1195;
            }
            if (*(uint8_t *)(v1169 + 481) == 1) {
                v1197 = *(uint32_u *)(local_e58 + ((v1168 | 1) << 2) + 2000);
                if (v1197 > 0xffffff) {
                    v1198 = v_sitof32x4(v_zext8to32x4(v1197));
                    v1199 = v_fmuladd32x4(v1198, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1200 = (v1199 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1201 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1199), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1200, v_fmuladd32x4(v1200, v_fmuladd32x4(v1200, v_fmuladd32x4(v1200, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1200), v_sitof32x4(v_add32x4(v_lshr32x4(v1199, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1202 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1201));
                    v1203 = v_fsub32x4(v1201, v_sitof32x4(v1202));
                    v1204 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1198, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1198, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1203, v_fmuladd32x4(v1203, v_fmuladd32x4(v1203, v_fmuladd32x4(v1203, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1202, 23), v1061)));
                    v1205 = v_fcmp_olt32x4(v1204, v_shuffle32x4(v1204, v1204, 2, 2, 6, 6));
                    v1206 = v_select32x4(v_shuffle32x4(v1205, v1205, 1, 1, 5, 5), v_shuffle32x4(v1204, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1204, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1207 = (uint32_t)v_fcmp_olt32x4(v1204, v1206);
                    v1208 = v_select32x4(v_shuffle32x4(v1207, v1207, 0, 0, 0, 0), v_shuffle32x4(v1206, v_shuffle32x4(v1204, v1206, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1204, v1206, 0, 0, 5, 4), v1206, 0, 2, 6, 4));
                    v1209 = as_f32((uint32_t)v_shuffle32x4(v1208, v1208, 1, 1, 3, 3));
                    v1210 = as_f32((uint32_t)v_shuffle32x4(v1208, v1208, 3, 3, 7, 7));
                    v1211 = as_f32((uint32_t)v1208) - f32_min_x86(v1210, v1209);
                    v1212 = v1211 / (1e-10f + as_f32((uint32_t)v1208));
                    v1213 = (v1210 - v1209) / f32_fma(v1211, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1208, v1208, 1, 2));
                    v1214 = (uint32_t)v1208;
                    v1215 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1213) ^ 0x80000000), v1213));
                    v1216 = (uint128_t)as_u32(as_f32((uint32_t)v1208) * 0.1f);
                    v1217 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1215, v1215, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1218 = (uint128_t)as_u32(0.55f * v1212);
                    v1219 = v_fmuladd32x4(v1217, v_shuffle32x4((uint128_t)as_u32(v1212), (uint128_t)as_u32(v1212), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1220 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1208), 0.55f, 0.45f));
                    v1221 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1219, v_shuffle32x4(v1216, v1216, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1219, v_shuffle32x4(v1214, v1214, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1197 & 0xff000000), 32, 32);
                    v1222 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1217, v_shuffle32x4(v1218, v1218, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1220, v1220, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1221 = 0;
                    v1222 = 0;
                }
                v1223 = *(uint64_u *)&local_dd0[32] + v1127;
                *(uint64_u *)v1223 = v1221;
                *(uint32_u *)(v1223 + 8) = v1222;
            }
            v1224 = v1168 + (uint64_t)local_c78;
            if (*(uint8_t *)(v1224 + 2) == 1) {
                v1225 = *(uint32_u *)(local_e58 + (v1168 << 2) + 2008);
                if (v1225 > 0xffffff) {
                    v1226 = v_sitof32x4(v_zext8to32x4(v1225));
                    v1227 = v_fmuladd32x4(v1226, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1228 = (v1227 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1229 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1227), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1228, v_fmuladd32x4(v1228, v_fmuladd32x4(v1228, v_fmuladd32x4(v1228, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1228), v_sitof32x4(v_add32x4(v_lshr32x4(v1227, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1230 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1229));
                    v1231 = v_fsub32x4(v1229, v_sitof32x4(v1230));
                    v1232 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1226, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1226, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1231, v_fmuladd32x4(v1231, v_fmuladd32x4(v1231, v_fmuladd32x4(v1231, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1230, 23), v1061)));
                    v1233 = v_fcmp_olt32x4(v1232, v_shuffle32x4(v1232, v1232, 2, 2, 6, 6));
                    v1234 = v_select32x4(v_shuffle32x4(v1233, v1233, 1, 1, 5, 5), v_shuffle32x4(v1232, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1232, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1235 = (uint32_t)v_fcmp_olt32x4(v1232, v1234);
                    v1236 = v_select32x4(v_shuffle32x4(v1235, v1235, 0, 0, 0, 0), v_shuffle32x4(v1234, v_shuffle32x4(v1232, v1234, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1232, v1234, 0, 0, 5, 4), v1234, 0, 2, 6, 4));
                    v1237 = as_f32((uint32_t)v_shuffle32x4(v1236, v1236, 1, 1, 3, 3));
                    v1238 = as_f32((uint32_t)v_shuffle32x4(v1236, v1236, 3, 3, 7, 7));
                    v1239 = as_f32((uint32_t)v1236) - f32_min_x86(v1238, v1237);
                    v1240 = v1239 / (1e-10f + as_f32((uint32_t)v1236));
                    v1241 = (v1238 - v1237) / f32_fma(v1239, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1236, v1236, 1, 2));
                    v1242 = (uint32_t)v1236;
                    v1243 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1241) ^ 0x80000000), v1241));
                    v1244 = (uint128_t)as_u32(as_f32((uint32_t)v1236) * 0.1f);
                    v1245 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1243, v1243, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1246 = (uint128_t)as_u32(0.55f * v1240);
                    v1247 = v_fmuladd32x4(v1245, v_shuffle32x4((uint128_t)as_u32(v1240), (uint128_t)as_u32(v1240), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1248 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1236), 0.55f, 0.45f));
                    v1249 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1247, v_shuffle32x4(v1244, v1244, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1247, v_shuffle32x4(v1242, v1242, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1225 & 0xff000000), 32, 32);
                    v1250 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1245, v_shuffle32x4(v1246, v1246, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1248, v1248, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1249 = 0;
                    v1250 = 0;
                }
                v1251 = *(uint64_u *)&local_d68[56] + v1127;
                *(uint64_u *)v1251 = v1249;
                *(uint32_u *)(v1251 + 8) = v1250;
            }
            v1252 = *(uint32_u *)&g_148d47530;
            v1253 = v1252 > 0xffffff;
            if (v1253) {
                v1254 = v_sitof32x4(v_zext8to32x4(v1252));
                v1255 = v_fmuladd32x4(v1254, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1256 = (v1255 & *(uint128_u *)&local_e08[16]) | v1061;
                v1257 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1255), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1256, v_fmuladd32x4(v1256, v_fmuladd32x4(v1256, v_fmuladd32x4(v1256, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1256), v_sitof32x4(v_add32x4(v_lshr32x4(v1255, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1258 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1257));
                v1259 = v_fsub32x4(v1257, v_sitof32x4(v1258));
                v1260 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1254, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1254, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1259, v_fmuladd32x4(v1259, v_fmuladd32x4(v1259, v_fmuladd32x4(v1259, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1258, 23), v1061)));
                v1261 = v_fcmp_olt32x4(v1260, v_shuffle32x4(v1260, v1260, 2, 2, 6, 6));
                v1262 = v_select32x4(v_shuffle32x4(v1261, v1261, 1, 1, 5, 5), v_shuffle32x4(v1260, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1260, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1263 = (uint32_t)v_fcmp_olt32x4(v1260, v1262);
                v1264 = v_select32x4(v_shuffle32x4(v1263, v1263, 0, 0, 0, 0), v_shuffle32x4(v1262, v_shuffle32x4(v1260, v1262, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1260, v1262, 0, 0, 5, 4), v1262, 0, 2, 6, 4));
                v1265 = as_f32((uint32_t)v_shuffle32x4(v1264, v1264, 1, 1, 3, 3));
                v1266 = as_f32((uint32_t)v_shuffle32x4(v1264, v1264, 3, 3, 7, 7));
                v1267 = as_f32((uint32_t)v1264) - f32_min_x86(v1266, v1265);
                v1268 = v1267 / (1e-10f + as_f32((uint32_t)v1264));
                v1269 = (v1266 - v1265) / f32_fma(v1267, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1264, v1264, 1, 2));
                v1270 = (uint32_t)v1264;
                v1271 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1269) ^ 0x80000000), v1269));
                v1272 = (uint128_t)as_u32(as_f32((uint32_t)v1264) * 0.1f);
                v1273 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1271, v1271, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1274 = (uint128_t)as_u32(0.55f * v1268);
                v1275 = v_fmuladd32x4(v1273, v_shuffle32x4((uint128_t)as_u32(v1268), (uint128_t)as_u32(v1268), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1276 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1264), 0.55f, 0.45f));
                v1277 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1275, v_shuffle32x4(v1272, v1272, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1275, v_shuffle32x4(v1270, v1270, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1252 & 0xff000000), 32, 32);
                v1278 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1273, v_shuffle32x4(v1274, v1274, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1276, v1276, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            } else {
                v1277 = 0;
                v1278 = 0;
            }
            v1279 = *(uint64_u *)&local_e08[48] + v1127;
            *(uint64_u *)v1279 = v1277;
            *(uint32_u *)(v1279 + 8) = v1278;
            if (*(uint8_t *)(v1224 + 3) == 1) {
                v1280 = *(uint32_u *)(local_e58 + (v1168 << 2) + 2012);
                if (v1280 > 0xffffff) {
                    v1281 = v_sitof32x4(v_zext8to32x4(v1280));
                    v1282 = v_fmuladd32x4(v1281, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1283 = (v1282 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1284 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1282), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1283, v_fmuladd32x4(v1283, v_fmuladd32x4(v1283, v_fmuladd32x4(v1283, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1283), v_sitof32x4(v_add32x4(v_lshr32x4(v1282, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1285 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1284));
                    v1286 = v_fsub32x4(v1284, v_sitof32x4(v1285));
                    v1287 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1281, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1281, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1286, v_fmuladd32x4(v1286, v_fmuladd32x4(v1286, v_fmuladd32x4(v1286, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1285, 23), v1061)));
                    v1288 = v_fcmp_olt32x4(v1287, v_shuffle32x4(v1287, v1287, 2, 2, 6, 6));
                    v1289 = v_select32x4(v_shuffle32x4(v1288, v1288, 1, 1, 5, 5), v_shuffle32x4(v1287, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1287, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1290 = (uint32_t)v_fcmp_olt32x4(v1287, v1289);
                    v1291 = v_select32x4(v_shuffle32x4(v1290, v1290, 0, 0, 0, 0), v_shuffle32x4(v1289, v_shuffle32x4(v1287, v1289, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1287, v1289, 0, 0, 5, 4), v1289, 0, 2, 6, 4));
                    v1292 = as_f32((uint32_t)v_shuffle32x4(v1291, v1291, 1, 1, 3, 3));
                    v1293 = as_f32((uint32_t)v_shuffle32x4(v1291, v1291, 3, 3, 7, 7));
                    v1294 = as_f32((uint32_t)v1291) - f32_min_x86(v1293, v1292);
                    v1295 = v1294 / (1e-10f + as_f32((uint32_t)v1291));
                    v1296 = (v1293 - v1292) / f32_fma(v1294, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1291, v1291, 1, 2));
                    v1297 = (uint32_t)v1291;
                    v1298 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1296) ^ 0x80000000), v1296));
                    v1299 = (uint128_t)as_u32(as_f32((uint32_t)v1291) * 0.1f);
                    v1300 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1298, v1298, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1301 = (uint128_t)as_u32(0.55f * v1295);
                    v1302 = v_fmuladd32x4(v1300, v_shuffle32x4((uint128_t)as_u32(v1295), (uint128_t)as_u32(v1295), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1303 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1291), 0.55f, 0.45f));
                    v1304 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1302, v_shuffle32x4(v1299, v1299, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1302, v_shuffle32x4(v1297, v1297, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1280 & 0xff000000), 32, 32);
                    v1305 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1300, v_shuffle32x4(v1301, v1301, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1303, v1303, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1304 = 0;
                    v1305 = 0;
                }
                v1306 = *(uint64_u *)&local_c78[112] + v1127;
                *(uint64_u *)v1306 = v1304;
                *(uint32_u *)(v1306 + 8) = v1305;
            }
            if (*(uint8_t *)(v1224 + 4) == 1) {
                v1307 = *(uint32_u *)(local_e58 + (v1168 << 2) + 2016);
                if (v1307 > 0xffffff) {
                    v1308 = v_sitof32x4(v_zext8to32x4(v1307));
                    v1309 = v_fmuladd32x4(v1308, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1310 = (v1309 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1311 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1309), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1310, v_fmuladd32x4(v1310, v_fmuladd32x4(v1310, v_fmuladd32x4(v1310, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1310), v_sitof32x4(v_add32x4(v_lshr32x4(v1309, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1312 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1311));
                    v1313 = v_fsub32x4(v1311, v_sitof32x4(v1312));
                    v1314 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1308, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1308, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1313, v_fmuladd32x4(v1313, v_fmuladd32x4(v1313, v_fmuladd32x4(v1313, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1312, 23), v1061)));
                    v1315 = v_fcmp_olt32x4(v1314, v_shuffle32x4(v1314, v1314, 2, 2, 6, 6));
                    v1316 = v_select32x4(v_shuffle32x4(v1315, v1315, 1, 1, 5, 5), v_shuffle32x4(v1314, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1314, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1317 = (uint32_t)v_fcmp_olt32x4(v1314, v1316);
                    v1318 = v_select32x4(v_shuffle32x4(v1317, v1317, 0, 0, 0, 0), v_shuffle32x4(v1316, v_shuffle32x4(v1314, v1316, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1314, v1316, 0, 0, 5, 4), v1316, 0, 2, 6, 4));
                    v1319 = as_f32((uint32_t)v_shuffle32x4(v1318, v1318, 1, 1, 3, 3));
                    v1320 = as_f32((uint32_t)v_shuffle32x4(v1318, v1318, 3, 3, 7, 7));
                    v1321 = as_f32((uint32_t)v1318) - f32_min_x86(v1320, v1319);
                    v1322 = v1321 / (1e-10f + as_f32((uint32_t)v1318));
                    v1323 = (v1320 - v1319) / f32_fma(v1321, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1318, v1318, 1, 2));
                    v1324 = (uint32_t)v1318;
                    v1325 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1323) ^ 0x80000000), v1323));
                    v1326 = (uint128_t)as_u32(as_f32((uint32_t)v1318) * 0.1f);
                    v1327 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1325, v1325, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1328 = (uint128_t)as_u32(0.55f * v1322);
                    v1329 = v_fmuladd32x4(v1327, v_shuffle32x4((uint128_t)as_u32(v1322), (uint128_t)as_u32(v1322), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1330 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1318), 0.55f, 0.45f));
                    v1331 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1329, v_shuffle32x4(v1326, v1326, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1329, v_shuffle32x4(v1324, v1324, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1307 & 0xff000000), 32, 32);
                    v1332 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1327, v_shuffle32x4(v1328, v1328, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1330, v1330, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1331 = 0;
                    v1332 = 0;
                }
                v1333 = *(uint64_u *)&local_c78[104] + v1127;
                *(uint64_u *)v1333 = v1331;
                *(uint32_u *)(v1333 + 8) = v1332;
            }
            if (*(uint8_t *)(v1224 + 5) == 1) {
                v1334 = *(uint32_u *)(local_e58 + (v1168 << 2) + 2020);
                if (v1334 > 0xffffff) {
                    v1335 = v_sitof32x4(v_zext8to32x4(v1334));
                    v1336 = v_fmuladd32x4(v1335, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1337 = (v1336 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1338 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1336), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1337, v_fmuladd32x4(v1337, v_fmuladd32x4(v1337, v_fmuladd32x4(v1337, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1337), v_sitof32x4(v_add32x4(v_lshr32x4(v1336, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1339 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1338));
                    v1340 = v_fsub32x4(v1338, v_sitof32x4(v1339));
                    v1341 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1335, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1335, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1340, v_fmuladd32x4(v1340, v_fmuladd32x4(v1340, v_fmuladd32x4(v1340, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1339, 23), v1061)));
                    v1342 = v_fcmp_olt32x4(v1341, v_shuffle32x4(v1341, v1341, 2, 2, 6, 6));
                    v1343 = v_select32x4(v_shuffle32x4(v1342, v1342, 1, 1, 5, 5), v_shuffle32x4(v1341, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1341, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1344 = (uint32_t)v_fcmp_olt32x4(v1341, v1343);
                    v1345 = v_select32x4(v_shuffle32x4(v1344, v1344, 0, 0, 0, 0), v_shuffle32x4(v1343, v_shuffle32x4(v1341, v1343, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1341, v1343, 0, 0, 5, 4), v1343, 0, 2, 6, 4));
                    v1346 = as_f32((uint32_t)v_shuffle32x4(v1345, v1345, 1, 1, 3, 3));
                    v1347 = as_f32((uint32_t)v_shuffle32x4(v1345, v1345, 3, 3, 7, 7));
                    v1348 = as_f32((uint32_t)v1345) - f32_min_x86(v1347, v1346);
                    v1349 = v1348 / (1e-10f + as_f32((uint32_t)v1345));
                    v1350 = (v1347 - v1346) / f32_fma(v1348, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1345, v1345, 1, 2));
                    v1351 = (uint32_t)v1345;
                    v1352 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1350) ^ 0x80000000), v1350));
                    v1353 = (uint128_t)as_u32(as_f32((uint32_t)v1345) * 0.1f);
                    v1354 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1352, v1352, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1355 = (uint128_t)as_u32(0.55f * v1349);
                    v1356 = v_fmuladd32x4(v1354, v_shuffle32x4((uint128_t)as_u32(v1349), (uint128_t)as_u32(v1349), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1357 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1345), 0.55f, 0.45f));
                    v1358 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1356, v_shuffle32x4(v1353, v1353, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1356, v_shuffle32x4(v1351, v1351, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1334 & 0xff000000), 32, 32);
                    v1359 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1354, v_shuffle32x4(v1355, v1355, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1357, v1357, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1358 = 0;
                    v1359 = 0;
                }
                v1360 = *(uint64_u *)&local_c78[96] + v1127;
                *(uint64_u *)v1360 = v1358;
                *(uint32_u *)(v1360 + 8) = v1359;
            }
            if (v1253) {
                v1361 = v_sitof32x4(v_zext8to32x4(v1252));
                v1362 = v_fmuladd32x4(v1361, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1363 = (v1362 & *(uint128_u *)&local_e08[16]) | v1061;
                v1364 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1362), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1363, v_fmuladd32x4(v1363, v_fmuladd32x4(v1363, v_fmuladd32x4(v1363, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1363), v_sitof32x4(v_add32x4(v_lshr32x4(v1362, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1365 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1364));
                v1366 = v_fsub32x4(v1364, v_sitof32x4(v1365));
                v1367 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1361, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1361, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1366, v_fmuladd32x4(v1366, v_fmuladd32x4(v1366, v_fmuladd32x4(v1366, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1365, 23), v1061)));
                v1368 = v_fcmp_olt32x4(v1367, v_shuffle32x4(v1367, v1367, 2, 2, 6, 6));
                v1369 = v_select32x4(v_shuffle32x4(v1368, v1368, 1, 1, 5, 5), v_shuffle32x4(v1367, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1367, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1370 = (uint32_t)v_fcmp_olt32x4(v1367, v1369);
                v1371 = v_select32x4(v_shuffle32x4(v1370, v1370, 0, 0, 0, 0), v_shuffle32x4(v1369, v_shuffle32x4(v1367, v1369, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1367, v1369, 0, 0, 5, 4), v1369, 0, 2, 6, 4));
                v1372 = as_f32((uint32_t)v_shuffle32x4(v1371, v1371, 1, 1, 3, 3));
                v1373 = as_f32((uint32_t)v_shuffle32x4(v1371, v1371, 3, 3, 7, 7));
                v1374 = as_f32((uint32_t)v1371) - f32_min_x86(v1373, v1372);
                v1375 = v1374 / (1e-10f + as_f32((uint32_t)v1371));
                v1376 = (v1373 - v1372) / f32_fma(v1374, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1371, v1371, 1, 2));
                v1377 = (uint32_t)v1371;
                v1378 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1376) ^ 0x80000000), v1376));
                v1379 = (uint128_t)as_u32(as_f32((uint32_t)v1371) * 0.1f);
                v1380 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1378, v1378, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1381 = (uint128_t)as_u32(0.55f * v1375);
                v1382 = v_fmuladd32x4(v1380, v_shuffle32x4((uint128_t)as_u32(v1375), (uint128_t)as_u32(v1375), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1383 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1371), 0.55f, 0.45f));
                v1384 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1382, v_shuffle32x4(v1379, v1379, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1382, v_shuffle32x4(v1377, v1377, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1252 & 0xff000000), 32, 32);
                v1385 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1380, v_shuffle32x4(v1381, v1381, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1383, v1383, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            } else {
                v1384 = 0;
                v1385 = 0;
            }
            v1386 = *(uint64_u *)&local_d68[40] + v1127;
            *(uint64_u *)v1386 = v1384;
            *(uint32_u *)(v1386 + 8) = v1385;
            v1387 = (uint64_t)local_e58 + v1127;
            v1388 = *(uint32_u *)(v1387 + 784);
            v1389 = *(uint64_u *)&local_d68[48] + v1127;
            v1390 = (void *)(v1389 + 12);
            *(uint32_u *)v1390 = v1388;
            *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1127 + 12) = *(uint32_u *)(v1387 + 912);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1391 = v1388;
            } else {
                sub_1455db994();
                v1391 = *(uint32_u *)v1390;
            }
            if (*(uint8_t *)(v1065 + 136) == 1) {
                v1392 = *(float_u *)(v1063 + 736);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1393 = *(uint64_u *)&local_dd0[40] + v1127;
                v1394 = (v1391 & 1) == 0;
                if (v1394) {
                    v1395 = 0x3f80000000000000;
                } else {
                    v1395 = 0xbf80000000000000;
                }
                if (v1394) {
                    v1396 = 0x3f800000;
                } else {
                    v1396 = u128(0x3f80000000000000, 0x3f800000);
                }
                if ((v1391 & 2) != 0) {
                    v1397 = (uint32_t)v1396;
                    v1398 = (uint32_t)v1395;
                    v1396 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1396, v1396, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1396, v1396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1397, v1397, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                    v1395 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1395, v1395, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1395, v1395, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1398, v1398, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                }
                v1399 = (uint64_t)local_e58 + (v1060 << 3);
                v1400 = *(uint32_u *)(v1399 + 2672);
                v1401 = *(uint32_u *)(v1399 + 2676);
                v1402 = f32_lessgreater(v1392, 0.0f);
                v1403 = *(uint32_u *)(v1399 + 2740);
                v1404 = *(uint32_u *)(v1399 + 2736);
                v1405 = (uint32_t)v_fcmp_une32x4(v1400, 0x3f800000) | (uint32_t)v_fcmp_une32x4(v1401, 0x3f800000);
                v1406 = (uint8_t)v_fcmp_une32x4(v1404, 0) | (uint8_t)v_fcmp_une32x4(v1403, 0);
                v1407 = ((v1405 | v1406 | (v1402 | f32_unordered(v1392, 0.0f))) & 1) == 0;
                if (v1407) {
                    v1408 = u128(0x3f800000, 0x0);
                } else {
                    v1409 = (uint32_t)v1396;
                    v1410 = (uint32_t)v1395;
                    v1396 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1396, v1396, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1396, v1396, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1409, v1409, 0, 0, 0, 0))));
                    v1395 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1395, v1395, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1395, v1395, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1410, v1410, 0, 0, 0, 0))));
                    v1408 = u128(0xbf0000003f800000, 0xbf000000bf000000);
                }
                if ((v1405 & 1) != 0) {
                    v1411 = v_shuffle32x4(v1400, v1400, 0, -1, -1, 4);
                    v1412 = (uint32_t)v1396;
                    v1413 = v_shuffle32x4(v1404, v1401, -1, 4, -1, -1);
                    v1414 = (uint32_t)v1395;
                    v1415 = (uint32_t)v1408;
                    v1396 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1396, v1396, 2, 2, 6, 6), v_fmuladd32x4(v1413, v_shuffle32x4(v1396, v1396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1412, v1412, 0, 0, 0, 0), v1411)));
                    v1395 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1395, v1395, 2, 2, 6, 6), v_fmuladd32x4(v1413, v_shuffle32x4(v1395, v1395, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1414, v1414, 0, 0, 0, 0), v1411)));
                    v1408 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(v1413, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1415, v1415, 0, 0, 0, 0), v1411)));
                }
                if ((v1406 & 1) != 0) {
                    v1416 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1404, v1403, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1404, 0, 1, 2, 4);
                    v1417 = (uint32_t)v1396;
                    v1418 = (uint32_t)v1395;
                    v1419 = (uint32_t)v1408;
                    v1396 = v_fmuladd32x4(v1416, v_shuffle32x4(v1396, v1396, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1396, v1396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1417, v1417, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1395 = v_fmuladd32x4(v1416, v_shuffle32x4(v1395, v1395, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1395, v1395, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1418, v1418, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1408 = v_fmuladd32x4(v1416, v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1419, v1419, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                }
                if (v1402 || f32_unordered(v1392, 0.0f)) {
                    v1420 = cosf(v1392);
                    v1421 = sinf(v1392);
                    v1422 = v_shuffle32x4(v_shuffle32x4(v1421, v1420, 0, 4, -1, -1), v1421, 0, 1, -1, 4);
                    v1423 = (uint32_t)v1396;
                    v1424 = v_shuffle32x4(v_shuffle32x4(v1420, v1421 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1420, 0, 1, -1, 4);
                    v1425 = (uint32_t)v1395;
                    v1426 = (uint32_t)v1408;
                    v1396 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1396, v1396, 2, 2, 6, 6), v_fmuladd32x4(v1422, v_shuffle32x4(v1396, v1396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1423, v1423, 0, 0, 0, 0), v1424)));
                    v1395 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1395, v1395, 2, 2, 6, 6), v_fmuladd32x4(v1422, v_shuffle32x4(v1395, v1395, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1425, v1425, 0, 0, 0, 0), v1424)));
                    v1408 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(v1422, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1426, v1426, 0, 0, 0, 0), v1424)));
                    v1061 = *(uint128_t *)&local_da0[24];
                } else {
                    v1061 = *(uint128_t *)&local_da0[24];
                    if (v1407) goto L_b2780;
                }
                v1427 = (uint32_t)v1396;
                v1428 = (uint32_t)v1395;
                v1429 = (uint32_t)v1408;
                v1395 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1395, v1395, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1395, v1395, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1428, v1428, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                v1396 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1396, v1396, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1396, v1396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1427, v1427, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                v1408 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1429, v1429, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            L_b2780:
                *(uint32_u *)v1389 = v1396;
                *(uint32_u *)(v1389 + 4) = v1395;
                *(uint32_u *)(v1389 + 8) = v1408;
                *(uint64_u *)v1393 = v_shuffle32x4(v1395, v1396, 5, 1, -1, -1);
                *(uint32_u *)(v1393 + 8) = (uint32_t)(v1408 >> 32);
            }
            v1430 = sub_1455bf6d0(v1391);
            v1431 = (struct s_141c58950_164 *)(*(uint64_u *)&local_dd0[24] + v1127);
            *(uint32_u *)v1431 = v1430;
            v1432 = *(uint32_u *)&g_148d47528;
            *(uint32_u *)((void *)v1431 + 4) = v1432;
            *(uint32_u *)((void *)v1431 + 8) = v1432;
            v1433 = v1432;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1434 = v1060 * 56;
            if (*(uint64_u *)(*(uint64_u *)&local_da0[48] + v1434 + 48) != 0) {
                v1435 = (uint64_t)local_e58 + v1127;
                v1436 = v1435 + 784;
                v1437 = *(uint32_u *)v1436;
                if (*(uint8_t *)(v1063 + 240) == 1) {
                    v1438 = *(float_u *)(v1435 + 1872);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1439 = (v1437 & 1) == 0;
                    if (v1439) {
                        v1440 = 0x3f80000000000000;
                    } else {
                        v1440 = 0xbf80000000000000;
                    }
                    if (v1439) {
                        v1441 = 0x3f800000;
                    } else {
                        v1441 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1437 & 2) != 0) {
                        v1442 = (uint32_t)v1441;
                        v1443 = (uint32_t)v1440;
                        v1441 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1441, v1441, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1441, v1441, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1442, v1442, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                        v1440 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1440, v1440, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1440, v1440, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1443, v1443, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                    }
                    v1444 = (uint64_t)local_e58 + (v1060 << 5);
                    v1445 = *(uint32_u *)(v1444 + 3184);
                    v1446 = *(uint32_u *)(v1444 + 3188);
                    v1447 = f32_lessgreater(v1438, 0.0f);
                    v1448 = *(uint32_u *)(v1444 + 2932);
                    v1449 = *(uint32_u *)(v1444 + 2928);
                    v1450 = (uint32_t)v_fcmp_une32x4(v1445, 0x3f800000) | (uint32_t)v_fcmp_une32x4(v1446, 0x3f800000);
                    v1451 = (uint8_t)v_fcmp_une32x4(v1449, 0) | (uint8_t)v_fcmp_une32x4(v1448, 0);
                    v1452 = ((v1450 | v1451 | (v1447 | f32_unordered(v1438, 0.0f))) & 1) == 0;
                    if (v1452) {
                        v1453 = u128(0x3f800000, 0x0);
                    } else {
                        v1454 = (uint32_t)v1441;
                        v1455 = (uint32_t)v1440;
                        v1441 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1441, v1441, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1441, v1441, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1454, v1454, 0, 0, 0, 0))));
                        v1440 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1440, v1440, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1440, v1440, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1455, v1455, 0, 0, 0, 0))));
                        v1453 = u128(0xbf0000003f800000, 0xbf000000bf000000);
                    }
                    if ((v1450 & 1) != 0) {
                        v1456 = v_shuffle32x4(v1445, v1445, 0, -1, -1, 4);
                        v1457 = (uint32_t)v1441;
                        v1458 = v_shuffle32x4(v1449, v1446, -1, 4, -1, -1);
                        v1459 = (uint32_t)v1440;
                        v1460 = (uint32_t)v1453;
                        v1441 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1441, v1441, 2, 2, 6, 6), v_fmuladd32x4(v1458, v_shuffle32x4(v1441, v1441, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1457, v1457, 0, 0, 0, 0), v1456)));
                        v1440 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1440, v1440, 2, 2, 6, 6), v_fmuladd32x4(v1458, v_shuffle32x4(v1440, v1440, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1459, v1459, 0, 0, 0, 0), v1456)));
                        v1453 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1453, v1453, 2, 2, 6, 6), v_fmuladd32x4(v1458, v_shuffle32x4(v1453, v1453, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1460, v1460, 0, 0, 0, 0), v1456)));
                    }
                    if ((v1451 & 1) != 0) {
                        v1461 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1449, v1448, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1449, 0, 1, 2, 4);
                        v1462 = (uint32_t)v1441;
                        v1463 = (uint32_t)v1440;
                        v1464 = (uint32_t)v1453;
                        v1441 = v_fmuladd32x4(v1461, v_shuffle32x4(v1441, v1441, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1441, v1441, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1462, v1462, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                        v1440 = v_fmuladd32x4(v1461, v_shuffle32x4(v1440, v1440, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1440, v1440, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1463, v1463, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                        v1453 = v_fmuladd32x4(v1461, v_shuffle32x4(v1453, v1453, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1453, v1453, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1464, v1464, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    }
                    if (v1447 || f32_unordered(v1438, 0.0f)) {
                        v1465 = cosf(v1438);
                        v1466 = sinf(v1438);
                        v1467 = v_shuffle32x4(v_shuffle32x4(v1466, v1465, 0, 4, -1, -1), v1466, 0, 1, -1, 4);
                        v1468 = (uint32_t)v1441;
                        v1469 = v_shuffle32x4(v_shuffle32x4(v1465, v1466 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1465, 0, 1, -1, 4);
                        v1470 = (uint32_t)v1440;
                        v1471 = (uint32_t)v1453;
                        v1441 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1441, v1441, 2, 2, 6, 6), v_fmuladd32x4(v1467, v_shuffle32x4(v1441, v1441, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1468, v1468, 0, 0, 0, 0), v1469)));
                        v1440 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1440, v1440, 2, 2, 6, 6), v_fmuladd32x4(v1467, v_shuffle32x4(v1440, v1440, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1470, v1470, 0, 0, 0, 0), v1469)));
                        v1453 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1453, v1453, 2, 2, 6, 6), v_fmuladd32x4(v1467, v_shuffle32x4(v1453, v1453, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1471, v1471, 0, 0, 0, 0), v1469)));
                        v1061 = *(uint128_t *)&local_da0[24];
                    } else {
                        v1061 = *(uint128_t *)&local_da0[24];
                        if (v1452) goto L_b2752;
                    }
                    v1472 = (uint32_t)v1441;
                    v1473 = (uint32_t)v1440;
                    v1474 = (uint32_t)v1453;
                    v1440 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1440, v1440, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1440, v1440, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1473, v1473, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1441 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1441, v1441, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1441, v1441, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1472, v1472, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1453 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1453, v1453, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1453, v1453, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1474, v1474, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                L_b2752:
                    v1475 = *(ptr_u *)&local_dd0[40];
                    v1476 = *(uint64_u *)&local_d68[48] + v1127;
                    *(uint32_u *)v1476 = v1441;
                    *(uint32_u *)(v1476 + 4) = v1440;
                    *(uint32_u *)(v1476 + 8) = v1453;
                    v1477 = v1475 + v1127;
                    *(uint64_u *)v1477 = v_shuffle32x4(v1440, v1441, 5, 1, -1, -1);
                    *(uint32_u *)(v1477 + 8) = (uint32_t)(v1453 >> 32);
                }
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1127 + 12) = *(uint32_u *)(v1435 + 912);
                v1478 = (uint64_t)local_e58 + (v1060 << 5);
                v1479 = *(uint32_u *)(v1478 + 2192);
                if (v1479 < 0x1000000) {
                    v1480 = 0;
                    v1481 = 0;
                } else {
                    v1482 = v_sitof32x4(v_zext8to32x4(v1479));
                    v1483 = v_fmuladd32x4(v1482, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1484 = (v1483 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1485 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1483), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1484, v_fmuladd32x4(v1484, v_fmuladd32x4(v1484, v_fmuladd32x4(v1484, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1484), v_sitof32x4(v_add32x4(v_lshr32x4(v1483, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1486 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1485));
                    v1487 = v_fsub32x4(v1485, v_sitof32x4(v1486));
                    v1488 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1482, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1482, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1487, v_fmuladd32x4(v1487, v_fmuladd32x4(v1487, v_fmuladd32x4(v1487, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1486, 23), v1061)));
                    v1489 = v_fcmp_olt32x4(v1488, v_shuffle32x4(v1488, v1488, 2, 2, 6, 6));
                    v1490 = v_select32x4(v_shuffle32x4(v1489, v1489, 1, 1, 5, 5), v_shuffle32x4(v1488, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1488, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1491 = (uint32_t)v_fcmp_olt32x4(v1488, v1490);
                    v1492 = v_select32x4(v_shuffle32x4(v1491, v1491, 0, 0, 0, 0), v_shuffle32x4(v1490, v_shuffle32x4(v1488, v1490, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1488, v1490, 0, 0, 5, 4), v1490, 0, 2, 6, 4));
                    v1493 = as_f32((uint32_t)v_shuffle32x4(v1492, v1492, 1, 1, 3, 3));
                    v1494 = as_f32((uint32_t)v_shuffle32x4(v1492, v1492, 3, 3, 7, 7));
                    v1495 = as_f32((uint32_t)v1492) - f32_min_x86(v1494, v1493);
                    v1496 = v1495 / (1e-10f + as_f32((uint32_t)v1492));
                    v1497 = (v1494 - v1493) / f32_fma(v1495, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1492, v1492, 1, 2));
                    v1498 = (uint32_t)v1492;
                    v1499 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1497) ^ 0x80000000), v1497));
                    v1500 = (uint128_t)as_u32(as_f32((uint32_t)v1492) * 0.1f);
                    v1501 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1499, v1499, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1502 = (uint128_t)as_u32(0.55f * v1496);
                    v1503 = v_fmuladd32x4(v1501, v_shuffle32x4((uint128_t)as_u32(v1496), (uint128_t)as_u32(v1496), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1504 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1492), 0.55f, 0.45f));
                    v1480 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1503, v_shuffle32x4(v1500, v1500, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1503, v_shuffle32x4(v1498, v1498, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1479 & 0xff000000), 32, 32);
                    v1481 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1501, v_shuffle32x4(v1502, v1502, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1504, v1504, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1505 = *(uint64_u *)&local_da0[8] + v1127;
                *(uint64_u *)v1505 = v1480;
                *(uint32_u *)(v1505 + 8) = v1481;
                v1506 = *(uint32_u *)(v1478 + 2208);
                if (v1506 < 0x1000000) {
                    v1507 = 0;
                    v1508 = 0;
                } else {
                    v1509 = v_sitof32x4(v_zext8to32x4(v1506));
                    v1510 = v_fmuladd32x4(v1509, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1511 = (v1510 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1512 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1510), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1511, v_fmuladd32x4(v1511, v_fmuladd32x4(v1511, v_fmuladd32x4(v1511, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1511), v_sitof32x4(v_add32x4(v_lshr32x4(v1510, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1513 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1512));
                    v1514 = v_fsub32x4(v1512, v_sitof32x4(v1513));
                    v1515 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1509, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1509, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1514, v_fmuladd32x4(v1514, v_fmuladd32x4(v1514, v_fmuladd32x4(v1514, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1513, 23), v1061)));
                    v1516 = v_fcmp_olt32x4(v1515, v_shuffle32x4(v1515, v1515, 2, 2, 6, 6));
                    v1517 = v_select32x4(v_shuffle32x4(v1516, v1516, 1, 1, 5, 5), v_shuffle32x4(v1515, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1515, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1518 = (uint32_t)v_fcmp_olt32x4(v1515, v1517);
                    v1519 = v_select32x4(v_shuffle32x4(v1518, v1518, 0, 0, 0, 0), v_shuffle32x4(v1517, v_shuffle32x4(v1515, v1517, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1515, v1517, 0, 0, 5, 4), v1517, 0, 2, 6, 4));
                    v1520 = as_f32((uint32_t)v_shuffle32x4(v1519, v1519, 1, 1, 3, 3));
                    v1521 = as_f32((uint32_t)v_shuffle32x4(v1519, v1519, 3, 3, 7, 7));
                    v1522 = as_f32((uint32_t)v1519) - f32_min_x86(v1521, v1520);
                    v1523 = v1522 / (1e-10f + as_f32((uint32_t)v1519));
                    v1524 = (v1521 - v1520) / f32_fma(v1522, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1519, v1519, 1, 2));
                    v1525 = (uint32_t)v1519;
                    v1526 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1524) ^ 0x80000000), v1524));
                    v1527 = (uint128_t)as_u32(as_f32((uint32_t)v1519) * 0.1f);
                    v1528 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1526, v1526, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1529 = (uint128_t)as_u32(0.55f * v1523);
                    v1530 = v_fmuladd32x4(v1528, v_shuffle32x4((uint128_t)as_u32(v1523), (uint128_t)as_u32(v1523), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1531 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1519), 0.55f, 0.45f));
                    v1507 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1530, v_shuffle32x4(v1527, v1527, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1530, v_shuffle32x4(v1525, v1525, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1506 & 0xff000000), 32, 32);
                    v1508 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1528, v_shuffle32x4(v1529, v1529, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1531, v1531, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1532 = *(ptr_u *)&local_da0[8];
                v1533 = *(uint64_u *)&local_c78[112] + v1127;
                *(uint64_u *)v1533 = v1507;
                *(uint32_u *)(v1533 + 8) = v1508;
                v1534 = v1532 + v1127;
                v1535 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1435 + 2800), 255.0f, 0.5f));
                v1536 = v1535 > 254 ? 255 : v1535;
                v1537 = *(ptr_u *)&local_d68[48];
                *(uint32_u *)(v1533 + 12) = ~(v1536 >> 31) & v1536;
                *(uint32_u *)(v1537 + v1127 + 12) = *(uint32_u *)v1436;
                *(uint32_u *)(*(uint64_u *)&local_da0[16] + v1127) = *(uint32_u *)(v1435 + 1616);
                v1538 = sub_1455bf6d0(v1437);
                *(uint32_u *)(*(uint64_u *)&local_dd0[24] + v1127) = v1538;
                v1539 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1435 + 1232), 255.0f, 0.5f));
                v1540 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1435 + 1104), 255.0f, 0.5f));
                v1541 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1435 + 1360), 255.0f, 0.5f));
                v1542 = v1540 > 254 ? 255 : v1540;
                v1543 = v1539 > 254 ? 255 : v1539;
                v1544 = v1541 > 254 ? 255 : v1541;
                v1545 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1435 + 1488), 255.0f, 0.5f));
                v1546 = v1545 > 254 ? 255 : v1545;
                *(uint32_u *)(v1534 + 12) = ((~(v1542 >> 31) & v1542) << 24) | (~(v1546 >> 31) & v1546) | (((~(v1543 >> 31) & v1543) << 16) | ((~(v1544 >> 31) & v1544) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_da0[48] + v1434 + 56) != 0) {
                v1547 = *(uint32_u *)(local_e58 + v1127 + 788);
                v1548 = v1062 | 1;
                if (*(uint8_t *)(local_e58 + v1548 + 240) == 1) {
                    v1549 = *(float_u *)(local_e58 + (v1548 << 2) + 1872);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1550 = ((uint8_t)v1547 & 1) == 0;
                    if (v1550) {
                        v1551 = 0x3f80000000000000;
                    } else {
                        v1551 = 0xbf80000000000000;
                    }
                    if (v1550) {
                        v1552 = 0x3f800000;
                    } else {
                        v1552 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if (((uint8_t)v1547 & 2) != 0) {
                        v1553 = (uint32_t)v1552;
                        v1554 = (uint32_t)v1551;
                        v1552 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1552, v1552, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1552, v1552, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1553, v1553, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                        v1551 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1551, v1551, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1551, v1551, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1554, v1554, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                    }
                    v1555 = (uint64_t)local_e58 + (v1548 << 3);
                    v1556 = *(uint32_u *)(v1555 + 3184);
                    v1557 = *(uint32_u *)(v1555 + 3188);
                    v1558 = f32_lessgreater(v1549, 0.0f);
                    v1559 = *(uint32_u *)(v1555 + 2932);
                    v1560 = *(uint32_u *)(v1555 + 2928);
                    v1561 = (uint32_t)v_fcmp_une32x4(v1556, 0x3f800000) | (uint32_t)v_fcmp_une32x4(v1557, 0x3f800000);
                    v1562 = (uint8_t)v_fcmp_une32x4(v1560, 0) | (uint8_t)v_fcmp_une32x4(v1559, 0);
                    v1563 = ((v1561 | v1562 | (v1558 | f32_unordered(v1549, 0.0f))) & 1) == 0;
                    if (v1563) {
                        v1564 = u128(0x3f800000, 0x0);
                    } else {
                        v1565 = (uint32_t)v1552;
                        v1566 = (uint32_t)v1551;
                        v1552 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1552, v1552, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1552, v1552, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1565, v1565, 0, 0, 0, 0))));
                        v1551 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1551, v1551, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1551, v1551, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1566, v1566, 0, 0, 0, 0))));
                        v1564 = u128(0xbf0000003f800000, 0xbf000000bf000000);
                    }
                    if ((v1561 & 1) != 0) {
                        v1567 = v_shuffle32x4(v1556, v1556, 0, -1, -1, 4);
                        v1568 = (uint32_t)v1552;
                        v1569 = v_shuffle32x4(v1560, v1557, -1, 4, -1, -1);
                        v1570 = (uint32_t)v1551;
                        v1571 = (uint32_t)v1564;
                        v1552 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1552, v1552, 2, 2, 6, 6), v_fmuladd32x4(v1569, v_shuffle32x4(v1552, v1552, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1568, v1568, 0, 0, 0, 0), v1567)));
                        v1551 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1551, v1551, 2, 2, 6, 6), v_fmuladd32x4(v1569, v_shuffle32x4(v1551, v1551, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1570, v1570, 0, 0, 0, 0), v1567)));
                        v1564 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1564, v1564, 2, 2, 6, 6), v_fmuladd32x4(v1569, v_shuffle32x4(v1564, v1564, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1571, v1571, 0, 0, 0, 0), v1567)));
                    }
                    if ((v1562 & 1) != 0) {
                        v1572 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1560, v1559, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1560, 0, 1, 2, 4);
                        v1573 = (uint32_t)v1552;
                        v1574 = (uint32_t)v1551;
                        v1575 = (uint32_t)v1564;
                        v1552 = v_fmuladd32x4(v1572, v_shuffle32x4(v1552, v1552, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1552, v1552, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1573, v1573, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                        v1551 = v_fmuladd32x4(v1572, v_shuffle32x4(v1551, v1551, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1551, v1551, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1574, v1574, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                        v1564 = v_fmuladd32x4(v1572, v_shuffle32x4(v1564, v1564, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1564, v1564, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1575, v1575, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    }
                    if (v1558 || f32_unordered(v1549, 0.0f)) {
                        v1576 = cosf(v1549);
                        v1577 = sinf(v1549);
                        v1578 = v_shuffle32x4(v_shuffle32x4(v1577, v1576, 0, 4, -1, -1), v1577, 0, 1, -1, 4);
                        v1579 = (uint32_t)v1552;
                        v1580 = v_shuffle32x4(v_shuffle32x4(v1576, v1577 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1576, 0, 1, -1, 4);
                        v1581 = (uint32_t)v1551;
                        v1582 = (uint32_t)v1564;
                        v1552 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1552, v1552, 2, 2, 6, 6), v_fmuladd32x4(v1578, v_shuffle32x4(v1552, v1552, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1579, v1579, 0, 0, 0, 0), v1580)));
                        v1551 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1551, v1551, 2, 2, 6, 6), v_fmuladd32x4(v1578, v_shuffle32x4(v1551, v1551, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1581, v1581, 0, 0, 0, 0), v1580)));
                        v1564 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1564, v1564, 2, 2, 6, 6), v_fmuladd32x4(v1578, v_shuffle32x4(v1564, v1564, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1582, v1582, 0, 0, 0, 0), v1580)));
                        v1061 = *(uint128_t *)&local_da0[24];
                    } else {
                        v1061 = *(uint128_t *)&local_da0[24];
                        if (v1563) goto L_b2784;
                    }
                    v1583 = (uint32_t)v1552;
                    v1584 = (uint32_t)v1551;
                    v1585 = (uint32_t)v1564;
                    v1551 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1551, v1551, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1551, v1551, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1584, v1584, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1552 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1552, v1552, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1552, v1552, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1583, v1583, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1564 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1564, v1564, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1564, v1564, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1585, v1585, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                L_b2784:
                    v1586 = *(ptr_u *)&local_c78[80];
                    v1587 = *(uint64_u *)&local_c78[88] + v1127;
                    *(uint32_u *)v1587 = v1552;
                    *(uint32_u *)(v1587 + 4) = v1551;
                    *(uint32_u *)(v1587 + 8) = v1564;
                    v1588 = v1586 + v1127;
                    *(uint64_u *)v1588 = v_shuffle32x4(v1551, v1552, 5, 1, -1, -1);
                    *(uint32_u *)(v1588 + 8) = (uint32_t)(v1564 >> 32);
                }
                v1589 = (uint64_t)local_e58 + (v1548 << 2);
                *(uint32_u *)(*(uint64_u *)&local_c78[80] + v1127 + 12) = *(uint32_u *)(v1589 + 912);
                v1590 = (uint64_t)local_e58 + (v1060 << 5);
                v1591 = *(uint32_u *)(v1590 + 2196);
                if (v1591 < 0x1000000) {
                    v1592 = 0;
                    v1593 = 0;
                } else {
                    v1594 = v_sitof32x4(v_zext8to32x4(v1591));
                    v1595 = v_fmuladd32x4(v1594, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1596 = (v1595 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1597 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1595), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1596, v_fmuladd32x4(v1596, v_fmuladd32x4(v1596, v_fmuladd32x4(v1596, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1596), v_sitof32x4(v_add32x4(v_lshr32x4(v1595, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1598 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1597));
                    v1599 = v_fsub32x4(v1597, v_sitof32x4(v1598));
                    v1600 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1594, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1594, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1599, v_fmuladd32x4(v1599, v_fmuladd32x4(v1599, v_fmuladd32x4(v1599, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1598, 23), v1061)));
                    v1601 = v_fcmp_olt32x4(v1600, v_shuffle32x4(v1600, v1600, 2, 2, 6, 6));
                    v1602 = v_select32x4(v_shuffle32x4(v1601, v1601, 1, 1, 5, 5), v_shuffle32x4(v1600, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1600, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1603 = (uint32_t)v_fcmp_olt32x4(v1600, v1602);
                    v1604 = v_select32x4(v_shuffle32x4(v1603, v1603, 0, 0, 0, 0), v_shuffle32x4(v1602, v_shuffle32x4(v1600, v1602, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1600, v1602, 0, 0, 5, 4), v1602, 0, 2, 6, 4));
                    v1605 = as_f32((uint32_t)v_shuffle32x4(v1604, v1604, 1, 1, 3, 3));
                    v1606 = as_f32((uint32_t)v_shuffle32x4(v1604, v1604, 3, 3, 7, 7));
                    v1607 = as_f32((uint32_t)v1604) - f32_min_x86(v1606, v1605);
                    v1608 = v1607 / (1e-10f + as_f32((uint32_t)v1604));
                    v1609 = (v1606 - v1605) / f32_fma(v1607, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1604, v1604, 1, 2));
                    v1610 = (uint32_t)v1604;
                    v1611 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1609) ^ 0x80000000), v1609));
                    v1612 = (uint128_t)as_u32(as_f32((uint32_t)v1604) * 0.1f);
                    v1613 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1611, v1611, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1614 = (uint128_t)as_u32(0.55f * v1608);
                    v1615 = v_fmuladd32x4(v1613, v_shuffle32x4((uint128_t)as_u32(v1608), (uint128_t)as_u32(v1608), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1616 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1604), 0.55f, 0.45f));
                    v1592 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1615, v_shuffle32x4(v1612, v1612, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1615, v_shuffle32x4(v1610, v1610, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1591 & 0xff000000), 32, 32);
                    v1593 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1613, v_shuffle32x4(v1614, v1614, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1616, v1616, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1617 = *(uint64_u *)&local_dd0[32] + v1127;
                *(uint64_u *)v1617 = v1592;
                *(uint32_u *)(v1617 + 8) = v1593;
                v1618 = *(uint32_u *)(v1590 + 2212);
                if (v1618 < 0x1000000) {
                    v1619 = 0;
                    v1620 = 0;
                } else {
                    v1621 = v_sitof32x4(v_zext8to32x4(v1618));
                    v1622 = v_fmuladd32x4(v1621, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1623 = (v1622 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1624 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1622), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1623, v_fmuladd32x4(v1623, v_fmuladd32x4(v1623, v_fmuladd32x4(v1623, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1623), v_sitof32x4(v_add32x4(v_lshr32x4(v1622, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1625 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1624));
                    v1626 = v_fsub32x4(v1624, v_sitof32x4(v1625));
                    v1627 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1621, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1621, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1626, v_fmuladd32x4(v1626, v_fmuladd32x4(v1626, v_fmuladd32x4(v1626, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1625, 23), v1061)));
                    v1628 = v_fcmp_olt32x4(v1627, v_shuffle32x4(v1627, v1627, 2, 2, 6, 6));
                    v1629 = v_select32x4(v_shuffle32x4(v1628, v1628, 1, 1, 5, 5), v_shuffle32x4(v1627, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1627, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1630 = (uint32_t)v_fcmp_olt32x4(v1627, v1629);
                    v1631 = v_select32x4(v_shuffle32x4(v1630, v1630, 0, 0, 0, 0), v_shuffle32x4(v1629, v_shuffle32x4(v1627, v1629, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1627, v1629, 0, 0, 5, 4), v1629, 0, 2, 6, 4));
                    v1632 = as_f32((uint32_t)v_shuffle32x4(v1631, v1631, 1, 1, 3, 3));
                    v1633 = as_f32((uint32_t)v_shuffle32x4(v1631, v1631, 3, 3, 7, 7));
                    v1634 = as_f32((uint32_t)v1631) - f32_min_x86(v1633, v1632);
                    v1635 = v1634 / (1e-10f + as_f32((uint32_t)v1631));
                    v1636 = (v1633 - v1632) / f32_fma(v1634, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1631, v1631, 1, 2));
                    v1637 = (uint32_t)v1631;
                    v1638 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1636) ^ 0x80000000), v1636));
                    v1639 = (uint128_t)as_u32(as_f32((uint32_t)v1631) * 0.1f);
                    v1640 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1638, v1638, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1641 = (uint128_t)as_u32(0.55f * v1635);
                    v1642 = v_fmuladd32x4(v1640, v_shuffle32x4((uint128_t)as_u32(v1635), (uint128_t)as_u32(v1635), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1643 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1631), 0.55f, 0.45f));
                    v1619 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1642, v_shuffle32x4(v1639, v1639, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1642, v_shuffle32x4(v1637, v1637, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1618 & 0xff000000), 32, 32);
                    v1620 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1640, v_shuffle32x4(v1641, v1641, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1643, v1643, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1644 = *(ptr_u *)&local_dd0[32];
                v1645 = *(uint64_u *)&local_c78[104] + v1127;
                *(uint64_u *)v1645 = v1619;
                *(uint32_u *)(v1645 + 8) = v1620;
                v1646 = v1644 + v1127;
                v1647 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1589 + 2800), 255.0f, 0.5f));
                v1648 = v1647 > 254 ? 255 : v1647;
                v1649 = *(ptr_u *)&local_c78[88];
                *(uint32_u *)(v1645 + 12) = ~(v1648 >> 31) & v1648;
                *(uint32_u *)(v1649 + v1127 + 12) = *(uint32_u *)(v1589 + 784);
                *(uint32_u *)(*(uint64_u *)&local_da0[16] + v1127 + 4) = *(uint32_u *)(v1589 + 1616);
                v1650 = sub_1455bf6d0((uint8_t)v1547);
                *(uint32_u *)(*(uint64_u *)&local_dd0[24] + v1127 + 4) = v1650;
                v1651 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1589 + 1232), 255.0f, 0.5f));
                v1652 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1589 + 1104), 255.0f, 0.5f));
                v1653 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1589 + 1360), 255.0f, 0.5f));
                v1654 = v1652 > 254 ? 255 : v1652;
                v1655 = v1651 > 254 ? 255 : v1651;
                v1656 = v1653 > 254 ? 255 : v1653;
                v1657 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1589 + 1488), 255.0f, 0.5f));
                v1658 = v1657 > 254 ? 255 : v1657;
                *(uint32_u *)(v1646 + 12) = ((~(v1654 >> 31) & v1654) << 24) | (~(v1658 >> 31) & v1658) | (((~(v1655 >> 31) & v1655) << 16) | ((~(v1656 >> 31) & v1656) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_da0[48] + v1434 + 64) != 0) {
                v1659 = *(uint32_u *)(local_e58 + v1127 + 792);
                v1660 = v1062 | 2;
                if (*(uint8_t *)(local_e58 + v1660 + 240) == 1) {
                    v1661 = *(float_u *)(local_e58 + (v1660 << 2) + 1872);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1662 = ((uint8_t)v1659 & 1) == 0;
                    if (v1662) {
                        v1663 = 0x3f80000000000000;
                    } else {
                        v1663 = 0xbf80000000000000;
                    }
                    if (v1662) {
                        v1664 = 0x3f800000;
                    } else {
                        v1664 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if (((uint8_t)v1659 & 2) != 0) {
                        v1665 = (uint32_t)v1664;
                        v1666 = (uint32_t)v1663;
                        v1664 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1664, v1664, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1664, v1664, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1665, v1665, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                        v1663 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1663, v1663, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1663, v1663, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1666, v1666, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                    }
                    v1667 = (uint64_t)local_e58 + (v1660 << 3);
                    v1668 = *(uint32_u *)(v1667 + 3184);
                    v1669 = *(uint32_u *)(v1667 + 3188);
                    v1670 = f32_lessgreater(v1661, 0.0f);
                    v1671 = *(uint32_u *)(v1667 + 2932);
                    v1672 = *(uint32_u *)(v1667 + 2928);
                    v1673 = (uint32_t)v_fcmp_une32x4(v1668, 0x3f800000) | (uint32_t)v_fcmp_une32x4(v1669, 0x3f800000);
                    v1674 = (uint8_t)v_fcmp_une32x4(v1672, 0) | (uint8_t)v_fcmp_une32x4(v1671, 0);
                    v1675 = ((v1673 | v1674 | (v1670 | f32_unordered(v1661, 0.0f))) & 1) == 0;
                    if (v1675) {
                        v1676 = u128(0x3f800000, 0x0);
                    } else {
                        v1677 = (uint32_t)v1664;
                        v1678 = (uint32_t)v1663;
                        v1664 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1664, v1664, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1664, v1664, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1677, v1677, 0, 0, 0, 0))));
                        v1663 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1663, v1663, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1663, v1663, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1678, v1678, 0, 0, 0, 0))));
                        v1676 = u128(0xbf0000003f800000, 0xbf000000bf000000);
                    }
                    if ((v1673 & 1) != 0) {
                        v1679 = v_shuffle32x4(v1668, v1668, 0, -1, -1, 4);
                        v1680 = (uint32_t)v1664;
                        v1681 = v_shuffle32x4(v1672, v1669, -1, 4, -1, -1);
                        v1682 = (uint32_t)v1663;
                        v1683 = (uint32_t)v1676;
                        v1664 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1664, v1664, 2, 2, 6, 6), v_fmuladd32x4(v1681, v_shuffle32x4(v1664, v1664, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1680, v1680, 0, 0, 0, 0), v1679)));
                        v1663 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1663, v1663, 2, 2, 6, 6), v_fmuladd32x4(v1681, v_shuffle32x4(v1663, v1663, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1682, v1682, 0, 0, 0, 0), v1679)));
                        v1676 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1676, v1676, 2, 2, 6, 6), v_fmuladd32x4(v1681, v_shuffle32x4(v1676, v1676, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1683, v1683, 0, 0, 0, 0), v1679)));
                    }
                    if ((v1674 & 1) != 0) {
                        v1684 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1672, v1671, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1672, 0, 1, 2, 4);
                        v1685 = (uint32_t)v1664;
                        v1686 = (uint32_t)v1663;
                        v1687 = (uint32_t)v1676;
                        v1664 = v_fmuladd32x4(v1684, v_shuffle32x4(v1664, v1664, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1664, v1664, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1685, v1685, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                        v1663 = v_fmuladd32x4(v1684, v_shuffle32x4(v1663, v1663, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1663, v1663, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1686, v1686, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                        v1676 = v_fmuladd32x4(v1684, v_shuffle32x4(v1676, v1676, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1676, v1676, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1687, v1687, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    }
                    if (v1670 || f32_unordered(v1661, 0.0f)) {
                        v1688 = cosf(v1661);
                        v1689 = sinf(v1661);
                        v1690 = v_shuffle32x4(v_shuffle32x4(v1689, v1688, 0, 4, -1, -1), v1689, 0, 1, -1, 4);
                        v1691 = (uint32_t)v1664;
                        v1692 = v_shuffle32x4(v_shuffle32x4(v1688, v1689 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1688, 0, 1, -1, 4);
                        v1693 = (uint32_t)v1663;
                        v1694 = (uint32_t)v1676;
                        v1664 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1664, v1664, 2, 2, 6, 6), v_fmuladd32x4(v1690, v_shuffle32x4(v1664, v1664, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1691, v1691, 0, 0, 0, 0), v1692)));
                        v1663 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1663, v1663, 2, 2, 6, 6), v_fmuladd32x4(v1690, v_shuffle32x4(v1663, v1663, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1693, v1693, 0, 0, 0, 0), v1692)));
                        v1676 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1676, v1676, 2, 2, 6, 6), v_fmuladd32x4(v1690, v_shuffle32x4(v1676, v1676, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1694, v1694, 0, 0, 0, 0), v1692)));
                        v1061 = *(uint128_t *)&local_da0[24];
                    } else {
                        v1061 = *(uint128_t *)&local_da0[24];
                        if (v1675) goto L_b2812;
                    }
                    v1695 = (uint32_t)v1664;
                    v1696 = (uint32_t)v1663;
                    v1697 = (uint32_t)v1676;
                    v1663 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1663, v1663, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1663, v1663, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1696, v1696, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1664 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1664, v1664, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1664, v1664, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1695, v1695, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1676 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1676, v1676, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1676, v1676, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1697, v1697, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                L_b2812:
                    v1698 = *(ptr_u *)&local_c78[64];
                    v1699 = *(uint64_u *)&local_c78[72] + v1127;
                    *(uint32_u *)v1699 = v1664;
                    *(uint32_u *)(v1699 + 4) = v1663;
                    *(uint32_u *)(v1699 + 8) = v1676;
                    v1700 = v1698 + v1127;
                    *(uint64_u *)v1700 = v_shuffle32x4(v1663, v1664, 5, 1, -1, -1);
                    *(uint32_u *)(v1700 + 8) = (uint32_t)(v1676 >> 32);
                }
                v1701 = (uint64_t)local_e58 + (v1660 << 2);
                *(uint32_u *)(*(uint64_u *)&local_c78[64] + v1127 + 12) = *(uint32_u *)(v1701 + 912);
                v1702 = (uint64_t)local_e58 + (v1060 << 5);
                v1703 = *(uint32_u *)(v1702 + 2200);
                if (v1703 < 0x1000000) {
                    v1704 = 0;
                    v1705 = 0;
                } else {
                    v1706 = v_sitof32x4(v_zext8to32x4(v1703));
                    v1707 = v_fmuladd32x4(v1706, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1708 = (v1707 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1709 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1707), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1708, v_fmuladd32x4(v1708, v_fmuladd32x4(v1708, v_fmuladd32x4(v1708, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1708), v_sitof32x4(v_add32x4(v_lshr32x4(v1707, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1710 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1709));
                    v1711 = v_fsub32x4(v1709, v_sitof32x4(v1710));
                    v1712 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1706, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1706, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1711, v_fmuladd32x4(v1711, v_fmuladd32x4(v1711, v_fmuladd32x4(v1711, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1710, 23), v1061)));
                    v1713 = v_fcmp_olt32x4(v1712, v_shuffle32x4(v1712, v1712, 2, 2, 6, 6));
                    v1714 = v_select32x4(v_shuffle32x4(v1713, v1713, 1, 1, 5, 5), v_shuffle32x4(v1712, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1712, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1715 = (uint32_t)v_fcmp_olt32x4(v1712, v1714);
                    v1716 = v_select32x4(v_shuffle32x4(v1715, v1715, 0, 0, 0, 0), v_shuffle32x4(v1714, v_shuffle32x4(v1712, v1714, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1712, v1714, 0, 0, 5, 4), v1714, 0, 2, 6, 4));
                    v1717 = as_f32((uint32_t)v_shuffle32x4(v1716, v1716, 1, 1, 3, 3));
                    v1718 = as_f32((uint32_t)v_shuffle32x4(v1716, v1716, 3, 3, 7, 7));
                    v1719 = as_f32((uint32_t)v1716) - f32_min_x86(v1718, v1717);
                    v1720 = v1719 / (1e-10f + as_f32((uint32_t)v1716));
                    v1721 = (v1718 - v1717) / f32_fma(v1719, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1716, v1716, 1, 2));
                    v1722 = (uint32_t)v1716;
                    v1723 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1721) ^ 0x80000000), v1721));
                    v1724 = (uint128_t)as_u32(as_f32((uint32_t)v1716) * 0.1f);
                    v1725 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1723, v1723, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1726 = (uint128_t)as_u32(0.55f * v1720);
                    v1727 = v_fmuladd32x4(v1725, v_shuffle32x4((uint128_t)as_u32(v1720), (uint128_t)as_u32(v1720), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1728 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1716), 0.55f, 0.45f));
                    v1704 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1727, v_shuffle32x4(v1724, v1724, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1727, v_shuffle32x4(v1722, v1722, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1703 & 0xff000000), 32, 32);
                    v1705 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1725, v_shuffle32x4(v1726, v1726, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1728, v1728, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1729 = *(uint64_u *)&local_d68[56] + v1127;
                *(uint64_u *)v1729 = v1704;
                *(uint32_u *)(v1729 + 8) = v1705;
                v1730 = *(uint32_u *)(v1702 + 2216);
                if (v1730 < 0x1000000) {
                    v1731 = 0;
                    v1732 = 0;
                } else {
                    v1733 = v_sitof32x4(v_zext8to32x4(v1730));
                    v1734 = v_fmuladd32x4(v1733, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1735 = (v1734 & *(uint128_u *)&local_e08[16]) | v1061;
                    v1736 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1734), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1735, v_fmuladd32x4(v1735, v_fmuladd32x4(v1735, v_fmuladd32x4(v1735, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1735), v_sitof32x4(v_add32x4(v_lshr32x4(v1734, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1737 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1736));
                    v1738 = v_fsub32x4(v1736, v_sitof32x4(v1737));
                    v1739 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1733, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1733, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1738, v_fmuladd32x4(v1738, v_fmuladd32x4(v1738, v_fmuladd32x4(v1738, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1737, 23), v1061)));
                    v1740 = v_fcmp_olt32x4(v1739, v_shuffle32x4(v1739, v1739, 2, 2, 6, 6));
                    v1741 = v_select32x4(v_shuffle32x4(v1740, v1740, 1, 1, 5, 5), v_shuffle32x4(v1739, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1739, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1742 = (uint32_t)v_fcmp_olt32x4(v1739, v1741);
                    v1743 = v_select32x4(v_shuffle32x4(v1742, v1742, 0, 0, 0, 0), v_shuffle32x4(v1741, v_shuffle32x4(v1739, v1741, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1739, v1741, 0, 0, 5, 4), v1741, 0, 2, 6, 4));
                    v1744 = as_f32((uint32_t)v_shuffle32x4(v1743, v1743, 1, 1, 3, 3));
                    v1745 = as_f32((uint32_t)v_shuffle32x4(v1743, v1743, 3, 3, 7, 7));
                    v1746 = as_f32((uint32_t)v1743) - f32_min_x86(v1745, v1744);
                    v1747 = v1746 / (1e-10f + as_f32((uint32_t)v1743));
                    v1748 = (v1745 - v1744) / f32_fma(v1746, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1743, v1743, 1, 2));
                    v1749 = (uint32_t)v1743;
                    v1750 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1748) ^ 0x80000000), v1748));
                    v1751 = (uint128_t)as_u32(as_f32((uint32_t)v1743) * 0.1f);
                    v1752 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1750, v1750, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1753 = (uint128_t)as_u32(0.55f * v1747);
                    v1754 = v_fmuladd32x4(v1752, v_shuffle32x4((uint128_t)as_u32(v1747), (uint128_t)as_u32(v1747), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1755 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1743), 0.55f, 0.45f));
                    v1731 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1754, v_shuffle32x4(v1751, v1751, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1754, v_shuffle32x4(v1749, v1749, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1730 & 0xff000000), 32, 32);
                    v1732 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1752, v_shuffle32x4(v1753, v1753, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1755, v1755, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1756 = *(ptr_u *)&local_d68[56];
                v1757 = *(uint64_u *)&local_c78[96] + v1127;
                *(uint64_u *)v1757 = v1731;
                *(uint32_u *)(v1757 + 8) = v1732;
                v1758 = v1756 + v1127;
                v1759 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1701 + 2800), 255.0f, 0.5f));
                v1760 = v1759 > 254 ? 255 : v1759;
                v1761 = *(ptr_u *)&local_c78[72];
                *(uint32_u *)(v1757 + 12) = ~(v1760 >> 31) & v1760;
                *(uint32_u *)(v1761 + v1127 + 12) = *(uint32_u *)(v1701 + 784);
                *(uint32_u *)(*(uint64_u *)&local_da0[16] + v1127 + 8) = *(uint32_u *)(v1701 + 1616);
                v1762 = sub_1455bf6d0((uint8_t)v1659);
                *(uint32_u *)(*(uint64_u *)&local_dd0[24] + v1127 + 8) = v1762;
                v1763 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1701 + 1232), 255.0f, 0.5f));
                v1764 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1701 + 1104), 255.0f, 0.5f));
                v1765 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1701 + 1360), 255.0f, 0.5f));
                v1766 = v1764 > 254 ? 255 : v1764;
                v1767 = v1763 > 254 ? 255 : v1763;
                v1768 = v1765 > 254 ? 255 : v1765;
                v1769 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1701 + 1488), 255.0f, 0.5f));
                v1770 = v1769 > 254 ? 255 : v1769;
                *(uint32_u *)(v1758 + 12) = ((~(v1766 >> 31) & v1766) << 24) | (~(v1770 >> 31) & v1770) | (((~(v1767 >> 31) & v1767) << 16) | ((~(v1768 >> 31) & v1768) << 8));
            }
            v972 = *(ptr_u *)&local_da0[48];
            if (*(uint64_u *)(v972 + v1434 + 72) == 0) goto continue_b2847;
            v1771 = *(uint32_u *)(local_e58 + v1127 + 796);
            v1772 = v1062 | 3;
            if (*(uint8_t *)(local_e58 + v1772 + 240) == 1) {
                v1773 = *(float_u *)(local_e58 + (v1772 << 2) + 1872);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1774 = (v1771 & 1) == 0;
                if (v1774) {
                    v1775 = 0x3f80000000000000;
                } else {
                    v1775 = 0xbf80000000000000;
                }
                if (v1774) {
                    v1776 = 0x3f800000;
                } else {
                    v1776 = u128(0x3f80000000000000, 0x3f800000);
                }
                if ((v1771 & 2) != 0) {
                    v1777 = (uint32_t)v1776;
                    v1778 = (uint32_t)v1775;
                    v1776 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1776, v1776, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1776, v1776, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1777, v1777, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                    v1775 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1775, v1775, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1775, v1775, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1778, v1778, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
                }
                v1779 = (uint64_t)local_e58 + (v1772 << 3);
                v1780 = *(uint32_u *)(v1779 + 3184);
                v1781 = *(uint32_u *)(v1779 + 3188);
                v1782 = f32_lessgreater(v1773, 0.0f);
                v1783 = *(uint32_u *)(v1779 + 2932);
                v1784 = *(uint32_u *)(v1779 + 2928);
                v1785 = (uint32_t)v_fcmp_une32x4(v1780, 0x3f800000) | (uint32_t)v_fcmp_une32x4(v1781, 0x3f800000);
                v1786 = (uint8_t)v_fcmp_une32x4(v1784, 0) | (uint8_t)v_fcmp_une32x4(v1783, 0);
                v1787 = ((v1785 | v1786 | (v1782 | f32_unordered(v1773, 0.0f))) & 1) == 0;
                if (v1787) {
                    v1788 = u128(0x3f800000, 0x0);
                } else {
                    v1789 = (uint32_t)v1776;
                    v1790 = (uint32_t)v1775;
                    v1776 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1776, v1776, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1776, v1776, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1789, v1789, 0, 0, 0, 0))));
                    v1775 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1775, v1775, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1775, v1775, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1790, v1790, 0, 0, 0, 0))));
                    v1788 = u128(0xbf0000003f800000, 0xbf000000bf000000);
                }
                if ((v1785 & 1) != 0) {
                    v1791 = v_shuffle32x4(v1780, v1780, 0, -1, -1, 4);
                    v1792 = (uint32_t)v1776;
                    v1793 = v_shuffle32x4(v1784, v1781, -1, 4, -1, -1);
                    v1794 = (uint32_t)v1775;
                    v1795 = (uint32_t)v1788;
                    v1776 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1776, v1776, 2, 2, 6, 6), v_fmuladd32x4(v1793, v_shuffle32x4(v1776, v1776, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1792, v1792, 0, 0, 0, 0), v1791)));
                    v1775 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1775, v1775, 2, 2, 6, 6), v_fmuladd32x4(v1793, v_shuffle32x4(v1775, v1775, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1794, v1794, 0, 0, 0, 0), v1791)));
                    v1788 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1788, v1788, 2, 2, 6, 6), v_fmuladd32x4(v1793, v_shuffle32x4(v1788, v1788, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1795, v1795, 0, 0, 0, 0), v1791)));
                }
                if ((v1786 & 1) != 0) {
                    v1796 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1784, v1783, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1784, 0, 1, 2, 4);
                    v1797 = (uint32_t)v1776;
                    v1798 = (uint32_t)v1775;
                    v1799 = (uint32_t)v1788;
                    v1776 = v_fmuladd32x4(v1796, v_shuffle32x4(v1776, v1776, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1776, v1776, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1797, v1797, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1775 = v_fmuladd32x4(v1796, v_shuffle32x4(v1775, v1775, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1775, v1775, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1798, v1798, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                    v1788 = v_fmuladd32x4(v1796, v_shuffle32x4(v1788, v1788, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1788, v1788, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1799, v1799, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                }
                if (v1782 || f32_unordered(v1773, 0.0f)) {
                    v1800 = cosf(v1773);
                    v1801 = sinf(v1773);
                    v1802 = v_shuffle32x4(v_shuffle32x4(v1801, v1800, 0, 4, -1, -1), v1801, 0, 1, -1, 4);
                    v1803 = (uint32_t)v1776;
                    v1804 = v_shuffle32x4(v_shuffle32x4(v1800, v1801 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1800, 0, 1, -1, 4);
                    v1805 = (uint32_t)v1775;
                    v1806 = (uint32_t)v1788;
                    v1776 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1776, v1776, 2, 2, 6, 6), v_fmuladd32x4(v1802, v_shuffle32x4(v1776, v1776, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1803, v1803, 0, 0, 0, 0), v1804)));
                    v1775 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1775, v1775, 2, 2, 6, 6), v_fmuladd32x4(v1802, v_shuffle32x4(v1775, v1775, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1805, v1805, 0, 0, 0, 0), v1804)));
                    v1788 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1788, v1788, 2, 2, 6, 6), v_fmuladd32x4(v1802, v_shuffle32x4(v1788, v1788, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1806, v1806, 0, 0, 0, 0), v1804)));
                    v1061 = *(uint128_t *)&local_da0[24];
                } else {
                    v1061 = *(uint128_t *)&local_da0[24];
                    if (v1787) goto L_b2840;
                }
                v1807 = (uint32_t)v1776;
                v1808 = (uint32_t)v1775;
                v1809 = (uint32_t)v1788;
                v1775 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1775, v1775, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1775, v1775, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1808, v1808, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                v1776 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1776, v1776, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1776, v1776, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1807, v1807, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
                v1788 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1788, v1788, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1788, v1788, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1809, v1809, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            L_b2840:
                v1810 = *(ptr_u *)&local_c78[120];
                v1811 = *(uint64_u *)&local_c78[56] + v1127;
                *(uint32_u *)v1811 = v1776;
                *(uint32_u *)(v1811 + 4) = v1775;
                *(uint32_u *)(v1811 + 8) = v1788;
                v1812 = v1810 + v1127;
                *(uint64_u *)v1812 = v_shuffle32x4(v1775, v1776, 5, 1, -1, -1);
                *(uint32_u *)(v1812 + 8) = (uint32_t)(v1788 >> 32);
            }
            v1813 = (uint64_t)local_e58 + (v1772 << 2);
            *(uint32_u *)(*(uint64_u *)&local_c78[120] + v1127 + 12) = *(uint32_u *)(v1813 + 912);
            v1814 = (uint64_t)local_e58 + (v1060 << 5);
            v1815 = *(uint32_u *)(v1814 + 2204);
            if (v1815 < 0x1000000) {
                v1816 = 0;
                v1817 = 0;
            } else {
                v1818 = v_sitof32x4(v_zext8to32x4(v1815));
                v1819 = v_fmuladd32x4(v1818, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1820 = (v1819 & *(uint128_u *)&local_e08[16]) | v1061;
                v1821 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1819), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1820, v_fmuladd32x4(v1820, v_fmuladd32x4(v1820, v_fmuladd32x4(v1820, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1820), v_sitof32x4(v_add32x4(v_lshr32x4(v1819, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1822 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1821));
                v1823 = v_fsub32x4(v1821, v_sitof32x4(v1822));
                v1824 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1818, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1818, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1823, v_fmuladd32x4(v1823, v_fmuladd32x4(v1823, v_fmuladd32x4(v1823, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1822, 23), v1061)));
                v1825 = v_fcmp_olt32x4(v1824, v_shuffle32x4(v1824, v1824, 2, 2, 6, 6));
                v1826 = v_select32x4(v_shuffle32x4(v1825, v1825, 1, 1, 5, 5), v_shuffle32x4(v1824, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1824, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1827 = (uint32_t)v_fcmp_olt32x4(v1824, v1826);
                v1828 = v_select32x4(v_shuffle32x4(v1827, v1827, 0, 0, 0, 0), v_shuffle32x4(v1826, v_shuffle32x4(v1824, v1826, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1824, v1826, 0, 0, 5, 4), v1826, 0, 2, 6, 4));
                v1829 = as_f32((uint32_t)v_shuffle32x4(v1828, v1828, 1, 1, 3, 3));
                v1830 = as_f32((uint32_t)v_shuffle32x4(v1828, v1828, 3, 3, 7, 7));
                v1831 = as_f32((uint32_t)v1828) - f32_min_x86(v1830, v1829);
                v1832 = v1831 / (1e-10f + as_f32((uint32_t)v1828));
                v1833 = (v1830 - v1829) / f32_fma(v1831, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1828, v1828, 1, 2));
                v1834 = (uint32_t)v1828;
                v1835 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1833) ^ 0x80000000), v1833));
                v1836 = (uint128_t)as_u32(as_f32((uint32_t)v1828) * 0.1f);
                v1837 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1835, v1835, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1838 = (uint128_t)as_u32(0.55f * v1832);
                v1839 = v_fmuladd32x4(v1837, v_shuffle32x4((uint128_t)as_u32(v1832), (uint128_t)as_u32(v1832), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1840 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1828), 0.55f, 0.45f));
                v1816 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1839, v_shuffle32x4(v1836, v1836, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1839, v_shuffle32x4(v1834, v1834, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1815 & 0xff000000), 32, 32);
                v1817 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1837, v_shuffle32x4(v1838, v1838, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1840, v1840, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1841 = *(uint64_u *)&local_e08[48] + v1127;
            *(uint64_u *)v1841 = v1816;
            *(uint32_u *)(v1841 + 8) = v1817;
            v1842 = *(uint32_u *)(v1814 + 2220);
            if (v1842 < 0x1000000) {
                v1843 = 0;
                v1844 = 0;
            } else {
                v1845 = v_sitof32x4(v_zext8to32x4(v1842));
                v1846 = v_fmuladd32x4(v1845, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1847 = (v1846 & *(uint128_u *)&local_e08[16]) | v1061;
                v1848 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1846), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1847, v_fmuladd32x4(v1847, v_fmuladd32x4(v1847, v_fmuladd32x4(v1847, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1847), v_sitof32x4(v_add32x4(v_lshr32x4(v1846, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1849 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1848));
                v1850 = v_fsub32x4(v1848, v_sitof32x4(v1849));
                v1851 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1845, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1845, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1850, v_fmuladd32x4(v1850, v_fmuladd32x4(v1850, v_fmuladd32x4(v1850, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v1849, 23), v1061)));
                v1852 = v_fcmp_olt32x4(v1851, v_shuffle32x4(v1851, v1851, 2, 2, 6, 6));
                v1853 = v_select32x4(v_shuffle32x4(v1852, v1852, 1, 1, 5, 5), v_shuffle32x4(v1851, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1851, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1854 = (uint32_t)v_fcmp_olt32x4(v1851, v1853);
                v1855 = v_select32x4(v_shuffle32x4(v1854, v1854, 0, 0, 0, 0), v_shuffle32x4(v1853, v_shuffle32x4(v1851, v1853, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1851, v1853, 0, 0, 5, 4), v1853, 0, 2, 6, 4));
                v1856 = as_f32((uint32_t)v_shuffle32x4(v1855, v1855, 1, 1, 3, 3));
                v1857 = as_f32((uint32_t)v_shuffle32x4(v1855, v1855, 3, 3, 7, 7));
                v1858 = as_f32((uint32_t)v1855) - f32_min_x86(v1857, v1856);
                v1859 = v1858 / (1e-10f + as_f32((uint32_t)v1855));
                v1860 = (v1857 - v1856) / f32_fma(v1858, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1855, v1855, 1, 2));
                v1861 = (uint32_t)v1855;
                v1862 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1860) ^ 0x80000000), v1860));
                v1863 = (uint128_t)as_u32(as_f32((uint32_t)v1855) * 0.1f);
                v1864 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1862, v1862, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1865 = (uint128_t)as_u32(0.55f * v1859);
                v1866 = v_fmuladd32x4(v1864, v_shuffle32x4((uint128_t)as_u32(v1859), (uint128_t)as_u32(v1859), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1867 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1855), 0.55f, 0.45f));
                v1843 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1866, v_shuffle32x4(v1863, v1863, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1866, v_shuffle32x4(v1861, v1861, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1842 & 0xff000000), 32, 32);
                v1844 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1864, v_shuffle32x4(v1865, v1865, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1867, v1867, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1868 = *(ptr_u *)&local_e08[48];
            v1869 = *(uint64_u *)&local_d68[40] + v1127;
            *(uint64_u *)v1869 = v1843;
            *(uint32_u *)(v1869 + 8) = v1844;
            v1431 = v1868 + v1127;
            v1870 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1813 + 2800), 255.0f, 0.5f));
            v1871 = v1870 > 254 ? 255 : v1870;
            v1872 = *(ptr_u *)&local_c78[56];
            *(uint32_u *)(v1869 + 12) = ~(v1871 >> 31) & v1871;
            *(uint32_u *)(v1872 + v1127 + 12) = *(uint32_u *)(v1813 + 784);
            *(uint32_u *)(*(uint64_u *)&local_da0[16] + v1127 + 12) = *(uint32_u *)(v1813 + 1616);
            v1873 = sub_1455bf6d0(v1771);
            *(uint32_u *)(*(uint64_u *)&local_dd0[24] + v1127 + 12) = v1873;
            v1874 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1813 + 1104), 255.0f, 0.5f));
            v1875 = v1874 > 254 ? 255 : v1874;
            v1876 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1813 + 1488), 255.0f, 0.5f));
            v1877 = v1876 > 254 ? 255 : v1876;
            v1878 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4((uint128_t)*(uint32_u *)(v1813 + 1232), (uint128_t)*(uint32_u *)(v1813 + 1360), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v1433 = (uint32_t)(v1878 >> 32) | ((uint32_t)v1878 | (((~(v1875 >> 31) & v1875) << 24) | (~(v1877 >> 31) & v1877)));
        }
        v1431->f0xc_32 = v1433;
    continue_b2847:
        v1060 = v1060 + 1;
    } while (v1060 != 8);
    return;
}
