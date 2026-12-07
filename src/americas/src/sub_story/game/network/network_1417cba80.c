#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/network/network_140c8b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_141b89c10.h"
#include "americas/src/sub_story/game/network/network_141b89d10.h"
#include "americas/src/sub_story/game/network/network_141b89e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf6b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf6d0.h"
#include "americas/src/sub_story/game/audio/audio_1455bf8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417cba80(void *a1, struct s_1417cbb00_0 *a2, struct s_1435aef90_0 *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    memcpy(a1, &g_148d455c8, 3840);
    sub_1417cbb00(a2, a3, a4, v3, v2, v1, a1, a1);
    return;
}

void sub_1417cbb00(struct s_1417cbb00_0 *a1, struct s_1435aef90_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1435aef90_1 *v1;
    void *v2, *v64, *v133, *v136, *v143, *v146, *v161, *v167, *v170, *v178, *v179, *v181, *v212, *v267,
        *v334, *v338, *v356, *v366, *v370, *v379, *v382, *v442, *v691, *v879, *v880, *v882, *v885, *v927,
        *v935, *v967, *v1056, *v1181, *v1183, *v1406, *v1454, *v1500, *v1502, *v1556, *v1558, *v1561,
        *v1615, *v1617, *v1671, *v1673, *v1676, *v1729, *v1731, *v1786, *v1788, *v1791, *v1844, *v1846,
        *v1901, *v1905;
    uint128_t v3, v6, v9, v14, v17, v20, v28, v35, v38, v41, v44, v47, v50, v52, v54, v57, v59, v61, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85, v86, v87, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v140, v144, v164, v168, v693, v1077, v1091, v1092, v1093, v1094, v1095,
        v1096, v1097, v1098, v1099, v1100, v1101, v1107, v1108, v1109, v1110, v1111, v1112, v1113, v1119,
        v1120, v1121, v1122, v1123, v1124, v1125, v1126, v1127, v1128, v1129, v1135, v1136, v1137, v1138,
        v1139, v1140, v1141, v1146, v1148, v1149, v1150, v1151, v1152, v1153, v1155, v1156, v1157, v1158,
        v1159, v1160, v1162, v1163, v1164, v1165, v1166, v1167, v1168, v1169, v1170, v1171, v1172, v1173,
        v1174, v1175, v1176, v1177, v1178, v1179, v1180, v1187, v1188, v1189, v1190, v1191, v1192, v1193,
        v1194, v1195, v1196, v1197, v1203, v1204, v1205, v1206, v1207, v1208, v1209, v1214, v1215, v1216,
        v1217, v1218, v1219, v1220, v1221, v1222, v1223, v1224, v1230, v1231, v1232, v1233, v1234, v1235,
        v1236, v1242, v1243, v1244, v1245, v1246, v1247, v1248, v1249, v1250, v1251, v1252, v1258, v1259,
        v1260, v1261, v1262, v1263, v1264, v1270, v1271, v1272, v1273, v1274, v1275, v1276, v1277, v1278,
        v1279, v1280, v1286, v1287, v1288, v1289, v1290, v1291, v1292, v1297, v1298, v1299, v1300, v1301,
        v1302, v1303, v1304, v1305, v1306, v1307, v1313, v1314, v1315, v1316, v1317, v1318, v1319, v1324,
        v1325, v1326, v1327, v1328, v1329, v1330, v1331, v1332, v1333, v1334, v1340, v1341, v1342, v1343,
        v1344, v1345, v1346, v1351, v1352, v1353, v1354, v1355, v1356, v1357, v1358, v1359, v1360, v1361,
        v1367, v1368, v1369, v1370, v1371, v1372, v1373, v1377, v1378, v1379, v1380, v1381, v1382, v1383,
        v1384, v1385, v1386, v1387, v1393, v1394, v1395, v1396, v1397, v1398, v1399, v1411, v1412, v1413,
        v1414, v1418, v1419, v1422, v1423, v1424, v1425, v1426, v1427, v1428, v1429, v1430, v1431, v1432,
        v1433, v1434, v1435, v1436, v1437, v1438, v1439, v1440, v1441, v1442, v1443, v1444, v1445, v1446,
        v1447, v1448, v1449, v1461, v1462, v1463, v1464, v1468, v1469, v1472, v1473, v1474, v1475, v1476,
        v1477, v1478, v1479, v1480, v1481, v1482, v1483, v1484, v1485, v1486, v1487, v1488, v1489, v1490,
        v1491, v1492, v1493, v1494, v1495, v1496, v1497, v1498, v1499, v1506, v1507, v1508, v1509, v1510,
        v1511, v1512, v1513, v1514, v1515, v1516, v1522, v1523, v1524, v1525, v1526, v1527, v1528, v1533,
        v1534, v1535, v1536, v1537, v1538, v1539, v1540, v1541, v1542, v1543, v1549, v1550, v1551, v1552,
        v1553, v1554, v1555, v1576, v1577, v1578, v1579, v1583, v1584, v1587, v1588, v1589, v1590, v1591,
        v1592, v1593, v1594, v1595, v1596, v1597, v1598, v1599, v1600, v1601, v1602, v1603, v1604, v1605,
        v1606, v1607, v1608, v1609, v1610, v1611, v1612, v1613, v1614, v1621, v1622, v1623, v1624, v1625,
        v1626, v1627, v1628, v1629, v1630, v1631, v1637, v1638, v1639, v1640, v1641, v1642, v1643, v1648,
        v1649, v1650, v1651, v1652, v1653, v1654, v1655, v1656, v1657, v1658, v1664, v1665, v1666, v1667,
        v1668, v1669, v1670, v1690, v1691, v1692, v1693, v1697, v1698, v1701, v1702, v1703, v1704, v1705,
        v1706, v1707, v1708, v1709, v1710, v1711, v1712, v1713, v1714, v1715, v1716, v1717, v1718, v1719,
        v1720, v1721, v1722, v1723, v1724, v1725, v1726, v1727, v1728, v1736, v1737, v1738, v1739, v1740,
        v1741, v1742, v1743, v1744, v1745, v1746, v1752, v1753, v1754, v1755, v1756, v1757, v1758, v1763,
        v1764, v1765, v1766, v1767, v1768, v1769, v1770, v1771, v1772, v1773, v1779, v1780, v1781, v1782,
        v1783, v1784, v1785, v1805, v1806, v1807, v1808, v1812, v1813, v1816, v1817, v1818, v1819, v1820,
        v1821, v1822, v1823, v1824, v1825, v1826, v1827, v1828, v1829, v1830, v1831, v1832, v1833, v1834,
        v1835, v1836, v1837, v1838, v1839, v1840, v1841, v1842, v1843, v1851, v1852, v1853, v1854, v1855,
        v1856, v1857, v1858, v1859, v1860, v1861, v1867, v1868, v1869, v1870, v1871, v1872, v1873, v1878,
        v1879, v1880, v1881, v1882, v1883, v1884, v1885, v1886, v1887, v1888, v1894, v1895, v1896, v1897,
        v1898, v1899, v1900, v1911;
    v256_t v4, v5, v7, v8, v10, v11, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v26, v27, v29,
        v30, v31, v32, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v53, v55, v56,
        v58, v60, v62, v63;
    uint64_t v23, v111, v130, v131, v132, v153, v154, v156, v177, v184, v185, v186, v188, v197, v200,
        v208, v211, v213, v215, v222, v223, v224, v226, v227, v229, v236, v238, v240, v243, v246, v249,
        v252, v257, v260, v262, v274, v275, v276, v285, v286, v288, v292, v297, v298, v299, v304, v305,
        v307, v318, v336, v337, v355, v358, v361, v363, v365, v368, v372, v374, v386, v388, v389, v390,
        v391, v392, v401, v402, v444, v469, v470, v472, v473, v506, v508, v509, v525, v527, v528, v548,
        v565, v566, v587, v642, v643, v662, v664, v667, v697, v714, v730, v741, v773, v774, v775, v789,
        v811, v812, v813, v814, v815, v816, v825, v828, v831, v834, v835, v837, v839, v841, v843, v845,
        v847, v849, v850, v852, v854, v856, v858, v860, v862, v864, v865, v867, v869, v871, v873, v875,
        v877, v881, v886, v887, v889, v892, v895, v898, v901, v904, v907, v910, v926, v936, v937, v938,
        v955, v990, v992, v993, v1029, v1053, v1054, v1055, v1058, v1061, v1064, v1067, v1075, v1076,
        v1078, v1079, v1081, v1084, v1085, v1086, v1087, v1089, v1115, v1117, v1142, v1143, v1145, v1154,
        v1182, v1184, v1185, v1210, v1212, v1237, v1239, v1240, v1265, v1267, v1293, v1295, v1320, v1322,
        v1347, v1349, v1374, v1376, v1400, v1402, v1403, v1405, v1409, v1415, v1450, v1455, v1456, v1457,
        v1465, v1501, v1504, v1529, v1531, v1557, v1562, v1571, v1572, v1580, v1616, v1619, v1644, v1646,
        v1672, v1677, v1687, v1694, v1730, v1732, v1734, v1759, v1761, v1787, v1792, v1802, v1809, v1845,
        v1847, v1849, v1874, v1876, v1902, v1906;
    uint32_t v65, v83, v84, v135, v137, v138, v139, v141, v142, v145, v147, v148, v149, v150, v151, v152,
        v155, v159, v160, v162, v163, v165, v166, v169, v171, v172, v173, v174, v175, v176, v182, v183,
        v190, v193, v194, v196, v198, v199, v210, v239, v242, v245, v248, v250, v256, v266, v278, v289,
        v315, v319, v339, v341, v343, v345, v347, v349, v378, v380, v395, v399, v405, v408, v411, v414,
        v417, v420, v422, v512, v516, v520, v524, v605, v608, v611, v614, v617, v620, v623, v626, v669,
        v672, v675, v678, v681, v684, v687, v690, v695, v731, v940, v943, v946, v949, v952, v995, v998,
        v1001, v1004, v1005, v1016, v1018, v1020, v1022, v1024, v1026, v1028, v1038, v1040, v1042, v1044,
        v1046, v1048, v1050, v1052, v1080, v1082, v1083, v1088, v1090, v1114, v1116, v1118, v1186, v1211,
        v1213, v1238, v1241, v1266, v1268, v1294, v1296, v1321, v1323, v1348, v1350, v1375, v1401, v1404,
        v1452, v1453, v1503, v1505, v1530, v1532, v1618, v1620, v1645, v1647, v1733, v1735, v1760, v1762,
        v1848, v1850, v1875, v1877;
    struct s_1417cbb00_33 *v67;
    struct s_1417cbb00_34 *v88;
    struct s_1417cbb00_35 *v115;
    struct s_1417cbb00_36 *v134;
    struct s_1417cbb00_37 *v157, *v158;
    struct s_1417cbb00_38 *v180;
    struct s_1417cbb00_39 *v187;
    struct s_1417cbb00_40 *v189;
    struct s_1417cbb00_41 *v191, *v195, *v201;
    bool v192, v423, v1269, v1410, v1420, v1421, v1460, v1470, v1471, v1575, v1585, v1586, v1689, v1699,
        v1700, v1804, v1814, v1815;
    uint8_t v202, v203, v204, v205, v206, v207, v216, v217, v218, v219, v220, v221, v230, v231, v232,
        v233, v234, v235, v241, v244, v247, v253, v254, v255, v263, v264, v265, v268, v269, v270, v271,
        v272, v273, v279, v280, v281, v282, v283, v284, v293, v294, v295, v300, v301, v302, v308, v309,
        v310, v311, v312, v313, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v335, v340, v342, v344, v346, v348, v350, v351, v352, v353, v354, v357, v362, v364,
        v367, v376, v387, v397, v403, v406, v409, v412, v415, v418, v421, v424, v425, v426, v427, v428,
        v429, v430, v431, v433, v434, v436, v437, v439, v440, v446, v447, v448, v449, v450, v451, v452,
        v455, v457, v459, v461, v463, v465, v467, v474, v475, v476, v477, v478, v479, v480, v481, v483,
        v484, v486, v487, v489, v490, v493, v495, v497, v499, v501, v503, v505, v510, v513, v514, v517,
        v518, v521, v522, v529, v530, v531, v532, v533, v534, v535, v536, v538, v539, v541, v542, v544,
        v545, v550, v552, v554, v556, v558, v560, v562, v567, v568, v569, v570, v571, v572, v573, v574,
        v576, v577, v579, v580, v582, v583, v588, v590, v592, v594, v596, v598, v600, v602, v606, v609,
        v612, v615, v618, v621, v624, v628, v630, v632, v634, v636, v638, v640, v644, v645, v646, v647,
        v648, v649, v650, v651, v653, v654, v656, v657, v659, v660, v670, v673, v676, v679, v682, v685,
        v688, v700, v702, v704, v706, v708, v710, v712, v716, v718, v720, v722, v724, v726, v728, v732,
        v733, v734, v735, v736, v737, v738, v743, v745, v747, v749, v751, v753, v755, v758, v760, v762,
        v764, v766, v768, v770, v776, v778, v779, v781, v782, v784, v785, v790, v791, v792, v793, v794,
        v795, v796, v798, v800, v802, v804, v806, v808, v810, v817, v818, v819, v820, v821, v822, v823,
        v824, v826, v827, v829, v830, v832, v833, v836, v838, v840, v842, v844, v846, v848, v851, v853,
        v855, v857, v859, v861, v863, v866, v868, v870, v872, v874, v876, v878, v884, v888, v890, v891,
        v893, v894, v896, v897, v899, v900, v902, v903, v905, v906, v908, v909, v911, v912, v913, v914,
        v915, v916, v917, v918, v919, v920, v921, v922, v923, v924, v925, v928, v929, v930, v931, v932,
        v933, v934, v939, v941, v942, v944, v945, v947, v948, v950, v951, v953, v954, v956, v957, v958,
        v959, v960, v961, v962, v963, v964, v965, v966, v968, v969, v970, v971, v972, v973, v974, v975,
        v976, v977, v978, v979, v980, v981, v982, v983, v984, v985, v986, v987, v988, v989, v994, v996,
        v997, v999, v1000, v1002, v1003, v1009, v1010, v1011, v1012, v1013, v1014, v1015, v1017, v1019,
        v1021, v1023, v1025, v1027, v1030, v1031, v1032, v1033, v1034, v1035, v1036, v1037, v1039, v1041,
        v1043, v1045, v1047, v1049, v1051, v1057, v1059, v1060, v1062, v1063, v1065, v1066, v1068, v1069,
        v1070, v1071, v1072, v1073, v1074, v1407, v1458, v1573, v1686, v1801;
    struct s_1417cbb00_43 *v209, *v258;
    struct s_1417cbb00_44 *v214;
    struct s_1417cbb00_45 *v225;
    struct s_1417cbb00_46 *v228;
    struct s_1417cbb00_48 *v237;
    struct s_1417cbb00_51 *v251;
    struct s_1417cbb00_50 *v259;
    struct s_1417cbb00_49 *v261;
    struct s_1417cbb00_52 *v277;
    struct s_1417cbb00_55 *v287;
    struct s_1417cbb00_56 *v290;
    struct s_1417cbb00_57 *v291;
    struct s_1417cbb00_59 *v296;
    struct s_1417cbb00_58 *v303;
    struct s_1417cbb00_60 *v306;
    struct s_1417cbb00_63 *v314, *v316, *v317, *v359;
    struct s_1417cbb00_65 *v360;
    struct s_1417cbb00_66 *v369, *v371, *v375;
    struct s_1417cbb00_68 *v373;
    struct s_1417cbb00_70 *v377, *v381, *v383, *v384, *v385;
    struct s_1417cbb00_72 *v393;
    struct s_1417cbb00_74 *v394, *v396, *v398, *v400, *v404, *v407, *v410, *v413, *v416, *v419, *v432,
        *v435, *v438, *v441;
    struct s_1417cbb00_75 *v443, *v445, *v453, *v454, *v456, *v458, *v460, *v462, *v464, *v466, *v468;
    struct s_1417cbb00_87 *v471, *v482, *v485, *v488, *v491, *v492, *v494, *v496, *v498, *v500, *v502,
        *v504;
    struct s_1417cbb00_96 *v507, *v511, *v515, *v519, *v523;
    struct s_1417cbb00_97 *v526, *v537, *v540, *v543, *v546;
    struct s_1417cbb00_98 *v547, *v549, *v551, *v553, *v555, *v557, *v559, *v561, *v563, *v564, *v575,
        *v578, *v581, *v584;
    struct s_1417cbb00_107 *v585;
    struct s_1417cbb00_108 *v586, *v589, *v591, *v593, *v595, *v597, *v599, *v601, *v603, *v604, *v607,
        *v610, *v613, *v616, *v619, *v622, *v625, *v627, *v629, *v631, *v633, *v635, *v637, *v639, *v641,
        *v652, *v655, *v658, *v661;
    struct s_1417cbb00_125 *v663;
    struct s_1417cbb00_128 *v665;
    struct s_1417cbb00_130 *v666, *v668, *v671, *v674, *v677, *v680, *v683, *v686, *v689;
    float v692, v1102, v1103, v1104, v1105, v1106, v1130, v1131, v1132, v1133, v1134, v1144, v1147, v1161,
        v1198, v1199, v1200, v1201, v1202, v1225, v1226, v1227, v1228, v1229, v1253, v1254, v1255, v1256,
        v1257, v1281, v1282, v1283, v1284, v1285, v1308, v1309, v1310, v1311, v1312, v1335, v1336, v1337,
        v1338, v1339, v1362, v1363, v1364, v1365, v1366, v1388, v1389, v1390, v1391, v1392, v1408, v1416,
        v1417, v1459, v1466, v1467, v1517, v1518, v1519, v1520, v1521, v1544, v1545, v1546, v1547, v1548,
        v1574, v1581, v1582, v1632, v1633, v1634, v1635, v1636, v1659, v1660, v1661, v1662, v1663, v1688,
        v1695, v1696, v1747, v1748, v1749, v1750, v1751, v1774, v1775, v1776, v1777, v1778, v1803, v1810,
        v1811, v1862, v1863, v1864, v1865, v1866, v1889, v1890, v1891, v1892, v1893;
    struct s_1417cbb00_131 *v694;
    struct s_1417cbb00_132 *v696, *v698, *v699, *v701, *v703, *v705, *v707, *v709, *v711;
    struct s_1417cbb00_141 *v713, *v715, *v717, *v719, *v721, *v723, *v725, *v727;
    struct s_1417cbb00_142 *v729, *v739, *v777, *v780, *v783, *v786, *v787;
    struct s_1417cbb00_157 *v740, *v742, *v744, *v746, *v748, *v750, *v752, *v754, *v756, *v757, *v759,
        *v761, *v763, *v765, *v767, *v769;
    struct s_1417cbb00_153 *v771;
    struct s_1417cbb00_154 *v772;
    struct s_1417cbb00_145 *v788, *v797, *v799, *v801, *v803, *v805, *v807, *v809;
    struct s_1417cbb00_182 *v883;
    struct s_1417cbb00_186 *v991;
    struct s_1417cbb00_187 *v1006, *v1007, *v1008;
    struct s_1417cbb00_194 *v1451;
    int32_t v1559, v1560, v1563, v1564, v1565, v1566, v1567, v1568, v1569, v1570, v1674, v1675, v1678,
        v1679, v1680, v1681, v1682, v1683, v1684, v1685, v1789, v1790, v1793, v1794, v1795, v1796, v1797,
        v1798, v1799, v1800, v1903, v1904, v1907, v1908, v1909, v1910;
    uint8_t local_e58[72];
    uint64_t local_e10;
    uint8_t local_e08[48];
    uint8_t local_dd0[88];
    uint8_t local_d78[152];
    uint64_t local_ce0;
    uint64_t local_cd8;
    uint32_t local_cd0;
    uint32_t local_ccc;
    uint8_t local_cc8[32];
    uint8_t local_ca8[344];
    uint32_t local_b50;
    uint32_t local_b4c;
    uint8_t local_b48[1600];
    uint8_t local_508[96];
    uint8_t local_4a8[64];
    uint8_t local_468[64];
    uint8_t local_428[64];
    uint8_t local_3e8[64];
    uint8_t local_3a8[128];
    uint8_t local_328[256];
    uint8_t local_228[320];

    v1 = (struct s_1435aef90_1 *)a7;
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_d78[16] = a4;
    sub_1435aef90(a2, v1);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xb3643800,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_cc8 = v256(0, 0, 0, 0);
    *(v256_u *)local_328 = v5;
    *(v256_u *)&local_328[32] = v5;
    *(v256_u *)&local_328[64] = v5;
    *(v256_u *)&local_328[96] = v5;
    *(v256_u *)&local_328[128] = v5;
    *(v256_u *)&local_328[160] = v5;
    *(v256_u *)&local_328[192] = v5;
    *(v256_u *)&local_ca8[48] = v5;
    *(v256_u *)&local_328[224] = v5;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x3c72fd1c,   &v6);
    v7 = zext256_32((uint32_t)v6);
    v8 = v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[1024] = v8;
    *(v256_u *)&local_b48[1056] = v8;
    *(v256_u *)&local_b48[1088] = v8;
    *(v256_u *)&local_e08[16] = v8;
    *(v256_u *)&local_b48[1120] = v8;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5bb20a63,   &v9);
    v10 = *(v256_u *)&local_ca8[48];
    v11 = *(v256_u *)&local_e08[16];
    v12 = zext256_32((uint32_t)v9);
    v13 = v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_dd0 = 0;
    *(v256_u *)local_228 = v13;
    *(v256_u *)&local_228[32] = v13;
    *(v256_u *)&local_228[64] = v13;
    *(v256_u *)&local_228[96] = v13;
    *(v256_u *)&local_228[128] = v13;
    *(v256_u *)&local_228[160] = v13;
    *(v256_u *)&local_228[192] = v13;
    *(v256_u *)local_428 = v13;
    *(v256_u *)&local_228[224] = v13;
    *(v256_u *)&local_428[32] = v13;
    *(v256_u *)local_3e8 = v10;
    *(v256_u *)&local_3e8[32] = v10;
    *(v256_u *)&local_ca8[296] = v11;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x2830b00c,   &v14);
    v15 = zext256_32((uint32_t)v14);
    v16 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
    local_cd8 = 0;
    *(v256_u *)local_468 = v16;
    *(v256_u *)&local_468[32] = v16;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x58645355,   &v17);
    v18 = zext256_32((uint32_t)v17);
    v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
    local_ce0 = 0;
    *(v256_u *)local_4a8 = v19;
    *(v256_u *)&local_4a8[32] = v19;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xcf86f980,   &v20);
    v21 = zext256_32((uint32_t)v20);
    v22 = v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)&local_ca8[160] = 0;
    *(v256_u *)&local_228[256] = v22;
    *(v256_u *)&local_228[288] = v22;
    v23 = sub_141b89e10(0x424ec6e2);
    *(uint64_u *)&local_e08[8] = 0;
    v24 = zext256_32((uint32_t)v23);
    *(v256_u *)&local_d78[64] = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
    v25 = zext256_32((uint32_t)sub_141b89e10(0x521acac3));
    *(v256_u *)&local_508[64] = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_d78[96] = v256(0, 0, 0, 0);
    sub_141b89d10(&local_b4c, 0xf574261b);
    v26 = zext256_32(local_b4c);
    v27 = v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_ca8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ca8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b48[256] = v27;
    *(v256_u *)&local_b48[288] = v27;
    *(v256_u *)&local_b48[320] = v27;
    *(v256_u *)&local_b48[1152] = v27;
    *(v256_u *)&local_b48[1184] = v27;
    *(v256_u *)&local_b48[1216] = v27;
    *(v256_u *)&local_b48[1248] = v27;
    *(v256_u *)&local_b48[1280] = v27;
    *(v256_u *)&local_b48[352] = v27;
    *(v256_u *)&local_b48[1312] = v27;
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
    *(v256_u *)&local_b48[1344] = v32;
    *(v256_u *)&local_b48[1376] = v32;
    *(v256_u *)&local_b48[1408] = v32;
    *(v256_u *)&local_b48[1440] = v32;
    *(v256_u *)&local_b48[1472] = v32;
    *(v256_u *)&local_b48[1504] = v32;
    *(v256_u *)&local_b48[1536] = v32;
    *(v256_u *)&local_b48[1568] = v32;
    v33 = zext256_32((uint32_t)sub_141b89e10(0x59303da7));
    v34 = v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_b48 = v34;
    *(v256_u *)&local_b48[32] = v34;
    *(v256_u *)&local_b48[64] = v34;
    *(v256_u *)&local_b48[96] = v34;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6f235650,   &v35);
    v36 = zext256_32((uint32_t)v35);
    v37 = v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[896] = v37;
    *(v256_u *)&local_b48[928] = v37;
    *(v256_u *)&local_b48[960] = v37;
    *(v256_u *)&local_b48[992] = v37;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa1d5d6a,   &v38);
    v39 = zext256_32((uint32_t)v38);
    v40 = v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[768] = v40;
    *(v256_u *)&local_b48[800] = v40;
    *(v256_u *)&local_b48[832] = v40;
    *(v256_u *)&local_b48[864] = v40;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x43e7be80,   &v41);
    v42 = zext256_32((uint32_t)v41);
    v43 = v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[640] = v43;
    *(v256_u *)&local_b48[672] = v43;
    *(v256_u *)&local_b48[704] = v43;
    *(v256_u *)&local_b48[736] = v43;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x349d273f,   &v44);
    v45 = zext256_32((uint32_t)v44);
    v46 = v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[512] = v46;
    *(v256_u *)&local_b48[544] = v46;
    *(v256_u *)&local_b48[576] = v46;
    *(v256_u *)&local_b48[608] = v46;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa63a0631,   &v47);
    v48 = zext256_32((uint32_t)v47);
    v49 = v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[384] = v49;
    *(v256_u *)&local_b48[416] = v49;
    *(v256_u *)&local_b48[448] = v49;
    *(v256_u *)&local_b48[480] = v49;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v50);
    v51 = zext256_32((uint32_t)v50);
    *(v256_u *)&local_ca8[264] = v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v52);
    v53 = zext256_32((uint32_t)v52);
    *(v256_u *)&local_ca8[232] = v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe15c39ae,   &v54);
    v55 = zext256_32((uint32_t)v54);
    v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_3a8 = v56;
    *(v256_u *)&local_3a8[32] = v56;
    *(v256_u *)&local_3a8[64] = v56;
    *(v256_u *)&local_3a8[96] = v56;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x1ae45d3,   &v57);
    v58 = zext256_32((uint32_t)v57);
    *(v256_u *)&local_ca8[168] = v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8bbce09b,   &v59);
    v60 = zext256_32((uint32_t)v59);
    *(v256_u *)&local_ca8[200] = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9dfe6abf,   &v61);
    v62 = zext256_32((uint32_t)v61);
    v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_e08 = 0;
    *(v256_u *)local_508 = v63;
    *(v256_u *)&local_508[32] = v63;
    v64 = v2 + 4;
    v65 = *(uint32_u *)v64;
    *(uint32_u *)&local_ca8[48] = v65;
    if ((int16_t)v65 <= -1) {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v66);
        v67 = (struct s_1417cbb00_33 *)a7;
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
    v83 = *(uint32_u *)&local_ca8[48];
    if ((int8_t)v83 > -1) {
        v84 = v83;
    } else {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v85);
        v86 = sinf(v85);
        v87 = cosf(v85);
        v88 = (struct s_1417cbb00_34 *)a7;
        v88->f0x190_32 = v87;
        v88->f0x194_32 = v86;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v89);
        v88->f0x198_32 = v89;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v90);
        v91 = sinf(v90);
        v88->f0x1a0_32 = (uint32_t)as_u128(cosf(v90));
        v88->f0x1a4_32 = v91;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v92);
        v88->f0x1a8_32 = v92;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v93);
        v94 = sinf(v93);
        v88->f0x1b0_32 = (uint32_t)as_u128(cosf(v93));
        v88->f0x1b4_32 = v94;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v95);
        v88->f0x1b8_32 = v95;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v96);
        v97 = sinf(v96);
        v88->f0x1c0_32 = (uint32_t)as_u128(cosf(v96));
        v88->f0x1c4_32 = v97;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v98);
        v88->f0x1c8_32 = v98;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v99);
        v100 = sinf(v99);
        v88->f0x1d0_32 = (uint32_t)as_u128(cosf(v99));
        v88->f0x1d4_32 = v100;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v101);
        v88->f0x1d8_32 = v101;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v102);
        v103 = sinf(v102);
        v88->f0x1e0_32 = (uint32_t)as_u128(cosf(v102));
        v88->f0x1e4_32 = v103;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v104);
        v88->f0x1e8_32 = v104;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v105);
        v106 = sinf(v105);
        v88->f0x1f0_32 = (uint32_t)as_u128(cosf(v105));
        v88->f0x1f4_32 = v106;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v107);
        v88->f0x1f8_32 = v107;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v108);
        v109 = sinf(v108);
        v88->f0x200_32 = (uint32_t)as_u128(cosf(v108));
        v88->f0x204_32 = v109;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v110);
        v88->f0x208_32 = v110;
        v84 = *(uint32_u *)v64;
    }
    v111 = a8;
    *(ptr_u *)&local_dd0[56] = v2;
    *(uint64_u *)&local_d78[8] = v111;
    if ((v84 >> 17) & 1) {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v112);
        v113 = sinf(v112);
        v114 = cosf(v112);
        v115 = (struct s_1417cbb00_35 *)a7;
        v115->f0x190_32 = v114;
        v115->f0x194_32 = v113;
        v115->f0x198_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v116);
        v117 = sinf(v116);
        v115->f0x1a0_32 = (uint32_t)as_u128(cosf(v116));
        v115->f0x1a4_32 = v117;
        v115->f0x1a8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v118);
        v119 = sinf(v118);
        v115->f0x1b0_32 = (uint32_t)as_u128(cosf(v118));
        v115->f0x1b4_32 = v119;
        v115->f0x1b8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v120);
        v121 = sinf(v120);
        v115->f0x1c0_32 = (uint32_t)as_u128(cosf(v120));
        v115->f0x1c4_32 = v121;
        v115->f0x1c8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v122);
        v123 = sinf(v122);
        v115->f0x1d0_32 = (uint32_t)as_u128(cosf(v122));
        v115->f0x1d4_32 = v123;
        v115->f0x1d8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v124);
        v125 = sinf(v124);
        v115->f0x1e0_32 = (uint32_t)as_u128(cosf(v124));
        v115->f0x1e4_32 = v125;
        v115->f0x1e8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v126);
        v127 = sinf(v126);
        v115->f0x1f0_32 = (uint32_t)as_u128(cosf(v126));
        v115->f0x1f4_32 = v127;
        v115->f0x1f8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v128);
        v129 = sinf(v128);
        v115->f0x200_32 = (uint32_t)as_u128(cosf(v128));
        v115->f0x204_32 = v129;
        v115->f0x208_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
    }
    v130 = a7;
    v131 = a8;
    *(ptr_u *)&local_dd0[48] = a1;
    *(uint64_u *)&local_d78[32] = v131 + 3648;
    *(uint64_u *)&local_dd0[64] = v130 + 144;
    *(uint64_u *)&local_d78[56] = v130 + 400;
    *(uint64_u *)&local_d78[136] = v130 + 16;
    *(uint64_u *)&local_d78[48] = v130 + 272;
    *(uint64_u *)&local_dd0[80] = v130 + 1936;
    *(uint64_u *)&local_d78[40] = v130 + 2064;
    v132 = 0;
    do {
        v133 = (void *)a1->f0x8_64;
        if (v133 == NULL) goto continue_b788;
        v134 = *(ptr_u *)&g_148d47538;
        v135 = v134->f0x10_32;
        if (v135 == 0) {
            v136 = (void *)v134->f0x18_64;
            v137 = v135 << 4;
        } else {
            v138 = *(uint32_u *)(v133 + (v132 << 2) + 8);
            v136 = (void *)v134->f0x18_64;
            v139 = v135 - 1;
            v140 = (uint8_t)v138 & 0x7f;
            v141 = v138 >> 7;
            for (;;) {
                v142 = v141 & v139;
                v143 = v136 + (uint64_t)v142 * 1424;
                v144 = *(uint128_t *)v143;
                v145 = movemask8x16(v_eq8x16(v144, v_shuffle8x16(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v145 != 0) {
                    v146 = v143 + 16;
                    v147 = (uint16_t)v145;
                    do {
                        v148 = ctz32(v147);
                        if (*(uint32_u *)(v146 + (uint64_t)v148 * 88) != v138) goto continue_1417cc78c;
                        v149 = v148 | (v142 << 4);
                        if (v149 == -1) {
                            v137 = v135 << 4;
                            goto L_b19;
                        }
                        v150 = v135 << 4;
                        if (v149 == v150) {
                            v137 = v149;
                            goto L_b19;
                        }
                        v137 = v149;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v136 + (uint64_t)(v137 >> 4) * 1424 + (v137 & 0xf)))) goto L_b19;
                            v151 = v137 + 1;
                            if (v150 == v151) {
                                v137 = v150;
                                goto L_b19;
                            }
                            v137 = v151;
                        }
                    continue_1417cc78c:
                        v152 = (v147 - 1) & v147;
                        v147 = v152;
                    } while (v147 != 0);
                }
                if (movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0)) != 0) break;
                v141 = v142 + 1;
            }
            v137 = v135 << 4;
        }
    L_b19:
        v153 = (uint64_t)(v135 & 0xfffffff) * 1424;
        v154 = v132 << 2;
        v155 = *(uint32_u *)(v133 + v154 + 40);
        v156 = (v137 & 0xf) * 88 + (uint64_t)(v137 >> 4) * 1424;
        v157 = v136 + v156 + 24;
        v158 = v156 != v153 ? v157 : NULL;
        if (v156 == v153 || v155 != 0) {
            v159 = v155;
            v157 = v158;
        } else {
            v159 = v158->f0x4_32;
        }
        if (v159 != 0) {
            v160 = v134->f0x0_32;
            if (v160 == 0) {
                v161 = (void *)v134->f0x8_64;
                v162 = v160 << 4;
            } else {
                v161 = (void *)v134->f0x8_64;
                v163 = v160 - 1;
                v164 = (uint8_t)v159 & 0x7f;
                v165 = v159 >> 7;
                for (;;) {
                    v166 = v165 & v163;
                    v167 = v161 + (uint64_t)v166 * 1040;
                    v168 = *(uint128_t *)v167;
                    v169 = movemask8x16(v_eq8x16(v168, v_shuffle8x16(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v169 != 0) {
                        v170 = v167 + 16;
                        v171 = (uint16_t)v169;
                        do {
                            v172 = ctz32(v171);
                            if (*(uint32_u *)(v170 + (v172 << 6)) != v159) goto continue_1417cc869;
                            v173 = v172 | (v166 << 4);
                            if (v173 == -1) {
                                v162 = v160 << 4;
                                goto L_b34;
                            }
                            v174 = v160 << 4;
                            if (v173 == v174) {
                                v162 = v173;
                                goto L_b34;
                            }
                            v162 = v173;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v161 + (uint64_t)(v162 >> 4) * 1040 + (v162 & 0xf)))) goto L_b34;
                                v175 = v162 + 1;
                                if (v174 == v175) {
                                    v162 = v174;
                                    goto L_b34;
                                }
                                v162 = v175;
                            }
                        continue_1417cc869:
                            v176 = (v171 - 1) & v171;
                            v171 = v176;
                        } while (v171 != 0);
                    }
                    if (movemask8x16(v_select8x16(v168, v_neg8x16(v168), v168) & v_ne8x16(v168, 0)) != 0) break;
                    v165 = v166 + 1;
                }
                v162 = v160 << 4;
            }
        L_b34:
            v177 = ((v162 & 0xf) << 6) + (uint64_t)(v162 >> 4) * 1040;
            if (v177 != (uint64_t)(v160 & 0xfffffff) * 1040) {
                v178 = v161 + v177;
                v179 = v178 + 40;
                v180 = *(ptr_u *)v179;
                v181 = v178 + 36;
                v182 = *(uint32_u *)v181;
                if (v182 != 0 && v180->f0x0_32 == 0x1ae45d3) {
                    if ((uint8_t)(v180->f0x8_8 + 1) <= 1 && (uint8_t)(v180->f0x9_8 + 1) <= 1) {
                        v183 = v180->f0x4_32;
                        *(uint8_t *)(local_e58 + v132 + 80) = 1;
                        *(uint32_u *)(local_e58 + v154 + 600) = v183;
                        v180 = (void *)v180 + 12;
                    }
                }
                local_e10 = (uint64_t)v180;
                v184 = v132 << 4;
                v185 = (uint64_t)v182 * 12;
                v186 = *(uint64_u *)&local_d78[32] + v184;
                if ((uint64_t)v180 != *(uint64_u *)v179 + v185 && v180->f0x0_32 == 0x37155582) {
                    if ((uint8_t)(v180->f0x8_8 + 1) <= 1 && (uint8_t)(v180->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(v186 + 12) = v180->f0x4_32;
                        v180 = (void *)v180 + 12;
                    }
                }
                local_e10 = (uint64_t)v180;
                if ((uint64_t)v180 != v185 + *(uint64_u *)v179 && v180->f0x0_32 == 0x6c75b6b2) {
                    if ((uint8_t)(v180->f0x8_8 + 1) <= 1 && (uint8_t)(v180->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(*(uint64_u *)&local_d78[136] + v184 + 8) = v180->f0x4_32;
                        v180 = (void *)v180 + 12;
                    }
                }
                local_e10 = (uint64_t)v180;
                sub_1435af030(&local_e10, v178 + 32, 0x71c79bb7, 1, 0, v186 + 4);
                v187 = (struct s_1417cbb00_39 *)local_e10;
                v188 = (uint64_t)*(uint32_u *)v181 * 12;
                if ((uint64_t)v187 != *(uint64_u *)v179 + v188 && v187->f0x0_32 == 0x99f21863) {
                    if ((uint8_t)(v187->f0x8_8 + 1) <= 1 && (uint8_t)(v187->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)v186 = v187->f0x4_32;
                        v187 = (void *)v187 + 12;
                    }
                }
                local_e10 = (uint64_t)v187;
                if ((uint64_t)v187 != v188 + *(uint64_u *)v179 && v187->f0x0_32 == 0xba09f178) {
                    if ((uint8_t)(v187->f0x8_8 + 1) <= 1 && (uint8_t)(v187->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(v184 + *(uint64_u *)&local_dd0[64]) = v187->f0x4_32;
                        v187 = (void *)v187 + 12;
                    }
                }
                local_e10 = (uint64_t)v187;
                if (*(uint32_u *)(v178 + 68) != 0) {
                    v189 = *(ptr_u *)(v178 + 72);
                    if (v189->f0x0_32 == 0x521acac3) {
                        if ((uint8_t)(v189->f0x8_8 + 1) <= 1 && (uint8_t)(v189->f0x9_8 + 1) <= 1) {
                            v190 = v189->f0x4_32;
                            *(uint8_t *)(local_e58 + v132 + 88) = 1;
                            *(uint32_u *)(local_e58 + v154 + 2448) = v190;
                        }
                    }
                }
            }
        }
        if (v157 == NULL) goto continue_b788;
        v191 = (struct s_1417cbb00_41 *)v157->f0x30_64;
        v192 = ((uint8_t)*(uint32_u *)&local_ca8[48] & 1) != 0;
        if (v192) {
            v193 = v157->f0x2c_32;
            if (v193 == 0) {
                v194 = 0;
                v195 = v191;
            } else if (v191->f0x0_32 != 0x2e48aaf6) {
                v194 = v193;
                v195 = v191;
            } else if ((uint8_t)(v191->f0x8_8 + 1) > 1) {
                v194 = v193;
                v195 = v191;
            } else if ((uint8_t)(v191->f0x9_8 + 1) > 1) {
                v194 = v193;
                v195 = v191;
            } else {
                *(uint32_u *)(local_e58 + (v132 << 4) + 784) = v191->f0x4_32;
                v194 = v157->f0x2c_32;
                v195 = (void *)v191 + 12;
            }
            if ((uint64_t)v195 != (uint64_t)v191 + (uint64_t)v194 * 12 && v195->f0x0_32 == 0x424ec6e2 && (uint8_t)(v195->f0x8_8 + 1) <= 1 && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
                v196 = v195->f0x4_32;
                *(uint8_t *)(local_e58 + v132 + 88) = 1;
                *(uint32_u *)(local_e58 + v154 + 288) = v196;
                v195 = (void *)v195 + 12;
            }
            v197 = 0;
        } else {
            v198 = v157->f0x2c_32;
            if (v198 == 0 || v191->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v191->f0x8_8 + 1) > 1) {
                v195 = v191;
            } else {
                v195 = (struct s_1417cbb00_41 *)((uint8_t)(v191->f0x9_8 + 1) > 1 ? (uint64_t)v191 : (uint64_t)v191 + 12);
            }
            if ((uint64_t)v195 != (uint64_t)v191 + (uint64_t)v198 * 12 && v195->f0x0_32 == 0x424ec6e2 && (uint8_t)(v195->f0x8_8 + 1) <= 1 && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
                v199 = v195->f0x4_32;
                *(uint8_t *)(local_e58 + v132 + 88) = 1;
                *(uint32_u *)(local_e58 + v154 + 288) = v199;
                v195 = (void *)v195 + 12;
            }
            v197 = (uint64_t)local_e58 + (v132 << 4) + 784;
        }
        v200 = v157->f0x2c_32;
        v201 = (void *)v191 + v200 * 12;
        if (v197 == 0) {
            if (v195 != v201 && v195->f0x0_32 == 0x59303da7 && (uint8_t)(v195->f0x8_8 + 1) <= 1) {
                v195 = (struct s_1417cbb00_41 *)((uint8_t)(v195->f0x9_8 + 1) < 2 ? (uint64_t)v195 + 12 : (uint64_t)v195);
            }
            if (v195 == v201) {
                v195 = v201;
            } else {
                if (v195->f0x0_32 == 0x59303da7) {
                    v202 = v195->f0x8_8;
                    if (v202 == 255 || v202 == 1) {
                        v195 = (struct s_1417cbb00_41 *)((uint8_t)(v195->f0x9_8 + 1) < 2 ? (uint64_t)v195 + 12 : (uint64_t)v195);
                    }
                }
                if (v195 == v201) {
                    v195 = v201;
                } else {
                    if (v195->f0x0_32 == 0x59303da7) {
                        v203 = v195->f0x8_8;
                        if (v203 == 255 || v203 == 2) {
                            v195 = (struct s_1417cbb00_41 *)((uint8_t)(v195->f0x9_8 + 1) < 2 ? (uint64_t)v195 + 12 : (uint64_t)v195);
                        }
                    }
                    if (v195 != v201) {
                        if (v195->f0x0_32 == 0x59303da7) {
                            v204 = v195->f0x8_8;
                            if (v204 == 255 || v204 == 3) {
                                v195 = (struct s_1417cbb00_41 *)((uint8_t)(v195->f0x9_8 + 1) > 1 ? (uint64_t)v195 : (uint64_t)v195 + 12);
                            }
                        }
                    }
                }
            }
        } else {
            if (v195 != v201 && v195->f0x0_32 == 0x59303da7 && (uint8_t)(v195->f0x8_8 + 1) <= 1 && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v197 = v195->f0x4_32;
                v200 = v157->f0x2c_32;
                v195 = (void *)v195 + 12;
            }
            if ((uint64_t)v195 != (uint64_t)v191 + v200 * 12 && v195->f0x0_32 == 0x59303da7) {
                v205 = v195->f0x8_8;
                if ((v205 == 255 || v205 == 1) && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v197 + 4) = v195->f0x4_32;
                    v200 = v157->f0x2c_32;
                    v195 = (void *)v195 + 12;
                }
            }
            if ((uint64_t)v195 != (uint64_t)v191 + v200 * 12 && v195->f0x0_32 == 0x59303da7) {
                v206 = v195->f0x8_8;
                if ((v206 == 255 || v206 == 2) && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v197 + 8) = v195->f0x4_32;
                    v195 = (void *)v195 + 12;
                    v200 = v157->f0x2c_32;
                }
            }
            if ((uint64_t)v195 != (uint64_t)v191 + v200 * 12 && v195->f0x0_32 == 0x59303da7) {
                v207 = v195->f0x8_8;
                if ((v207 == 255 || v207 == 3) && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v197 + 12) = v195->f0x4_32;
                    v200 = v157->f0x2c_32;
                    v195 = (void *)v195 + 12;
                }
            }
        }
        v208 = v132 << 4;
        *(uint64_u *)&local_dd0[8] = *(uint64_u *)&local_d78[56] + v208;
        if ((uint64_t)v195 != (uint64_t)v191 + v200 * 12 && v195->f0x0_32 == 0xb9db5f3d && (uint8_t)(v195->f0x8_8 + 1) <= 1 && (uint8_t)(v195->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[8] + 8) = v195->f0x4_32;
        }
        v209 = (struct s_1417cbb00_43 *)v157->f0x10_64;
        if (v157->f0xc_32 != 0 && v209->f0x0_32 == 0x1ae45d3 && (uint8_t)(v209->f0x8_8 + 1) <= 1 && (uint8_t)(v209->f0x9_8 + 1) <= 1) {
            v210 = v209->f0x4_32;
            *(uint8_t *)(local_e58 + v132 + 80) = 1;
            *(uint32_u *)(local_e58 + v154 + 600) = v210;
            v209 = (void *)v209 + 12;
        }
        v211 = *(uint64_u *)&local_d78[32];
        v212 = (void *)v157 + 8;
        local_e10 = (uint64_t)v209;
        v213 = v211 + v208 + 8;
        *(uint64_u *)&local_dd0[72] = v213;
        sub_1435af130(&local_e10, v212, 0x8d15d02, 1, 1, 0, 0, v213);
        *(uint64_u *)&local_e08[16] = v154;
        v214 = (struct s_1417cbb00_44 *)local_e10;
        v215 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if (v192) {
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a && (uint8_t)(v214->f0x8_8 + 1) <= 1) {
                v214 = (struct s_1417cbb00_44 *)((uint8_t)(v214->f0x9_8 + 1) < 2 ? (uint64_t)v214 + 12 : (uint64_t)v214);
            }
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a) {
                v216 = v214->f0x8_8;
                if (v216 == 255 || v216 == 1) {
                    v214 = (struct s_1417cbb00_44 *)((uint8_t)(v214->f0x9_8 + 1) < 2 ? (uint64_t)v214 + 12 : (uint64_t)v214);
                }
            }
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a) {
                v217 = v214->f0x8_8;
                if (v217 == 255 || v217 == 2) {
                    v214 = (struct s_1417cbb00_44 *)((uint8_t)(v214->f0x9_8 + 1) < 2 ? (uint64_t)v214 + 12 : (uint64_t)v214);
                }
            }
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a) {
                v218 = v214->f0x8_8;
                if (v218 == 255 || v218 == 3) {
                    v214 = (struct s_1417cbb00_44 *)((uint8_t)(v214->f0x9_8 + 1) < 2 ? (uint64_t)v214 + 12 : (uint64_t)v214);
                }
            }
        } else {
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a && (uint8_t)(v214->f0x8_8 + 1) <= 1 && (uint8_t)(v214->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1552) = v214->f0x4_32;
                v214 = (void *)v214 + 12;
            }
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a) {
                v219 = v214->f0x8_8;
                if ((v219 == 255 || v219 == 1) && (uint8_t)(v214->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1556) = v214->f0x4_32;
                    v214 = (void *)v214 + 12;
                }
            }
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a) {
                v220 = v214->f0x8_8;
                if ((v220 == 255 || v220 == 2) && (uint8_t)(v214->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1560) = v214->f0x4_32;
                    v214 = (void *)v214 + 12;
                }
            }
            if ((uint64_t)v214 != v215 && v214->f0x0_32 == 0xa1d5d6a) {
                v221 = v214->f0x8_8;
                if ((v221 == 255 || v221 == 3) && (uint8_t)(v214->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1564) = v214->f0x4_32;
                    v214 = (void *)v214 + 12;
                }
            }
        }
        local_e10 = (uint64_t)v214;
        sub_1435af130(&local_e10, v212, 0xe555ef5, 1, 1, 0, 0, 0);
        v222 = (uint64_t)local_e58 + v132;
        v223 = v222 + 136;
        v224 = (uint64_t)local_e58 + (v132 << 3);
        *(uint64_u *)&local_d78[144] = v223;
        sub_1435af2a0(&local_e10, v212, 0x105b83fa, 1, 1, 0, 0, v224 + 2672, v223);
        v225 = (struct s_1417cbb00_45 *)local_e10;
        v226 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if ((uint64_t)v225 != v226 && v225->f0x0_32 == 0x1b0b9800 && (uint8_t)(v225->f0x8_8 + 1) <= 1) {
            v225 = (struct s_1417cbb00_45 *)((uint8_t)(v225->f0x9_8 + 1) < 2 ? (uint64_t)v225 + 12 : (uint64_t)v225);
        }
        v227 = *(uint64_u *)&local_d78[136] + v208;
        *(uint64_u *)&local_dd0[24] = v227;
        if ((uint64_t)v225 != v226 && v225->f0x0_32 == 0x27b9b2fa && (uint8_t)(v225->f0x8_8 + 1) <= 1 && (uint8_t)(v225->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(v227 + 4) = v225->f0x4_32;
            v225 = (void *)v225 + 12;
        }
        local_e10 = (uint64_t)v225;
        sub_1435af2a0(&local_e10, v212, 0x2830b00c, 1, 1, 0, 0, v224 + 2544, v222 + 384);
        sub_1435af030(&local_e10, v212, 0x28b58568, 1, 0, 0);
        v228 = (struct s_1417cbb00_46 *)local_e10;
        v229 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if (v192) {
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f && (uint8_t)(v228->f0x8_8 + 1) <= 1) {
                v228 = (struct s_1417cbb00_46 *)((uint8_t)(v228->f0x9_8 + 1) < 2 ? (uint64_t)v228 + 12 : (uint64_t)v228);
            }
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f) {
                v230 = v228->f0x8_8;
                if (v230 == 255 || v230 == 1) {
                    v228 = (struct s_1417cbb00_46 *)((uint8_t)(v228->f0x9_8 + 1) < 2 ? (uint64_t)v228 + 12 : (uint64_t)v228);
                }
            }
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f) {
                v231 = v228->f0x8_8;
                if (v231 == 255 || v231 == 2) {
                    v228 = (struct s_1417cbb00_46 *)((uint8_t)(v228->f0x9_8 + 1) < 2 ? (uint64_t)v228 + 12 : (uint64_t)v228);
                }
            }
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f) {
                v232 = v228->f0x8_8;
                if (v232 == 255 || v232 == 3) {
                    v228 = (struct s_1417cbb00_46 *)((uint8_t)(v228->f0x9_8 + 1) < 2 ? (uint64_t)v228 + 12 : (uint64_t)v228);
                }
            }
        } else {
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f && (uint8_t)(v228->f0x8_8 + 1) <= 1 && (uint8_t)(v228->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1296) = v228->f0x4_32;
                v228 = (void *)v228 + 12;
            }
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f) {
                v233 = v228->f0x8_8;
                if ((v233 == 255 || v233 == 1) && (uint8_t)(v228->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1300) = v228->f0x4_32;
                    v228 = (void *)v228 + 12;
                }
            }
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f) {
                v234 = v228->f0x8_8;
                if ((v234 == 255 || v234 == 2) && (uint8_t)(v228->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1304) = v228->f0x4_32;
                    v228 = (void *)v228 + 12;
                }
            }
            if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x349d273f) {
                v235 = v228->f0x8_8;
                if ((v235 == 255 || v235 == 3) && (uint8_t)(v228->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1308) = v228->f0x4_32;
                    v228 = (void *)v228 + 12;
                }
            }
        }
        *(uint64_u *)&local_dd0[40] = *(uint64_u *)&local_d78[32] + v208;
        if ((uint64_t)v228 != v229 && v228->f0x0_32 == 0x37155582 && (uint8_t)(v228->f0x8_8 + 1) <= 1 && (uint8_t)(v228->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[40] + 12) = v228->f0x4_32;
            v228 = (void *)v228 + 12;
        }
        v236 = *(uint64_u *)&local_dd0[8];
        local_e10 = (uint64_t)v228;
        sub_1435af480(&local_e10, v212, 0x38a869cc, 1, 0, v236);
        v237 = (struct s_1417cbb00_48 *)local_e10;
        v238 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c && (uint8_t)(v237->f0x8_8 + 1) <= 1 && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
            v239 = v237->f0x4_32;
            v240 = *(uint64_u *)&local_e08[16];
            *(uint8_t *)(local_e58 + v240 + 400) = 1;
            *(uint32_u *)(local_e58 + (v240 << 2) + 1808) = v239;
            v237 = (void *)v237 + 12;
        }
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c) {
            v241 = v237->f0x8_8;
            if ((v241 == 255 || v241 == 1) && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
                v242 = v237->f0x4_32;
                v243 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v243 + 401) = 1;
                *(uint32_u *)(local_e58 + (v243 << 2) + 1812) = v242;
                v237 = (void *)v237 + 12;
            }
        }
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c) {
            v244 = v237->f0x8_8;
            if ((v244 == 255 || v244 == 2) && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
                v245 = v237->f0x4_32;
                v246 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v246 + 402) = 1;
                *(uint32_u *)(local_e58 + (v246 << 2) + 1816) = v245;
                v237 = (void *)v237 + 12;
            }
        }
        if ((uint64_t)v237 != v238 && v237->f0x0_32 == 0x3c72fd1c) {
            v247 = v237->f0x8_8;
            if ((v247 == 255 || v247 == 3) && (uint8_t)(v237->f0x9_8 + 1) <= 1) {
                v248 = v237->f0x4_32;
                v249 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v249 + 403) = 1;
                *(uint32_u *)(local_e58 + (v249 << 2) + 1820) = v248;
                v237 = (void *)v237 + 12;
            }
        }
        v250 = a5;
        local_e10 = (uint64_t)v237;
        sub_1435af560(&local_e10, v212, 0x42a9cc0c, v250, 1, 0, 0);
        if (v192) {
            v251 = (struct s_1417cbb00_51 *)local_e10;
            v252 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80 && (uint8_t)(v251->f0x8_8 + 1) <= 1) {
                v251 = (struct s_1417cbb00_51 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
            }
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80) {
                v253 = v251->f0x8_8;
                if (v253 == 255 || v253 == 1) {
                    v251 = (struct s_1417cbb00_51 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
                }
            }
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80) {
                v254 = v251->f0x8_8;
                if (v254 == 255 || v254 == 2) {
                    v251 = (struct s_1417cbb00_51 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
                }
            }
            if ((uint64_t)v251 != v252 && v251->f0x0_32 == 0x43e7be80) {
                v255 = v251->f0x8_8;
                if (v255 == 255 || v255 == 3) {
                    v251 = (struct s_1417cbb00_51 *)((uint8_t)(v251->f0x9_8 + 1) < 2 ? (uint64_t)v251 + 12 : (uint64_t)v251);
                }
            }
            v256 = a5;
            local_e10 = (uint64_t)v251;
            sub_1435af560(&local_e10, v212, 0x444977ac, v256, 1, 0, 0);
            v257 = v157->f0xc_32;
            v258 = (struct s_1417cbb00_43 *)v157->f0x10_64;
            v259 = (struct s_1417cbb00_50 *)local_e10;
            if ((uint64_t)v259 != (uint64_t)v258 + v257 * 12 && v259->f0x0_32 == 0x545a21f2 && (uint8_t)(v259->f0x8_8 + 1) <= 1 && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_d78[48] + v208) = v259->f0x4_32;
                v259 = (void *)v259 + 12;
            }
            v260 = 0;
        } else {
            v261 = (struct s_1417cbb00_49 *)local_e10;
            v262 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80 && (uint8_t)(v261->f0x8_8 + 1) <= 1 && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1424) = v261->f0x4_32;
                v261 = (void *)v261 + 12;
            }
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80) {
                v263 = v261->f0x8_8;
                if ((v263 == 255 || v263 == 1) && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1428) = v261->f0x4_32;
                    v261 = (void *)v261 + 12;
                }
            }
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80) {
                v264 = v261->f0x8_8;
                if ((v264 == 255 || v264 == 2) && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1432) = v261->f0x4_32;
                    v261 = (void *)v261 + 12;
                }
            }
            if ((uint64_t)v261 != v262 && v261->f0x0_32 == 0x43e7be80) {
                v265 = v261->f0x8_8;
                if ((v265 == 255 || v265 == 3) && (uint8_t)(v261->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1436) = v261->f0x4_32;
                    v261 = (void *)v261 + 12;
                }
            }
            v266 = a5;
            local_e10 = (uint64_t)v261;
            sub_1435af560(&local_e10, v212, 0x444977ac, v266, 1, 0, 0);
            v257 = v157->f0xc_32;
            v258 = (struct s_1417cbb00_43 *)v157->f0x10_64;
            v259 = (struct s_1417cbb00_50 *)local_e10;
            if ((uint64_t)v259 != (uint64_t)v258 + v257 * 12 && v259->f0x0_32 == 0x545a21f2 && (uint8_t)(v259->f0x8_8 + 1) <= 1 && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_d78[48] + v208) = v259->f0x4_32;
                v259 = (void *)v259 + 12;
            }
            v260 = (uint64_t)local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 912;
        }
        v267 = (void *)v258 + v257 * 12;
        if (v260 == 0) {
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269 && (uint8_t)(v259->f0x8_8 + 1) <= 1) {
                v259 = (struct s_1417cbb00_50 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v268 = v259->f0x8_8;
                if (v268 == 255 || v268 == 1) {
                    v259 = (struct s_1417cbb00_50 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
                }
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v269 = v259->f0x8_8;
                if (v269 == 255 || v269 == 2) {
                    v259 = (struct s_1417cbb00_50 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
                }
            }
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v270 = v259->f0x8_8;
                if (v270 == 255 || v270 == 3) {
                    v259 = (struct s_1417cbb00_50 *)((uint8_t)(v259->f0x9_8 + 1) < 2 ? (uint64_t)v259 + 12 : (uint64_t)v259);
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
            if (v259 != v267 && v259->f0x0_32 == 0x568fd269) {
                v273 = v259->f0x8_8;
                if ((v273 == 255 || v273 == 3) && (uint8_t)(v259->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v260 + 12) = v259->f0x4_32;
                    v259 = (void *)v259 + 12;
                }
            }
        }
        v274 = *(uint64_u *)&local_e08[16];
        local_e10 = (uint64_t)v259;
        v275 = (uint64_t)local_e58 + v274 + 400;
        sub_1435af2a0(&local_e10, v212, 0x58645355, 1, 1, 0, 0, v224 + 2480, v222 + 376);
        sub_1435af2a0(&local_e10, v212, 0x5bb20a63, 4, 1, 1, 1, local_e58 + (v274 << 3) + 3120, v275);
        v276 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        *(uint64_u *)&local_d78[24] = *(uint64_u *)&local_dd0[64] + v208;
        v277 = (struct s_1417cbb00_52 *)local_e10;
        if ((uint64_t)v277 != v276) {
            if (v277->f0x0_32 == 0x5eebed48 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_d78[24] + 8) = v277->f0x4_32;
                v277 = (void *)v277 + 12;
            }
        }
        if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x64d0df37 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
            v278 = v277->f0x4_32;
            *(uint8_t *)v223 = 1;
            *(uint32_u *)(local_e58 + v154 + 728) = v278;
            v277 = (void *)v277 + 12;
        }
        if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[24] + 8) = v277->f0x4_32;
            v277 = (void *)v277 + 12;
        }
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650 && (uint8_t)(v277->f0x8_8 + 1) <= 1) {
                v277 = (struct s_1417cbb00_52 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
            }
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650) {
                v279 = v277->f0x8_8;
                if (v279 == 255 || v279 == 1) {
                    v277 = (struct s_1417cbb00_52 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
                }
            }
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650) {
                v280 = v277->f0x8_8;
                if (v280 == 255 || v280 == 2) {
                    v277 = (struct s_1417cbb00_52 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
                }
            }
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650) {
                v281 = v277->f0x8_8;
                if (v281 == 255 || v281 == 3) {
                    v277 = (struct s_1417cbb00_52 *)((uint8_t)(v277->f0x9_8 + 1) < 2 ? (uint64_t)v277 + 12 : (uint64_t)v277);
                }
            }
        } else {
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650 && (uint8_t)(v277->f0x8_8 + 1) <= 1 && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1680) = v277->f0x4_32;
                v277 = (void *)v277 + 12;
            }
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650) {
                v282 = v277->f0x8_8;
                if ((v282 == 255 || v282 == 1) && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1684) = v277->f0x4_32;
                    v277 = (void *)v277 + 12;
                }
            }
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650) {
                v283 = v277->f0x8_8;
                if ((v283 == 255 || v283 == 2) && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1688) = v277->f0x4_32;
                    v277 = (void *)v277 + 12;
                }
            }
            if ((uint64_t)v277 != v276 && v277->f0x0_32 == 0x6f235650) {
                v284 = v277->f0x8_8;
                if ((v284 == 255 || v284 == 3) && (uint8_t)(v277->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1692) = v277->f0x4_32;
                    v277 = (void *)v277 + 12;
                }
            }
        }
        v285 = *(uint64_u *)&local_dd0[40];
        local_e10 = (uint64_t)v277;
        v286 = v285 + 4;
        *(uint64_u *)&local_dd0[24] = v286;
        sub_1435af030(&local_e10, v212, 0x71c79bb7, 1, 0, v286);
        sub_1435af2a0(&local_e10, v212, 0x79ffce9a, 1, 1, 0, 0, v224 + 2608, *(uint64_u *)&local_d78[144]);
        sub_1435af780(&local_e10, v212, 0x83472381, 1, 1, 0, 0, 0);
        v287 = (struct s_1417cbb00_55 *)local_e10;
        v288 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0x8bbce09b && (uint8_t)(v287->f0x8_8 + 1) <= 1 && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
            v289 = v287->f0x4_32;
            *(uint8_t *)(v222 + 80) = 1;
            *(uint32_u *)(local_e58 + v154 + 632) = v289;
            v287 = (void *)v287 + 12;
        }
        if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0x99f21863 && (uint8_t)(v287->f0x8_8 + 1) <= 1 && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
            *(uint32_u *)*(uint64_u *)&local_dd0[40] = v287->f0x4_32;
            v287 = (void *)v287 + 12;
        }
        local_e10 = (uint64_t)v287;
        sub_1435af2a0(&local_e10, v212, 0x9dfe6abf, 1, 1, 0, 0, v224 + 2384, v222 + 80);
        v290 = (struct s_1417cbb00_56 *)local_e10;
        if ((uint64_t)v290 != (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64 && v290->f0x0_32 == 0x9e64d03b && (uint8_t)(v290->f0x8_8 + 1) <= 1 && (uint8_t)(v290->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(local_e58 + v154 + 664) = v290->f0x4_32;
            v290 = (void *)v290 + 12;
        }
        local_e10 = (uint64_t)v290;
        sub_1435af8f0(&local_e10, v212, 0xa0c31b78, 2, 1, 1, 0, 0);
        sub_1435af780(&local_e10, v212, 0xa1997d41, 1, 1, 0, 0, *(uint64_u *)&local_dd0[72]);
        v291 = (struct s_1417cbb00_57 *)local_e10;
        v292 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631 && (uint8_t)(v291->f0x8_8 + 1) <= 1) {
                v291 = (struct s_1417cbb00_57 *)((uint8_t)(v291->f0x9_8 + 1) < 2 ? (uint64_t)v291 + 12 : (uint64_t)v291);
            }
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631) {
                v293 = v291->f0x8_8;
                if (v293 == 255 || v293 == 1) {
                    v291 = (struct s_1417cbb00_57 *)((uint8_t)(v291->f0x9_8 + 1) < 2 ? (uint64_t)v291 + 12 : (uint64_t)v291);
                }
            }
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631) {
                v294 = v291->f0x8_8;
                if (v294 == 255 || v294 == 2) {
                    v291 = (struct s_1417cbb00_57 *)((uint8_t)(v291->f0x9_8 + 1) < 2 ? (uint64_t)v291 + 12 : (uint64_t)v291);
                }
            }
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631) {
                v295 = v291->f0x8_8;
                if (v295 == 255 || v295 == 3) {
                    v291 = (struct s_1417cbb00_57 *)((uint8_t)(v291->f0x9_8 + 1) < 2 ? (uint64_t)v291 + 12 : (uint64_t)v291);
                }
            }
            local_e10 = (uint64_t)v291;
            sub_1435af2a0(&local_e10, v212, 0xb3643800, 4, 1, 1, 0, 0, v275);
            v296 = (struct s_1417cbb00_59 *)local_e10;
            v297 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
            if ((uint64_t)v296 == v297) {
                a1 = *(ptr_u *)&local_dd0[48];
            } else {
                a1 = *(ptr_u *)&local_dd0[48];
                if (v296->f0x0_32 == 0xb3ddec4e && (uint8_t)(v296->f0x8_8 + 1) <= 1 && (uint8_t)(v296->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 912) = v296->f0x4_32;
                    v296 = (void *)v296 + 12;
                }
            }
            if ((uint64_t)v296 != v297 && v296->f0x0_32 == 0xba09f178 && (uint8_t)(v296->f0x8_8 + 1) <= 1 && (uint8_t)(v296->f0x9_8 + 1) <= 1) {
                *(uint32_u *)*(uint64_u *)&local_d78[24] = v296->f0x4_32;
                v296 = (void *)v296 + 12;
            }
            v298 = *(uint64_u *)&local_dd0[72];
            local_e10 = (uint64_t)v296;
            sub_1435af8f0(&local_e10, v212, 0xbc31b153, 1, 1, 0, 0, v298);
            sub_1435af8f0(&local_e10, v212, 0xc6646f71, 1, 1, 0, 0, 0);
            sub_1435af780(&local_e10, v212, 0xcc2ba0a3, 2, 1, 1, 0, 0);
            sub_1435af2a0(&local_e10, v212, 0xcf86f980, 1, 1, 0, 0, v224 + 3376, v222 + 592);
            sub_1435af480(&local_e10, v212, 0xd72bfa2c, 1, 0, *(uint64_u *)&local_dd0[8]);
            sub_1435af130(&local_e10, v212, 0xdeb59310, 2, 1, 1, 0, 0);
            v299 = 0;
        } else {
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631 && (uint8_t)(v291->f0x8_8 + 1) <= 1 && (uint8_t)(v291->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1168) = v291->f0x4_32;
                v291 = (void *)v291 + 12;
            }
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631) {
                v300 = v291->f0x8_8;
                if ((v300 == 255 || v300 == 1) && (uint8_t)(v291->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1172) = v291->f0x4_32;
                    v291 = (void *)v291 + 12;
                }
            }
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631) {
                v301 = v291->f0x8_8;
                if ((v301 == 255 || v301 == 2) && (uint8_t)(v291->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1176) = v291->f0x4_32;
                    v291 = (void *)v291 + 12;
                }
            }
            if ((uint64_t)v291 != v292 && v291->f0x0_32 == 0xa63a0631) {
                v302 = v291->f0x8_8;
                if ((v302 == 255 || v302 == 3) && (uint8_t)(v291->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1180) = v291->f0x4_32;
                    v291 = (void *)v291 + 12;
                }
            }
            local_e10 = (uint64_t)v291;
            sub_1435af2a0(&local_e10, v212, 0xb3643800, 4, 1, 1, 0, local_e58 + (*(uint64_u *)&local_e08[16] << 3) + 2864, v275);
            v303 = (struct s_1417cbb00_58 *)local_e10;
            v304 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
            if ((uint64_t)v303 == v304) {
                a1 = *(ptr_u *)&local_dd0[48];
            } else {
                a1 = *(ptr_u *)&local_dd0[48];
                if (v303->f0x0_32 == 0xb3ddec4e && (uint8_t)(v303->f0x8_8 + 1) <= 1) {
                    v303 = (struct s_1417cbb00_58 *)((uint8_t)(v303->f0x9_8 + 1) < 2 ? (uint64_t)v303 + 12 : (uint64_t)v303);
                }
            }
            if ((uint64_t)v303 != v304 && v303->f0x0_32 == 0xba09f178 && (uint8_t)(v303->f0x8_8 + 1) <= 1 && (uint8_t)(v303->f0x9_8 + 1) <= 1) {
                *(uint32_u *)*(uint64_u *)&local_d78[24] = v303->f0x4_32;
                v303 = (void *)v303 + 12;
            }
            v305 = *(uint64_u *)&local_dd0[72];
            local_e10 = (uint64_t)v303;
            sub_1435af8f0(&local_e10, v212, 0xbc31b153, 1, 1, 0, 0, v305);
            sub_1435af8f0(&local_e10, v212, 0xc6646f71, 1, 1, 0, 0, 0);
            sub_1435af780(&local_e10, v212, 0xcc2ba0a3, 2, 1, 1, 0, 0);
            sub_1435af2a0(&local_e10, v212, 0xcf86f980, 1, 1, 0, 0, v224 + 3376, v222 + 592);
            sub_1435af480(&local_e10, v212, 0xd72bfa2c, 1, 0, *(uint64_u *)&local_dd0[8]);
            sub_1435af130(&local_e10, v212, 0xdeb59310, 2, 1, 1, 0, 0);
            v299 = (uint64_t)local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 2736;
        }
        v306 = (struct s_1417cbb00_60 *)local_e10;
        v307 = (uint64_t)v157->f0xc_32 * 12 + v157->f0x10_64;
        if (v299 == 0) {
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae && (uint8_t)(v306->f0x8_8 + 1) <= 1) {
                v306 = (struct s_1417cbb00_60 *)((uint8_t)(v306->f0x9_8 + 1) < 2 ? (uint64_t)v306 + 12 : (uint64_t)v306);
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae) {
                v308 = v306->f0x8_8;
                if (v308 == 255 || v308 == 1) {
                    v306 = (struct s_1417cbb00_60 *)((uint8_t)(v306->f0x9_8 + 1) < 2 ? (uint64_t)v306 + 12 : (uint64_t)v306);
                }
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae) {
                v309 = v306->f0x8_8;
                if (v309 == 255 || v309 == 2) {
                    v306 = (struct s_1417cbb00_60 *)((uint8_t)(v306->f0x9_8 + 1) < 2 ? (uint64_t)v306 + 12 : (uint64_t)v306);
                }
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae) {
                v310 = v306->f0x8_8;
                if (v310 == 255 || v310 == 3) {
                    v306 = (struct s_1417cbb00_60 *)((uint8_t)(v306->f0x9_8 + 1) < 2 ? (uint64_t)v306 + 12 : (uint64_t)v306);
                }
            }
        } else {
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae && (uint8_t)(v306->f0x8_8 + 1) <= 1 && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v299 = v306->f0x4_32;
                v306 = (void *)v306 + 12;
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae) {
                v311 = v306->f0x8_8;
                if ((v311 == 255 || v311 == 1) && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v299 + 4) = v306->f0x4_32;
                    v306 = (void *)v306 + 12;
                }
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae) {
                v312 = v306->f0x8_8;
                if ((v312 == 255 || v312 == 2) && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v299 + 8) = v306->f0x4_32;
                    v306 = (void *)v306 + 12;
                }
            }
            if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe15c39ae) {
                v313 = v306->f0x8_8;
                if ((v313 == 255 || v313 == 3) && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v299 + 12) = v306->f0x4_32;
                    v306 = (void *)v306 + 12;
                }
            }
        }
        if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe208e0c6 && (uint8_t)(v306->f0x8_8 + 1) <= 1 && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[8] + 8) = v306->f0x4_32;
            v306 = (void *)v306 + 12;
        }
        if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xe2990fcc && (uint8_t)(v306->f0x8_8 + 1) <= 1 && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(local_e58 + v154 + 696) = v306->f0x4_32;
            v306 = (void *)v306 + 12;
        }
        if ((uint64_t)v306 != v307 && v306->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v306->f0x8_8 + 1) <= 1 && (uint8_t)(v306->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_d78[24] + 4) = v306->f0x4_32;
            v306 = (void *)v306 + 12;
        }
        local_e10 = (uint64_t)v306;
        v314 = (struct s_1417cbb00_63 *)v157->f0x20_64;
        v315 = v157->f0x1c_32;
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if (v315 == 0 || v314->f0x0_32 != 0x587b7f6d || (uint8_t)(v314->f0x8_8 + 1) > 1) {
                v316 = v314;
            } else {
                v316 = (struct s_1417cbb00_63 *)((uint8_t)(v314->f0x9_8 + 1) > 1 ? (uint64_t)v314 : (uint64_t)v314 + 12);
            }
            v317 = (void *)v314 + (uint64_t)v315 * 12;
            if (v316 == v317) {
                v318 = v315;
                v319 = v318;
            } else {
                if (v316->f0x0_32 == 0x587b7f6d) {
                    v320 = v316->f0x8_8;
                    if (v320 == 255 || v320 == 1) {
                        v316 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) < 2 ? (uint64_t)v316 + 12 : (uint64_t)v316);
                    }
                }
                if (v316 == v317) {
                    v318 = v315;
                    v319 = v318;
                } else {
                    if (v316->f0x0_32 == 0x587b7f6d) {
                        v321 = v316->f0x8_8;
                        if (v321 == 255 || v321 == 2) {
                            v316 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) < 2 ? (uint64_t)v316 + 12 : (uint64_t)v316);
                        }
                    }
                    if (v316 == v317) {
                        v318 = v315;
                        v319 = v318;
                    } else {
                        if (v316->f0x0_32 == 0x587b7f6d) {
                            v322 = v316->f0x8_8;
                            if (v322 == 255 || v322 == 3) {
                                v316 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) < 2 ? (uint64_t)v316 + 12 : (uint64_t)v316);
                            }
                        }
                        if (v316 == v317) {
                            v318 = v315;
                            v319 = v318;
                        } else {
                            if (v316->f0x0_32 == 0x587b7f6d) {
                                v323 = v316->f0x8_8;
                                if (v323 == 255 || v323 == 4) {
                                    v316 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) < 2 ? (uint64_t)v316 + 12 : (uint64_t)v316);
                                }
                            }
                            if (v316 == v317) {
                                v318 = v315;
                                v319 = v318;
                            } else {
                                if (v316->f0x0_32 == 0x587b7f6d) {
                                    v324 = v316->f0x8_8;
                                    if (v324 == 255 || v324 == 5) {
                                        v316 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) < 2 ? (uint64_t)v316 + 12 : (uint64_t)v316);
                                    }
                                }
                                if (v316 == v317) {
                                    v318 = v315;
                                    v319 = v318;
                                } else {
                                    if (v316->f0x0_32 == 0x587b7f6d) {
                                        v325 = v316->f0x8_8;
                                        if (v325 == 255 || v325 == 6) {
                                            v316 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) < 2 ? (uint64_t)v316 + 12 : (uint64_t)v316);
                                        }
                                    }
                                    if (v316 == v317) {
                                        v318 = v315;
                                        v317 = v316;
                                        v319 = v315;
                                    } else if (v316->f0x0_32 != 0x587b7f6d) {
                                        v318 = v315;
                                        v317 = v316;
                                        v319 = v315;
                                    } else {
                                        v326 = v316->f0x8_8;
                                        if (v326 == 255 || v326 == 7) {
                                            v318 = v315;
                                            v317 = (struct s_1417cbb00_63 *)((uint8_t)(v316->f0x9_8 + 1) > 1 ? (uint64_t)v316 : (uint64_t)v316 + 12);
                                            v319 = v318;
                                        } else {
                                            v318 = v315;
                                            v317 = v316;
                                            v319 = v315;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (v315 == 0) {
                v319 = 0;
                v317 = v314;
            } else if (v314->f0x0_32 != 0x587b7f6d) {
                v319 = v315;
                v317 = v314;
            } else if ((uint8_t)(v314->f0x8_8 + 1) > 1) {
                v319 = v315;
                v317 = v314;
            } else if ((uint8_t)(v314->f0x9_8 + 1) > 1) {
                v319 = v315;
                v317 = v314;
            } else {
                *(uint32_u *)(local_e58 + (v132 << 5) + 2128) = v314->f0x4_32;
                v319 = v157->f0x1c_32;
                v317 = (void *)v314 + 12;
            }
            v318 = v319;
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v327 = v317->f0x8_8;
                if ((v327 == 255 || v327 == 1) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2132) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v328 = v317->f0x8_8;
                if ((v328 == 255 || v328 == 2) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2136) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v329 = v317->f0x8_8;
                if ((v329 == 255 || v329 == 3) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2140) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v330 = v317->f0x8_8;
                if ((v330 == 255 || v330 == 4) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2144) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v331 = v317->f0x8_8;
                if ((v331 == 255 || v331 == 5) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2148) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v332 = v317->f0x8_8;
                if ((v332 == 255 || v332 == 6) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2152) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v318 * 12 && v317->f0x0_32 == 0x587b7f6d) {
                v333 = v317->f0x8_8;
                if ((v333 == 255 || v333 == 7) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2156) = v317->f0x4_32;
                    v318 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                    v319 = v318;
                }
            }
        }
        v334 = (void *)v314 + v318 * 12;
        if (v317 != v334 && v317->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v317->f0x8_8 + 1) <= 1) {
            v317 = (struct s_1417cbb00_63 *)((uint8_t)(v317->f0x9_8 + 1) < 2 ? (uint64_t)v317 + 12 : (uint64_t)v317);
        }
        if (v317 != v334 && v317->f0x0_32 == 0xb5b4d917 && (uint8_t)(v317->f0x8_8 + 1) <= 1 && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a7 + 3644) = v317->f0x4_32;
            v319 = v157->f0x1c_32;
            v317 = (void *)v317 + 12;
        }
        v335 = *(uint8_t *)&local_ca8[48] & 1;
        v336 = v319;
        *(ptr_u *)local_d78 = v317;
        v337 = (v132 << 1) + v154;
        v338 = (void *)v314 + v336 * 12;
        if (v335 != 0) {
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da && (uint8_t)(v317->f0x8_8 + 1) <= 1 && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                v339 = v317->f0x4_32;
                *(uint8_t *)(local_e58 + v337 + 432) = 1;
                *(uint32_u *)(local_e58 + (v337 << 2) + 1936) = v339;
                v336 = v157->f0x1c_32;
                v317 = (void *)v317 + 12;
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v336 * 12 && v317->f0x0_32 == 0xdc2f61da) {
                v340 = v317->f0x8_8;
                if ((v340 == 255 || v340 == 1) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    v341 = v317->f0x4_32;
                    *(uint8_t *)(local_e58 + v337 + 433) = 1;
                    *(uint32_u *)(local_e58 + (v337 << 2) + 1940) = v341;
                    v336 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v336 * 12 && v317->f0x0_32 == 0xdc2f61da) {
                v342 = v317->f0x8_8;
                if ((v342 == 255 || v342 == 2) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    v343 = v317->f0x4_32;
                    *(uint8_t *)(local_e58 + v337 + 434) = 1;
                    *(uint32_u *)(local_e58 + (v337 << 2) + 1944) = v343;
                    v336 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v336 * 12 && v317->f0x0_32 == 0xdc2f61da) {
                v344 = v317->f0x8_8;
                if ((v344 == 255 || v344 == 3) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    v345 = v317->f0x4_32;
                    *(uint8_t *)(local_e58 + v337 + 435) = 1;
                    *(uint32_u *)(local_e58 + (v337 << 2) + 1948) = v345;
                    v336 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v336 * 12 && v317->f0x0_32 == 0xdc2f61da) {
                v346 = v317->f0x8_8;
                if ((v346 == 255 || v346 == 4) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    v347 = v317->f0x4_32;
                    *(uint8_t *)(local_e58 + v337 + 436) = 1;
                    *(uint32_u *)(local_e58 + (v337 << 2) + 1952) = v347;
                    v336 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                }
            }
            if ((uint64_t)v317 != (uint64_t)v314 + v336 * 12 && v317->f0x0_32 == 0xdc2f61da) {
                v348 = v317->f0x8_8;
                if ((v348 == 255 || v348 == 5) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    v349 = v317->f0x4_32;
                    *(uint8_t *)(local_e58 + v337 + 437) = 1;
                    *(uint32_u *)(local_e58 + (v337 << 2) + 1956) = v349;
                    v336 = v157->f0x1c_32;
                    v317 = (void *)v317 + 12;
                }
            }
        } else {
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da && (uint8_t)(v317->f0x8_8 + 1) <= 1 && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                *(uint8_t *)(local_e58 + v337 + 432) = 1;
                v317 = (void *)v317 + 12;
            }
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da) {
                v350 = v317->f0x8_8;
                if ((v350 == 255 || v350 == 1) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v337 + 433) = 1;
                    v317 = (void *)v317 + 12;
                }
            }
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da) {
                v351 = v317->f0x8_8;
                if ((v351 == 255 || v351 == 2) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v337 + 434) = 1;
                    v317 = (void *)v317 + 12;
                }
            }
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da) {
                v352 = v317->f0x8_8;
                if ((v352 == 255 || v352 == 3) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v337 + 435) = 1;
                    v317 = (void *)v317 + 12;
                }
            }
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da) {
                v353 = v317->f0x8_8;
                if ((v353 == 255 || v353 == 4) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v337 + 436) = 1;
                    v317 = (void *)v317 + 12;
                }
            }
            if (v317 != v338 && v317->f0x0_32 == 0xdc2f61da) {
                v354 = v317->f0x8_8;
                if ((v354 == 255 || v354 == 5) && (uint8_t)(v317->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v337 + 437) = 1;
                    v317 = (void *)v317 + 12;
                }
            }
        }
        v355 = *(uint64_u *)&local_dd0[24];
        v356 = (void *)v314 + v336 * 12;
        if (v317 != v356 && v317->f0x0_32 == 0xdf293ca1 && (uint8_t)(v317->f0x8_8 + 1) <= 1) {
            v317 = (struct s_1417cbb00_63 *)((uint8_t)(v317->f0x9_8 + 1) < 2 ? (uint64_t)v317 + 12 : (uint64_t)v317);
        }
        if (v317 != v356 && v317->f0x0_32 == 0xdf293ca1) {
            v357 = v317->f0x8_8;
            if (v357 == 255 || v357 == 1) {
                v317 = (struct s_1417cbb00_63 *)((uint8_t)(v317->f0x9_8 + 1) < 2 ? (uint64_t)v317 + 12 : (uint64_t)v317);
            }
        }
        *(ptr_u *)local_d78 = v317;
        sub_1435afa60(local_d78, (void *)v157 + 24, 1, 0, v355);
        v358 = v157->f0x1c_32;
        v359 = (struct s_1417cbb00_63 *)v157->f0x20_64;
        v360 = *(ptr_u *)local_d78;
        if ((uint64_t)v360 != (uint64_t)v359 + v358 * 12 && v360->f0x0_32 == 0xf574261b && (uint8_t)(v360->f0x8_8 + 1) <= 1 && (uint8_t)(v360->f0x9_8 + 1) <= 1) {
            v361 = *(uint64_u *)&local_e08[16];
            *(uint32_u *)(local_e58 + (v361 << 2) + 1040) = v360->f0x4_32;
            *(uint8_t *)(local_e58 + v361 + 320) = 1;
            v358 = v157->f0x1c_32;
            v360 = (void *)v360 + 12;
        }
        if ((uint64_t)v360 != (uint64_t)v359 + v358 * 12 && v360->f0x0_32 == 0xf574261b) {
            v362 = v360->f0x8_8;
            if ((v362 == 255 || v362 == 1) && (uint8_t)(v360->f0x9_8 + 1) <= 1) {
                v363 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v363 << 2) + 1044) = v360->f0x4_32;
                *(uint8_t *)(local_e58 + v363 + 321) = 1;
                v358 = v157->f0x1c_32;
                v360 = (void *)v360 + 12;
            }
        }
        if ((uint64_t)v360 != (uint64_t)v359 + v358 * 12 && v360->f0x0_32 == 0xf574261b) {
            v364 = v360->f0x8_8;
            if ((v364 == 255 || v364 == 2) && (uint8_t)(v360->f0x9_8 + 1) <= 1) {
                v365 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v365 << 2) + 1048) = v360->f0x4_32;
                *(uint8_t *)(local_e58 + v365 + 322) = 1;
                v358 = v157->f0x1c_32;
                v360 = (void *)v360 + 12;
            }
        }
        v366 = *(ptr_u *)&local_d78[40];
        if ((uint64_t)v360 != (uint64_t)v359 + v358 * 12 && v360->f0x0_32 == 0xf574261b) {
            v367 = v360->f0x8_8;
            if ((v367 == 255 || v367 == 3) && (uint8_t)(v360->f0x9_8 + 1) <= 1) {
                v368 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v368 << 2) + 1052) = v360->f0x4_32;
                *(uint8_t *)(local_e58 + v368 + 323) = 1;
            }
        }
        v369 = *(ptr_u *)&g_149f361d0;
        v370 = (void *)a1 + v132 * 56;
        v371 = *(ptr_u *)(v370 + 24);
        v372 = *(uint64_u *)&g_14a943aa8;
        *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v208) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v371 == NULL ? (uint64_t)v369 : (uint64_t)v371) + 40) + 24) - v372) >> 5);
        v373 = *(ptr_u *)(v370 + 32);
        if (v373 == NULL) {
            v373 = *(ptr_u *)&g_14a958678;
        }
        v374 = *(uint64_u *)&local_dd0[80] + v208;
        *(uint32_u *)(v374 + 4) = (uint32_t)((*(uint64_u *)(v373->f0x28_64 + 24) - v372) >> 5);
        v375 = *(ptr_u *)(v370 + 40);
        v376 = *(uint8_t *)&local_ca8[48] & 1;
        *(uint32_u *)(v374 + 8) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v375 != NULL ? (uint64_t)v375 : (uint64_t)v369) + 40) + 24) - v372) >> 5);
        *(uint32_u *)(v374 + 12) = *(uint32_u *)(*(uint64_u *)&local_d78[16] + v154);
        v377 = *(ptr_u *)(v370 + 48);
        if (v376 != 0) {
            if (v377 == NULL) {
                v378 = *(uint32_u *)&g_148d7ab78;
            } else {
                v378 = (*(uint64_u *)(v377->f0x28_64 + 24) - v372) >> 5;
            }
            v379 = v366 + v208;
            *(uint32_u *)v379 = v378;
            *(uint64_u *)(v379 + 4) = 0;
            v380 = 0;
        } else {
            v381 = *(ptr_u *)&g_14a958670;
            v382 = v366 + v208;
            *(uint32_u *)v382 = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v377 == NULL ? (uint64_t)v381 : (uint64_t)v377) + 40) + 24) - v372) >> 5);
            v383 = *(ptr_u *)(v370 + 56);
            *(uint32_u *)(v382 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v383 == NULL ? (uint64_t)v381 : (uint64_t)v383) + 40) + 24) - v372) >> 5);
            v384 = *(ptr_u *)(v370 + 64);
            *(uint32_u *)(v382 + 8) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v384 == NULL ? (uint64_t)v381 : (uint64_t)v384) + 40) + 24) - v372) >> 5);
            v385 = *(ptr_u *)(v370 + 72);
            v380 = (*(uint64_u *)(*(uint64_u *)((v385 == NULL ? (uint64_t)v381 : (uint64_t)v385) + 40) + 24) - v372) >> 5;
        }
        v386 = *(uint64_u *)&local_e08[16];
        *(uint32_u *)(v366 + v208 + 12) = v380;
        v387 = *(uint8_t *)(local_e58 + v386 + 321);
        if (v387 == 1 && *(uint8_t *)(v222 + 88) == 1 && a8 != 0 && (*(uint32_u *)(local_e58 + v154 + 288) & 0x200000) != 0) {
            v388 = *(uint64_u *)&local_e08[16];
            v389 = v388 | 1;
            *(uint8_t *)(local_e58 + (v388 | 2) + 320) = v387;
            v390 = (uint64_t)local_e58 + v388;
            *(uint8_t *)(local_e58 + v389 + 320) = *(uint8_t *)(v390 + 320);
            v391 = (uint64_t)local_e58 + (v388 << 2);
            v392 = *(uint64_u *)(v391 + 1040);
            *(uint8_t *)(v390 + 323) = v387;
            *(uint64_u *)(local_e58 + (v389 << 2) + 1040) = v392;
            *(uint32_u *)(v391 + 1052) = (uint32_t)(v392 >> 32);
        }
    continue_b788:
        v132 = v132 + 1;
    } while (v132 != 8);
    v393 = *(ptr_u *)&local_dd0[56];
    *(uint32_u *)(a7 + 3600) = v393->f0x4_32;
    v394 = (struct s_1417cbb00_74 *)v393->f0x70_64;
    local_e10 = (uint64_t)v394;
    v395 = v393->f0x6c_32;
    v396 = (void *)v394 + (uint64_t)v395 * 12;
    if (v395 == 0) {
        v397 = *(uint32_u *)&local_ca8[48];
    } else {
        v397 = *(uint32_u *)&local_ca8[48];
        if (v394->f0x0_32 == 0x1ae45d3) {
            if ((uint8_t)(v394->f0x8_8 + 1) <= 1 && (uint8_t)(v394->f0x9_8 + 1) <= 1) {
                v398 = (void *)v394 + 12;
                local_e10 = (uint64_t)v398;
                v399 = v394->f0x4_32;
                *(uint8_t *)local_e08 = 1;
                *(uint32_u *)&local_ca8[168] = v399;
                v394 = v398;
            }
        }
    }
    if (v394 == v396) {
        v400 = v396;
        v401 = 0;
        v402 = (uint64_t)&local_b48[780];
    } else {
        if (v394->f0x0_32 == 0x1ae45d3) {
            if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                v403 = v394->f0x9_8;
                if (v403 == 255 || v403 == 1) {
                    v404 = (void *)v394 + 12;
                    local_e10 = (uint64_t)v404;
                    v405 = v394->f0x4_32;
                    *(uint8_t *)&local_e08[1] = 1;
                    *(uint32_u *)&local_ca8[172] = v405;
                    v394 = v404;
                }
            }
        }
        if (v394 == v396) {
            v400 = v396;
            v401 = 0;
            v402 = (uint64_t)&local_b48[780];
        } else {
            if (v394->f0x0_32 == 0x1ae45d3) {
                if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                    v406 = v394->f0x9_8;
                    if (v406 == 255 || v406 == 2) {
                        v407 = (void *)v394 + 12;
                        local_e10 = (uint64_t)v407;
                        v408 = v394->f0x4_32;
                        *(uint8_t *)&local_e08[2] = 1;
                        *(uint32_u *)&local_ca8[176] = v408;
                        v394 = v407;
                    }
                }
            }
            if (v394 == v396) {
                v400 = v396;
                v401 = 0;
                v402 = (uint64_t)&local_b48[780];
            } else {
                if (v394->f0x0_32 == 0x1ae45d3) {
                    if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                        v409 = v394->f0x9_8;
                        if (v409 == 255 || v409 == 3) {
                            v410 = (void *)v394 + 12;
                            local_e10 = (uint64_t)v410;
                            v411 = v394->f0x4_32;
                            *(uint8_t *)&local_e08[3] = 1;
                            *(uint32_u *)&local_ca8[180] = v411;
                            v394 = v410;
                        }
                    }
                }
                if (v394 == v396) {
                    v400 = v396;
                    v401 = 0;
                    v402 = (uint64_t)&local_b48[780];
                } else {
                    if (v394->f0x0_32 == 0x1ae45d3) {
                        if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                            v412 = v394->f0x9_8;
                            if (v412 == 255 || v412 == 4) {
                                v413 = (void *)v394 + 12;
                                local_e10 = (uint64_t)v413;
                                v414 = v394->f0x4_32;
                                *(uint8_t *)&local_e08[4] = 1;
                                *(uint32_u *)&local_ca8[184] = v414;
                                v394 = v413;
                            }
                        }
                    }
                    if (v394 == v396) {
                        v400 = v396;
                        v401 = 0;
                        v402 = (uint64_t)&local_b48[780];
                    } else {
                        if (v394->f0x0_32 == 0x1ae45d3) {
                            if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                                v415 = v394->f0x9_8;
                                if (v415 == 255 || v415 == 5) {
                                    v416 = (void *)v394 + 12;
                                    local_e10 = (uint64_t)v416;
                                    v417 = v394->f0x4_32;
                                    *(uint8_t *)&local_e08[5] = 1;
                                    *(uint32_u *)&local_ca8[188] = v417;
                                    v394 = v416;
                                }
                            }
                        }
                        if (v394 == v396) {
                            v400 = v396;
                            v401 = 0;
                            v402 = (uint64_t)&local_b48[780];
                        } else {
                            if (v394->f0x0_32 == 0x1ae45d3) {
                                if ((uint8_t)(v394->f0x8_8 + 1) <= 1) {
                                    v418 = v394->f0x9_8;
                                    if (v418 == 255 || v418 == 6) {
                                        v419 = (void *)v394 + 12;
                                        local_e10 = (uint64_t)v419;
                                        v420 = v394->f0x4_32;
                                        *(uint8_t *)&local_e08[6] = 1;
                                        *(uint32_u *)&local_ca8[192] = v420;
                                        v394 = v419;
                                    }
                                }
                            }
                            if (v394 == v396) {
                                v400 = v394;
                                v401 = 0;
                                v402 = (uint64_t)&local_b48[780];
                            } else if (v394->f0x0_32 != 0x1ae45d3) {
                                v400 = v394;
                                v401 = 0;
                                v402 = (uint64_t)&local_b48[780];
                            } else if ((uint8_t)(v394->f0x8_8 + 1) > 1) {
                                v400 = v394;
                                v401 = 0;
                                v402 = (uint64_t)&local_b48[780];
                            } else {
                                v421 = v394->f0x9_8;
                                if (v421 == 255 || v421 == 7) {
                                    v400 = (void *)v394 + 12;
                                    local_e10 = (uint64_t)v400;
                                    v422 = v394->f0x4_32;
                                    *(uint8_t *)&local_e08[7] = 1;
                                    *(uint32_u *)&local_ca8[196] = v422;
                                    v401 = 0;
                                    v402 = (uint64_t)&local_b48[780];
                                } else {
                                    v400 = v394;
                                    v401 = 0;
                                    v402 = (uint64_t)&local_b48[780];
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    do {
        v423 = (v397 & 1) != 0;
        if (v423) {
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a && (uint8_t)(v400->f0x8_8 + 1) <= 1 && (v424 = v400->f0x9_8, ((v424 != 255) & (v401 != v424)) == 0)) {
                v400 = (void *)v400 + 12;
                local_e10 = (uint64_t)v400;
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v425 = v400->f0x8_8;
                if ((v425 == 255 || v425 == 1) && (v426 = v400->f0x9_8, ((v426 != 255) & (v401 != v426)) == 0)) {
                    v400 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v400;
                }
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v427 = v400->f0x8_8;
                if ((v427 == 255 || v427 == 2) && (v428 = v400->f0x9_8, ((v428 != 255) & (v401 != v428)) == 0)) {
                    v400 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v400;
                }
            }
            if (v400 == v396 || v400->f0x0_32 != 0xa1d5d6a) goto continue_b887;
            v429 = v400->f0x8_8;
            if ((v429 == 255 || v429 == 3) && (v430 = v400->f0x9_8, ((v430 != 255) & (v401 != v430)) == 0)) {
                v400 = (void *)v400 + 12;
                local_e10 = (uint64_t)v400;
            }
        } else {
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a && (uint8_t)(v400->f0x8_8 + 1) <= 1 && (v431 = v400->f0x9_8, ((v431 != 255) & (v401 != v431)) == 0)) {
                v432 = (void *)v400 + 12;
                local_e10 = (uint64_t)v432;
                *(uint32_u *)(v402 - 12) = v400->f0x4_32;
                v400 = v432;
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v433 = v400->f0x8_8;
                if ((v433 == 255 || v433 == 1) && (v434 = v400->f0x9_8, ((v434 != 255) & (v401 != v434)) == 0)) {
                    v435 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v435;
                    *(uint32_u *)(v402 - 8) = v400->f0x4_32;
                    v400 = v435;
                }
            }
            if (v400 != v396 && v400->f0x0_32 == 0xa1d5d6a) {
                v436 = v400->f0x8_8;
                if ((v436 == 255 || v436 == 2) && (v437 = v400->f0x9_8, ((v437 != 255) & (v401 != v437)) == 0)) {
                    v438 = (void *)v400 + 12;
                    local_e10 = (uint64_t)v438;
                    *(uint32_u *)(v402 - 4) = v400->f0x4_32;
                    v400 = v438;
                }
            }
            if (v400 == v396 || v400->f0x0_32 != 0xa1d5d6a) goto continue_b887;
            v439 = v400->f0x8_8;
            if ((v439 == 255 || v439 == 3) && (v440 = v400->f0x9_8, ((v440 != 255) & (v401 != v440)) == 0)) {
                v441 = (void *)v400 + 12;
                local_e10 = (uint64_t)v441;
                *(uint32_u *)v402 = v400->f0x4_32;
                v400 = v441;
            }
        }
    continue_b887:
        v401 = v401 + 1;
        v402 = v402 + 16;
    } while (v401 != 8);
    v442 = (void *)v393 + 104;
    sub_1435af130(&local_e10, v442, 0xe555ef5, 1, 8, 0, 4, 0);
    sub_1435af2a0(&local_e10, v442, 0x105b83fa, 1, 8, 0, 1, local_3e8, local_dd0);
    v443 = (struct s_1417cbb00_75 *)local_e10;
    v444 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x14320490 && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v445 = (void *)v443 + 12;
        local_e10 = (uint64_t)v445;
        *(uint32_u *)(a8 + 3836) = v443->f0x4_32;
        v443 = v445;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v443 = (void *)v443 + 12;
        local_e10 = (uint64_t)v443;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v446 = v443->f0x9_8;
        if (v446 == 255 || v446 == 1) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v447 = v443->f0x9_8;
        if (v447 == 255 || v447 == 2) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v448 = v443->f0x9_8;
        if (v448 == 255 || v448 == 3) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v449 = v443->f0x9_8;
        if (v449 == 255 || v449 == 4) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v450 = v443->f0x9_8;
        if (v450 == 255 || v450 == 5) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v451 = v443->f0x9_8;
        if (v451 == 255 || v451 == 6) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x1b0b9800 && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v452 = v443->f0x9_8;
        if (v452 == 255 || v452 == 7) {
            v443 = (void *)v443 + 12;
            local_e10 = (uint64_t)v443;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x22a03a4c && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v453 = (void *)v443 + 12;
        local_e10 = (uint64_t)v453;
        *(uint32_u *)(a8 + 3828) = v443->f0x4_32;
        v443 = v453;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        v454 = (void *)v443 + 12;
        local_e10 = (uint64_t)v454;
        *(uint32_u *)(a7 + 20) = v443->f0x4_32;
        v443 = v454;
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v455 = v443->f0x9_8;
        if (v455 == 255 || v455 == 1) {
            v456 = (void *)v443 + 12;
            local_e10 = (uint64_t)v456;
            *(uint32_u *)(a7 + 36) = v443->f0x4_32;
            v443 = v456;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v457 = v443->f0x9_8;
        if (v457 == 255 || v457 == 2) {
            v458 = (void *)v443 + 12;
            local_e10 = (uint64_t)v458;
            *(uint32_u *)(a7 + 52) = v443->f0x4_32;
            v443 = v458;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v459 = v443->f0x9_8;
        if (v459 == 255 || v459 == 3) {
            v460 = (void *)v443 + 12;
            local_e10 = (uint64_t)v460;
            *(uint32_u *)(a7 + 68) = v443->f0x4_32;
            v443 = v460;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v461 = v443->f0x9_8;
        if (v461 == 255 || v461 == 4) {
            v462 = (void *)v443 + 12;
            local_e10 = (uint64_t)v462;
            *(uint32_u *)(a7 + 84) = v443->f0x4_32;
            v443 = v462;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v463 = v443->f0x9_8;
        if (v463 == 255 || v463 == 5) {
            v464 = (void *)v443 + 12;
            local_e10 = (uint64_t)v464;
            *(uint32_u *)(a7 + 100) = v443->f0x4_32;
            v443 = v464;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v465 = v443->f0x9_8;
        if (v465 == 255 || v465 == 6) {
            v466 = (void *)v443 + 12;
            local_e10 = (uint64_t)v466;
            *(uint32_u *)(a7 + 116) = v443->f0x4_32;
            v443 = v466;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x27b9b2fa && (uint8_t)(v443->f0x8_8 + 1) <= 1) {
        v467 = v443->f0x9_8;
        if (v467 == 255 || v467 == 7) {
            v468 = (void *)v443 + 12;
            local_e10 = (uint64_t)v468;
            *(uint32_u *)(a7 + 132) = v443->f0x4_32;
            v443 = v468;
        }
    }
    if ((uint64_t)v443 != v444 && v443->f0x0_32 == 0x5685dacc && (uint8_t)(v443->f0x8_8 + 1) <= 1 && (uint8_t)(v443->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v443 + 12;
        *(uint32_u *)(a8 + 3832) = v443->f0x4_32;
    }
    sub_1435af2a0(&local_e10, v442, 0x2830b00c, 1, 8, 0, 1, local_468, &local_cd8);
    sub_1435af030(&local_e10, v442, 0x28b58568, 8, 4, 0);
    v469 = v393->f0x6c_32;
    v470 = (v469 << 2) + (v469 << 3) + v393->f0x70_64;
    v471 = (struct s_1417cbb00_87 *)local_e10;
    v472 = 0;
    v473 = (uint64_t)&local_b48[524];
    do {
        if (v423) {
            if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x349d273f && (uint8_t)(v471->f0x8_8 + 1) <= 1 && (v474 = v471->f0x9_8, ((v474 != 255) & (v472 != v474)) == 0)) {
                v471 = (void *)v471 + 12;
                local_e10 = (uint64_t)v471;
            }
            if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x349d273f) {
                v475 = v471->f0x8_8;
                if ((v475 == 255 || v475 == 1) && (v476 = v471->f0x9_8, ((v476 != 255) & (v472 != v476)) == 0)) {
                    v471 = (void *)v471 + 12;
                    local_e10 = (uint64_t)v471;
                }
            }
            if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x349d273f) {
                v477 = v471->f0x8_8;
                if ((v477 == 255 || v477 == 2) && (v478 = v471->f0x9_8, ((v478 != 255) & (v472 != v478)) == 0)) {
                    v471 = (void *)v471 + 12;
                    local_e10 = (uint64_t)v471;
                }
            }
            if ((uint64_t)v471 == v470 || v471->f0x0_32 != 0x349d273f) goto continue_b1045;
            v479 = v471->f0x8_8;
            if ((v479 == 255 || v479 == 3) && (v480 = v471->f0x9_8, ((v480 != 255) & (v472 != v480)) == 0)) {
                v471 = (void *)v471 + 12;
                local_e10 = (uint64_t)v471;
            }
        } else {
            if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x349d273f && (uint8_t)(v471->f0x8_8 + 1) <= 1 && (v481 = v471->f0x9_8, ((v481 != 255) & (v472 != v481)) == 0)) {
                v482 = (void *)v471 + 12;
                local_e10 = (uint64_t)v482;
                *(uint32_u *)(v473 - 12) = v471->f0x4_32;
                v471 = v482;
            }
            if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x349d273f) {
                v483 = v471->f0x8_8;
                if ((v483 == 255 || v483 == 1) && (v484 = v471->f0x9_8, ((v484 != 255) & (v472 != v484)) == 0)) {
                    v485 = (void *)v471 + 12;
                    local_e10 = (uint64_t)v485;
                    *(uint32_u *)(v473 - 8) = v471->f0x4_32;
                    v471 = v485;
                }
            }
            if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x349d273f) {
                v486 = v471->f0x8_8;
                if ((v486 == 255 || v486 == 2) && (v487 = v471->f0x9_8, ((v487 != 255) & (v472 != v487)) == 0)) {
                    v488 = (void *)v471 + 12;
                    local_e10 = (uint64_t)v488;
                    *(uint32_u *)(v473 - 4) = v471->f0x4_32;
                    v471 = v488;
                }
            }
            if ((uint64_t)v471 == v470 || v471->f0x0_32 != 0x349d273f) goto continue_b1045;
            v489 = v471->f0x8_8;
            if ((v489 == 255 || v489 == 3) && (v490 = v471->f0x9_8, ((v490 != 255) & (v472 != v490)) == 0)) {
                v491 = (void *)v471 + 12;
                local_e10 = (uint64_t)v491;
                *(uint32_u *)v473 = v471->f0x4_32;
                v471 = v491;
            }
        }
    continue_b1045:
        v472 = v472 + 1;
        v473 = v473 + 16;
    } while (v472 != 8);
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1 && (uint8_t)(v471->f0x9_8 + 1) <= 1) {
        v492 = (void *)v471 + 12;
        local_e10 = (uint64_t)v492;
        *(uint32_u *)(a8 + 3660) = v471->f0x4_32;
        v471 = v492;
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v493 = v471->f0x9_8;
        if (v493 == 255 || v493 == 1) {
            v494 = (void *)v471 + 12;
            local_e10 = (uint64_t)v494;
            *(uint32_u *)(a8 + 3676) = v471->f0x4_32;
            v471 = v494;
        }
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v495 = v471->f0x9_8;
        if (v495 == 255 || v495 == 2) {
            v496 = (void *)v471 + 12;
            local_e10 = (uint64_t)v496;
            *(uint32_u *)(a8 + 3692) = v471->f0x4_32;
            v471 = v496;
        }
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v497 = v471->f0x9_8;
        if (v497 == 255 || v497 == 3) {
            v498 = (void *)v471 + 12;
            local_e10 = (uint64_t)v498;
            *(uint32_u *)(a8 + 3708) = v471->f0x4_32;
            v471 = v498;
        }
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v499 = v471->f0x9_8;
        if (v499 == 255 || v499 == 4) {
            v500 = (void *)v471 + 12;
            local_e10 = (uint64_t)v500;
            *(uint32_u *)(a8 + 3724) = v471->f0x4_32;
            v471 = v500;
        }
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v501 = v471->f0x9_8;
        if (v501 == 255 || v501 == 5) {
            v502 = (void *)v471 + 12;
            local_e10 = (uint64_t)v502;
            *(uint32_u *)(a8 + 3740) = v471->f0x4_32;
            v471 = v502;
        }
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v503 = v471->f0x9_8;
        if (v503 == 255 || v503 == 6) {
            v504 = (void *)v471 + 12;
            local_e10 = (uint64_t)v504;
            *(uint32_u *)(a8 + 3756) = v471->f0x4_32;
            v471 = v504;
        }
    }
    if ((uint64_t)v471 != v470 && v471->f0x0_32 == 0x37155582 && (uint8_t)(v471->f0x8_8 + 1) <= 1) {
        v505 = v471->f0x9_8;
        if (v505 == 255 || v505 == 7) {
            local_e10 = (uint64_t)v471 + 12;
            *(uint32_u *)(a8 + 3772) = v471->f0x4_32;
        }
    }
    sub_1435af480(&local_e10, v442, 0x38a869cc, 8, 4, *(uint64_u *)&local_d78[56]);
    v506 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    v507 = (struct s_1417cbb00_96 *)local_e10;
    v508 = 0;
    v509 = (uint64_t)&local_b48[1036];
    do {
        if ((uint64_t)v507 != v506 && v507->f0x0_32 == 0x3c72fd1c && (uint8_t)(v507->f0x8_8 + 1) <= 1 && (v510 = v507->f0x9_8, ((v510 != 255) & (v508 != v510)) == 0)) {
            v511 = (void *)v507 + 12;
            local_e10 = (uint64_t)v511;
            v512 = v507->f0x4_32;
            *(uint8_t *)(local_e58 + (v508 << 2) + 400) = 1;
            *(uint32_u *)(v509 - 12) = v512;
            v507 = v511;
        }
        if ((uint64_t)v507 != v506 && v507->f0x0_32 == 0x3c72fd1c) {
            v513 = v507->f0x8_8;
            if ((v513 == 255 || v513 == 1) && (v514 = v507->f0x9_8, ((v514 != 255) & (v508 != v514)) == 0)) {
                v515 = (void *)v507 + 12;
                local_e10 = (uint64_t)v515;
                v516 = v507->f0x4_32;
                *(uint8_t *)(local_e58 + (v508 << 2) + 401) = 1;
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
                *(uint8_t *)(local_e58 + (v508 << 2) + 402) = 1;
                *(uint32_u *)(v509 - 4) = v520;
                v507 = v519;
            }
        }
        if ((uint64_t)v507 == v506 || v507->f0x0_32 != 0x3c72fd1c) goto continue_b1117;
        v521 = v507->f0x8_8;
        if ((v521 == 255 || v521 == 3) && (v522 = v507->f0x9_8, ((v522 != 255) & (v508 != v522)) == 0)) {
            v523 = (void *)v507 + 12;
            local_e10 = (uint64_t)v523;
            v524 = v507->f0x4_32;
            *(uint8_t *)(local_e58 + (v508 << 2) + 403) = 1;
            *(uint32_u *)v509 = v524;
            v507 = v523;
        }
    continue_b1117:
        v508 = v508 + 1;
        v509 = v509 + 16;
    } while (v508 != 8);
    sub_1435af560(&local_e10, v442, 0x42a9cc0c, a5, 8, 4, 0);
    v525 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    v526 = (struct s_1417cbb00_97 *)local_e10;
    v527 = 0;
    v528 = (uint64_t)&local_b48[652];
    do {
        if (v423) {
            if ((uint64_t)v526 != v525 && v526->f0x0_32 == 0x43e7be80 && (uint8_t)(v526->f0x8_8 + 1) <= 1 && (v529 = v526->f0x9_8, ((v529 != 255) & (v527 != v529)) == 0)) {
                v526 = (void *)v526 + 12;
                local_e10 = (uint64_t)v526;
            }
            if ((uint64_t)v526 != v525 && v526->f0x0_32 == 0x43e7be80) {
                v530 = v526->f0x8_8;
                if ((v530 == 255 || v530 == 1) && (v531 = v526->f0x9_8, ((v531 != 255) & (v527 != v531)) == 0)) {
                    v526 = (void *)v526 + 12;
                    local_e10 = (uint64_t)v526;
                }
            }
            if ((uint64_t)v526 != v525 && v526->f0x0_32 == 0x43e7be80) {
                v532 = v526->f0x8_8;
                if ((v532 == 255 || v532 == 2) && (v533 = v526->f0x9_8, ((v533 != 255) & (v527 != v533)) == 0)) {
                    v526 = (void *)v526 + 12;
                    local_e10 = (uint64_t)v526;
                }
            }
            if ((uint64_t)v526 == v525 || v526->f0x0_32 != 0x43e7be80) goto continue_b1166;
            v534 = v526->f0x8_8;
            if ((v534 == 255 || v534 == 3) && (v535 = v526->f0x9_8, ((v535 != 255) & (v527 != v535)) == 0)) {
                v526 = (void *)v526 + 12;
                local_e10 = (uint64_t)v526;
            }
        } else {
            if ((uint64_t)v526 != v525 && v526->f0x0_32 == 0x43e7be80 && (uint8_t)(v526->f0x8_8 + 1) <= 1 && (v536 = v526->f0x9_8, ((v536 != 255) & (v527 != v536)) == 0)) {
                v537 = (void *)v526 + 12;
                local_e10 = (uint64_t)v537;
                *(uint32_u *)(v528 - 12) = v526->f0x4_32;
                v526 = v537;
            }
            if ((uint64_t)v526 != v525 && v526->f0x0_32 == 0x43e7be80) {
                v538 = v526->f0x8_8;
                if ((v538 == 255 || v538 == 1) && (v539 = v526->f0x9_8, ((v539 != 255) & (v527 != v539)) == 0)) {
                    v540 = (void *)v526 + 12;
                    local_e10 = (uint64_t)v540;
                    *(uint32_u *)(v528 - 8) = v526->f0x4_32;
                    v526 = v540;
                }
            }
            if ((uint64_t)v526 != v525 && v526->f0x0_32 == 0x43e7be80) {
                v541 = v526->f0x8_8;
                if ((v541 == 255 || v541 == 2) && (v542 = v526->f0x9_8, ((v542 != 255) & (v527 != v542)) == 0)) {
                    v543 = (void *)v526 + 12;
                    local_e10 = (uint64_t)v543;
                    *(uint32_u *)(v528 - 4) = v526->f0x4_32;
                    v526 = v543;
                }
            }
            if ((uint64_t)v526 == v525 || v526->f0x0_32 != 0x43e7be80) goto continue_b1166;
            v544 = v526->f0x8_8;
            if ((v544 == 255 || v544 == 3) && (v545 = v526->f0x9_8, ((v545 != 255) & (v527 != v545)) == 0)) {
                v546 = (void *)v526 + 12;
                local_e10 = (uint64_t)v546;
                *(uint32_u *)v528 = v526->f0x4_32;
                v526 = v546;
            }
        }
    continue_b1166:
        v527 = v527 + 1;
        v528 = v528 + 16;
    } while (v527 != 8);
    sub_1435af560(&local_e10, v442, 0x444977ac, a5, 8, 4, 0);
    v547 = (struct s_1417cbb00_98 *)local_e10;
    v548 = (uint64_t)v393->f0x6c_32 * 12 + v393->f0x70_64;
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1 && (uint8_t)(v547->f0x9_8 + 1) <= 1) {
        v549 = (void *)v547 + 12;
        local_e10 = (uint64_t)v549;
        *(uint32_u *)*(uint64_u *)&local_d78[48] = v547->f0x4_32;
        v547 = v549;
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v550 = v547->f0x9_8;
        if (v550 == 255 || v550 == 1) {
            v551 = (void *)v547 + 12;
            local_e10 = (uint64_t)v551;
            *(uint32_u *)(a7 + 288) = v547->f0x4_32;
            v547 = v551;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v552 = v547->f0x9_8;
        if (v552 == 255 || v552 == 2) {
            v553 = (void *)v547 + 12;
            local_e10 = (uint64_t)v553;
            *(uint32_u *)(a7 + 304) = v547->f0x4_32;
            v547 = v553;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v554 = v547->f0x9_8;
        if (v554 == 255 || v554 == 3) {
            v555 = (void *)v547 + 12;
            local_e10 = (uint64_t)v555;
            *(uint32_u *)(a7 + 320) = v547->f0x4_32;
            v547 = v555;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v556 = v547->f0x9_8;
        if (v556 == 255 || v556 == 4) {
            v557 = (void *)v547 + 12;
            local_e10 = (uint64_t)v557;
            *(uint32_u *)(a7 + 336) = v547->f0x4_32;
            v547 = v557;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v558 = v547->f0x9_8;
        if (v558 == 255 || v558 == 5) {
            v559 = (void *)v547 + 12;
            local_e10 = (uint64_t)v559;
            *(uint32_u *)(a7 + 352) = v547->f0x4_32;
            v547 = v559;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v560 = v547->f0x9_8;
        if (v560 == 255 || v560 == 6) {
            v561 = (void *)v547 + 12;
            local_e10 = (uint64_t)v561;
            *(uint32_u *)(a7 + 368) = v547->f0x4_32;
            v547 = v561;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x545a21f2 && (uint8_t)(v547->f0x8_8 + 1) <= 1) {
        v562 = v547->f0x9_8;
        if (v562 == 255 || v562 == 7) {
            v563 = (void *)v547 + 12;
            local_e10 = (uint64_t)v563;
            *(uint32_u *)(a7 + 384) = v547->f0x4_32;
            v547 = v563;
        }
    }
    if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x5685dacc && (uint8_t)(v547->f0x8_8 + 1) <= 1 && (uint8_t)(v547->f0x9_8 + 1) <= 1) {
        v564 = (void *)v547 + 12;
        local_e10 = (uint64_t)v564;
        *(uint32_u *)(a8 + 3832) = v547->f0x4_32;
        v547 = v564;
    }
    v565 = 0;
    v566 = (uint64_t)&local_b48[140];
    do {
        if (v423) {
            if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x568fd269 && (uint8_t)(v547->f0x8_8 + 1) <= 1 && (v567 = v547->f0x9_8, ((v567 != 255) & (v565 != v567)) == 0)) {
                v547 = (void *)v547 + 12;
                local_e10 = (uint64_t)v547;
            }
            if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x568fd269) {
                v568 = v547->f0x8_8;
                if ((v568 == 255 || v568 == 1) && (v569 = v547->f0x9_8, ((v569 != 255) & (v565 != v569)) == 0)) {
                    v547 = (void *)v547 + 12;
                    local_e10 = (uint64_t)v547;
                }
            }
            if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x568fd269) {
                v570 = v547->f0x8_8;
                if ((v570 == 255 || v570 == 2) && (v571 = v547->f0x9_8, ((v571 != 255) & (v565 != v571)) == 0)) {
                    v547 = (void *)v547 + 12;
                    local_e10 = (uint64_t)v547;
                }
            }
            if ((uint64_t)v547 == v548 || v547->f0x0_32 != 0x568fd269) goto continue_b1267;
            v572 = v547->f0x8_8;
            if ((v572 == 255 || v572 == 3) && (v573 = v547->f0x9_8, ((v573 != 255) & (v565 != v573)) == 0)) {
                v547 = (void *)v547 + 12;
                local_e10 = (uint64_t)v547;
            }
        } else {
            if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x568fd269 && (uint8_t)(v547->f0x8_8 + 1) <= 1 && (v574 = v547->f0x9_8, ((v574 != 255) & (v565 != v574)) == 0)) {
                v575 = (void *)v547 + 12;
                local_e10 = (uint64_t)v575;
                *(uint32_u *)(v566 - 12) = v547->f0x4_32;
                v547 = v575;
            }
            if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x568fd269) {
                v576 = v547->f0x8_8;
                if ((v576 == 255 || v576 == 1) && (v577 = v547->f0x9_8, ((v577 != 255) & (v565 != v577)) == 0)) {
                    v578 = (void *)v547 + 12;
                    local_e10 = (uint64_t)v578;
                    *(uint32_u *)(v566 - 8) = v547->f0x4_32;
                    v547 = v578;
                }
            }
            if ((uint64_t)v547 != v548 && v547->f0x0_32 == 0x568fd269) {
                v579 = v547->f0x8_8;
                if ((v579 == 255 || v579 == 2) && (v580 = v547->f0x9_8, ((v580 != 255) & (v565 != v580)) == 0)) {
                    v581 = (void *)v547 + 12;
                    local_e10 = (uint64_t)v581;
                    *(uint32_u *)(v566 - 4) = v547->f0x4_32;
                    v547 = v581;
                }
            }
            if ((uint64_t)v547 == v548 || v547->f0x0_32 != 0x568fd269) goto continue_b1267;
            v582 = v547->f0x8_8;
            if ((v582 == 255 || v582 == 3) && (v583 = v547->f0x9_8, ((v583 != 255) & (v565 != v583)) == 0)) {
                v584 = (void *)v547 + 12;
                local_e10 = (uint64_t)v584;
                *(uint32_u *)v566 = v547->f0x4_32;
                v547 = v584;
            }
        }
    continue_b1267:
        v565 = v565 + 1;
        v566 = v566 + 16;
    } while (v565 != 8);
    sub_1435af2a0(&local_e10, v442, 0x58645355, 1, 8, 0, 1, local_4a8, &local_ce0);
    sub_1435af2a0(&local_e10, v442, 0x5bb20a63, 4, 8, 1, 4, local_228, local_cc8);
    v585 = *(ptr_u *)&local_dd0[56];
    v586 = (struct s_1417cbb00_108 *)local_e10;
    v587 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5d10866f && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v586 = (void *)v586 + 12;
        local_e10 = (uint64_t)v586;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5d10866f) {
        v588 = v586->f0x8_8;
        if ((v588 == 255 || v588 == 1) && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
            v586 = (void *)v586 + 12;
            local_e10 = (uint64_t)v586;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v589 = (void *)v586 + 12;
        local_e10 = (uint64_t)v589;
        *(uint32_u *)(a7 + 152) = v586->f0x4_32;
        v586 = v589;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v590 = v586->f0x9_8;
        if (v590 == 255 || v590 == 1) {
            v591 = (void *)v586 + 12;
            local_e10 = (uint64_t)v591;
            *(uint32_u *)(a7 + 168) = v586->f0x4_32;
            v586 = v591;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v592 = v586->f0x9_8;
        if (v592 == 255 || v592 == 2) {
            v593 = (void *)v586 + 12;
            local_e10 = (uint64_t)v593;
            *(uint32_u *)(a7 + 184) = v586->f0x4_32;
            v586 = v593;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v594 = v586->f0x9_8;
        if (v594 == 255 || v594 == 3) {
            v595 = (void *)v586 + 12;
            local_e10 = (uint64_t)v595;
            *(uint32_u *)(a7 + 200) = v586->f0x4_32;
            v586 = v595;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v596 = v586->f0x9_8;
        if (v596 == 255 || v596 == 4) {
            v597 = (void *)v586 + 12;
            local_e10 = (uint64_t)v597;
            *(uint32_u *)(a7 + 216) = v586->f0x4_32;
            v586 = v597;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v598 = v586->f0x9_8;
        if (v598 == 255 || v598 == 5) {
            v599 = (void *)v586 + 12;
            local_e10 = (uint64_t)v599;
            *(uint32_u *)(a7 + 232) = v586->f0x4_32;
            v586 = v599;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v600 = v586->f0x9_8;
        if (v600 == 255 || v600 == 6) {
            v601 = (void *)v586 + 12;
            local_e10 = (uint64_t)v601;
            *(uint32_u *)(a7 + 248) = v586->f0x4_32;
            v586 = v601;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x5eebed48 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v602 = v586->f0x9_8;
        if (v602 == 255 || v602 == 7) {
            v603 = (void *)v586 + 12;
            local_e10 = (uint64_t)v603;
            *(uint32_u *)(a7 + 264) = v586->f0x4_32;
            v586 = v603;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v604 = (void *)v586 + 12;
        local_e10 = (uint64_t)v604;
        v605 = v586->f0x4_32;
        *(uint8_t *)local_dd0 = 1;
        *(uint32_u *)&local_ca8[296] = v605;
        v586 = v604;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v606 = v586->f0x9_8;
        if (v606 == 255 || v606 == 1) {
            v607 = (void *)v586 + 12;
            local_e10 = (uint64_t)v607;
            v608 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[1] = 1;
            *(uint32_u *)&local_ca8[300] = v608;
            v586 = v607;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v609 = v586->f0x9_8;
        if (v609 == 255 || v609 == 2) {
            v610 = (void *)v586 + 12;
            local_e10 = (uint64_t)v610;
            v611 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[2] = 1;
            *(uint32_u *)&local_ca8[304] = v611;
            v586 = v610;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v612 = v586->f0x9_8;
        if (v612 == 255 || v612 == 3) {
            v613 = (void *)v586 + 12;
            local_e10 = (uint64_t)v613;
            v614 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[3] = 1;
            *(uint32_u *)&local_ca8[308] = v614;
            v586 = v613;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v615 = v586->f0x9_8;
        if (v615 == 255 || v615 == 4) {
            v616 = (void *)v586 + 12;
            local_e10 = (uint64_t)v616;
            v617 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[4] = 1;
            *(uint32_u *)&local_ca8[312] = v617;
            v586 = v616;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v618 = v586->f0x9_8;
        if (v618 == 255 || v618 == 5) {
            v619 = (void *)v586 + 12;
            local_e10 = (uint64_t)v619;
            v620 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[5] = 1;
            *(uint32_u *)&local_ca8[316] = v620;
            v586 = v619;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v621 = v586->f0x9_8;
        if (v621 == 255 || v621 == 6) {
            v622 = (void *)v586 + 12;
            local_e10 = (uint64_t)v622;
            v623 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[6] = 1;
            *(uint32_u *)&local_ca8[320] = v623;
            v586 = v622;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x64d0df37 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v624 = v586->f0x9_8;
        if (v624 == 255 || v624 == 7) {
            v625 = (void *)v586 + 12;
            local_e10 = (uint64_t)v625;
            v626 = v586->f0x4_32;
            *(uint8_t *)&local_dd0[7] = 1;
            *(uint32_u *)&local_ca8[324] = v626;
            v586 = v625;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6acc6346 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v586 = (void *)v586 + 12;
        local_e10 = (uint64_t)v586;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (uint8_t)(v586->f0x9_8 + 1) <= 1) {
        v627 = (void *)v586 + 12;
        local_e10 = (uint64_t)v627;
        *(uint32_u *)(a7 + 24) = v586->f0x4_32;
        v586 = v627;
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v628 = v586->f0x9_8;
        if (v628 == 255 || v628 == 1) {
            v629 = (void *)v586 + 12;
            local_e10 = (uint64_t)v629;
            *(uint32_u *)(a7 + 40) = v586->f0x4_32;
            v586 = v629;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v630 = v586->f0x9_8;
        if (v630 == 255 || v630 == 2) {
            v631 = (void *)v586 + 12;
            local_e10 = (uint64_t)v631;
            *(uint32_u *)(a7 + 56) = v586->f0x4_32;
            v586 = v631;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v632 = v586->f0x9_8;
        if (v632 == 255 || v632 == 3) {
            v633 = (void *)v586 + 12;
            local_e10 = (uint64_t)v633;
            *(uint32_u *)(a7 + 72) = v586->f0x4_32;
            v586 = v633;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v634 = v586->f0x9_8;
        if (v634 == 255 || v634 == 4) {
            v635 = (void *)v586 + 12;
            local_e10 = (uint64_t)v635;
            *(uint32_u *)(a7 + 88) = v586->f0x4_32;
            v586 = v635;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v636 = v586->f0x9_8;
        if (v636 == 255 || v636 == 5) {
            v637 = (void *)v586 + 12;
            local_e10 = (uint64_t)v637;
            *(uint32_u *)(a7 + 104) = v586->f0x4_32;
            v586 = v637;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v638 = v586->f0x9_8;
        if (v638 == 255 || v638 == 6) {
            v639 = (void *)v586 + 12;
            local_e10 = (uint64_t)v639;
            *(uint32_u *)(a7 + 120) = v586->f0x4_32;
            v586 = v639;
        }
    }
    if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v586->f0x8_8 + 1) <= 1) {
        v640 = v586->f0x9_8;
        if (v640 == 255 || v640 == 7) {
            v641 = (void *)v586 + 12;
            local_e10 = (uint64_t)v641;
            *(uint32_u *)(a7 + 136) = v586->f0x4_32;
            v586 = v641;
        }
    }
    v642 = 0;
    v643 = (uint64_t)&local_b48[908];
    do {
        if (v423) {
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (v644 = v586->f0x9_8, ((v644 != 255) & (v642 != v644)) == 0)) {
                v586 = (void *)v586 + 12;
                local_e10 = (uint64_t)v586;
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v645 = v586->f0x8_8;
                if ((v645 == 255 || v645 == 1) && (v646 = v586->f0x9_8, ((v646 != 255) & (v642 != v646)) == 0)) {
                    v586 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v586;
                }
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v647 = v586->f0x8_8;
                if ((v647 == 255 || v647 == 2) && (v648 = v586->f0x9_8, ((v648 != 255) & (v642 != v648)) == 0)) {
                    v586 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v586;
                }
            }
            if ((uint64_t)v586 == v587 || v586->f0x0_32 != 0x6f235650) goto continue_b1473;
            v649 = v586->f0x8_8;
            if ((v649 == 255 || v649 == 3) && (v650 = v586->f0x9_8, ((v650 != 255) & (v642 != v650)) == 0)) {
                v586 = (void *)v586 + 12;
                local_e10 = (uint64_t)v586;
            }
        } else {
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650 && (uint8_t)(v586->f0x8_8 + 1) <= 1 && (v651 = v586->f0x9_8, ((v651 != 255) & (v642 != v651)) == 0)) {
                v652 = (void *)v586 + 12;
                local_e10 = (uint64_t)v652;
                *(uint32_u *)(v643 - 12) = v586->f0x4_32;
                v586 = v652;
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v653 = v586->f0x8_8;
                if ((v653 == 255 || v653 == 1) && (v654 = v586->f0x9_8, ((v654 != 255) & (v642 != v654)) == 0)) {
                    v655 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v655;
                    *(uint32_u *)(v643 - 8) = v586->f0x4_32;
                    v586 = v655;
                }
            }
            if ((uint64_t)v586 != v587 && v586->f0x0_32 == 0x6f235650) {
                v656 = v586->f0x8_8;
                if ((v656 == 255 || v656 == 2) && (v657 = v586->f0x9_8, ((v657 != 255) & (v642 != v657)) == 0)) {
                    v658 = (void *)v586 + 12;
                    local_e10 = (uint64_t)v658;
                    *(uint32_u *)(v643 - 4) = v586->f0x4_32;
                    v586 = v658;
                }
            }
            if ((uint64_t)v586 == v587 || v586->f0x0_32 != 0x6f235650) goto continue_b1473;
            v659 = v586->f0x8_8;
            if ((v659 == 255 || v659 == 3) && (v660 = v586->f0x9_8, ((v660 != 255) & (v642 != v660)) == 0)) {
                v661 = (void *)v586 + 12;
                local_e10 = (uint64_t)v661;
                *(uint32_u *)v643 = v586->f0x4_32;
                v586 = v661;
            }
        }
    continue_b1473:
        v642 = v642 + 1;
        v643 = v643 + 16;
    } while (v642 != 8);
    v662 = a8 + 3652;
    sub_1435af030(&local_e10, v442, 0x71c79bb7, 8, 4, v662);
    v663 = (struct s_1417cbb00_125 *)local_e10;
    if ((uint64_t)v663 != (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64 && v663->f0x0_32 == 0x76259dac && (uint8_t)(v663->f0x8_8 + 1) <= 1 && (uint8_t)(v663->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v663 + 12;
        *(uint32_u *)(a8 + 3788) = v663->f0x4_32;
    }
    v664 = a8 + 3788;
    *(float_u *)v664 = *(float_u *)v664 * 0.1f;
    sub_1435af2a0(&local_e10, v442, 0x79ffce9a, 1, 8, 0, 1, local_428, local_dd0);
    v665 = (struct s_1417cbb00_128 *)local_e10;
    if ((uint64_t)v665 != (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64 && v665->f0x0_32 == 0x7d578005 && (uint8_t)(v665->f0x8_8 + 1) <= 1 && (uint8_t)(v665->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v665 + 12;
        *(uint32_u *)(a7 + 3612) = v665->f0x4_32;
    }
    sub_1435af780(&local_e10, v442, 0x83472381, 1, 8, 0, 4, 0);
    sub_1435af560(&local_e10, v442, 0x83d9ae8b, a5, 1, 0, a7 + 3632);
    v666 = (struct s_1417cbb00_130 *)local_e10;
    v667 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1 && (uint8_t)(v666->f0x9_8 + 1) <= 1) {
        v668 = (void *)v666 + 12;
        local_e10 = (uint64_t)v668;
        v669 = v666->f0x4_32;
        *(uint8_t *)local_e08 = 1;
        *(uint32_u *)&local_ca8[200] = v669;
        v666 = v668;
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v670 = v666->f0x9_8;
        if (v670 == 255 || v670 == 1) {
            v671 = (void *)v666 + 12;
            local_e10 = (uint64_t)v671;
            v672 = v666->f0x4_32;
            *(uint8_t *)&local_e08[1] = 1;
            *(uint32_u *)&local_ca8[204] = v672;
            v666 = v671;
        }
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v673 = v666->f0x9_8;
        if (v673 == 255 || v673 == 2) {
            v674 = (void *)v666 + 12;
            local_e10 = (uint64_t)v674;
            v675 = v666->f0x4_32;
            *(uint8_t *)&local_e08[2] = 1;
            *(uint32_u *)&local_ca8[208] = v675;
            v666 = v674;
        }
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v676 = v666->f0x9_8;
        if (v676 == 255 || v676 == 3) {
            v677 = (void *)v666 + 12;
            local_e10 = (uint64_t)v677;
            v678 = v666->f0x4_32;
            *(uint8_t *)&local_e08[3] = 1;
            *(uint32_u *)&local_ca8[212] = v678;
            v666 = v677;
        }
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v679 = v666->f0x9_8;
        if (v679 == 255 || v679 == 4) {
            v680 = (void *)v666 + 12;
            local_e10 = (uint64_t)v680;
            v681 = v666->f0x4_32;
            *(uint8_t *)&local_e08[4] = 1;
            *(uint32_u *)&local_ca8[216] = v681;
            v666 = v680;
        }
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v682 = v666->f0x9_8;
        if (v682 == 255 || v682 == 5) {
            v683 = (void *)v666 + 12;
            local_e10 = (uint64_t)v683;
            v684 = v666->f0x4_32;
            *(uint8_t *)&local_e08[5] = 1;
            *(uint32_u *)&local_ca8[220] = v684;
            v666 = v683;
        }
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v685 = v666->f0x9_8;
        if (v685 == 255 || v685 == 6) {
            v686 = (void *)v666 + 12;
            local_e10 = (uint64_t)v686;
            v687 = v666->f0x4_32;
            *(uint8_t *)&local_e08[6] = 1;
            *(uint32_u *)&local_ca8[224] = v687;
            v666 = v686;
        }
    }
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8bbce09b && (uint8_t)(v666->f0x8_8 + 1) <= 1) {
        v688 = v666->f0x9_8;
        if (v688 == 255 || v688 == 7) {
            v689 = (void *)v666 + 12;
            local_e10 = (uint64_t)v689;
            v690 = v666->f0x4_32;
            *(uint8_t *)&local_e08[7] = 1;
            *(uint32_u *)&local_ca8[228] = v690;
            v666 = v689;
        }
    }
    v691 = (void *)(a7 + 3608);
    if ((uint64_t)v666 != v667 && v666->f0x0_32 == 0x8d9c4984 && (uint8_t)(v666->f0x8_8 + 1) <= 1 && (uint8_t)(v666->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v666 + 12;
        v691 = (void *)v666 + 4;
    }
    v692 = *(float_u *)v691;
    if (0.0f >= v692) {
        v693 = 0;
    } else if (0.04045f >= v692) {
        v693 = (uint128_t)as_u32(v692 * 0.07739938f);
    } else if (!(1.0f >= v692)) {
        v693 = 0x3f800000;
    } else {
        v693 = powf(f32_fma(v692, 0.94786733f, 0.052132703f), 2.4f);
    }
    v694 = (struct s_1417cbb00_131 *)a7;
    v695 = a5;
    v694->f0xe18_32 = v693;
    sub_1435af560(&local_e10, v442, 0x8dffd2cd, v695, 1, 0, (void *)v694 + 3616);
    v696 = (struct s_1417cbb00_132 *)local_e10;
    v697 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x913f3671 && (uint8_t)(v696->f0x8_8 + 1) <= 1 && (uint8_t)(v696->f0x9_8 + 1) <= 1) {
        v698 = (void *)v696 + 12;
        local_e10 = (uint64_t)v698;
        *(uint32_u *)(a7 + 3604) = v696->f0x4_32;
        v696 = v698;
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1 && (uint8_t)(v696->f0x9_8 + 1) <= 1) {
        v699 = (void *)v696 + 12;
        local_e10 = (uint64_t)v699;
        *(uint32_u *)*(uint64_u *)&local_d78[32] = v696->f0x4_32;
        v696 = v699;
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v700 = v696->f0x9_8;
        if (v700 == 255 || v700 == 1) {
            v701 = (void *)v696 + 12;
            local_e10 = (uint64_t)v701;
            *(uint32_u *)(a8 + 3664) = v696->f0x4_32;
            v696 = v701;
        }
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v702 = v696->f0x9_8;
        if (v702 == 255 || v702 == 2) {
            v703 = (void *)v696 + 12;
            local_e10 = (uint64_t)v703;
            *(uint32_u *)(a8 + 3680) = v696->f0x4_32;
            v696 = v703;
        }
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v704 = v696->f0x9_8;
        if (v704 == 255 || v704 == 3) {
            v705 = (void *)v696 + 12;
            local_e10 = (uint64_t)v705;
            *(uint32_u *)(a8 + 3696) = v696->f0x4_32;
            v696 = v705;
        }
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v706 = v696->f0x9_8;
        if (v706 == 255 || v706 == 4) {
            v707 = (void *)v696 + 12;
            local_e10 = (uint64_t)v707;
            *(uint32_u *)(a8 + 3712) = v696->f0x4_32;
            v696 = v707;
        }
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v708 = v696->f0x9_8;
        if (v708 == 255 || v708 == 5) {
            v709 = (void *)v696 + 12;
            local_e10 = (uint64_t)v709;
            *(uint32_u *)(a8 + 3728) = v696->f0x4_32;
            v696 = v709;
        }
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v710 = v696->f0x9_8;
        if (v710 == 255 || v710 == 6) {
            v711 = (void *)v696 + 12;
            local_e10 = (uint64_t)v711;
            *(uint32_u *)(a8 + 3744) = v696->f0x4_32;
            v696 = v711;
        }
    }
    if ((uint64_t)v696 != v697 && v696->f0x0_32 == 0x99f21863 && (uint8_t)(v696->f0x8_8 + 1) <= 1) {
        v712 = v696->f0x9_8;
        if (v712 == 255 || v712 == 7) {
            local_e10 = (uint64_t)v696 + 12;
            *(uint32_u *)(a8 + 3760) = v696->f0x4_32;
        }
    }
    sub_1435af2a0(&local_e10, v442, 0x9dfe6abf, 1, 8, 0, 1, local_508, local_e08);
    v713 = (struct s_1417cbb00_141 *)local_e10;
    v714 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1 && (uint8_t)(v713->f0x9_8 + 1) <= 1) {
        v715 = (void *)v713 + 12;
        local_e10 = (uint64_t)v715;
        *(uint32_u *)&local_ca8[232] = v713->f0x4_32;
        v713 = v715;
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v716 = v713->f0x9_8;
        if (v716 == 255 || v716 == 1) {
            v717 = (void *)v713 + 12;
            local_e10 = (uint64_t)v717;
            *(uint32_u *)&local_ca8[236] = v713->f0x4_32;
            v713 = v717;
        }
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v718 = v713->f0x9_8;
        if (v718 == 255 || v718 == 2) {
            v719 = (void *)v713 + 12;
            local_e10 = (uint64_t)v719;
            *(uint32_u *)&local_ca8[240] = v713->f0x4_32;
            v713 = v719;
        }
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v720 = v713->f0x9_8;
        if (v720 == 255 || v720 == 3) {
            v721 = (void *)v713 + 12;
            local_e10 = (uint64_t)v721;
            *(uint32_u *)&local_ca8[244] = v713->f0x4_32;
            v713 = v721;
        }
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v722 = v713->f0x9_8;
        if (v722 == 255 || v722 == 4) {
            v723 = (void *)v713 + 12;
            local_e10 = (uint64_t)v723;
            *(uint32_u *)&local_ca8[248] = v713->f0x4_32;
            v713 = v723;
        }
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v724 = v713->f0x9_8;
        if (v724 == 255 || v724 == 5) {
            v725 = (void *)v713 + 12;
            local_e10 = (uint64_t)v725;
            *(uint32_u *)&local_ca8[252] = v713->f0x4_32;
            v713 = v725;
        }
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v726 = v713->f0x9_8;
        if (v726 == 255 || v726 == 6) {
            v727 = (void *)v713 + 12;
            local_e10 = (uint64_t)v727;
            *(uint32_u *)&local_ca8[256] = v713->f0x4_32;
            v713 = v727;
        }
    }
    if ((uint64_t)v713 != v714 && v713->f0x0_32 == 0x9e64d03b && (uint8_t)(v713->f0x8_8 + 1) <= 1) {
        v728 = v713->f0x9_8;
        if (v728 == 255 || v728 == 7) {
            local_e10 = (uint64_t)v713 + 12;
            *(uint32_u *)&local_ca8[260] = v713->f0x4_32;
        }
    }
    sub_1435af8f0(&local_e10, v442, 0xa0c31b78, 2, 8, 1, 4, 0);
    sub_1435af780(&local_e10, v442, 0xa1997d41, 1, 8, 0, 4, a8 + 3656);
    v729 = (struct s_1417cbb00_142 *)local_e10;
    v730 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
    if (v423) {
        v731 = 0;
        do {
            if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xa63a0631 && (uint8_t)(v729->f0x8_8 + 1) <= 1 && (v732 = v729->f0x9_8, ((v732 != 255) & (v731 != v732)) == 0)) {
                v729 = (void *)v729 + 12;
                local_e10 = (uint64_t)v729;
            }
            if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xa63a0631) {
                v733 = v729->f0x8_8;
                if ((v733 == 255 || v733 == 1) && (v734 = v729->f0x9_8, ((v734 != 255) & (v731 != v734)) == 0)) {
                    v729 = (void *)v729 + 12;
                    local_e10 = (uint64_t)v729;
                }
            }
            if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xa63a0631) {
                v735 = v729->f0x8_8;
                if ((v735 == 255 || v735 == 2) && (v736 = v729->f0x9_8, ((v736 != 255) & (v731 != v736)) == 0)) {
                    v729 = (void *)v729 + 12;
                    local_e10 = (uint64_t)v729;
                }
            }
            if ((uint64_t)v729 == v730 || v729->f0x0_32 != 0xa63a0631) goto continue_b1799;
            v737 = v729->f0x8_8;
            if ((v737 == 255 || v737 == 3) && (v738 = v729->f0x9_8, ((v738 != 255) & (v731 != v738)) == 0)) {
                v729 = (void *)v729 + 12;
                local_e10 = (uint64_t)v729;
            }
        continue_b1799:
            v731 = v731 + 1;
        } while (v731 != 8);
        if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xabcbcb32 && (uint8_t)(v729->f0x8_8 + 1) <= 1 && (uint8_t)(v729->f0x9_8 + 1) <= 1) {
            v739 = (void *)v729 + 12;
            local_e10 = (uint64_t)v739;
            *(uint32_u *)(a8 + 3804) = v729->f0x4_32;
            v729 = v739;
        }
        if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xadb6f41c && (uint8_t)(v729->f0x8_8 + 1) <= 1 && (uint8_t)(v729->f0x9_8 + 1) <= 1) {
            local_e10 = (uint64_t)v729 + 12;
            *(uint32_u *)(a8 + 3820) = v729->f0x4_32;
        }
        sub_1435af2a0(&local_e10, v442, 0xb3643800, 4, 8, 1, 4, local_328, local_cc8);
        v740 = (struct s_1417cbb00_157 *)local_e10;
        v741 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1 && (uint8_t)(v740->f0x9_8 + 1) <= 1) {
            v742 = (void *)v740 + 12;
            local_e10 = (uint64_t)v742;
            *(uint32_u *)&local_b48[128] = v740->f0x4_32;
            v740 = v742;
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v743 = v740->f0x9_8;
            if (v743 == 255 || v743 == 1) {
                v744 = (void *)v740 + 12;
                local_e10 = (uint64_t)v744;
                *(uint32_u *)&local_b48[144] = v740->f0x4_32;
                v740 = v744;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v745 = v740->f0x9_8;
            if (v745 == 255 || v745 == 2) {
                v746 = (void *)v740 + 12;
                local_e10 = (uint64_t)v746;
                *(uint32_u *)&local_b48[160] = v740->f0x4_32;
                v740 = v746;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v747 = v740->f0x9_8;
            if (v747 == 255 || v747 == 3) {
                v748 = (void *)v740 + 12;
                local_e10 = (uint64_t)v748;
                *(uint32_u *)&local_b48[176] = v740->f0x4_32;
                v740 = v748;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v749 = v740->f0x9_8;
            if (v749 == 255 || v749 == 4) {
                v750 = (void *)v740 + 12;
                local_e10 = (uint64_t)v750;
                *(uint32_u *)&local_b48[192] = v740->f0x4_32;
                v740 = v750;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v751 = v740->f0x9_8;
            if (v751 == 255 || v751 == 5) {
                v752 = (void *)v740 + 12;
                local_e10 = (uint64_t)v752;
                *(uint32_u *)&local_b48[208] = v740->f0x4_32;
                v740 = v752;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v753 = v740->f0x9_8;
            if (v753 == 255 || v753 == 6) {
                v754 = (void *)v740 + 12;
                local_e10 = (uint64_t)v754;
                *(uint32_u *)&local_b48[224] = v740->f0x4_32;
                v740 = v754;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xb3ddec4e && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v755 = v740->f0x9_8;
            if (v755 == 255 || v755 == 7) {
                v756 = (void *)v740 + 12;
                local_e10 = (uint64_t)v756;
                *(uint32_u *)&local_b48[240] = v740->f0x4_32;
                v740 = v756;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1 && (uint8_t)(v740->f0x9_8 + 1) <= 1) {
            v757 = (void *)v740 + 12;
            local_e10 = (uint64_t)v757;
            *(uint32_u *)*(uint64_u *)&local_dd0[64] = v740->f0x4_32;
            v740 = v757;
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v758 = v740->f0x9_8;
            if (v758 == 255 || v758 == 1) {
                v759 = (void *)v740 + 12;
                local_e10 = (uint64_t)v759;
                *(uint32_u *)(a7 + 160) = v740->f0x4_32;
                v740 = v759;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v760 = v740->f0x9_8;
            if (v760 == 255 || v760 == 2) {
                v761 = (void *)v740 + 12;
                local_e10 = (uint64_t)v761;
                *(uint32_u *)(a7 + 176) = v740->f0x4_32;
                v740 = v761;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v762 = v740->f0x9_8;
            if (v762 == 255 || v762 == 3) {
                v763 = (void *)v740 + 12;
                local_e10 = (uint64_t)v763;
                *(uint32_u *)(a7 + 192) = v740->f0x4_32;
                v740 = v763;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v764 = v740->f0x9_8;
            if (v764 == 255 || v764 == 4) {
                v765 = (void *)v740 + 12;
                local_e10 = (uint64_t)v765;
                *(uint32_u *)(a7 + 208) = v740->f0x4_32;
                v740 = v765;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v766 = v740->f0x9_8;
            if (v766 == 255 || v766 == 5) {
                v767 = (void *)v740 + 12;
                local_e10 = (uint64_t)v767;
                *(uint32_u *)(a7 + 224) = v740->f0x4_32;
                v740 = v767;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v768 = v740->f0x9_8;
            if (v768 == 255 || v768 == 6) {
                v769 = (void *)v740 + 12;
                local_e10 = (uint64_t)v769;
                *(uint32_u *)(a7 + 240) = v740->f0x4_32;
                v740 = v769;
            }
        }
        if ((uint64_t)v740 != v741 && v740->f0x0_32 == 0xba09f178 && (uint8_t)(v740->f0x8_8 + 1) <= 1) {
            v770 = v740->f0x9_8;
            if (v770 == 255 || v770 == 7) {
                local_e10 = (uint64_t)v740 + 12;
                *(uint32_u *)(a7 + 256) = v740->f0x4_32;
            }
        }
        sub_1435af8f0(&local_e10, v442, 0xc6646f71, 2, 8, 1, 4, 0);
        sub_1435af780(&local_e10, v442, 0xcc2ba0a3, 2, 8, 1, 4, 0);
        v771 = *(ptr_u *)&local_dd0[56];
        v772 = (struct s_1417cbb00_154 *)local_e10;
        if ((uint64_t)v772 == (uint64_t)v771->f0x6c_32 * 12 + v771->f0x70_64) {
            v773 = 0;
            goto L_b1910;
        }
        if (v772->f0x0_32 != 0xcf86f980 || (uint8_t)(v772->f0x8_8 + 1) > 1) {
            v773 = 0;
            goto L_b1910;
        }
        if ((uint8_t)(v772->f0x9_8 + 1) > 1) {
            v773 = 0;
            goto L_b1910;
        }
        v773 = 0;
    } else {
        v774 = 0;
        v775 = (uint64_t)&local_b48[396];
        do {
            if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xa63a0631 && (uint8_t)(v729->f0x8_8 + 1) <= 1 && (v776 = v729->f0x9_8, ((v776 != 255) & (v774 != v776)) == 0)) {
                v777 = (void *)v729 + 12;
                local_e10 = (uint64_t)v777;
                *(uint32_u *)(v775 - 12) = v729->f0x4_32;
                v729 = v777;
            }
            if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xa63a0631) {
                v778 = v729->f0x8_8;
                if ((v778 == 255 || v778 == 1) && (v779 = v729->f0x9_8, ((v779 != 255) & (v774 != v779)) == 0)) {
                    v780 = (void *)v729 + 12;
                    local_e10 = (uint64_t)v780;
                    *(uint32_u *)(v775 - 8) = v729->f0x4_32;
                    v729 = v780;
                }
            }
            if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xa63a0631) {
                v781 = v729->f0x8_8;
                if ((v781 == 255 || v781 == 2) && (v782 = v729->f0x9_8, ((v782 != 255) & (v774 != v782)) == 0)) {
                    v783 = (void *)v729 + 12;
                    local_e10 = (uint64_t)v783;
                    *(uint32_u *)(v775 - 4) = v729->f0x4_32;
                    v729 = v783;
                }
            }
            if ((uint64_t)v729 == v730 || v729->f0x0_32 != 0xa63a0631) goto continue_b1665;
            v784 = v729->f0x8_8;
            if ((v784 == 255 || v784 == 3) && (v785 = v729->f0x9_8, ((v785 != 255) & (v774 != v785)) == 0)) {
                v786 = (void *)v729 + 12;
                local_e10 = (uint64_t)v786;
                *(uint32_u *)v775 = v729->f0x4_32;
                v729 = v786;
            }
        continue_b1665:
            v774 = v774 + 1;
            v775 = v775 + 16;
        } while (v774 != 8);
        if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xabcbcb32 && (uint8_t)(v729->f0x8_8 + 1) <= 1 && (uint8_t)(v729->f0x9_8 + 1) <= 1) {
            v787 = (void *)v729 + 12;
            local_e10 = (uint64_t)v787;
            *(uint32_u *)(a8 + 3804) = v729->f0x4_32;
            v729 = v787;
        }
        if ((uint64_t)v729 != v730 && v729->f0x0_32 == 0xadb6f41c && (uint8_t)(v729->f0x8_8 + 1) <= 1 && (uint8_t)(v729->f0x9_8 + 1) <= 1) {
            local_e10 = (uint64_t)v729 + 12;
            *(uint32_u *)(a8 + 3820) = v729->f0x4_32;
        }
        sub_1435af2a0(&local_e10, v442, 0xb3643800, 4, 8, 1, 4, local_328, local_cc8);
        v788 = (struct s_1417cbb00_145 *)local_e10;
        v789 = (uint64_t)v585->f0x6c_32 * 12 + v585->f0x70_64;
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1 && (uint8_t)(v788->f0x9_8 + 1) <= 1) {
            v788 = (void *)v788 + 12;
            local_e10 = (uint64_t)v788;
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v790 = v788->f0x9_8;
            if (v790 == 255 || v790 == 1) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v791 = v788->f0x9_8;
            if (v791 == 255 || v791 == 2) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v792 = v788->f0x9_8;
            if (v792 == 255 || v792 == 3) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v793 = v788->f0x9_8;
            if (v793 == 255 || v793 == 4) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v794 = v788->f0x9_8;
            if (v794 == 255 || v794 == 5) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v795 = v788->f0x9_8;
            if (v795 == 255 || v795 == 6) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xb3ddec4e && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v796 = v788->f0x9_8;
            if (v796 == 255 || v796 == 7) {
                v788 = (void *)v788 + 12;
                local_e10 = (uint64_t)v788;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1 && (uint8_t)(v788->f0x9_8 + 1) <= 1) {
            v797 = (void *)v788 + 12;
            local_e10 = (uint64_t)v797;
            *(uint32_u *)*(uint64_u *)&local_dd0[64] = v788->f0x4_32;
            v788 = v797;
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v798 = v788->f0x9_8;
            if (v798 == 255 || v798 == 1) {
                v799 = (void *)v788 + 12;
                local_e10 = (uint64_t)v799;
                *(uint32_u *)(a7 + 160) = v788->f0x4_32;
                v788 = v799;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v800 = v788->f0x9_8;
            if (v800 == 255 || v800 == 2) {
                v801 = (void *)v788 + 12;
                local_e10 = (uint64_t)v801;
                *(uint32_u *)(a7 + 176) = v788->f0x4_32;
                v788 = v801;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v802 = v788->f0x9_8;
            if (v802 == 255 || v802 == 3) {
                v803 = (void *)v788 + 12;
                local_e10 = (uint64_t)v803;
                *(uint32_u *)(a7 + 192) = v788->f0x4_32;
                v788 = v803;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v804 = v788->f0x9_8;
            if (v804 == 255 || v804 == 4) {
                v805 = (void *)v788 + 12;
                local_e10 = (uint64_t)v805;
                *(uint32_u *)(a7 + 208) = v788->f0x4_32;
                v788 = v805;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v806 = v788->f0x9_8;
            if (v806 == 255 || v806 == 5) {
                v807 = (void *)v788 + 12;
                local_e10 = (uint64_t)v807;
                *(uint32_u *)(a7 + 224) = v788->f0x4_32;
                v788 = v807;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v808 = v788->f0x9_8;
            if (v808 == 255 || v808 == 6) {
                v809 = (void *)v788 + 12;
                local_e10 = (uint64_t)v809;
                *(uint32_u *)(a7 + 240) = v788->f0x4_32;
                v788 = v809;
            }
        }
        if ((uint64_t)v788 != v789 && v788->f0x0_32 == 0xba09f178 && (uint8_t)(v788->f0x8_8 + 1) <= 1) {
            v810 = v788->f0x9_8;
            if (v810 == 255 || v810 == 7) {
                local_e10 = (uint64_t)v788 + 12;
                *(uint32_u *)(a7 + 256) = v788->f0x4_32;
            }
        }
        sub_1435af8f0(&local_e10, v442, 0xc6646f71, 2, 8, 1, 4, 0);
        sub_1435af780(&local_e10, v442, 0xcc2ba0a3, 2, 8, 1, 4, 0);
        v771 = *(ptr_u *)&local_dd0[56];
        v772 = (struct s_1417cbb00_154 *)local_e10;
        if ((uint64_t)v772 == (uint64_t)v771->f0x6c_32 * 12 + v771->f0x70_64 || v772->f0x0_32 != 0xcf86f980 || (uint8_t)(v772->f0x8_8 + 1) > 1) {
            v773 = (uint64_t)local_3a8;
            goto L_b1910;
        }
        if ((uint8_t)(v772->f0x9_8 + 1) >= 2) {
            v773 = (uint64_t)local_3a8;
            goto L_b1910;
        }
        v773 = (uint64_t)local_3a8;
    }
    local_e10 = (uint64_t)v772 + 12;
    *(uint32_u *)(a8 + 3824) = v772->f0x4_32;
L_b1910:
    v811 = *(uint64_u *)&local_d78[56];
    *(uint64_u *)&local_d78[8] = *(uint64_u *)&local_d78[8] + 3776;
    sub_1435af480(&local_e10, v442, 0xd72bfa2c, 8, 4, v811);
    sub_1435af130(&local_e10, v442, 0xdeb59310, 2, 8, 1, 4, 0);
    v812 = v771->f0x6c_32;
    v813 = (v812 << 2) + (v812 << 3) + v771->f0x70_64;
    v814 = local_e10;
    v815 = 0;
    v816 = v773 + 12;
    do {
        if (v773 == 0) {
            if (v814 != v813 && *(uint32_u *)v814 == 0xe15c39ae) {
                if ((uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
                    v817 = *(uint8_t *)(v814 + 9);
                    if (((v817 != 255) & (v815 != v817)) == 0) {
                        v814 = v814 + 12;
                        local_e10 = v814;
                    }
                }
            }
            if (v814 != v813 && *(uint32_u *)v814 == 0xe15c39ae) {
                v818 = *(uint8_t *)(v814 + 8);
                if (v818 == 255 || v818 == 1) {
                    v819 = *(uint8_t *)(v814 + 9);
                    if (((v819 != 255) & (v815 != v819)) == 0) {
                        v814 = v814 + 12;
                        local_e10 = v814;
                    }
                }
            }
            if (v814 != v813 && *(uint32_u *)v814 == 0xe15c39ae) {
                v820 = *(uint8_t *)(v814 + 8);
                if (v820 == 255 || v820 == 2) {
                    v821 = *(uint8_t *)(v814 + 9);
                    if (((v821 != 255) & (v815 != v821)) == 0) {
                        v814 = v814 + 12;
                        local_e10 = v814;
                    }
                }
            }
            if (v814 == v813 || *(uint32_u *)v814 != 0xe15c39ae) goto continue_b1958;
            v822 = *(uint8_t *)(v814 + 8);
            if (v822 != 255 && v822 != 3) goto continue_b1958;
            v823 = *(uint8_t *)(v814 + 9);
            if (((v823 != 255) & (v815 != v823)) == 0) {
                v814 = v814 + 12;
                local_e10 = v814;
            }
        } else {
            if (v814 != v813 && *(uint32_u *)v814 == 0xe15c39ae) {
                if ((uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
                    v824 = *(uint8_t *)(v814 + 9);
                    if (((v824 != 255) & (v815 != v824)) == 0) {
                        v825 = v814 + 12;
                        local_e10 = v825;
                        *(uint32_u *)(v816 - 12) = *(uint32_u *)(v814 + 4);
                        v814 = v825;
                    }
                }
            }
            if (v814 != v813 && *(uint32_u *)v814 == 0xe15c39ae) {
                v826 = *(uint8_t *)(v814 + 8);
                if (v826 == 255 || v826 == 1) {
                    v827 = *(uint8_t *)(v814 + 9);
                    if (((v827 != 255) & (v815 != v827)) == 0) {
                        v828 = v814 + 12;
                        local_e10 = v828;
                        *(uint32_u *)(v816 - 8) = *(uint32_u *)(v814 + 4);
                        v814 = v828;
                    }
                }
            }
            if (v814 != v813 && *(uint32_u *)v814 == 0xe15c39ae) {
                v829 = *(uint8_t *)(v814 + 8);
                if (v829 == 255 || v829 == 2) {
                    v830 = *(uint8_t *)(v814 + 9);
                    if (((v830 != 255) & (v815 != v830)) == 0) {
                        v831 = v814 + 12;
                        local_e10 = v831;
                        *(uint32_u *)(v816 - 4) = *(uint32_u *)(v814 + 4);
                        v814 = v831;
                    }
                }
            }
            if (v814 == v813 || *(uint32_u *)v814 != 0xe15c39ae) goto continue_b1958;
            v832 = *(uint8_t *)(v814 + 8);
            if (v832 != 255 && v832 != 3) goto continue_b1958;
            v833 = *(uint8_t *)(v814 + 9);
            if (((v833 != 255) & (v815 != v833)) == 0) {
                v834 = v814 + 12;
                local_e10 = v834;
                *(uint32_u *)v816 = *(uint32_u *)(v814 + 4);
                v814 = v834;
            }
        }
    continue_b1958:
        v815 = v815 + 1;
        v816 = v816 + 16;
    } while (v815 != 8);
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v814 + 9) + 1) <= 1) {
        v835 = v814 + 12;
        local_e10 = v835;
        *(uint32_u *)(a7 + 408) = *(uint32_u *)(v814 + 4);
        v814 = v835;
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v836 = *(uint8_t *)(v814 + 9);
        if (v836 == 255 || v836 == 1) {
            v837 = v814 + 12;
            local_e10 = v837;
            *(uint32_u *)(a7 + 424) = *(uint32_u *)(v814 + 4);
            v814 = v837;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v838 = *(uint8_t *)(v814 + 9);
        if (v838 == 255 || v838 == 2) {
            v839 = v814 + 12;
            local_e10 = v839;
            *(uint32_u *)(a7 + 440) = *(uint32_u *)(v814 + 4);
            v814 = v839;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v840 = *(uint8_t *)(v814 + 9);
        if (v840 == 255 || v840 == 3) {
            v841 = v814 + 12;
            local_e10 = v841;
            *(uint32_u *)(a7 + 456) = *(uint32_u *)(v814 + 4);
            v814 = v841;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v842 = *(uint8_t *)(v814 + 9);
        if (v842 == 255 || v842 == 4) {
            v843 = v814 + 12;
            local_e10 = v843;
            *(uint32_u *)(a7 + 472) = *(uint32_u *)(v814 + 4);
            v814 = v843;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v844 = *(uint8_t *)(v814 + 9);
        if (v844 == 255 || v844 == 5) {
            v845 = v814 + 12;
            local_e10 = v845;
            *(uint32_u *)(a7 + 488) = *(uint32_u *)(v814 + 4);
            v814 = v845;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v846 = *(uint8_t *)(v814 + 9);
        if (v846 == 255 || v846 == 6) {
            v847 = v814 + 12;
            local_e10 = v847;
            *(uint32_u *)(a7 + 504) = *(uint32_u *)(v814 + 4);
            v814 = v847;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe208e0c6 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v848 = *(uint8_t *)(v814 + 9);
        if (v848 == 255 || v848 == 7) {
            v849 = v814 + 12;
            local_e10 = v849;
            *(uint32_u *)(a7 + 520) = *(uint32_u *)(v814 + 4);
            v814 = v849;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v814 + 9) + 1) <= 1) {
        v850 = v814 + 12;
        local_e10 = v850;
        *(uint32_u *)&local_ca8[264] = *(uint32_u *)(v814 + 4);
        v814 = v850;
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v851 = *(uint8_t *)(v814 + 9);
        if (v851 == 255 || v851 == 1) {
            v852 = v814 + 12;
            local_e10 = v852;
            *(uint32_u *)&local_ca8[268] = *(uint32_u *)(v814 + 4);
            v814 = v852;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v853 = *(uint8_t *)(v814 + 9);
        if (v853 == 255 || v853 == 2) {
            v854 = v814 + 12;
            local_e10 = v854;
            *(uint32_u *)&local_ca8[272] = *(uint32_u *)(v814 + 4);
            v814 = v854;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v855 = *(uint8_t *)(v814 + 9);
        if (v855 == 255 || v855 == 3) {
            v856 = v814 + 12;
            local_e10 = v856;
            *(uint32_u *)&local_ca8[276] = *(uint32_u *)(v814 + 4);
            v814 = v856;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v857 = *(uint8_t *)(v814 + 9);
        if (v857 == 255 || v857 == 4) {
            v858 = v814 + 12;
            local_e10 = v858;
            *(uint32_u *)&local_ca8[280] = *(uint32_u *)(v814 + 4);
            v814 = v858;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v859 = *(uint8_t *)(v814 + 9);
        if (v859 == 255 || v859 == 5) {
            v860 = v814 + 12;
            local_e10 = v860;
            *(uint32_u *)&local_ca8[284] = *(uint32_u *)(v814 + 4);
            v814 = v860;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v861 = *(uint8_t *)(v814 + 9);
        if (v861 == 255 || v861 == 6) {
            v862 = v814 + 12;
            local_e10 = v862;
            *(uint32_u *)&local_ca8[288] = *(uint32_u *)(v814 + 4);
            v814 = v862;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe2990fcc && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v863 = *(uint8_t *)(v814 + 9);
        if (v863 == 255 || v863 == 7) {
            v864 = v814 + 12;
            local_e10 = v864;
            *(uint32_u *)&local_ca8[292] = *(uint32_u *)(v814 + 4);
            v814 = v864;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xe64c939d && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v814 + 9) + 1) <= 1) {
        v814 = v814 + 12;
        local_e10 = v814;
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1 && (uint8_t)(*(uint8_t *)(v814 + 9) + 1) <= 1) {
        v865 = v814 + 12;
        local_e10 = v865;
        *(uint32_u *)(a7 + 148) = *(uint32_u *)(v814 + 4);
        v814 = v865;
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v866 = *(uint8_t *)(v814 + 9);
        if (v866 == 255 || v866 == 1) {
            v867 = v814 + 12;
            local_e10 = v867;
            *(uint32_u *)(a7 + 164) = *(uint32_u *)(v814 + 4);
            v814 = v867;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v868 = *(uint8_t *)(v814 + 9);
        if (v868 == 255 || v868 == 2) {
            v869 = v814 + 12;
            local_e10 = v869;
            *(uint32_u *)(a7 + 180) = *(uint32_u *)(v814 + 4);
            v814 = v869;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v870 = *(uint8_t *)(v814 + 9);
        if (v870 == 255 || v870 == 3) {
            v871 = v814 + 12;
            local_e10 = v871;
            *(uint32_u *)(a7 + 196) = *(uint32_u *)(v814 + 4);
            v814 = v871;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v872 = *(uint8_t *)(v814 + 9);
        if (v872 == 255 || v872 == 4) {
            v873 = v814 + 12;
            local_e10 = v873;
            *(uint32_u *)(a7 + 212) = *(uint32_u *)(v814 + 4);
            v814 = v873;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v874 = *(uint8_t *)(v814 + 9);
        if (v874 == 255 || v874 == 5) {
            v875 = v814 + 12;
            local_e10 = v875;
            *(uint32_u *)(a7 + 228) = *(uint32_u *)(v814 + 4);
            v814 = v875;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v876 = *(uint8_t *)(v814 + 9);
        if (v876 == 255 || v876 == 6) {
            v877 = v814 + 12;
            local_e10 = v877;
            *(uint32_u *)(a7 + 244) = *(uint32_u *)(v814 + 4);
            v814 = v877;
        }
    }
    if (v814 != v813 && *(uint32_u *)v814 == 0xfb7f02d8 && (uint8_t)(*(uint8_t *)(v814 + 8) + 1) <= 1) {
        v878 = *(uint8_t *)(v814 + 9);
        if (v878 == 255 || v878 == 7) {
            local_e10 = v814 + 12;
            *(uint32_u *)(a7 + 260) = *(uint32_u *)(v814 + 4);
        }
    }
    v879 = *(ptr_u *)&local_d78[8];
    v880 = (void *)v771 + 120;
    *(uint64_u *)local_d78 = v771->f0x80_64;
    sub_1435afb60(local_d78, v880, v879);
    v881 = v771->f0x7c_32;
    v882 = (void *)v771->f0x80_64;
    v883 = *(ptr_u *)local_d78;
    if ((uint64_t)v883 != (uint64_t)v882 + v881 * 12 && v883->f0x0_32 == 0x4a7be614 && (uint8_t)(v883->f0x8_8 + 1) <= 1 && (uint8_t)(v883->f0x9_8 + 1) <= 1) {
        *(uint32_u *)(a7 + 3636) = v883->f0x4_32;
        v881 = v771->f0x7c_32;
        v883 = (void *)v883 + 12;
    }
    if ((uint64_t)v883 != (uint64_t)v882 + v881 * 12 && v883->f0x0_32 == 0x4a7be614) {
        v884 = v883->f0x8_8;
        if ((v884 == 255 || v884 == 1) && (uint8_t)(v883->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a7 + 3640) = v883->f0x4_32;
            v881 = v771->f0x7c_32;
            v883 = (void *)v883 + 12;
        }
    }
    v885 = v882 + v881 * 12;
    v886 = 0;
    v887 = (uint64_t)&local_b48[1372];
    do {
        if (v423) {
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
                v888 = v883->f0x9_8;
                if (v886 == v888) {
                    v889 = 12;
                } else {
                    v889 = 0;
                }
                if (v888 == 255) {
                    v889 = 12;
                }
                v883 = (void *)v883 + v889;
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v890 = v883->f0x8_8;
                if (v890 == 255 || v890 == 1) {
                    v891 = v883->f0x9_8;
                    if (v886 == v891) {
                        v892 = 12;
                    } else {
                        v892 = 0;
                    }
                    if (v891 == 255) {
                        v892 = 12;
                    }
                    v883 = (void *)v883 + v892;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v893 = v883->f0x8_8;
                if (v893 == 255 || v893 == 2) {
                    v894 = v883->f0x9_8;
                    if (v886 == v894) {
                        v895 = 12;
                    } else {
                        v895 = 0;
                    }
                    if (v894 == 255) {
                        v895 = 12;
                    }
                    v883 = (void *)v883 + v895;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v896 = v883->f0x8_8;
                if (v896 == 255 || v896 == 3) {
                    v897 = v883->f0x9_8;
                    if (v886 == v897) {
                        v898 = 12;
                    } else {
                        v898 = 0;
                    }
                    if (v897 == 255) {
                        v898 = 12;
                    }
                    v883 = (void *)v883 + v898;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v899 = v883->f0x8_8;
                if (v899 == 255 || v899 == 4) {
                    v900 = v883->f0x9_8;
                    if (v886 == v900) {
                        v901 = 12;
                    } else {
                        v901 = 0;
                    }
                    if (v900 == 255) {
                        v901 = 12;
                    }
                    v883 = (void *)v883 + v901;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v902 = v883->f0x8_8;
                if (v902 == 255 || v902 == 5) {
                    v903 = v883->f0x9_8;
                    if (v886 == v903) {
                        v904 = 12;
                    } else {
                        v904 = 0;
                    }
                    if (v903 == 255) {
                        v904 = 12;
                    }
                    v883 = (void *)v883 + v904;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v905 = v883->f0x8_8;
                if (v905 == 255 || v905 == 6) {
                    v906 = v883->f0x9_8;
                    if (v886 == v906) {
                        v907 = 12;
                    } else {
                        v907 = 0;
                    }
                    if (v906 == 255) {
                        v907 = 12;
                    }
                    v883 = (void *)v883 + v907;
                }
            }
            if (v883 == v885 || v883->f0x0_32 != 0x587b7f6d) goto continue_b2236;
            v908 = v883->f0x8_8;
            if (v908 != 255 && v908 != 7) goto continue_b2236;
            v909 = v883->f0x9_8;
            if (v886 == v909) {
                v910 = 12;
            } else {
                v910 = 0;
            }
            if (v909 == 255) {
                v910 = 12;
            }
            v883 = (void *)v883 + v910;
        } else {
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d && (uint8_t)(v883->f0x8_8 + 1) <= 1 && (v911 = v883->f0x9_8, ((v911 != 255) & (v886 != v911)) == 0)) {
                *(uint32_u *)(v887 - 28) = v883->f0x4_32;
                v883 = (void *)v883 + 12;
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v912 = v883->f0x8_8;
                if ((v912 == 255 || v912 == 1) && (v913 = v883->f0x9_8, ((v913 != 255) & (v886 != v913)) == 0)) {
                    *(uint32_u *)(v887 - 24) = v883->f0x4_32;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v914 = v883->f0x8_8;
                if ((v914 == 255 || v914 == 2) && (v915 = v883->f0x9_8, ((v915 != 255) & (v886 != v915)) == 0)) {
                    *(uint32_u *)(v887 - 20) = v883->f0x4_32;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v916 = v883->f0x8_8;
                if ((v916 == 255 || v916 == 3) && (v917 = v883->f0x9_8, ((v917 != 255) & (v886 != v917)) == 0)) {
                    *(uint32_u *)(v887 - 16) = v883->f0x4_32;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v918 = v883->f0x8_8;
                if ((v918 == 255 || v918 == 4) && (v919 = v883->f0x9_8, ((v919 != 255) & (v886 != v919)) == 0)) {
                    *(uint32_u *)(v887 - 12) = v883->f0x4_32;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v920 = v883->f0x8_8;
                if ((v920 == 255 || v920 == 5) && (v921 = v883->f0x9_8, ((v921 != 255) & (v886 != v921)) == 0)) {
                    *(uint32_u *)(v887 - 8) = v883->f0x4_32;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v885 && v883->f0x0_32 == 0x587b7f6d) {
                v922 = v883->f0x8_8;
                if ((v922 == 255 || v922 == 6) && (v923 = v883->f0x9_8, ((v923 != 255) & (v886 != v923)) == 0)) {
                    *(uint32_u *)(v887 - 4) = v883->f0x4_32;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 == v885 || v883->f0x0_32 != 0x587b7f6d) goto continue_b2236;
            v924 = v883->f0x8_8;
            if ((v924 == 255 || v924 == 7) && (v925 = v883->f0x9_8, ((v925 != 255) & (v886 != v925)) == 0)) {
                *(uint32_u *)v887 = v883->f0x4_32;
                v883 = (void *)v883 + 12;
            }
        }
    continue_b2236:
        v886 = v886 + 1;
        v887 = v887 + 32;
    } while (v886 != 8);
    v926 = (uint32_t)v881;
    v927 = v882 + v926 * 12;
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v883 = (struct s_1417cbb00_182 *)((uint8_t)(v883->f0x9_8 + 1) < 2 ? (uint64_t)v883 + 12 : (uint64_t)v883);
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v928 = v883->f0x9_8;
        v883 = (void *)v883 + (v928 == 255 ? 12 : (v928 == 1 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v929 = v883->f0x9_8;
        v883 = (void *)v883 + (v929 == 255 ? 12 : (v929 == 2 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v930 = v883->f0x9_8;
        v883 = (void *)v883 + (v930 == 255 ? 12 : (v930 == 3 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v931 = v883->f0x9_8;
        v883 = (void *)v883 + (v931 == 255 ? 12 : (v931 == 4 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v932 = v883->f0x9_8;
        v883 = (void *)v883 + (v932 == 255 ? 12 : (v932 == 5 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v933 = v883->f0x9_8;
        v883 = (void *)v883 + (v933 == 255 ? 12 : (v933 == 6 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v934 = v883->f0x9_8;
        v883 = (void *)v883 + (v934 == 255 ? 12 : (v934 == 7 ? (uint64_t)12 : 0));
    }
    if (v883 != v927 && v883->f0x0_32 == 0xb5b4d917 && (uint8_t)(v883->f0x8_8 + 1) <= 1 && (uint8_t)(v883->f0x9_8 + 1) <= 1) {
        *(uint32_u *)(a7 + 3644) = v883->f0x4_32;
        v926 = v771->f0x7c_32;
        v883 = (void *)v883 + 12;
        v881 = v926;
    }
    *(ptr_u *)local_d78 = v883;
    v935 = v882 + v926 * 12;
    v936 = 0;
    v937 = (uint64_t)&local_ca8[5];
    v938 = (uint64_t)&local_b48[1172];
    do {
        if (v423) {
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da && (uint8_t)(v883->f0x8_8 + 1) <= 1 && (v939 = v883->f0x9_8, ((v939 != 255) & (v936 != v939)) == 0)) {
                v940 = v883->f0x4_32;
                *(uint8_t *)(v937 - 5) = 1;
                *(uint32_u *)(v938 - 20) = v940;
                v883 = (void *)v883 + 12;
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v941 = v883->f0x8_8;
                if ((v941 == 255 || v941 == 1) && (v942 = v883->f0x9_8, ((v942 != 255) & (v936 != v942)) == 0)) {
                    v943 = v883->f0x4_32;
                    *(uint8_t *)(v937 - 4) = 1;
                    *(uint32_u *)(v938 - 16) = v943;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v944 = v883->f0x8_8;
                if ((v944 == 255 || v944 == 2) && (v945 = v883->f0x9_8, ((v945 != 255) & (v936 != v945)) == 0)) {
                    v946 = v883->f0x4_32;
                    *(uint8_t *)(v937 - 3) = 1;
                    *(uint32_u *)(v938 - 12) = v946;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v947 = v883->f0x8_8;
                if ((v947 == 255 || v947 == 3) && (v948 = v883->f0x9_8, ((v948 != 255) & (v936 != v948)) == 0)) {
                    v949 = v883->f0x4_32;
                    *(uint8_t *)(v937 - 2) = 1;
                    *(uint32_u *)(v938 - 8) = v949;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v950 = v883->f0x8_8;
                if ((v950 == 255 || v950 == 4) && (v951 = v883->f0x9_8, ((v951 != 255) & (v936 != v951)) == 0)) {
                    v952 = v883->f0x4_32;
                    *(uint8_t *)(v937 - 1) = 1;
                    *(uint32_u *)(v938 - 4) = v952;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 == v935 || v883->f0x0_32 != 0xdc2f61da) goto continue_b2347;
            v953 = v883->f0x8_8;
            if ((v953 != 255 && v953 != 5) || (v954 = v883->f0x9_8, ((v954 != 255) & (v936 != v954)) != 0)) goto continue_b2347;
            *(uint32_u *)v938 = v883->f0x4_32;
            v955 = v937;
        } else {
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da && (uint8_t)(v883->f0x8_8 + 1) <= 1 && (v956 = v883->f0x9_8, ((v956 != 255) & (v936 != v956)) == 0)) {
                *(uint8_t *)(v937 - 5) = 1;
                v883 = (void *)v883 + 12;
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v957 = v883->f0x8_8;
                if ((v957 == 255 || v957 == 1) && (v958 = v883->f0x9_8, ((v958 != 255) & (v936 != v958)) == 0)) {
                    *(uint8_t *)(v937 - 4) = 1;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v959 = v883->f0x8_8;
                if ((v959 == 255 || v959 == 2) && (v960 = v883->f0x9_8, ((v960 != 255) & (v936 != v960)) == 0)) {
                    *(uint8_t *)(v937 - 3) = 1;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v961 = v883->f0x8_8;
                if ((v961 == 255 || v961 == 3) && (v962 = v883->f0x9_8, ((v962 != 255) & (v936 != v962)) == 0)) {
                    *(uint8_t *)(v937 - 2) = 1;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 != v935 && v883->f0x0_32 == 0xdc2f61da) {
                v963 = v883->f0x8_8;
                if ((v963 == 255 || v963 == 4) && (v964 = v883->f0x9_8, ((v964 != 255) & (v936 != v964)) == 0)) {
                    *(uint8_t *)(v937 - 1) = 1;
                    v883 = (void *)v883 + 12;
                }
            }
            if (v883 == v935 || v883->f0x0_32 != 0xdc2f61da) goto continue_b2347;
            v965 = v883->f0x8_8;
            if ((v965 != 255 && v965 != 5) || (v966 = v883->f0x9_8, ((v966 != 255) & (v936 != v966)) != 0)) goto continue_b2347;
            v955 = (v936 << 1) + (v936 << 2) + (uint64_t)&local_ca8[5];
        }
        *(uint8_t *)v955 = 1;
        v883 = (void *)v883 + 12;
    continue_b2347:
        v936 = v936 + 1;
        v937 = v937 + 6;
        v938 = v938 + 24;
    } while (v936 != 8);
    v967 = v882 + (uint64_t)(uint32_t)v881 * 12;
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v883 = (struct s_1417cbb00_182 *)((uint8_t)(v883->f0x9_8 + 1) < 2 ? (uint64_t)v883 + 12 : (uint64_t)v883);
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v968 = v883->f0x8_8;
        if (v968 == 255 || v968 == 1) {
            v883 = (struct s_1417cbb00_182 *)((uint8_t)(v883->f0x9_8 + 1) < 2 ? (uint64_t)v883 + 12 : (uint64_t)v883);
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v969 = v883->f0x9_8;
        v883 = (void *)v883 + (v969 == 255 ? 12 : (v969 == 1 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v970 = v883->f0x8_8;
        if (v970 == 255 || v970 == 1) {
            v971 = v883->f0x9_8;
            v883 = (void *)v883 + (v971 == 255 ? 12 : (v971 == 1 ? (uint64_t)12 : 0));
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v972 = v883->f0x9_8;
        v883 = (void *)v883 + (v972 == 255 ? 12 : (v972 == 2 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v973 = v883->f0x8_8;
        if (v973 == 255 || v973 == 1) {
            v974 = v883->f0x9_8;
            v883 = (void *)v883 + (v974 == 255 ? 12 : (v974 == 2 ? (uint64_t)12 : 0));
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v975 = v883->f0x9_8;
        v883 = (void *)v883 + (v975 == 255 ? 12 : (v975 == 3 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v976 = v883->f0x8_8;
        if (v976 == 255 || v976 == 1) {
            v977 = v883->f0x9_8;
            v883 = (void *)v883 + (v977 == 255 ? 12 : (v977 == 3 ? (uint64_t)12 : 0));
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v978 = v883->f0x9_8;
        v883 = (void *)v883 + (v978 == 255 ? 12 : (v978 == 4 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v979 = v883->f0x8_8;
        if (v979 == 255 || v979 == 1) {
            v980 = v883->f0x9_8;
            v883 = (void *)v883 + (v980 == 255 ? 12 : (v980 == 4 ? (uint64_t)12 : 0));
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v981 = v883->f0x9_8;
        v883 = (void *)v883 + (v981 == 255 ? 12 : (v981 == 5 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v982 = v883->f0x8_8;
        if (v982 == 255 || v982 == 1) {
            v983 = v883->f0x9_8;
            v883 = (void *)v883 + (v983 == 255 ? 12 : (v983 == 5 ? (uint64_t)12 : 0));
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v984 = v883->f0x9_8;
        v883 = (void *)v883 + (v984 == 255 ? 12 : (v984 == 6 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v985 = v883->f0x8_8;
        if (v985 == 255 || v985 == 1) {
            v986 = v883->f0x9_8;
            v883 = (void *)v883 + (v986 == 255 ? 12 : (v986 == 6 ? (uint64_t)12 : 0));
        }
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1 && (uint8_t)(v883->f0x8_8 + 1) <= 1) {
        v987 = v883->f0x9_8;
        v883 = (void *)v883 + (v987 == 255 ? 12 : (v987 == 7 ? (uint64_t)12 : 0));
    }
    if (v883 != v967 && v883->f0x0_32 == 0xdf293ca1) {
        v988 = v883->f0x8_8;
        if (v988 == 255 || v988 == 1) {
            v989 = v883->f0x9_8;
            v883 = (void *)v883 + (v989 == 255 ? 12 : (v989 == 7 ? (uint64_t)12 : 0));
        }
    }
    *(ptr_u *)local_d78 = v883;
    sub_1435afa60(local_d78, v880, 8, 4, v662);
    v990 = (uint64_t)v771->f0x7c_32 * 12 + v771->f0x80_64;
    v991 = *(ptr_u *)local_d78;
    v992 = 0;
    v993 = (uint64_t)&local_b48[268];
    do {
        if ((uint64_t)v991 != v990 && v991->f0x0_32 == 0xf574261b && (uint8_t)(v991->f0x8_8 + 1) <= 1 && (v994 = v991->f0x9_8, ((v994 != 255) & (v992 != v994)) == 0)) {
            v995 = v991->f0x4_32;
            *(uint8_t *)(local_e58 + (v992 << 2) + 320) = 1;
            *(uint32_u *)(v993 - 12) = v995;
            v991 = (void *)v991 + 12;
        }
        if ((uint64_t)v991 != v990 && v991->f0x0_32 == 0xf574261b) {
            v996 = v991->f0x8_8;
            if ((v996 == 255 || v996 == 1) && (v997 = v991->f0x9_8, ((v997 != 255) & (v992 != v997)) == 0)) {
                v998 = v991->f0x4_32;
                *(uint8_t *)(local_e58 + (v992 << 2) + 321) = 1;
                *(uint32_u *)(v993 - 8) = v998;
                v991 = (void *)v991 + 12;
            }
        }
        if ((uint64_t)v991 != v990 && v991->f0x0_32 == 0xf574261b) {
            v999 = v991->f0x8_8;
            if ((v999 == 255 || v999 == 2) && (v1000 = v991->f0x9_8, ((v1000 != 255) & (v992 != v1000)) == 0)) {
                v1001 = v991->f0x4_32;
                *(uint8_t *)(local_e58 + (v992 << 2) + 322) = 1;
                *(uint32_u *)(v993 - 4) = v1001;
                v991 = (void *)v991 + 12;
            }
        }
        if ((uint64_t)v991 == v990 || v991->f0x0_32 != 0xf574261b) goto continue_b2444;
        v1002 = v991->f0x8_8;
        if ((v1002 == 255 || v1002 == 3) && (v1003 = v991->f0x9_8, ((v1003 != 255) & (v992 != v1003)) == 0)) {
            v1004 = v991->f0x4_32;
            *(uint8_t *)(local_e58 + (v992 << 2) + 323) = 1;
            *(uint32_u *)v993 = v1004;
            v991 = (void *)v991 + 12;
        }
    continue_b2444:
        v992 = v992 + 1;
        v993 = v993 + 16;
    } while (v992 != 8);
    *(ptr_u *)local_d78 = v991;
    v1005 = v771->f0x8c_32;
    v1006 = (struct s_1417cbb00_187 *)v771->f0x90_64;
    v1007 = (void *)v1006 + (uint64_t)v1005 * 12;
    if (v423) {
        if (v1005 == 0 || v1006->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v1006->f0x8_8 + 1) > 1 || (uint8_t)(v1006->f0x9_8 + 1) > 1) {
            v1008 = v1006;
        } else {
            *(uint32_u *)local_b48 = v1006->f0x4_32;
            v1008 = (void *)v1006 + 12;
        }
        if (v1008 != v1007) {
            if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                v1009 = v1008->f0x9_8;
                if (v1009 == 255 || v1009 == 1) {
                    *(uint32_u *)&local_b48[16] = v1008->f0x4_32;
                    v1008 = (void *)v1008 + 12;
                }
            }
            if (v1008 != v1007) {
                if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                    v1010 = v1008->f0x9_8;
                    if (v1010 == 255 || v1010 == 2) {
                        *(uint32_u *)&local_b48[32] = v1008->f0x4_32;
                        v1008 = (void *)v1008 + 12;
                    }
                }
                if (v1008 != v1007) {
                    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                        v1011 = v1008->f0x9_8;
                        if (v1011 == 255 || v1011 == 3) {
                            *(uint32_u *)&local_b48[48] = v1008->f0x4_32;
                            v1008 = (void *)v1008 + 12;
                        }
                    }
                    if (v1008 != v1007) {
                        if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                            v1012 = v1008->f0x9_8;
                            if (v1012 == 255 || v1012 == 4) {
                                *(uint32_u *)&local_b48[64] = v1008->f0x4_32;
                                v1008 = (void *)v1008 + 12;
                            }
                        }
                        if (v1008 != v1007) {
                            if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                v1013 = v1008->f0x9_8;
                                if (v1013 == 255 || v1013 == 5) {
                                    *(uint32_u *)&local_b48[80] = v1008->f0x4_32;
                                    v1008 = (void *)v1008 + 12;
                                }
                            }
                            if (v1008 != v1007) {
                                if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1014 = v1008->f0x9_8;
                                    if (v1014 == 255 || v1014 == 6) {
                                        *(uint32_u *)&local_b48[96] = v1008->f0x4_32;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1015 = v1008->f0x9_8;
                                    if (v1015 == 255 || v1015 == 7) {
                                        *(uint32_u *)&local_b48[112] = v1008->f0x4_32;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1 && (uint8_t)(v1008->f0x9_8 + 1) <= 1) {
                                    v1016 = v1008->f0x4_32;
                                    *(uint8_t *)&local_e08[8] = 1;
                                    *(uint32_u *)&local_d78[64] = v1016;
                                    v1008 = (void *)v1008 + 12;
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1017 = v1008->f0x9_8;
                                    if (v1017 == 255 || v1017 == 1) {
                                        v1018 = v1008->f0x4_32;
                                        *(uint8_t *)&local_e08[9] = 1;
                                        *(uint32_u *)&local_d78[68] = v1018;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1019 = v1008->f0x9_8;
                                    if (v1019 == 255 || v1019 == 2) {
                                        v1020 = v1008->f0x4_32;
                                        *(uint8_t *)&local_e08[10] = 1;
                                        *(uint32_u *)&local_d78[72] = v1020;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1021 = v1008->f0x9_8;
                                    if (v1021 == 255 || v1021 == 3) {
                                        v1022 = v1008->f0x4_32;
                                        *(uint8_t *)&local_e08[11] = 1;
                                        *(uint32_u *)&local_d78[76] = v1022;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1023 = v1008->f0x9_8;
                                    if (v1023 == 255 || v1023 == 4) {
                                        v1024 = v1008->f0x4_32;
                                        *(uint8_t *)&local_e08[12] = 1;
                                        *(uint32_u *)&local_d78[80] = v1024;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1025 = v1008->f0x9_8;
                                    if (v1025 == 255 || v1025 == 5) {
                                        v1026 = v1008->f0x4_32;
                                        *(uint8_t *)&local_e08[13] = 1;
                                        *(uint32_u *)&local_d78[84] = v1026;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                                    v1027 = v1008->f0x9_8;
                                    if (v1027 == 255 || v1027 == 6) {
                                        v1028 = v1008->f0x4_32;
                                        *(uint8_t *)&local_e08[14] = 1;
                                        *(uint32_u *)&local_d78[88] = v1028;
                                        v1008 = (void *)v1008 + 12;
                                    }
                                }
                                if (v1008 == v1007 || v1008->f0x0_32 != 0x424ec6e2 || (uint8_t)(v1008->f0x8_8 + 1) > 1) {
                                    v1029 = 0;
                                    goto L_b2621;
                                }
                                v1030 = v1008->f0x9_8;
                                if (v1030 == 7 || v1030 == 255) {
                                    v1029 = 0;
                                    goto L_b2618;
                                }
                                v1029 = 0;
                                goto L_b2621;
                            }
                        }
                    }
                }
            }
        }
        v1029 = 0;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1005 == 0 || v1006->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v1006->f0x8_8 + 1) > 1) {
        v1008 = v1006;
    } else {
        v1008 = (struct s_1417cbb00_187 *)((uint8_t)(v1006->f0x9_8 + 1) > 1 ? (uint64_t)v1006 : (uint64_t)v1006 + 12);
    }
    if (v1008 == v1007) {
        v1029 = (uint64_t)local_b48;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1031 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1031 == 255 ? 12 : (v1031 == 1 ? (uint64_t)12 : 0));
    }
    if (v1008 == v1007) {
        v1029 = (uint64_t)local_b48;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1032 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1032 == 255 ? 12 : (v1032 == 2 ? (uint64_t)12 : 0));
    }
    if (v1008 == v1007) {
        v1029 = (uint64_t)local_b48;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1033 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1033 == 255 ? 12 : (v1033 == 3 ? (uint64_t)12 : 0));
    }
    if (v1008 == v1007) {
        v1029 = (uint64_t)local_b48;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1034 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1034 == 255 ? 12 : (v1034 == 4 ? (uint64_t)12 : 0));
    }
    if (v1008 == v1007) {
        v1029 = (uint64_t)local_b48;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1035 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1035 == 255 ? 12 : (v1035 == 5 ? (uint64_t)12 : 0));
    }
    if (v1008 == v1007) {
        v1029 = (uint64_t)local_b48;
        v1008 = v1007;
        goto L_b2621;
    }
    if (v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1036 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1036 == 255 ? 12 : (v1036 == 6 ? (uint64_t)12 : 0));
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1037 = v1008->f0x9_8;
        v1008 = (void *)v1008 + (v1037 == 255 ? 12 : (v1037 == 7 ? (uint64_t)12 : 0));
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1 && (uint8_t)(v1008->f0x9_8 + 1) <= 1) {
        v1038 = v1008->f0x4_32;
        *(uint8_t *)&local_e08[8] = 1;
        *(uint32_u *)&local_d78[64] = v1038;
        v1008 = (void *)v1008 + 12;
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1039 = v1008->f0x9_8;
        if (v1039 == 255 || v1039 == 1) {
            v1040 = v1008->f0x4_32;
            *(uint8_t *)&local_e08[9] = 1;
            *(uint32_u *)&local_d78[68] = v1040;
            v1008 = (void *)v1008 + 12;
        }
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1041 = v1008->f0x9_8;
        if (v1041 == 255 || v1041 == 2) {
            v1042 = v1008->f0x4_32;
            *(uint8_t *)&local_e08[10] = 1;
            *(uint32_u *)&local_d78[72] = v1042;
            v1008 = (void *)v1008 + 12;
        }
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1043 = v1008->f0x9_8;
        if (v1043 == 255 || v1043 == 3) {
            v1044 = v1008->f0x4_32;
            *(uint8_t *)&local_e08[11] = 1;
            *(uint32_u *)&local_d78[76] = v1044;
            v1008 = (void *)v1008 + 12;
        }
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1045 = v1008->f0x9_8;
        if (v1045 == 255 || v1045 == 4) {
            v1046 = v1008->f0x4_32;
            *(uint8_t *)&local_e08[12] = 1;
            *(uint32_u *)&local_d78[80] = v1046;
            v1008 = (void *)v1008 + 12;
        }
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1047 = v1008->f0x9_8;
        if (v1047 == 255 || v1047 == 5) {
            v1048 = v1008->f0x4_32;
            *(uint8_t *)&local_e08[13] = 1;
            *(uint32_u *)&local_d78[84] = v1048;
            v1008 = (void *)v1008 + 12;
        }
    }
    if (v1008 != v1007 && v1008->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
        v1049 = v1008->f0x9_8;
        if (v1049 == 255 || v1049 == 6) {
            v1050 = v1008->f0x4_32;
            *(uint8_t *)&local_e08[14] = 1;
            *(uint32_u *)&local_d78[88] = v1050;
            v1008 = (void *)v1008 + 12;
        }
    }
    if (v1008 == v1007 || v1008->f0x0_32 != 0x424ec6e2 || (uint8_t)(v1008->f0x8_8 + 1) > 1) {
        v1029 = (uint64_t)local_b48;
    } else {
        v1051 = v1008->f0x9_8;
        if (v1051 != 255 && v1051 != 7) {
            v1029 = (uint64_t)local_b48;
            goto L_b2621;
        }
        v1029 = (uint64_t)local_b48;
    L_b2618:
        v1052 = v1008->f0x4_32;
        *(uint8_t *)&local_e08[15] = 1;
        *(uint32_u *)&local_d78[92] = v1052;
        v1008 = (void *)v1008 + 12;
    }
L_b2621:
    v1053 = 0;
    v1054 = v1029 + 12;
    do {
        v1055 = v771->f0x8c_32;
        v1056 = (void *)v1006 + v1055 * 12;
        if (v1029 == 0) {
            if (v1008 != v1056 && v1008->f0x0_32 == 0x59303da7 && (uint8_t)(v1008->f0x8_8 + 1) <= 1) {
                v1057 = v1008->f0x9_8;
                if (v1053 == v1057) {
                    v1058 = 12;
                } else {
                    v1058 = 0;
                }
                if (v1057 == 255) {
                    v1058 = 12;
                }
                v1008 = (void *)v1008 + v1058;
            }
            if (v1008 != v1056 && v1008->f0x0_32 == 0x59303da7) {
                v1059 = v1008->f0x8_8;
                if (v1059 == 255 || v1059 == 1) {
                    v1060 = v1008->f0x9_8;
                    if (v1053 == v1060) {
                        v1061 = 12;
                    } else {
                        v1061 = 0;
                    }
                    if (v1060 == 255) {
                        v1061 = 12;
                    }
                    v1008 = (void *)v1008 + v1061;
                }
            }
            if (v1008 != v1056 && v1008->f0x0_32 == 0x59303da7) {
                v1062 = v1008->f0x8_8;
                if (v1062 == 255 || v1062 == 2) {
                    v1063 = v1008->f0x9_8;
                    if (v1053 == v1063) {
                        v1064 = 12;
                    } else {
                        v1064 = 0;
                    }
                    if (v1063 == 255) {
                        v1064 = 12;
                    }
                    v1008 = (void *)v1008 + v1064;
                }
            }
            if (v1008 == v1056 || v1008->f0x0_32 != 0x59303da7) goto continue_b2681;
            v1065 = v1008->f0x8_8;
            if (v1065 != 255 && v1065 != 3) goto continue_b2681;
            v1066 = v1008->f0x9_8;
            if (v1053 == v1066) {
                v1067 = 12;
            } else {
                v1067 = 0;
            }
            if (v1066 == 255) {
                v1067 = 12;
            }
            v1008 = (void *)v1008 + v1067;
        } else {
            if (v1008 != v1056 && v1008->f0x0_32 == 0x59303da7 && (uint8_t)(v1008->f0x8_8 + 1) <= 1 && (v1068 = v1008->f0x9_8, ((v1068 != 255) & (v1053 != v1068)) == 0)) {
                *(uint32_u *)(v1054 - 12) = v1008->f0x4_32;
                v1055 = v771->f0x8c_32;
                v1008 = (void *)v1008 + 12;
            }
            if ((uint64_t)v1008 != (uint64_t)v1006 + v1055 * 12 && v1008->f0x0_32 == 0x59303da7) {
                v1069 = v1008->f0x8_8;
                if ((v1069 == 255 || v1069 == 1) && (v1070 = v1008->f0x9_8, ((v1070 != 255) & (v1053 != v1070)) == 0)) {
                    *(uint32_u *)(v1054 - 8) = v1008->f0x4_32;
                    v1055 = v771->f0x8c_32;
                    v1008 = (void *)v1008 + 12;
                }
            }
            if ((uint64_t)v1008 != (uint64_t)v1006 + v1055 * 12 && v1008->f0x0_32 == 0x59303da7) {
                v1071 = v1008->f0x8_8;
                if ((v1071 == 255 || v1071 == 2) && (v1072 = v1008->f0x9_8, ((v1072 != 255) & (v1053 != v1072)) == 0)) {
                    *(uint32_u *)(v1054 - 4) = v1008->f0x4_32;
                    v1055 = v771->f0x8c_32;
                    v1008 = (void *)v1008 + 12;
                }
            }
            if ((uint64_t)v1008 == (uint64_t)v1006 + v1055 * 12 || v1008->f0x0_32 != 0x59303da7) goto continue_b2681;
            v1073 = v1008->f0x8_8;
            if ((v1073 == 255 || v1073 == 3) && (v1074 = v1008->f0x9_8, ((v1074 != 255) & (v1053 != v1074)) == 0)) {
                *(uint32_u *)v1054 = v1008->f0x4_32;
                v1008 = (void *)v1008 + 12;
            }
        }
    continue_b2681:
        v1053 = v1053 + 1;
        v1054 = v1054 + 16;
    } while (v1053 != 8);
    v1075 = a7;
    *(uint64_u *)&local_d78[24] = v1075 + 2448;
    *(uint64_u *)&local_ca8[336] = v1075 + 528;
    *(uint64_u *)&local_d78[144] = v1075 + 2320;
    *(uint64_u *)&local_ca8[328] = v1075 + 656;
    *(uint64_u *)&local_d78[40] = v1075 + 2576;
    *(uint64_u *)&local_dd0[56] = v1075 + 2704;
    *(uint64_u *)&local_d78[8] = v1075 + 2832;
    *(uint64_u *)&local_dd0[8] = 0xffffff81ffffff81;
    *(uint64_u *)&local_dd0[16] = 0xffffff81ffffff81;
    *(uint64_u *)&local_dd0[64] = v1075 + 2960;
    *(uint64_u *)&local_ca8[136] = v1075 + 3088;
    *(uint64_u *)&local_dd0[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_dd0[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_ca8[128] = v1075 + 3216;
    *(uint64_u *)&local_ca8[120] = v1075 + 3344;
    *(uint64_u *)&local_ca8[152] = v1075 + 3472;
    *(uint64_u *)&local_d78[128] = v1075 + 784;
    *(uint64_u *)&local_d78[16] = v1075 + 912;
    *(uint64_u *)&local_dd0[40] = v1075 + 2192;
    *(uint64_u *)&local_dd0[80] = v1075 + 1808;
    *(uint64_u *)&local_ca8[112] = v1075 + 1040;
    *(uint64_u *)&local_ca8[104] = v1075 + 1168;
    *(uint64_u *)&local_ca8[96] = v1075 + 1296;
    *(uint64_u *)&local_ca8[88] = v1075 + 1424;
    *(uint64_u *)&local_ca8[80] = v1075 + 1552;
    *(uint64_u *)&local_ca8[144] = v1075 + 1680;
    *(uint64_u *)&local_e08[16] = 0x7fffff007fffff;
    *(uint64_u *)&local_e08[24] = 0x7fffff007fffff;
    v1076 = 0;
    v1077 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1078 = v1076 << 2;
        v1079 = (uint64_t)local_e58 + v1078;
        v1080 = *(uint32_u *)(v1079 + 2448) | *(uint32_u *)(v1079 + 288);
        v1081 = v1076 << 4;
        v1082 = (*(uint32_u *)(*(uint64_u *)&local_d78[32] + v1081 + 4) > 0xffffff ? 0xffdfffff : (v1080 >> 14) | 0xffdffff7) & v1080;
        if (((uint8_t)v1082 & 8) != 0) {
            v1083 = v1082;
        } else {
            *(uint64_u *)(*(uint64_u *)&local_d78[32] + v1081 + 4) = 0;
            v1083 = v1080 & 0xffddfff7;
        }
        v1084 = (uint64_t)local_e58 + v1076;
        if (*(uint8_t *)(v1084 + 88) == 1) {
            *(uint32_u *)(*(uint64_u *)&local_d78[136] + v1081) = v1083;
        }
        if (((uint8_t)v1083 & 2) != 0) {
            v1085 = *(uint64_u *)&local_d78[56] + v1081;
            *(uint32_u *)v1085 = *(uint32_u *)(v1079 + 696);
            *(uint32_u *)(v1085 + 4) = *(uint32_u *)(v1079 + 664);
        }
        v1086 = v1078 + 1;
        if (*(uint8_t *)(v1079 + 320) != 0 || *(uint8_t *)(local_e58 + v1086 + 320) != 0 || *(uint8_t *)(v1079 + 322) != 0 || *(uint8_t *)(v1079 + 323) == 1) {
            v1087 = (uint64_t)local_e58 + v1081;
            sub_1455bf8b0(&local_ccc, a6, *(uint32_u *)(v1087 + 1040), *(uint32_u *)(local_e58 + (v1086 << 2) + 1040));
            v1088 = local_ccc;
            if (v1088 < 0x1000000) {
                v1089 = 0;
                v1090 = 0;
            } else {
                v1091 = v_sitof32x4(v_zext8to32x4(v1088));
                v1092 = v_fmuladd32x4(v1091, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1093 = v1077 | (v1092 & *(uint128_u *)&local_e08[16]);
                v1094 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1092), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1093, v_fmuladd32x4(v1093, v_fmuladd32x4(v1093, v_fmuladd32x4(v1093, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1093), v_sitof32x4(v_add32x4(v_lshr32x4(v1092, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1095 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1094));
                v1096 = v_fsub32x4(v1094, v_sitof32x4(v1095));
                v1097 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1091, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1091, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1096, v_fmuladd32x4(v1096, v_fmuladd32x4(v1096, v_fmuladd32x4(v1096, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1095, 23))));
                v1098 = v_fcmp_olt32x4(v1097, v_shuffle32x4(v1097, v1097, 2, 2, 6, 6));
                v1099 = v_select32x4(v_shuffle32x4(v1098, v1098, 1, 1, 5, 5), v_shuffle32x4(v1097, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1097, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1100 = (uint32_t)v_fcmp_olt32x4(v1097, v1099);
                v1101 = v_select32x4(v_shuffle32x4(v1100, v1100, 0, 0, 0, 0), v_shuffle32x4(v1099, v_shuffle32x4(v1097, v1099, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1097, v1099, 0, 0, 5, 4), v1099, 0, 2, 6, 4));
                v1102 = as_f32((uint32_t)v_shuffle32x4(v1101, v1101, 1, 1, 3, 3));
                v1103 = as_f32((uint32_t)v_shuffle32x4(v1101, v1101, 3, 3, 7, 7));
                v1104 = as_f32((uint32_t)v1101) - f32_min_x86(v1103, v1102);
                v1105 = v1104 / (1e-10f + as_f32((uint32_t)v1101));
                v1106 = (v1103 - v1102) / f32_fma(v1104, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1101, v1101, 1, 2));
                v1107 = (uint32_t)v1101;
                v1108 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1106) ^ 0x80000000), v1106));
                v1109 = (uint128_t)as_u32(as_f32((uint32_t)v1101) * 0.1f);
                v1110 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1108, v1108, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1111 = (uint128_t)as_u32(0.55f * v1105);
                v1112 = v_fmuladd32x4(v1110, v_shuffle32x4((uint128_t)as_u32(v1105), (uint128_t)as_u32(v1105), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1113 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1101), 0.55f, 0.45f));
                v1089 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1112, v_shuffle32x4(v1109, v1109, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1112, v_shuffle32x4(v1107, v1107, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1088 & 0xff000000), 32, 32);
                v1090 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1110, v_shuffle32x4(v1111, v1111, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1113, v1113, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1114 = a6;
            v1115 = *(uint64_u *)&local_d78[144] + v1081;
            *(uint64_u *)v1115 = v1089;
            *(uint32_u *)(v1115 + 8) = v1090;
            sub_1455bf8b0(&local_cd0, v1114, *(uint32_u *)(v1087 + 1048), *(uint32_u *)(v1087 + 1052));
            v1116 = local_cd0;
            if (v1116 < 0x1000000) {
                v1117 = 0;
                v1118 = 0;
            } else {
                v1119 = v_sitof32x4(v_zext8to32x4(v1116));
                v1120 = v_fmuladd32x4(v1119, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1121 = v1077 | (v1120 & *(uint128_u *)&local_e08[16]);
                v1122 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1120), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1121, v_fmuladd32x4(v1121, v_fmuladd32x4(v1121, v_fmuladd32x4(v1121, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1121, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1120, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1123 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1122));
                v1124 = v_fsub32x4(v1122, v_sitof32x4(v1123));
                v1125 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1119, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1119, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1124, v_fmuladd32x4(v1124, v_fmuladd32x4(v1124, v_fmuladd32x4(v1124, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1123, 23))));
                v1126 = v_fcmp_olt32x4(v1125, v_shuffle32x4(v1125, v1125, 2, 2, 6, 6));
                v1127 = v_select32x4(v_shuffle32x4(v1126, v1126, 1, 1, 5, 5), v_shuffle32x4(v1125, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1125, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1128 = (uint32_t)v_fcmp_olt32x4(v1125, v1127);
                v1129 = v_select32x4(v_shuffle32x4(v1128, v1128, 0, 0, 0, 0), v_shuffle32x4(v1127, v_shuffle32x4(v1125, v1127, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1125, v1127, 0, 0, 5, 4), v1127, 0, 2, 6, 4));
                v1130 = as_f32((uint32_t)v_shuffle32x4(v1129, v1129, 1, 1, 3, 3));
                v1131 = as_f32((uint32_t)v_shuffle32x4(v1129, v1129, 3, 3, 7, 7));
                v1132 = as_f32((uint32_t)v1129) - f32_min_x86(v1131, v1130);
                v1133 = v1132 / (1e-10f + as_f32((uint32_t)v1129));
                v1134 = (v1131 - v1130) / f32_fma(v1132, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1129, v1129, 1, 2));
                v1135 = (uint32_t)v1129;
                v1136 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1134) ^ 0x80000000), v1134));
                v1137 = (uint128_t)as_u32(as_f32((uint32_t)v1129) * 0.1f);
                v1138 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1136, v1136, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v1139 = (uint128_t)as_u32(0.55f * v1133);
                v1140 = v_fmuladd32x4(v1138, v_shuffle32x4((uint128_t)as_u32(v1133), (uint128_t)as_u32(v1133), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1141 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1129), 0.55f, 0.45f));
                v1117 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1140, v_shuffle32x4(v1137, v1137, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1140, v_shuffle32x4(v1135, v1135, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1116 & 0xff000000), 32, 32);
                v1118 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1138, v_shuffle32x4(v1139, v1139, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1141, v1141, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1142 = *(uint64_u *)&local_d78[24] + v1081;
            *(uint64_u *)v1142 = v1117;
            *(uint32_u *)(v1142 + 8) = v1118;
        }
        if (*(uint8_t *)(v1084 + 384) == 1) {
            v1143 = (uint64_t)local_e58 + (v1076 << 3);
            v1144 = as_f32((uint32_t)sub_1455bf6b0(a5, *(uint32_u *)(v1143 + 2544), *(uint32_u *)(v1143 + 2548)));
            *(float_u *)(*(uint64_u *)&local_d78[48] + v1081 + 8) = v1144 * v1144;
        }
        if (*(uint8_t *)(v1084 + 376) == 1) {
            v1145 = (uint64_t)local_e58 + (v1076 << 3);
            v1146 = sub_1455bf6b0(a5, *(uint32_u *)(v1145 + 2480), *(uint32_u *)(v1145 + 2484));
            *(uint32_u *)(*(uint64_u *)&local_d78[48] + v1081 + 4) = v1146;
        }
        if (*(uint8_t *)(v1084 + 80) == 1) {
            v1147 = *(float_u *)(v1079 + 600);
            if (v1147 != 1.0f) {
                v1148 = v_shuffle32x4((uint128_t)as_u32(v1147), (uint128_t)as_u32(v1147), 0, -1, -1, 4);
                v1149 = v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v1147), -1, 4, -1, -1);
                v1150 = v_fmul32x4(v1148, 0);
                v1151 = v_fmuladd32x4(v1149, 0, v1148);
                v1152 = v_fadd32x4(v1150, v1149);
                v1153 = v_fadd32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(0, v1149, v1150));
            } else {
                v1151 = 0x3f800000;
                v1152 = 0x3f80000000000000;
                v1153 = u128(0x3f800000, 0x0);
            }
            v1154 = (uint64_t)local_e58 + (v1076 << 3);
            v1155 = *(uint32_u *)(v1154 + 2384);
            v1156 = *(uint32_u *)(v1154 + 2388);
            if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1155, 0) | (uint32_t)v_fcmp_une32x4(v1156, 0)) & 1) != 0) {
                v1157 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1155, v1156, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1155, 0, 1, 2, 4);
                v1158 = (uint32_t)v1151;
                v1159 = (uint32_t)v1152;
                v1160 = (uint32_t)v1153;
                v1151 = v_fmuladd32x4(v1157, v_shuffle32x4(v1151, v1151, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1151, v1151, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1158, v1158, 0, 0, 0, 0))));
                v1152 = v_fmuladd32x4(v1157, v_shuffle32x4(v1152, v1152, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1152, v1152, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1159, v1159, 0, 0, 0, 0))));
                v1153 = v_fmuladd32x4(v1157, v_shuffle32x4(v1153, v1153, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1153, v1153, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1160, v1160, 0, 0, 0, 0))));
            }
            v1161 = *(float_u *)(v1079 + 632);
            if (v1161 != 0.0f) {
                v1162 = (uint32_t)v1151;
                v1163 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1151, v1151, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1151, v1151, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1162, v1162, 0, 0, 0, 0))));
                v1164 = (uint32_t)v1152;
                v1165 = (uint32_t)v1153;
                v1166 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1152, v1152, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1152, v1152, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1164, v1164, 0, 0, 0, 0))));
                v1167 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1153, v1153, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1153, v1153, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1165, v1165, 0, 0, 0, 0))));
                v1168 = cosf(v1161);
                v1169 = sinf(v1161);
                v1170 = v_shuffle32x4(v_shuffle32x4(v1169, v1168, 0, 4, -1, -1), v1169, 0, 1, -1, 4);
                v1171 = (uint32_t)v1163;
                v1172 = v_shuffle32x4(v_shuffle32x4(v1168, v1169 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1168, 0, 1, -1, 4);
                v1173 = (uint32_t)v1166;
                v1174 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1163, v1163, 2, 2, 6, 6), v_fmuladd32x4(v1170, v_shuffle32x4(v1163, v1163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1171, v1171, 0, 0, 0, 0), v1172)));
                v1175 = (uint32_t)v1167;
                v1176 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1166, v1166, 2, 2, 6, 6), v_fmuladd32x4(v1170, v_shuffle32x4(v1166, v1166, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1173, v1173, 0, 0, 0, 0), v1172)));
                v1177 = (uint32_t)v1174;
                v1178 = (uint32_t)v1176;
                v1179 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1167, v1167, 2, 2, 6, 6), v_fmuladd32x4(v1170, v_shuffle32x4(v1167, v1167, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1175, v1175, 0, 0, 0, 0), v1172)));
                v1180 = (uint32_t)v1179;
                v1151 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1174, v1174, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1174, v1174, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1177, v1177, 0, 0, 0, 0))));
                v1152 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1176, v1176, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1176, v1176, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1178, v1178, 0, 0, 0, 0))));
                v1153 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1179, v1179, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1179, v1179, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1180, v1180, 0, 0, 0, 0))));
            }
            v1181 = *(ptr_u *)&local_ca8[328];
            v1182 = *(uint64_u *)&local_ca8[336] + v1081;
            *(uint32_u *)v1182 = v1151;
            *(uint32_u *)(v1182 + 4) = v1152;
            *(uint32_u *)(v1182 + 8) = v1153;
            v1183 = v1181 + v1081;
            *(uint64_u *)v1183 = v_shuffle32x4(v1152, v1151, 5, 1, -1, -1);
            *(uint32_u *)(v1183 + 8) = (uint32_t)(v1153 >> 32);
            *(float_u *)(v1182 + 12) = v1161;
            *(float_u *)(v1183 + 12) = v1147;
            v1077 = *(uint128_t *)&local_dd0[24];
        }
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1076 * 56 + 48) == 0) goto continue_b2888;
            v1184 = (v1076 << 1) + v1078;
            v1185 = (uint64_t)local_e58 + v1184;
            if (*(uint8_t *)(v1185 + 432) == 1) {
                v1186 = *(uint32_u *)(local_e58 + (v1184 << 2) + 1936);
                if (v1186 > 0xffffff) {
                    v1187 = v_sitof32x4(v_zext8to32x4(v1186));
                    v1188 = v_fmuladd32x4(v1187, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1189 = v1077 | (v1188 & *(uint128_u *)&local_e08[16]);
                    v1190 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1188), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1189, v_fmuladd32x4(v1189, v_fmuladd32x4(v1189, v_fmuladd32x4(v1189, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1189, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1188, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1191 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1190));
                    v1192 = v_fsub32x4(v1190, v_sitof32x4(v1191));
                    v1193 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1187, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1187, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1192, v_fmuladd32x4(v1192, v_fmuladd32x4(v1192, v_fmuladd32x4(v1192, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1191, 23))));
                    v1194 = v_fcmp_olt32x4(v1193, v_shuffle32x4(v1193, v1193, 2, 2, 6, 6));
                    v1195 = v_select32x4(v_shuffle32x4(v1194, v1194, 1, 1, 5, 5), v_shuffle32x4(v1193, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1193, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1196 = (uint32_t)v_fcmp_olt32x4(v1193, v1195);
                    v1197 = v_select32x4(v_shuffle32x4(v1196, v1196, 0, 0, 0, 0), v_shuffle32x4(v1195, v_shuffle32x4(v1193, v1195, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1193, v1195, 0, 0, 5, 4), v1195, 0, 2, 6, 4));
                    v1198 = as_f32((uint32_t)v_shuffle32x4(v1197, v1197, 1, 1, 3, 3));
                    v1199 = as_f32((uint32_t)v_shuffle32x4(v1197, v1197, 3, 3, 7, 7));
                    v1200 = as_f32((uint32_t)v1197) - f32_min_x86(v1199, v1198);
                    v1201 = v1200 / (1e-10f + as_f32((uint32_t)v1197));
                    v1202 = (v1199 - v1198) / f32_fma(v1200, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1197, v1197, 1, 2));
                    v1203 = (uint32_t)v1197;
                    v1204 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1202) ^ 0x80000000), v1202));
                    v1205 = (uint128_t)as_u32(as_f32((uint32_t)v1197) * 0.1f);
                    v1206 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1204, v1204, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1207 = (uint128_t)as_u32(0.55f * v1201);
                    v1208 = v_fmuladd32x4(v1206, v_shuffle32x4((uint128_t)as_u32(v1201), (uint128_t)as_u32(v1201), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1209 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1197), 0.55f, 0.45f));
                    v1210 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1208, v_shuffle32x4(v1205, v1205, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1208, v_shuffle32x4(v1203, v1203, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1186 & 0xff000000), 32, 32);
                    v1211 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1206, v_shuffle32x4(v1207, v1207, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1209, v1209, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1210 = 0;
                    v1211 = 0;
                }
                v1212 = *(uint64_u *)&local_d78[40] + v1081;
                *(uint64_u *)v1212 = v1210;
                *(uint32_u *)(v1212 + 8) = v1211;
            }
            if (*(uint8_t *)(v1185 + 433) == 1) {
                v1213 = *(uint32_u *)(local_e58 + ((v1184 | 1) << 2) + 1936);
                if (v1213 > 0xffffff) {
                    v1214 = v_sitof32x4(v_zext8to32x4(v1213));
                    v1215 = v_fmuladd32x4(v1214, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1216 = v1077 | (v1215 & *(uint128_u *)&local_e08[16]);
                    v1217 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1215), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1216, v_fmuladd32x4(v1216, v_fmuladd32x4(v1216, v_fmuladd32x4(v1216, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1216, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1215, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1218 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1217));
                    v1219 = v_fsub32x4(v1217, v_sitof32x4(v1218));
                    v1220 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1214, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1214, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1219, v_fmuladd32x4(v1219, v_fmuladd32x4(v1219, v_fmuladd32x4(v1219, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1218, 23))));
                    v1221 = v_fcmp_olt32x4(v1220, v_shuffle32x4(v1220, v1220, 2, 2, 6, 6));
                    v1222 = v_select32x4(v_shuffle32x4(v1221, v1221, 1, 1, 5, 5), v_shuffle32x4(v1220, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1220, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1223 = (uint32_t)v_fcmp_olt32x4(v1220, v1222);
                    v1224 = v_select32x4(v_shuffle32x4(v1223, v1223, 0, 0, 0, 0), v_shuffle32x4(v1222, v_shuffle32x4(v1220, v1222, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1220, v1222, 0, 0, 5, 4), v1222, 0, 2, 6, 4));
                    v1225 = as_f32((uint32_t)v_shuffle32x4(v1224, v1224, 1, 1, 3, 3));
                    v1226 = as_f32((uint32_t)v_shuffle32x4(v1224, v1224, 3, 3, 7, 7));
                    v1227 = as_f32((uint32_t)v1224) - f32_min_x86(v1226, v1225);
                    v1228 = v1227 / (1e-10f + as_f32((uint32_t)v1224));
                    v1229 = (v1226 - v1225) / f32_fma(v1227, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1224, v1224, 1, 2));
                    v1230 = (uint32_t)v1224;
                    v1231 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1229) ^ 0x80000000), v1229));
                    v1232 = (uint128_t)as_u32(as_f32((uint32_t)v1224) * 0.1f);
                    v1233 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1231, v1231, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1234 = (uint128_t)as_u32(0.55f * v1228);
                    v1235 = v_fmuladd32x4(v1233, v_shuffle32x4((uint128_t)as_u32(v1228), (uint128_t)as_u32(v1228), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1236 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1224), 0.55f, 0.45f));
                    v1237 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1235, v_shuffle32x4(v1232, v1232, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1235, v_shuffle32x4(v1230, v1230, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1213 & 0xff000000), 32, 32);
                    v1238 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1233, v_shuffle32x4(v1234, v1234, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1236, v1236, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1237 = 0;
                    v1238 = 0;
                }
                v1239 = *(uint64_u *)&local_dd0[56] + v1081;
                *(uint64_u *)v1239 = v1237;
                *(uint32_u *)(v1239 + 8) = v1238;
            }
            v1240 = v1184 + (uint64_t)local_ca8;
            if (*(uint8_t *)(v1240 + 2) == 1) {
                v1241 = *(uint32_u *)(local_e58 + (v1184 << 2) + 1944);
                if (v1241 > 0xffffff) {
                    v1242 = v_sitof32x4(v_zext8to32x4(v1241));
                    v1243 = v_fmuladd32x4(v1242, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1244 = v1077 | (v1243 & *(uint128_u *)&local_e08[16]);
                    v1245 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1243), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1244, v_fmuladd32x4(v1244, v_fmuladd32x4(v1244, v_fmuladd32x4(v1244, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1244, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1243, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1246 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1245));
                    v1247 = v_fsub32x4(v1245, v_sitof32x4(v1246));
                    v1248 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1242, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1242, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1247, v_fmuladd32x4(v1247, v_fmuladd32x4(v1247, v_fmuladd32x4(v1247, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1246, 23))));
                    v1249 = v_fcmp_olt32x4(v1248, v_shuffle32x4(v1248, v1248, 2, 2, 6, 6));
                    v1250 = v_select32x4(v_shuffle32x4(v1249, v1249, 1, 1, 5, 5), v_shuffle32x4(v1248, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1248, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1251 = (uint32_t)v_fcmp_olt32x4(v1248, v1250);
                    v1252 = v_select32x4(v_shuffle32x4(v1251, v1251, 0, 0, 0, 0), v_shuffle32x4(v1250, v_shuffle32x4(v1248, v1250, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1248, v1250, 0, 0, 5, 4), v1250, 0, 2, 6, 4));
                    v1253 = as_f32((uint32_t)v_shuffle32x4(v1252, v1252, 1, 1, 3, 3));
                    v1254 = as_f32((uint32_t)v_shuffle32x4(v1252, v1252, 3, 3, 7, 7));
                    v1255 = as_f32((uint32_t)v1252) - f32_min_x86(v1254, v1253);
                    v1256 = v1255 / (1e-10f + as_f32((uint32_t)v1252));
                    v1257 = (v1254 - v1253) / f32_fma(v1255, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1252, v1252, 1, 2));
                    v1258 = (uint32_t)v1252;
                    v1259 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1257) ^ 0x80000000), v1257));
                    v1260 = (uint128_t)as_u32(as_f32((uint32_t)v1252) * 0.1f);
                    v1261 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1259, v1259, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1262 = (uint128_t)as_u32(0.55f * v1256);
                    v1263 = v_fmuladd32x4(v1261, v_shuffle32x4((uint128_t)as_u32(v1256), (uint128_t)as_u32(v1256), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1264 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1252), 0.55f, 0.45f));
                    v1265 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1263, v_shuffle32x4(v1260, v1260, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1263, v_shuffle32x4(v1258, v1258, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1241 & 0xff000000), 32, 32);
                    v1266 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1261, v_shuffle32x4(v1262, v1262, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1264, v1264, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1265 = 0;
                    v1266 = 0;
                }
                v1267 = *(uint64_u *)&local_d78[8] + v1081;
                *(uint64_u *)v1267 = v1265;
                *(uint32_u *)(v1267 + 8) = v1266;
            }
            v1268 = *(uint32_u *)&g_148d47530;
            v1269 = v1268 > 0xffffff;
            if (v1269) {
                v1270 = v_sitof32x4(v_zext8to32x4(v1268));
                v1271 = v_fmuladd32x4(v1270, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1272 = v1077 | (v1271 & *(uint128_u *)&local_e08[16]);
                v1273 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1271), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1272, v_fmuladd32x4(v1272, v_fmuladd32x4(v1272, v_fmuladd32x4(v1272, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1272), v_sitof32x4(v_add32x4(v_lshr32x4(v1271, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1274 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1273));
                v1275 = v_fsub32x4(v1273, v_sitof32x4(v1274));
                v1276 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1270, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1270, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1275, v_fmuladd32x4(v1275, v_fmuladd32x4(v1275, v_fmuladd32x4(v1275, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1274, 23))));
                v1277 = v_fcmp_olt32x4(v1276, v_shuffle32x4(v1276, v1276, 2, 2, 6, 6));
                v1278 = v_select32x4(v_shuffle32x4(v1277, v1277, 1, 1, 5, 5), v_shuffle32x4(v1276, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1276, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1279 = (uint32_t)v_fcmp_olt32x4(v1276, v1278);
                v1280 = v_select32x4(v_shuffle32x4(v1279, v1279, 0, 0, 0, 0), v_shuffle32x4(v1278, v_shuffle32x4(v1276, v1278, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1276, v1278, 0, 0, 5, 4), v1278, 0, 2, 6, 4));
                v1281 = as_f32((uint32_t)v_shuffle32x4(v1280, v1280, 1, 1, 3, 3));
                v1282 = as_f32((uint32_t)v_shuffle32x4(v1280, v1280, 3, 3, 7, 7));
                v1283 = as_f32((uint32_t)v1280) - f32_min_x86(v1282, v1281);
                v1284 = v1283 / (1e-10f + as_f32((uint32_t)v1280));
                v1285 = (v1282 - v1281) / f32_fma(v1283, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1280, v1280, 1, 2));
                v1286 = (uint32_t)v1280;
                v1287 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1285) ^ 0x80000000), v1285));
                v1288 = (uint128_t)as_u32(as_f32((uint32_t)v1280) * 0.1f);
                v1289 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1287, v1287, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1290 = (uint128_t)as_u32(0.55f * v1284);
                v1291 = v_fmuladd32x4(v1289, v_shuffle32x4((uint128_t)as_u32(v1284), (uint128_t)as_u32(v1284), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1292 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1280), 0.55f, 0.45f));
                v1293 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1291, v_shuffle32x4(v1288, v1288, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1291, v_shuffle32x4(v1286, v1286, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1268 & 0xff000000), 32, 32);
                v1294 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1289, v_shuffle32x4(v1290, v1290, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1292, v1292, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            } else {
                v1293 = 0;
                v1294 = 0;
            }
            v1295 = *(uint64_u *)&local_dd0[64] + v1081;
            *(uint64_u *)v1295 = v1293;
            *(uint32_u *)(v1295 + 8) = v1294;
            if (*(uint8_t *)(v1240 + 3) == 1) {
                v1296 = *(uint32_u *)(local_e58 + (v1184 << 2) + 1948);
                if (v1296 > 0xffffff) {
                    v1297 = v_sitof32x4(v_zext8to32x4(v1296));
                    v1298 = v_fmuladd32x4(v1297, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1299 = v1077 | (v1298 & *(uint128_u *)&local_e08[16]);
                    v1300 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1298), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1299, v_fmuladd32x4(v1299, v_fmuladd32x4(v1299, v_fmuladd32x4(v1299, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1299), v_sitof32x4(v_add32x4(v_lshr32x4(v1298, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1301 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1300));
                    v1302 = v_fsub32x4(v1300, v_sitof32x4(v1301));
                    v1303 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1297, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1297, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1302, v_fmuladd32x4(v1302, v_fmuladd32x4(v1302, v_fmuladd32x4(v1302, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1301, 23))));
                    v1304 = v_fcmp_olt32x4(v1303, v_shuffle32x4(v1303, v1303, 2, 2, 6, 6));
                    v1305 = v_select32x4(v_shuffle32x4(v1304, v1304, 1, 1, 5, 5), v_shuffle32x4(v1303, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1303, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1306 = (uint32_t)v_fcmp_olt32x4(v1303, v1305);
                    v1307 = v_select32x4(v_shuffle32x4(v1306, v1306, 0, 0, 0, 0), v_shuffle32x4(v1305, v_shuffle32x4(v1303, v1305, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1303, v1305, 0, 0, 5, 4), v1305, 0, 2, 6, 4));
                    v1308 = as_f32((uint32_t)v_shuffle32x4(v1307, v1307, 1, 1, 3, 3));
                    v1309 = as_f32((uint32_t)v_shuffle32x4(v1307, v1307, 3, 3, 7, 7));
                    v1310 = as_f32((uint32_t)v1307) - f32_min_x86(v1309, v1308);
                    v1311 = v1310 / (1e-10f + as_f32((uint32_t)v1307));
                    v1312 = (v1309 - v1308) / f32_fma(v1310, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1307, v1307, 1, 2));
                    v1313 = (uint32_t)v1307;
                    v1314 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1312) ^ 0x80000000), v1312));
                    v1315 = (uint128_t)as_u32(as_f32((uint32_t)v1307) * 0.1f);
                    v1316 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1314, v1314, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1317 = (uint128_t)as_u32(0.55f * v1311);
                    v1318 = v_fmuladd32x4(v1316, v_shuffle32x4((uint128_t)as_u32(v1311), (uint128_t)as_u32(v1311), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1319 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1307), 0.55f, 0.45f));
                    v1320 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1318, v_shuffle32x4(v1315, v1315, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1318, v_shuffle32x4(v1313, v1313, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1296 & 0xff000000), 32, 32);
                    v1321 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1316, v_shuffle32x4(v1317, v1317, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1319, v1319, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1320 = 0;
                    v1321 = 0;
                }
                v1322 = *(uint64_u *)&local_ca8[136] + v1081;
                *(uint64_u *)v1322 = v1320;
                *(uint32_u *)(v1322 + 8) = v1321;
            }
            if (*(uint8_t *)(v1240 + 4) == 1) {
                v1323 = *(uint32_u *)(local_e58 + (v1184 << 2) + 1952);
                if (v1323 > 0xffffff) {
                    v1324 = v_sitof32x4(v_zext8to32x4(v1323));
                    v1325 = v_fmuladd32x4(v1324, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1326 = v1077 | (v1325 & *(uint128_u *)&local_e08[16]);
                    v1327 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1325), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1326, v_fmuladd32x4(v1326, v_fmuladd32x4(v1326, v_fmuladd32x4(v1326, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1326), v_sitof32x4(v_add32x4(v_lshr32x4(v1325, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1328 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1327));
                    v1329 = v_fsub32x4(v1327, v_sitof32x4(v1328));
                    v1330 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1324, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1324, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1329, v_fmuladd32x4(v1329, v_fmuladd32x4(v1329, v_fmuladd32x4(v1329, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1328, 23))));
                    v1331 = v_fcmp_olt32x4(v1330, v_shuffle32x4(v1330, v1330, 2, 2, 6, 6));
                    v1332 = v_select32x4(v_shuffle32x4(v1331, v1331, 1, 1, 5, 5), v_shuffle32x4(v1330, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1330, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1333 = (uint32_t)v_fcmp_olt32x4(v1330, v1332);
                    v1334 = v_select32x4(v_shuffle32x4(v1333, v1333, 0, 0, 0, 0), v_shuffle32x4(v1332, v_shuffle32x4(v1330, v1332, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1330, v1332, 0, 0, 5, 4), v1332, 0, 2, 6, 4));
                    v1335 = as_f32((uint32_t)v_shuffle32x4(v1334, v1334, 1, 1, 3, 3));
                    v1336 = as_f32((uint32_t)v_shuffle32x4(v1334, v1334, 3, 3, 7, 7));
                    v1337 = as_f32((uint32_t)v1334) - f32_min_x86(v1336, v1335);
                    v1338 = v1337 / (1e-10f + as_f32((uint32_t)v1334));
                    v1339 = (v1336 - v1335) / f32_fma(v1337, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1334, v1334, 1, 2));
                    v1340 = (uint32_t)v1334;
                    v1341 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1339) ^ 0x80000000), v1339));
                    v1342 = (uint128_t)as_u32(as_f32((uint32_t)v1334) * 0.1f);
                    v1343 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1341, v1341, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1344 = (uint128_t)as_u32(0.55f * v1338);
                    v1345 = v_fmuladd32x4(v1343, v_shuffle32x4((uint128_t)as_u32(v1338), (uint128_t)as_u32(v1338), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1346 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1334), 0.55f, 0.45f));
                    v1347 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1345, v_shuffle32x4(v1342, v1342, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1345, v_shuffle32x4(v1340, v1340, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1323 & 0xff000000), 32, 32);
                    v1348 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1343, v_shuffle32x4(v1344, v1344, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1346, v1346, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1347 = 0;
                    v1348 = 0;
                }
                v1349 = *(uint64_u *)&local_ca8[128] + v1081;
                *(uint64_u *)v1349 = v1347;
                *(uint32_u *)(v1349 + 8) = v1348;
            }
            if (*(uint8_t *)(v1240 + 5) == 1) {
                v1350 = *(uint32_u *)(local_e58 + (v1184 << 2) + 1956);
                if (v1350 > 0xffffff) {
                    v1351 = v_sitof32x4(v_zext8to32x4(v1350));
                    v1352 = v_fmuladd32x4(v1351, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1353 = v1077 | (v1352 & *(uint128_u *)&local_e08[16]);
                    v1354 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1352), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1353, v_fmuladd32x4(v1353, v_fmuladd32x4(v1353, v_fmuladd32x4(v1353, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1353), v_sitof32x4(v_add32x4(v_lshr32x4(v1352, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1355 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1354));
                    v1356 = v_fsub32x4(v1354, v_sitof32x4(v1355));
                    v1357 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1351, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1351, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1356, v_fmuladd32x4(v1356, v_fmuladd32x4(v1356, v_fmuladd32x4(v1356, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1355, 23))));
                    v1358 = v_fcmp_olt32x4(v1357, v_shuffle32x4(v1357, v1357, 2, 2, 6, 6));
                    v1359 = v_select32x4(v_shuffle32x4(v1358, v1358, 1, 1, 5, 5), v_shuffle32x4(v1357, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1357, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1360 = (uint32_t)v_fcmp_olt32x4(v1357, v1359);
                    v1361 = v_select32x4(v_shuffle32x4(v1360, v1360, 0, 0, 0, 0), v_shuffle32x4(v1359, v_shuffle32x4(v1357, v1359, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1357, v1359, 0, 0, 5, 4), v1359, 0, 2, 6, 4));
                    v1362 = as_f32((uint32_t)v_shuffle32x4(v1361, v1361, 1, 1, 3, 3));
                    v1363 = as_f32((uint32_t)v_shuffle32x4(v1361, v1361, 3, 3, 7, 7));
                    v1364 = as_f32((uint32_t)v1361) - f32_min_x86(v1363, v1362);
                    v1365 = v1364 / (1e-10f + as_f32((uint32_t)v1361));
                    v1366 = (v1363 - v1362) / f32_fma(v1364, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1361, v1361, 1, 2));
                    v1367 = (uint32_t)v1361;
                    v1368 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1366) ^ 0x80000000), v1366));
                    v1369 = (uint128_t)as_u32(as_f32((uint32_t)v1361) * 0.1f);
                    v1370 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1368, v1368, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1371 = (uint128_t)as_u32(0.55f * v1365);
                    v1372 = v_fmuladd32x4(v1370, v_shuffle32x4((uint128_t)as_u32(v1365), (uint128_t)as_u32(v1365), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1373 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1361), 0.55f, 0.45f));
                    v1374 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1372, v_shuffle32x4(v1369, v1369, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1372, v_shuffle32x4(v1367, v1367, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1350 & 0xff000000), 32, 32);
                    v1375 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1370, v_shuffle32x4(v1371, v1371, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1373, v1373, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1374 = 0;
                    v1375 = 0;
                }
                v1376 = *(uint64_u *)&local_ca8[120] + v1081;
                *(uint64_u *)v1376 = v1374;
                *(uint32_u *)(v1376 + 8) = v1375;
            }
            if (v1269) {
                v1377 = v_sitof32x4(v_zext8to32x4(v1268));
                v1378 = v_fmuladd32x4(v1377, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1379 = v1077 | (v1378 & *(uint128_u *)&local_e08[16]);
                v1380 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1378), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1379, v_fmuladd32x4(v1379, v_fmuladd32x4(v1379, v_fmuladd32x4(v1379, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1379, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1378, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1381 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1380));
                v1382 = v_fsub32x4(v1380, v_sitof32x4(v1381));
                v1383 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1377, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1377, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1382, v_fmuladd32x4(v1382, v_fmuladd32x4(v1382, v_fmuladd32x4(v1382, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1381, 23))));
                v1384 = v_fcmp_olt32x4(v1383, v_shuffle32x4(v1383, v1383, 2, 2, 6, 6));
                v1385 = v_select32x4(v_shuffle32x4(v1384, v1384, 1, 1, 5, 5), v_shuffle32x4(v1383, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1383, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1386 = (uint32_t)v_fcmp_olt32x4(v1383, v1385);
                v1387 = v_select32x4(v_shuffle32x4(v1386, v1386, 0, 0, 0, 0), v_shuffle32x4(v1385, v_shuffle32x4(v1383, v1385, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1383, v1385, 0, 0, 5, 4), v1385, 0, 2, 6, 4));
                v1388 = as_f32((uint32_t)v_shuffle32x4(v1387, v1387, 1, 1, 3, 3));
                v1389 = as_f32((uint32_t)v_shuffle32x4(v1387, v1387, 3, 3, 7, 7));
                v1390 = as_f32((uint32_t)v1387) - f32_min_x86(v1389, v1388);
                v1391 = v1390 / (1e-10f + as_f32((uint32_t)v1387));
                v1392 = (v1389 - v1388) / f32_fma(v1390, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1387, v1387, 1, 2));
                v1393 = (uint32_t)v1387;
                v1394 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1392) ^ 0x80000000), v1392));
                v1395 = (uint128_t)as_u32(as_f32((uint32_t)v1387) * 0.1f);
                v1396 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1394, v1394, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v1397 = (uint128_t)as_u32(0.55f * v1391);
                v1398 = v_fmuladd32x4(v1396, v_shuffle32x4((uint128_t)as_u32(v1391), (uint128_t)as_u32(v1391), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1399 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1387), 0.55f, 0.45f));
                v1400 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1398, v_shuffle32x4(v1395, v1395, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1398, v_shuffle32x4(v1393, v1393, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1268 & 0xff000000), 32, 32);
                v1401 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1396, v_shuffle32x4(v1397, v1397, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1399, v1399, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            } else {
                v1400 = 0;
                v1401 = 0;
            }
            v1402 = *(uint64_u *)&local_ca8[152] + v1081;
            *(uint64_u *)v1402 = v1400;
            *(uint32_u *)(v1402 + 8) = v1401;
            v1403 = (uint64_t)local_e58 + v1081;
            v1404 = *(uint32_u *)(v1403 + 784);
            v1405 = *(uint64_u *)&local_d78[128] + v1081;
            v1406 = (void *)(v1405 + 12);
            *(uint32_u *)v1406 = v1404;
            *(uint32_u *)(*(uint64_u *)&local_d78[16] + v1081 + 12) = *(uint32_u *)(v1403 + 912);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1407 = v1404;
            } else {
                sub_1455db994();
                v1407 = *(uint32_u *)v1406;
            }
            if (*(uint8_t *)(v1084 + 136) == 1) {
                v1408 = *(float_u *)(v1079 + 728);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1409 = *(uint64_u *)&local_d78[16] + v1081;
                v1410 = (v1407 & 1) == 0;
                if (v1410) {
                    v1411 = 0x3f80000000000000;
                } else {
                    v1411 = 0xbf80000000000000;
                }
                if (v1410) {
                    v1412 = 0x3f800000;
                } else {
                    v1412 = u128(0x3f80000000000000, 0x3f800000);
                }
                if ((v1407 & 2) != 0) {
                    v1413 = (uint32_t)v1412;
                    v1414 = (uint32_t)v1411;
                    v1412 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1412, v1412, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1412, v1412, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1413, v1413, 0, 0, 0, 0))));
                    v1411 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1411, v1411, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1411, v1411, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1414, v1414, 0, 0, 0, 0))));
                }
                v1415 = (uint64_t)local_e58 + (v1076 << 3);
                v1416 = *(float_u *)(v1415 + 2608);
                v1417 = *(float_u *)(v1415 + 2612);
                v1418 = *(uint32_u *)(v1415 + 2672);
                v1419 = *(uint32_u *)(v1415 + 2676);
                v1420 = f32_unordered(v1416, 1.0f);
                if (!f32_lessgreater(v1416, 1.0f) && !v1420) {
                    v1421 = f32_unordered(v1417, 1.0f);
                    if (!f32_lessgreater(v1417, 1.0f) && !v1421) {
                        v1422 = u128(0x3f800000, 0x0);
                        goto L_b2880;
                    }
                }
                v1423 = v_shuffle32x4((uint128_t)as_u32(v1416), (uint128_t)as_u32(v1416), 0, -1, -1, 4);
                v1424 = (uint32_t)v1412;
                v1425 = v_shuffle32x4(v1411, (uint128_t)as_u32(v1417), -1, 4, -1, -1);
                v1426 = (uint32_t)v1411;
                v1412 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1412, v1412, 2, 2, 6, 6), v_fmuladd32x4(v1425, v_shuffle32x4(v1412, v1412, 1, 1, 5, 5), v_fmul32x4(v1423, v_shuffle32x4(v1424, v1424, 0, 0, 0, 0))));
                v1411 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1411, v1411, 2, 2, 6, 6), v_fmuladd32x4(v1425, v_shuffle32x4(v1411, v1411, 1, 1, 5, 5), v_fmul32x4(v1423, v_shuffle32x4(v1426, v1426, 0, 0, 0, 0))));
                v1422 = v_fmuladd32x4(0, v1425, v_fmuladd32x4(0, v1423, u128(0x3f800000, 0x0)));
            L_b2880:
                if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1418, 0) | (uint32_t)v_fcmp_une32x4(v1419, 0)) & 1) != 0) {
                    v1427 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1418, v1419, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1418, 0, 1, 2, 4);
                    v1428 = (uint32_t)v1412;
                    v1429 = (uint32_t)v1411;
                    v1430 = (uint32_t)v1422;
                    v1412 = v_fmuladd32x4(v1427, v_shuffle32x4(v1412, v1412, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1412, v1412, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1428, v1428, 0, 0, 0, 0))));
                    v1411 = v_fmuladd32x4(v1427, v_shuffle32x4(v1411, v1411, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1411, v1411, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1429, v1429, 0, 0, 0, 0))));
                    v1422 = v_fmuladd32x4(v1427, v_shuffle32x4(v1422, v1422, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1422, v1422, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1430, v1430, 0, 0, 0, 0))));
                }
                if (v1408 != 0.0f) {
                    v1431 = (uint32_t)v1412;
                    v1432 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1412, v1412, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1412, v1412, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1431, v1431, 0, 0, 0, 0))));
                    v1433 = (uint32_t)v1411;
                    v1434 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1411, v1411, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1411, v1411, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1433, v1433, 0, 0, 0, 0))));
                    v1435 = (uint32_t)v1422;
                    v1436 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1422, v1422, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1422, v1422, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1435, v1435, 0, 0, 0, 0))));
                    v1437 = cosf(v1408);
                    v1438 = sinf(v1408);
                    v1439 = v_shuffle32x4(v_shuffle32x4(v1438, v1437, 0, 4, -1, -1), v1438, 0, 1, -1, 4);
                    v1440 = (uint32_t)v1432;
                    v1441 = v_shuffle32x4(v_shuffle32x4(v1437, v1438 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1437, 0, 1, -1, 4);
                    v1442 = (uint32_t)v1434;
                    v1443 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1432, v1432, 2, 2, 6, 6), v_fmuladd32x4(v1439, v_shuffle32x4(v1432, v1432, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1440, v1440, 0, 0, 0, 0), v1441)));
                    v1444 = (uint32_t)v1436;
                    v1445 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1434, v1434, 2, 2, 6, 6), v_fmuladd32x4(v1439, v_shuffle32x4(v1434, v1434, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1442, v1442, 0, 0, 0, 0), v1441)));
                    v1446 = (uint32_t)v1443;
                    v1447 = (uint32_t)v1445;
                    v1448 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1436, v1436, 2, 2, 6, 6), v_fmuladd32x4(v1439, v_shuffle32x4(v1436, v1436, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1444, v1444, 0, 0, 0, 0), v1441)));
                    v1449 = (uint32_t)v1448;
                    v1412 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1443, v1443, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1443, v1443, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1446, v1446, 0, 0, 0, 0))));
                    v1411 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1445, v1445, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1445, v1445, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1447, v1447, 0, 0, 0, 0))));
                    v1422 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1448, v1448, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1448, v1448, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1449, v1449, 0, 0, 0, 0))));
                    v1077 = *(uint128_t *)&local_dd0[24];
                }
                *(uint32_u *)v1405 = v1412;
                *(uint32_u *)(v1405 + 4) = v1411;
                *(uint32_u *)(v1405 + 8) = v1422;
                *(uint64_u *)v1409 = v_shuffle32x4(v1411, v1412, 5, 1, -1, -1);
                *(uint32_u *)(v1409 + 8) = (uint32_t)(v1422 >> 32);
            }
            v1450 = sub_1455bf6d0(v1407);
            v1451 = (struct s_1417cbb00_194 *)(*(uint64_u *)&local_dd0[40] + v1081);
            *(uint32_u *)v1451 = v1450;
            v1452 = *(uint32_u *)&g_148d47528;
            *(uint32_u *)((void *)v1451 + 4) = v1452;
            *(uint32_u *)((void *)v1451 + 8) = v1452;
            v1453 = v1452;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1454 = *(ptr_u *)&local_dd0[48];
            *(uint64_u *)&local_dd0[72] = v1076 << 3;
            v1455 = v1076 * 56;
            if (*(uint64_u *)(v1454 + v1455 + 48) != 0) {
                v1456 = (uint64_t)local_e58 + v1081;
                v1457 = v1456 + 784;
                v1458 = *(uint32_u *)v1457;
                if (*(uint8_t *)(v1079 + 400) == 1) {
                    v1459 = *(float_u *)(v1456 + 1808);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1460 = (v1458 & 1) == 0;
                    if (v1460) {
                        v1461 = 0x3f80000000000000;
                    } else {
                        v1461 = 0xbf80000000000000;
                    }
                    if (v1460) {
                        v1462 = 0x3f800000;
                    } else {
                        v1462 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1458 & 2) != 0) {
                        v1463 = (uint32_t)v1462;
                        v1464 = (uint32_t)v1461;
                        v1462 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1462, v1462, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1462, v1462, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1463, v1463, 0, 0, 0, 0))));
                        v1461 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1461, v1461, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1461, v1461, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1464, v1464, 0, 0, 0, 0))));
                    }
                    v1465 = (uint64_t)local_e58 + (v1076 << 5);
                    v1466 = *(float_u *)(v1465 + 3120);
                    v1467 = *(float_u *)(v1465 + 3124);
                    v1468 = *(uint32_u *)(v1465 + 2864);
                    v1469 = *(uint32_u *)(v1465 + 2868);
                    v1470 = f32_unordered(v1466, 1.0f);
                    if (!f32_lessgreater(v1466, 1.0f) && !v1470) {
                        v1471 = f32_unordered(v1467, 1.0f);
                        if (!f32_lessgreater(v1467, 1.0f) && !v1471) {
                            v1472 = u128(0x3f800000, 0x0);
                            goto L_b2738;
                        }
                    }
                    v1473 = v_shuffle32x4((uint128_t)as_u32(v1466), (uint128_t)as_u32(v1466), 0, -1, -1, 4);
                    v1474 = (uint32_t)v1462;
                    v1475 = v_shuffle32x4(v1461, (uint128_t)as_u32(v1467), -1, 4, -1, -1);
                    v1476 = (uint32_t)v1461;
                    v1462 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1462, v1462, 2, 2, 6, 6), v_fmuladd32x4(v1475, v_shuffle32x4(v1462, v1462, 1, 1, 5, 5), v_fmul32x4(v1473, v_shuffle32x4(v1474, v1474, 0, 0, 0, 0))));
                    v1461 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1461, v1461, 2, 2, 6, 6), v_fmuladd32x4(v1475, v_shuffle32x4(v1461, v1461, 1, 1, 5, 5), v_fmul32x4(v1473, v_shuffle32x4(v1476, v1476, 0, 0, 0, 0))));
                    v1472 = v_fmuladd32x4(0, v1475, v_fmuladd32x4(0, v1473, u128(0x3f800000, 0x0)));
                L_b2738:
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1468, 0) | (uint32_t)v_fcmp_une32x4(v1469, 0)) & 1) != 0) {
                        v1477 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1468, v1469, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1468, 0, 1, 2, 4);
                        v1478 = (uint32_t)v1462;
                        v1479 = (uint32_t)v1461;
                        v1480 = (uint32_t)v1472;
                        v1462 = v_fmuladd32x4(v1477, v_shuffle32x4(v1462, v1462, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1462, v1462, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1478, v1478, 0, 0, 0, 0))));
                        v1461 = v_fmuladd32x4(v1477, v_shuffle32x4(v1461, v1461, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1461, v1461, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1479, v1479, 0, 0, 0, 0))));
                        v1472 = v_fmuladd32x4(v1477, v_shuffle32x4(v1472, v1472, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1472, v1472, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1480, v1480, 0, 0, 0, 0))));
                    }
                    if (v1459 != 0.0f) {
                        v1481 = (uint32_t)v1462;
                        v1482 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1462, v1462, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1462, v1462, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1481, v1481, 0, 0, 0, 0))));
                        v1483 = (uint32_t)v1461;
                        v1484 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1461, v1461, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1461, v1461, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1483, v1483, 0, 0, 0, 0))));
                        v1485 = (uint32_t)v1472;
                        v1486 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1472, v1472, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1472, v1472, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1485, v1485, 0, 0, 0, 0))));
                        v1487 = cosf(v1459);
                        v1488 = sinf(v1459);
                        v1489 = v_shuffle32x4(v_shuffle32x4(v1488, v1487, 0, 4, -1, -1), v1488, 0, 1, -1, 4);
                        v1490 = (uint32_t)v1482;
                        v1491 = v_shuffle32x4(v_shuffle32x4(v1487, v1488 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1487, 0, 1, -1, 4);
                        v1492 = (uint32_t)v1484;
                        v1493 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1482, v1482, 2, 2, 6, 6), v_fmuladd32x4(v1489, v_shuffle32x4(v1482, v1482, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1490, v1490, 0, 0, 0, 0), v1491)));
                        v1494 = (uint32_t)v1486;
                        v1495 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1484, v1484, 2, 2, 6, 6), v_fmuladd32x4(v1489, v_shuffle32x4(v1484, v1484, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1492, v1492, 0, 0, 0, 0), v1491)));
                        v1496 = (uint32_t)v1493;
                        v1497 = (uint32_t)v1495;
                        v1498 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1486, v1486, 2, 2, 6, 6), v_fmuladd32x4(v1489, v_shuffle32x4(v1486, v1486, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1494, v1494, 0, 0, 0, 0), v1491)));
                        v1499 = (uint32_t)v1498;
                        v1462 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1493, v1493, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1493, v1493, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1496, v1496, 0, 0, 0, 0))));
                        v1461 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1495, v1495, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1495, v1495, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1497, v1497, 0, 0, 0, 0))));
                        v1472 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1498, v1498, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1498, v1498, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1499, v1499, 0, 0, 0, 0))));
                        v1077 = *(uint128_t *)&local_dd0[24];
                    }
                    v1500 = *(ptr_u *)&local_d78[16];
                    v1501 = *(uint64_u *)&local_d78[128] + v1081;
                    *(uint32_u *)v1501 = v1462;
                    *(uint32_u *)(v1501 + 4) = v1461;
                    *(uint32_u *)(v1501 + 8) = v1472;
                    v1502 = v1500 + v1081;
                    *(uint64_u *)v1502 = v_shuffle32x4(v1461, v1462, 5, 1, -1, -1);
                    *(uint32_u *)(v1502 + 8) = (uint32_t)(v1472 >> 32);
                }
                *(uint32_u *)(*(uint64_u *)&local_d78[16] + v1081 + 12) = *(uint32_u *)(v1456 + 912);
                v1503 = *(uint32_u *)(local_e58 + (v1076 << 5) + 2128);
                if (v1503 < 0x1000000) {
                    v1504 = 0;
                    v1505 = 0;
                } else {
                    v1506 = v_sitof32x4(v_zext8to32x4(v1503));
                    v1507 = v_fmuladd32x4(v1506, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1508 = v1077 | (v1507 & *(uint128_u *)&local_e08[16]);
                    v1509 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1507), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1508, v_fmuladd32x4(v1508, v_fmuladd32x4(v1508, v_fmuladd32x4(v1508, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1508), v_sitof32x4(v_add32x4(v_lshr32x4(v1507, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1510 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1509));
                    v1511 = v_fsub32x4(v1509, v_sitof32x4(v1510));
                    v1512 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1506, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1506, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1511, v_fmuladd32x4(v1511, v_fmuladd32x4(v1511, v_fmuladd32x4(v1511, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1510, 23))));
                    v1513 = v_fcmp_olt32x4(v1512, v_shuffle32x4(v1512, v1512, 2, 2, 6, 6));
                    v1514 = v_select32x4(v_shuffle32x4(v1513, v1513, 1, 1, 5, 5), v_shuffle32x4(v1512, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1512, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1515 = (uint32_t)v_fcmp_olt32x4(v1512, v1514);
                    v1516 = v_select32x4(v_shuffle32x4(v1515, v1515, 0, 0, 0, 0), v_shuffle32x4(v1514, v_shuffle32x4(v1512, v1514, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1512, v1514, 0, 0, 5, 4), v1514, 0, 2, 6, 4));
                    v1517 = as_f32((uint32_t)v_shuffle32x4(v1516, v1516, 1, 1, 3, 3));
                    v1518 = as_f32((uint32_t)v_shuffle32x4(v1516, v1516, 3, 3, 7, 7));
                    v1519 = as_f32((uint32_t)v1516) - f32_min_x86(v1518, v1517);
                    v1520 = v1519 / (1e-10f + as_f32((uint32_t)v1516));
                    v1521 = (v1518 - v1517) / f32_fma(v1519, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1516, v1516, 1, 2));
                    v1522 = (uint32_t)v1516;
                    v1523 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1521) ^ 0x80000000), v1521));
                    v1524 = (uint128_t)as_u32(as_f32((uint32_t)v1516) * 0.1f);
                    v1525 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1523, v1523, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1526 = (uint128_t)as_u32(0.55f * v1520);
                    v1527 = v_fmuladd32x4(v1525, v_shuffle32x4((uint128_t)as_u32(v1520), (uint128_t)as_u32(v1520), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1528 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1516), 0.55f, 0.45f));
                    v1504 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1527, v_shuffle32x4(v1524, v1524, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1527, v_shuffle32x4(v1522, v1522, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1503 & 0xff000000), 32, 32);
                    v1505 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1525, v_shuffle32x4(v1526, v1526, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1528, v1528, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1529 = *(uint64_u *)&local_d78[40] + v1081;
                *(uint64_u *)v1529 = v1504;
                *(uint32_u *)(v1529 + 8) = v1505;
                v1530 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2144);
                if (v1530 < 0x1000000) {
                    v1531 = 0;
                    v1532 = 0;
                } else {
                    v1533 = v_sitof32x4(v_zext8to32x4(v1530));
                    v1534 = v_fmuladd32x4(v1533, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1535 = v1077 | (v1534 & *(uint128_u *)&local_e08[16]);
                    v1536 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1534), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1535, v_fmuladd32x4(v1535, v_fmuladd32x4(v1535, v_fmuladd32x4(v1535, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1535, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1534, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1537 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1536));
                    v1538 = v_fsub32x4(v1536, v_sitof32x4(v1537));
                    v1539 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1533, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1533, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1538, v_fmuladd32x4(v1538, v_fmuladd32x4(v1538, v_fmuladd32x4(v1538, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1537, 23))));
                    v1540 = v_fcmp_olt32x4(v1539, v_shuffle32x4(v1539, v1539, 2, 2, 6, 6));
                    v1541 = v_select32x4(v_shuffle32x4(v1540, v1540, 1, 1, 5, 5), v_shuffle32x4(v1539, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1539, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1542 = (uint32_t)v_fcmp_olt32x4(v1539, v1541);
                    v1543 = v_select32x4(v_shuffle32x4(v1542, v1542, 0, 0, 0, 0), v_shuffle32x4(v1541, v_shuffle32x4(v1539, v1541, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1539, v1541, 0, 0, 5, 4), v1541, 0, 2, 6, 4));
                    v1544 = as_f32((uint32_t)v_shuffle32x4(v1543, v1543, 1, 1, 3, 3));
                    v1545 = as_f32((uint32_t)v_shuffle32x4(v1543, v1543, 3, 3, 7, 7));
                    v1546 = as_f32((uint32_t)v1543) - f32_min_x86(v1545, v1544);
                    v1547 = v1546 / (1e-10f + as_f32((uint32_t)v1543));
                    v1548 = (v1545 - v1544) / f32_fma(v1546, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1543, v1543, 1, 2));
                    v1549 = (uint32_t)v1543;
                    v1550 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1548) ^ 0x80000000), v1548));
                    v1551 = (uint128_t)as_u32(as_f32((uint32_t)v1543) * 0.1f);
                    v1552 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1550, v1550, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1553 = (uint128_t)as_u32(0.55f * v1547);
                    v1554 = v_fmuladd32x4(v1552, v_shuffle32x4((uint128_t)as_u32(v1547), (uint128_t)as_u32(v1547), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1555 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1543), 0.55f, 0.45f));
                    v1531 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1554, v_shuffle32x4(v1551, v1551, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1554, v_shuffle32x4(v1549, v1549, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1530 & 0xff000000), 32, 32);
                    v1532 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1552, v_shuffle32x4(v1553, v1553, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1555, v1555, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1556 = *(ptr_u *)&local_d78[40];
                v1557 = *(uint64_u *)&local_ca8[136] + v1081;
                *(uint64_u *)v1557 = v1531;
                *(uint32_u *)(v1557 + 8) = v1532;
                v1558 = v1556 + v1081;
                v1559 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1456 + 2736), 255.0f, 0.5f));
                v1560 = v1559 > 254 ? 255 : v1559;
                v1561 = *(ptr_u *)&local_d78[128];
                *(uint32_u *)(v1557 + 12) = ~(v1560 >> 31) & v1560;
                *(uint32_u *)(v1561 + v1081 + 12) = *(uint32_u *)v1457;
                *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1081) = *(uint32_u *)(v1456 + 1680);
                v1562 = sub_1455bf6d0(v1458);
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1081) = v1562;
                v1563 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1456 + 1296), 255.0f, 0.5f));
                v1564 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1456 + 1168), 255.0f, 0.5f));
                v1565 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1456 + 1424), 255.0f, 0.5f));
                v1566 = v1564 > 254 ? 255 : v1564;
                v1567 = v1563 > 254 ? 255 : v1563;
                v1568 = v1565 > 254 ? 255 : v1565;
                v1569 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1456 + 1552), 255.0f, 0.5f));
                v1570 = v1569 > 254 ? 255 : v1569;
                *(uint32_u *)(v1558 + 12) = ((~(v1566 >> 31) & v1566) << 24) | (~(v1570 >> 31) & v1570) | (((~(v1567 >> 31) & v1567) << 16) | ((~(v1568 >> 31) & v1568) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1455 + 56) != 0) {
                v1571 = (uint64_t)local_e58 + (v1086 << 2);
                v1572 = v1571 + 784;
                v1573 = *(uint32_u *)v1572;
                if (*(uint8_t *)(local_e58 + v1086 + 400) == 1) {
                    v1574 = *(float_u *)(v1571 + 1808);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1575 = (v1573 & 1) == 0;
                    if (v1575) {
                        v1576 = 0x3f80000000000000;
                    } else {
                        v1576 = 0xbf80000000000000;
                    }
                    if (v1575) {
                        v1577 = 0x3f800000;
                    } else {
                        v1577 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1573 & 2) != 0) {
                        v1578 = (uint32_t)v1577;
                        v1579 = (uint32_t)v1576;
                        v1577 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1577, v1577, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1577, v1577, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1578, v1578, 0, 0, 0, 0))));
                        v1576 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1576, v1576, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1576, v1576, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1579, v1579, 0, 0, 0, 0))));
                    }
                    v1580 = (uint64_t)local_e58 + (v1086 << 3);
                    v1581 = *(float_u *)(v1580 + 3120);
                    v1582 = *(float_u *)(v1580 + 3124);
                    v1583 = *(uint32_u *)(v1580 + 2864);
                    v1584 = *(uint32_u *)(v1580 + 2868);
                    v1585 = f32_unordered(v1581, 1.0f);
                    if (!f32_lessgreater(v1581, 1.0f) && !v1585) {
                        v1586 = f32_unordered(v1582, 1.0f);
                        if (!f32_lessgreater(v1582, 1.0f) && !v1586) {
                            v1587 = u128(0x3f800000, 0x0);
                            goto L_b2765;
                        }
                    }
                    v1588 = v_shuffle32x4((uint128_t)as_u32(v1581), (uint128_t)as_u32(v1581), 0, -1, -1, 4);
                    v1589 = (uint32_t)v1577;
                    v1590 = v_shuffle32x4(v1576, (uint128_t)as_u32(v1582), -1, 4, -1, -1);
                    v1591 = (uint32_t)v1576;
                    v1577 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1577, v1577, 2, 2, 6, 6), v_fmuladd32x4(v1590, v_shuffle32x4(v1577, v1577, 1, 1, 5, 5), v_fmul32x4(v1588, v_shuffle32x4(v1589, v1589, 0, 0, 0, 0))));
                    v1576 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1576, v1576, 2, 2, 6, 6), v_fmuladd32x4(v1590, v_shuffle32x4(v1576, v1576, 1, 1, 5, 5), v_fmul32x4(v1588, v_shuffle32x4(v1591, v1591, 0, 0, 0, 0))));
                    v1587 = v_fmuladd32x4(0, v1590, v_fmuladd32x4(0, v1588, u128(0x3f800000, 0x0)));
                L_b2765:
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1583, 0) | (uint32_t)v_fcmp_une32x4(v1584, 0)) & 1) != 0) {
                        v1592 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1583, v1584, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1583, 0, 1, 2, 4);
                        v1593 = (uint32_t)v1577;
                        v1594 = (uint32_t)v1576;
                        v1595 = (uint32_t)v1587;
                        v1577 = v_fmuladd32x4(v1592, v_shuffle32x4(v1577, v1577, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1577, v1577, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1593, v1593, 0, 0, 0, 0))));
                        v1576 = v_fmuladd32x4(v1592, v_shuffle32x4(v1576, v1576, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1576, v1576, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1594, v1594, 0, 0, 0, 0))));
                        v1587 = v_fmuladd32x4(v1592, v_shuffle32x4(v1587, v1587, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1587, v1587, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1595, v1595, 0, 0, 0, 0))));
                    }
                    if (v1574 != 0.0f) {
                        v1596 = (uint32_t)v1577;
                        v1597 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1577, v1577, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1577, v1577, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1596, v1596, 0, 0, 0, 0))));
                        v1598 = (uint32_t)v1576;
                        v1599 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1576, v1576, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1576, v1576, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1598, v1598, 0, 0, 0, 0))));
                        v1600 = (uint32_t)v1587;
                        v1601 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1587, v1587, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1587, v1587, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1600, v1600, 0, 0, 0, 0))));
                        v1602 = cosf(v1574);
                        v1603 = sinf(v1574);
                        v1604 = v_shuffle32x4(v_shuffle32x4(v1603, v1602, 0, 4, -1, -1), v1603, 0, 1, -1, 4);
                        v1605 = (uint32_t)v1597;
                        v1606 = v_shuffle32x4(v_shuffle32x4(v1602, v1603 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1602, 0, 1, -1, 4);
                        v1607 = (uint32_t)v1599;
                        v1608 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1597, v1597, 2, 2, 6, 6), v_fmuladd32x4(v1604, v_shuffle32x4(v1597, v1597, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1605, v1605, 0, 0, 0, 0), v1606)));
                        v1609 = (uint32_t)v1601;
                        v1610 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1599, v1599, 2, 2, 6, 6), v_fmuladd32x4(v1604, v_shuffle32x4(v1599, v1599, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1607, v1607, 0, 0, 0, 0), v1606)));
                        v1611 = (uint32_t)v1608;
                        v1612 = (uint32_t)v1610;
                        v1613 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1601, v1601, 2, 2, 6, 6), v_fmuladd32x4(v1604, v_shuffle32x4(v1601, v1601, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1609, v1609, 0, 0, 0, 0), v1606)));
                        v1614 = (uint32_t)v1613;
                        v1577 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1608, v1608, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1608, v1608, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1611, v1611, 0, 0, 0, 0))));
                        v1576 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1610, v1610, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1610, v1610, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1612, v1612, 0, 0, 0, 0))));
                        v1587 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1613, v1613, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1613, v1613, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1614, v1614, 0, 0, 0, 0))));
                        v1077 = *(uint128_t *)&local_dd0[24];
                    }
                    v1615 = *(ptr_u *)&local_ca8[104];
                    v1616 = *(uint64_u *)&local_ca8[112] + v1081;
                    *(uint32_u *)v1616 = v1577;
                    *(uint32_u *)(v1616 + 4) = v1576;
                    *(uint32_u *)(v1616 + 8) = v1587;
                    v1617 = v1615 + v1081;
                    *(uint64_u *)v1617 = v_shuffle32x4(v1576, v1577, 5, 1, -1, -1);
                    *(uint32_u *)(v1617 + 8) = (uint32_t)(v1587 >> 32);
                }
                *(uint32_u *)(*(uint64_u *)&local_ca8[104] + v1081 + 12) = *(uint32_u *)(v1571 + 912);
                v1618 = *(uint32_u *)(local_e58 + (v1076 << 5) + 2132);
                if (v1618 < 0x1000000) {
                    v1619 = 0;
                    v1620 = 0;
                } else {
                    v1621 = v_sitof32x4(v_zext8to32x4(v1618));
                    v1622 = v_fmuladd32x4(v1621, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1623 = v1077 | (v1622 & *(uint128_u *)&local_e08[16]);
                    v1624 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1622), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1623, v_fmuladd32x4(v1623, v_fmuladd32x4(v1623, v_fmuladd32x4(v1623, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1623), v_sitof32x4(v_add32x4(v_lshr32x4(v1622, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1625 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1624));
                    v1626 = v_fsub32x4(v1624, v_sitof32x4(v1625));
                    v1627 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1621, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1621, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1626, v_fmuladd32x4(v1626, v_fmuladd32x4(v1626, v_fmuladd32x4(v1626, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1625, 23))));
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
                v1644 = *(uint64_u *)&local_dd0[56] + v1081;
                *(uint64_u *)v1644 = v1619;
                *(uint32_u *)(v1644 + 8) = v1620;
                v1645 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2148);
                if (v1645 < 0x1000000) {
                    v1646 = 0;
                    v1647 = 0;
                } else {
                    v1648 = v_sitof32x4(v_zext8to32x4(v1645));
                    v1649 = v_fmuladd32x4(v1648, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1650 = v1077 | (v1649 & *(uint128_u *)&local_e08[16]);
                    v1651 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1649), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1650, v_fmuladd32x4(v1650, v_fmuladd32x4(v1650, v_fmuladd32x4(v1650, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1650, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1649, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1652 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1651));
                    v1653 = v_fsub32x4(v1651, v_sitof32x4(v1652));
                    v1654 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1648, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1648, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1653, v_fmuladd32x4(v1653, v_fmuladd32x4(v1653, v_fmuladd32x4(v1653, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1652, 23))));
                    v1655 = v_fcmp_olt32x4(v1654, v_shuffle32x4(v1654, v1654, 2, 2, 6, 6));
                    v1656 = v_select32x4(v_shuffle32x4(v1655, v1655, 1, 1, 5, 5), v_shuffle32x4(v1654, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1654, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1657 = (uint32_t)v_fcmp_olt32x4(v1654, v1656);
                    v1658 = v_select32x4(v_shuffle32x4(v1657, v1657, 0, 0, 0, 0), v_shuffle32x4(v1656, v_shuffle32x4(v1654, v1656, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1654, v1656, 0, 0, 5, 4), v1656, 0, 2, 6, 4));
                    v1659 = as_f32((uint32_t)v_shuffle32x4(v1658, v1658, 1, 1, 3, 3));
                    v1660 = as_f32((uint32_t)v_shuffle32x4(v1658, v1658, 3, 3, 7, 7));
                    v1661 = as_f32((uint32_t)v1658) - f32_min_x86(v1660, v1659);
                    v1662 = v1661 / (1e-10f + as_f32((uint32_t)v1658));
                    v1663 = (v1660 - v1659) / f32_fma(v1661, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1658, v1658, 1, 2));
                    v1664 = (uint32_t)v1658;
                    v1665 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1663) ^ 0x80000000), v1663));
                    v1666 = (uint128_t)as_u32(as_f32((uint32_t)v1658) * 0.1f);
                    v1667 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1665, v1665, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1668 = (uint128_t)as_u32(0.55f * v1662);
                    v1669 = v_fmuladd32x4(v1667, v_shuffle32x4((uint128_t)as_u32(v1662), (uint128_t)as_u32(v1662), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1670 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1658), 0.55f, 0.45f));
                    v1646 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1669, v_shuffle32x4(v1666, v1666, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1669, v_shuffle32x4(v1664, v1664, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1645 & 0xff000000), 32, 32);
                    v1647 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1667, v_shuffle32x4(v1668, v1668, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1670, v1670, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1671 = *(ptr_u *)&local_dd0[56];
                v1672 = *(uint64_u *)&local_ca8[128] + v1081;
                *(uint64_u *)v1672 = v1646;
                *(uint32_u *)(v1672 + 8) = v1647;
                v1673 = v1671 + v1081;
                v1674 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1571 + 2736), 255.0f, 0.5f));
                v1675 = v1674 > 254 ? 255 : v1674;
                v1676 = *(ptr_u *)&local_ca8[112];
                *(uint32_u *)(v1672 + 12) = ~(v1675 >> 31) & v1675;
                *(uint32_u *)(v1676 + v1081 + 12) = *(uint32_u *)v1572;
                *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1081 + 4) = *(uint32_u *)(v1571 + 1680);
                v1677 = sub_1455bf6d0(v1573);
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1081 + 4) = v1677;
                v1678 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1571 + 1296), 255.0f, 0.5f));
                v1679 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1571 + 1168), 255.0f, 0.5f));
                v1680 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1571 + 1424), 255.0f, 0.5f));
                v1681 = v1679 > 254 ? 255 : v1679;
                v1682 = v1678 > 254 ? 255 : v1678;
                v1683 = v1680 > 254 ? 255 : v1680;
                v1684 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1571 + 1552), 255.0f, 0.5f));
                v1685 = v1684 > 254 ? 255 : v1684;
                *(uint32_u *)(v1673 + 12) = ((~(v1681 >> 31) & v1681) << 24) | (~(v1685 >> 31) & v1685) | (((~(v1682 >> 31) & v1682) << 16) | ((~(v1683 >> 31) & v1683) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1455 + 64) != 0) {
                v1686 = *(uint32_u *)(local_e58 + v1081 + 792);
                v1687 = v1078 | 2;
                if (*(uint8_t *)(local_e58 + v1687 + 400) == 1) {
                    v1688 = *(float_u *)(local_e58 + (v1687 << 2) + 1808);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1689 = (v1686 & 1) == 0;
                    if (v1689) {
                        v1690 = 0x3f80000000000000;
                    } else {
                        v1690 = 0xbf80000000000000;
                    }
                    if (v1689) {
                        v1691 = 0x3f800000;
                    } else {
                        v1691 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1686 & 2) != 0) {
                        v1692 = (uint32_t)v1691;
                        v1693 = (uint32_t)v1690;
                        v1691 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1691, v1691, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1691, v1691, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1692, v1692, 0, 0, 0, 0))));
                        v1690 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1690, v1690, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1690, v1690, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1693, v1693, 0, 0, 0, 0))));
                    }
                    v1694 = (uint64_t)local_e58 + (v1687 << 3);
                    v1695 = *(float_u *)(v1694 + 3120);
                    v1696 = *(float_u *)(v1694 + 3124);
                    v1697 = *(uint32_u *)(v1694 + 2864);
                    v1698 = *(uint32_u *)(v1694 + 2868);
                    v1699 = f32_unordered(v1695, 1.0f);
                    if (!f32_lessgreater(v1695, 1.0f) && !v1699) {
                        v1700 = f32_unordered(v1696, 1.0f);
                        if (!f32_lessgreater(v1696, 1.0f) && !v1700) {
                            v1701 = u128(0x3f800000, 0x0);
                            goto L_b2792;
                        }
                    }
                    v1702 = v_shuffle32x4((uint128_t)as_u32(v1695), (uint128_t)as_u32(v1695), 0, -1, -1, 4);
                    v1703 = (uint32_t)v1691;
                    v1704 = v_shuffle32x4(v1690, (uint128_t)as_u32(v1696), -1, 4, -1, -1);
                    v1705 = (uint32_t)v1690;
                    v1691 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1691, v1691, 2, 2, 6, 6), v_fmuladd32x4(v1704, v_shuffle32x4(v1691, v1691, 1, 1, 5, 5), v_fmul32x4(v1702, v_shuffle32x4(v1703, v1703, 0, 0, 0, 0))));
                    v1690 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1690, v1690, 2, 2, 6, 6), v_fmuladd32x4(v1704, v_shuffle32x4(v1690, v1690, 1, 1, 5, 5), v_fmul32x4(v1702, v_shuffle32x4(v1705, v1705, 0, 0, 0, 0))));
                    v1701 = v_fmuladd32x4(0, v1704, v_fmuladd32x4(0, v1702, u128(0x3f800000, 0x0)));
                L_b2792:
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1697, 0) | (uint32_t)v_fcmp_une32x4(v1698, 0)) & 1) != 0) {
                        v1706 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1697, v1698, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1697, 0, 1, 2, 4);
                        v1707 = (uint32_t)v1691;
                        v1708 = (uint32_t)v1690;
                        v1709 = (uint32_t)v1701;
                        v1691 = v_fmuladd32x4(v1706, v_shuffle32x4(v1691, v1691, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1691, v1691, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1707, v1707, 0, 0, 0, 0))));
                        v1690 = v_fmuladd32x4(v1706, v_shuffle32x4(v1690, v1690, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1690, v1690, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1708, v1708, 0, 0, 0, 0))));
                        v1701 = v_fmuladd32x4(v1706, v_shuffle32x4(v1701, v1701, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1701, v1701, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1709, v1709, 0, 0, 0, 0))));
                    }
                    if (v1688 != 0.0f) {
                        v1710 = (uint32_t)v1691;
                        v1711 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1691, v1691, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1691, v1691, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1710, v1710, 0, 0, 0, 0))));
                        v1712 = (uint32_t)v1690;
                        v1713 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1690, v1690, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1690, v1690, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1712, v1712, 0, 0, 0, 0))));
                        v1714 = (uint32_t)v1701;
                        v1715 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1701, v1701, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1701, v1701, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1714, v1714, 0, 0, 0, 0))));
                        v1716 = cosf(v1688);
                        v1717 = sinf(v1688);
                        v1718 = v_shuffle32x4(v_shuffle32x4(v1717, v1716, 0, 4, -1, -1), v1717, 0, 1, -1, 4);
                        v1719 = (uint32_t)v1711;
                        v1720 = v_shuffle32x4(v_shuffle32x4(v1716, v1717 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1716, 0, 1, -1, 4);
                        v1721 = (uint32_t)v1713;
                        v1722 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1711, v1711, 2, 2, 6, 6), v_fmuladd32x4(v1718, v_shuffle32x4(v1711, v1711, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1719, v1719, 0, 0, 0, 0), v1720)));
                        v1723 = (uint32_t)v1715;
                        v1724 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1713, v1713, 2, 2, 6, 6), v_fmuladd32x4(v1718, v_shuffle32x4(v1713, v1713, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1721, v1721, 0, 0, 0, 0), v1720)));
                        v1725 = (uint32_t)v1722;
                        v1726 = (uint32_t)v1724;
                        v1727 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1715, v1715, 2, 2, 6, 6), v_fmuladd32x4(v1718, v_shuffle32x4(v1715, v1715, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1723, v1723, 0, 0, 0, 0), v1720)));
                        v1728 = (uint32_t)v1727;
                        v1691 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1722, v1722, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1722, v1722, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1725, v1725, 0, 0, 0, 0))));
                        v1690 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1724, v1724, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1724, v1724, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1726, v1726, 0, 0, 0, 0))));
                        v1701 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1727, v1727, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1727, v1727, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1728, v1728, 0, 0, 0, 0))));
                        v1077 = *(uint128_t *)&local_dd0[24];
                    }
                    v1729 = *(ptr_u *)&local_ca8[88];
                    v1730 = *(uint64_u *)&local_ca8[96] + v1081;
                    *(uint32_u *)v1730 = v1691;
                    *(uint32_u *)(v1730 + 4) = v1690;
                    *(uint32_u *)(v1730 + 8) = v1701;
                    v1731 = v1729 + v1081;
                    *(uint64_u *)v1731 = v_shuffle32x4(v1690, v1691, 5, 1, -1, -1);
                    *(uint32_u *)(v1731 + 8) = (uint32_t)(v1701 >> 32);
                }
                v1732 = (uint64_t)local_e58 + (v1687 << 2);
                *(uint32_u *)(*(uint64_u *)&local_ca8[88] + v1081 + 12) = *(uint32_u *)(v1732 + 912);
                v1733 = *(uint32_u *)(local_e58 + (v1076 << 5) + 2136);
                if (v1733 < 0x1000000) {
                    v1734 = 0;
                    v1735 = 0;
                } else {
                    v1736 = v_sitof32x4(v_zext8to32x4(v1733));
                    v1737 = v_fmuladd32x4(v1736, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1738 = v1077 | (v1737 & *(uint128_u *)&local_e08[16]);
                    v1739 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1737), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1738, v_fmuladd32x4(v1738, v_fmuladd32x4(v1738, v_fmuladd32x4(v1738, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1738), v_sitof32x4(v_add32x4(v_lshr32x4(v1737, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1740 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1739));
                    v1741 = v_fsub32x4(v1739, v_sitof32x4(v1740));
                    v1742 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1736, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1736, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1741, v_fmuladd32x4(v1741, v_fmuladd32x4(v1741, v_fmuladd32x4(v1741, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1740, 23))));
                    v1743 = v_fcmp_olt32x4(v1742, v_shuffle32x4(v1742, v1742, 2, 2, 6, 6));
                    v1744 = v_select32x4(v_shuffle32x4(v1743, v1743, 1, 1, 5, 5), v_shuffle32x4(v1742, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1742, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1745 = (uint32_t)v_fcmp_olt32x4(v1742, v1744);
                    v1746 = v_select32x4(v_shuffle32x4(v1745, v1745, 0, 0, 0, 0), v_shuffle32x4(v1744, v_shuffle32x4(v1742, v1744, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1742, v1744, 0, 0, 5, 4), v1744, 0, 2, 6, 4));
                    v1747 = as_f32((uint32_t)v_shuffle32x4(v1746, v1746, 1, 1, 3, 3));
                    v1748 = as_f32((uint32_t)v_shuffle32x4(v1746, v1746, 3, 3, 7, 7));
                    v1749 = as_f32((uint32_t)v1746) - f32_min_x86(v1748, v1747);
                    v1750 = v1749 / (1e-10f + as_f32((uint32_t)v1746));
                    v1751 = (v1748 - v1747) / f32_fma(v1749, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1746, v1746, 1, 2));
                    v1752 = (uint32_t)v1746;
                    v1753 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1751) ^ 0x80000000), v1751));
                    v1754 = (uint128_t)as_u32(as_f32((uint32_t)v1746) * 0.1f);
                    v1755 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1753, v1753, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1756 = (uint128_t)as_u32(0.55f * v1750);
                    v1757 = v_fmuladd32x4(v1755, v_shuffle32x4((uint128_t)as_u32(v1750), (uint128_t)as_u32(v1750), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1758 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1746), 0.55f, 0.45f));
                    v1734 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1757, v_shuffle32x4(v1754, v1754, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1757, v_shuffle32x4(v1752, v1752, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1733 & 0xff000000), 32, 32);
                    v1735 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1755, v_shuffle32x4(v1756, v1756, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1758, v1758, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1759 = *(uint64_u *)&local_d78[8] + v1081;
                *(uint64_u *)v1759 = v1734;
                *(uint32_u *)(v1759 + 8) = v1735;
                v1760 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2152);
                if (v1760 < 0x1000000) {
                    v1761 = 0;
                    v1762 = 0;
                } else {
                    v1763 = v_sitof32x4(v_zext8to32x4(v1760));
                    v1764 = v_fmuladd32x4(v1763, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1765 = v1077 | (v1764 & *(uint128_u *)&local_e08[16]);
                    v1766 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1764), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1765, v_fmuladd32x4(v1765, v_fmuladd32x4(v1765, v_fmuladd32x4(v1765, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1765, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1764, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1767 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1766));
                    v1768 = v_fsub32x4(v1766, v_sitof32x4(v1767));
                    v1769 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1763, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1763, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1768, v_fmuladd32x4(v1768, v_fmuladd32x4(v1768, v_fmuladd32x4(v1768, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1767, 23))));
                    v1770 = v_fcmp_olt32x4(v1769, v_shuffle32x4(v1769, v1769, 2, 2, 6, 6));
                    v1771 = v_select32x4(v_shuffle32x4(v1770, v1770, 1, 1, 5, 5), v_shuffle32x4(v1769, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1769, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1772 = (uint32_t)v_fcmp_olt32x4(v1769, v1771);
                    v1773 = v_select32x4(v_shuffle32x4(v1772, v1772, 0, 0, 0, 0), v_shuffle32x4(v1771, v_shuffle32x4(v1769, v1771, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1769, v1771, 0, 0, 5, 4), v1771, 0, 2, 6, 4));
                    v1774 = as_f32((uint32_t)v_shuffle32x4(v1773, v1773, 1, 1, 3, 3));
                    v1775 = as_f32((uint32_t)v_shuffle32x4(v1773, v1773, 3, 3, 7, 7));
                    v1776 = as_f32((uint32_t)v1773) - f32_min_x86(v1775, v1774);
                    v1777 = v1776 / (1e-10f + as_f32((uint32_t)v1773));
                    v1778 = (v1775 - v1774) / f32_fma(v1776, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1773, v1773, 1, 2));
                    v1779 = (uint32_t)v1773;
                    v1780 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1778) ^ 0x80000000), v1778));
                    v1781 = (uint128_t)as_u32(as_f32((uint32_t)v1773) * 0.1f);
                    v1782 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1780, v1780, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1783 = (uint128_t)as_u32(0.55f * v1777);
                    v1784 = v_fmuladd32x4(v1782, v_shuffle32x4((uint128_t)as_u32(v1777), (uint128_t)as_u32(v1777), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1785 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1773), 0.55f, 0.45f));
                    v1761 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1784, v_shuffle32x4(v1781, v1781, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1784, v_shuffle32x4(v1779, v1779, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1760 & 0xff000000), 32, 32);
                    v1762 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1782, v_shuffle32x4(v1783, v1783, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1785, v1785, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1786 = *(ptr_u *)&local_d78[8];
                v1787 = *(uint64_u *)&local_ca8[120] + v1081;
                *(uint64_u *)v1787 = v1761;
                *(uint32_u *)(v1787 + 8) = v1762;
                v1788 = v1786 + v1081;
                v1789 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1732 + 2736), 255.0f, 0.5f));
                v1790 = v1789 > 254 ? 255 : v1789;
                v1791 = *(ptr_u *)&local_ca8[96];
                *(uint32_u *)(v1787 + 12) = ~(v1790 >> 31) & v1790;
                *(uint32_u *)(v1791 + v1081 + 12) = *(uint32_u *)(v1732 + 784);
                *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1081 + 8) = *(uint32_u *)(v1732 + 1680);
                v1792 = sub_1455bf6d0(v1686);
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1081 + 8) = v1792;
                v1793 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1732 + 1296), 255.0f, 0.5f));
                v1794 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1732 + 1168), 255.0f, 0.5f));
                v1795 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1732 + 1424), 255.0f, 0.5f));
                v1796 = v1794 > 254 ? 255 : v1794;
                v1797 = v1793 > 254 ? 255 : v1793;
                v1798 = v1795 > 254 ? 255 : v1795;
                v1799 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1732 + 1552), 255.0f, 0.5f));
                v1800 = v1799 > 254 ? 255 : v1799;
                *(uint32_u *)(v1788 + 12) = ((~(v1796 >> 31) & v1796) << 24) | (~(v1800 >> 31) & v1800) | (((~(v1797 >> 31) & v1797) << 16) | ((~(v1798 >> 31) & v1798) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1455 + 72) == 0) goto continue_b2888;
            v1801 = *(uint32_u *)(local_e58 + v1081 + 796);
            v1802 = v1078 | 3;
            if (*(uint8_t *)(local_e58 + v1802 + 400) == 1) {
                v1803 = *(float_u *)(local_e58 + (v1802 << 2) + 1808);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1804 = (v1801 & 1) == 0;
                if (v1804) {
                    v1805 = 0x3f80000000000000;
                } else {
                    v1805 = 0xbf80000000000000;
                }
                if (v1804) {
                    v1806 = 0x3f800000;
                } else {
                    v1806 = u128(0x3f80000000000000, 0x3f800000);
                }
                if ((v1801 & 2) != 0) {
                    v1807 = (uint32_t)v1806;
                    v1808 = (uint32_t)v1805;
                    v1806 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1806, v1806, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1806, v1806, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1807, v1807, 0, 0, 0, 0))));
                    v1805 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1805, v1805, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1805, v1805, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1808, v1808, 0, 0, 0, 0))));
                }
                v1809 = (uint64_t)local_e58 + (v1802 << 3);
                v1810 = *(float_u *)(v1809 + 3120);
                v1811 = *(float_u *)(v1809 + 3124);
                v1812 = *(uint32_u *)(v1809 + 2864);
                v1813 = *(uint32_u *)(v1809 + 2868);
                v1814 = f32_unordered(v1810, 1.0f);
                if (!f32_lessgreater(v1810, 1.0f) && !v1814) {
                    v1815 = f32_unordered(v1811, 1.0f);
                    if (!f32_lessgreater(v1811, 1.0f) && !v1815) {
                        v1816 = u128(0x3f800000, 0x0);
                        goto L_b2819;
                    }
                }
                v1817 = v_shuffle32x4((uint128_t)as_u32(v1810), (uint128_t)as_u32(v1810), 0, -1, -1, 4);
                v1818 = (uint32_t)v1806;
                v1819 = v_shuffle32x4(v1805, (uint128_t)as_u32(v1811), -1, 4, -1, -1);
                v1820 = (uint32_t)v1805;
                v1806 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1806, v1806, 2, 2, 6, 6), v_fmuladd32x4(v1819, v_shuffle32x4(v1806, v1806, 1, 1, 5, 5), v_fmul32x4(v1817, v_shuffle32x4(v1818, v1818, 0, 0, 0, 0))));
                v1805 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1805, v1805, 2, 2, 6, 6), v_fmuladd32x4(v1819, v_shuffle32x4(v1805, v1805, 1, 1, 5, 5), v_fmul32x4(v1817, v_shuffle32x4(v1820, v1820, 0, 0, 0, 0))));
                v1816 = v_fmuladd32x4(0, v1819, v_fmuladd32x4(0, v1817, u128(0x3f800000, 0x0)));
            L_b2819:
                if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1812, 0) | (uint32_t)v_fcmp_une32x4(v1813, 0)) & 1) != 0) {
                    v1821 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1812, v1813, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1812, 0, 1, 2, 4);
                    v1822 = (uint32_t)v1806;
                    v1823 = (uint32_t)v1805;
                    v1824 = (uint32_t)v1816;
                    v1806 = v_fmuladd32x4(v1821, v_shuffle32x4(v1806, v1806, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1806, v1806, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1822, v1822, 0, 0, 0, 0))));
                    v1805 = v_fmuladd32x4(v1821, v_shuffle32x4(v1805, v1805, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1805, v1805, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1823, v1823, 0, 0, 0, 0))));
                    v1816 = v_fmuladd32x4(v1821, v_shuffle32x4(v1816, v1816, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1816, v1816, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1824, v1824, 0, 0, 0, 0))));
                }
                if (v1803 != 0.0f) {
                    v1825 = (uint32_t)v1806;
                    v1826 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1806, v1806, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1806, v1806, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1825, v1825, 0, 0, 0, 0))));
                    v1827 = (uint32_t)v1805;
                    v1828 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1805, v1805, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1805, v1805, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1827, v1827, 0, 0, 0, 0))));
                    v1829 = (uint32_t)v1816;
                    v1830 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1816, v1816, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1816, v1816, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1829, v1829, 0, 0, 0, 0))));
                    v1831 = cosf(v1803);
                    v1832 = sinf(v1803);
                    v1833 = v_shuffle32x4(v_shuffle32x4(v1832, v1831, 0, 4, -1, -1), v1832, 0, 1, -1, 4);
                    v1834 = (uint32_t)v1826;
                    v1835 = v_shuffle32x4(v_shuffle32x4(v1831, v1832 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1831, 0, 1, -1, 4);
                    v1836 = (uint32_t)v1828;
                    v1837 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1826, v1826, 2, 2, 6, 6), v_fmuladd32x4(v1833, v_shuffle32x4(v1826, v1826, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1834, v1834, 0, 0, 0, 0), v1835)));
                    v1838 = (uint32_t)v1830;
                    v1839 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1828, v1828, 2, 2, 6, 6), v_fmuladd32x4(v1833, v_shuffle32x4(v1828, v1828, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1836, v1836, 0, 0, 0, 0), v1835)));
                    v1840 = (uint32_t)v1837;
                    v1841 = (uint32_t)v1839;
                    v1842 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1830, v1830, 2, 2, 6, 6), v_fmuladd32x4(v1833, v_shuffle32x4(v1830, v1830, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1838, v1838, 0, 0, 0, 0), v1835)));
                    v1843 = (uint32_t)v1842;
                    v1806 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1837, v1837, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1837, v1837, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1840, v1840, 0, 0, 0, 0))));
                    v1805 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1839, v1839, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1839, v1839, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1841, v1841, 0, 0, 0, 0))));
                    v1816 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1842, v1842, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1842, v1842, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1843, v1843, 0, 0, 0, 0))));
                    v1077 = *(uint128_t *)&local_dd0[24];
                }
                v1844 = *(ptr_u *)&local_ca8[144];
                v1845 = *(uint64_u *)&local_ca8[80] + v1081;
                *(uint32_u *)v1845 = v1806;
                *(uint32_u *)(v1845 + 4) = v1805;
                *(uint32_u *)(v1845 + 8) = v1816;
                v1846 = v1844 + v1081;
                *(uint64_u *)v1846 = v_shuffle32x4(v1805, v1806, 5, 1, -1, -1);
                *(uint32_u *)(v1846 + 8) = (uint32_t)(v1816 >> 32);
            }
            v1847 = (uint64_t)local_e58 + (v1802 << 2);
            *(uint32_u *)(*(uint64_u *)&local_ca8[144] + v1081 + 12) = *(uint32_u *)(v1847 + 912);
            v1848 = *(uint32_u *)(local_e58 + (v1076 << 5) + 2140);
            if (v1848 < 0x1000000) {
                v1849 = 0;
                v1850 = 0;
            } else {
                v1851 = v_sitof32x4(v_zext8to32x4(v1848));
                v1852 = v_fmuladd32x4(v1851, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1853 = v1077 | (v1852 & *(uint128_u *)&local_e08[16]);
                v1854 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1852), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1853, v_fmuladd32x4(v1853, v_fmuladd32x4(v1853, v_fmuladd32x4(v1853, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1853), v_sitof32x4(v_add32x4(v_lshr32x4(v1852, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1855 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1854));
                v1856 = v_fsub32x4(v1854, v_sitof32x4(v1855));
                v1857 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1851, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1851, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1856, v_fmuladd32x4(v1856, v_fmuladd32x4(v1856, v_fmuladd32x4(v1856, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1855, 23))));
                v1858 = v_fcmp_olt32x4(v1857, v_shuffle32x4(v1857, v1857, 2, 2, 6, 6));
                v1859 = v_select32x4(v_shuffle32x4(v1858, v1858, 1, 1, 5, 5), v_shuffle32x4(v1857, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1857, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1860 = (uint32_t)v_fcmp_olt32x4(v1857, v1859);
                v1861 = v_select32x4(v_shuffle32x4(v1860, v1860, 0, 0, 0, 0), v_shuffle32x4(v1859, v_shuffle32x4(v1857, v1859, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1857, v1859, 0, 0, 5, 4), v1859, 0, 2, 6, 4));
                v1862 = as_f32((uint32_t)v_shuffle32x4(v1861, v1861, 1, 1, 3, 3));
                v1863 = as_f32((uint32_t)v_shuffle32x4(v1861, v1861, 3, 3, 7, 7));
                v1864 = as_f32((uint32_t)v1861) - f32_min_x86(v1863, v1862);
                v1865 = v1864 / (1e-10f + as_f32((uint32_t)v1861));
                v1866 = (v1863 - v1862) / f32_fma(v1864, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1861, v1861, 1, 2));
                v1867 = (uint32_t)v1861;
                v1868 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1866) ^ 0x80000000), v1866));
                v1869 = (uint128_t)as_u32(as_f32((uint32_t)v1861) * 0.1f);
                v1870 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1868, v1868, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1871 = (uint128_t)as_u32(0.55f * v1865);
                v1872 = v_fmuladd32x4(v1870, v_shuffle32x4((uint128_t)as_u32(v1865), (uint128_t)as_u32(v1865), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1873 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1861), 0.55f, 0.45f));
                v1849 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1872, v_shuffle32x4(v1869, v1869, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1872, v_shuffle32x4(v1867, v1867, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1848 & 0xff000000), 32, 32);
                v1850 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1870, v_shuffle32x4(v1871, v1871, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1873, v1873, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1874 = *(uint64_u *)&local_dd0[64] + v1081;
            *(uint64_u *)v1874 = v1849;
            *(uint32_u *)(v1874 + 8) = v1850;
            v1875 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2156);
            if (v1875 < 0x1000000) {
                v1876 = 0;
                v1877 = 0;
            } else {
                v1878 = v_sitof32x4(v_zext8to32x4(v1875));
                v1879 = v_fmuladd32x4(v1878, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1880 = v1077 | (v1879 & *(uint128_u *)&local_e08[16]);
                v1881 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1879), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1880, v_fmuladd32x4(v1880, v_fmuladd32x4(v1880, v_fmuladd32x4(v1880, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1880, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1879, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1882 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1881));
                v1883 = v_fsub32x4(v1881, v_sitof32x4(v1882));
                v1884 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1878, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1878, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1883, v_fmuladd32x4(v1883, v_fmuladd32x4(v1883, v_fmuladd32x4(v1883, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1077, v_shl32x4(v1882, 23))));
                v1885 = v_fcmp_olt32x4(v1884, v_shuffle32x4(v1884, v1884, 2, 2, 6, 6));
                v1886 = v_select32x4(v_shuffle32x4(v1885, v1885, 1, 1, 5, 5), v_shuffle32x4(v1884, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1884, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1887 = (uint32_t)v_fcmp_olt32x4(v1884, v1886);
                v1888 = v_select32x4(v_shuffle32x4(v1887, v1887, 0, 0, 0, 0), v_shuffle32x4(v1886, v_shuffle32x4(v1884, v1886, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1884, v1886, 0, 0, 5, 4), v1886, 0, 2, 6, 4));
                v1889 = as_f32((uint32_t)v_shuffle32x4(v1888, v1888, 1, 1, 3, 3));
                v1890 = as_f32((uint32_t)v_shuffle32x4(v1888, v1888, 3, 3, 7, 7));
                v1891 = as_f32((uint32_t)v1888) - f32_min_x86(v1890, v1889);
                v1892 = v1891 / (1e-10f + as_f32((uint32_t)v1888));
                v1893 = (v1890 - v1889) / f32_fma(v1891, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1888, v1888, 1, 2));
                v1894 = (uint32_t)v1888;
                v1895 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1893) ^ 0x80000000), v1893));
                v1896 = (uint128_t)as_u32(as_f32((uint32_t)v1888) * 0.1f);
                v1897 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1895, v1895, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v1898 = (uint128_t)as_u32(0.55f * v1892);
                v1899 = v_fmuladd32x4(v1897, v_shuffle32x4((uint128_t)as_u32(v1892), (uint128_t)as_u32(v1892), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1900 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1888), 0.55f, 0.45f));
                v1876 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1899, v_shuffle32x4(v1896, v1896, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1899, v_shuffle32x4(v1894, v1894, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1875 & 0xff000000), 32, 32);
                v1877 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1897, v_shuffle32x4(v1898, v1898, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1900, v1900, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1901 = *(ptr_u *)&local_dd0[64];
            v1902 = *(uint64_u *)&local_ca8[152] + v1081;
            *(uint64_u *)v1902 = v1876;
            *(uint32_u *)(v1902 + 8) = v1877;
            v1451 = v1901 + v1081;
            v1903 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1847 + 2736), 255.0f, 0.5f));
            v1904 = v1903 > 254 ? 255 : v1903;
            v1905 = *(ptr_u *)&local_ca8[80];
            *(uint32_u *)(v1902 + 12) = ~(v1904 >> 31) & v1904;
            *(uint32_u *)(v1905 + v1081 + 12) = *(uint32_u *)(v1847 + 784);
            *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1081 + 12) = *(uint32_u *)(v1847 + 1680);
            v1906 = sub_1455bf6d0(v1801);
            *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1081 + 12) = v1906;
            v1907 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1847 + 1168), 255.0f, 0.5f));
            v1908 = v1907 > 254 ? 255 : v1907;
            v1909 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1847 + 1552), 255.0f, 0.5f));
            v1910 = v1909 > 254 ? 255 : v1909;
            v1911 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4((uint128_t)*(uint32_u *)(v1847 + 1296), (uint128_t)*(uint32_u *)(v1847 + 1424), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v1453 = (uint32_t)(v1911 >> 32) | ((uint32_t)v1911 | (((~(v1908 >> 31) & v1908) << 24) | (~(v1910 >> 31) & v1910)));
        }
        v1451->f0xc_32 = v1453;
    continue_b2888:
        v1076 = v1076 + 1;
    } while (v1076 != 8);
    return;
}
