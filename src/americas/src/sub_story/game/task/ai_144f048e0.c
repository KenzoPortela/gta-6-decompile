#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/task/ai_14008c650.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/control/control_141a1b450.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_142579410.h"
#include "americas/src/sub_story/game/task/ai_143a743c0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144e9e390.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144f048e0(struct s_144f048e0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f048e0_33 *v1, *v3;
    void *v2, *v4, *v8, *v18, *v21, *v23, *v27, *v28, *v31, *v40, *v43, *v45, *v47, *v50, *v52, *v56,
        *v59, *v62, *v65, *v67, *v72, *v73, *v76, *v78, *v100, *v101, *v123, *v125, *v128, *v130, *v134,
        *v136, *v140, *v147, *v149, *v152, *v154, *v156, *v158, *v162, *v169, *v172, *v176, *v178, *v180,
        *v184, *v187, *v188, *v190, *v191, *v192, *v193, *v231, *v249, *v255, *v256, *v268, *v278, *v279,
        *v280, *v288, *v294, *v302, *v308, *v309, *v315, *v324, *v398, *v421, *v422, *v423, *v428, *v434,
        *v509, *v510, *v511, *v512, *v516, *v532, *v533, *v534, *v546, *v547, *v551, *v569, *v571, *v626,
        *v627, *v628, *v643, *v644, *v648, *v649, *v650, *v653, *v662, *v665, *v678, *v791, *v824, *v832,
        *v884, *v885, *v886, *v888, *v890, *v899, *v900, *v901, *v903, *v905, *v919, *v935, *v968, *v969,
        *v970, *v971, *v975, *v977, *v980, *v981, *v983, *v984, *v986, *v987, *v988, *v989, *v993, *v994,
        *v996, *v999, *v1003, *v1005, *v1006, *v1019, *v1020, *v1022, *v1023, *v1029, *v1036, *v1037,
        *v1039, *v1051, *v1052, *v1054, *v1067, *v1068, *v1069, *v1070, *v1071, *v1078, *v1080, *v1081,
        *v1089, *v1091, *v1093, *v1094, *v1096, *v1098, *v1100, *v1101, *v1108, *v1109, *v1114, *v1115,
        *v1119, *v1123, *v1126, *v1128, *v1129, *v1133, *v1136, *v1138, *v1139, *v1164, *v1183, *v1184,
        *v1185, *v1187, *v1191, *v1192, *v1194, *v1195, *v1196, *v1200, *v1203, *v1205, *v1216, *v1230,
        *v1232, *v1237, *v1238, *v1264, *v1266, *v1268, *v1295, *v1298, *v1299, *v1326, *v1327, *v1329,
        *v1331, *v1333, *v1338, *v1340, *v1351, *v1354, *v1364, *v1409, *v1410, *v1413, *v1414, *v1417,
        *v1419, *v1420, *v1422, *v1423, *v1429, *v1431, *v1432, *v1434, *v1435, *v1439, *v1440, *v1441,
        *v1445, *v1446, *v1450, *v1451, *v1453, *v1454, *v1455, *v1458, *v1460, *v1461, *v1463, *v1464,
        *v1465, *v1481, *v1496, *v1498, *v1500, *v1502, *v1503, *v1505, *v1508, *v1509, *v1511, *v1513,
        *v1515, *v1517, *v1518, *v1522, *v1529, *v1536, *v1538, *v1539, *v1540, *v1544, *v1546, *v1547,
        *v1550, *v1551, *v1554, *v1560, *v1561, *v1565, *v1568, *v1569, *v1570, *v1573, *v1574, *v1577,
        *v1580, *v1591, *v1592, *v1593, *v1597, *v1599, *v1601, *v1603, *v1614, *v1615, *v1616, *v1620,
        *v1624, *v1626, *v1627, *v1644, *v1645, *v1660, *v1672, *v1684, *v1688, *v1691, *v1695, *v1702,
        *v1713, *v1730, *v1732, *v1733, *v1735, *v1736, *v1739, *v1740, *v1742, *v1745, *v1748, *v1757,
        *v1758, *v1759, *v1763, *v1765, *v1766, *v1768, *v1771, *v1780, *v1781, *v1782, *v1786, *v1788,
        *v1790, *v1791, *v1792, *v1798, *v1799, *v1801, *v1804, *v1805, *v1808, *v1809, *v1811, *v1812,
        *v1813, *v1815, *v1816, *v1821, *v1823, *v1839, *v1841, *v1860, *v1873, *v1876, *v1880, *v1881,
        *v1888, *v1890, *v1894, *v1895, *v1896, *v1918, *v1933, *v1937, *v1943, *v1946, *v1949, *v1950,
        *v1953, *v1954, *v1970;
    uint64_t v5, v29, v30, v33, v35, v39, v48, v49, v51, v55, v63, v77, v137, v138, v139, v157, v159,
        v160, v161, v173, v181, v189, v222, v230, v238, v239, v241, v271, v323, v326, v335, v336, v340,
        v344, v346, v416, v419, v420, v515, v535, v536, v542, v543, v550, v556, v557, v568, v578, v646,
        v647, v654, v664, v667, v670, v674, v675, v763, v773, v777, v779, v780, v875, v882, v932, v937,
        v938, v939, v941, v942, v944, v945, v946, v947, v948, v972, v974, v982, v985, v1001, v1015, v1017,
        v1021, v1024, v1026, v1030, v1031, v1064, v1065, v1095, v1110, v1111, v1112, v1113, v1118, v1121,
        v1122, v1137, v1148, v1149, v1152, v1154, v1156, v1157, v1160, v1161, v1162, v1163, v1165, v1172,
        v1173, v1174, v1175, v1177, v1178, v1181, v1182, v1188, v1193, v1202, v1323, v1349, v1357, v1358,
        v1367, v1368, v1376, v1377, v1383, v1387, v1388, v1408, v1411, v1415, v1418, v1421, v1424, v1430,
        v1433, v1436, v1447, v1516, v1530, v1537, v1545, v1548, v1552, v1558, v1559, v1562, v1566, v1571,
        v1631, v1635, v1648, v1649, v1663, v1664, v1666, v1673, v1694, v1696, v1731, v1734, v1793, v1794,
        v1796, v1797, v1806, v1814, v1822, v1840, v1871, v1872, v1875, v1884, v1885, v1889, v1899, v1900,
        v1908, v1909, v1917, v1920, v1935, v1936, v1942, v1945, v1947;
    uint8_t v6, v16, v17, v107, v227, v301, v341, v418, v427, v584, v587, v663, v666, v677, v739, v757,
        v759, v760, v761, v762, v764, v766, v772, v774, v781, v783, v790, v792, v828, v837, v1117, v1125,
        v1131, v1153, v1179, v1201, v1234, v1334, v1341, v1647, v1653, v1689, v1692, v1802, v1807, v1817,
        v1892, v1938;
    uint16_t v7, v44, v66, v68, v129, v153, v177, v306, v506, v552, v553, v660, v661, v676, v765, v782,
        v930, v931, v936, v940, v943, v973, v978, v1000, v1016, v1018, v1025, v1032, v1034, v1038, v1049,
        v1053, v1066, v1090, v1092, v1116, v1120, v1124, v1130, v1142, v1144, v1147, v1150, v1158, v1159,
        v1190, v1197, v1198, v1204, v1231, v1233, v1235, v1239, v1265, v1267, v1269, v1296, v1300, v1332,
        v1335, v1336, v1337, v1339, v1342, v1343, v1345, v1347, v1350, v1386, v1427, v1442, v1443, v1456,
        v1459, v1462, v1497, v1499, v1501, v1507, v1512, v1514, v1519, v1521, v1523, v1525, v1531, v1533,
        v1542, v1553, v1556, v1567, v1572, v1578, v1590, v1602, v1613, v1646, v1650, v1662, v1681, v1687,
        v1690, v1693, v1697, v1728, v1743, v1756, v1767, v1779, v1795, v1800, v1803, v1810, v1874, v1891,
        v1893;
    uint32_t v9, v14, v15, v19, v20, v22, v26, v32, v34, v41, v42, v46, v64, v69, v106, v124, v126, v127,
        v132, v135, v148, v150, v151, v155, v174, v175, v182, v183, v186, v197, v229, v240, v242, v270,
        v293, v295, v303, v304, v307, v316, v325, v334, v342, v406, v410, v411, v413, v414, v415, v425,
        v430, v431, v433, v448, v501, v538, v539, v541, v548, v554, v555, v583, v586, v641, v645, v651,
        v671, v673, v679, v767, v784, v883, v887, v898, v902, v912, v933, v959, v960, v961, v964, v965,
        v967, v995, v997, v1002, v1004, v1027, v1035, v1050, v1097, v1099, v1102, v1103, v1104, v1105,
        v1107, v1127, v1132, v1140, v1145, v1146, v1176, v1180, v1262, v1263, v1293, v1294, v1324, v1325,
        v1348, v1355, v1356, v1365, v1366, v1374, v1375, v1384, v1385, v1407, v1412, v1416, v1425, v1428,
        v1438, v1444, v1457, v1510, v1520, v1534, v1535, v1543, v1549, v1557, v1575, v1576, v1579, v1594,
        v1595, v1596, v1598, v1600, v1617, v1618, v1619, v1625, v1628, v1651, v1652, v1682, v1685, v1686,
        v1699, v1700, v1727, v1729, v1737, v1738, v1741, v1744, v1760, v1761, v1762, v1764, v1783, v1784,
        v1785, v1787, v1818, v1819, v1820, v1838, v1877, v1882, v1883, v1897, v1898, v1906, v1907, v1916,
        v1919, v1929, v1930, v1931, v1932, v1939, v1940, v1941, v1948, v1951, v1952, v1967, v1971, v1972;
    uint128_t v10, v11, v12, v13, v36, v37, v38, v53, v54, v57, v58, v74, v75, v79, v80, v81, v82, v83,
        v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v102, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v141, v142, v143,
        v144, v145, v146, v163, v164, v165, v166, v167, v168, v194, v195, v196, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v223, v224, v225, v228, v232, v233, v234, v235, v236, v237, v243, v244, v245,
        v247, v248, v250, v251, v252, v253, v254, v257, v258, v259, v260, v261, v262, v263, v264, v265,
        v266, v267, v272, v273, v276, v277, v281, v282, v283, v284, v285, v286, v287, v289, v290, v291,
        v297, v310, v320, v329, v337, v338, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v373,
        v374, v375, v376, v377, v380, v383, v396, v399, v400, v401, v402, v405, v407, v408, v432, v435,
        v436, v437, v438, v439, v440, v441, v442, v449, v450, v451, v452, v453, v454, v455, v456, v457,
        v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473,
        v474, v475, v476, v477, v478, v479, v480, v483, v486, v489, v494, v498, v508, v517, v518, v519,
        v520, v523, v524, v525, v526, v527, v528, v529, v530, v558, v559, v560, v561, v562, v563, v564,
        v565, v566, v567, v570, v572, v573, v574, v575, v576, v577, v580, v581, v582, v585, v588, v589,
        v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v600, v601, v602, v603, v604, v606,
        v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v622, v623,
        v624, v625, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v652, v655,
        v656, v657, v658, v659, v668, v672, v680, v681, v682, v683, v684, v685, v686, v687, v688, v689,
        v690, v691, v692, v693, v694, v695, v696, v697, v698, v699, v700, v701, v702, v703, v704, v705,
        v706, v707, v708, v709, v710, v711, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721,
        v722, v723, v724, v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737,
        v738, v740, v741, v742, v743, v744, v745, v746, v747, v748, v749, v750, v751, v752, v753, v754,
        v755, v756, v768, v769, v770, v775, v778, v785, v786, v787, v788, v793, v794, v795, v796, v797,
        v798, v799, v800, v801, v802, v803, v804, v805, v806, v807, v808, v809, v810, v811, v812, v813,
        v814, v815, v816, v817, v818, v819, v820, v821, v822, v834, v841, v842, v843, v844, v845, v847,
        v849, v851, v852, v853, v854, v855, v856, v857, v859, v860, v861, v862, v863, v864, v865, v866,
        v867, v871, v873, v874, v876, v877, v878, v879, v880, v881, v889, v891, v892, v893, v894, v895,
        v896, v904, v906, v907, v908, v909, v910, v911, v913, v914, v915, v916, v917, v918, v922, v923,
        v924, v925, v926, v927, v928, v949, v950, v951, v952, v953, v956, v957, v962, v963, v1007, v1008,
        v1009, v1010, v1011, v1012, v1013, v1040, v1041, v1042, v1043, v1044, v1046, v1047, v1048, v1055,
        v1056, v1057, v1058, v1059, v1061, v1062, v1063, v1072, v1073, v1074, v1075, v1076, v1077, v1082,
        v1083, v1084, v1085, v1086, v1087, v1088, v1167, v1168, v1169, v1170, v1206, v1207, v1208, v1209,
        v1210, v1211, v1212, v1213, v1214, v1215, v1217, v1218, v1219, v1220, v1221, v1223, v1224, v1225,
        v1226, v1227, v1228, v1229, v1240, v1241, v1242, v1243, v1244, v1245, v1246, v1247, v1248, v1249,
        v1250, v1251, v1252, v1253, v1254, v1255, v1256, v1257, v1258, v1259, v1260, v1261, v1270, v1271,
        v1272, v1273, v1274, v1275, v1276, v1277, v1278, v1279, v1280, v1281, v1282, v1283, v1284, v1286,
        v1287, v1288, v1289, v1290, v1291, v1292, v1301, v1302, v1303, v1304, v1305, v1306, v1307, v1308,
        v1309, v1310, v1311, v1312, v1313, v1314, v1315, v1316, v1317, v1318, v1319, v1320, v1321, v1322,
        v1359, v1360, v1361, v1362, v1363, v1369, v1370, v1371, v1372, v1373, v1378, v1379, v1380, v1381,
        v1382, v1389, v1390, v1391, v1392, v1393, v1394, v1395, v1396, v1397, v1398, v1399, v1400, v1401,
        v1402, v1403, v1404, v1405, v1406, v1466, v1467, v1468, v1469, v1470, v1471, v1472, v1473, v1474,
        v1475, v1476, v1477, v1478, v1479, v1480, v1482, v1483, v1484, v1485, v1486, v1487, v1488, v1489,
        v1490, v1491, v1492, v1493, v1494, v1495, v1526, v1527, v1528, v1581, v1582, v1583, v1584, v1585,
        v1586, v1604, v1605, v1606, v1607, v1608, v1609, v1629, v1630, v1632, v1634, v1637, v1638, v1639,
        v1640, v1654, v1655, v1656, v1657, v1665, v1667, v1668, v1669, v1670, v1671, v1674, v1675, v1676,
        v1677, v1678, v1679, v1680, v1703, v1704, v1705, v1706, v1707, v1709, v1710, v1711, v1712, v1714,
        v1715, v1716, v1717, v1718, v1720, v1721, v1722, v1723, v1724, v1725, v1726, v1746, v1747, v1749,
        v1750, v1751, v1752, v1769, v1770, v1772, v1773, v1774, v1775, v1824, v1825, v1826, v1827, v1828,
        v1829, v1830, v1831, v1832, v1833, v1834, v1835, v1836, v1837, v1842, v1843, v1844, v1845, v1846,
        v1847, v1848, v1849, v1850, v1851, v1852, v1853, v1854, v1855, v1856, v1857, v1858, v1859, v1861,
        v1862, v1863, v1864, v1865, v1866, v1867, v1868, v1869, v1901, v1902, v1903, v1904, v1905, v1910,
        v1911, v1912, v1913, v1914, v1915, v1921, v1922, v1923, v1924, v1925, v1926, v1927, v1928, v1944,
        v1955, v1956, v1957, v1958, v1961, v1962, v1963, v1964, v1965, v1966;
    bool v24, v70, v85, v221, v829, v838, v869, v976, v979, v1014, v1155, v1353, v1448, v1524, v1633,
        v1636, v1661, v1698;
    int32_t v25, v61, v71, v131, v133, v170, v296, v343, v540, v549, v1143, v1151, v1563, v1683, v1789,
        v1870, v1879, v1886, v1887, v1968;
    struct s_144f048e0_35 *v60;
    float v84, v86, v93, v185, v274, v298, v300, v305, v311, v312, v313, v317, v318, v319, v321, v322,
        v327, v328, v330, v331, v332, v372, v378, v379, v381, v382, v384, v385, v386, v387, v388, v389,
        v390, v391, v392, v393, v394, v403, v404, v409, v443, v444, v445, v481, v482, v484, v485, v487,
        v488, v490, v491, v492, v493, v495, v496, v497, v499, v500, v513, v514, v521, v522, v531, v545,
        v605, v621, v758, v771, v776, v789, v823, v825, v826, v827, v830, v831, v833, v835, v836, v839,
        v840, v846, v848, v850, v858, v868, v870, v872, v920, v921, v929, v954, v955, v1079, v1587, v1588,
        v1589, v1610, v1611, v1612, v1623, v1641, v1642, v1643, v1658, v1659, v1708, v1719, v1753, v1754,
        v1755, v1776, v1777, v1778, v1959, v1960;
    struct s_144f048e0_39 *v171;
    struct s_144f048e0_40 *v179, *v503, *v537, *v544, *v642, *v669, *v897, *v934, *v1028, *v1106, *v1134,
        *v1135, *v1186, *v1328, *v1449, *v1504, *v1701, *v1934, *v1969;
    struct s_144f048e0_42 *v226, *v579, *v1033, *v1166, *v1171;
    struct s_144e9fbf0_0 *v246;
    struct s_144f048e0_43 *v269;
    struct s_144f048e0_45 *v275;
    struct s_144f048e0_47 *v292;
    struct s_144f048e0_50 *v299;
    struct s_144f048e0_53 *v314;
    struct s_144f048e0_54 *v333;
    struct s_144f048e0_56 *v339;
    struct s_144f048e0_59 *v345;
    struct s_144f048e0_61 *v395;
    struct s_144f0e5a0_0 *v397;
    struct s_144f048e0_64 *v412;
    struct s_144f048e0_65 *v417, *v426;
    struct s_144f048e0_67 *v424;
    struct s_144f048e0_68 *v429;
    struct s_144f048e0_73 *v446;
    struct s_144f048e0_74 *v447;
    struct s_144f048e0_114 *v502;
    struct s_144f0dea0_0 *v504;
    struct s_144f048e0_75 *v505;
    int16_t v507;
    struct s_144f048e0_79 *v958;
    struct s_144f048e0_81 *v966;
    struct s_144f048e0_83 *v990;
    v256_t v991, v992;
    struct s_144f048e0_84 *v998;
    struct s_144f048e0_115 *v1045;
    struct s_144f048e0_116 *v1060;
    struct s_144f048e0_89 *v1141, *v1199, *v1236, *v1297, *v1352;
    struct s_144f048e0_92 *v1189;
    struct s_144f048e0_95 *v1222;
    struct s_144f048e0_96 *v1285;
    int64_t v1330, v1452, v1506, v1878;
    struct s_144f048e0_100 *v1344;
    struct s_144f048e0_101 *v1346;
    struct s_144f048e0_120 *v1426;
    struct s_144f048e0_122 *v1437;
    struct s_144f048e0_106 *v1532;
    struct s_144f048e0_103 *v1541;
    struct s_144f048e0_104 *v1555;
    struct s_144f048e0_108 *v1564;
    struct s_144f048e0_109 *v1621;
    struct s_144f048e0_110 *v1622;
    uint8_t local_3be8[240];
    uint8_t local_3af8[240];
    uint8_t local_3a08[24];
    uint8_t local_39f0[40];
    uint8_t local_39c8[104];
    uint8_t local_3960[40];
    uint8_t local_3938[124];
    uint8_t local_38b8[24];
    uint8_t local_389c[164];
    uint128_t local_37f8;
    uint128_t local_37e8;
    uint128_t local_37d8;
    uint128_t local_37c8;
    uint128_t local_37b8;
    uint128_t local_37a8;
    uint128_t local_3798;
    uint128_t local_3788;
    uint128_t local_3778;
    uint8_t local_3768[16];
    uint128_t local_3728;
    uint128_t local_3718;
    uint8_t local_3708[124];
    uint8_t local_26f8[16];
    uint8_t local_26e8[40];
    uint8_t local_6e8[512];
    uint8_t local_4e8[1024];

    __chkstk();
    v1 = (struct s_144f048e0_33 *)a1->f0x28_64;
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = (uint64_t)local_4e8;
    }
    a1->f0x0_32 = 512;
    v2 = (void *)v1 + 0x1a308;
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = (uint64_t)local_6e8;
    }
    a1->f0x10_32 = 256;
    *(ptr_u *)&local_3be8[72] = a1;
    a1->f0x20_32 = v1->f0x1b4_32;
    v1->f0x10274_32 = 0;
    v1->f0x1a284_32 = 0;
    *(v256_u *)((void *)v1 + 0x1a3a8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a388) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a348) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a328) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (struct s_144f048e0_33 *)a1->f0x28_64;
    if (__builtin_expect(!!(v3->f0x31cc_32 != 0), 1)) {
        v4 = (void *)v1 + 0x10280;
        v5 = 0;
        v6 = __clobbered_r11;
        v7 = 0;
        do {
            v8 = (void *)v1 + (v5 << 3);
            rdi = (uint64_t)*(uint16_u *)(v8 + 0x31d2) & 0x3fff;
            v9 = (uint64_t)*(uint16_u *)(v8 + 0x31d0) & 0x3fff;
            v10 = v_fsub32x4(*(uint128_t *)((void *)v3 + ((uint32_t)rdi << 4) + 448), *(uint128_u *)((void *)v3 + (v9 << 4) + 448));
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v10 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v10, 0, 1, -1, 5);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v11, rsqrtps(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                a1 = *(ptr_u *)&local_3be8[72];
            } else {
                v14 = *(uint32_u *)(v8 + 0x31d4);
                a1 = *(ptr_u *)&local_3be8[72];
                v15 = a1->f0x4_32;
                v16 = (uint8_t)rbx & 0xfc;
                v17 = v6 & 0xfc;
                v18 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v15 + 1;
                *(uint16_u *)(v18 + ((uint64_t)v15 << 1)) = v7;
                v19 = v1->f0x10274_32;
                v20 = v19 + 1;
                v1->f0x10274_32 = v20;
                v21 = v4 + (uint64_t)v19 * 80;
                *(uint16_u *)v21 = v9;
                *(uint8_t *)(v21 + 2) = v16;
                *(uint16_u *)(v21 + 4) = rdi;
                *(uint8_t *)(v21 + 6) = v17;
                *(uint16_u *)(v21 + 8) = ((uint64_t)!((v14 >> 9) & 1) << 2) + 24;
                *(uint16_u *)(v21 + 10) = 0;
                *(uint32_u *)(v21 + 12) = ((uint8_t)v14 & 4) == 0 ? v14 : v14 & 0xfffffffe;
                *(uint32_u *)(v21 + 16) = 0xffffffff;
                *(uint64_u *)(v21 + 32) = 0x7f8000007f800000;
                *(uint64_u *)(v21 + 40) = 0x7f8000007f800000;
                *(uint64_u *)(v21 + 48) = 0x7f8000007f800000;
                *(uint64_u *)(v21 + 56) = 0x7f8000007f800000;
                *(uint64_u *)(v21 + 64) = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v21 + 72) = 0xffffffff;
                v3 = (struct s_144f048e0_33 *)a1->f0x28_64;
                rbx = (rbx & 0xffffffffffffff00) | v16;
                v6 = v17;
                v7 = v20;
            }
            v5 = v5 + 1;
        } while (v5 < v3->f0x31cc_32);
    }
    v22 = v3->f0x10274_32;
    v23 = (void *)v3 + 448;
    *(ptr_u *)&local_3be8[136] = v3;
    v24 = (int32_t)v22 < 1;
    if (v24) {
        v25 = v22;
        v26 = v22 - 1;
    } else {
        v27 = *(ptr_u *)&local_3be8[136];
        v28 = (void *)v3 + 0x10280;
        v29 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
        v30 = 0;
        do {
            v31 = v27 + v30;
            v32 = (uint32_t)*(uint16_u *)(v31 + 0x10280) & 0x3fff;
            v33 = (uint64_t)v27 + ((uint64_t)v32 << 3) + 8648;
            v34 = (uint32_t)*(uint16_u *)(v31 + 0x10284) & 0x3fff;
            v35 = (uint64_t)v27 + ((uint64_t)v34 << 3) + 8648;
            v36 = v_fadd32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v35, (uint128_t)*(uint32_u *)v35, 0, 1, 5, 4), *(uint128_u *)(v23 + (v34 << 4))), v_fsub32x4(*(uint128_t *)(v23 + (v32 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v33, (uint128_t)*(uint32_u *)v33, 0, 1, 5, 4)));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (0.00062500004f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                v39 = *(uint64_u *)&local_3be8[136] + v30 + 0x10288;
                *(uint8_t *)v39 = *(uint8_t *)v39 & 0xf7;
            }
            v30 = v30 + 80;
        } while (v29 != v30);
        v40 = (void *)a1->f0x8_64;
        v26 = v22 - 1;
        v41 = 0;
        v42 = v26;
        do {
            v43 = v40 + ((uint64_t)v41 << 1);
            v44 = *(uint16_u *)v43;
            rdi = (uint32_t)((uint64_t)v44 * 5) << 4;
            if ((*(uint8_t *)(v28 + rdi + 8) & 8) != 0) {
                v41 = v41 + 1;
            } else {
                rdi = v42;
                v45 = v40 + (rdi << 1);
                *(uint16_u *)v43 = *(uint16_u *)v45;
                *(uint16_u *)v45 = v44;
                v42 = v42 - 1;
            }
        } while ((int32_t)v41 <= (int32_t)v42);
        v25 = v42 + 1;
    }
    v46 = v25 >= (int32_t)v22 ? v22 : (uint32_t)v25;
    if (__builtin_expect(!!((int32_t)v46 >= 1), 1)) {
        v47 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
        v48 = *(uint64_u *)&local_3be8[136] + 0x10280;
        v49 = 0;
        v50 = v47;
        rdi = v46;
        do {
            v51 = v49 + 1;
            if (v51 >= v46) goto continue_b30;
            v52 = (void *)(v48 + ((uint32_t)((uint64_t)*(uint16_u *)(v47 + (v49 << 1)) * 5) << 4));
            v53 = *(uint128_t *)(v23 + (((uint32_t)*(uint16_u *)v52 & 0x3fff) << 4));
            v54 = *(uint128_t *)(v23 + (((uint32_t)*(uint16_u *)(v52 + 4) & 0x3fff) << 4));
            v55 = 1;
            do {
                v56 = (void *)(v48 + ((uint32_t)((uint64_t)*(uint16_u *)(v50 + (v55 << 1)) * 5) << 4));
                v57 = *(uint128_t *)(v23 + (((uint32_t)*(uint16_u *)v56 & 0x3fff) << 4));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v53, u128(0xba83126fba83126f, 0xba83126fba83126f)), v57) & v_fcmp_ole32x4(v57, v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) goto continue_b29;
                v58 = *(uint128_t *)(v23 + (((uint32_t)*(uint16_u *)(v56 + 4) & 0x3fff) << 4));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v54, u128(0xba83126fba83126f, 0xba83126fba83126f)), v58) & v_fcmp_ole32x4(v58, v_fadd32x4(v54, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                    v59 = v56 + 8;
                    *(uint8_t *)v59 = *(uint8_t *)v59 & 0xf7;
                }
            continue_b29:
                v55 = v55 + 1;
            } while (rdi != v55);
        continue_b30:
            rdi = rdi - 1;
            v49 = v51;
            v50 = v50 + 2;
        } while (v49 != v46);
    }
    v60 = *(ptr_u *)&local_3be8[72];
    if (__builtin_expect(!!(v24), 0)) {
        v61 = v22;
    } else {
        v62 = (void *)v60->f0x8_64;
        v63 = *(uint64_u *)&local_3be8[136] + 0x10280;
        v64 = 0;
        do {
            v65 = v62 + ((uint64_t)v64 << 1);
            v66 = *(uint16_u *)v65;
            if ((*(uint8_t *)(v63 + ((uint32_t)((uint64_t)v66 * 5) << 4) + 8) & 8) != 0) {
                v64 = v64 + 1;
            } else {
                v67 = v62 + ((uint64_t)v26 << 1);
                v68 = *(uint16_u *)v67;
                *(uint16_u *)v65 = v68;
                *(uint16_u *)v67 = v66;
                v26 = v26 - 1;
                rdi = v68;
            }
        } while ((int32_t)v64 <= (int32_t)v26);
        v61 = v26 + 1;
    }
    v69 = v61 >= (int32_t)v22 ? v22 : (uint32_t)v61;
    *(uint64_u *)&local_3be8[80] = v69;
    v70 = (int32_t)v69 < 1;
    if (v70) {
        *(uint32_u *)&local_3be8[112] = v69 - 1;
        v71 = v69;
    } else {
        v72 = *(ptr_u *)&local_3be8[136];
        v73 = (void *)v60->f0x8_64;
        v74 = *(uint128_t *)(v72 + 208);
        v75 = *(uint128_t *)(v72 + 224);
        v76 = v72 + 0x10280;
        v77 = 0;
        do {
            v78 = v76 + ((uint32_t)((uint64_t)*(uint16_u *)(v73 + (v77 << 1)) * 5) << 4);
            rdi = ((uint32_t)*(uint16_u *)v78 & 0x3fff) << 4;
            v79 = *(uint128_t *)(v23 + (((uint32_t)*(uint16_u *)(v78 + 4) & 0x3fff) << 4));
            v80 = *(uint128_t *)(v23 + rdi);
            v81 = v_fsub32x4(v79, v80);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
            v85 = !(v84 > 1.1920929e-7f);
            if (v85) {
                v86 = 0.0f;
            } else {
                v87 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v74, v80), v81), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) / v84;
            }
            v89 = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86));
            v90 = v_fmuladd32x4(v81, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fsub32x4(v80, v74));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            if (__builtin_expect(!!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))), 0)) {
                if (v85) {
                    v93 = 0.0f;
                } else {
                    v94 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v75, v80), v81), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) / v84;
                }
                v96 = (uint32_t)~(int32_t)-(int32_t)(v93 < 0.0f) & as_u32(f32_min_x86(1.0f, v93));
                v97 = v_fmuladd32x4(v81, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fsub32x4(v80, v75));
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)))) {
                    v100 = v78 + 8;
                    *(uint8_t *)v100 = *(uint8_t *)v100 | 1;
                    goto continue_b51;
                }
            }
            if (__builtin_expect(!!((*(uint8_t *)(v78 + 12) & 0xc) != 0), 0)) {
                v101 = v78 + 8;
                *(uint8_t *)v101 = *(uint8_t *)v101 | 1;
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, 0)) & 7) == 0) {
                    v102 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v102 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v103 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v81, 1, 1, 3, 3), v81 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v81, 0, 1, -1, 5);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v102 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))), v103);
                }
                v106 = movemask32x4(v_fcmp_olt32x4(v102 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v107 = ~(uint8_t)v106;
                rdi = ((uint64_t)v106 & 0xffffffffffffff00) | v107;
                if ((v107 & 7) != 0) goto continue_b51;
                v108 = v_fmul32x4(v_fadd32x4(v80, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v109 = v_fsub32x4(v108, v75);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = rsqrtps(v112);
                v114 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v109, v102), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113)), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                if (0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) && (v116 = v_fsub32x4(v108, v74), v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7), v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)), v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), v120 = rsqrtps(v119), v121 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v102, v116), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120)), 0, 0, 1, 2, 7), v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), 0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))))) {
                    v123 = v78 + 8;
                    *(uint8_t *)v123 = *(uint8_t *)v123 | 1;
                }
            }
        continue_b51:
            v77 = v77 + 1;
        } while (v69 != v77);
        v124 = v69 - 1;
        *(uint32_u *)&local_3be8[112] = v124;
        if (v70) {
            v71 = v69;
        } else {
            v125 = (void *)v60->f0x8_64;
            v126 = 0;
            v127 = v124;
            do {
                v128 = v125 + ((uint64_t)v126 << 1);
                v129 = *(uint16_u *)v128;
                if (__builtin_expect(!!((*(uint8_t *)(v76 + ((uint32_t)((uint64_t)v129 * 5) << 4) + 8) & 1) == 0), 0)) {
                    v130 = v125 + ((uint64_t)v127 << 1);
                    *(uint16_u *)v128 = *(uint16_u *)v130;
                    *(uint16_u *)v130 = v129;
                    v127 = v127 - 1;
                } else {
                    v126 = v126 + 1;
                }
            } while ((int32_t)v126 <= (int32_t)v127);
            v131 = v127 + 1;
            v132 = v131 < (int32_t)v22 ? (uint32_t)v131 : v22;
            if (__builtin_expect(!!(v131 >= (int32_t)v69), 1)) {
                v133 = v69;
                rdi = v129;
            } else {
                v134 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                v135 = v132;
                do {
                    v136 = v76 + ((uint32_t)((uint64_t)*(uint16_u *)(v134 + ((uint64_t)v135 << 1)) * 5) << 4);
                    if ((*(uint8_t *)(v136 + 12) & 1) == 0 || (int32_t)v132 < 1) goto continue_b64;
                    v137 = (((uint32_t)*(uint16_u *)v136 & 0x3fff) << 4) + (uint64_t)v23;
                    v138 = (((uint32_t)*(uint16_u *)(v136 + 4) & 0x3fff) << 4) + (uint64_t)v23;
                    v139 = 0;
                    do {
                        v140 = v76 + ((uint32_t)((uint64_t)*(uint16_u *)(v134 + (v139 << 1)) * 5) << 4);
                        if ((*(uint8_t *)(v140 + 12) & 1) != 0) goto continue_b69;
                        v141 = v_fsub32x4(*(uint128_t *)v137, *(uint128_u *)(v23 + (((uint32_t)*(uint16_u *)(v140 + 4) & 0x3fff) << 4)));
                        v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                        if (0.005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) || (v144 = v_fsub32x4(*(uint128_t *)v138, *(uint128_u *)(v23 + (((uint32_t)*(uint16_u *)v140 & 0x3fff) << 4))), v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7), v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)), 0.005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))))) {
                            v147 = v136 + 8;
                            *(uint8_t *)v147 = *(uint8_t *)v147 | 1;
                        }
                    continue_b69:
                        v139 = v139 + 1;
                    } while (v132 != v139);
                continue_b64:
                    v133 = *(uint64_u *)&local_3be8[80];
                    v148 = v135 + 1;
                    v135 = v148;
                } while (v135 != (uint32_t)v133);
                rdi = 0x3fff;
            }
            if (v131 >= v133) {
                v71 = v133;
            } else {
                v149 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                v150 = v132;
                v151 = *(uint32_u *)&local_3be8[112];
                do {
                    v152 = v149 + ((uint64_t)v150 << 1);
                    v153 = *(uint16_u *)v152;
                    if (__builtin_expect(!!((*(uint8_t *)(v76 + ((uint32_t)((uint64_t)v153 * 5) << 4) + 8) & 1) != 0), 0)) {
                        v150 = v150 + 1;
                    } else {
                        v154 = v149 + ((uint64_t)v151 << 1);
                        *(uint16_u *)v152 = *(uint16_u *)v154;
                        *(uint16_u *)v154 = v153;
                        v151 = v151 - 1;
                    }
                } while ((int32_t)v150 <= (int32_t)v151);
                v71 = v151 + 1;
                rdi = v153;
            }
        }
    }
    v155 = v71 < (int32_t)v22 ? (uint32_t)v71 : v22;
    if (__builtin_expect(!!((int32_t)v155 >= 1), 0)) {
        v156 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
        v157 = *(uint64_u *)&local_3be8[136] + 0x10280;
        rdi = 0;
        do {
            v158 = (void *)(v157 + ((uint32_t)((uint64_t)*(uint16_u *)(v156 + (rdi << 1)) * 5) << 4));
            if ((*(uint8_t *)(v158 + 12) & 1) == 0 || v155 >= v22) goto continue_144f0533b;
            v159 = (((uint32_t)*(uint16_u *)v158 & 0x3fff) << 4) + (uint64_t)v23;
            v160 = (((uint32_t)*(uint16_u *)(v158 + 4) & 0x3fff) << 4) + (uint64_t)v23;
            v161 = v155;
            do {
                v162 = (void *)(v157 + ((uint32_t)((uint64_t)*(uint16_u *)(v156 + (v161 << 1)) * 5) << 4));
                v163 = v_fsub32x4(*(uint128_t *)v159, *(uint128_u *)(v23 + (((uint32_t)*(uint16_u *)(v162 + 4) & 0x3fff) << 4)));
                v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                if (0.36f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7))) || (v166 = v_fsub32x4(*(uint128_t *)v160, *(uint128_u *)(v23 + (((uint32_t)*(uint16_u *)v162 & 0x3fff) << 4))), v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7), v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)), 0.36f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))))) {
                    v169 = v162 + 8;
                    *(uint8_t *)v169 = *(uint8_t *)v169 | 1;
                }
                v161 = v161 + 1;
            } while (v22 != v161);
        continue_144f0533b:
            rdi = rdi + 1;
        } while (rdi != v155);
    }
    v170 = *(uint64_u *)&local_3be8[80];
    v171 = *(ptr_u *)&local_3be8[72];
    if (v71 < v170) {
        v172 = (void *)v171->f0x8_64;
        v173 = *(uint64_u *)&local_3be8[136] + 0x10280;
        v174 = v155;
        v175 = *(uint32_u *)&local_3be8[112];
        do {
            v176 = v172 + ((uint64_t)v174 << 1);
            v177 = *(uint16_u *)v176;
            if (__builtin_expect(!!((*(uint8_t *)(v173 + ((uint32_t)((uint64_t)v177 * 5) << 4) + 8) & 1) == 0), 0)) {
                v178 = v172 + ((uint64_t)v175 << 1);
                *(uint16_u *)v176 = *(uint16_u *)v178;
                *(uint16_u *)v178 = v177;
                v175 = v175 - 1;
            } else {
                v174 = v174 + 1;
            }
        } while ((int32_t)v174 <= (int32_t)v175);
        v170 = v175 + 1;
    }
    v179 = *(ptr_u *)&local_3be8[136];
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v180 = (void *)v179 + 0x10288;
        v181 = 0;
        v182 = v22;
        for (;;) {
            v183 = v171->f0x14_32;
            if (v183 == v171->f0x10_32) break;
            if ((*(uint8_t *)v180 & 1) == 0) {
                v184 = (void *)v171->f0x18_64;
                v171->f0x14_32 = v183 + 1;
                *(uint16_u *)(v184 + ((uint64_t)v183 << 1)) = v181;
                v182 = *(uint32_u *)(*(uint64_u *)&local_3be8[136] + 0x10274);
            }
            v181 = v181 + 1;
            if (v181 >= v182) break;
            v180 = v180 + 80;
        }
        v179 = (struct s_144f048e0_40 *)v171->f0x28_64;
    }
    v185 = v179->f0x100_f32;
    v186 = v170 < (int32_t)v22 ? (uint32_t)v170 : v22;
    *(float_u *)&local_3af8[108] = v185;
    if (__builtin_expect(!!(1.1920929e-7f >= v185 && (int32_t)v186 >= 1), 0)) {
        v187 = (void *)v171->f0x8_64;
        v188 = (void *)v179 + 0x10280;
        v189 = 0;
        do {
            v190 = (void *)(v189 + 1);
            v191 = v188 + ((uint32_t)((uint64_t)*(uint16_u *)(v187 + (v189 << 1)) * 5) << 4);
            v192 = v191 + 8;
            *(uint16_u *)v192 = *(uint16_u *)v192 | 2;
            v193 = v191 + 12;
            *(uint8_t *)v193 = *(uint8_t *)v193 | 0x40;
            v189 = (uint64_t)v190;
        } while (v186 != v189);
    }
    *(ptr_u *)&local_3be8[136] = v179;
    *(uint64_u *)&local_3a08[16] = v186;
    *(uint64_u *)local_39f0 = 0;
    *(uint64_u *)local_3960 = 0;
    *(uint128_t *)local_3a08 = *(uint128_t *)((void *)v179 + 224);
    v194 = *(uint128_t *)((void *)v179 + 368);
    v195 = *(uint128_t *)((void *)v179 + 384);
    v196 = *(uint128_t *)((void *)v179 + 400);
    v197 = v179->f0xfc_32;
    v198 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
    v199 = v_shuffle32x4(v195, v195, 2, 0, 5, 7);
    v200 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
    v201 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
    v202 = v_shuffle32x4(v196, v196, 1, 2, 4, 7);
    v203 = v_shuffle32x4(v196, v196, 2, 0, 5, 7);
    v204 = v_fmuladd32x4(v_fneg32x4(v201), v200, v_fmul32x4(v199, v198));
    v205 = v_fmuladd32x4(v_fneg32x4(v198), v203, v_fmul32x4(v202, v200));
    v206 = v_fmuladd32x4(v_fneg32x4(v202), v199, v_fmul32x4(v203, v201));
    v207 = v_shuffle32x4(v_fmul32x4(v204, v196), 0, 0, 1, 2, 7);
    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
    v210 = rcpps(v209);
    v211 = v_shuffle32x4(v205, 0, 0, 4, 1, 5);
    v212 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210);
    v213 = v_shuffle32x4(v206, v204, 0, 4, 1, 5);
    v214 = v_fmul32x4(v212, v_shuffle32x4(v213, v211, 2, 6, 3, 7));
    v215 = v179->f0x1a0_32;
    v216 = v_fmul32x4(v212, v_shuffle32x4(v213, v211, 0, 4, 1, 5));
    v217 = v179->f0x1a4_32;
    v218 = v_fmul32x4(v212, v_shuffle32x4(v_shuffle32x4(v206, v204, 2, 6, 3, 7), v_shuffle32x4(v205, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v219 = v179->f0x1a8_32;
    v220 = v_fmuladd32x4(v_fneg32x4(v218), v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v214, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmul32x4(v216, v_shuffle32x4(v215, v215, 0, 0, 0, 0)))));
    v221 = v197 != -1;
    if (__builtin_expect(!!(v221), 0)) {
        v222 = sub_144f0eb80(v197, 0);
        *(uint64_u *)local_39f0 = v222;
        if (v222 == 0) {
            v171 = *(ptr_u *)&local_3be8[72];
            v179 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v179->f0x18_32 = 5;
        } else {
            v223 = *(uint32_u *)local_3a08;
            v224 = *(uint32_u *)&local_3a08[4];
            v225 = *(uint32_u *)&local_3a08[8];
            v171 = *(ptr_u *)&local_3be8[72];
            *(uint128_t *)local_3a08 = v_fmuladd32x4(v218, v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fmuladd32x4(v214, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v220)));
            v179 = (struct s_144f048e0_40 *)v171->f0x28_64;
        }
        v226 = *(ptr_u *)&local_3a08[16];
    } else {
        v226 = (struct s_144f048e0_42 *)(uint64_t)v186;
    }
    if (v179->f0x18_32 == 0) {
        v227 = 1;
    } else {
        v227 = 1;
        *(uint64_u *)&local_26e8[8] = 0x4120000000000000;
        *(uint64_u *)&local_26e8[16] = 0;
        *(uint8_t *)&local_26e8[24] = 1;
        *(uint64_u *)local_3708 = 0;
        *(uint64_u *)&local_26e8[25] = 0;
        *(uint64_u *)&local_26e8[32] = 0xffffffff00000000;
        v228 = *(uint128_t *)local_3a08;
        *(uint64_u *)&local_26f8[8] = 0x40a0000040a00000;
        v229 = v179->f0xfc_32;
        *(uint128_t *)local_3af8 = v228;
        *(uint8_t *)local_26e8 = v229 != -1;
        *(uint8_t *)&local_26e8[1] = 1;
        *(uint32_u *)&local_26e8[4] = 0x3f800000;
        *(ptr_u *)local_26f8 = (void *)v179 + 240;
        v230 = sub_14005c700(local_3708, local_3af8, local_39f0, local_3960, local_3a08, local_26f8);
        v179 = (struct s_144f048e0_40 *)v171->f0x28_64;
        if ((uint32_t)v230 != 0) {
            v179->f0x18_32 = v230;
            v227 = 0;
        }
    }
    v231 = (void *)v179 + 336;
    v232 = *(uint128_t *)((void *)v179 + 352);
    v233 = *(uint128_t *)((void *)v179 + 288);
    v234 = *(uint128_t *)((void *)v179 + 304);
    v235 = *(uint128_t *)((void *)v179 + 320);
    *(uint128_t *)&local_39c8[48] = *(uint128_t *)v231;
    if (v221) {
        v236 = *(uint128_t *)&local_39c8[48];
        v237 = (uint32_t)v236;
        *(uint128_t *)&local_39c8[48] = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), v218, v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v214, v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v216, v220)));
    }
    v238 = *(uint64_u *)local_3960;
    v239 = sub_144e9fbf0(v171->f0x30_64, v238, 0);
    v240 = *(uint32_u *)&local_3a08[8];
    v241 = *(uint64_u *)local_3a08;
    *(uint64_u *)&local_38b8[16] = v238;
    *(uint64_u *)local_3708 = v241;
    *(uint32_u *)&local_3708[8] = v240;
    *(uint128_u *)&local_3708[12] = 0;
    *(uint64_u *)&local_3708[28] = 0;
    *(uint64_u *)&local_3708[96] = v238;
    *(uint64_u *)&local_3708[104] = v239;
    *(uint32_u *)&local_3708[120] = 0xffff0000;
    *(uint128_u *)&local_3708[76] = 0;
    *(uint64_u *)&local_3708[112] = 0;
    sub_144f0e390(*(uint64_u *)(v171->f0x30_64 + 0x1ca058), 0.0f, local_3708);
    if (v227 == 0) {
        v242 = v186;
    } else {
        v243 = v_shuffle32x4(v234, 0, 0, 4, 1, 5);
        *(ptr_u *)&local_39c8[96] = v179;
        *(uint64_u *)&local_39c8[80] = v186;
        v244 = v_shuffle32x4(v_shuffle32x4(v233, v235, 2, 6, 3, 7), v_shuffle32x4(v234, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v245 = *(uint128_t *)&local_39c8[48];
        *(ptr_u *)&local_39c8[88] = v231;
        v246 = (struct s_144e9fbf0_0 *)v171->f0x30_64;
        *(uint128_t *)&local_389c[132] = v244;
        v247 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
        v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
        *(uint32_u *)&local_39c8[28] = *(uint32_u *)((uint64_t)v246 + 0x168060);
        v249 = *(ptr_u *)&local_3be8[136];
        v250 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
        v251 = v_shuffle32x4(v233, v235, 0, 4, 1, 5);
        v252 = v_shuffle32x4(v251, v243, 0, 4, 1, 5);
        v253 = v_shuffle32x4(v251, v243, 2, 6, 3, 7);
        v254 = (uint32_t)v245;
        *(uint128_t *)&local_389c[116] = v252;
        *(uint128_t *)&local_389c[100] = v253;
        v255 = v249 + 0x10280;
        v256 = v249 + 448;
        *(uint128_t *)&local_389c[4] = v250;
        v257 = (uint32_t)v250;
        *(uint128_t *)&local_389c[148] = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
        v258 = v_fmuladd32x4(v244, 0, v_fmuladd32x4(v253, 0, v252));
        *(uint128_t *)&local_389c[84] = v_fmuladd32x4(v_fneg32x4(v244), v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v253, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v252))));
        v259 = v_fmul32x4(0, v252);
        v260 = v258 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_3be8[112] = v258;
        *(uint128_t *)&local_3960[24] = v260;
        *(uint128_t *)&local_3af8[64] = v_shuffle64x2(v258, v258, 1, 2);
        *(uint128_t *)&local_39f0[24] = v_shuffle32x4(v258, v258, 1, 1, 3, 3);
        *(uint128_t *)&local_389c[68] = v_shuffle32x4(v260, v260, 1, 1, 7, 7);
        v261 = v_fmuladd32x4(v244, 0, v_fadd32x4(v259, v253));
        v262 = v_fadd32x4(v_fmuladd32x4(v253, 0, v259), v244);
        v263 = v261 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v264 = v262 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_3be8[160] = v261;
        *(uint128_t *)&local_3be8[96] = v262;
        *(uint128_t *)&local_3af8[128] = v264;
        *(uint128_t *)&local_3af8[224] = v263;
        *(uint128_t *)&local_3af8[208] = v_shuffle64x2(v261, v261, 1, 2);
        *(uint128_t *)&local_3af8[112] = v_shuffle32x4(v262, v262, 1, 1, 3, 3);
        *(uint128_t *)&local_39c8[32] = v_shuffle64x2(v262, v262, 1, 2);
        *(uint128_t *)&local_389c[52] = v_shuffle32x4(v264, v264, 1, 1, 7, 7);
        v265 = v_fadd32x4(v260, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v266 = v_fadd32x4(v263, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v267 = v_fadd32x4(v264, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        *(uint128_t *)&local_3af8[80] = v_shuffle32x4(v261, v261, 1, 1, 3, 3);
        *(uint128_t *)&local_389c[36] = v_shuffle32x4(v260, v260, 2, 3, 4, 5);
        *(uint128_t *)&local_389c[20] = v_shuffle32x4(v263, v263, 2, 3, 4, 5);
        *(uint128_t *)&local_3be8[208] = v267;
        *(uint128_t *)&local_3be8[144] = v265;
        *(uint128_t *)&local_3be8[224] = v266;
        *(uint128_t *)&local_3be8[192] = v_shuffle64x2(v265, v265, 1, 2);
        *(uint128_t *)&local_3af8[48] = v_shuffle32x4(v265, v265, 1, 1, 3, 3);
        *(uint128_t *)&local_3af8[192] = v_shuffle32x4(v267, v267, 1, 1, 3, 3);
        *(uint128_t *)&local_3af8[160] = v_shuffle64x2(v267, v267, 1, 2);
        *(uint128_t *)&local_3af8[176] = v_shuffle32x4(v266, v266, 1, 1, 3, 3);
        *(uint128_t *)&local_3af8[144] = v_shuffle64x2(v266, v266, 1, 2);
        for (;;) {
            if ((uint8_t)sub_144f0f5c0(*(uint64_u *)((uint64_t)v246 + 0x1ca058), local_389c, local_3708) == 0) break;
            v268 = *(ptr_u *)&local_3708[96];
            if (v268 == NULL) goto continue_b184;
            v269 = *(ptr_u *)&local_3708[104];
            if (v269 == NULL) goto continue_b184;
            if ((uint8_t)sub_145053980(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40)) != 0) {
                return 0;
            }
            if ((v269->f0x10_8 & 2) != 0) goto continue_b184;
            v270 = *(uint32_u *)v268;
            *(uint32_u *)&local_3be8[188] = *(uint32_u *)&local_3708[76];
            v271 = sub_144f0eb80(v270, 0);
            if (v271 == 0) goto continue_b184;
            v272 = *(uint128_u *)&local_3708[4];
            v273 = *(uint32_u *)local_3708;
            *(ptr_u *)&local_3be8[80] = v268;
            v274 = *(float_u *)&local_3af8[108];
            *(uint128_t *)&local_39c8[64] = v272;
            *(uint128_t *)&local_3af8[32] = v273;
            if (!(1.1920929e-7f >= v274)) {
                v275 = *(ptr_u *)&local_3be8[80];
                v276 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(int16_t)v275->f0x14_16 + -0.25f), 0, 32);
                v277 = insert128(0x3e800000, as_u32(0.25f + (float)(int32_t)(int16_t)v275->f0x16_16), 0, 32);
                if (*(int32_u *)&local_39c8[80] >= 1) {
                    v278 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                    v279 = NULL;
                    do {
                        v280 = v255 + ((uint32_t)((uint64_t)*(uint16_u *)(v278 + ((uint64_t)v279 << 1)) * 5) << 4);
                        v281 = *(uint128_t *)(v256 + (((uint32_t)*(uint16_u *)v280 & 0x3fff) << 4));
                        v282 = *(uint128_t *)(v256 + (((uint32_t)*(uint16_u *)(v280 + 4) & 0x3fff) << 4));
                        v283 = v_fsub32x4(v282, v281);
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v283)) & 7) == 0), 0)) {
                            v284 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v283 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v284 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v285 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v283, v283, 1, 1, 3, 3), v283 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v283, 0, 1, -1, 5);
                            v286 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                            v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                            v284 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7))), v285);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v284 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_144f05b20;
                        v288 = v280 + 8;
                        if ((*(uint8_t *)v288 & 2) != 0) goto continue_144f05b20;
                        v289 = v_shuffle64x2(v281, v281, 1, 2);
                        v290 = v_shuffle64x2(v282, v282, 1, 2);
                        v291 = insert128(v290, as_u32((as_f32((uint32_t)v290) + as_f32((uint32_t)v289)) * 0.5f), 0, 32);
                        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(v276, v289) & (uint32_t)v_fcmp_ole32x4(v289, v277)) & 1) == 0 && ((uint8_t)((uint32_t)v_fcmp_ole32x4(v276, v290) & (uint32_t)v_fcmp_ole32x4(v290, v277)) & 1) == 0 && ((uint8_t)((uint32_t)v_fcmp_ole32x4(v276, v291) & (uint32_t)v_fcmp_ole32x4(v291, v277)) & 1) == 0) goto continue_144f05b20;
                        v292 = *(ptr_u *)&local_3be8[80];
                        local_3778 = v281;
                        v293 = v292->f0x4_32;
                        if ((uint8_t)sub_144f0dea0(v271, &local_3778, v293, 0.25f) == 0) {
                            local_3788 = v282;
                            if ((uint8_t)sub_144f0dea0(v271, &local_3788, v293, 0.25f) == 0) goto continue_144f05b20;
                        }
                        *(uint8_t *)v288 = *(uint8_t *)v288 | 2;
                        v294 = v280 + 12;
                        *(uint8_t *)v294 = *(uint8_t *)v294 | 0x40;
                    continue_144f05b20:
                        v279 = v279 + 1;
                    } while (v226 != v279);
                }
            }
            v295 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 4);
            v296 = v295 & 0xf;
            if (v296 == 0) {
                v297 = 0x47c35000;
                v298 = -100000.0f;
                v299 = *(ptr_u *)&local_3be8[72];
                v300 = 0.0f;
            } else {
                v299 = *(ptr_u *)&local_3be8[72];
                v301 = *(uint32_u *)(v271 + 16);
                v302 = *(ptr_u *)(*(uint64_u *)(v271 + 128) + 16);
                v303 = (v295 >> 4) & 0xfffff;
                v304 = v296;
                v300 = 0.0f;
                v305 = -100000.0f;
                v297 = 0x47c35000;
                do {
                    v306 = *(uint16_u *)(*(uint64_u *)(v302 + (v303 >> 13 << 4)) + ((uint64_t)(v303 & 0x1fff) << 1));
                    if ((v301 & 1) != 0) {
                        v307 = (((uint32_t)v306 >> 1) * 0xc00d) >> 26;
                        v308 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v271 + 112) + 16) + (v307 << 4));
                        if (v308 != NULL) {
                            v309 = v308 + (uint64_t)(v306 + v307 * 0xfffff556) * 6;
                            v310 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v309, *(uint16_u *)(v309 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(v271 + 96)), *(uint128_u *)*(uint64_u *)(v271 + 224));
                            goto continue_b139;
                        }
                    }
                    v310 = *(uint128_t *)(*(uint64_u *)(v271 + 120) + ((uint32_t)v306 << 4));
                continue_b139:
                    v311 = as_f32((uint32_t)v_shuffle64x2(v310, v310, 1, 2));
                    v300 = v300 + v311;
                    v298 = f32_max_x86(v305, v311);
                    v297 = insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), v311)), 0, 32);
                    v303 = v303 + 1;
                    v304 = v304 - 1;
                    v305 = v298;
                } while (v304 != 0);
            }
            v312 = as_f32((uint32_t)v297) + -0.1f;
            v313 = v298 + 0.1f;
            v314 = (struct s_144f048e0_53 *)v299->f0x28_64;
            v315 = *(ptr_u *)&local_3be8[136];
            v316 = v314->f0x4264_32;
            if (v316 != 0) {
                v317 = v298 + 0.09f;
                v318 = as_f32((uint32_t)v297) + -0.09f;
                v319 = f32_min_x86(v318, v317);
                v320 = insert128(v297, as_u32(v319), 0, 32);
                v321 = f32_max_x86(v318, v317);
                v322 = v300 / (float)v296;
                v323 = 0;
                v324 = (void *)v314 + 0x4280;
                v325 = v296;
                do {
                    v326 = v323 >> 6 << 3;
                    if ((*(uint64_u *)(v315 + v326 + 0x1a308) >> (v323 & 0x3f)) & 1) goto continue_b143;
                    v327 = *(float_u *)(v324 - 8);
                    v328 = v327 + *(float_u *)(v324 - 4);
                    v329 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v327 < v319), v320, insert128(v297, as_u32(f32_min_x86(v321, v327)), 0, 32));
                    v330 = as_f32((uint32_t)v_select32x4(insert128(v329, (uint32_t)-(int32_t)(as_f32((uint32_t)v329) < v327), 0, 32), (uint128_t)as_u32(v327), (uint128_t)as_u32(f32_min_x86(v328, as_f32((uint32_t)v329)))));
                    if (!(v330 >= v312) || !(v313 >= v330)) goto continue_b143;
                    *(float_u *)&local_3960[8] = v312;
                    *(uint32_u *)&local_3af8[16] = v325;
                    if (v325 == 0) {
                        v331 = v300;
                    } else {
                        v331 = v322;
                    }
                    v332 = 0.25f + *(float_u *)v324;
                    v333 = *(ptr_u *)&local_3be8[80];
                    local_3798 = *(uint128_t *)(v324 - 16);
                    v334 = v333->f0x4_32;
                    *(float_u *)&local_39f0[8] = v331 + 0.05f;
                    v335 = sub_144f0dea0(v271, &local_3798, v334, v332);
                    v312 = *(float_u *)&local_3960[8];
                    v315 = *(ptr_u *)&local_3be8[136];
                    v325 = *(uint32_u *)&local_3af8[16];
                    if ((uint8_t)v335 != 0 && v328 > *(float_u *)&local_39f0[8]) {
                        v336 = (uint64_t)v315 + v326 + 0x1a308;
                        *(uint64_u *)v336 = *(uint64_u *)v336 | ((uint64_t)1 << ((uint8_t)v323 & 0x3f));
                    }
                continue_b143:
                    v323 = v323 + 1;
                    v324 = v324 + 32;
                } while (v316 != v323);
            }
            v337 = *(uint128_t *)&local_39c8[64];
            v338 = *(uint128_t *)&local_3af8[32];
            v339 = *(ptr_u *)&local_3be8[80];
            v340 = *(uint64_u *)&local_3708[104] + 16;
            *(uint32_u *)v340 = *(uint32_u *)v340 | 2;
            v341 = v339->f0x4_8 & 0xf;
            *(uint128_t *)&local_3960[8] = v_shuffle32x4(v_shuffle32x4(insert128(v338, (uint64_t)v337, 64, 64), v337, 0, 2, 5, 7), v338, 0, 1, 2, 4);
            if (v341 != 0) {
                v342 = 0;
                do {
                    v343 = (uint32_t)sub_144f0e7b0(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48), v339, v271, v342, local_26f8, local_3768, 0, 0);
                    if (v343 < 1) goto continue_b181;
                    *(uint64_u *)&local_39c8[64] = (uint32_t)v343;
                    v344 = 0;
                    do {
                        v345 = *(ptr_u *)(local_3be8 + (v344 << 3) + 5360);
                        v346 = sub_144f0eb80(v345->f0x0_32, 0);
                        v347 = v345->f0xc_32;
                        *(uint64_u *)&local_3af8[32] = v346;
                        v348 = *(uint128_t *)&local_39c8[48];
                        v349 = insert128(insert128(v347, v345->f0x10_16, 16, 16), v345->f0x14_16, 32, 16);
                        v350 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v349, v349, 0, 1, 2, 0, 4, 5, 6, 7)));
                        v351 = insert128(insert128((uint128_t)v345->f0xe_16, v345->f0x12_16, 16, 16), v345->f0x16_16, 32, 16);
                        v352 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v351, v351, 0, 1, 2, 0, 4, 5, 6, 7)));
                        v353 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v348, v352), v_fsub32x4(v350, v348)), 0);
                        v354 = v_shuffle32x4(v_fmul32x4(v353, v353), 0, 0, 1, 2, 7);
                        v355 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(*(uint128_t *)&local_389c[148], v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b180;
                        v356 = v_fmul32x4(v_fsub32x4(v352, v350), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v357 = v_fadd32x4(v356, v350);
                        v358 = (uint32_t)v357;
                        v359 = v_fmuladd32x4(v_shuffle32x4(v357, v357, 2, 2, 6, 6), *(uint128_u *)&local_389c[132], v_fmuladd32x4(v_shuffle32x4(v357, v357, 1, 1, 5, 5), *(uint128_u *)&local_389c[100], v_fmuladd32x4(v_shuffle32x4(v358, v358, 0, 0, 0, 0), *(uint128_u *)&local_389c[116], *(uint128_t *)&local_389c[84])));
                        v360 = *(uint128_t *)(*(uint64_u *)&local_39c8[96] + 352);
                        v361 = v_shuffle32x4(v_fmul32x4(v360, *(uint128_u *)&local_3960[24]), 0, 0, 1, 2, 7);
                        v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
                        v363 = v_shuffle32x4(v_fmul32x4(v359, *(uint128_u *)&local_3be8[112]), 0, 0, 1, 2, 7);
                        v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                        v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)v365), as_f32((uint32_t)v365 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7))) + as_f32((uint32_t)v356)) goto continue_b180;
                        v366 = v_shuffle32x4(v_fmul32x4(v359, *(uint128_u *)&local_3be8[160]), 0, 0, 1, 2, 7);
                        v367 = v_shuffle32x4(v_fmul32x4(v360, *(uint128_u *)&local_3af8[224]), 0, 0, 1, 2, 7);
                        v368 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
                        v369 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
                        v370 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                        v371 = v370 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v372 = as_f32((uint32_t)v_shuffle32x4(v356, v356, 1, 1, 3, 3));
                        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v370)), v370, v371)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7))) + v372) goto continue_b180;
                        v373 = v_shuffle32x4(v_fmul32x4(v359, *(uint128_u *)&local_3be8[96]), 0, 0, 1, 2, 7);
                        v374 = v_shuffle32x4(v_fmul32x4(v360, *(uint128_u *)&local_3af8[128]), 0, 0, 1, 2, 7);
                        v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
                        v376 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
                        v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                        v378 = as_f32((uint32_t)v_shuffle64x2(v356, v356, 1, 2));
                        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v377)), v377, v377 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7))) + v378) goto continue_b180;
                        v379 = f32_fma(as_f32((uint32_t)v371), *(float_u *)&local_3be8[160], -f32_fma(as_f32((uint32_t)v377), *(float_u *)&local_3be8[96], as_f32((uint32_t)v365) * *(float_u *)&local_3be8[112]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v365, as_u32(v379), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v379) > f32_fma(v378, *(float_u *)&local_3af8[128], f32_fma(v372, *(float_u *)&local_3af8[224], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_3960[24], as_f32((uint32_t)v360))))) goto continue_b180;
                        v380 = v_fmul32x4(v356, *(uint128_u *)&local_3af8[224]);
                        v381 = f32_fma(as_f32((uint32_t)v371), *(float_u *)&local_3af8[80], -f32_fma(as_f32((uint32_t)v365), *(float_u *)&local_39f0[24], as_f32((uint32_t)v377) * *(float_u *)&local_3af8[112]));
                        v382 = as_f32((uint32_t)v_shuffle32x4(v360, v360, 1, 1, 3, 3));
                        if (f32_max_x86(as_f32(as_u32(v381) ^ 0x80000000), v381) > f32_fma(v378, *(float_u *)&local_389c[52], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_389c[68], v382) + as_f32((uint32_t)v_shuffle32x4(v380, v380, 1, 1, 3, 3)))) goto continue_b180;
                        v383 = v_fmul32x4(v356, *(uint128_u *)&local_3af8[128]);
                        v384 = f32_fma(as_f32((uint32_t)v371), *(float_u *)&local_3af8[208], -f32_fma(as_f32((uint32_t)v365), *(float_u *)&local_3af8[64], as_f32((uint32_t)v377) * *(float_u *)&local_39c8[32]));
                        v385 = as_f32((uint32_t)v_shuffle64x2(v360, v360, 1, 2));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v371, as_u32(v384), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v384) > f32_fma(v372, *(float_u *)&local_389c[20], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_389c[36], v385)) + as_f32((uint32_t)v_shuffle64x2(v383, v383, 1, 2))) goto continue_b180;
                        v386 = f32_fma(-as_f32((uint32_t)v377), *(float_u *)&local_3be8[160], as_f32((uint32_t)v370) * *(float_u *)&local_3be8[96]);
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v370, as_u32(v386), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v386) >= f32_fma(v372, *(float_u *)&local_3be8[208], f32_fma(v378, *(float_u *)&local_3be8[224], f32_fma(v382, *(float_u *)&local_3be8[192], v385 * *(float_u *)&local_3af8[48])))) goto continue_b180;
                        v387 = f32_fma(as_f32((uint32_t)v370), *(float_u *)&local_3af8[112], -(as_f32((uint32_t)v377) * *(float_u *)&local_3af8[80]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v377, as_u32(v387), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v387) >= f32_fma(v372, *(float_u *)&local_3af8[192], f32_fma(v378, *(float_u *)&local_3af8[176], f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3be8[192], v385 * *(float_u *)&local_3be8[144])))) goto continue_b180;
                        v388 = f32_fma(as_f32((uint32_t)v370), *(float_u *)&local_39c8[32], -(as_f32((uint32_t)v377) * *(float_u *)&local_3af8[208]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v377, as_u32(v388), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v388) >= f32_fma(v372, *(float_u *)&local_3af8[160], f32_fma(v378, *(float_u *)&local_3af8[144], f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3af8[48], v382 * *(float_u *)&local_3be8[144])))) goto continue_b180;
                        v389 = f32_fma(-as_f32((uint32_t)v365), *(float_u *)&local_3be8[96], as_f32((uint32_t)v377) * *(float_u *)&local_3be8[112]);
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v377, as_u32(v389), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v389) >= f32_fma(v382, *(float_u *)&local_3af8[144], f32_fma(v385, *(float_u *)&local_3af8[176], f32_fma(v378, *(float_u *)&local_3be8[144], as_f32((uint32_t)v356) * *(float_u *)&local_3be8[208])))) goto continue_b180;
                        v390 = f32_fma(as_f32((uint32_t)v377), *(float_u *)&local_39f0[24], -(as_f32((uint32_t)v365) * *(float_u *)&local_3af8[112]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v365, as_u32(v390), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v390) >= f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3af8[144], f32_fma(v385, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_3af8[192], v378 * *(float_u *)&local_3af8[48])))) goto continue_b180;
                        v391 = f32_fma(as_f32((uint32_t)v377), *(float_u *)&local_3af8[64], -(as_f32((uint32_t)v365) * *(float_u *)&local_39c8[32]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v365, as_u32(v391), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v391) >= f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3af8[176], f32_fma(v382, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_3af8[160], v378 * *(float_u *)&local_3be8[192])))) goto continue_b180;
                        v392 = f32_fma(-as_f32((uint32_t)v370), *(float_u *)&local_3be8[112], as_f32((uint32_t)v365) * *(float_u *)&local_3be8[160]);
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v370, as_u32(v392), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v392) >= f32_fma(v382, *(float_u *)&local_3af8[160], f32_fma(v385, *(float_u *)&local_3af8[192], f32_fma(v372, *(float_u *)&local_3be8[144], as_f32((uint32_t)v356) * *(float_u *)&local_3be8[224])))) goto continue_b180;
                        v393 = f32_fma(as_f32((uint32_t)v365), *(float_u *)&local_3af8[80], -(as_f32((uint32_t)v370) * *(float_u *)&local_39f0[24]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v370, as_u32(v393), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v393) >= f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3af8[160], f32_fma(v385, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_3af8[176], v372 * *(float_u *)&local_3af8[48])))) goto continue_b180;
                        v394 = f32_fma(as_f32((uint32_t)v365), *(float_u *)&local_3af8[208], -(as_f32((uint32_t)v370) * *(float_u *)&local_3af8[64]));
                        if (f32_max_x86(as_f32(as_u32(v394) ^ 0x80000000), v394) >= f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3af8[192], f32_fma(v382, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v356), *(float_u *)&local_3af8[144], v372 * *(float_u *)&local_3be8[192])))) goto continue_b180;
                        v395 = (struct s_144f048e0_61 *)sub_144e9fbf0(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48), v345, 0);
                        if (v395 == NULL) goto continue_b180;
                        if ((v395->f0x10_8 & 2) != 0) goto continue_b180;
                        v396 = *(uint128_t *)&local_3960[8];
                        *(uint32_u *)&local_3af8[16] = v342;
                        v397 = *(ptr_u *)&local_3af8[32];
                        local_37a8 = v396;
                        sub_144f0e5a0(v397, &local_37a8, v345, local_39c8);
                        v398 = *(ptr_u *)&local_39c8[88];
                        v399 = v_fsub32x4(*(uint128_t *)local_39c8, v396);
                        v400 = v_shuffle32x4(v_fmul32x4(v399, v399), 0, 0, 1, 2, 7);
                        v401 = v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
                        v402 = v_fadd32x4(v_shuffle32x4(v401, v401, 0, 2, 4, 6), v_shuffle32x4(v401, v401, 1, 3, 5, 7));
                        v403 = as_f32(rsqrtss((uint32_t)v402));
                        v404 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v402)), 0, 32) & insert128(v402, as_u32(f32_fma(f32_fma(v403 * v403 * as_f32((uint32_t)v402), -0.5f, 0.5f), v403, v403) * as_f32((uint32_t)v402)), 0, 32))) + *(float_u *)&local_3be8[188];
                        local_37b8 = *(uint128_t *)v398;
                        sub_144f0e5a0(v397, &local_37b8, v345, local_38b8);
                        v405 = v_fsub32x4(*(uint128_t *)v398, *(uint128_u *)local_38b8);
                        v406 = v395->f0x10_32;
                        v407 = v_shuffle32x4(v_fmul32x4(v405, v405), 0, 0, 1, 2, 7);
                        v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
                        v409 = as_f32((uint32_t)*(uint128_t *)&local_389c[4]);
                        if (*(float_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40) + 260) > v404 || v409 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7)))) {
                            v226 = *(ptr_u *)&local_3a08[16];
                            v410 = *(uint32_u *)&local_3af8[16];
                            if (((uint8_t)v406 & 1) != 0) {
                                if ((uint8_t)sub_144f0f940(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48) + 0x1ca058), v345, *(uint32_u *)&local_3be8[188]) == 0) {
                                    v342 = v410;
                                    goto continue_b180;
                                }
                                v411 = v395->f0x10_32;
                            } else {
                                v411 = v406;
                            }
                            v395->f0x0_64 = *(uint64_u *)&local_3be8[80];
                            v395->f0x10_32 = ((v411 & 0xffff07fe) | (v410 << 11)) + 1;
                            v412 = *(ptr_u *)&local_3be8[72];
                            v413 = *(uint32_u *)&local_39c8[8];
                            *(uint64_u *)local_3938 = *(uint64_u *)local_39c8;
                            *(uint32_u *)&local_3938[8] = v413;
                            *(uint128_u *)&local_3938[12] = v_shuffle32x4(v399, v399, 0, 1, 6, 4);
                            *(uint64_u *)&local_3938[28] = v_shuffle32x4(v399, v399, 1, 2, 6, 7);
                            *(ptr_u *)&local_3938[96] = v345;
                            *(ptr_u *)&local_3938[104] = v395;
                            *(uint32_u *)&local_3938[120] = 0xffff0000;
                            *(uint128_u *)&local_3938[76] = v_shuffle32x4((uint128_t)as_u32(v404), (uint128_t)as_u32(v404), 0, 0, 0, 0);
                            *(uint64_u *)&local_3938[112] = 0;
                            sub_144f0e390(*(uint64_u *)(v412->f0x30_64 + 0x1ca058), v404, local_3938);
                            v342 = v410;
                        } else {
                            v226 = *(ptr_u *)&local_3a08[16];
                            v342 = *(uint32_u *)&local_3af8[16];
                            v395->f0x10_32 = v406 | 2;
                        }
                    continue_b180:
                        v344 = v344 + 1;
                    } while (*(uint64_u *)&local_39c8[64] != v344);
                continue_b181:
                    v339 = *(ptr_u *)&local_3be8[80];
                    v414 = v342 + 1;
                    v342 = v414;
                } while (v342 < (v339->f0x4_32 & 0xf));
            }
            v415 = v339->f0x20_32;
            if (((uint8_t)v415 & 0x3f) == 0 || v271 != *(uint64_u *)local_39f0) {
                v238 = v271;
                goto continue_b184;
            }
            v416 = v271 + 152;
            v417 = *(ptr_u *)v416;
            v418 = v339->f0x24_8;
            v419 = (v415 >> 5) & 0x3fffe;
            *(uint32_u *)&local_39c8[64] = (uint32_t)(((uint64_t)v339 - *(uint64_u *)(v417->f0x10_64 + ((uint32_t)v418 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v417->f0x18_64 + ((uint64_t)v418 << 2));
            v420 = 0;
            do {
                v421 = *(ptr_u *)(v271 + 176);
                v422 = *(ptr_u *)(v271 + 168);
                *(uint64_u *)&local_3be8[80] = v420;
                v423 = v422 + ((uint32_t)*(uint16_u *)(v421 + v419 + (v420 << 1)) << 5);
                if ((*(uint8_t *)(v423 + 27) & 4) != 0) goto continue_b192;
                v424 = (struct s_144f048e0_67 *)sub_144f0f480(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48), v423);
                if (v424 == NULL) goto continue_b192;
                if ((v424->f0x0_8 & 1) != 0) {
                    v425 = *(uint32_u *)&local_39c8[28];
                } else {
                    v425 = *(uint32_u *)(v423 + 16);
                }
                if (v425 != *(uint32_u *)(v271 + 200)) goto continue_b192;
                v426 = *(ptr_u *)v416;
                v427 = v339->f0x24_8;
                if ((uint32_t)(((uint64_t)v339 - *(uint64_u *)(v426->f0x10_64 + ((uint32_t)v427 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v426->f0x18_64 + ((uint64_t)v427 << 2)) != v424->f0x4_16) goto continue_b192;
                v428 = v423 + 24;
                if ((*(uint8_t *)v428 & 4) != 0) goto continue_b192;
                v429 = (struct s_144f048e0_68 *)sub_144f0eb80(*(uint32_u *)(v423 + 20), 0);
                if (v429 == NULL) goto continue_b192;
                if (*(uint32_u *)(*(uint64_u *)(v271 + 224) + 20) != *(uint32_u *)(v429->f0xe0_64 + 20)) goto continue_b192;
                if ((uint8_t)sub_144f0edb0(v271, v429) == 0) goto continue_b192;
                v430 = *(uint16_u *)(v423 + 14);
                if (v429->f0xc4_32 <= v430) goto continue_b192;
                if (*(uint32_u *)&local_39c8[64] != *(uint16_u *)(v423 + 12)) goto continue_b192;
                v431 = *(uint32_u *)v428;
                if ((v431 & 0xf00000) != 0x500000 || 0.25f * (float)(int32_t)((v431 >> 9) & 0x3f) > 1.0f) goto continue_b192;
                v432 = *(uint128_t *)&local_3960[8];
                v433 = ((v430 >> 2) * 0x5817) >> 21;
                v434 = (void *)((uint64_t)(v433 * 0xfffffe8c + v430) * 44 + *(uint64_u *)(*(uint64_u *)(v429->f0x98_64 + 16) + (v433 << 4)));
                local_37c8 = v432;
                sub_144f0e5a0(v429, &local_37c8, v434, local_39c8);
                v435 = *(uint128_t *)local_39c8;
                v436 = v_fsub32x4(v435, v432);
                v437 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_39c8[88], v435);
                v438 = v_shuffle32x4(v_fmul32x4(v436, v436), 0, 0, 1, 2, 7);
                v439 = v_fadd32x4(v_shuffle32x4(v438, v438, 0, 2, 4, 6), v_shuffle32x4(v438, v438, 1, 3, 5, 7));
                v440 = v_shuffle32x4(v_fmul32x4(v437, v437), 0, 0, 1, 2, 7);
                v441 = v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7));
                v442 = v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7));
                v443 = as_f32(rsqrtss((uint32_t)v442));
                v444 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v442)), 0, 32) & insert128(v442, as_u32(f32_fma(f32_fma(v443 * v443 * as_f32((uint32_t)v442), -0.5f, 0.5f), v443, v443) * as_f32((uint32_t)v442)), 0, 32))) + *(float_u *)&local_3be8[188];
                v445 = as_f32((uint32_t)*(uint128_t *)&local_389c[4]);
                if (!(*(float_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40) + 260) > v444) && !(v445 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7))))) goto continue_b192;
                v446 = *(ptr_u *)&local_3be8[72];
                *(uint8_t *)local_38b8 = 0;
                v447 = (struct s_144f048e0_74 *)sub_144e9fbf0(v446->f0x30_64, v434, local_38b8);
                if (v447 == NULL || *(uint8_t *)local_38b8 != 0) goto continue_b192;
                v448 = v447->f0x10_32;
                if (((uint8_t)v448 & 1) != 0) goto continue_b192;
                v449 = *(uint128_t *)&local_39c8[48];
                v447->f0x10_32 = v448 | 1;
                v450 = insert128(insert128((uint128_t)*(uint32_u *)(v434 + 12), *(uint16_u *)(v434 + 16), 16, 16), *(uint16_u *)(v434 + 20), 32, 16);
                v451 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v450, v450, 0, 1, 2, 0, 4, 5, 6, 7)));
                v452 = insert128(insert128((uint128_t)*(uint16_u *)(v434 + 14), *(uint16_u *)(v434 + 18), 16, 16), *(uint16_u *)(v434 + 22), 32, 16);
                v453 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v452, v452, 0, 1, 2, 0, 4, 5, 6, 7)));
                v454 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v449, v453), v_fsub32x4(v451, v449)), 0);
                v455 = v_shuffle32x4(v_fmul32x4(v454, v454), 0, 0, 1, 2, 7);
                v456 = v_fadd32x4(v_shuffle32x4(v455, v455, 0, 2, 4, 6), v_shuffle32x4(v455, v455, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(*(uint128_t *)&local_389c[148], v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b192;
                v457 = v_fmul32x4(v_fsub32x4(v453, v451), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v458 = v_fadd32x4(v457, v451);
                v459 = (uint32_t)v458;
                v460 = v_fmuladd32x4(v_shuffle32x4(v458, v458, 2, 2, 6, 6), *(uint128_u *)&local_389c[132], v_fmuladd32x4(v_shuffle32x4(v458, v458, 1, 1, 5, 5), *(uint128_u *)&local_389c[100], v_fmuladd32x4(v_shuffle32x4(v459, v459, 0, 0, 0, 0), *(uint128_u *)&local_389c[116], *(uint128_t *)&local_389c[84])));
                v461 = *(uint128_t *)(*(uint64_u *)&local_39c8[96] + 352);
                v462 = v_shuffle32x4(v_fmul32x4(v461, *(uint128_u *)&local_3960[24]), 0, 0, 1, 2, 7);
                v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                v464 = v_shuffle32x4(v_fmul32x4(v460, *(uint128_u *)&local_3be8[112]), 0, 0, 1, 2, 7);
                v465 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                v466 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                *(uint128_t *)&local_3af8[32] = v466;
                if (f32_max_x86(as_f32((uint32_t)v466), as_f32((uint32_t)v466 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7))) + as_f32((uint32_t)v457)) goto continue_b192;
                v467 = v_fmul32x4(v460, *(uint128_u *)&local_3be8[160]);
                v468 = v_shuffle32x4(v457, v457, 1, 1, 3, 3);
                *(uint128_t *)&local_3af8[16] = v468;
                v469 = v_shuffle32x4(v467, 0, 0, 1, 2, 7);
                v470 = v_fadd32x4(v_shuffle32x4(v469, v469, 0, 2, 4, 6), v_shuffle32x4(v469, v469, 1, 3, 5, 7));
                v471 = v_fadd32x4(v_shuffle32x4(v470, v470, 0, 2, 4, 6), v_shuffle32x4(v470, v470, 1, 3, 5, 7));
                v472 = v471 ^ u128(0x8000000080000000, 0x8000000080000000);
                v473 = v_fmul32x4(v461, *(uint128_u *)&local_3af8[224]);
                *(uint128_t *)&local_39f0[8] = v471;
                v474 = v_shuffle32x4(v473, 0, 0, 1, 2, 7);
                v475 = v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v471)), v471, v472)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v475, v475, 0, 2, 4, 6), v_shuffle32x4(v475, v475, 1, 3, 5, 7))) + as_f32((uint32_t)v468)) goto continue_b192;
                v476 = v_shuffle32x4(v_fmul32x4(v461, *(uint128_u *)&local_3af8[128]), 0, 0, 1, 2, 7);
                v477 = v_shuffle32x4(v_fmul32x4(v460, *(uint128_u *)&local_3be8[96]), 0, 0, 1, 2, 7);
                v478 = v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7));
                v479 = v_fadd32x4(v_shuffle32x4(v477, v477, 0, 2, 4, 6), v_shuffle32x4(v477, v477, 1, 3, 5, 7));
                v480 = v_fadd32x4(v_shuffle32x4(v479, v479, 0, 2, 4, 6), v_shuffle32x4(v479, v479, 1, 3, 5, 7));
                v481 = as_f32((uint32_t)v_shuffle64x2(v457, v457, 1, 2));
                if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v480)), v480, v480 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v478, v478, 0, 2, 4, 6), v_shuffle32x4(v478, v478, 1, 3, 5, 7))) + v481) goto continue_b192;
                v482 = f32_fma(as_f32((uint32_t)v472), *(float_u *)&local_3be8[160], -f32_fma(as_f32((uint32_t)v480), *(float_u *)&local_3be8[96], as_f32((uint32_t)*(uint128_t *)&local_3af8[32]) * *(float_u *)&local_3be8[112]));
                if (f32_max_x86(as_f32(as_u32(v482) ^ 0x80000000), v482) > f32_fma(v481, *(float_u *)&local_3af8[128], f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3af8[224], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_3960[24], as_f32((uint32_t)v461))))) goto continue_b192;
                v483 = v_fmul32x4(v457, *(uint128_u *)&local_3af8[224]);
                v484 = f32_fma(as_f32((uint32_t)v472), *(float_u *)&local_3af8[80], -f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_39f0[24], as_f32((uint32_t)v480) * *(float_u *)&local_3af8[112]));
                v485 = as_f32((uint32_t)v_shuffle32x4(v461, v461, 1, 1, 3, 3));
                if (f32_max_x86(as_f32(as_u32(v484) ^ 0x80000000), v484) > f32_fma(v481, *(float_u *)&local_389c[52], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_389c[68], v485) + as_f32((uint32_t)v_shuffle32x4(v483, v483, 1, 1, 3, 3)))) goto continue_b192;
                v486 = v_fmul32x4(v457, *(uint128_u *)&local_3af8[128]);
                v487 = f32_fma(as_f32((uint32_t)v472), *(float_u *)&local_3af8[208], -f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3af8[64], as_f32((uint32_t)v480) * *(float_u *)&local_39c8[32]));
                v488 = as_f32((uint32_t)v_shuffle64x2(v461, v461, 1, 2));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v472, as_u32(v487), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v487) > f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_389c[20], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_389c[36], v488)) + as_f32((uint32_t)v_shuffle64x2(v486, v486, 1, 2))) goto continue_b192;
                v489 = *(uint128_t *)&local_39f0[8];
                v490 = f32_fma(-as_f32((uint32_t)v480), *(float_u *)&local_3be8[160], as_f32((uint32_t)v489) * *(float_u *)&local_3be8[96]);
                if (f32_max_x86(as_f32((uint32_t)(insert128(v489, as_u32(v490), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v490) >= f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3be8[208], f32_fma(v481, *(float_u *)&local_3be8[224], f32_fma(v485, *(float_u *)&local_3be8[192], v488 * *(float_u *)&local_3af8[48])))) goto continue_b192;
                v491 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_39f0[8]), *(float_u *)&local_3af8[112], -(as_f32((uint32_t)v480) * *(float_u *)&local_3af8[80]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v480, as_u32(v491), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v491) >= f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3af8[192], f32_fma(v481, *(float_u *)&local_3af8[176], f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3be8[192], v488 * *(float_u *)&local_3be8[144])))) goto continue_b192;
                v492 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_39f0[8]), *(float_u *)&local_39c8[32], -(as_f32((uint32_t)v480) * *(float_u *)&local_3af8[208]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v480, as_u32(v492), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v492) >= f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3af8[160], f32_fma(v481, *(float_u *)&local_3af8[144], f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[48], v485 * *(float_u *)&local_3be8[144])))) goto continue_b192;
                v493 = f32_fma(-as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3be8[96], as_f32((uint32_t)v480) * *(float_u *)&local_3be8[112]);
                if (f32_max_x86(as_f32((uint32_t)(insert128(v480, as_u32(v493), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v493) >= f32_fma(v485, *(float_u *)&local_3af8[144], f32_fma(v488, *(float_u *)&local_3af8[176], f32_fma(v481, *(float_u *)&local_3be8[144], as_f32((uint32_t)v457) * *(float_u *)&local_3be8[208])))) goto continue_b192;
                v494 = *(uint128_t *)&local_3af8[32];
                v495 = f32_fma(as_f32((uint32_t)v480), *(float_u *)&local_39f0[24], -(as_f32((uint32_t)v494) * *(float_u *)&local_3af8[112]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v494, as_u32(v495), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v495) >= f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[144], f32_fma(v488, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_3af8[192], v481 * *(float_u *)&local_3af8[48])))) goto continue_b192;
                v496 = f32_fma(as_f32((uint32_t)v480), *(float_u *)&local_3af8[64], -(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]) * *(float_u *)&local_39c8[32]));
                if (f32_max_x86(as_f32(as_u32(v496) ^ 0x80000000), v496) >= f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[176], f32_fma(v485, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_3af8[160], v481 * *(float_u *)&local_3be8[192])))) goto continue_b192;
                v497 = f32_fma(-as_f32((uint32_t)*(uint128_t *)&local_39f0[8]), *(float_u *)&local_3be8[112], as_f32((uint32_t)*(uint128_t *)&local_3af8[32]) * *(float_u *)&local_3be8[160]);
                if (f32_max_x86(as_f32(as_u32(v497) ^ 0x80000000), v497) >= f32_fma(v485, *(float_u *)&local_3af8[160], f32_fma(v488, *(float_u *)&local_3af8[192], f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3be8[144], as_f32((uint32_t)v457) * *(float_u *)&local_3be8[224])))) goto continue_b192;
                v498 = *(uint128_t *)&local_39f0[8];
                v499 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3af8[80], -(as_f32((uint32_t)v498) * *(float_u *)&local_39f0[24]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v498, as_u32(v499), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v499) >= f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[160], f32_fma(v488, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_3af8[176], as_f32((uint32_t)*(uint128_t *)&local_3af8[16]) * *(float_u *)&local_3af8[48])))) goto continue_b192;
                v500 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3af8[208], -(as_f32((uint32_t)*(uint128_t *)&local_39f0[8]) * *(float_u *)&local_3af8[64]));
                if (!(f32_max_x86(as_f32(as_u32(v500) ^ 0x80000000), v500) >= f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[192], f32_fma(v485, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v457), *(float_u *)&local_3af8[144], as_f32((uint32_t)*(uint128_t *)&local_3af8[16]) * *(float_u *)&local_3be8[192]))))) {
                    v501 = *(uint32_u *)&local_39c8[8];
                    v502 = *(ptr_u *)&local_3be8[72];
                    *(uint64_u *)local_3938 = *(uint64_u *)local_39c8;
                    *(uint32_u *)&local_3938[8] = v501;
                    *(uint128_u *)&local_3938[12] = v_shuffle32x4(v436, v436, 0, 1, 6, 4);
                    *(uint64_u *)&local_3938[28] = v_shuffle32x4(v436, v436, 1, 2, 6, 7);
                    *(ptr_u *)&local_3938[96] = v434;
                    *(ptr_u *)&local_3938[104] = v447;
                    *(uint32_u *)&local_3938[120] = 0xffff0000;
                    *(uint128_u *)&local_3938[76] = v_shuffle32x4((uint128_t)as_u32(v444), (uint128_t)as_u32(v444), 0, 0, 0, 0);
                    *(uint64_u *)&local_3938[112] = 0;
                    sub_144f0e390(*(uint64_u *)(v502->f0x30_64 + 0x1ca058), v444, local_3938);
                }
            continue_b192:
                v420 = *(uint64_u *)&local_3be8[80] + 1;
            } while ((uint32_t)v420 < (v339->f0x20_32 & 0x3f));
            v238 = v271;
        continue_b184:
            v171 = *(ptr_u *)&local_3be8[72];
            v246 = (struct s_144e9fbf0_0 *)v171->f0x30_64;
        }
        v242 = *(uint64_u *)&local_39c8[80];
    }
    if (1.1920929e-7f >= *(float_u *)&local_3af8[108]) {
        v503 = (struct s_144f048e0_40 *)v171->f0x28_64;
    } else {
        v504 = *(ptr_u *)local_39f0;
        v505 = *(ptr_u *)&local_38b8[16];
        if (v504 == NULL || v505 == NULL) {
            v503 = (struct s_144f048e0_40 *)v171->f0x28_64;
        } else {
            if (*(int32_u *)&g_149249704 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149249704);
                if (*(uint32_u *)&g_149249704 == -1) {
                    *(uint16_u *)&g_149249700 = 1;
                    sub_1455db934(&g_149249704);
                }
            }
            v503 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v506 = *(uint16_u *)&g_149249700;
            v507 = f32_to_i32_trunc(f32_round_ceil(v503->f0xe8_f32));
            if ((int16_t)(v505->f0x14_32 - v506) <= v507 && (int16_t)(v506 + v505->f0x16_16) >= v507) {
                local_3718 = *(uint128_t *)((void *)v503 + 224);
                if ((uint8_t)sub_144f0dea0(v504, &local_3718, v505->f0x4_32, 0.5f) != 0) goto L_b216;
            }
        }
        if ((int32_t)v242 >= 1) {
            v508 = *(uint128_t *)((void *)v503 + 224);
            *(uint64_u *)&local_3be8[136] = *(uint64_u *)&local_3be8[136] + 0x10280;
            v509 = (void *)v171->f0x8_64;
            v510 = (void *)v503 + 448;
            v511 = *(ptr_u *)&local_3be8[136];
            v512 = NULL;
            v513 = 3.4028235e38f;
            v514 = 3.4028235e38f;
            do {
                v515 = (uint32_t)((uint64_t)*(uint16_u *)(v509 + ((uint64_t)v512 << 1)) * 5) << 4;
                v516 = v511 + v515;
                v517 = *(uint128_t *)(v510 + ((*(uint32_u *)v516 & 0x3fff) << 4));
                v518 = v_fsub32x4(*(uint128_t *)(v510 + ((*(uint32_u *)(v516 + 4) & 0x3fff) << 4)), v517);
                v519 = v_shuffle32x4(v_fmul32x4(v518, v518), 0, 0, 1, 2, 7);
                v520 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
                v521 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v520, v520, 0, 2, 4, 6), v_shuffle32x4(v520, v520, 1, 3, 5, 7)));
                if (!(v521 > 1.1920929e-7f)) {
                    v522 = 0.0f;
                } else {
                    v523 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v508, v517), v518), 0, 0, 1, 2, 7);
                    v524 = v_fadd32x4(v_shuffle32x4(v523, v523, 0, 2, 4, 6), v_shuffle32x4(v523, v523, 1, 3, 5, 7));
                    v525 = v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7));
                    v522 = as_f32((uint32_t)v525) / v521;
                }
                v526 = (uint32_t)~(int32_t)-(int32_t)(v522 < 0.0f) & as_u32(f32_min_x86(1.0f, v522));
                v527 = v_fmuladd32x4(v_shuffle32x4(v526, v526, 0, 0, 0, 0), v518, v_fsub32x4(v517, v508));
                v528 = v_shuffle32x4(v_fmul32x4(v527, v527), 0, 0, 1, 2, 7);
                v529 = v_fadd32x4(v_shuffle32x4(v528, v528, 0, 2, 4, 6), v_shuffle32x4(v528, v528, 1, 3, 5, 7));
                v530 = v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7));
                if ((*(uint8_t *)(v515 + *(uint64_u *)&local_3be8[136] + 8) & 2) == 0) {
                    if (v514 > as_f32((uint32_t)v530)) {
                        v514 = as_f32((uint32_t)v530);
                    }
                } else if (v513 > as_f32((uint32_t)v530)) {
                    v513 = as_f32((uint32_t)v530);
                }
                v512 = v512 + 1;
            } while (v226 != v512);
            v531 = f32_sqrt(v514) + 1.0f;
            if (v513 > v531 * v531) {
                v532 = *(ptr_u *)&local_3be8[136];
                v533 = NULL;
                do {
                    v534 = v533 + 1;
                    v535 = (uint64_t)v532 + ((uint32_t)((uint64_t)*(uint16_u *)(v509 + ((uint64_t)v533 << 1)) * 5) << 4) + 8;
                    *(uint16_u *)v535 = *(uint16_u *)v535 ^ 2;
                    v533 = v534;
                } while (v226 != v533);
            }
        }
    }
L_b216:
    local_3728 = *(uint128_t *)((void *)v503 + 208);
    v536 = sub_14008afe0(v171, v242, &local_3728);
    sub_144f11780(v171->f0x8_64, v171->f0x28_64, (uint32_t)v536);
    v537 = (struct s_144f048e0_40 *)v171->f0x28_64;
    v538 = v537->f0x1b4_32;
    *(ptr_u *)local_26f8 = (void *)v537 + 448;
    *(uint32_u *)&local_26f8[8] = v538;
    v539 = v537->f0x10274_32;
    *(ptr_u *)local_3708 = (void *)v537 + 0x10280;
    *(uint32_u *)&local_3708[8] = v539;
    sub_14008b390(local_3708, local_26f8, v171);
    v540 = v171->f0x4_32;
    *(uint32_u *)local_3af8 = v540;
    if (v540 < 1) {
        v541 = v540;
        v542 = __clobbered_r8;
        v543 = __clobbered_rdx;
    } else {
        v544 = (struct s_144f048e0_40 *)v171->f0x28_64;
        v545 = v544->f0x108_f32;
        v546 = (void *)v544 + 0x10280;
        v547 = (void *)v544 + 448;
        v548 = 0;
        v541 = v540;
        v549 = 0;
        v542 = __clobbered_r8;
        do {
            v543 = (uint16_t)v548;
            v550 = v543 << 1;
            v551 = v546 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + v550) * 5) << 4);
            v552 = *(uint16_u *)(v551 + 18);
            if (v541 <= v552) goto continue_b221;
            v553 = *(uint16_u *)(v551 + 74);
            if (v541 <= v553) {
                v542 = v553;
                goto continue_b221;
            }
            v554 = (uint32_t)*(uint16_u *)v551 & 0x3fff;
            v555 = (uint32_t)*(uint16_u *)(v551 + 4) & 0x3fff;
            v556 = (uint64_t)v544 + ((uint64_t)v554 << 3) + 8648;
            v557 = (uint64_t)v544 + ((uint64_t)v555 << 3) + 8648;
            v558 = *(uint128_t *)(v547 + (v554 << 4));
            v559 = *(uint128_t *)(v547 + (v555 << 4));
            v560 = v_fadd32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v557, (uint128_t)*(uint32_u *)v557, 0, 1, 5, 4), v559), v_fsub32x4(v558, v_shuffle32x4((uint128_t)*(uint64_u *)v556, (uint128_t)*(uint32_u *)v556, 0, 1, 5, 4)));
            v561 = v_shuffle32x4(v_fmul32x4(v560, v560), 0, 0, 1, 2, 7);
            v562 = v_fadd32x4(v_shuffle32x4(v561, v561, 0, 2, 4, 6), v_shuffle32x4(v561, v561, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v562, v562, 0, 2, 4, 6), v_shuffle32x4(v562, v562, 1, 3, 5, 7)))) {
                v542 = v553;
                goto continue_b221;
            }
            v563 = v_fsub32x4(v559, v558);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v563, 0)) & 7) == 0) {
                v564 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v563 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v564 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v565 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v563, v563, 1, 1, 3, 3), v563 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v563, 0, 1, -1, 5);
                v566 = v_shuffle32x4(v_fmul32x4(v565, v565), 0, 0, 1, 2, 7);
                v567 = v_fadd32x4(v_shuffle32x4(v566, v566, 0, 2, 4, 6), v_shuffle32x4(v566, v566, 1, 3, 5, 7));
                v564 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7))), v565);
            }
            v568 = ((uint32_t)((uint64_t)v552 * 5) << 4) + (uint64_t)v546;
            v569 = (void *)(v568 + 4);
            v570 = *(uint128_t *)(v547 + (((uint32_t)*(uint16_u *)v568 & 0x3fff) << 4));
            v571 = v547 + (((uint32_t)*(uint16_u *)v569 & 0x3fff) << 4);
            v572 = *(uint128_t *)v571;
            v573 = v_fsub32x4(v572, v570);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v573, 0)) & 7) == 0) {
                v574 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v573 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v574 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v575 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v573, v573, 1, 1, 3, 3), v573 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v573, 0, 1, -1, 5);
                v576 = v_shuffle32x4(v_fmul32x4(v575, v575), 0, 0, 1, 2, 7);
                v577 = v_fadd32x4(v_shuffle32x4(v576, v576, 0, 2, 4, 6), v_shuffle32x4(v576, v576, 1, 3, 5, 7));
                v574 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v577, v577, 0, 2, 4, 6), v_shuffle32x4(v577, v577, 1, 3, 5, 7))), v575);
            }
            v578 = ((uint32_t)((uint64_t)v553 * 5) << 4) + (uint64_t)v546;
            v226 = (struct s_144f048e0_42 *)(uint64_t)(((uint32_t)*(uint16_u *)v578 & 0x3fff) << 4);
            v579 = v547 + (uint64_t)v226;
            v580 = *(uint128_t *)v579;
            v581 = *(uint128_t *)(v547 + (((uint32_t)*(uint16_u *)(v578 + 4) & 0x3fff) << 4));
            v582 = v_fsub32x4(v581, v580);
            v583 = movemask32x4(v_fcmp_oeq32x4(v582, 0));
            v584 = ~(uint8_t)v583;
            if ((v584 & 7) == 0) {
                v585 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v238 = ((uint64_t)v583 & 0xffffffffffffff00) | v584;
            } else {
                v586 = movemask32x4(v_fcmp_olt32x4(v582 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v587 = ~(uint8_t)v586;
                v238 = ((uint64_t)v586 & 0xffffffffffffff00) | v587;
                if ((v587 & 7) != 0) {
                    v585 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v588 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v582, v582, 1, 1, 3, 3), v582 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v582, 0, 1, -1, 5);
                    v589 = v_shuffle32x4(v_fmul32x4(v588, v588), 0, 0, 1, 2, 7);
                    v590 = v_fadd32x4(v_shuffle32x4(v589, v589, 0, 2, 4, 6), v_shuffle32x4(v589, v589, 1, 3, 5, 7));
                    v585 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7))), v588);
                }
            }
            v591 = v_shuffle32x4(v_fmul32x4(v574, v564), 0, 0, 1, 2, 7);
            v592 = v_fadd32x4(v_shuffle32x4(v591, v591, 0, 2, 4, 6), v_shuffle32x4(v591, v591, 1, 3, 5, 7));
            if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v592, v592, 0, 2, 4, 6), v_shuffle32x4(v592, v592, 1, 3, 5, 7)))) || (v593 = v_shuffle32x4(v_fmul32x4(v585, v564), 0, 0, 1, 2, 7), v594 = v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7)), !(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7)))))) {
                v542 = v553;
            } else {
                v595 = v_shuffle32x4(v_fmul32x4(v573, v573), 0, 0, 1, 2, 7);
                v596 = v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7));
                v597 = v_fadd32x4(v_shuffle32x4(v596, v596, 0, 2, 4, 6), v_shuffle32x4(v596, v596, 1, 3, 5, 7));
                v598 = rsqrtps(v597);
                v599 = v_shuffle32x4(v_fmul32x4(v582, v582), 0, 0, 1, 2, 7);
                v600 = v_fadd32x4(v_shuffle32x4(v599, v599, 0, 2, 4, 6), v_shuffle32x4(v599, v599, 1, 3, 5, 7));
                v601 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v573, v564), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v598, v598), v597), u128(0x3f0000003f000000, 0x3f0000003f000000))), v598, v_fneg32x4(v598))), 0, 0, 1, 2, 7);
                v602 = v_fadd32x4(v_shuffle32x4(v601, v601, 0, 2, 4, 6), v_shuffle32x4(v601, v601, 1, 3, 5, 7));
                v603 = v_fadd32x4(v_shuffle32x4(v600, v600, 0, 2, 4, 6), v_shuffle32x4(v600, v600, 1, 3, 5, 7));
                v604 = rsqrtps(v603);
                v605 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v602, v602, 0, 2, 4, 6), v_shuffle32x4(v602, v602, 1, 3, 5, 7)));
                v606 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v604, v604), v603), u128(0x3f0000003f000000, 0x3f0000003f000000)), v604, v604), v_fmul32x4(v582, v564)), 0, 0, 1, 2, 7);
                v607 = v_fadd32x4(v_shuffle32x4(v606, v606, 0, 2, 4, 6), v_shuffle32x4(v606, v606, 1, 3, 5, 7));
                v608 = v_fadd32x4(v_shuffle32x4(v607, v607, 0, 2, 4, 6), v_shuffle32x4(v607, v607, 1, 3, 5, 7));
                if (!(v605 >= 0.0f) || !(as_f32((uint32_t)v608) >= 0.0f)) {
                    if (!(0.0f > v605)) {
                        v542 = v553;
                        goto continue_b221;
                    }
                    if (0.0f > as_f32((uint32_t)v608)) {
                        v609 = v_fsub32x4(v580, v572);
                        v610 = v_shuffle32x4(v_fmul32x4(v609, v609), 0, 0, 1, 2, 7);
                        v611 = v_fadd32x4(v_shuffle32x4(v610, v610, 0, 2, 4, 6), v_shuffle32x4(v610, v610, 1, 3, 5, 7));
                        v612 = v_fadd32x4(v_shuffle32x4(v611, v611, 0, 2, 4, 6), v_shuffle32x4(v611, v611, 1, 3, 5, 7));
                        v613 = rsqrtps(v612);
                        v614 = v_fsub32x4(v581, v570);
                        v615 = v_shuffle32x4(v_fmul32x4(v614, v614), 0, 0, 1, 2, 7);
                        v616 = v_fadd32x4(v_shuffle32x4(v615, v615, 0, 2, 4, 6), v_shuffle32x4(v615, v615, 1, 3, 5, 7));
                        v617 = v_fadd32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7));
                        v618 = rsqrtps(v617);
                        v619 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v617) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v618, v618), v617), u128(0x3f0000003f000000, 0x3f0000003f000000)), v618, v618), v614), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v612) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v613, v613), v612), u128(0x3f0000003f000000, 0x3f0000003f000000)), v613, v613), v609)), 0, 0, 1, 2, 7);
                        v620 = v_fadd32x4(v_shuffle32x4(v619, v619, 0, 2, 4, 6), v_shuffle32x4(v619, v619, 1, 3, 5, 7));
                        if (!(-1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v620, v620, 0, 2, 4, 6), v_shuffle32x4(v620, v620, 1, 3, 5, 7))))) {
                            v542 = v553;
                            goto continue_b221;
                        }
                        *(uint16_u *)(v568 + 74) = v553;
                        *(uint16_u *)(v578 + 18) = v552;
                        v621 = *(float_u *)&v579->f0x8_64;
                        if (!(v545 > *(float_u *)(v571 + 8))) {
                            if (v545 > v621) {
                                v226 = v579;
                                v542 = v553;
                                goto continue_b221;
                            }
                        } else if (!(v545 > v621)) {
                            v226 = v579;
                            v542 = v553;
                            goto continue_b221;
                        }
                        v622 = v_fsub32x4(v570, v572);
                        v623 = v_fsub32x4(v580, v581);
                        v624 = v_fmul32x4(v622, v622);
                        v625 = v_fmul32x4(v623, v623);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v624, v624, 0, 2, 4, 6), v_shuffle32x4(v624, v624, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v625, v625, 0, 2, 4, 6), v_shuffle32x4(v625, v625, 1, 3, 5, 7))))) {
                            *(uint32_u *)v569 = *(uint32_u *)v578;
                        } else {
                            *(uint32_u *)v578 = *(uint32_u *)v569;
                        }
                        if ((int32_t)v541 <= v549) {
                            v542 = v553;
                        } else {
                            v579 = *(ptr_u *)&local_3be8[72];
                            v626 = (void *)v579->f0x8_64;
                            v627 = v626 + v550;
                            v628 = v627 + 2;
                            memmove(v627, v628, v626 + ((uint64_t)v579->f0x4_32 << 1) - (uint64_t)v628);
                            v579->f0x4_32 = v579->f0x4_32 - 1;
                            v541 = v541 - 1;
                            v542 = __clobbered_r8;
                            v543 = __clobbered_rdx;
                        }
                        v548 = v548 - 1;
                        v226 = v579;
                        goto continue_b221;
                    }
                } else {
                    v629 = v_fsub32x4(v580, v572);
                    v630 = v_fsub32x4(v581, v570);
                    v631 = v_shuffle32x4(v_fmul32x4(v629, v629), 0, 0, 1, 2, 7);
                    v632 = v_shuffle32x4(v_fmul32x4(v630, v630), 0, 0, 1, 2, 7);
                    v633 = v_fadd32x4(v_shuffle32x4(v631, v631, 0, 2, 4, 6), v_shuffle32x4(v631, v631, 1, 3, 5, 7));
                    v634 = v_fadd32x4(v_shuffle32x4(v632, v632, 0, 2, 4, 6), v_shuffle32x4(v632, v632, 1, 3, 5, 7));
                    v635 = v_fadd32x4(v_shuffle32x4(v633, v633, 0, 2, 4, 6), v_shuffle32x4(v633, v633, 1, 3, 5, 7));
                    v636 = v_fadd32x4(v_shuffle32x4(v634, v634, 0, 2, 4, 6), v_shuffle32x4(v634, v634, 1, 3, 5, 7));
                    v637 = rsqrtps(v635);
                    v638 = rsqrtps(v636);
                    v639 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v636) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v638, v638), v636), u128(0x3f0000003f000000, 0x3f0000003f000000)), v638, v638), v630), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v635) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v637, v637), v635), u128(0x3f0000003f000000, 0x3f0000003f000000)), v637, v637), v629)), 0, 0, 1, 2, 7);
                    v640 = v_fadd32x4(v_shuffle32x4(v639, v639, 0, 2, 4, 6), v_shuffle32x4(v639, v639, 1, 3, 5, 7));
                    if (-1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v640, v640, 0, 2, 4, 6), v_shuffle32x4(v640, v640, 1, 3, 5, 7)))) {
                        *(uint16_u *)(v568 + 74) = v553;
                        *(uint16_u *)(v578 + 18) = v552;
                        v542 = v553;
                        goto continue_b221;
                    }
                }
                v542 = v553;
            }
        continue_b221:
            v641 = v548 + 1;
            v548 = v641;
            v549 = (uint16_t)v641;
        } while ((int32_t)v541 > (uint16_t)v548);
        v171 = *(ptr_u *)&local_3be8[72];
        *(uint32_u *)local_3af8 = v541;
    }
    *(uint64_u *)&local_3af8[64] = 0;
    for (;;) {
        if ((int32_t)v541 >= 1) {
            v642 = (struct s_144f048e0_40 *)v171->f0x28_64;
            *(uint32_u *)&local_3af8[208] = 0;
            v643 = (void *)v642 + 0x10280;
            v644 = (void *)v642 + 448;
            v645 = 0;
            do {
                v646 = v171->f0x8_64;
                v647 = *(uint16_u *)(v646 + ((uint64_t)(uint16_t)v645 << 1));
                v648 = v643 + ((uint32_t)(v647 * 5) << 4);
                v649 = v648 + 8;
                if ((*(uint8_t *)v649 & 0x10) == 0) goto continue_b253;
                v650 = v648 + 12;
                v651 = *(uint32_u *)v650;
                if ((v651 >> 9) & 1) goto continue_b253;
                *(uint64_u *)&local_3af8[224] = v647;
                v652 = *(uint128_t *)(v644 + (((uint32_t)*(uint16_u *)v648 & 0x3fff) << 4));
                v653 = v648 + 4;
                v654 = ((uint32_t)*(uint16_u *)v653 & 0x3fff) << 4;
                v655 = *(uint128_t *)(v644 + v654);
                if ((v651 >> 11) & 1) {
                    v656 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v657 = v_fmuladd32x4(v_fadd32x4(v655, v652), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v656), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v656, v656), u128(0x453ae800c0266666, 0x4580c666453ae800));
                    v658 = v_shuffle32x4(v_fmul32x4(v657, v657), 0, 0, 1, 2, 7);
                    v659 = v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7));
                    v542 = (v542 & 0xffffffffffffff00) | (uint8_t)!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v659, v659, 0, 2, 4, 6), v_shuffle32x4(v659, v659, 1, 3, 5, 7))));
                } else {
                    v542 = 0;
                }
                *(uint64_u *)local_26f8 = 0x7f8000007f800000;
                *(uint64_u *)&local_26f8[8] = 0x7f8000007f800000;
                *(uint64_u *)local_26e8 = 0x7f8000007f800000;
                *(uint64_u *)&local_26e8[8] = 0x7f8000007f800000;
                *(uint64_u *)local_3708 = 0x7f8000007f800000;
                *(uint64_u *)&local_3708[8] = 0x7f8000007f800000;
                *(uint64_u *)&local_3708[16] = 0x7f8000007f800000;
                *(uint64_u *)&local_3708[24] = 0x7f8000007f800000;
                *(uint16_u *)&local_26e8[18] = 255;
                *(uint16_u *)&local_3708[34] = 255;
                *(uint8_t *)&local_26e8[20] = 0;
                *(uint8_t *)&local_3708[36] = 0;
                v660 = *(uint16_u *)(v648 + 18);
                *(uint16_u *)&local_26e8[16] = v660;
                v661 = *(uint16_u *)(v648 + 74);
                *(uint16_u *)&local_3708[32] = v661;
                v662 = v648 + 10;
                v663 = *(uint8_t *)v662;
                v664 = (((v654 & 0xffffffffffff0000) | 255) & 0xffffffffffffff00) | v663;
                if (v663 == 1) {
                    *(uint128_t *)local_26f8 = *(uint128_t *)(v648 + 32);
                    *(uint16_u *)&local_26e8[18] = *(uint16_u *)(v648 + 16);
                    *(uint8_t *)&local_26e8[20] = v663;
                } else {
                    v664 = 0;
                }
                v665 = v648 + 11;
                v666 = *(uint8_t *)v665;
                if (v666 == 1) {
                    *(uint128_t *)local_3708 = *(uint128_t *)(v648 + 48);
                    *(uint16_u *)&local_3708[34] = *(uint16_u *)(v648 + 72);
                    *(uint8_t *)&local_3708[36] = v666;
                }
                v667 = v171->f0x28_64;
                v668 = v_fsub32x4(v655, v652);
                *(uint128_t *)&local_3be8[144] = v668;
                *(uint64_u *)&local_3af8[128] = v667;
                if ((uint8_t)v542 != 0) {
                    v669 = *(ptr_u *)&local_3af8[128];
                    v670 = v651;
                } else {
                    *(uint128_t *)&local_3be8[80] = v652;
                    *(uint128_t *)&local_3be8[96] = v655;
                    *(uint64_u *)&local_39f0[24] = v661;
                    *(uint128_t *)&local_3be8[224] = v_shuffle32x4(v_fmul32x4(v668, v668), 0, 0, 1, 2, 7);
                    v671 = movemask32x4(v_fcmp_oeq32x4(0, v668));
                    *(uint32_u *)&local_3af8[48] = ((uint64_t)v671 & 0xffffffffffffff00) | ((uint8_t)v671 & 7);
                    *(uint64_u *)&local_3be8[208] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_3be8[216] = 0x7fffffff7fffffff;
                    *(uint128_t *)&local_3af8[192] = v668 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    *(uint64_u *)&local_3be8[112] = 0x8000000080000000;
                    *(uint64_u *)&local_3be8[120] = 0x8000000080000000;
                    v672 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v668, v668, 1, 1, 3, 3), v668 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v668, 0, 1, -1, 5);
                    *(uint128_t *)&local_3af8[176] = v672;
                    *(uint128_t *)&local_3af8[160] = v_shuffle32x4(v_fmul32x4(v672, v672), 0, 0, 1, 2, 7);
                    v673 = 0;
                    v670 = v651;
                    v674 = v660;
                    do {
                        if ((uint16_t)v645 == (uint16_t)v673) goto continue_b276;
                        v675 = (uint16_t)v673;
                        v676 = *(uint16_u *)(v646 + (v675 << 1));
                        if (v660 == v676) {
                            v677 = 1;
                        } else {
                            v677 = v661 == v676;
                        }
                        if (v677 != 0) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v678 = (void *)(uint64_t)((uint32_t)((uint64_t)v676 * 5) << 4);
                        v664 = (uint64_t)v643 + (uint64_t)v678;
                        v679 = *(uint32_u *)(v664 + 12);
                        if ((v679 & 0x200) != 0) {
                            v664 = (uint64_t)v678;
                            v542 = v676;
                            goto continue_b276;
                        }
                        v680 = *(uint128_t *)(v644 + (((uint32_t)*(uint16_u *)v664 & 0x3fff) << 4));
                        v681 = *(uint128_t *)(v644 + (((uint32_t)*(uint16_u *)(v664 + 4) & 0x3fff) << 4));
                        if ((v679 & 0x800) != 0) {
                            v682 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                            v683 = v_fmuladd32x4(v_fadd32x4(v680, v681), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v682), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v682, v682), u128(0x453ae800c0266666, 0x4580c666453ae800));
                            v684 = v_shuffle32x4(v_fmul32x4(v683, v683), 0, 0, 1, 2, 7);
                            v685 = v_fadd32x4(v_shuffle32x4(v684, v684, 0, 2, 4, 6), v_shuffle32x4(v684, v684, 1, 3, 5, 7));
                            if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v685, v685, 0, 2, 4, 6), v_shuffle32x4(v685, v685, 1, 3, 5, 7))))) {
                                v542 = v676;
                                goto continue_b276;
                            }
                        }
                        v686 = v_fsub32x4(v681, v680);
                        v687 = v_shuffle32x4(v_fmul32x4(v686, v686), 0, 0, 1, 2, 7);
                        v688 = v_fadd32x4(v_shuffle32x4(v687, v687, 0, 2, 4, 6), v_shuffle32x4(v687, v687, 1, 3, 5, 7));
                        v689 = v_fadd32x4(v_shuffle32x4(v688, v688, 0, 2, 4, 6), v_shuffle32x4(v688, v688, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v689)) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v690 = v_fsub32x4(v652, v680);
                        v691 = v_shuffle32x4(v_fmul32x4(v690, v690), 0, 0, 1, 2, 7);
                        v692 = v_fadd32x4(v_shuffle32x4(v691, v691, 0, 2, 4, 6), v_shuffle32x4(v691, v691, 1, 3, 5, 7));
                        v693 = v_fadd32x4(v_shuffle32x4(v692, v692, 0, 2, 4, 6), v_shuffle32x4(v692, v692, 1, 3, 5, 7));
                        *(uint128_t *)&local_3be8[160] = v693;
                        if (1.1920929e-7f > as_f32((uint32_t)v693)) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v694 = v_fsub32x4(v652, v681);
                        v695 = v_shuffle32x4(v_fmul32x4(v694, v694), 0, 0, 1, 2, 7);
                        v696 = v_fadd32x4(v_shuffle32x4(v695, v695, 0, 2, 4, 6), v_shuffle32x4(v695, v695, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v696, v696, 0, 2, 4, 6), v_shuffle32x4(v696, v696, 1, 3, 5, 7)))) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v697 = v_fsub32x4(v655, v680);
                        v698 = v_shuffle32x4(v_fmul32x4(v697, v697), 0, 0, 1, 2, 7);
                        v699 = v_fadd32x4(v_shuffle32x4(v698, v698, 0, 2, 4, 6), v_shuffle32x4(v698, v698, 1, 3, 5, 7));
                        v700 = v_fadd32x4(v_shuffle32x4(v699, v699, 0, 2, 4, 6), v_shuffle32x4(v699, v699, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v700)) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v701 = v_fsub32x4(v655, v681);
                        v702 = v_shuffle32x4(v_fmul32x4(v701, v701), 0, 0, 1, 2, 7);
                        v703 = v_fadd32x4(v_shuffle32x4(v702, v702, 0, 2, 4, 6), v_shuffle32x4(v702, v702, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v703, v703, 0, 2, 4, 6), v_shuffle32x4(v703, v703, 1, 3, 5, 7)))) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v704 = v_shuffle32x4(v_shuffle32x4(v697, v_shuffle32x4(v690, v694, 2, 6, 3, 7), 4, 5, 2, 3), v701, 0, 1, 2, 6);
                        if ((v_fcmp_ugt32x4(u128(0x3e8f5c293e8f5c29, 0x3e8f5c293e8f5c29), v_fmax_x86_32x4(v704 ^ *(uint128_u *)&local_3be8[112], v704)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        v705 = *(uint128_t *)&local_3be8[144];
                        v706 = *(uint128_t *)&local_3be8[224];
                        v707 = v_fsub32x4(v680, v652);
                        v708 = v_shuffle32x4(v_fmul32x4(v707, v686), 0, 0, 1, 2, 7);
                        v709 = v_fadd32x4(v_shuffle32x4(v708, v708, 0, 2, 4, 6), v_shuffle32x4(v708, v708, 1, 3, 5, 7));
                        v710 = v_fadd32x4(v_shuffle32x4(v706, v706, 0, 2, 4, 6), v_shuffle32x4(v706, v706, 1, 3, 5, 7));
                        v711 = v_shuffle32x4(v_fmul32x4(v705, v686), 0, 0, 1, 2, 7);
                        v712 = v_fadd32x4(v_shuffle32x4(v711, v711, 0, 2, 4, 6), v_shuffle32x4(v711, v711, 1, 3, 5, 7));
                        v713 = v_fadd32x4(v_shuffle32x4(v710, v710, 0, 2, 4, 6), v_shuffle32x4(v710, v710, 1, 3, 5, 7));
                        v714 = v_fadd32x4(v_shuffle32x4(v712, v712, 0, 2, 4, 6), v_shuffle32x4(v712, v712, 1, 3, 5, 7));
                        v715 = v_shuffle32x4(v_fmul32x4(v707, v705), 0, 0, 1, 2, 7);
                        v716 = v_fadd32x4(v_shuffle32x4(v715, v715, 0, 2, 4, 6), v_shuffle32x4(v715, v715, 1, 3, 5, 7));
                        v717 = v_fmuladd32x4(v_fneg32x4(v714), v714, v_fmul32x4(v713, v689));
                        v718 = v_fadd32x4(v_shuffle32x4(v716, v716, 0, 2, 4, 6), v_shuffle32x4(v716, v716, 1, 3, 5, 7));
                        v719 = rcpps(v717);
                        v720 = v_fadd32x4(v718, v714);
                        v721 = rcpps(v713);
                        v722 = v_fmul32x4(v_fmuladd32x4(v714, v_fadd32x4(v_shuffle32x4(v709, v709, 0, 2, 4, 6), v_shuffle32x4(v709, v709, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v718, v689))), v_fmuladd32x4(v_fmuladd32x4(v719, v717, u128(0xbf800000bf800000, 0xbf800000bf800000)), v719, v_fneg32x4(v719)));
                        v723 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v713, v721, u128(0xbf800000bf800000, 0xbf800000bf800000))), v721, v721);
                        v724 = v_fmul32x4(v723, v_fmin_x86_32x4(v718, v720));
                        v725 = v_select32x4(v_fcmp_olt32x4(v724, v722), v_fmin_x86_32x4(v722, v_fmul32x4(v723, v_fmax_x86_32x4(v718, v720))), v724);
                        v726 = v_fmuladd32x4(v705, v_fcmp_olt32x4(0, v725) & v_fmin_x86_32x4(v725, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_3be8[80]);
                        v727 = rcpps(v689);
                        v728 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v726, v680), v686), 0, 0, 1, 2, 7);
                        v729 = v_fadd32x4(v_shuffle32x4(v728, v728, 0, 2, 4, 6), v_shuffle32x4(v728, v728, 1, 3, 5, 7));
                        v730 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v689, v727, u128(0xbf800000bf800000, 0xbf800000bf800000))), v727, v727), v_fadd32x4(v_shuffle32x4(v729, v729, 0, 2, 4, 6), v_shuffle32x4(v729, v729, 1, 3, 5, 7)));
                        v731 = v_fadd32x4(v726, v_fmuladd32x4(v_fneg32x4(v686), v_fmin_x86_32x4(v730, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v730), v_fneg32x4(v680)));
                        v652 = *(uint128_t *)&local_3be8[80];
                        v732 = v_shuffle32x4(v_fmul32x4(v731, v731), 0, 0, 1, 2, 7);
                        v733 = v_fadd32x4(v_shuffle32x4(v732, v732, 0, 2, 4, 6), v_shuffle32x4(v732, v732, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v733, v733, 0, 2, 4, 6), v_shuffle32x4(v733, v733, 1, 3, 5, 7))) >= 0.0784f) {
                            v655 = *(uint128_t *)&local_3be8[96];
                            v542 = v676;
                            goto continue_b276;
                        }
                        v734 = v_shuffle32x4(v686, v686, 1, 1, 3, 3);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v686)) & 7) == 0) {
                            v735 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v686 & *(uint128_u *)&local_3be8[208], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v735 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            } else {
                                v736 = v_shuffle32x4(v_shuffle32x4(v734, v686 ^ *(uint128_u *)&local_3be8[112], 0, 4, 1, 5), v686, 0, 1, -1, 5);
                                v737 = v_shuffle32x4(v_fmul32x4(v736, v736), 0, 0, 1, 2, 7);
                                v738 = v_fadd32x4(v_shuffle32x4(v737, v737, 0, 2, 4, 6), v_shuffle32x4(v737, v737, 1, 3, 5, 7));
                                v735 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v738, v738, 0, 2, 4, 6), v_shuffle32x4(v738, v738, 1, 3, 5, 7))), v736);
                            }
                            v652 = *(uint128_t *)&local_3be8[80];
                        }
                        *(uint128_t *)&local_3be8[192] = v735;
                        v739 = movemask32x4(v_fcmp_olt32x4(v735 & *(uint128_u *)&local_3be8[208], u128(0x7f8000007f800000, 0x7f8000007f800000)));
                        v655 = *(uint128_t *)&local_3be8[96];
                        *(uint128_t *)&local_3af8[144] = v734;
                        if ((~v739 & 7) != 0) {
                            v542 = v676;
                            goto continue_b276;
                        }
                        if (*(uint8_t *)&local_3af8[48] == 7) {
                            v740 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_t *)&local_3af8[192], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v740 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v741 = *(uint128_t *)&local_3af8[160];
                            v742 = v_fadd32x4(v_shuffle32x4(v741, v741, 0, 2, 4, 6), v_shuffle32x4(v741, v741, 1, 3, 5, 7));
                            v740 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v742, v742, 0, 2, 4, 6), v_shuffle32x4(v742, v742, 1, 3, 5, 7))), *(uint128_u *)&local_3af8[176]);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v740 & *(uint128_u *)&local_3be8[208], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v655 = *(uint128_t *)&local_3be8[96];
                            v542 = v676;
                            goto continue_b276;
                        }
                        v743 = v_shuffle32x4(v_fmul32x4(v740, *(uint128_u *)&local_3be8[192]), 0, 0, 1, 2, 7);
                        v744 = v_fadd32x4(v_shuffle32x4(v743, v743, 0, 2, 4, 6), v_shuffle32x4(v743, v743, 1, 3, 5, 7));
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v744, v744, 0, 2, 4, 6), v_shuffle32x4(v744, v744, 1, 3, 5, 7))) >= 0.975f), 0)) {
                            if (!(as_f32((uint32_t)v689) > 1.1920929e-7f)) {
                                v745 = 0;
                            } else {
                                v746 = v_shuffle32x4(v_fmul32x4(v690, v686), 0, 0, 1, 2, 7);
                                v747 = v_shuffle32x4(v_fmul32x4(v697, v686), 0, 0, 1, 2, 7);
                                v748 = v_fadd32x4(v_shuffle32x4(v747, v746, 0, 2, 4, 6), v_shuffle32x4(v747, v746, 1, 3, 5, 7));
                                v749 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v689));
                                v745 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v748, 0, 0, 2, 4, 6), v_shuffle32x4(v748, 0, 1, 3, 5, 7)), v_shuffle32x4(v749, v749, 0, 0, 0, 0));
                            }
                            v750 = *(uint128_t *)&local_3be8[80];
                            *(uint64_u *)&local_3af8[112] = v670;
                            *(uint64_u *)&local_3af8[80] = v674;
                            if (!(as_f32((uint32_t)v713) > 1.1920929e-7f)) {
                                v751 = 0;
                            } else {
                                v752 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v681, v750), *(uint128_u *)&local_3be8[144]), 0, 0, 1, 2, 7);
                                v753 = v_fadd32x4(v_shuffle32x4(v752, v752, 0, 2, 4, 6), v_shuffle32x4(v752, v752, 1, 3, 5, 7));
                                v754 = v_fadd32x4(v_shuffle32x4(v753, v753, 0, 2, 4, 6), v_shuffle32x4(v753, v753, 1, 3, 5, 7));
                                v751 = insert128(v754, as_u32(as_f32((uint32_t)v754) / as_f32((uint32_t)v713)), 0, 32);
                            }
                            v755 = v_fcmp_ole32x4(v745, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v756 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32((uint32_t)v713)), 0, 32) & insert128(v718, as_u32(as_f32((uint32_t)v718) / as_f32((uint32_t)v713)), 0, 32);
                            v757 = movemask64x2(v_shuffle32x4(v755, v755, 0, 0, 5, 5));
                            v758 = as_f32((uint32_t)v_shuffle32x4(v745, v745, 1, 1, 3, 3));
                            v759 = (v758 >= 0.0f) & (v757 >> 1);
                            v760 = (as_f32((uint32_t)v745) >= 0.0f) & v757;
                            v761 = (uint32_t)v_fcmp_ole32x4(v756, 0x3f800000) & (uint32_t)v_fcmp_ole32x4(0, v756);
                            v762 = (uint32_t)v_fcmp_ole32x4(v751, 0x3f800000) & (uint32_t)v_fcmp_ole32x4(0, v751);
                            if (v759 != 0 || (v761 & 1) == 0 || v760 == 0 || (v762 & 1) != 0) {
                                v652 = *(uint128_t *)&local_3be8[80];
                                v674 = *(uint64_u *)&local_3af8[80];
                                v670 = *(uint64_u *)&local_3af8[112];
                                if (__builtin_expect(!!(((v761 | (v760 | ~(v759 & v762))) & 1) != 0), 0)) {
                                    v655 = *(uint128_t *)&local_3be8[96];
                                    v542 = v676;
                                    goto continue_b276;
                                }
                                v763 = *(uint64_u *)&local_3af8[128] + 0x10280;
                                if (v541 <= (uint32_t)v674) {
                                    v764 = 0;
                                } else {
                                    v764 = (*(uint32_u *)(v763 + ((uint32_t)(v674 * 5) << 4) + 12) & 3) == 1;
                                }
                                v765 = *(uint16_u *)(v664 + 74);
                                if (v541 <= v765) {
                                    v766 = 0;
                                } else {
                                    v767 = *(uint32_u *)(v763 + ((uint32_t)((uint64_t)v765 * 5) << 4) + 12) & 3;
                                    v766 = v767 == 1;
                                }
                                v674 = *(uint64_u *)&local_3af8[80];
                                v768 = v_fmuladd32x4(v686, v_shuffle32x4(v745, v745, 1, 1, 5, 5), v707);
                                v769 = v_shuffle32x4(v_fmul32x4(v768, v768), 0, 0, 1, 2, 7);
                                v770 = v_fadd32x4(v_shuffle32x4(v769, v769, 0, 2, 4, 6), v_shuffle32x4(v769, v769, 1, 3, 5, 7));
                                v771 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v770, v770, 0, 2, 4, 6), v_shuffle32x4(v770, v770, 1, 3, 5, 7)));
                                v772 = 0.0001f >= v771;
                                v773 = (v664 & 0xffffffffffffff00) | v772;
                                if ((v764 | v772) != 0) {
                                    if (!(0.0001f >= v771)) {
                                        v655 = *(uint128_t *)&local_3be8[96];
                                        v664 = v773;
                                        v542 = v676;
                                        goto continue_b276;
                                    }
                                } else {
                                    v774 = !(0.005625f >= v771);
                                    v773 = (v664 & 0xffffffffffffff00) | v774;
                                    if ((v766 | v774) != 0) {
                                        v655 = *(uint128_t *)&local_3be8[96];
                                        v664 = v773;
                                        v542 = v676;
                                        goto continue_b276;
                                    }
                                }
                                v775 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v751) + 0.075f, 1.01f));
                                v776 = f32_max_x86(v758 + -0.075f, -0.01f);
                                v777 = (uint64_t)local_26f8;
                                v664 = (v773 & 0xffffffffffffff00) | 1;
                                v778 = v_fmuladd32x4(v_shuffle32x4(v775, v775, 0, 0, 0, 0), *(uint128_u *)&local_3be8[144], v652);
                            } else {
                                v779 = *(uint64_u *)&local_3af8[128] + 0x10280;
                                v780 = *(uint64_u *)&local_39f0[24];
                                if (v541 <= (uint32_t)v780) {
                                    v781 = 0;
                                } else {
                                    v781 = (*(uint32_u *)(v779 + ((uint32_t)(v780 * 5) << 4) + 12) & 3) == 1;
                                }
                                v652 = *(uint128_t *)&local_3be8[80];
                                v674 = *(uint64_u *)&local_3af8[80];
                                v782 = *(uint16_u *)(v664 + 18);
                                if (v541 <= v782) {
                                    v783 = 0;
                                } else {
                                    v784 = *(uint32_u *)(v779 + ((uint32_t)((uint64_t)v782 * 5) << 4) + 12) & 3;
                                    v783 = v784 == 1;
                                }
                                v785 = (uint32_t)v745;
                                v670 = *(uint64_u *)&local_3af8[112];
                                v786 = v_fmuladd32x4(v686, v_shuffle32x4(v785, v785, 0, 0, 0, 0), v_fsub32x4(v680, *(uint128_u *)&local_3be8[96]));
                                v787 = v_shuffle32x4(v_fmul32x4(v786, v786), 0, 0, 1, 2, 7);
                                v788 = v_fadd32x4(v_shuffle32x4(v787, v787, 0, 2, 4, 6), v_shuffle32x4(v787, v787, 1, 3, 5, 7));
                                v789 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v788, v788, 0, 2, 4, 6), v_shuffle32x4(v788, v788, 1, 3, 5, 7)));
                                v790 = 0.0001f >= v789;
                                v791 = (void *)((v664 & 0xffffffffffffff00) | v790);
                                if ((v781 | v790) != 0) {
                                    if (!(0.0001f >= v789)) {
                                        v655 = *(uint128_t *)&local_3be8[96];
                                        v664 = (uint64_t)v791;
                                        v542 = v676;
                                        goto continue_b276;
                                    }
                                } else {
                                    v792 = !(0.005625f >= v789);
                                    if ((v783 | v792) != 0) {
                                        v655 = *(uint128_t *)&local_3be8[96];
                                        v664 = (v664 & 0xffffffffffffff00) | v792;
                                        v542 = v676;
                                        goto continue_b276;
                                    }
                                }
                                v793 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v756) + -0.05f, -0.01f));
                                v776 = f32_min_x86(as_f32((uint32_t)v745) + 0.05f, 1.01f);
                                v777 = (uint64_t)local_3708;
                                v664 = 0;
                                v778 = v_fmuladd32x4(v_shuffle32x4(v793, v793, 0, 0, 0, 0), *(uint128_u *)&local_3be8[144], v652);
                            }
                            v655 = *(uint128_t *)&local_3be8[96];
                            v794 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v776), (uint128_t)as_u32(v776), 0, 0, 0, 0), v686, v680);
                        } else {
                            v795 = v_shuffle32x4(v_fmul32x4(v707, v707), 0, 0, 1, 2, 7);
                            v796 = v_fadd32x4(v_shuffle32x4(v795, v795, 0, 2, 4, 6), v_shuffle32x4(v795, v795, 1, 3, 5, 7));
                            v797 = v_fadd32x4(v_shuffle32x4(v796, v796, 0, 2, 4, 6), v_shuffle32x4(v796, v796, 1, 3, 5, 7));
                            v798 = rsqrtps(v797);
                            v799 = v_fsub32x4(v681, *(uint128_u *)&local_3be8[80]);
                            v800 = v_fmul32x4(v707, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v798, v798), v797), u128(0x3f0000003f000000, 0x3f0000003f000000)), v798, v798));
                            v801 = v_shuffle32x4(v_fmul32x4(v799, v799), 0, 0, 1, 2, 7);
                            v802 = v_fadd32x4(v_shuffle32x4(v801, v801, 0, 2, 4, 6), v_shuffle32x4(v801, v801, 1, 3, 5, 7));
                            v803 = v_fadd32x4(v_shuffle32x4(v802, v802, 0, 2, 4, 6), v_shuffle32x4(v802, v802, 1, 3, 5, 7));
                            v804 = rsqrtps(v803);
                            v805 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v804, v804), v803), u128(0x3f0000003f000000, 0x3f0000003f000000)), v804, v804), v799);
                            v806 = v_shuffle32x4(v805, v800, 0, 5, 2, 3);
                            v807 = v_fcmp_olt32x4(v_fmuladd32x4(v740, v_shuffle32x4(v800, v805, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v806, v806, 1, 0, 6, 7), v_shuffle32x4(v740, v740, 1, 0, 6, 7))), 0);
                            if ((~v_shuffle32x4(v807, v807, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v652 = *(uint128_t *)&local_3be8[80];
                                v655 = *(uint128_t *)&local_3be8[96];
                                v542 = v676;
                                goto continue_b276;
                            }
                            v808 = *(uint128_t *)&local_3be8[160];
                            v809 = rsqrtps(v808);
                            v810 = *(uint128_t *)&local_3be8[192];
                            v811 = v_fmul32x4(v690, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v809, v809), v808), u128(0x3f0000003f000000, 0x3f0000003f000000)), v809, v809));
                            v812 = rsqrtps(v700);
                            v813 = v_fmul32x4(v697, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v700, v_fmul32x4(v812, v812)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v812, v812));
                            v814 = v_shuffle32x4(v813, v811, 0, 5, 2, 3);
                            v652 = *(uint128_t *)&local_3be8[80];
                            v815 = v_fcmp_uge32x4(v_fmuladd32x4(v810, v_shuffle32x4(v811, v813, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v814, v814, 1, 0, 6, 7), v_shuffle32x4(v810, v810, 1, 0, 6, 7))), 0);
                            v816 = v_shuffle32x4(v815, v815, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000);
                            v655 = *(uint128_t *)&local_3be8[96];
                            if (1.1920929e-7f >= as_f32((uint32_t)v689) || v816 == 0) {
                                v542 = v676;
                                goto continue_b276;
                            }
                            v817 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_3af8[144], v686 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v686, 0, 1, -1, 5);
                            v818 = v_shuffle32x4(v_fmul32x4(v817, v817), 0, 0, 1, 2, 7);
                            v819 = v_fadd32x4(v_shuffle32x4(v818, v818, 0, 2, 4, 6), v_shuffle32x4(v818, v818, 1, 3, 5, 7));
                            v820 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v819, v819, 0, 2, 4, 6), v_shuffle32x4(v819, v819, 1, 3, 5, 7))), v817);
                            v821 = v_shuffle32x4(v_fmul32x4(v820, *(uint128_u *)&local_3be8[144]), 0, 0, 1, 2, 7);
                            v822 = v_fadd32x4(v_shuffle32x4(v821, v821, 0, 2, 4, 6), v_shuffle32x4(v821, v821, 1, 3, 5, 7));
                            v823 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v822, v822, 0, 2, 4, 6), v_shuffle32x4(v822, v822, 1, 3, 5, 7)));
                            if (__builtin_expect(!!(1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v823) ^ 0x80000000), v823)), 0)) {
                                v655 = *(uint128_t *)&local_3be8[96];
                                v542 = v676;
                                goto continue_b276;
                            }
                            v824 = v648 + 64;
                            v825 = *(float_u *)v824;
                            if (v825 > 100000.0f) {
                                v826 = as_f32(rsqrtss((uint32_t)v713));
                                v825 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v713)) & as_u32(f32_fma(f32_fma(-0.5f, v826 * v826 * as_f32((uint32_t)v713), 0.5f), v826, v826) * as_f32((uint32_t)v713)));
                                *(float_u *)v824 = v825;
                            }
                            if (1.1920929e-7f >= v825) {
                                v827 = 0.01f;
                            } else {
                                v828 = (uint8_t)v670 & 1;
                                v829 = v828 == 0;
                                if (v828 != 0) {
                                    v830 = 1.0f;
                                } else {
                                    v830 = 0.0f;
                                }
                                if (__builtin_expect(!!(v829), 1)) {
                                    v831 = 0.01f;
                                } else {
                                    v831 = 0.0f;
                                }
                                v827 = f32_fma(v830, 0.05f, v831);
                            }
                            v832 = (void *)(v664 + 64);
                            v833 = *(float_u *)v832;
                            if (__builtin_expect(!!(!(v833 > 100000.0f)), 0)) {
                                v834 = (uint128_t)as_u32(v833);
                            } else {
                                v835 = as_f32(rsqrtss((uint32_t)v689));
                                v834 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v689)), 0, 32) & insert128(v689, as_u32(f32_fma(f32_fma(-0.5f, v835 * v835 * as_f32((uint32_t)v689), 0.5f), v835, v835) * as_f32((uint32_t)v689)), 0, 32);
                                *(uint32_u *)v832 = v834;
                            }
                            if (1.1920929e-7f >= as_f32((uint32_t)v834)) {
                                v836 = 0.01f;
                            } else {
                                v837 = (uint8_t)v679 & 1;
                                v838 = v837 == 0;
                                if (v837 != 0) {
                                    v839 = 1.0f;
                                } else {
                                    v839 = 0.0f;
                                }
                                if (v838) {
                                    v840 = 0.01f;
                                } else {
                                    v840 = 0.0f;
                                }
                                v836 = f32_fma(v839, 0.05f, v840);
                            }
                            v841 = v_shuffle32x4(v_fmul32x4(v820, v680), 0, 0, 1, 2, 7);
                            v842 = v_fadd32x4(v_shuffle32x4(v841, v841, 0, 2, 4, 6), v_shuffle32x4(v841, v841, 1, 3, 5, 7));
                            v843 = v_shuffle32x4(v_fmul32x4(v820, *(uint128_u *)&local_3be8[80]), 0, 0, 1, 2, 7);
                            v844 = v_fadd32x4(v_shuffle32x4(v843, v843, 0, 2, 4, 6), v_shuffle32x4(v843, v843, 1, 3, 5, 7));
                            v845 = v_fadd32x4(v_shuffle32x4(v842, v842, 0, 2, 4, 6), v_shuffle32x4(v842, v842, 1, 3, 5, 7));
                            v652 = *(uint128_t *)&local_3be8[80];
                            v846 = (as_f32((uint32_t)v845) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v844, v844, 0, 2, 4, 6), v_shuffle32x4(v844, v844, 1, 3, 5, 7)))) / v823;
                            v847 = insert128(v845, as_u32(v846), 0, 32);
                            v848 = v827 + 1.0f;
                            v655 = *(uint128_t *)&local_3be8[96];
                            if (!(v846 > as_f32(as_u32(v827) ^ (uint32_t)*(uint128_u *)&local_3be8[112])) || !(v848 > v846)) {
                                v542 = v676;
                                goto continue_b276;
                            }
                            v849 = v_shuffle32x4((uint128_t)as_u32(v846), (uint128_t)as_u32(v846), 0, 0, 0, 0);
                            v850 = v836 + 1.0f;
                            v851 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v849, *(uint128_u *)&local_3be8[144], v690), v686), 0, 0, 1, 2, 7);
                            v852 = v_fadd32x4(v_shuffle32x4(v851, v851, 0, 2, 4, 6), v_shuffle32x4(v851, v851, 1, 3, 5, 7));
                            v853 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v852, v852, 0, 2, 4, 6), v_shuffle32x4(v852, v852, 1, 3, 5, 7)), v689);
                            v655 = *(uint128_t *)&local_3be8[96];
                            if (!(as_f32((uint32_t)v853) > as_f32(as_u32(v836) ^ (uint32_t)*(uint128_u *)&local_3be8[112]))) {
                                v542 = v676;
                                goto continue_b276;
                            }
                            if (!(v850 > as_f32((uint32_t)v853))) {
                                v542 = v676;
                                goto continue_b276;
                            }
                            v854 = (uint32_t)v849;
                            v855 = v_fmul32x4(v_shuffle32x4(v854, v854, 0, 0, 0, 0), *(uint128_u *)&local_3be8[144]);
                            v856 = (uint32_t)v853;
                            v778 = v_fadd32x4(v855, v652);
                            v857 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v856, v856, 0, 0, 0, 0), v686, v680), v778);
                            v858 = as_f32((uint32_t)v_shuffle64x2(v857, v857, 1, 2));
                            v652 = *(uint128_t *)&local_3be8[80];
                            if (!(0.28f > f32_max_x86(as_f32(as_u32(v858) ^ (uint32_t)*(uint128_u *)&local_3be8[112]), v858))) {
                                v655 = *(uint128_t *)&local_3be8[96];
                                v542 = v676;
                                goto continue_b276;
                            }
                            v859 = v_fmul32x4(v857, v857);
                            if (!(0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v859, v859, 0, 2, 4, 6), v_shuffle32x4(v859, v859, 1, 3, 5, 7))))) {
                                v655 = *(uint128_t *)&local_3be8[96];
                                v542 = v676;
                                goto continue_b276;
                            }
                            v860 = (uint32_t)v_select32x4(insert128(v845, (uint32_t)-(int32_t)(v846 < -0.0001f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v861 = v_shuffle32x4(v_fmul32x4(v855, v855), 0, 0, 1, 2, 7);
                            v862 = v_fadd32x4(v_shuffle32x4(v861, v861, 0, 2, 4, 6), v_shuffle32x4(v861, v861, 1, 3, 5, 7));
                            v863 = v_fadd32x4(v_shuffle32x4(v862, v862, 0, 2, 4, 6), v_shuffle32x4(v862, v862, 1, 3, 5, 7));
                            v864 = rsqrtps(v863);
                            v865 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v855, *(uint128_u *)&local_3be8[192]), v_shuffle32x4(v860, v860, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v864, v864), v863), u128(0x3f0000003f000000, 0x3f0000003f000000))), v864, v_fneg32x4(v864))), 0, 0, 1, 2, 7);
                            v866 = v_fadd32x4(v_shuffle32x4(v865, v865, 0, 2, 4, 6), v_shuffle32x4(v865, v865, 1, 3, 5, 7));
                            v867 = v_fadd32x4(v_shuffle32x4(v866, v866, 0, 2, 4, 6), v_shuffle32x4(v866, v866, 1, 3, 5, 7));
                            if (((uint8_t)(v679 & (uint32_t)v670) & 1) != 0) {
                                v655 = *(uint128_t *)&local_3be8[96];
                                v652 = *(uint128_t *)&local_3be8[80];
                            } else {
                                v868 = *(float_u *)v824;
                                v869 = 0.0f >= as_f32((uint32_t)v867);
                                if (v868 > 100000.0f) {
                                    v870 = as_f32(rsqrtss((uint32_t)v713));
                                    v871 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v713)), 0, 32) & insert128(v713, as_u32(f32_fma(f32_fma(-0.5f, v870 * v870 * as_f32((uint32_t)v713), 0.5f), v870, v870) * as_f32((uint32_t)v713)), 0, 32);
                                    *(uint32_u *)v824 = v871;
                                    v834 = *(uint32_u *)v832;
                                } else {
                                    v871 = (uint128_t)as_u32(v868);
                                }
                                if (as_f32((uint32_t)v834) > 100000.0f) {
                                    v872 = as_f32(rsqrtss((uint32_t)v689));
                                    v834 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v689)), 0, 32) & insert128(v689, as_u32(f32_fma(f32_fma(-0.5f, v872 * v872 * as_f32((uint32_t)v689), 0.5f), v872, v872) * as_f32((uint32_t)v689)), 0, 32);
                                    *(uint32_u *)v832 = v834;
                                }
                                v873 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v869, (uint128_t)v869, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - v846), 0, 32), v853, 0, 4, 2, 3), v_shuffle32x4(v847, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v853)), 0, 32), 0, 4, 2, 3));
                                v874 = v_fcmp_ugt32x4(v_fmul32x4(v_shuffle32x4(v871, v834, 0, 4, 2, 3), v_fcmp_uge32x4(v873, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v873)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                v652 = *(uint128_t *)&local_3be8[80];
                                v655 = *(uint128_t *)&local_3be8[96];
                                if ((~v_shuffle32x4(v874, v874, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                                    v542 = v676;
                                    goto continue_b276;
                                }
                            }
                            if (!(0.0f >= as_f32((uint32_t)v867))) {
                                v777 = (uint64_t)local_3708;
                                v664 = 0;
                            } else {
                                v777 = (uint64_t)local_26f8;
                                v664 = (v664 & 0xffffffffffffff00) | 1;
                            }
                            v794 = v778;
                        }
                        v875 = v777 + 36;
                        if (*(uint8_t *)v875 == 1) {
                            if ((uint8_t)v664 == 0) {
                                v655 = v652;
                            }
                            v876 = v_fsub32x4(*(uint128_t *)v777, v655);
                            v877 = v_fsub32x4(v778, v655);
                            v878 = v_shuffle32x4(v_fmul32x4(v876, v876), 0, 0, 1, 2, 7);
                            v879 = v_shuffle32x4(v_fmul32x4(v877, v877), 0, 0, 1, 2, 7);
                            v880 = v_fadd32x4(v_shuffle32x4(v878, v878, 0, 2, 4, 6), v_shuffle32x4(v878, v878, 1, 3, 5, 7));
                            v881 = v_fadd32x4(v_shuffle32x4(v879, v879, 0, 2, 4, 6), v_shuffle32x4(v879, v879, 1, 3, 5, 7));
                            v655 = *(uint128_t *)&local_3be8[96];
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v880, v880, 0, 2, 4, 6), v_shuffle32x4(v880, v880, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v881, v881, 0, 2, 4, 6), v_shuffle32x4(v881, v881, 1, 3, 5, 7))))) {
                                v542 = v676;
                                goto continue_b276;
                            }
                        }
                        *(uint8_t *)v875 = 1;
                        *(uint128_t *)v777 = v778;
                        v882 = (uint8_t)v664 != 0 ? (uint64_t)local_26f8 : (uint64_t)local_3708;
                        *(uint128_t *)(v882 + 16) = v794;
                        *(uint16_u *)(v882 + 34) = v676;
                        v542 = v676;
                    continue_b276:
                        v883 = v673 + 1;
                        v673 = v883;
                    } while ((int32_t)v541 > (uint16_t)v673);
                    v171 = *(ptr_u *)&local_3be8[72];
                    v664 = (v664 & 0xffffffffffffff00) | *(uint8_t *)&local_26e8[20];
                    v669 = (struct s_144f048e0_40 *)v171->f0x28_64;
                }
                if (((uint8_t)v664 & 1) != 0) {
                    *(uint32_u *)v650 = ((uint32_t)(v670 << 1) & 0xa) | (uint32_t)v670 | 0x10;
                    sub_144f0e340(local_3938, v648, 0);
                    sub_140088fc0(local_3938, local_26f8);
                    v884 = (void *)v669 + ((uint32_t)((uint64_t)*(uint16_u *)&local_26e8[18] * 5) << 4);
                    v885 = v884 + 0x10280;
                    v886 = v884 + 0x1028c;
                    v887 = *(uint32_u *)v886;
                    if (((uint8_t)v887 & 5) != 0) {
                        *(uint32_u *)v886 = ((v887 << 1) & 0xa) | v887;
                    }
                    sub_144f0e340(local_3938, v885, 1);
                    v888 = *(ptr_u *)local_3938;
                    if (*(uint8_t *)v888 == 1) {
                        v646 = (*(uint32_u *)v885 & 0x3fff) << 4;
                        v889 = *(uint128_t *)(v171->f0x28_64 + v646 + 448);
                        v890 = *(ptr_u *)&local_3938[8];
                        v891 = v_fsub32x4(*(uint128_t *)v890, v889);
                        v892 = v_fsub32x4(*(uint128_t *)local_26f8, v889);
                        v893 = v_shuffle32x4(v_fmul32x4(v891, v891), 0, 0, 1, 2, 7);
                        v894 = v_shuffle32x4(v_fmul32x4(v892, v892), 0, 0, 1, 2, 7);
                        v895 = v_fadd32x4(v_shuffle32x4(v893, v893, 0, 2, 4, 6), v_shuffle32x4(v893, v893, 1, 3, 5, 7));
                        v896 = v_fadd32x4(v_shuffle32x4(v894, v894, 0, 2, 4, 6), v_shuffle32x4(v894, v894, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v895, v895, 0, 2, 4, 6), v_shuffle32x4(v895, v895, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v896, v896, 0, 2, 4, 6), v_shuffle32x4(v896, v896, 1, 3, 5, 7))))) {
                            v542 = __clobbered_r8;
                            v543 = 0x3fff;
                            goto L_b329;
                        }
                        *(uint8_t *)v886 = *(uint8_t *)v886 | 0x20;
                        v543 = 0x3fff;
                    } else {
                        *(uint8_t *)v886 = *(uint8_t *)v886 | 0x20;
                        *(uint8_t *)v888 = 1;
                        v890 = *(ptr_u *)&local_3938[8];
                        v543 = __clobbered_rdx;
                    }
                    v646 = *(uint64_u *)&local_3af8[224];
                    *(uint128_t *)v890 = *(uint128_t *)local_26e8;
                    *(uint16_u *)*(uint64_u *)&local_3938[24] = v646;
                    v542 = __clobbered_r8;
                } else if (*(uint16_u *)(v648 + 16) != 0xffff || v660 == 0xffff) {
                    v543 = v660;
                } else {
                    *(uint16_u *)&local_26e8[18] = v660;
                    *(uint128_t *)local_26f8 = *(uint128_t *)((void *)v669 + ((*(uint32_u *)v648 & 0x3fff) << 4) + 448);
                    sub_144f0e340(local_3938, v648, 0);
                    sub_140088fc0(local_3938, local_26f8);
                    v646 = __clobbered_rcx;
                    v542 = __clobbered_r8;
                    v543 = (uint64_t)local_26f8;
                }
            L_b329:
                v897 = (struct s_144f048e0_40 *)v171->f0x28_64;
                if (*(uint8_t *)&local_3708[36] == 1) {
                    v898 = *(uint32_u *)v650;
                    *(uint32_u *)v650 = ((v898 << 1) & 0xa) | v898 | 0x20;
                    sub_144f0e340(local_3938, v648, 1);
                    sub_140088fc0(local_3938, local_3708);
                    v899 = (void *)v897 + ((uint32_t)((uint64_t)*(uint16_u *)&local_3708[34] * 5) << 4);
                    v900 = v899 + 0x10280;
                    v901 = v899 + 0x1028c;
                    v902 = *(uint32_u *)v901;
                    if (((uint8_t)v902 & 5) != 0) {
                        *(uint32_u *)v901 = ((v902 << 1) & 0xa) | v902;
                    }
                    sub_144f0e340(local_3938, v900, 0);
                    v903 = *(ptr_u *)local_3938;
                    if (*(uint8_t *)v903 == 1) {
                        v646 = (*(uint32_u *)(v899 + 0x10284) & 0x3fff) << 4;
                        v904 = *(uint128_t *)(v171->f0x28_64 + v646 + 448);
                        v905 = *(ptr_u *)&local_3938[8];
                        v906 = v_fsub32x4(*(uint128_t *)v905, v904);
                        v907 = v_fsub32x4(*(uint128_t *)local_3708, v904);
                        v908 = v_shuffle32x4(v_fmul32x4(v906, v906), 0, 0, 1, 2, 7);
                        v909 = v_shuffle32x4(v_fmul32x4(v907, v907), 0, 0, 1, 2, 7);
                        v910 = v_fadd32x4(v_shuffle32x4(v908, v908, 0, 2, 4, 6), v_shuffle32x4(v908, v908, 1, 3, 5, 7));
                        v911 = v_fadd32x4(v_shuffle32x4(v909, v909, 0, 2, 4, 6), v_shuffle32x4(v909, v909, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v910, v910, 0, 2, 4, 6), v_shuffle32x4(v910, v910, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v911, v911, 0, 2, 4, 6), v_shuffle32x4(v911, v911, 1, 3, 5, 7))))) {
                            v542 = __clobbered_r8;
                            v238 = (uint64_t)local_3938;
                            v543 = 0x3fff;
                            goto L_b251;
                        }
                        *(uint8_t *)v901 = *(uint8_t *)v901 | 0x10;
                        v543 = 0x3fff;
                    } else {
                        *(uint8_t *)v901 = *(uint8_t *)v901 | 0x10;
                        *(uint8_t *)v903 = 1;
                        v905 = *(ptr_u *)&local_3938[8];
                        v543 = __clobbered_rdx;
                    }
                    v646 = *(uint64_u *)&local_3af8[224];
                    *(uint128_t *)v905 = *(uint128_t *)&local_3708[16];
                    *(uint16_u *)*(uint64_u *)&local_3938[24] = v646;
                    v542 = __clobbered_r8;
                    v238 = (uint64_t)local_3938;
                } else if (*(uint16_u *)(v648 + 72) != 0xffff || v661 == 0xffff) {
                    v238 = v661;
                } else {
                    *(uint16_u *)&local_3708[34] = v661;
                    *(uint128_t *)local_3708 = *(uint128_t *)((void *)v897 + ((*(uint32_u *)v653 & 0x3fff) << 4) + 448);
                    sub_144f0e340(local_3938, v648, 1);
                    sub_140088fc0(local_3938, local_3708);
                    v646 = __clobbered_rcx;
                    v542 = __clobbered_r8;
                    v238 = v661;
                    v543 = (uint64_t)local_3708;
                }
            L_b251:
                v912 = (uint32_t)*(uint16_u *)v649 & 0xffffffef;
                *(uint16_u *)v649 = v912;
                if (*(uint8_t *)v662 != 0) {
                    if (*(uint32_u *)&local_3af8[64] > 2) {
                        v541 = *(uint32_u *)local_3af8;
                    } else if (*(uint8_t *)v665 == 0) {
                        v541 = *(uint32_u *)local_3af8;
                    } else {
                        v913 = *(uint128_t *)&local_3be8[144];
                        v914 = v_shuffle32x4(v_fmul32x4(v913, v913), 0, 0, 1, 2, 7);
                        v915 = v_fadd32x4(v_shuffle32x4(v914, v914, 0, 2, 4, 6), v_shuffle32x4(v914, v914, 1, 3, 5, 7));
                        v916 = v_fadd32x4(v_shuffle32x4(v915, v915, 0, 2, 4, 6), v_shuffle32x4(v915, v915, 1, 3, 5, 7));
                        v917 = rsqrtps(v916);
                        v918 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v917, v917), v916), u128(0x3f0000003f000000, 0x3f0000003f000000)), v917, v917);
                        v919 = v648 + 64;
                        v920 = *(float_u *)v919;
                        if (v920 > 100000.0f) {
                            v921 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v916)), 0, 32) & insert128(v918, as_u32(as_f32((uint32_t)v918) * as_f32((uint32_t)v916)), 0, 32)));
                            *(float_u *)v919 = v921;
                        } else {
                            v921 = v920;
                        }
                        v922 = v_fsub32x4(*(uint128_t *)(v648 + 48), *(uint128_u *)(v648 + 32));
                        v923 = v_shuffle32x4(v_fmul32x4(v922, v922), 0, 0, 1, 2, 7);
                        v924 = v_fadd32x4(v_shuffle32x4(v923, v923, 0, 2, 4, 6), v_shuffle32x4(v923, v923, 1, 3, 5, 7));
                        v925 = v_fadd32x4(v_shuffle32x4(v924, v924, 0, 2, 4, 6), v_shuffle32x4(v924, v924, 1, 3, 5, 7));
                        v926 = rsqrtps(v925);
                        v927 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v922, v913), v918), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v926, v926), v925), u128(0x3f0000003f000000, 0x3f0000003f000000)), v926, v926)), 0, 0, 1, 2, 7);
                        v928 = v_fadd32x4(v_shuffle32x4(v927, v927, 0, 2, 4, 6), v_shuffle32x4(v927, v927, 1, 3, 5, 7));
                        v929 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v928, v928, 0, 2, 4, 6), v_shuffle32x4(v928, v928, 1, 3, 5, 7)));
                        if (0.0f > v929) {
                            if (v921 > 0.5f) {
                                v930 = 32;
                                goto L_b267;
                            }
                        }
                        if (!(0.0f > v929)) {
                            v541 = *(uint32_u *)local_3af8;
                            goto continue_b253;
                        }
                        if (!(v921 > 0.1f)) {
                            v541 = *(uint32_u *)local_3af8;
                            goto continue_b253;
                        }
                        v931 = *(uint16_u *)(v648 + 72);
                        v932 = (uint32_t)((uint64_t)*(uint16_u *)(v648 + 16) * 5) << 4;
                        if (*(uint16_u *)(v643 + v932 + 74) != v931) {
                            v543 = v931;
                            v541 = *(uint32_u *)local_3af8;
                            goto continue_b253;
                        }
                        v930 = 128;
                        v543 = v931;
                    L_b267:
                        *(uint16_u *)v649 = v930 | v912;
                        *(uint32_u *)&local_3af8[208] = ((uint64_t)v912 & 0xffffffffffffff00) | 1;
                        v541 = *(uint32_u *)local_3af8;
                    }
                } else {
                    v541 = *(uint32_u *)local_3af8;
                }
            continue_b253:
                v933 = v645 + 1;
                v645 = v933;
            } while ((int32_t)v541 > (uint16_t)v645);
            if (((~(uint8_t)*(uint32_u *)&local_3af8[208] | (*(uint32_u *)&local_3af8[64] > 2)) & 1) != 0) {
                v226 = (struct s_144f048e0_42 *)(uint64_t)v933;
            } else {
                if ((int32_t)v541 < 1) {
                    v226 = (struct s_144f048e0_42 *)(uint64_t)v933;
                    goto L_b470;
                }
                v934 = (struct s_144f048e0_40 *)v171->f0x28_64;
                v935 = (void *)v934 + 0x10280;
                *(ptr_u *)&local_3be8[96] = v934;
                *(ptr_u *)&local_3be8[144] = (void *)v934 + 448;
                v936 = 0;
                v937 = 0;
                for (;;) {
                    v938 = v936;
                    v939 = v938 << 1;
                    v940 = *(uint16_u *)(v171->f0x8_64 + v939);
                    v543 = (uint64_t)v940 * 5;
                    v941 = (uint32_t)v543 << 4;
                    v238 = (uint64_t)v935 + v941;
                    v942 = v238 + 8;
                    v943 = *(uint16_u *)v942;
                    if (((uint8_t)v943 & 0x20) != 0) {
                        v944 = *(uint64_u *)&local_3be8[144];
                        *(uint16_u *)v942 = v943 & 0xffdf;
                        v945 = v238 + 32;
                        v946 = v238 + 48;
                        v947 = (uint64_t)*(uint16_u *)v238 & 0x3fff;
                        v948 = (uint64_t)*(uint16_u *)(v238 + 4) & 0x3fff;
                        v949 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v945, *(uint128_u *)v946), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v950 = *(uint128_t *)(v944 + ((uint32_t)v947 << 4));
                        v951 = v_fsub32x4(*(uint128_t *)(v944 + ((uint32_t)v948 << 4)), v950);
                        v952 = v_shuffle32x4(v_fmul32x4(v951, v951), 0, 0, 1, 2, 7);
                        v953 = v_fadd32x4(v_shuffle32x4(v952, v952, 0, 2, 4, 6), v_shuffle32x4(v952, v952, 1, 3, 5, 7));
                        v954 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v953, v953, 0, 2, 4, 6), v_shuffle32x4(v953, v953, 1, 3, 5, 7)));
                        if (!(v954 > 1.1920929e-7f)) {
                            v955 = 0.0f;
                        } else {
                            v956 = v_shuffle32x4(v_fmul32x4(v951, v_fsub32x4(v949, v950)), 0, 0, 1, 2, 7);
                            v957 = v_fadd32x4(v_shuffle32x4(v956, v956, 0, 2, 4, 6), v_shuffle32x4(v956, v956, 1, 3, 5, 7));
                            v955 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v957, v957, 0, 2, 4, 6), v_shuffle32x4(v957, v957, 1, 3, 5, 7))) / v954;
                        }
                        v958 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                        v959 = v958->f0x1b4_32;
                        if (v959 == v958->f0x1b0_32) {
                            v960 = (v944 & 0xffffffffffff0000) | 0xffff;
                            v961 = v959;
                        } else {
                            v962 = *(uint64_u *)((void *)v934 + (v947 << 3) + 8648);
                            v963 = *(uint64_u *)((void *)v934 + (v948 << 3) + 8648);
                            v964 = v959 + 1;
                            v958->f0x1b4_32 = v964;
                            *(uint128_t *)((void *)v958 + ((uint64_t)v959 << 4) + 448) = v949;
                            v965 = v958->f0x21c4_32;
                            v958->f0x21c4_32 = v965 + 1;
                            *(uint64_u *)((void *)v958 + ((uint64_t)v965 << 3) + 8648) = v_fmuladd32x4(v_fsub32x4(v963, v962), v_shuffle32x4((uint128_t)as_u32(v955), (uint128_t)as_u32(v955), 0, 0, 0, 0), v962);
                            v960 = v959;
                            v961 = v964;
                        }
                        *(uint32_u *)&local_3be8[224] = v937;
                        if (v961 <= (uint16_t)v960) {
                            v542 = 0xffff;
                        } else {
                            v966 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                            v967 = v966->f0x10274_32;
                            if (v967 == v966->f0x10270_32) {
                                v542 = 0xffff;
                            } else {
                                *(uint64_u *)&local_3be8[80] = v967;
                                *(uint32_u *)&local_3be8[112] = v960;
                                if (v940 > 510) {
                                    v542 = 0xffff;
                                } else {
                                    v968 = (void *)v966 + 0x10280;
                                    v969 = (void *)v958 + 448;
                                    v970 = (void *)v966 + v941;
                                    v971 = v970 + 0x10280;
                                    v972 = 0;
                                    do {
                                        v973 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + (v972 << 1));
                                        if (v973 == v940) goto continue_b404;
                                        v974 = ((uint32_t)((uint64_t)v973 * 5) << 4) + (uint64_t)v968;
                                        v975 = (void *)(v974 + 16);
                                        v976 = *(uint16_u *)v975 == v940;
                                        if (v976) {
                                            *(uint16_u *)v975 = 0xffff;
                                        }
                                        v977 = (void *)(v974 + 72);
                                        v978 = *(uint16_u *)v977;
                                        v979 = v978 == v940;
                                        if (v979) {
                                            *(uint16_u *)v977 = 0xffff;
                                        }
                                        if (v976) {
                                            v980 = (void *)(v974 + 10);
                                            if (*(uint8_t *)v980 == 1) {
                                                *(uint8_t *)v980 = 0;
                                                *(uint128_t *)(v974 + 32) = *(uint128_t *)(v969 + (((uint32_t)*(uint16_u *)v974 & 0x3fff) << 4));
                                            }
                                        }
                                        if (v979) {
                                            v981 = (void *)(v974 + 11);
                                            if (*(uint8_t *)v981 != 1) {
                                                v982 = v978;
                                            } else {
                                                *(uint8_t *)v981 = 0;
                                                v982 = ((uint32_t)*(uint16_u *)(v974 + 4) & 0x3fff) << 4;
                                                *(uint128_t *)(v974 + 48) = *(uint128_t *)(v969 + v982);
                                            }
                                        } else {
                                            v982 = v978;
                                        }
                                        v983 = (void *)(v974 + 18);
                                        if (*(uint16_u *)v983 == v940) {
                                            v982 = *(uint64_u *)&local_3be8[80];
                                            *(uint16_u *)v983 = v982;
                                        }
                                        if (v973 == *(uint16_u *)(v970 + 0x10292)) {
                                            v937 = (v982 & 0xffffffffffffff00) | 1;
                                        } else {
                                            v937 = (v982 & 0xffffffffffffff00) | (uint8_t)(v973 == *(uint16_u *)(v970 + 0x102ca));
                                        }
                                        if ((uint8_t)v937 != 0) {
                                            v984 = (void *)(v974 + 8);
                                            *(uint8_t *)v984 = *(uint8_t *)v984 | 0x10;
                                        }
                                    continue_b404:
                                        v972 = v972 + 1;
                                    } while (v541 != v972);
                                    v985 = *(uint64_u *)&local_3be8[80];
                                    v986 = v970 + 0x102a0;
                                    *(uint64_u *)v986 = 0x7f8000007f800000;
                                    *(uint64_u *)(v986 + 8) = 0x7f8000007f800000;
                                    *(uint16_u *)(v970 + 0x1028a) = 0;
                                    *(uint16_u *)(v970 + 0x10290) = 0xffff;
                                    v987 = v970 + 0x102b0;
                                    *(uint64_u *)v987 = 0x7f8000007f800000;
                                    *(uint64_u *)(v987 + 8) = 0x7f8000007f800000;
                                    *(uint16_u *)(v970 + 0x102c8) = 0xffff;
                                    *(uint64_u *)(v970 + 0x102c0) = 0x7f7fffff7f7fffff;
                                    v988 = v970 + 0x10288;
                                    *(uint8_t *)v988 = *(uint8_t *)v988 | 0x10;
                                    v989 = v970 + 0x1028d;
                                    *(uint8_t *)v989 = *(uint8_t *)v989 | 0x40;
                                    v966->f0x10274_32 = v985 + 1;
                                    v990 = *(ptr_u *)&local_3be8[72];
                                    v991 = *(v256_u *)v971;
                                    v992 = *(v256_u *)v986;
                                    v993 = v968 + v985 * 80;
                                    *(v256_u *)(v993 + 48) = *(v256_u *)v987;
                                    *(v256_u *)(v993 + 32) = v992;
                                    *(v256_u *)v993 = v991;
                                    v994 = (void *)v990->f0x8_64;
                                    v995 = v990->f0x4_32;
                                    v996 = v994 + ((uint64_t)v995 << 1);
                                    if (v995 == v938) {
                                        v997 = v995;
                                        v998 = *(ptr_u *)&local_3be8[72];
                                    } else {
                                        v999 = v994 + v939;
                                        v1000 = *(uint16_u *)(v994 + ((uint64_t)(v995 - 1) << 1));
                                        *(ptr_u *)&local_3be8[160] = v999;
                                        v1001 = (uint64_t)v996 - (uint64_t)v999 - 2;
                                        *(uint16_u *)v996 = v1000;
                                        memmove(v996 - v1001, v999, v1001);
                                        v998 = *(ptr_u *)&local_3be8[72];
                                        v997 = v998->f0x4_32;
                                        v996 = *(ptr_u *)&local_3be8[160];
                                        v937 = __clobbered_r11;
                                    }
                                    v542 = *(uint64_u *)&local_3be8[80];
                                    v998->f0x4_32 = v997 + 1;
                                    v1002 = *(uint32_u *)&local_3be8[112];
                                    *(uint16_u *)v996 = v542;
                                    *(uint16_u *)(v970 + 0x102ca) = v542;
                                    *(uint16_u *)(v993 + 18) = v940;
                                    v1003 = v970 + 0x10284;
                                    v1004 = v1002 & 0x3fff;
                                    *(uint16_u *)v1003 = ((uint32_t)*(uint16_u *)v1003 & 0xffffc000) | v1004;
                                    v1005 = v970 + 0x10286;
                                    *(uint8_t *)v1005 = *(uint8_t *)v1005 | 1;
                                    *(uint16_u *)v993 = ((uint32_t)*(uint16_u *)v993 & 0xffffc000) | v1004;
                                    v1006 = v993 + 2;
                                    *(uint8_t *)v1006 = *(uint8_t *)v1006 | 1;
                                    v543 = v1004;
                                    v541 = v541 + 1;
                                }
                                v934 = *(ptr_u *)&local_3be8[96];
                            }
                        }
                        if (v934->f0x10274_32 <= (uint16_t)v542) {
                            v171 = *(ptr_u *)&local_3be8[72];
                            v937 = *(uint32_u *)&local_3be8[224];
                            v1007 = *(uint128_t *)(v171->f0x28_64 + 208);
                            v1008 = v_fsub32x4(v1007, *(uint128_u *)v945);
                            v1009 = v_fsub32x4(v1007, *(uint128_u *)v946);
                            v1010 = v_shuffle32x4(v_fmul32x4(v1008, v1008), 0, 0, 1, 2, 7);
                            v1011 = v_shuffle32x4(v_fmul32x4(v1009, v1009), 0, 0, 1, 2, 7);
                            v1012 = v_fadd32x4(v_shuffle32x4(v1010, v1010, 0, 2, 4, 6), v_shuffle32x4(v1010, v1010, 1, 3, 5, 7));
                            v1013 = v_fadd32x4(v_shuffle32x4(v1011, v1011, 0, 2, 4, 6), v_shuffle32x4(v1011, v1011, 1, 3, 5, 7));
                            v1014 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1013, v1013, 0, 2, 4, 6), v_shuffle32x4(v1013, v1013, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1012, v1012, 0, 2, 4, 6), v_shuffle32x4(v1012, v1012, 1, 3, 5, 7)));
                            *(uint128_t *)(v238 + ((uint32_t)v1014 << 4) + 32) = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            *(uint8_t *)(v238 + v1014 + 10) = 0;
                            *(uint16_u *)(v1014 ? v238 + 72 : v238 + 16) = 0xffff;
                            v543 = v1014;
                            goto continue_b394;
                        }
                        v937 = (v937 & 0xffffffffffffff00) | 1;
                    } else if ((int8_t)v943 < 0) {
                        v1015 = v238 + 16;
                        v1016 = *(uint16_u *)v1015;
                        if (v541 > v1016) {
                            v1017 = v238 + 72;
                            v1018 = *(uint16_u *)v1017;
                            if (v541 > v1018) {
                                v542 = (uint32_t)((uint64_t)v1016 * 5) << 4;
                                v1019 = v935 + v542;
                                v1020 = v1019 + 72;
                                if (*(uint16_u *)v1020 == v940) {
                                    v543 = ((uint32_t)((uint64_t)v1018 * 5) << 4) + (uint64_t)v935;
                                    v1021 = v543 + 16;
                                    if (*(uint16_u *)v1021 == v940) {
                                        v1022 = *(ptr_u *)&local_3be8[144];
                                        v542 = (((uint32_t)*(uint16_u *)(v1019 + 4) & 0x3fff) << 4) + (uint64_t)v1022;
                                        *(uint128_t *)(v1019 + 48) = *(uint128_t *)v542;
                                        *(uint8_t *)(v1019 + 11) = 0;
                                        *(uint16_u *)v1020 = v1018;
                                        v1023 = v1019 + 12;
                                        *(uint8_t *)v1023 = *(uint8_t *)v1023 & 0xfd;
                                        *(uint128_t *)(v543 + 32) = *(uint128_t *)v542;
                                        *(uint8_t *)(v543 + 10) = 0;
                                        *(uint16_u *)v1021 = v1016;
                                        v1024 = v543 + 12;
                                        *(uint8_t *)v1024 = *(uint8_t *)v1024 & 0xfd;
                                        *(uint128_t *)(v238 + 32) = *(uint128_t *)(v1022 + (((uint32_t)*(uint16_u *)v238 & 0x3fff) << 4));
                                        *(uint8_t *)(v238 + 10) = 0;
                                        v1025 = *(uint16_u *)(v238 + 74);
                                        *(uint16_u *)v1015 = *(uint16_u *)(v238 + 18);
                                        *(uint128_t *)(v238 + 48) = *(uint128_t *)(v1022 + (((uint32_t)*(uint16_u *)(v238 + 4) & 0x3fff) << 4));
                                        *(uint8_t *)(v238 + 11) = 0;
                                        *(uint16_u *)v1017 = v1025;
                                        v1026 = v238 + 12;
                                        *(uint8_t *)v1026 = *(uint8_t *)v1026 & 0xfd;
                                    }
                                    v171 = *(ptr_u *)&local_3be8[72];
                                    v934 = *(ptr_u *)&local_3be8[96];
                                    goto continue_b394;
                                }
                            }
                        }
                    }
                    v171 = *(ptr_u *)&local_3be8[72];
                continue_b394:
                    v1027 = (uint32_t)v936 + 1;
                    if ((int32_t)v541 <= (uint16_t)v1027) goto continue_144f08a3f;
                    v936 = v1027;
                }
            }
        L_b437:
            if ((int32_t)v541 >= 1) {
                v1028 = (struct s_144f048e0_40 *)v171->f0x28_64;
                v1029 = (void *)v1028 + 0x10280;
                v1030 = (v238 & 0xffffffffffff0000) | 1;
                for (;;) {
                    v1031 = *(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8);
                    v1032 = *(uint16_u *)(v1031 + ((uint64_t)(uint16_t)(v1030 - 1) << 1));
                    v226 = (struct s_144f048e0_42 *)(uint64_t)((uint32_t)((uint64_t)v1032 * 5) << 4);
                    v1033 = v1029 + (uint64_t)v226;
                    if ((*(uint32_u *)((void *)v1033 + 12) & 3) != 1) goto continue_b456;
                    if (*(uint8_t *)((void *)v1033 + 10) == 0) {
                        v1034 = *(uint16_u *)((void *)v1033 + 16);
                        v1035 = v1028->f0x10274_32;
                        if (v1035 <= v1034) {
                            v1031 = v1035;
                        } else {
                            v1036 = v1029 + ((uint32_t)((uint64_t)v1034 * 5) << 4);
                            if (*(uint8_t *)(v1036 + 10) != 1) {
                                v1031 = v1035;
                            } else {
                                v1037 = v1036 + 16;
                                v1038 = *(uint16_u *)v1037;
                                if ((int32_t)v1035 <= v1038) {
                                    v1031 = v1035;
                                } else if (*(uint16_u *)(v1036 + 72) != v1032) {
                                    v1031 = v1035;
                                } else {
                                    v1039 = v1029 + ((uint32_t)((uint64_t)v1038 * 5) << 4);
                                    if (*(uint16_u *)(v1039 + 72) != v1034) {
                                        v1031 = v1035;
                                    } else {
                                        sub_14008c830(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40), local_3708, v1033, 0, v1039, local_3938, local_3768);
                                        v1040 = *(uint128_t *)local_3708;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1040 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                            v1041 = *(uint32_u *)local_3938;
                                            v1042 = *(uint32_u *)local_3768;
                                            v1043 = *(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)v1033 & 0x3fff) << 3) + 8648);
                                            v1044 = *(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)v1039 & 0x3fff) << 3) + 8648);
                                            v1045 = *(ptr_u *)&local_3be8[72];
                                            v1046 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)&v1033->f0x4_32 & 0x3fff) << 3) + 8648), v1043), v_shuffle32x4(v1041, v1041, 0, 0, 0, 0), v1043);
                                            v1047 = *(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)(v1039 + 4) & 0x3fff) << 3) + 8648);
                                            *(uint16_u *)&local_26e8[16] = 255;
                                            *(uint8_t *)&local_26e8[20] = 1;
                                            *(uint128_t *)local_26f8 = v_fadd32x4(v_shuffle32x4(v1046, v1046, 0, 1, -1, 4), v1040);
                                            v1048 = v_fmuladd32x4(v_fsub32x4(v1047, v1044), v_shuffle32x4(v1042, v1042, 0, 0, 0, 0), v1044);
                                            *(uint128_t *)local_26e8 = v_fadd32x4(v_shuffle32x4(v1048, v1048, 0, 1, -1, 4), v1040);
                                            *(uint16_u *)&local_26e8[18] = *(uint16_u *)v1037;
                                            sub_14008c510(v1045->f0x28_64, v1032, local_26f8, 0, v1033);
                                        }
                                        v1031 = __clobbered_rcx;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)((void *)v1033 + 11) != 0) {
                        v226 = v1033;
                        goto continue_b456;
                    }
                    v1049 = *(uint16_u *)((void *)v1033 + 72);
                    v1050 = v1028->f0x10274_32;
                    if (v1050 <= v1049) {
                        v1031 = v1050;
                        v226 = v1033;
                        goto continue_b456;
                    }
                    v1051 = v1029 + ((uint32_t)((uint64_t)v1049 * 5) << 4);
                    if (*(uint8_t *)(v1051 + 11) != 1) {
                        v1031 = v1050;
                        v226 = v1033;
                        goto continue_b456;
                    }
                    v1052 = v1051 + 72;
                    v1053 = *(uint16_u *)v1052;
                    if ((int32_t)v1050 <= v1053 || *(uint16_u *)(v1051 + 16) != v1032) {
                        v1031 = v1050;
                        v226 = v1033;
                        goto continue_b456;
                    }
                    v1054 = v1029 + ((uint32_t)((uint64_t)v1053 * 5) << 4);
                    if (*(uint16_u *)(v1054 + 16) != v1049) {
                        v1031 = v1050;
                        v226 = v1033;
                        goto continue_b456;
                    }
                    sub_14008c830(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40), local_3708, v1033, 1, v1054, local_3938, local_3768);
                    v1055 = *(uint128_t *)local_3708;
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1055 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v1056 = *(uint32_u *)local_3938;
                        v1057 = *(uint32_u *)local_3768;
                        v1058 = *(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)v1033 & 0x3fff) << 3) + 8648);
                        v1059 = *(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)v1054 & 0x3fff) << 3) + 8648);
                        v1060 = *(ptr_u *)&local_3be8[72];
                        v1061 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)&v1033->f0x4_32 & 0x3fff) << 3) + 8648), v1058), v_shuffle32x4(v1056, v1056, 0, 0, 0, 0), v1058);
                        v1062 = *(uint64_u *)((void *)v1028 + ((uint64_t)((uint32_t)*(uint16_u *)(v1054 + 4) & 0x3fff) << 3) + 8648);
                        *(uint16_u *)&local_26e8[16] = 255;
                        *(uint8_t *)&local_26e8[20] = 1;
                        *(uint128_t *)local_26f8 = v_fadd32x4(v_shuffle32x4(v1061, v1061, 0, 1, -1, 4), v1055);
                        v1063 = v_fmuladd32x4(v_fsub32x4(v1062, v1059), v_shuffle32x4(v1057, v1057, 0, 0, 0, 0), v1059);
                        *(uint128_t *)local_26e8 = v_fadd32x4(v_shuffle32x4(v1063, v1063, 0, 1, -1, 4), v1055);
                        *(uint16_u *)&local_26e8[18] = *(uint16_u *)v1052;
                        sub_14008c510(v1060->f0x28_64, v1032, local_26f8, 1, v1033);
                    }
                    v1031 = __clobbered_rcx;
                    v226 = v1033;
                continue_b456:
                    v238 = (uint32_t)v1030 + 1;
                    if ((int32_t)v541 > (uint16_t)v1030) {
                        v1030 = v238;
                    } else {
                        break;
                    }
                }
                v171 = *(ptr_u *)&local_3be8[72];
                v1064 = v171->f0x28_64 + 448;
                v1065 = (v1031 & 0xffffffffffff0000) | 1;
                for (;;) {
                    v1066 = *(uint16_u *)(v171->f0x8_64 + ((uint64_t)(uint16_t)(v1065 - 1) << 1));
                    v1067 = v1029 + ((uint32_t)((uint64_t)v1066 * 5) << 4);
                    v1068 = v1067 + 10;
                    if (*(uint8_t *)v1068 != 1) goto continue_b469;
                    v1069 = v1067 + 11;
                    if (*(uint8_t *)v1069 != 1) goto continue_b469;
                    v1070 = (void *)(v1064 + (((uint32_t)*(uint16_u *)(v1067 + 4) & 0x3fff) << 4));
                    v1071 = (void *)(v1064 + (((uint32_t)*(uint16_u *)v1067 & 0x3fff) << 4));
                    v1072 = v_fsub32x4(*(uint128_t *)v1070, *(uint128_u *)v1071);
                    v1073 = v_shuffle32x4(v_fmul32x4(v1072, v1072), 0, 0, 1, 2, 7);
                    v1074 = v_fadd32x4(v_shuffle32x4(v1073, v1073, 0, 2, 4, 6), v_shuffle32x4(v1073, v1073, 1, 3, 5, 7));
                    v1075 = v_fadd32x4(v_shuffle32x4(v1074, v1074, 0, 2, 4, 6), v_shuffle32x4(v1074, v1074, 1, 3, 5, 7));
                    v1076 = rsqrtps(v1075);
                    v1077 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1076, v1076), v1075), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1076, v1076);
                    v1078 = v1067 + 64;
                    v1079 = *(float_u *)v1078;
                    if (v1079 > 100000.0f) {
                        v1079 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1075)) & as_u32(as_f32((uint32_t)v1077) * as_f32((uint32_t)v1075)));
                        *(float_u *)v1078 = v1079;
                    }
                    v1080 = v1067 + 48;
                    v1081 = v1067 + 32;
                    v1082 = v_fsub32x4(*(uint128_t *)v1080, *(uint128_u *)v1081);
                    v1083 = v_shuffle32x4(v_fmul32x4(v1082, v1082), 0, 0, 1, 2, 7);
                    v1084 = v_fadd32x4(v_shuffle32x4(v1083, v1083, 0, 2, 4, 6), v_shuffle32x4(v1083, v1083, 1, 3, 5, 7));
                    v1085 = v_fadd32x4(v_shuffle32x4(v1084, v1084, 0, 2, 4, 6), v_shuffle32x4(v1084, v1084, 1, 3, 5, 7));
                    v1086 = rsqrtps(v1085);
                    v1087 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v1082, v1072), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1086, v1086), v1085), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1086, v1086)), v1077), 0, 0, 1, 2, 7);
                    v1088 = v_fadd32x4(v_shuffle32x4(v1087, v1087, 0, 2, 4, 6), v_shuffle32x4(v1087, v1087, 1, 3, 5, 7));
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1088, v1088, 0, 2, 4, 6), v_shuffle32x4(v1088, v1088, 1, 3, 5, 7)))) || v1079 > 0.5f) goto continue_b469;
                    v1089 = v1067 + 16;
                    v1090 = *(uint16_u *)v1089;
                    v1091 = v1067 + 72;
                    v1092 = *(uint16_u *)v1091;
                    v1093 = v1029 + ((uint32_t)((uint64_t)v1090 * 5) << 4);
                    if (*(uint16_u *)(v1093 + 16) != v1092) goto continue_b469;
                    v1094 = v1093 + 72;
                    if (*(uint16_u *)v1094 != v1066) goto continue_b469;
                    v1095 = ((uint32_t)((uint64_t)v1092 * 5) << 4) + (uint64_t)v1029;
                    if (*(uint16_u *)(v1095 + 72) != v1090) goto continue_b469;
                    v1096 = (void *)(v1095 + 16);
                    if (*(uint16_u *)v1096 == v1066) {
                        v1097 = *(uint16_u *)(v1093 + 4);
                        *(uint8_t *)(v1093 + 11) = 0;
                        *(uint16_u *)v1094 = *(uint16_u *)(v1093 + 74);
                        *(uint128_t *)(v1093 + 48) = *(uint128_t *)(v1064 + ((v1097 & 0x3fff) << 4));
                        v1098 = v1093 + 12;
                        *(uint8_t *)v1098 = *(uint8_t *)v1098 & 0xdd;
                        v1099 = *(uint16_u *)v1095;
                        *(uint8_t *)(v1095 + 10) = 0;
                        *(uint16_u *)v1096 = *(uint16_u *)(v1095 + 18);
                        *(uint128_t *)(v1095 + 32) = *(uint128_t *)(v1064 + ((v1099 & 0x3fff) << 4));
                        v1100 = (void *)(v1095 + 12);
                        *(uint8_t *)v1100 = *(uint8_t *)v1100 & 0xed;
                        *(uint8_t *)v1068 = 0;
                        *(uint16_u *)v1089 = *(uint16_u *)(v1067 + 18);
                        *(uint128_t *)v1081 = *(uint128_t *)v1071;
                        v1101 = v1067 + 12;
                        v1102 = *(uint32_u *)v1101;
                        *(uint32_u *)v1101 = v1102 & 0xffffffed;
                        *(uint8_t *)v1069 = 0;
                        *(uint16_u *)v1091 = *(uint16_u *)(v1067 + 74);
                        *(uint128_t *)v1080 = *(uint128_t *)v1070;
                        *(uint32_u *)v1101 = v1102 & 0xffffffcd;
                    }
                continue_b469:
                    v171 = *(ptr_u *)&local_3be8[72];
                    if ((int32_t)v541 > (uint16_t)v1065) {
                        v1065 = (uint32_t)v1065 + 1;
                    } else {
                        v543 = 0x3fff;
                        break;
                    }
                }
            }
        }
    L_b470:
        v1103 = v171->f0x4_32;
        v1104 = (int32_t)v541 < 255 ? v541 : 255;
        if (v1103 < v1104 && v171->f0x0_32 < v1104) {
            if (v1103 != 0) {
                memcpy(0, v171->f0x8_64, (uint64_t)v1103 << 1);
                v543 = __clobbered_rdx;
            }
            v171->f0x0_32 = v1104;
        }
        v171->f0x4_32 = v1104;
        if (v541 == 0) {
            v1105 = v1104;
        } else {
            v1106 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v1107 = v1106->f0x10274_32;
            v1108 = (void *)v1106 + 0x10280;
            v1109 = (void *)v1106 + 448;
            v1110 = (uint64_t)v1104 + 1;
            v1111 = -((uint64_t)v1104 << 1);
            do {
                v1112 = v1110 << 1;
                v1113 = *(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + v1112;
                v1114 = (void *)(v1113 - 4);
                v226 = v1108 + ((uint32_t)((uint64_t)*(uint16_u *)v1114 * 5) << 4);
                v1115 = (void *)v226 + 18;
                v1116 = *(uint16_u *)v1115;
                v1117 = v1116 == 0xffff;
                v543 = (v543 & 0xffffffffffffff00) | v1117;
                if (((v1107 > v1116) | v1117) == 0) {
                    if ((*(uint8_t *)((void *)v226 + 2) & 1) == 0) {
                        *(uint16_u *)v1115 = 0xffff;
                    } else {
                        v238 = *(uint64_u *)&local_3be8[72];
                        v1118 = v238 + 4;
                        memmove(v1114, v1113 - 2, v1111 + ((uint64_t)*(uint32_u *)v1118 << 1));
                        *(uint32_u *)v1118 = *(uint32_u *)v1118 - 1;
                        v543 = __clobbered_rdx;
                    }
                }
                v1119 = (void *)v226 + 74;
                v1120 = *(uint16_u *)v1119;
                if (((v1107 > v1120) | (v1120 == 0xffff)) == 0) {
                    if ((*(uint8_t *)((void *)v226 + 6) & 1) == 0) {
                        *(uint16_u *)v1119 = 0xffff;
                    } else {
                        v238 = *(uint64_u *)&local_3be8[72];
                        v1121 = v238 + 4;
                        v1122 = *(uint64_u *)(v238 + 8) + v1112;
                        memmove(v1122 - 4, v1122 - 2, v1111 + ((uint64_t)*(uint32_u *)v1121 << 1));
                        *(uint32_u *)v1121 = *(uint32_u *)v1121 - 1;
                        v543 = __clobbered_rdx;
                    }
                }
                v1123 = (void *)v226 + 16;
                v1124 = *(uint16_u *)v1123;
                v1125 = (v1107 > v1124) | (v1124 == 0xffff);
                v1126 = (void *)v226 + 10;
                if (*(uint8_t *)v1126 != 1) {
                    if (v1125 == 0) {
                        *(uint16_u *)v1123 = *(uint16_u *)v1115;
                    }
                } else if (v1125 == 0) {
                    v1127 = *(uint16_u *)v226;
                    *(uint8_t *)v1126 = 0;
                    *(uint16_u *)v1123 = *(uint16_u *)v1115;
                    *(uint128_t *)((void *)v226 + 32) = *(uint128_t *)(v1109 + ((v1127 & 0x3fff) << 4));
                    v1128 = (void *)v226 + 12;
                    *(uint8_t *)v1128 = *(uint8_t *)v1128 & 0xed;
                }
                v1129 = (void *)v226 + 72;
                v1130 = *(uint16_u *)v1129;
                v1131 = (v1107 > v1130) | (v1130 == 0xffff);
                if (*(uint8_t *)((void *)v226 + 11) != 1) {
                    if (v1131 == 0) {
                        *(uint16_u *)v1129 = *(uint16_u *)v1119;
                    }
                } else if (v1131 == 0) {
                    v1132 = *(uint16_u *)v226;
                    *(uint8_t *)v1126 = 0;
                    *(uint16_u *)v1123 = *(uint16_u *)v1115;
                    *(uint128_t *)((void *)v226 + 32) = *(uint128_t *)(v1109 + ((v1132 & 0x3fff) << 4));
                    v1133 = (void *)v226 + 12;
                    *(uint8_t *)v1133 = *(uint8_t *)v1133 & 0xed;
                }
                v1110 = v1110 - 1;
                v1111 = v1111 + 2;
            } while (v1110 > 1);
            v171 = *(ptr_u *)&local_3be8[72];
            v1105 = v171->f0x4_32;
        }
        *(uint32_u *)local_3af8 = v1105;
        if ((int32_t)v1105 < 1) {
            sub_14008a370(v171, v1105, 0);
            sub_14008a370(v171, v1105, 1);
            v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
        } else {
            v1135 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v1136 = (void *)v1135 + 0x10280;
            *(ptr_u *)&local_3be8[80] = v1135;
            v1137 = (v543 & 0xffffffffffff0000) | 1;
            for (;;) {
                v1138 = v1136 + ((uint32_t)((uint64_t)*(uint16_u *)(v171->f0x8_64 + ((uint64_t)(uint16_t)(v1137 - 1) << 1)) * 5) << 4);
                v1139 = v1138 + 12;
                v1140 = *(uint32_u *)v1139;
                if (!((v1140 >> 14) & 1)) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                if (*(uint8_t *)(v1138 + 10) == 1) {
                    v1142 = *(uint16_u *)(v1138 + 16);
                    v1143 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 0x10274);
                    if (*(uint8_t *)(v1138 + 11) == 0) {
                        if (v1143 <= v1142) {
                            v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                            goto continue_b500;
                        }
                    } else {
                        v1144 = *(uint16_u *)(v1138 + 72);
                        if (v1143 <= v1142) {
                            if (v1143 <= v1144) {
                                v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                                goto continue_b500;
                            }
                            v1145 = v1144;
                            v1146 = v1143;
                            goto L_b508;
                        }
                        if (v1143 > v1144) {
                            v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                            goto continue_b500;
                        }
                    }
                    *(uint32_u *)&local_3be8[160] = 1;
                    *(uint32_u *)&local_3be8[96] = 0;
                    v1147 = v1142;
                    v1148 = 16;
                    v1149 = 10;
                    v1146 = v1143;
                    v226 = (struct s_144f048e0_42 *)(((uint64_t)v226 & 0xffffffffffffff00) | 1);
                    v238 = 0;
                    goto L_b511;
                }
                if (*(uint8_t *)(v1138 + 11) != 1) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                v1150 = *(uint16_u *)(v1138 + 72);
                v1151 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 0x10274);
                if (v1151 <= v1150) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                v1145 = v1150;
                v1146 = v1151;
            L_b508:
                *(uint32_u *)&local_3be8[96] = 1;
                *(uint32_u *)&local_3be8[160] = 0;
                v1147 = v1145;
                v1148 = 72;
                v1149 = 11;
                v226 = NULL;
                v238 = (v238 & 0xffffffffffffff00) | 1;
            L_b511:
                *(uint64_u *)&local_3be8[112] = v1148;
                v1152 = ((uint32_t)((uint64_t)v1147 * 5) << 4) + (uint64_t)v1136;
                if (*(uint8_t *)(v1149 + v1152) != 1) {
                    v1153 = 0;
                } else {
                    v1153 = (int32_t)v1146 > *(uint16_u *)(v1152 + v1148);
                }
                v1154 = (uint8_t)(uint64_t)v226;
                if (*(uint8_t *)(v1152 + v1154 + 10) != 1) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                v1155 = (uint8_t)(uint64_t)v226 != 0;
                v1156 = v1155 ? (uint64_t)72 : 16;
                if ((v1153 | ((int32_t)v1146 <= *(uint16_u *)(v1152 + v1156))) != 0) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                v1157 = (uint8_t)v238 != 0 ? (uint64_t)74 : 18;
                v1158 = *(uint16_u *)(v1138 + v1157);
                *(uint64_u *)&local_3be8[144] = v1158;
                v1105 = v1105;
                if (v1146 <= v1158) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                *(uint64_u *)&local_3be8[224] = v1149;
                v1159 = *(uint16_u *)(v1152 + v1157);
                *(uint64_u *)&local_3be8[208] = v1157;
                v1160 = *(uint64_u *)&local_3be8[208];
                *(uint64_u *)&local_3be8[192] = v1159;
                v1161 = *(uint64_u *)&local_3be8[224];
                if (v1146 <= v1159) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                v1162 = (uint32_t)(uint64_t)v226;
                v1163 = (uint8_t)v238;
                v1164 = *(ptr_u *)&local_3be8[80];
                v1165 = v1163 << 2;
                *(uint64_u *)&local_3af8[48] = v1163;
                v1166 = (struct s_144f048e0_42 *)(uint64_t)(((uint32_t)*(uint16_u *)(v1138 + v1165) & 0x3fff) << 4);
                v1167 = *(uint128_t *)(v1164 + (uint64_t)v1166 + 448);
                v1168 = *(uint128_t *)(*(uint64_u *)&local_3be8[80] + (((uint32_t)*(uint16_u *)(v1152 + v1165) & 0x3fff) << 4) + 448);
                v1169 = v_fsub32x4(v1167, v1168);
                v1170 = v_fmul32x4(v1169, v1169);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1170, v1170, 0, 2, 4, 6), v_shuffle32x4(v1170, v1170, 1, 3, 5, 7))) > 0.040000003f) {
                    v238 = v1162;
                    v226 = v1166;
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                    goto continue_b500;
                }
                v1171 = (struct s_144f048e0_42 *)(uint64_t)((uint32_t)(*(uint64_u *)&local_3be8[144] * 5) << 4);
                v1172 = (uint64_t)v1136 + (uint64_t)v1171;
                if ((*(uint8_t *)(v1172 + 13) & 0x40) == 0) {
                    v238 = v1162;
                    v226 = v1171;
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1140;
                } else {
                    v1173 = *(uint64_u *)&local_3be8[112];
                    *(uint8_t *)(v1138 + v1161) = 0;
                    *(uint16_u *)(v1138 + v1173) = *(uint64_u *)&local_3be8[144];
                    v1174 = (uint32_t)*(uint64_u *)&local_3af8[48] << 4;
                    v1175 = v1154 + 10;
                    v1176 = ~((uint32_t)16 << ((uint8_t)*(uint32_u *)&local_3be8[96] & 0x1f));
                    *(uint128_t *)(v1138 + v1174 + 32) = v1167;
                    *(uint64_u *)&local_3be8[96] = v1175;
                    *(uint32_u *)v1139 = v1176 & v1140 & 0xfffffffd;
                    v1177 = *(uint64_u *)&local_3be8[192];
                    *(uint8_t *)(v1172 + v1175) = 0;
                    v238 = v1155 ? (uint64_t)74 : 18;
                    v1178 = (uint32_t)(uint8_t)(uint64_t)v226 << 4;
                    *(uint16_u *)(v1172 + v1156) = *(uint16_u *)(v1172 + v238);
                    v1179 = *(uint32_u *)&local_3be8[160];
                    *(uint128_t *)(v1172 + v1178 + 32) = v1167;
                    v1180 = ((uint32_t)16 << (v1179 & 0x1f)) ^ 0xfffffffd;
                    v1181 = v1172 + 12;
                    *(uint32_u *)v1181 = *(uint32_u *)v1181 & v1180;
                    *(uint8_t *)(v1152 + v1161) = 0;
                    *(uint16_u *)(v1152 + *(uint64_u *)&local_3be8[112]) = *(uint16_u *)(v1152 + v1160);
                    *(uint128_t *)(v1152 + v1174 + 32) = v1168;
                    v1182 = *(uint64_u *)&local_3be8[96];
                    v1183 = (void *)(v1152 + 12);
                    *(uint32_u *)v1183 = v1176 & *(uint32_u *)v1183 & 0xfffffffd;
                    v1184 = v1136 + ((uint32_t)(v1177 * 5) << 4);
                    *(uint8_t *)(v1184 + v1182) = 0;
                    *(uint16_u *)(v1184 + v1156) = *(uint16_u *)(v1184 + v238);
                    *(uint128_t *)(v1184 + v1178 + 32) = v1168;
                    v1185 = v1184 + 12;
                    *(uint32_u *)v1185 = *(uint32_u *)v1185 & v1180;
                    v226 = NULL;
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1180;
                }
            continue_b500:
                v171 = *(ptr_u *)&local_3be8[72];
                if ((int32_t)v1105 > (uint16_t)v1137) {
                    v1137 = (uint32_t)v1137 + 1;
                } else {
                    break;
                }
            }
            v1186 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v1187 = (void *)v1186 + 0x10280;
            v1188 = ((uint64_t)v226 & 0xffffffffffff0000) | 1;
            for (;;) {
                v1189 = *(ptr_u *)&local_3be8[72];
                v1190 = *(uint16_u *)(v1189->f0x8_64 + ((uint64_t)(uint16_t)(v1188 - 1) << 1));
                v1191 = v1187 + ((uint32_t)((uint64_t)v1190 * 5) << 4);
                if ((uint8_t)sub_144f0fda0(v1189->f0x28_64, v1191, v1190, 0, v1186->f0x10274_32) == 0) {
                    sub_144f0fda0(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40), v1191, v1190, 1, v1186->f0x10274_32);
                }
                if (v1105 > (uint16_t)v1188) {
                    v1188 = (uint32_t)v1188 + 1;
                } else {
                    break;
                }
            }
            v1192 = (void *)v1186 + 448;
            v1193 = 1;
            for (;;) {
                v1194 = v1187 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + ((uint64_t)(uint16_t)(v1193 - 1) << 1)) * 5) << 4);
                v1195 = v1194 + 11;
                if (*(uint8_t *)v1195 != 1) goto continue_b557;
                v1196 = v1194 + 72;
                v1197 = *(uint16_u *)v1196;
                if (v1105 <= v1197) goto continue_b557;
                v1198 = *(uint16_u *)(v1194 + 74);
                if (v1197 == v1198) goto continue_b557;
                if (v1105 <= v1198) goto continue_b557;
                v1199 = v1187 + ((uint32_t)((uint64_t)v1198 * 5) << 4);
                v1200 = (void *)v1199 + 10;
                v1201 = *(uint8_t *)v1200;
                v1202 = ((uint32_t)((uint64_t)v1197 * 5) << 4) + (uint64_t)v1187;
                if (v1201 == 1) {
                    v1203 = (void *)v1199 + 16;
                    v1204 = *(uint16_u *)v1203;
                    if (v1204 == *(uint16_u *)(v1202 + 18) && v1105 > v1204) {
                        v1205 = v1192 + (((uint32_t)*(uint16_u *)(v1194 + 4) & 0x3fff) << 4);
                        v1206 = v_fsub32x4(*(uint128_t *)v1205, *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1194 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1206, 0)) & 7) == 0) {
                            v1207 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1206 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1207 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1208 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1206, v1206, 1, 1, 3, 3), v1206 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1206, 0, 1, -1, 5);
                            v1209 = v_shuffle32x4(v_fmul32x4(v1208, v1208), 0, 0, 1, 2, 7);
                            v1210 = v_fadd32x4(v_shuffle32x4(v1209, v1209, 0, 2, 4, 6), v_shuffle32x4(v1209, v1209, 1, 3, 5, 7));
                            v1207 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1210, v1210, 0, 2, 4, 6), v_shuffle32x4(v1210, v1210, 1, 3, 5, 7))), v1208);
                        }
                        v1211 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)((void *)v1199 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1199 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1211, 0)) & 7) == 0) {
                            v1212 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1211 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1212 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1213 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1211, v1211, 1, 1, 3, 3), v1211 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1211, 0, 1, -1, 5);
                            v1214 = v_shuffle32x4(v_fmul32x4(v1213, v1213), 0, 0, 1, 2, 7);
                            v1215 = v_fadd32x4(v_shuffle32x4(v1214, v1214, 0, 2, 4, 6), v_shuffle32x4(v1214, v1214, 1, 3, 5, 7));
                            v1212 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1215, v1215, 0, 2, 4, 6), v_shuffle32x4(v1215, v1215, 1, 3, 5, 7))), v1213);
                        }
                        v1216 = v1192 + (((uint32_t)*(uint16_u *)v1202 & 0x3fff) << 4);
                        v1217 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)(v1202 + 4) & 0x3fff) << 4)), *(uint128_u *)v1216);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1217, 0)) & 7) == 0) {
                            v1218 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1217 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1218 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1219 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1217, v1217, 1, 1, 3, 3), v1217 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1217, 0, 1, -1, 5);
                            v1220 = v_shuffle32x4(v_fmul32x4(v1219, v1219), 0, 0, 1, 2, 7);
                            v1221 = v_fadd32x4(v_shuffle32x4(v1220, v1220, 0, 2, 4, 6), v_shuffle32x4(v1220, v1220, 1, 3, 5, 7));
                            v1218 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1221, v1221, 0, 2, 4, 6), v_shuffle32x4(v1221, v1221, 1, 3, 5, 7))), v1219);
                        }
                        v1222 = v1187 + ((uint32_t)((uint64_t)v1204 * 5) << 4);
                        v1141 = (struct s_144f048e0_89 *)(uint64_t)(((uint32_t)*(uint16_u *)((void *)v1222 + 4) & 0x3fff) << 4);
                        v1223 = v_fsub32x4(*(uint128_t *)(v1192 + (uint64_t)v1141), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1222 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1223, 0)) & 7) == 0) {
                            v1224 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1223 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1224 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1225 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1223, v1223, 1, 1, 3, 3), v1223 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1223, 0, 1, -1, 5);
                            v1226 = v_shuffle32x4(v_fmul32x4(v1225, v1225), 0, 0, 1, 2, 7);
                            v1227 = v_fadd32x4(v_shuffle32x4(v1226, v1226, 0, 2, 4, 6), v_shuffle32x4(v1226, v1226, 1, 3, 5, 7));
                            v1224 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1227, v1227, 0, 2, 4, 6), v_shuffle32x4(v1227, v1227, 1, 3, 5, 7))), v1225);
                        }
                        v1228 = v_fmul32x4(v1212, v1207);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1228, v1228, 0, 2, 4, 6), v_shuffle32x4(v1228, v1228, 1, 3, 5, 7))) >= 0.975f) && (v1229 = v_fmul32x4(v1224, v1218), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1229, v1229, 0, 2, 4, 6), v_shuffle32x4(v1229, v1229, 1, 3, 5, 7))) >= 0.975f))) goto continue_b557;
                        *(uint8_t *)v1195 = 0;
                        *(uint16_u *)v1196 = v1198;
                        *(uint128_t *)(v1194 + 48) = *(uint128_t *)v1205;
                        v1230 = v1194 + 12;
                        *(uint8_t *)v1230 = *(uint8_t *)v1230 & 0xdd;
                        *(uint8_t *)v1200 = 0;
                        *(uint16_u *)v1203 = *(uint16_u *)((void *)v1199 + 18);
                        v1231 = v1204;
                        v1232 = v1216;
                        goto L_b550;
                    }
                }
                v1233 = *(uint16_u *)((void *)v1199 + 18);
                v1234 = (v1201 == 0) & (v1105 > v1233);
                if (v1234 == 1 && *(uint8_t *)((void *)v1199 + 11) == 0) {
                    v1235 = *(uint16_u *)((void *)v1199 + 74);
                    if (v1105 > v1235) {
                        v1236 = v1187 + ((uint32_t)((uint64_t)v1235 * 5) << 4);
                        v1237 = (void *)v1236 + 10;
                        if (*(uint8_t *)v1237 == 1) {
                            v1238 = (void *)v1236 + 16;
                            v1239 = *(uint16_u *)v1238;
                            if (v1239 == *(uint16_u *)(v1202 + 18) && v1105 > v1239) {
                                v1240 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)(v1194 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1194 & 0x3fff) << 4)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1240, 0)) & 7) == 0) {
                                    v1241 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1240 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1241 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1242 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1240, v1240, 1, 1, 3, 3), v1240 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1240, 0, 1, -1, 5);
                                    v1243 = v_shuffle32x4(v_fmul32x4(v1242, v1242), 0, 0, 1, 2, 7);
                                    v1244 = v_fadd32x4(v_shuffle32x4(v1243, v1243, 0, 2, 4, 6), v_shuffle32x4(v1243, v1243, 1, 3, 5, 7));
                                    v1241 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1244, v1244, 0, 2, 4, 6), v_shuffle32x4(v1244, v1244, 1, 3, 5, 7))), v1242);
                                }
                                v1245 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)((void *)v1236 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1236 & 0x3fff) << 4)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1245, 0)) & 7) == 0) {
                                    v1246 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1245 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1246 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1247 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1245, v1245, 1, 1, 3, 3), v1245 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1245, 0, 1, -1, 5);
                                    v1248 = v_shuffle32x4(v_fmul32x4(v1247, v1247), 0, 0, 1, 2, 7);
                                    v1249 = v_fadd32x4(v_shuffle32x4(v1248, v1248, 0, 2, 4, 6), v_shuffle32x4(v1248, v1248, 1, 3, 5, 7));
                                    v1246 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1249, v1249, 0, 2, 4, 6), v_shuffle32x4(v1249, v1249, 1, 3, 5, 7))), v1247);
                                }
                                v1216 = v1192 + (((uint32_t)*(uint16_u *)v1202 & 0x3fff) << 4);
                                v1250 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)(v1202 + 4) & 0x3fff) << 4)), *(uint128_u *)v1216);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1250, 0)) & 7) == 0) {
                                    v1251 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1250 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1251 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1252 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1250, v1250, 1, 1, 3, 3), v1250 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1250, 0, 1, -1, 5);
                                    v1253 = v_shuffle32x4(v_fmul32x4(v1252, v1252), 0, 0, 1, 2, 7);
                                    v1254 = v_fadd32x4(v_shuffle32x4(v1253, v1253, 0, 2, 4, 6), v_shuffle32x4(v1253, v1253, 1, 3, 5, 7));
                                    v1251 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1254, v1254, 0, 2, 4, 6), v_shuffle32x4(v1254, v1254, 1, 3, 5, 7))), v1252);
                                }
                                v1222 = v1187 + ((uint32_t)((uint64_t)v1239 * 5) << 4);
                                v1141 = (struct s_144f048e0_89 *)(uint64_t)(((uint32_t)*(uint16_u *)((void *)v1222 + 4) & 0x3fff) << 4);
                                v1255 = v_fsub32x4(*(uint128_t *)(v1192 + (uint64_t)v1141), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1222 & 0x3fff) << 4)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1255, 0)) & 7) == 0) {
                                    v1256 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1255 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1256 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1257 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1255, v1255, 1, 1, 3, 3), v1255 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1255, 0, 1, -1, 5);
                                    v1258 = v_shuffle32x4(v_fmul32x4(v1257, v1257), 0, 0, 1, 2, 7);
                                    v1259 = v_fadd32x4(v_shuffle32x4(v1258, v1258, 0, 2, 4, 6), v_shuffle32x4(v1258, v1258, 1, 3, 5, 7));
                                    v1256 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1259, v1259, 0, 2, 4, 6), v_shuffle32x4(v1259, v1259, 1, 3, 5, 7))), v1257);
                                }
                                v1260 = v_fmul32x4(v1246, v1241);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1260, v1260, 0, 2, 4, 6), v_shuffle32x4(v1260, v1260, 1, 3, 5, 7))) >= 0.975f) && (v1261 = v_fmul32x4(v1256, v1251), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1261, v1261, 0, 2, 4, 6), v_shuffle32x4(v1261, v1261, 1, 3, 5, 7))) >= 0.975f))) goto continue_b557;
                                v1262 = *(uint16_u *)v1199;
                                v1263 = *(uint16_u *)((void *)v1199 + 4);
                                *(uint8_t *)v1195 = 0;
                                *(uint16_u *)v1196 = v1198;
                                *(uint128_t *)(v1194 + 48) = *(uint128_t *)(v1192 + ((v1262 & 0x3fff) << 4));
                                v1264 = v1194 + 12;
                                *(uint8_t *)v1264 = *(uint8_t *)v1264 & 0xdd;
                                *(uint8_t *)v1237 = 0;
                                *(uint16_u *)v1238 = *(uint16_u *)((void *)v1236 + 18);
                                v1205 = v1192 + ((v1263 & 0x3fff) << 4);
                                v1231 = v1239;
                                v1199 = v1236;
                                v1232 = v1216;
                                goto L_b550;
                            }
                        }
                    }
                }
                v1265 = *(uint16_u *)(v1202 + 18);
                if (v1105 <= v1265) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1233;
                    goto continue_b557;
                }
                v1266 = v1187 + ((uint32_t)((uint64_t)v1265 * 5) << 4);
                if (*(uint8_t *)(v1266 + 10) == 0) {
                    v1267 = *(uint16_u *)(v1266 + 18);
                    v1268 = (void *)v1199 + 16;
                    v1269 = *(uint16_u *)v1268;
                    if (v1267 == v1269 && v1105 > v1269) {
                        v1205 = v1192 + (((uint32_t)*(uint16_u *)(v1194 + 4) & 0x3fff) << 4);
                        v1270 = v_fsub32x4(*(uint128_t *)v1205, *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1194 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1270, 0)) & 7) == 0) {
                            v1271 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1270 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1271 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1272 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1270, v1270, 1, 1, 3, 3), v1270 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1270, 0, 1, -1, 5);
                            v1273 = v_shuffle32x4(v_fmul32x4(v1272, v1272), 0, 0, 1, 2, 7);
                            v1274 = v_fadd32x4(v_shuffle32x4(v1273, v1273, 0, 2, 4, 6), v_shuffle32x4(v1273, v1273, 1, 3, 5, 7));
                            v1271 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1274, v1274, 0, 2, 4, 6), v_shuffle32x4(v1274, v1274, 1, 3, 5, 7))), v1272);
                        }
                        *(ptr_u *)&local_3be8[80] = v1266;
                        v1275 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)((void *)v1199 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1199 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1275, 0)) & 7) == 0) {
                            v1276 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1275 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1276 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1277 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1275, v1275, 1, 1, 3, 3), v1275 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1275, 0, 1, -1, 5);
                            v1278 = v_shuffle32x4(v_fmul32x4(v1277, v1277), 0, 0, 1, 2, 7);
                            v1279 = v_fadd32x4(v_shuffle32x4(v1278, v1278, 0, 2, 4, 6), v_shuffle32x4(v1278, v1278, 1, 3, 5, 7));
                            v1276 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1279, v1279, 0, 2, 4, 6), v_shuffle32x4(v1279, v1279, 1, 3, 5, 7))), v1277);
                        }
                        v1280 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)(v1202 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1202 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1280, 0)) & 7) == 0) {
                            v1281 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1280 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1281 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1282 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1280, v1280, 1, 1, 3, 3), v1280 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1280, 0, 1, -1, 5);
                            v1283 = v_shuffle32x4(v_fmul32x4(v1282, v1282), 0, 0, 1, 2, 7);
                            v1284 = v_fadd32x4(v_shuffle32x4(v1283, v1283, 0, 2, 4, 6), v_shuffle32x4(v1283, v1283, 1, 3, 5, 7));
                            v1281 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1284, v1284, 0, 2, 4, 6), v_shuffle32x4(v1284, v1284, 1, 3, 5, 7))), v1282);
                        }
                        v1222 = v1187 + ((uint32_t)((uint64_t)v1267 * 5) << 4);
                        v1285 = *(ptr_u *)&local_3be8[80];
                        v1286 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)((void *)v1222 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1222 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1286, 0)) & 7) == 0) {
                            v1287 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1286 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1287 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1288 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1286, v1286, 1, 1, 3, 3), v1286 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1286, 0, 1, -1, 5);
                            v1289 = v_shuffle32x4(v_fmul32x4(v1288, v1288), 0, 0, 1, 2, 7);
                            v1290 = v_fadd32x4(v_shuffle32x4(v1289, v1289, 0, 2, 4, 6), v_shuffle32x4(v1289, v1289, 1, 3, 5, 7));
                            v1287 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1290, v1290, 0, 2, 4, 6), v_shuffle32x4(v1290, v1290, 1, 3, 5, 7))), v1288);
                        }
                        v1291 = v_fmul32x4(v1276, v1271);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1291, v1291, 0, 2, 4, 6), v_shuffle32x4(v1291, v1291, 1, 3, 5, 7))) >= 0.975f) && (v1292 = v_fmul32x4(v1287, v1281), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1292, v1292, 0, 2, 4, 6), v_shuffle32x4(v1292, v1292, 1, 3, 5, 7))) >= 0.975f))) {
                            v1141 = (struct s_144f048e0_89 *)(uint64_t)v1233;
                            goto continue_b557;
                        }
                        v1293 = (uint32_t)v1285->f0x0_16 & 0x3fff;
                        v1294 = (uint32_t)v1285->f0x4_16 & 0x3fff;
                        *(uint8_t *)v1195 = 0;
                        *(uint16_u *)v1196 = v1198;
                        *(uint128_t *)(v1194 + 48) = *(uint128_t *)v1205;
                        v1295 = v1194 + 12;
                        *(uint8_t *)v1295 = *(uint8_t *)v1295 & 0xdd;
                        *(uint8_t *)v1200 = 0;
                        *(uint16_u *)v1268 = v1233;
                        v1216 = v1192 + (v1294 << 4);
                        v1232 = v1192 + (v1293 << 4);
                        v1231 = v1265;
                        goto L_b550;
                    }
                }
                if (v1234 == 0 || *(uint8_t *)((void *)v1199 + 11) != 0) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1233;
                    goto continue_b557;
                }
                v1296 = *(uint16_u *)((void *)v1199 + 74);
                if (v1105 <= v1296) {
                    v1141 = (struct s_144f048e0_89 *)(uint64_t)v1233;
                    goto continue_b557;
                }
                v1141 = (struct s_144f048e0_89 *)(uint64_t)((uint32_t)((uint64_t)v1296 * 5) << 4);
                v1297 = v1187 + (uint64_t)v1141;
                v1298 = (void *)v1297 + 10;
                if (*(uint8_t *)v1298 != 1) goto continue_b557;
                v1299 = (void *)v1297 + 16;
                v1300 = *(uint16_u *)v1299;
                if (v1300 != *(uint16_u *)(v1266 + 18) || v1105 <= v1300) {
                    v1141 = v1297;
                    goto continue_b557;
                }
                v1301 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)(v1194 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1194 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1301, 0)) & 7) == 0) {
                    v1302 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1301 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1302 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1303 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1301, v1301, 1, 1, 3, 3), v1301 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1301, 0, 1, -1, 5);
                    v1304 = v_shuffle32x4(v_fmul32x4(v1303, v1303), 0, 0, 1, 2, 7);
                    v1305 = v_fadd32x4(v_shuffle32x4(v1304, v1304, 0, 2, 4, 6), v_shuffle32x4(v1304, v1304, 1, 3, 5, 7));
                    v1302 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1305, v1305, 0, 2, 4, 6), v_shuffle32x4(v1305, v1305, 1, 3, 5, 7))), v1303);
                }
                v1306 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)((void *)v1297 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1297 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1306, 0)) & 7) == 0) {
                    v1307 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1306 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1307 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1308 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1306, v1306, 1, 1, 3, 3), v1306 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1306, 0, 1, -1, 5);
                    v1309 = v_shuffle32x4(v_fmul32x4(v1308, v1308), 0, 0, 1, 2, 7);
                    v1310 = v_fadd32x4(v_shuffle32x4(v1309, v1309, 0, 2, 4, 6), v_shuffle32x4(v1309, v1309, 1, 3, 5, 7));
                    v1307 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1310, v1310, 0, 2, 4, 6), v_shuffle32x4(v1310, v1310, 1, 3, 5, 7))), v1308);
                }
                v1311 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)(v1202 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1202 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1311, 0)) & 7) == 0) {
                    v1312 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1311 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1312 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1313 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1311, v1311, 1, 1, 3, 3), v1311 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1311, 0, 1, -1, 5);
                    v1314 = v_shuffle32x4(v_fmul32x4(v1313, v1313), 0, 0, 1, 2, 7);
                    v1315 = v_fadd32x4(v_shuffle32x4(v1314, v1314, 0, 2, 4, 6), v_shuffle32x4(v1314, v1314, 1, 3, 5, 7));
                    v1312 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1315, v1315, 0, 2, 4, 6), v_shuffle32x4(v1315, v1315, 1, 3, 5, 7))), v1313);
                }
                v1222 = v1187 + ((uint32_t)((uint64_t)v1300 * 5) << 4);
                v1316 = v_fsub32x4(*(uint128_t *)(v1192 + (((uint32_t)*(uint16_u *)((void *)v1222 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1192 + (((uint32_t)*(uint16_u *)v1222 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1316, 0)) & 7) == 0) {
                    v1317 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1316 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1317 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1318 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1316, v1316, 1, 1, 3, 3), v1316 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1316, 0, 1, -1, 5);
                    v1319 = v_shuffle32x4(v_fmul32x4(v1318, v1318), 0, 0, 1, 2, 7);
                    v1320 = v_fadd32x4(v_shuffle32x4(v1319, v1319, 0, 2, 4, 6), v_shuffle32x4(v1319, v1319, 1, 3, 5, 7));
                    v1317 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1320, v1320, 0, 2, 4, 6), v_shuffle32x4(v1320, v1320, 1, 3, 5, 7))), v1318);
                }
                v1321 = v_fmul32x4(v1307, v1302);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1321, v1321, 0, 2, 4, 6), v_shuffle32x4(v1321, v1321, 1, 3, 5, 7))) >= 0.975f) && (v1322 = v_fmul32x4(v1317, v1312), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1322, v1322, 0, 2, 4, 6), v_shuffle32x4(v1322, v1322, 1, 3, 5, 7))) >= 0.975f))) {
                    v1141 = v1297;
                    goto continue_b557;
                }
                v1323 = ((uint32_t)*(uint16_u *)((void *)v1199 + 4) & 0x3fff) << 4;
                *(uint64_u *)&local_3be8[80] = ((uint32_t)*(uint16_u *)v1199 & 0x3fff) << 4;
                v1324 = (uint32_t)*(uint16_u *)v1266 & 0x3fff;
                v1325 = (uint32_t)*(uint16_u *)(v1266 + 4) & 0x3fff;
                *(uint8_t *)v1195 = 0;
                *(uint16_u *)v1196 = v1198;
                *(uint128_t *)(v1194 + 48) = *(uint128_t *)(v1192 + *(uint64_u *)&local_3be8[80]);
                v1326 = v1194 + 12;
                *(uint8_t *)v1326 = *(uint8_t *)v1326 & 0xdd;
                *(uint8_t *)v1298 = 0;
                *(uint16_u *)v1299 = *(uint16_u *)((void *)v1297 + 18);
                v1205 = v1192 + v1323;
                v1216 = v1192 + (v1325 << 4);
                v1232 = v1192 + (v1324 << 4);
                v1199 = v1297;
                v1231 = v1265;
            L_b550:
                *(uint128_t *)((void *)v1199 + 32) = *(uint128_t *)v1205;
                v1199->f0xc_8 = v1199->f0xc_8 & 0xed;
                *(uint8_t *)(v1202 + 10) = 0;
                *(uint16_u *)(v1202 + 16) = v1231;
                *(uint128_t *)(v1202 + 32) = *(uint128_t *)v1216;
                v1327 = (void *)(v1202 + 12);
                *(uint8_t *)v1327 = *(uint8_t *)v1327 & 0xed;
                v1222->f0xb_8 = 0;
                v1222->f0x48_16 = v1222->f0x4a_16;
                *(uint128_t *)((void *)v1222 + 48) = *(uint128_t *)v1232;
                v1222->f0xc_8 = v1222->f0xc_8 & 0xdd;
                v1141 = NULL;
            continue_b557:
                if ((int32_t)v1105 > (uint16_t)v1193) {
                    v1193 = (uint32_t)v1193 + 1;
                } else {
                    break;
                }
            }
            v171 = *(ptr_u *)&local_3be8[72];
            v1328 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v1329 = (void *)v1328 + 0x10280;
            *(ptr_u *)&local_3be8[80] = v1328;
            v1330 = 0;
            do {
                v1331 = (void *)v171->f0x8_64;
                v1332 = *(uint16_u *)(v1331 + (v1330 << 1));
                v1333 = v1329 + ((uint32_t)((uint64_t)v1332 * 5) << 4);
                if ((*(uint8_t *)(v1333 + 12) & 2) == 0) goto continue_b598;
                if (*(uint8_t *)(v1333 + 10) != 1) {
                    v1334 = 0;
                } else {
                    v1335 = *(uint16_u *)(v1333 + 16);
                    if (*(uint32_u *)(v171->f0x28_64 + 0x10274) <= v1335) {
                        v1334 = 0;
                    } else {
                        v1334 = *(uint16_u *)(v1333 + 18) != v1335;
                    }
                }
                if (*(uint8_t *)(v1333 + 11) != 1) {
                    v1141 = NULL;
                } else {
                    v1336 = *(uint16_u *)(v1333 + 72);
                    if (*(uint32_u *)(v171->f0x28_64 + 0x10274) <= v1336) {
                        v1141 = NULL;
                    } else {
                        v1141 = (struct s_144f048e0_89 *)(((uint64_t)v1141 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v1333 + 74) != v1336));
                    }
                }
                if (v1334 == 0) goto continue_b598;
                v1337 = *(uint16_u *)(v1333 + 74);
                if ((int32_t)v1105 <= v1337) goto continue_b598;
                v1338 = v1329 + ((uint32_t)((uint64_t)v1337 * 5) << 4);
                if ((*(uint8_t *)(v1338 + 12) & 2) == 0) goto continue_b598;
                v1339 = *(uint16_u *)(v1333 + 16);
                v1340 = v1329 + ((uint32_t)((uint64_t)v1339 * 5) << 4);
                if ((*(uint8_t *)(v1340 + 12) & 2) != 0) {
                    if (*(uint8_t *)(v1340 + 10) != 1) {
                        v1341 = 0;
                    } else {
                        v1342 = *(uint16_u *)(v1340 + 16);
                        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40) + 0x10274) <= v1342) {
                            v1341 = 0;
                        } else {
                            v1341 = *(uint16_u *)(v1340 + 18) != v1342;
                        }
                    }
                    if (*(uint8_t *)(v1340 + 11) == 1) {
                        v1343 = *(uint16_u *)(v1340 + 72);
                        v1344 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                        if (v1344->f0x10274_32 > v1343) {
                            v1345 = *(uint16_u *)(v1340 + 74);
                            if (v1345 != v1343) {
                                v1346 = *(ptr_u *)&local_3be8[80];
                                *(ptr_u *)&local_3be8[112] = v1344;
                                v1347 = *(uint16_u *)(v1340 + 18);
                                v1348 = v1346->f0x10274_32;
                                if (v1348 > v1347) {
                                    *(uint64_u *)&local_3be8[160] = v1347;
                                    v1349 = (uint32_t)((uint64_t)v1347 * 5) << 4;
                                    if ((*(uint8_t *)(v1329 + v1349 + 12) & 2) != 0) {
                                        *(uint64_u *)&local_3be8[96] = v1349;
                                        if ((uint8_t)(uint64_t)v1141 == 0) {
                                            v1350 = *(uint16_u *)(v1333 + 18);
                                            if (v1348 <= v1350) {
                                                v1351 = *(ptr_u *)&local_3be8[112];
                                                v1141 = (struct s_144f048e0_89 *)(uint64_t)v1350;
                                                goto L_b986;
                                            }
                                            v1352 = (struct s_144f048e0_89 *)(uint64_t)((uint32_t)((uint64_t)v1350 * 5) << 4);
                                            v1141 = v1329 + (uint64_t)v1352;
                                            if ((v1141->f0xc_8 & 1) != 0) {
                                                v1141 = v1352;
                                                goto L_b612;
                                            }
                                            if (*(uint16_u *)((void *)v1141 + 74) != v1332) goto L_b612;
                                            v1353 = *(uint16_u *)((void *)v1141 + 72) == (uint16_t)*(uint64_u *)&local_3be8[160];
                                        } else {
                                            v1353 = *(uint16_u *)(v1333 + 72) == (uint16_t)*(uint64_u *)&local_3be8[160];
                                        }
                                        if (!v1353) goto L_b612;
                                        v1351 = *(ptr_u *)&local_3be8[112];
                                    L_b986:
                                        if (v1341 == 0) {
                                            if (v1348 > v1345) {
                                                v1354 = v1329 + ((uint32_t)((uint64_t)v1345 * 5) << 4);
                                                if ((*(uint8_t *)(v1354 + 12) & 1) != 0 || *(uint16_u *)(v1354 + 18) != v1339 || *(uint16_u *)(v1354 + 16) != v1337) goto L_b612;
                                            }
                                        } else if (*(uint16_u *)(v1340 + 16) != v1337) goto L_b612;
                                        v1355 = (uint32_t)*(uint16_u *)v1333 & 0x3fff;
                                        v1356 = (uint32_t)*(uint16_u *)(v1333 + 4) & 0x3fff;
                                        v1357 = (uint64_t)v1351 + ((uint64_t)v1355 << 3) + 8648;
                                        v1358 = (uint64_t)v1351 + ((uint64_t)v1356 << 3) + 8648;
                                        v1359 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1351 + (v1356 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v1358, (uint128_t)*(uint32_u *)v1358, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1357, (uint128_t)*(uint32_u *)v1357, 0, 1, 5, 4), *(uint128_u *)(v1351 + (v1355 << 4) + 448)));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1359, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1359 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1360 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1361 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1359, v1359, 1, 1, 3, 3), v1359 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1359, 0, 1, -1, 5);
                                            v1362 = v_shuffle32x4(v_fmul32x4(v1361, v1361), 0, 0, 1, 2, 7);
                                            v1363 = v_fadd32x4(v_shuffle32x4(v1362, v1362, 0, 2, 4, 6), v_shuffle32x4(v1362, v1362, 1, 3, 5, 7));
                                            v1360 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1363, v1363, 0, 2, 4, 6), v_shuffle32x4(v1363, v1363, 1, 3, 5, 7))), v1361);
                                        }
                                        v1364 = v1351 + 448;
                                        v1365 = (uint32_t)*(uint16_u *)v1338 & 0x3fff;
                                        v1366 = (uint32_t)*(uint16_u *)(v1338 + 4) & 0x3fff;
                                        v1367 = (uint64_t)v1351 + ((uint64_t)v1365 << 3) + 8648;
                                        v1368 = (uint64_t)v1351 + ((uint64_t)v1366 << 3) + 8648;
                                        v1369 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1364 + (v1366 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1368, (uint128_t)*(uint32_u *)v1368, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1367, (uint128_t)*(uint32_u *)v1367, 0, 1, 5, 4), *(uint128_u *)(v1364 + (v1365 << 4))));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1369, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1369 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1370 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1371 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1369, v1369, 1, 1, 3, 3), v1369 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1369, 0, 1, -1, 5);
                                            v1372 = v_shuffle32x4(v_fmul32x4(v1371, v1371), 0, 0, 1, 2, 7);
                                            v1373 = v_fadd32x4(v_shuffle32x4(v1372, v1372, 0, 2, 4, 6), v_shuffle32x4(v1372, v1372, 1, 3, 5, 7));
                                            v1370 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1373, v1373, 0, 2, 4, 6), v_shuffle32x4(v1373, v1373, 1, 3, 5, 7))), v1371);
                                        }
                                        v1374 = (uint32_t)*(uint16_u *)v1340 & 0x3fff;
                                        v1375 = (uint32_t)*(uint16_u *)(v1340 + 4) & 0x3fff;
                                        v1376 = (uint64_t)v1351 + ((uint64_t)v1374 << 3) + 8648;
                                        v1377 = (uint64_t)v1351 + ((uint64_t)v1375 << 3) + 8648;
                                        v1378 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1364 + (v1375 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1377, (uint128_t)*(uint32_u *)v1377, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1376, (uint128_t)*(uint32_u *)v1376, 0, 1, 5, 4), *(uint128_u *)(v1364 + (v1374 << 4))));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1378, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1378 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1379 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1380 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1378, v1378, 1, 1, 3, 3), v1378 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1378, 0, 1, -1, 5);
                                            v1381 = v_shuffle32x4(v_fmul32x4(v1380, v1380), 0, 0, 1, 2, 7);
                                            v1382 = v_fadd32x4(v_shuffle32x4(v1381, v1381, 0, 2, 4, 6), v_shuffle32x4(v1381, v1381, 1, 3, 5, 7));
                                            v1379 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1382, v1382, 0, 2, 4, 6), v_shuffle32x4(v1382, v1382, 1, 3, 5, 7))), v1380);
                                        }
                                        v1383 = *(uint64_u *)&local_3be8[96] + (uint64_t)v1329;
                                        v1384 = (uint32_t)*(uint16_u *)v1383 & 0x3fff;
                                        v1385 = (uint32_t)*(uint16_u *)(v1383 + 4) & 0x3fff;
                                        v1386 = *(uint64_u *)&local_3be8[160];
                                        v1387 = (uint64_t)v1351 + ((uint64_t)v1384 << 3) + 8648;
                                        v1388 = (uint64_t)v1351 + ((uint64_t)v1385 << 3) + 8648;
                                        v1389 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1364 + (v1385 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1388, (uint128_t)*(uint32_u *)v1388, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1387, (uint128_t)*(uint32_u *)v1387, 0, 1, 5, 4), *(uint128_u *)(v1364 + (v1384 << 4))));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1389, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1389 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1390 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1391 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1389, v1389, 1, 1, 3, 3), v1389 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1389, 0, 1, -1, 5);
                                            v1392 = v_shuffle32x4(v_fmul32x4(v1391, v1391), 0, 0, 1, 2, 7);
                                            v1393 = v_fadd32x4(v_shuffle32x4(v1392, v1392, 0, 2, 4, 6), v_shuffle32x4(v1392, v1392, 1, 3, 5, 7));
                                            v1390 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1393, v1393, 0, 2, 4, 6), v_shuffle32x4(v1393, v1393, 1, 3, 5, 7))), v1391);
                                        }
                                        v1394 = v_fadd32x4(v1370, v1360);
                                        v1395 = v_fadd32x4(v1390, v1379);
                                        v1396 = v_shuffle32x4(v1394, 0, 0, 1, 6, 3);
                                        v1397 = v_shuffle32x4(v_fmul32x4(v1396, v1396), 0, 0, 1, 2, 7);
                                        v1398 = v_fadd32x4(v_shuffle32x4(v1397, v1397, 0, 2, 4, 6), v_shuffle32x4(v1397, v1397, 1, 3, 5, 7));
                                        v1399 = v_fadd32x4(v_shuffle32x4(v1398, v1398, 0, 2, 4, 6), v_shuffle32x4(v1398, v1398, 1, 3, 5, 7));
                                        v1400 = rsqrtps(v1399);
                                        v1401 = v_shuffle32x4(v1395, 0, 0, 1, 6, 3);
                                        v1402 = v_shuffle32x4(v_fmul32x4(v1401, v1401), 0, 0, 1, 2, 7);
                                        v1403 = v_fadd32x4(v_shuffle32x4(v1402, v1402, 0, 2, 4, 6), v_shuffle32x4(v1402, v1402, 1, 3, 5, 7));
                                        v1404 = v_fadd32x4(v_shuffle32x4(v1403, v1403, 0, 2, 4, 6), v_shuffle32x4(v1403, v1403, 1, 3, 5, 7));
                                        v1405 = rsqrtps(v1404);
                                        v1406 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1405, v1405), v1404), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1405, v1405), v1395), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1400, v1400), v1399), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1400, v1400), v1394));
                                        if (-0.4f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1406, v1406, 0, 2, 4, 6), v_shuffle32x4(v1406, v1406, 1, 3, 5, 7)))) {
                                            v1141 = (struct s_144f048e0_89 *)0x3fff;
                                        } else {
                                            v1407 = *(uint32_u *)(*(uint64_u *)&local_3be8[72] + 4);
                                            if (v1407 != 0) {
                                                v1408 = (uint64_t)v1407 << 1;
                                                v1409 = v1331 + v1408;
                                                v1410 = v1331;
                                                for (;;) {
                                                    if (*(uint16_u *)v1410 != v1386) goto continue_144f0d6dc;
                                                    v1411 = (uint64_t)v1410 - (uint64_t)v1331;
                                                    if ((int32_t)(uint32_t)(v1411 >> 1) < 0) {
                                                        v1412 = v1407;
                                                        break;
                                                    }
                                                    if ((int32_t)v1105 <= (uint16_t)(v1411 >> 1)) {
                                                        v1412 = v1407;
                                                        break;
                                                    }
                                                    v1413 = v1331 + ((uint64_t)(uint16_t)(v1411 >> 1) << 1);
                                                    v1414 = v1413 + 2;
                                                    memmove(v1413, v1414, v1409 - (uint64_t)v1414);
                                                    v1415 = *(uint64_u *)&local_3be8[72] + 4;
                                                    v1416 = *(uint32_u *)v1415 - 1;
                                                    *(uint32_u *)v1415 = v1416;
                                                    v1412 = v1416;
                                                    v1105 = v1105 - 1;
                                                    break;
                                                continue_144f0d6dc:
                                                    if (v1408 == 2) {
                                                        v1412 = v1407;
                                                        break;
                                                    }
                                                    v1410 = v1410 + 2;
                                                    v1408 = v1408 - 2;
                                                }
                                                if (v1412 != 0) {
                                                    v1417 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                                                    v1418 = (uint64_t)v1412 << 1;
                                                    v1419 = v1417 + v1418;
                                                    v1420 = v1417;
                                                    do {
                                                        if (*(uint16_u *)v1420 != v1337) goto continue_144f0d708;
                                                        v1421 = (uint64_t)v1420 - (uint64_t)v1417;
                                                        if ((int32_t)(uint32_t)(v1421 >> 1) < 0) break;
                                                        if ((int32_t)v1105 <= (uint16_t)(v1421 >> 1)) break;
                                                        v1422 = v1417 + ((uint64_t)(uint16_t)(v1421 >> 1) << 1);
                                                        v1423 = v1422 + 2;
                                                        memmove(v1422, v1423, v1419 - (uint64_t)v1423);
                                                        v1424 = *(uint64_u *)&local_3be8[72] + 4;
                                                        *(uint32_u *)v1424 = *(uint32_u *)v1424 - 1;
                                                        v1105 = v1105 - 1;
                                                        break;
                                                    continue_144f0d708:
                                                        v1420 = v1420 + 2;
                                                        v1418 = v1418 - 2;
                                                    } while (v1418 != 0);
                                                }
                                            }
                                            v1425 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 0x10274);
                                            if (v1425 <= v1332) {
                                                v1141 = (struct s_144f048e0_89 *)0x3fff;
                                            } else if (v1425 <= v1339) {
                                                v1141 = (struct s_144f048e0_89 *)0x3fff;
                                            } else {
                                                v1426 = *(ptr_u *)&local_3be8[72];
                                                sub_14008a060(v1426, local_26f8, v1332, v1339);
                                                v1427 = *(uint16_u *)&local_26f8[2];
                                                if (*(uint16_u *)local_26f8 != v1427) {
                                                    v1428 = v1426->f0x4_32;
                                                    if (v1428 != 0) {
                                                        v1429 = (void *)v1426->f0x8_64;
                                                        v1430 = (uint64_t)v1428 << 1;
                                                        v1431 = v1429 + v1430;
                                                        v1432 = v1429;
                                                        while (*(uint16_u *)v1432 != v1427) {
                                                            if (v1430 == 2) goto L_b1054;
                                                            v1432 = v1432 + 2;
                                                            v1430 = v1430 - 2;
                                                        }
                                                        v1433 = (uint64_t)v1432 - (uint64_t)v1429;
                                                        if ((int32_t)(uint32_t)(v1433 >> 1) >= 0) {
                                                            if ((int32_t)v1105 > (uint16_t)(v1433 >> 1)) {
                                                                v1434 = v1429 + ((uint64_t)(uint16_t)(v1433 >> 1) << 1);
                                                                v1435 = v1434 + 2;
                                                                memmove(v1434, v1435, v1431 - (uint64_t)v1435);
                                                                v1436 = *(uint64_u *)&local_3be8[72] + 4;
                                                                *(uint32_u *)v1436 = *(uint32_u *)v1436 - 1;
                                                                v1105 = v1105 - 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            L_b1054:
                                                v1437 = *(ptr_u *)&local_3be8[80];
                                                v1438 = v1332 < v1339 ? (uint32_t)v1332 : (uint32_t)v1339;
                                                v1439 = v1329 + v1438 * 80;
                                                v1440 = v1439 + 12;
                                                v1441 = (void *)v1437 + 448;
                                                *(uint32_u *)v1440 = (*(uint32_u *)v1440 & 0xfffffffc) + 1;
                                                v1442 = *(uint16_u *)(v1439 + 18);
                                                v1443 = *(uint16_u *)(v1439 + 74);
                                                v1444 = v1437->f0x10274_32;
                                                if (v1444 > v1442) {
                                                    v1445 = v1329 + ((uint32_t)((uint64_t)v1442 * 5) << 4);
                                                    *(uint16_u *)(v1445 + 72) = v1438;
                                                    *(uint8_t *)(v1445 + 11) = 0;
                                                    *(uint128_t *)(v1445 + 48) = *(uint128_t *)(v1441 + (((uint32_t)*(uint16_u *)v1445 & 0x3fff) << 4));
                                                }
                                                if (v1444 <= v1443) {
                                                    v1141 = (struct s_144f048e0_89 *)0x3fff;
                                                } else {
                                                    v1446 = v1329 + ((uint32_t)((uint64_t)v1443 * 5) << 4);
                                                    *(uint16_u *)(v1446 + 16) = v1438;
                                                    *(uint8_t *)(v1446 + 10) = 0;
                                                    *(uint128_t *)(v1446 + 32) = *(uint128_t *)(v1441 + (((uint32_t)*(uint16_u *)(v1446 + 4) & 0x3fff) << 4));
                                                    v1141 = (struct s_144f048e0_89 *)0x3fff;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b612:
                v171 = *(ptr_u *)&local_3be8[72];
            continue_b598:
                v1330 = v1330 + 1;
                v1447 = (int32_t)v1105;
            } while (v1330 < (int64_t)v1447);
            *(uint32_u *)local_3af8 = v1105;
            sub_14008a370(v171, v1105, 0);
            v1448 = (int32_t)v1105 < 1;
            if (v1448) {
                sub_14008a370(v171, v1105, 1);
                v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
            } else {
                v1449 = (struct s_144f048e0_40 *)v171->f0x28_64;
                v1450 = (void *)v1449 + 0x10280;
                v1451 = (void *)v1449 + 448;
                v1452 = 0;
                do {
                    v1453 = v1450 + ((uint32_t)((uint64_t)*(uint16_u *)(v171->f0x8_64 + (v1452 << 1)) * 5) << 4);
                    v1454 = v1453 + 10;
                    if (*(uint8_t *)v1454 != 1 || *(uint8_t *)(v1453 + 11) != 1) goto continue_b632;
                    v1455 = v1453 + 16;
                    v1456 = *(uint16_u *)v1455;
                    v1457 = v1449->f0x10274_32;
                    if (v1457 <= v1456) goto continue_b632;
                    v1458 = v1453 + 72;
                    v1459 = *(uint16_u *)v1458;
                    if (v1457 <= v1459) goto continue_b632;
                    v1460 = v1450 + ((uint32_t)((uint64_t)v1456 * 5) << 4);
                    v1461 = v1460 + 72;
                    v1462 = *(uint16_u *)v1461;
                    if ((uint16_t)v1452 != v1462) goto continue_b632;
                    v1463 = v1450 + ((uint32_t)((uint64_t)v1459 * 5) << 4);
                    v1464 = v1463 + 16;
                    if (*(uint16_u *)v1464 != v1462) goto continue_b632;
                    v1465 = v1453 + 4;
                    v1466 = v_fsub32x4(*(uint128_t *)(v1453 + 48), *(uint128_u *)(v1453 + 32));
                    v1467 = v_shuffle32x4(v_fmul32x4(v1466, v1466), 0, 0, 1, 2, 7);
                    v1468 = v_fadd32x4(v_shuffle32x4(v1467, v1467, 0, 2, 4, 6), v_shuffle32x4(v1467, v1467, 1, 3, 5, 7));
                    v1469 = v_fadd32x4(v_shuffle32x4(v1468, v1468, 0, 2, 4, 6), v_shuffle32x4(v1468, v1468, 1, 3, 5, 7));
                    v1470 = rsqrtps(v1469);
                    v1471 = v_fsub32x4(*(uint128_t *)((void *)v1449 + (((uint32_t)*(uint16_u *)v1465 & 0x3fff) << 4) + 448), *(uint128_u *)((void *)v1449 + (((uint32_t)*(uint16_u *)v1453 & 0x3fff) << 4) + 448));
                    v1472 = v_shuffle32x4(v_fmul32x4(v1471, v1471), 0, 0, 1, 2, 7);
                    v1473 = v_fadd32x4(v_shuffle32x4(v1472, v1472, 0, 2, 4, 6), v_shuffle32x4(v1472, v1472, 1, 3, 5, 7));
                    v1474 = v_fadd32x4(v_shuffle32x4(v1473, v1473, 0, 2, 4, 6), v_shuffle32x4(v1473, v1473, 1, 3, 5, 7));
                    v1475 = rsqrtps(v1474);
                    v1476 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1475, v1475), v1474), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1475, v1475), v_fmul32x4(v1471, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1470, v1470), v1469), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1470, v1470), v1466)));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1476, v1476, 0, 2, 4, 6), v_shuffle32x4(v1476, v1476, 1, 3, 5, 7))) > 0.0f) goto continue_b632;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1471, 0)) & 7) == 0) {
                        v1477 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1471 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v1477 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v1478 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1471, v1471, 1, 1, 3, 3), v1471 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1471, 0, 1, -1, 5);
                        v1479 = v_shuffle32x4(v_fmul32x4(v1478, v1478), 0, 0, 1, 2, 7);
                        v1480 = v_fadd32x4(v_shuffle32x4(v1479, v1479, 0, 2, 4, 6), v_shuffle32x4(v1479, v1479, 1, 3, 5, 7));
                        v1477 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1480, v1480, 0, 2, 4, 6), v_shuffle32x4(v1480, v1480, 1, 3, 5, 7))), v1478);
                    }
                    v1481 = v1460 + 4;
                    v1482 = v_fsub32x4(*(uint128_t *)(v1451 + (((uint32_t)*(uint16_u *)v1481 & 0x3fff) << 4)), *(uint128_u *)(v1451 + (((uint32_t)*(uint16_u *)v1460 & 0x3fff) << 4)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1482, 0)) & 7) == 0) {
                        v1483 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1482 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v1483 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v1484 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1482, v1482, 1, 1, 3, 3), v1482 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1482, 0, 1, -1, 5);
                        v1485 = v_shuffle32x4(v_fmul32x4(v1484, v1484), 0, 0, 1, 2, 7);
                        v1486 = v_fadd32x4(v_shuffle32x4(v1485, v1485, 0, 2, 4, 6), v_shuffle32x4(v1485, v1485, 1, 3, 5, 7));
                        v1483 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1486, v1486, 0, 2, 4, 6), v_shuffle32x4(v1486, v1486, 1, 3, 5, 7))), v1484);
                    }
                    v1487 = v_fsub32x4(*(uint128_t *)(v1451 + (((uint32_t)*(uint16_u *)(v1463 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1451 + (((uint32_t)*(uint16_u *)v1463 & 0x3fff) << 4)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1487, 0)) & 7) == 0) {
                        v1488 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1487 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v1488 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v1489 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1487, v1487, 1, 1, 3, 3), v1487 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1487, 0, 1, -1, 5);
                        v1490 = v_shuffle32x4(v_fmul32x4(v1489, v1489), 0, 0, 1, 2, 7);
                        v1491 = v_fadd32x4(v_shuffle32x4(v1490, v1490, 0, 2, 4, 6), v_shuffle32x4(v1490, v1490, 1, 3, 5, 7));
                        v1488 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1491, v1491, 0, 2, 4, 6), v_shuffle32x4(v1491, v1491, 1, 3, 5, 7))), v1489);
                    }
                    v1492 = v_shuffle32x4(v_fmul32x4(v1483, v1477), 0, 0, 1, 2, 7);
                    v1493 = v_fadd32x4(v_shuffle32x4(v1492, v1492, 0, 2, 4, 6), v_shuffle32x4(v1492, v1492, 1, 3, 5, 7));
                    if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1493, v1493, 0, 2, 4, 6), v_shuffle32x4(v1493, v1493, 1, 3, 5, 7))) && (v1494 = v_shuffle32x4(v_fmul32x4(v1488, v1477), 0, 0, 1, 2, 7), v1495 = v_fadd32x4(v_shuffle32x4(v1494, v1494, 0, 2, 4, 6), v_shuffle32x4(v1494, v1494, 1, 3, 5, 7)), 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1495, v1495, 0, 2, 4, 6), v_shuffle32x4(v1495, v1495, 1, 3, 5, 7))))) goto continue_b632;
                    *(uint8_t *)(v1460 + 11) = 0;
                    v1496 = v1453 + 74;
                    v1497 = *(uint16_u *)v1496;
                    *(uint16_u *)(v1460 + 74) = v1497;
                    *(uint16_u *)v1461 = v1497;
                    *(uint32_u *)v1481 = *(uint32_u *)v1465;
                    v1498 = v1460 + 12;
                    *(uint8_t *)v1498 = *(uint8_t *)v1498 & 0xfc;
                    *(uint8_t *)(v1463 + 10) = 0;
                    v1499 = *(uint16_u *)(v1453 + 18);
                    *(uint16_u *)(v1463 + 18) = v1499;
                    *(uint16_u *)v1464 = v1499;
                    *(uint32_u *)v1463 = *(uint32_u *)v1453;
                    v1500 = v1463 + 12;
                    *(uint8_t *)v1500 = *(uint8_t *)v1500 & 0xfc;
                    *(uint16_u *)v1454 = 0;
                    *(uint16_u *)v1455 = v1499;
                    *(uint16_u *)v1458 = v1497;
                    if ((int32_t)v1105 <= v1499) {
                        v1501 = v1497;
                    } else {
                        v1502 = v1450 + ((uint32_t)((uint64_t)v1499 * 5) << 4);
                        if (*(uint8_t *)(v1502 + 11) != 0) {
                            v1501 = v1497;
                        } else {
                            *(uint16_u *)(v1502 + 74) = v1459;
                            *(uint16_u *)(v1502 + 72) = v1459;
                            v1501 = *(uint16_u *)v1496;
                        }
                    }
                    if ((int32_t)v1105 <= v1501) goto continue_b632;
                    v1503 = v1450 + ((uint32_t)((uint64_t)v1501 * 5) << 4);
                    if (*(uint8_t *)(v1503 + 10) == 0) {
                        *(uint16_u *)(v1503 + 18) = v1456;
                        *(uint16_u *)(v1503 + 16) = v1456;
                    }
                continue_b632:
                    v171 = *(ptr_u *)&local_3be8[72];
                    v1452 = v1452 + 1;
                } while (v1452 < (int64_t)v1447);
                if (v1448) {
                    sub_14008a370(v171, v1105, 1);
                    v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
                } else {
                    v1504 = (struct s_144f048e0_40 *)v171->f0x28_64;
                    v1505 = (void *)v1504 + 0x10280;
                    v1506 = 0;
                    do {
                        v1507 = *(uint16_u *)(v171->f0x8_64 + (v1506 << 1));
                        v1508 = v1505 + ((uint32_t)((uint64_t)v1507 * 5) << 4);
                        v1509 = v1508 + 12;
                        v1510 = *(uint32_u *)v1509;
                        if (((uint8_t)v1510 & 2) == 0) goto continue_b660;
                        v1511 = v1508 + 16;
                        v1512 = *(uint16_u *)v1511;
                        if ((int32_t)v1105 <= v1512) goto continue_b660;
                        v1513 = v1508 + 72;
                        v1514 = *(uint16_u *)v1513;
                        if (v1105 <= v1514) goto continue_b660;
                        v1515 = v1505 + ((uint32_t)((uint64_t)v1512 * 5) << 4);
                        if ((*(uint8_t *)(v1515 + 12) & 2) == 0) goto continue_b660;
                        v1516 = ((uint32_t)((uint64_t)v1514 * 5) << 4) + (uint64_t)v1505;
                        if ((*(uint8_t *)(v1516 + 12) & 2) == 0) goto continue_b660;
                        v1517 = v1515 + 72;
                        if (*(uint16_u *)v1517 != v1507) goto continue_b660;
                        v1518 = (void *)(v1516 + 16);
                        if (*(uint16_u *)v1518 == v1507) {
                            *(uint16_u *)v1517 = v1514;
                            *(uint128_t *)(v1515 + 48) = *(uint128_t *)(v1508 + 48);
                            *(uint16_u *)v1518 = v1512;
                            *(uint128_t *)(v1516 + 32) = *(uint128_t *)(v1508 + 32);
                            *(uint16_u *)(v1508 + 10) = 0;
                            *(uint16_u *)v1511 = 0xffff;
                            *(uint16_u *)v1513 = 0xffff;
                            *(uint32_u *)v1509 = v1510 & 0xfffffffd;
                        }
                    continue_b660:
                        v171 = *(ptr_u *)&local_3be8[72];
                        v1506 = v1506 + 1;
                    } while (v1506 < (int64_t)v1447);
                    if (!v1448) {
                        v1519 = v1504->f0x10274_16;
                        v1520 = 0;
                        do {
                            v1521 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + ((uint64_t)v1520 << 1));
                            v1522 = v1505 + ((uint32_t)((uint64_t)v1521 * 5) << 4);
                            v1523 = *(uint16_u *)(v1522 + 16);
                            v1524 = v1519 <= v1523;
                            if (!v1524) {
                                v1525 = *(uint16_u *)(v1522 + 72);
                                if (((v1519 > v1525) & *(uint8_t *)(v1522 + 10)) == 1) {
                                    v1526 = v_fsub32x4(*(uint128_t *)(v1522 + 48), *(uint128_u *)(v1522 + 32));
                                    v1527 = v_shuffle32x4(v_fmul32x4(v1526, v1526), 0, 0, 1, 2, 7);
                                    v1528 = v_fadd32x4(v_shuffle32x4(v1527, v1527, 0, 2, 4, 6), v_shuffle32x4(v1527, v1527, 1, 3, 5, 7));
                                    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1528, v1528, 0, 2, 4, 6), v_shuffle32x4(v1528, v1528, 1, 3, 5, 7))) && *(uint8_t *)(v1522 + 11) != 0) {
                                        v1529 = v1505 + ((uint32_t)((uint64_t)v1523 * 5) << 4);
                                        if ((*(uint8_t *)(v1529 + 12) & 2) != 0) {
                                            v1530 = ((uint32_t)((uint64_t)v1525 * 5) << 4) + (uint64_t)v1505;
                                            if ((*(uint8_t *)(v1530 + 12) & 2) != 0) {
                                                v1531 = *(uint16_u *)(v1529 + 72);
                                                if (v1531 == (uint16_t)v1520 && *(uint16_u *)(v1530 + 16) == v1531) {
                                                    v1532 = *(ptr_u *)&local_3be8[72];
                                                    sub_14008a060(v1532, local_26f8, v1523, v1525);
                                                    v1533 = *(uint16_u *)&local_26f8[2];
                                                    if (*(uint16_u *)local_26f8 == v1533) {
                                                        v1534 = 0;
                                                        goto L_b707;
                                                    }
                                                    v1535 = v1532->f0x4_32;
                                                    if (v1535 == 0) {
                                                        v1534 = 0;
                                                        goto L_b707;
                                                    }
                                                    v1536 = (void *)v1532->f0x8_64;
                                                    v1537 = (uint64_t)v1535 << 1;
                                                    v1538 = v1536 + v1537;
                                                    v1539 = v1536;
                                                    for (;;) {
                                                        if (*(uint16_u *)v1539 == v1533) goto L_b704;
                                                        if (v1537 == 2) {
                                                            v1534 = 0;
                                                            goto L_b707;
                                                        }
                                                        v1539 = v1539 + 2;
                                                        v1537 = v1537 - 2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if ((*(uint8_t *)(v1522 + 12) & 0xa) == 0) goto continue_b693;
                            if (!v1524 && v1523 != *(uint16_u *)(v1522 + 18)) {
                                v1540 = v1505 + ((uint32_t)((uint64_t)v1523 * 5) << 4);
                                if ((*(uint8_t *)(v1540 + 12) & 0xa) != 0 && *(uint16_u *)(v1540 + 72) == v1521) {
                                    v1541 = *(ptr_u *)&local_3be8[72];
                                    sub_14008a060(v1541, local_26f8, v1523, v1521);
                                    v1542 = *(uint16_u *)&local_26f8[2];
                                    if (*(uint16_u *)local_26f8 == v1542) goto continue_b693;
                                    v1543 = v1541->f0x4_32;
                                    if (v1543 == 0) goto continue_b693;
                                    v1544 = (void *)v1541->f0x8_64;
                                    v1545 = (uint64_t)v1543 << 1;
                                    v1546 = v1544 + v1545;
                                    v1547 = v1544;
                                    for (;;) {
                                        if (*(uint16_u *)v1547 != v1542) goto continue_144f0a463;
                                        v1548 = (uint64_t)v1547 - (uint64_t)v1544;
                                        if ((int32_t)(uint32_t)(v1548 >> 1) < 0) {
                                            v1549 = 0;
                                            break;
                                        }
                                        if ((int32_t)v1105 <= (uint16_t)(v1548 >> 1)) {
                                            v1549 = 0;
                                            break;
                                        }
                                        v1550 = v1544 + ((uint64_t)(uint16_t)(v1548 >> 1) << 1);
                                        v1551 = v1550 + 2;
                                        memmove(v1550, v1551, v1546 - (uint64_t)v1551);
                                        v1552 = *(uint64_u *)&local_3be8[72] + 4;
                                        *(uint32_u *)v1552 = *(uint32_u *)v1552 - 1;
                                        v1549 = 0xffffffff;
                                        v1105 = v1105 - 1;
                                        break;
                                    continue_144f0a463:
                                        if (v1545 == 2) {
                                            v1549 = 0;
                                            break;
                                        }
                                        v1547 = v1547 + 2;
                                        v1545 = v1545 - 2;
                                    }
                                    v1520 = v1520 + v1549;
                                    goto continue_b693;
                                }
                            }
                            v1553 = *(uint16_u *)(v1522 + 72);
                            if (v1519 <= v1553 || v1553 == *(uint16_u *)(v1522 + 74)) goto continue_b693;
                            v1554 = v1505 + ((uint32_t)((uint64_t)v1553 * 5) << 4);
                            if ((*(uint8_t *)(v1554 + 12) & 0xa) == 0 || *(uint16_u *)(v1554 + 16) != v1521) goto continue_b693;
                            v1555 = *(ptr_u *)&local_3be8[72];
                            sub_14008a060(v1555, local_26f8, v1521, v1553);
                            v1556 = *(uint16_u *)&local_26f8[2];
                            if (*(uint16_u *)local_26f8 == v1556) {
                                v1534 = 0;
                            } else {
                                v1557 = v1555->f0x4_32;
                                if (v1557 == 0) {
                                    v1534 = 0;
                                    goto L_b707;
                                }
                                v1536 = (void *)v1555->f0x8_64;
                                v1558 = (uint64_t)v1557 << 1;
                                v1538 = v1536 + v1558;
                                v1539 = v1536;
                                while (*(uint16_u *)v1539 != v1556) {
                                    if (v1558 == 2) {
                                        v1534 = 0;
                                        goto L_b707;
                                    }
                                    v1539 = v1539 + 2;
                                    v1558 = v1558 - 2;
                                }
                            L_b704:
                                v1559 = (uint64_t)v1539 - (uint64_t)v1536;
                                if ((int32_t)(uint32_t)(v1559 >> 1) < 0) {
                                    v1534 = 0;
                                } else if ((int32_t)v1105 <= (uint16_t)(v1559 >> 1)) {
                                    v1534 = 0;
                                } else {
                                    v1560 = v1536 + ((uint64_t)(uint16_t)(v1559 >> 1) << 1);
                                    v1561 = v1560 + 2;
                                    memmove(v1560, v1561, v1538 - (uint64_t)v1561);
                                    v1562 = *(uint64_u *)&local_3be8[72] + 4;
                                    *(uint32_u *)v1562 = *(uint32_u *)v1562 - 1;
                                    v1534 = 0xffffffff;
                                    v1105 = v1105 - 1;
                                }
                            }
                        L_b707:
                            v1520 = v1520 + v1534;
                        continue_b693:
                            v1563 = v1520 + 1;
                            v1520 = v1563;
                        } while ((int32_t)v1520 < (int32_t)v1105);
                        v171 = *(ptr_u *)&local_3be8[72];
                        *(uint32_u *)local_3af8 = v1105;
                    }
                    sub_14008a370(v171, v1105, 1);
                    v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
                    if ((int32_t)v1105 < 1) {
                        v171 = *(ptr_u *)&local_3be8[72];
                    } else {
                        v1564 = *(ptr_u *)&local_3be8[72];
                        v1565 = (void *)v1134 + 0x10280;
                        v1566 = 0;
                        do {
                            v1567 = *(uint16_u *)(v1564->f0x8_64 + (v1566 << 1));
                            sub_140088ff0(v1564, v1134->f0x10274_32, v1567, v1565 + ((uint32_t)((uint64_t)v1567 * 5) << 4));
                            v1566 = v1566 + 1;
                        } while (v1105 != v1566);
                        v1568 = (void *)v1564->f0x28_64;
                        v1569 = (void *)v1564->f0x8_64;
                        v1570 = v1568 + 448;
                        *(ptr_u *)&local_3be8[112] = v1568;
                        v1571 = (__clobbered_r8 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v1572 = *(uint16_u *)(v1569 + ((uint64_t)(uint16_t)(v1571 - 1) << 1));
                            v1573 = v1565 + ((uint32_t)((uint64_t)v1572 * 5) << 4);
                            v1574 = v1573 + 12;
                            v1575 = *(uint32_u *)v1574;
                            if ((int8_t)v1575 < 0) {
                                v1576 = v1134->f0x10274_32;
                                v1577 = v1573 + 16;
                                v1578 = *(uint16_u *)v1577;
                                if (v1576 <= v1578) {
                                    v1579 = v1575;
                                } else {
                                    v1580 = v1565 + ((uint32_t)((uint64_t)v1578 * 5) << 4);
                                    v1581 = *(uint128_t *)(v1580 + 32);
                                    v1582 = *(uint128_t *)(v1580 + 48);
                                    v1583 = v_fcmp_olt32x4(v1582 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1581 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                        v1581 = *(uint128_t *)(v1570 + ((*(uint32_u *)v1580 & 0x3fff) << 4));
                                    }
                                    if ((~(uint8_t)movemask32x4(v1583) & 7) != 0) {
                                        v1582 = *(uint128_t *)(v1570 + ((*(uint32_u *)(v1580 + 4) & 0x3fff) << 4));
                                    }
                                    v1584 = v_fsub32x4(v1582, v1581);
                                    v1585 = v_shuffle32x4(v_fmul32x4(v1584, v1584), 0, 0, 1, 2, 7);
                                    v1586 = v_fadd32x4(v_shuffle32x4(v1585, v1585, 0, 2, 4, 6), v_shuffle32x4(v1585, v1585, 1, 3, 5, 7));
                                    v1587 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1586, v1586, 0, 2, 4, 6), v_shuffle32x4(v1586, v1586, 1, 3, 5, 7)));
                                    v1588 = as_f32(rsqrtss(as_u32(v1587)));
                                    v1589 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1587) & as_u32(f32_fma(f32_fma(-0.5f, v1588 * v1588 * v1587, 0.5f), v1588, v1588) * v1587));
                                    *(float_u *)(v1580 + 68) = v1589;
                                    if (0.125f > v1589) {
                                        v1590 = *(uint16_u *)(v1580 + 16);
                                        if (v1576 <= v1590) {
                                            v1579 = v1575;
                                        } else {
                                            v1591 = v1565 + ((uint32_t)((uint64_t)v1590 * 5) << 4);
                                            v1592 = v1591 + 72;
                                            if (*(uint16_u *)v1592 != v1578) {
                                                v1579 = v1575;
                                            } else if ((v1575 & 3) == 1) {
                                                v1579 = v1575;
                                            } else {
                                                v1593 = v1591 + 12;
                                                v1594 = *(uint32_u *)v1593;
                                                if ((v1594 & 3) == 1) {
                                                    v1579 = v1575;
                                                } else {
                                                    *(uint16_u *)v1592 = v1572;
                                                    if (*(uint8_t *)(v1591 + 11) == 0) {
                                                        *(uint16_u *)(v1591 + 74) = v1572;
                                                    }
                                                    v1595 = ((v1594 & 0x20) | (v1575 & 0x10)) != 0;
                                                    *(uint32_u *)v1593 = (v1595 << 5) | (v1594 & 0xffffffdf);
                                                    *(uint16_u *)v1577 = v1590;
                                                    if (*(uint8_t *)(v1573 + 10) == 0) {
                                                        *(uint16_u *)(v1573 + 18) = v1590;
                                                    }
                                                    *(uint32_u *)v1574 = (v1595 << 4) | (*(uint32_u *)v1574 & 0xffffffef);
                                                    v1596 = 2048;
                                                    v1597 = v1580 + 12;
                                                    *(uint32_u *)v1597 = *(uint32_u *)v1597 | v1596;
                                                    v1579 = *(uint32_u *)v1574;
                                                }
                                            }
                                        }
                                    } else if (*(uint16_u *)(v1580 + 72) != v1572) {
                                        v1579 = v1575;
                                    } else {
                                        v1598 = 256;
                                        v1599 = v1580 + 12;
                                        *(uint32_u *)v1599 = *(uint32_u *)v1599 | v1598;
                                        v1579 = *(uint32_u *)v1574;
                                    }
                                }
                            } else {
                                v1579 = v1575;
                            }
                            if (!((v1579 >> 8) & 1)) goto continue_b769;
                            v1600 = v1134->f0x10274_32;
                            v1601 = v1573 + 72;
                            v1602 = *(uint16_u *)v1601;
                            if (v1600 <= v1602) goto continue_b769;
                            v1603 = v1565 + ((uint32_t)((uint64_t)v1602 * 5) << 4);
                            v1604 = *(uint128_t *)(v1603 + 32);
                            v1605 = *(uint128_t *)(v1603 + 48);
                            v1606 = v_fcmp_olt32x4(v1605 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1604 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v1604 = *(uint128_t *)(v1570 + ((*(uint32_u *)v1603 & 0x3fff) << 4));
                            }
                            if ((~(uint8_t)movemask32x4(v1606) & 7) != 0) {
                                v1605 = *(uint128_t *)(v1570 + ((*(uint32_u *)(v1603 + 4) & 0x3fff) << 4));
                            }
                            v1607 = v_fsub32x4(v1605, v1604);
                            v1608 = v_shuffle32x4(v_fmul32x4(v1607, v1607), 0, 0, 1, 2, 7);
                            v1609 = v_fadd32x4(v_shuffle32x4(v1608, v1608, 0, 2, 4, 6), v_shuffle32x4(v1608, v1608, 1, 3, 5, 7));
                            v1610 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1609, v1609, 0, 2, 4, 6), v_shuffle32x4(v1609, v1609, 1, 3, 5, 7)));
                            v1611 = as_f32(rsqrtss(as_u32(v1610)));
                            v1612 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1610) & as_u32(f32_fma(f32_fma(-0.5f, v1611 * v1611 * v1610, 0.5f), v1611, v1611) * v1610));
                            *(float_u *)(v1603 + 68) = v1612;
                            if (0.125f > v1612) {
                                v1613 = *(uint16_u *)(v1603 + 72);
                                if (v1600 <= v1613) goto continue_b769;
                                v1614 = v1565 + ((uint32_t)((uint64_t)v1613 * 5) << 4);
                                v1615 = v1614 + 16;
                                if (*(uint16_u *)v1615 != v1602) goto continue_b769;
                                if ((v1579 & 3) == 1) goto continue_b769;
                                v1616 = v1614 + 12;
                                v1617 = *(uint32_u *)v1616;
                                if ((v1617 & 3) == 1) goto continue_b769;
                                *(uint16_u *)v1615 = v1572;
                                if (*(uint8_t *)(v1614 + 10) == 0) {
                                    *(uint16_u *)(v1614 + 18) = v1572;
                                }
                                v1618 = ((v1617 & 0x10) | (v1579 & 0x20)) != 0;
                                *(uint32_u *)v1616 = (v1618 << 4) | (v1617 & 0xffffffef);
                                *(uint16_u *)v1601 = v1613;
                                if (*(uint8_t *)(v1573 + 11) == 0) {
                                    *(uint16_u *)(v1573 + 74) = v1613;
                                }
                                *(uint32_u *)v1574 = (v1618 << 5) | (*(uint32_u *)v1574 & 0xffffffdf);
                                v1619 = 2048;
                            } else {
                                if (*(uint16_u *)(v1603 + 16) != v1572) goto continue_b769;
                                v1619 = 128;
                            }
                            v1620 = v1603 + 12;
                            *(uint32_u *)v1620 = *(uint32_u *)v1620 | v1619;
                        continue_b769:
                            v1621 = *(ptr_u *)&local_3be8[72];
                            if (v1105 > (uint16_t)v1571) {
                                v1571 = (uint32_t)v1571 + 1;
                            } else {
                                break;
                            }
                        }
                        v1622 = *(ptr_u *)&local_3be8[112];
                        v1134 = (struct s_144f048e0_40 *)v1621->f0x28_64;
                        *(ptr_u *)&local_3be8[160] = v1570;
                        v1623 = v1622->f0x110_f32;
                        v1624 = (void *)v1622 + 0x10280;
                        *(ptr_u *)&local_3be8[80] = (void *)v1134 + 448;
                        v1625 = 0;
                        do {
                            v1626 = v1624 + ((uint32_t)((uint64_t)*(uint16_u *)(v1569 + ((uint64_t)(uint16_t)v1625 << 1)) * 5) << 4);
                            v1627 = v1626 + 12;
                            v1628 = *(uint32_u *)v1627;
                            if (((uint8_t)v1628 & 2) == 0) goto continue_b806;
                            v1629 = *(uint128_t *)(v1626 + 32);
                            v1630 = *(uint128_t *)(v1626 + 48);
                            v1631 = (*(uint32_u *)v1626 & 0x3fff) << 4;
                            v1632 = v_fcmp_olt32x4(v1630 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                            v1633 = ((uint8_t)movemask32x4(v_fcmp_olt32x4(v1629 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 7;
                            if (v1633) {
                                v1634 = v1629;
                            } else {
                                v1634 = *(uint128_t *)(*(uint64_u *)&local_3be8[80] + v1631);
                            }
                            v1635 = (*(uint32_u *)(v1626 + 4) & 0x3fff) << 4;
                            v1636 = ((uint8_t)movemask32x4(v1632) & 7) == 7;
                            if (v1636) {
                                v1637 = v1630;
                            } else {
                                v1637 = *(uint128_t *)(*(uint64_u *)&local_3be8[80] + v1635);
                            }
                            v1638 = v_fsub32x4(v1637, v1634);
                            v1639 = v_shuffle32x4(v_fmul32x4(v1638, v1638), 0, 0, 1, 2, 7);
                            v1640 = v_fadd32x4(v_shuffle32x4(v1639, v1639, 0, 2, 4, 6), v_shuffle32x4(v1639, v1639, 1, 3, 5, 7));
                            v1641 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1640, v1640, 0, 2, 4, 6), v_shuffle32x4(v1640, v1640, 1, 3, 5, 7)));
                            v1642 = as_f32(rsqrtss(as_u32(v1641)));
                            v1643 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v1642 * v1642 * v1641, 0.5f), v1642, v1642) * v1641) & (uint32_t)-(int32_t)(1.1754944e-38f <= v1641));
                            v1644 = v1626 + 68;
                            *(float_u *)v1644 = v1643;
                            if (v1623 > v1643) goto continue_b806;
                            v1645 = v1626 + 16;
                            v1646 = *(uint16_u *)v1645;
                            if (v1646 == 0xffff || v1622->f0x10274_32 <= v1646 || v1646 == *(uint16_u *)(v1626 + 18)) {
                                v1647 = 0;
                            } else {
                                v1648 = (uint32_t)((uint64_t)v1646 * 5) << 4;
                                v1647 = (*(uint8_t *)(v1624 + v1648 + 12) & 1) == 0;
                            }
                            v1649 = (uint64_t)v1626 + 72;
                            v1650 = *(uint16_u *)v1649;
                            if (v1650 != 0xffff) {
                                v1651 = v1622->f0x10274_32;
                                if (v1651 > v1650 && v1650 != *(uint16_u *)(v1626 + 74)) {
                                    if (v1647 == (uint8_t)((*(uint8_t *)(v1624 + ((uint32_t)((uint64_t)v1650 * 5) << 4) + 12) & 1) == 0)) goto continue_b806;
                                    v1652 = v1651;
                                    goto L_b824;
                                }
                            }
                            if (v1647 == 0) goto continue_b806;
                            v1652 = v1622->f0x10274_32;
                        L_b824:
                            v1653 = v1647 ^ 1;
                            v1622 = *(ptr_u *)&local_3be8[112];
                            if ((int8_t)(v1628 >> (v1653 & 0x1f)) > -1) goto continue_b806;
                            if (!v1633) {
                                v1629 = *(uint128_t *)(v1631 + *(uint64_u *)&local_3be8[80]);
                            }
                            if (!v1636) {
                                v1630 = *(uint128_t *)(v1635 + *(uint64_u *)&local_3be8[80]);
                            }
                            v1654 = v_fsub32x4(v1630, v1629);
                            v1655 = v_shuffle32x4(v_fmul32x4(v1654, v1654), 0, 0, 1, 2, 7);
                            v1656 = v_fadd32x4(v_shuffle32x4(v1655, v1655, 0, 2, 4, 6), v_shuffle32x4(v1655, v1655, 1, 3, 5, 7));
                            v1657 = v_fadd32x4(v_shuffle32x4(v1656, v1656, 0, 2, 4, 6), v_shuffle32x4(v1656, v1656, 1, 3, 5, 7));
                            v1658 = as_f32(rsqrtss((uint32_t)v1657));
                            v1659 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1657)), 0, 32) & insert128(v1657, as_u32(f32_fma(f32_fma(-0.5f, v1658 * v1658 * as_f32((uint32_t)v1657), 0.5f), v1658, v1658) * as_f32((uint32_t)v1657)), 0, 32)));
                            *(float_u *)v1644 = v1659;
                            if (!(v1659 >= v1623)) goto continue_b806;
                            v1660 = *(ptr_u *)&local_3be8[160];
                            v1661 = v1647 != 0;
                            v1662 = *(uint16_u *)(v1661 ? v1649 : (uint64_t)v1645);
                            if (v1652 <= v1662) {
                                v1622 = *(ptr_u *)&local_3be8[112];
                                *(uint32_u *)v1627 = v1628 & 0xfffffffd;
                            } else {
                                *(ptr_u *)&local_3be8[96] = v1645;
                                v1663 = (uint32_t)v1647 << 2;
                                v1664 = ((uint32_t)((uint64_t)v1662 * 5) << 4) + (uint64_t)v1624;
                                v1665 = *(uint128_t *)(v1660 + (((uint32_t)*(uint16_u *)(v1664 + ((uint64_t)v1653 << 2)) & 0x3fff) << 4));
                                v1666 = v1661 ? (uint64_t)74 : 18;
                                v1667 = (uint64_t)v_fsub32x4(*(uint128_t *)(v1660 + (((uint32_t)*(uint16_u *)(v1663 + v1664) & 0x3fff) << 4)), v1665);
                                v1668 = v_shuffle32x4(v_fmul32x4(v1667, v1667), 0, 0, 1, 2, 7);
                                v1669 = v_fadd32x4(v_shuffle32x4(v1668, v1668, 0, 2, 4, 6), v_shuffle32x4(v1668, v1668, 1, 3, 5, 7));
                                v1670 = v_fadd32x4(v_shuffle32x4(v1669, v1669, 0, 2, 4, 6), v_shuffle32x4(v1669, v1669, 1, 3, 5, 7));
                                v1671 = rsqrtps(v1670);
                                v1672 = v1624 + ((uint32_t)((uint64_t)*(uint16_u *)(v1661 ? *(uint64_u *)&local_3be8[96] : v1649) * 5) << 4);
                                v1673 = 0;
                                for (;;) {
                                    v1674 = (uint64_t)v_fsub32x4(*(uint128_t *)(v1660 + (((uint32_t)*(uint16_u *)(v1672 + v1663) & 0x3fff) << 4)), v1665);
                                    v1675 = v_shuffle32x4(v_fmul32x4(v1674, v1674), 0, 0, 1, 2, 7);
                                    v1676 = v_fadd32x4(v_shuffle32x4(v1675, v1675, 0, 2, 4, 6), v_shuffle32x4(v1675, v1675, 1, 3, 5, 7));
                                    v1677 = v_fadd32x4(v_shuffle32x4(v1676, v1676, 0, 2, 4, 6), v_shuffle32x4(v1676, v1676, 1, 3, 5, 7));
                                    v1678 = rsqrtps(v1677);
                                    v1679 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1678, v1678), v1677), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1678, v1678), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1671, v1671), v1670), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1671, v1671), v1667), v1674)), 0, 0, 1, 2, 7);
                                    v1680 = v_fadd32x4(v_shuffle32x4(v1679, v1679, 0, 2, 4, 6), v_shuffle32x4(v1679, v1679, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1680, v1680, 0, 2, 4, 6), v_shuffle32x4(v1680, v1680, 1, 3, 5, 7))) > 0.0f) {
                                        v1622 = *(ptr_u *)&local_3be8[112];
                                        break;
                                    }
                                    v1681 = *(uint16_u *)(v1672 + v1666);
                                    v1660 = *(ptr_u *)&local_3be8[160];
                                    if (v1652 <= v1681) {
                                        v1622 = *(ptr_u *)&local_3be8[112];
                                        *(uint32_u *)v1627 = v1628 & 0xfffffffd;
                                        break;
                                    }
                                    v1672 = v1624 + ((uint32_t)((uint64_t)v1681 * 5) << 4);
                                    if (((((uint32_t)v1673 > 3) | *(uint8_t *)(v1672 + 12)) & 1) != 0) {
                                        v1622 = *(ptr_u *)&local_3be8[112];
                                        *(uint32_u *)v1627 = v1628 & 0xfffffffd;
                                        break;
                                    }
                                    v1673 = (uint32_t)(v1673 + 1);
                                }
                            }
                        continue_b806:
                            v1682 = v1625 + 1;
                            v1625 = v1682;
                        } while (v1105 > (uint16_t)v1625);
                        v1683 = *(uint32_u *)local_3af8;
                        if (v1683 < 1) {
                            v171 = *(ptr_u *)&local_3be8[72];
                        } else {
                            v1684 = (void *)v1134 + 0x10280;
                            v171 = *(ptr_u *)&local_3be8[72];
                            v1685 = 0;
                            v1686 = v1683;
                            do {
                                v1687 = *(uint16_u *)(v171->f0x8_64 + ((uint64_t)v1685 << 1));
                                v1688 = v1684 + ((uint32_t)((uint64_t)v1687 * 5) << 4);
                                if ((*(uint8_t *)(v1688 + 12) & 0xa) == 0) goto continue_b875;
                                sub_144f0e340(local_26f8, v1688, 0);
                                if (*(uint8_t *)*(uint64_u *)local_26f8 != 1) {
                                    v1689 = 0;
                                } else {
                                    v1690 = *(uint16_u *)*(uint64_u *)&local_26e8[8];
                                    if ((int32_t)v1686 <= v1690) {
                                        v1689 = 0;
                                    } else {
                                        v1691 = v1684 + ((uint32_t)((uint64_t)v1690 * 5) << 4);
                                        v1689 = ((*(uint8_t *)(v1691 + 12) & 0xa) == 0) & (*(uint16_u *)(v1691 + 72) == v1687);
                                    }
                                }
                                sub_144f0e340(local_26f8, v1688, 1);
                                if (*(uint8_t *)*(uint64_u *)local_26f8 != 1) {
                                    v1692 = 0;
                                } else {
                                    v1693 = *(uint16_u *)*(uint64_u *)&local_26e8[8];
                                    if ((int32_t)v1686 <= v1693) {
                                        v1692 = 0;
                                    } else {
                                        v1694 = (uint32_t)((uint64_t)v1693 * 5) << 4;
                                        v1695 = v1684 + v1694;
                                        v1692 = ((*(uint8_t *)(v1695 + 12) & 0xa) == 0) & (*(uint16_u *)(v1695 + 16) == v1687);
                                    }
                                }
                                if (v1689 == 0) {
                                    if (v1692 == 0) goto continue_b875;
                                    v1696 = 72;
                                } else {
                                    if (v1692 != 0) goto continue_b875;
                                    v1696 = 16;
                                }
                                v1697 = *(uint16_u *)(v1688 + v1696);
                                v1698 = v1689 != 0;
                                v1699 = v1698 ? (uint32_t)v1697 : (uint32_t)v1687;
                                v1700 = v1698 ? (uint32_t)v1687 : (uint32_t)v1697;
                                v1701 = (struct s_144f048e0_40 *)v171->f0x28_64;
                                v1702 = v1684 + v1699 * 80;
                                v1703 = *(uint128_t *)((void *)v1701 + (((uint32_t)*(uint16_u *)v1702 & 0x3fff) << 4) + 448);
                                v1704 = *(uint128_t *)((void *)v1701 + (((uint32_t)*(uint16_u *)(v1702 + 4) & 0x3fff) << 4) + 448);
                                v1705 = v_fsub32x4(v1704, v1703);
                                v1706 = v_shuffle32x4(v_fmul32x4(v1705, v1705), 0, 0, 1, 2, 7);
                                v1707 = v_fadd32x4(v_shuffle32x4(v1706, v1706, 0, 2, 4, 6), v_shuffle32x4(v1706, v1706, 1, 3, 5, 7));
                                v1708 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1707, v1707, 0, 2, 4, 6), v_shuffle32x4(v1707, v1707, 1, 3, 5, 7)));
                                if (!(v1708 > 1.1920929e-7f)) {
                                    v1709 = 0;
                                } else {
                                    v1710 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v1702 + 48), v1703), v1705), 0, 0, 1, 2, 7);
                                    v1711 = v_fadd32x4(v_shuffle32x4(v1710, v1710, 0, 2, 4, 6), v_shuffle32x4(v1710, v1710, 1, 3, 5, 7));
                                    v1712 = v_fadd32x4(v_shuffle32x4(v1711, v1711, 0, 2, 4, 6), v_shuffle32x4(v1711, v1711, 1, 3, 5, 7));
                                    v1709 = insert128(v1712, as_u32(as_f32((uint32_t)v1712) / v1708), 0, 32);
                                }
                                v1713 = v1684 + v1700 * 80;
                                v1714 = *(uint128_t *)((void *)v1701 + (((uint32_t)*(uint16_u *)v1713 & 0x3fff) << 4) + 448);
                                v1715 = *(uint128_t *)((void *)v1701 + (((uint32_t)*(uint16_u *)(v1713 + 4) & 0x3fff) << 4) + 448);
                                v1716 = v_fsub32x4(v1715, v1714);
                                v1717 = v_shuffle32x4(v_fmul32x4(v1716, v1716), 0, 0, 1, 2, 7);
                                v1718 = v_fadd32x4(v_shuffle32x4(v1717, v1717, 0, 2, 4, 6), v_shuffle32x4(v1717, v1717, 1, 3, 5, 7));
                                v1719 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1718, v1718, 0, 2, 4, 6), v_shuffle32x4(v1718, v1718, 1, 3, 5, 7)));
                                if (!(v1719 > 1.1920929e-7f)) {
                                    v1720 = 0;
                                } else {
                                    v1721 = v_shuffle32x4(v_fmul32x4(v1716, v_fsub32x4(*(uint128_t *)(v1713 + 32), v1714)), 0, 0, 1, 2, 7);
                                    v1722 = v_fadd32x4(v_shuffle32x4(v1721, v1721, 0, 2, 4, 6), v_shuffle32x4(v1721, v1721, 1, 3, 5, 7));
                                    v1723 = v_fadd32x4(v_shuffle32x4(v1722, v1722, 0, 2, 4, 6), v_shuffle32x4(v1722, v1722, 1, 3, 5, 7));
                                    v1720 = insert128(v1723, as_u32(as_f32((uint32_t)v1723) / v1719), 0, 32);
                                }
                                v1724 = v_shuffle32x4(v_shuffle64x2(v1703, v1703, 1, 2), v1714, 7, 1, -1, -1);
                                v1725 = v_fmin_x86_32x4(u128(0x3fe28f5c3fe28f5c, 0x3fe28f5c3fe28f5c), v_fmuladd32x4(v_shuffle32x4(v1720, v1709, 0, 4, 2, 3), v_fsub32x4(v_shuffle32x4(v_shuffle64x2(v1704, v1704, 1, 2), v1715, 7, 1, -1, -1), v1724), v1724));
                                v1726 = v_shuffle32x4(v1725, v1725, 1, 1, 3, 3);
                                if (!(0.25f > as_f32((uint32_t)v_select32x4(insert128(v1726, (uint32_t)-(int32_t)(as_f32((uint32_t)v1726) < as_f32((uint32_t)v1725)), 0, 32), insert128(v1725, as_u32(as_f32((uint32_t)v1725) - as_f32((uint32_t)v1726)), 0, 32), insert128(v1726, as_u32(as_f32((uint32_t)v1726) - as_f32((uint32_t)v1725)), 0, 32))))) goto continue_b875;
                                v1727 = *(uint32_u *)(v1684 + ((uint32_t)((uint64_t)v1697 * 5) << 4) + 12);
                                sub_14008a060(v171, local_26f8, v1699, v1700);
                                v1728 = *(uint16_u *)&local_26f8[2];
                                if (*(uint16_u *)local_26f8 == v1728) goto continue_b875;
                                v1729 = v171->f0x4_32;
                                if (v1729 == 0) goto continue_b875;
                                v1730 = (void *)v171->f0x8_64;
                                v1731 = (uint64_t)v1729 << 1;
                                v1732 = v1730 + v1731;
                                v1733 = v1730;
                                while (*(uint16_u *)v1733 != v1728) {
                                    if (v1731 == 2) goto continue_b875;
                                    v1733 = v1733 + 2;
                                    v1731 = v1731 - 2;
                                }
                                v1734 = (uint64_t)v1733 - (uint64_t)v1730;
                                if ((int32_t)(uint32_t)(v1734 >> 1) < 0) goto continue_b875;
                                if ((int32_t)v1686 <= (uint16_t)(v1734 >> 1)) goto continue_b875;
                                v1735 = v1730 + ((uint64_t)((uint32_t)(v1734 >> 1) & 0xffff) << 1);
                                v1736 = v1735 + 2;
                                memmove(v1735, v1736, v1732 - (uint64_t)v1736);
                                v1737 = v1686 - 1;
                                v171->f0x4_32 = v171->f0x4_32 - 1;
                                v1738 = v1697 < v1687 ? (uint32_t)v1697 : (uint32_t)v1687;
                                v1739 = v1684 + v1738 * 80;
                                v1740 = v1739 + 12;
                                *(uint32_u *)v1740 = v1727 & 0xfffffe7f;
                                sub_140088ff0(v171, v1737, v1738, v1739);
                                v1741 = *(uint32_u *)v1740;
                                if ((int8_t)v1741 < 0) {
                                    v1742 = v1739 + 16;
                                    v1743 = *(uint16_u *)v1742;
                                    if (v1737 <= v1743) {
                                        v1744 = v1741;
                                    } else {
                                        v1745 = v1684 + ((uint32_t)((uint64_t)v1743 * 5) << 4);
                                        v1746 = *(uint128_t *)(v1745 + 32);
                                        v1747 = *(uint128_t *)(v1745 + 48);
                                        v1748 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                                        v1749 = v_fcmp_olt32x4(v1747 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1746 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1746 = *(uint128_t *)(v1748 + ((*(uint32_u *)v1745 & 0x3fff) << 4) + 448);
                                        }
                                        if ((~(uint8_t)movemask32x4(v1749) & 7) != 0) {
                                            v1747 = *(uint128_t *)(v1748 + ((*(uint32_u *)(v1745 + 4) & 0x3fff) << 4) + 448);
                                        }
                                        v1750 = v_fsub32x4(v1747, v1746);
                                        v1751 = v_shuffle32x4(v_fmul32x4(v1750, v1750), 0, 0, 1, 2, 7);
                                        v1752 = v_fadd32x4(v_shuffle32x4(v1751, v1751, 0, 2, 4, 6), v_shuffle32x4(v1751, v1751, 1, 3, 5, 7));
                                        v1753 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1752, v1752, 0, 2, 4, 6), v_shuffle32x4(v1752, v1752, 1, 3, 5, 7)));
                                        v1754 = as_f32(rsqrtss(as_u32(v1753)));
                                        v1755 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1753) & as_u32(f32_fma(f32_fma(-0.5f, v1754 * v1754 * v1753, 0.5f), v1754, v1754) * v1753));
                                        *(float_u *)(v1745 + 68) = v1755;
                                        if (0.125f > v1755) {
                                            v1756 = *(uint16_u *)(v1745 + 16);
                                            if (v1737 <= v1756) {
                                                v1744 = v1741;
                                            } else {
                                                v1757 = v1684 + ((uint32_t)((uint64_t)v1756 * 5) << 4);
                                                v1758 = v1757 + 72;
                                                if (*(uint16_u *)v1758 != v1743) {
                                                    v1744 = v1741;
                                                } else if ((v1741 & 3) == 1) {
                                                    v1744 = v1741;
                                                } else {
                                                    v1759 = v1757 + 12;
                                                    v1760 = *(uint32_u *)v1759;
                                                    if ((v1760 & 3) == 1) {
                                                        v1744 = v1741;
                                                    } else {
                                                        *(uint16_u *)v1758 = v1738;
                                                        if (*(uint8_t *)(v1757 + 11) == 0) {
                                                            *(uint16_u *)(v1757 + 74) = v1738;
                                                        }
                                                        v1761 = ((v1760 & 0x20) | (v1741 & 0x10)) != 0;
                                                        *(uint32_u *)v1759 = (v1761 << 5) | (v1760 & 0xffffffdf);
                                                        *(uint16_u *)v1742 = v1756;
                                                        if (*(uint8_t *)(v1739 + 10) == 0) {
                                                            *(uint16_u *)(v1739 + 18) = v1756;
                                                        }
                                                        *(uint32_u *)v1740 = (v1761 << 4) | (*(uint32_u *)v1740 & 0xffffffef);
                                                        v1762 = 2048;
                                                        v1763 = v1745 + 12;
                                                        *(uint32_u *)v1763 = *(uint32_u *)v1763 | v1762;
                                                        v1744 = *(uint32_u *)v1740;
                                                    }
                                                }
                                            }
                                        } else if (*(uint16_u *)(v1745 + 72) != (uint16_t)v1738) {
                                            v1744 = v1741;
                                        } else {
                                            v1764 = 256;
                                            v1765 = v1745 + 12;
                                            *(uint32_u *)v1765 = *(uint32_u *)v1765 | v1764;
                                            v1744 = *(uint32_u *)v1740;
                                        }
                                    }
                                } else {
                                    v1744 = v1741;
                                }
                                if ((v1744 >> 8) & 1) {
                                    v1766 = v1739 + 72;
                                    v1767 = *(uint16_u *)v1766;
                                    if (v1737 <= v1767) {
                                        v1685 = v1685 - 1;
                                        v1686 = v1737;
                                        v171 = *(ptr_u *)&local_3be8[72];
                                    } else {
                                        v1768 = v1684 + ((uint32_t)((uint64_t)v1767 * 5) << 4);
                                        v1769 = *(uint128_t *)(v1768 + 32);
                                        v1770 = *(uint128_t *)(v1768 + 48);
                                        v1771 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                                        v1772 = v_fcmp_olt32x4(v1770 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1769 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1769 = *(uint128_t *)(v1771 + ((*(uint32_u *)v1768 & 0x3fff) << 4) + 448);
                                        }
                                        if ((~(uint8_t)movemask32x4(v1772) & 7) != 0) {
                                            v1770 = *(uint128_t *)(v1771 + ((*(uint32_u *)(v1768 + 4) & 0x3fff) << 4) + 448);
                                        }
                                        v1773 = v_fsub32x4(v1770, v1769);
                                        v1774 = v_shuffle32x4(v_fmul32x4(v1773, v1773), 0, 0, 1, 2, 7);
                                        v1775 = v_fadd32x4(v_shuffle32x4(v1774, v1774, 0, 2, 4, 6), v_shuffle32x4(v1774, v1774, 1, 3, 5, 7));
                                        v1776 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1775, v1775, 0, 2, 4, 6), v_shuffle32x4(v1775, v1775, 1, 3, 5, 7)));
                                        v1777 = as_f32(rsqrtss(as_u32(v1776)));
                                        v1778 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1776) & as_u32(f32_fma(f32_fma(-0.5f, v1777 * v1777 * v1776, 0.5f), v1777, v1777) * v1776));
                                        *(float_u *)(v1768 + 68) = v1778;
                                        if (0.125f > v1778) {
                                            v1779 = *(uint16_u *)(v1768 + 72);
                                            if (v1737 <= v1779) {
                                                v1685 = v1685 - 1;
                                                v1686 = v1737;
                                                v171 = *(ptr_u *)&local_3be8[72];
                                            } else {
                                                v1780 = v1684 + ((uint32_t)((uint64_t)v1779 * 5) << 4);
                                                v1781 = v1780 + 16;
                                                if (*(uint16_u *)v1781 != v1767) {
                                                    v1685 = v1685 - 1;
                                                    v1686 = v1737;
                                                    v171 = *(ptr_u *)&local_3be8[72];
                                                } else if ((v1744 & 3) == 1) {
                                                    v1685 = v1685 - 1;
                                                    v1686 = v1737;
                                                    v171 = *(ptr_u *)&local_3be8[72];
                                                } else {
                                                    v1782 = v1780 + 12;
                                                    v1783 = *(uint32_u *)v1782;
                                                    if ((v1783 & 3) == 1) {
                                                        v1685 = v1685 - 1;
                                                        v1686 = v1737;
                                                        v171 = *(ptr_u *)&local_3be8[72];
                                                    } else {
                                                        *(uint16_u *)v1781 = v1738;
                                                        if (*(uint8_t *)(v1780 + 10) == 0) {
                                                            *(uint16_u *)(v1780 + 18) = v1738;
                                                        }
                                                        v1784 = ((v1783 & 0x10) | (v1744 & 0x20)) != 0;
                                                        *(uint32_u *)v1782 = (v1784 << 4) | (v1783 & 0xffffffef);
                                                        *(uint16_u *)v1766 = v1779;
                                                        if (*(uint8_t *)(v1739 + 11) == 0) {
                                                            *(uint16_u *)(v1739 + 74) = v1779;
                                                        }
                                                        *(uint32_u *)v1740 = (v1784 << 5) | (*(uint32_u *)v1740 & 0xffffffdf);
                                                        v1785 = 2048;
                                                        v1786 = v1768 + 12;
                                                        *(uint32_u *)v1786 = *(uint32_u *)v1786 | v1785;
                                                        v1685 = v1685 - 1;
                                                        v1686 = v1737;
                                                        v171 = *(ptr_u *)&local_3be8[72];
                                                    }
                                                }
                                            }
                                        } else if (*(uint16_u *)(v1768 + 16) != (uint16_t)v1738) {
                                            v1685 = v1685 - 1;
                                            v1686 = v1737;
                                            v171 = *(ptr_u *)&local_3be8[72];
                                        } else {
                                            v1787 = 128;
                                            v1788 = v1768 + 12;
                                            *(uint32_u *)v1788 = *(uint32_u *)v1788 | v1787;
                                            v1685 = v1685 - 1;
                                            v1686 = v1737;
                                            v171 = *(ptr_u *)&local_3be8[72];
                                        }
                                    }
                                } else {
                                    v1685 = v1685 - 1;
                                    v1686 = v1737;
                                    v171 = *(ptr_u *)&local_3be8[72];
                                }
                            continue_b875:
                                v1789 = v1685 + 1;
                                v1685 = v1789;
                            } while ((int32_t)v1685 < (int32_t)v1686);
                            *(uint32_u *)local_3af8 = v1686;
                            v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
                            if ((int32_t)v1686 >= 1) {
                                *(uint32_u *)&local_3be8[80] = v1686;
                                v1790 = (void *)v1134 + 0x10270;
                                v1791 = (void *)v1134 + 448;
                                v1792 = (void *)v1134 + 0x10280;
                                v1793 = v1686;
                                v1794 = 0;
                                do {
                                    v1795 = *(uint16_u *)(v171->f0x8_64 + (v1794 << 1));
                                    if ((*(uint8_t *)(v1792 + ((uint32_t)((uint64_t)v1795 * 5) << 4) + 13) & 0x20) != 0) {
                                        sub_14008a710(v1795, 0, v1790, v1791, v1134->f0x10274_32);
                                        sub_14008a710(v1795, 1, v1790, v1791, v1134->f0x10274_32);
                                    }
                                    v171 = *(ptr_u *)&local_3be8[72];
                                    v1794 = v1794 + 1;
                                } while (v1793 != v1794);
                                v1796 = 0;
                                for (;;) {
                                    v1797 = 0;
                                    do {
                                        v1798 = v1792 + ((uint32_t)((uint64_t)*(uint16_u *)(v171->f0x8_64 + (v1797 << 1)) * 5) << 4);
                                        if ((*(uint8_t *)(v1798 + 12) & 4) == 0) goto continue_b921;
                                        v1799 = v1798 + 8;
                                        if ((*(uint8_t *)v1799 & 0x40) != 0) goto continue_b921;
                                        sub_144f0e340(local_26f8, v1798, 0);
                                        v1800 = *(uint16_u *)*(uint64_u *)local_26e8;
                                        if (v1134->f0x10274_32 <= v1800) goto continue_b921;
                                        v1801 = v1792 + ((uint32_t)((uint64_t)v1800 * 5) << 4);
                                        if ((*(uint8_t *)(v1801 + 12) & 4) == 0 || (*(uint8_t *)(v1801 + 8) & 0x40) != 0) {
                                            v1802 = 1;
                                        } else {
                                            v1802 = 0;
                                        }
                                        sub_144f0e340(local_3708, v1798, 1);
                                        v1803 = *(uint16_u *)*(uint64_u *)&local_3708[16];
                                        if (v1134->f0x10274_32 > v1803) {
                                            v1804 = v1792 + ((uint32_t)((uint64_t)v1803 * 5) << 4);
                                            if ((*(uint8_t *)(v1804 + 12) & 4) == 0 || (~v1802 & ((*(uint8_t *)(v1804 + 8) & 0x40) == 0)) == 0) {
                                                *(uint8_t *)v1799 = *(uint8_t *)v1799 | 0x40;
                                            }
                                        }
                                        v171 = *(ptr_u *)&local_3be8[72];
                                    continue_b921:
                                        v1797 = v1797 + 1;
                                    } while (v1793 != v1797);
                                    v1805 = (void *)v171->f0x8_64;
                                    v1806 = 0;
                                    v1807 = 0;
                                    do {
                                        v1808 = v1792 + ((uint32_t)((uint64_t)*(uint16_u *)(v1805 + (v1806 << 1)) * 5) << 4);
                                        v1809 = v1808 + 8;
                                        v1810 = *(uint16_u *)v1809;
                                        if (((uint8_t)v1810 & 0x40) != 0) {
                                            *(uint16_u *)v1809 = (uint32_t)v1810 & 0xffbf;
                                            v1811 = v1808 + 12;
                                            *(uint8_t *)v1811 = *(uint8_t *)v1811 & 0xfb;
                                            v1807 = 1;
                                        }
                                        v1806 = v1806 + 1;
                                    } while (v1793 != v1806);
                                    if ((v1807 & ((uint32_t)v1796 < 5)) != 0) {
                                        v1796 = (uint32_t)(v1796 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
                                if (*(int32_u *)&local_3be8[80] >= 1) {
                                    v1812 = (void *)v171->f0x8_64;
                                    v1813 = (void *)v1134 + 0x10280;
                                    *(ptr_u *)&local_3be8[112] = (void *)v1134 + 448;
                                    *(ptr_u *)&local_3be8[80] = v1812;
                                    v1814 = 0;
                                    do {
                                        v1815 = v1813 + ((uint32_t)((uint64_t)*(uint16_u *)(v1812 + (v1814 << 1)) * 5) << 4);
                                        v1816 = v1815 + 12;
                                        v1817 = *(uint32_u *)v1816;
                                        if ((v1817 & 1) == 0) goto continue_b930;
                                        v1818 = v1134->f0x10274_32;
                                        v1819 = *(uint8_t *)(v1815 + 10) != 0 ? 0xffff : (uint32_t)*(uint16_u *)(v1815 + 18);
                                        if ((v1817 & 2) != 0) {
                                            if (v1818 <= v1819) goto continue_b930;
                                            v1820 = *(uint8_t *)(v1815 + 11) != 0 ? 0xffff : (uint32_t)*(uint16_u *)(v1815 + 74);
                                            if (v1818 <= v1820) goto continue_b930;
                                            v1821 = v1813 + v1819 * 80;
                                            if ((*(uint8_t *)(v1821 + 12) & 1) != 0) goto continue_b930;
                                            v1822 = v1820 * 80 + (uint64_t)v1813;
                                            if ((*(uint8_t *)(v1822 + 12) & 1) != 0) goto continue_b930;
                                            v1823 = *(ptr_u *)&local_3be8[112];
                                            v1824 = v_fsub32x4(*(uint128_t *)(v1823 + (((uint32_t)*(uint16_u *)(v1821 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1823 + (((uint32_t)*(uint16_u *)v1821 & 0x3fff) << 4)));
                                            sub_144f7ac60(local_3a08);
                                            v1812 = *(ptr_u *)&local_3be8[80];
                                            v1825 = v_shuffle32x4(v_fmul32x4(v1824, v1824), 0, 0, 1, 2, 7);
                                            v1826 = v_fadd32x4(v_shuffle32x4(v1825, v1825, 0, 2, 4, 6), v_shuffle32x4(v1825, v1825, 1, 3, 5, 7));
                                            v1827 = v_fadd32x4(v_shuffle32x4(v1826, v1826, 0, 2, 4, 6), v_shuffle32x4(v1826, v1826, 1, 3, 5, 7));
                                            v1828 = rsqrtps(v1827);
                                            v1829 = *(uint128_t *)local_3a08;
                                            v1830 = v_fmul32x4(v1824, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1828, v1828), v1827), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1828, v1828));
                                            v1831 = v_fsub32x4(*(uint128_t *)(v1823 + (((uint32_t)*(uint16_u *)v1822 & 0x3fff) << 4)), *(uint128_u *)(v1823 + (((uint32_t)*(uint16_u *)(v1822 + 4) & 0x3fff) << 4)));
                                            v1832 = v_shuffle32x4(v_fmul32x4(v1831, v1831), 0, 0, 1, 2, 7);
                                            v1833 = v_fadd32x4(v_shuffle32x4(v1832, v1832, 0, 2, 4, 6), v_shuffle32x4(v1832, v1832, 1, 3, 5, 7));
                                            v1834 = v_fadd32x4(v_shuffle32x4(v1833, v1833, 0, 2, 4, 6), v_shuffle32x4(v1833, v1833, 1, 3, 5, 7));
                                            v1835 = rsqrtps(v1834);
                                            v1836 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v1830, v1830, 2, 0, 5, 7), v_shuffle32x4(v1829, v1829, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v1830, v1830, 1, 2, 4, 7), v_shuffle32x4(v1829, v1829, 2, 0, 5, 7)))), v_fmul32x4(v1831, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1835, v1835), v1834), u128(0x3f0000003f000000, 0x3f0000003f000000))), v1835, v_fneg32x4(v1835)))), 0, 0, 1, 2, 7);
                                            v1837 = v_fadd32x4(v_shuffle32x4(v1836, v1836, 0, 2, 4, 6), v_shuffle32x4(v1836, v1836, 1, 3, 5, 7));
                                            if (!(0.975f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1837, v1837, 0, 2, 4, 6), v_shuffle32x4(v1837, v1837, 1, 3, 5, 7))))) {
                                                *(uint8_t *)v1816 = *(uint8_t *)v1816 & 0xfd;
                                            }
                                        } else {
                                            if (v1818 <= v1819) goto continue_b930;
                                            v1838 = *(uint8_t *)(v1815 + 11) != 0 ? 0xffff : (uint32_t)*(uint16_u *)(v1815 + 74);
                                            if (v1818 <= v1838) goto continue_b930;
                                            v1839 = v1813 + v1819 * 80;
                                            if ((*(uint8_t *)(v1839 + 12) & 1) != 0) goto continue_b930;
                                            v1840 = v1838 * 80 + (uint64_t)v1813;
                                            if ((*(uint8_t *)(v1840 + 12) & 1) != 0) goto continue_b930;
                                            v1841 = *(ptr_u *)&local_3be8[112];
                                            v1842 = v_fsub32x4(*(uint128_t *)(v1841 + (((uint32_t)*(uint16_u *)(v1839 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1841 + (((uint32_t)*(uint16_u *)v1839 & 0x3fff) << 4)));
                                            sub_144f7ac60(local_26f8);
                                            v1843 = v_shuffle32x4(v_fmul32x4(v1842, v1842), 0, 0, 1, 2, 7);
                                            v1844 = v_fadd32x4(v_shuffle32x4(v1843, v1843, 0, 2, 4, 6), v_shuffle32x4(v1843, v1843, 1, 3, 5, 7));
                                            v1845 = v_fadd32x4(v_shuffle32x4(v1844, v1844, 0, 2, 4, 6), v_shuffle32x4(v1844, v1844, 1, 3, 5, 7));
                                            v1846 = rsqrtps(v1845);
                                            v1847 = *(uint128_t *)local_26f8;
                                            v1848 = v_fmul32x4(v1842, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1846, v1846), v1845), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1846, v1846));
                                            v1849 = v_fsub32x4(*(uint128_t *)(v1841 + (((uint32_t)*(uint16_u *)(v1840 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1841 + (((uint32_t)*(uint16_u *)v1840 & 0x3fff) << 4)));
                                            v1850 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1848, v1848, 2, 0, 5, 7)), v_shuffle32x4(v1847, v1847, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1848, v1848, 1, 2, 4, 7), v_shuffle32x4(v1847, v1847, 2, 0, 5, 7)));
                                            sub_144f7ac60(local_3708);
                                            v1851 = *(uint128_t *)local_3708;
                                            v1852 = v_shuffle32x4(v_fmul32x4(v1849, v1849), 0, 0, 1, 2, 7);
                                            v1853 = v_fadd32x4(v_shuffle32x4(v1852, v1852, 0, 2, 4, 6), v_shuffle32x4(v1852, v1852, 1, 3, 5, 7));
                                            v1854 = v_fadd32x4(v_shuffle32x4(v1853, v1853, 0, 2, 4, 6), v_shuffle32x4(v1853, v1853, 1, 3, 5, 7));
                                            v1855 = rsqrtps(v1854);
                                            v1856 = v_fmul32x4(v1849, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1855, v1855), v1854), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1855, v1855));
                                            v1857 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1856, v1856, 2, 0, 5, 7)), v_shuffle32x4(v1851, v1851, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1856, v1856, 1, 2, 4, 7), v_shuffle32x4(v1851, v1851, 2, 0, 5, 7)));
                                            v1858 = v_shuffle32x4(v_fmul32x4(v1857, v1850), 0, 0, 1, 2, 7);
                                            v1859 = v_fadd32x4(v_shuffle32x4(v1858, v1858, 0, 2, 4, 6), v_shuffle32x4(v1858, v1858, 1, 3, 5, 7));
                                            if (0.9063f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1859, v1859, 0, 2, 4, 6), v_shuffle32x4(v1859, v1859, 1, 3, 5, 7)))) {
                                                v1812 = *(ptr_u *)&local_3be8[80];
                                                goto continue_b930;
                                            }
                                            v1860 = *(ptr_u *)&local_3be8[112];
                                            v1861 = v_fsub32x4(*(uint128_t *)(v1860 + (((uint32_t)*(uint16_u *)(v1815 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1860 + (((uint32_t)*(uint16_u *)v1815 & 0x3fff) << 4)));
                                            sub_144f7ac60(local_3938);
                                            v1862 = *(uint128_t *)local_3938;
                                            local_37e8 = v1850;
                                            v1863 = v_shuffle32x4(v_fmul32x4(v1861, v1861), 0, 0, 1, 2, 7);
                                            v1864 = v_fadd32x4(v_shuffle32x4(v1863, v1863, 0, 2, 4, 6), v_shuffle32x4(v1863, v1863, 1, 3, 5, 7));
                                            local_37d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            local_37f8 = v1857;
                                            v1865 = v_fadd32x4(v_shuffle32x4(v1864, v1864, 0, 2, 4, 6), v_shuffle32x4(v1864, v1864, 1, 3, 5, 7));
                                            sub_145180510(local_3768, &local_37d8, &local_37e8, &local_37f8);
                                            if (!(as_f32((uint32_t)v1865) > 0.36f)) {
                                                v1866 = rsqrtps(v1865);
                                                v1867 = v_fmul32x4(v1861, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v1865, v_fmul32x4(v1866, v1866)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1866, v1866));
                                                v1868 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1867, v1867, 2, 0, 5, 7)), v_shuffle32x4(v1862, v1862, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1867, v1867, 1, 2, 4, 7), v_shuffle32x4(v1862, v1862, 2, 0, 5, 7))), *(uint128_u *)local_3768), 0, 0, 1, 2, 7);
                                                v1869 = v_fadd32x4(v_shuffle32x4(v1868, v1868, 0, 2, 4, 6), v_shuffle32x4(v1868, v1868, 1, 3, 5, 7));
                                                if (!(0.766f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1869, v1869, 0, 2, 4, 6), v_shuffle32x4(v1869, v1869, 1, 3, 5, 7))))) {
                                                    *(uint8_t *)v1816 = *(uint8_t *)v1816 | 2;
                                                }
                                            }
                                            v1812 = *(ptr_u *)&local_3be8[80];
                                        }
                                    continue_b930:
                                        v1814 = v1814 + 1;
                                    } while (v1793 != v1814);
                                    v1870 = *(uint32_u *)local_3af8;
                                    v1871 = (uint32_t)(v1870 > 1 ? v1870 : 1);
                                    *(uint64_u *)&local_3be8[112] = *(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40);
                                    v1872 = 0;
                                    do {
                                        v1873 = v1813 + ((uint32_t)((uint64_t)*(uint16_u *)(v1812 + (v1872 << 1)) * 5) << 4);
                                        if ((*(uint32_u *)(v1873 + 12) & 0x10003) != 0x10001) goto continue_b1003;
                                        v1874 = v1134->f0x10274_32;
                                        if ((uint8_t)sub_14008ace0(*(uint64_u *)&local_3be8[112], v1874, v1873, 0) != 0) {
                                            v1812 = *(ptr_u *)&local_3be8[80];
                                        } else {
                                            v1875 = sub_14008ace0(*(uint64_u *)&local_3be8[112], v1874, v1873, 1);
                                            v1812 = *(ptr_u *)&local_3be8[80];
                                            if ((uint8_t)v1875 == 0) goto continue_b1003;
                                        }
                                        v1876 = v1873 + 9;
                                        *(uint8_t *)v1876 = *(uint8_t *)v1876 | 4;
                                    continue_b1003:
                                        v1872 = v1872 + 1;
                                    } while (v1871 != v1872);
                                    if (v1870 >= 1) {
                                        v1877 = *(uint32_u *)local_3af8;
                                        v1878 = 0;
                                        v1879 = v1870;
                                        do {
                                            v1880 = v1813 + ((uint32_t)((uint64_t)*(uint16_u *)(v1812 + (v1878 << 1)) * 5) << 4);
                                            if ((*(uint8_t *)(v1880 + 9) & 4) != 0) {
                                                v1881 = v1880 + 12;
                                                *(uint8_t *)v1881 = *(uint8_t *)v1881 | 2;
                                                v1879 = v1877;
                                            }
                                            v1878 = v1878 + 1;
                                        } while (v1878 < v1879);
                                    }
                                    v1134 = *(ptr_u *)&local_3be8[112];
                                    v171 = *(ptr_u *)&local_3be8[72];
                                }
                            }
                        }
                    }
                }
            }
        }
        v1882 = v1134->f0x1b4_32;
        if (v1882 != 0) {
            memcpy(local_26e8, (void *)v1134 + 448, (uint64_t)v1882 << 4);
        }
        v1883 = v1134->f0x21c4_32;
        if (v1883 != 0) {
            v1884 = (uint64_t)v1883 << 3;
            v1885 = 0;
            do {
                *(uint64_u *)(local_3be8 + v1885 + 1256) = *(uint64_u *)((void *)v1134 + v1885 + 8648);
                v1885 = v1885 + 8;
            } while (v1884 != v1885);
        }
        v1886 = *(uint32_u *)local_3af8;
        if (v1886 < 1) {
            v1887 = v1886;
        } else {
            v1888 = (void *)v1134 + 0x10280;
            v1889 = 0;
            do {
                v1890 = v1888 + ((uint32_t)((uint64_t)*(uint16_u *)(v171->f0x8_64 + (v1889 << 1)) * 5) << 4);
                if (*(uint8_t *)(v1890 + 10) == 0) {
                    v1891 = *(uint16_u *)(v1890 + 16);
                    v1892 = v1134->f0x10274_32 > v1891;
                } else {
                    v1892 = 0;
                }
                if (*(uint8_t *)(v1890 + 11) != 0) goto continue_b734;
                v1893 = *(uint16_u *)(v1890 + 72);
                if ((v1892 & (v1134->f0x10274_32 > v1893)) != 1) goto continue_b734;
                v1894 = v1888 + ((uint32_t)((uint64_t)*(uint16_u *)(v1890 + 16) * 5) << 4);
                if (v1889 != *(uint16_u *)(v1894 + 72)) goto continue_b734;
                v1895 = v1888 + ((uint32_t)((uint64_t)v1893 * 5) << 4);
                if (v1889 != *(uint16_u *)(v1895 + 16)) goto continue_b734;
                v1896 = v1894 + 4;
                v1897 = (uint32_t)*(uint16_u *)v1894 & 0x3fff;
                v1898 = (uint32_t)*(uint16_u *)v1896 & 0x3fff;
                v1899 = (uint64_t)local_3be8 + ((uint64_t)v1897 << 3) + 1256;
                v1900 = (uint64_t)local_3be8 + ((uint64_t)v1898 << 3) + 1256;
                v1901 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(local_26e8 + (v1898 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1900, (uint128_t)*(uint32_u *)v1900, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1899, (uint128_t)*(uint32_u *)v1899, 0, 1, 5, 4), *(uint128_u *)(local_26e8 + (v1897 << 4))));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1901, 0)) & 7) == 0) {
                    v1902 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1901 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1902 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1903 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1901, v1901, 1, 1, 3, 3), v1901 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1901, 0, 1, -1, 5);
                    v1904 = v_shuffle32x4(v_fmul32x4(v1903, v1903), 0, 0, 1, 2, 7);
                    v1905 = v_fadd32x4(v_shuffle32x4(v1904, v1904, 0, 2, 4, 6), v_shuffle32x4(v1904, v1904, 1, 3, 5, 7));
                    v1902 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1905, v1905, 0, 2, 4, 6), v_shuffle32x4(v1905, v1905, 1, 3, 5, 7))), v1903);
                }
                v1906 = (uint32_t)*(uint16_u *)v1895 & 0x3fff;
                v1907 = (uint32_t)*(uint16_u *)(v1895 + 4) & 0x3fff;
                v1908 = (uint64_t)local_3be8 + ((uint64_t)v1906 << 3) + 1256;
                v1909 = (uint64_t)local_3be8 + ((uint64_t)v1907 << 3) + 1256;
                v1910 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(local_26e8 + (v1907 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1909, (uint128_t)*(uint32_u *)v1909, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1908, (uint128_t)*(uint32_u *)v1908, 0, 1, 5, 4), *(uint128_u *)(local_26e8 + (v1906 << 4))));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1910, 0)) & 7) == 0) {
                    v1911 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1910 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1911 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1912 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1910, v1910, 1, 1, 3, 3), v1910 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1910, 0, 1, -1, 5);
                    v1913 = v_shuffle32x4(v_fmul32x4(v1912, v1912), 0, 0, 1, 2, 7);
                    v1914 = v_fadd32x4(v_shuffle32x4(v1913, v1913, 0, 2, 4, 6), v_shuffle32x4(v1913, v1913, 1, 3, 5, 7));
                    v1911 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1914, v1914, 0, 2, 4, 6), v_shuffle32x4(v1914, v1914, 1, 3, 5, 7))), v1912);
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1902 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1911 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v1915 = v_fmul32x4(v1911, v1902), 0.75f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1915, v1915, 0, 2, 4, 6), v_shuffle32x4(v1915, v1915, 1, 3, 5, 7))))) goto continue_b734;
                v1916 = (uint32_t)*(uint16_u *)v1890 & 0x3fff;
                v1917 = (uint64_t)local_3be8 + ((uint64_t)v1916 << 3) + 1256;
                v1918 = v1890 + 4;
                v1919 = (uint32_t)*(uint16_u *)v1918 & 0x3fff;
                v1920 = (uint64_t)local_3be8 + ((uint64_t)v1919 << 3) + 1256;
                v1921 = v_fsub32x4(*(uint128_t *)(local_26e8 + (v1916 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1917, (uint128_t)*(uint32_u *)v1917, 0, 1, 5, 4));
                v1922 = v_fsub32x4(*(uint128_t *)(local_26e8 + (v1919 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1920, (uint128_t)*(uint32_u *)v1920, 0, 1, 5, 4));
                v1923 = v_fsub32x4(v1922, v1921);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1923, 0)) & 7) == 0) {
                    v1924 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1923 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1924 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1925 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1923, v1923, 1, 1, 3, 3), v1923 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1923, 0, 1, -1, 5);
                    v1926 = v_shuffle32x4(v_fmul32x4(v1925, v1925), 0, 0, 1, 2, 7);
                    v1927 = v_fadd32x4(v_shuffle32x4(v1926, v1926, 0, 2, 4, 6), v_shuffle32x4(v1926, v1926, 1, 3, 5, 7));
                    v1924 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1927, v1927, 0, 2, 4, 6), v_shuffle32x4(v1927, v1927, 1, 3, 5, 7))), v1925);
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1924 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v1928 = v_fmul32x4(v1924, v_fadd32x4(v1911, v1902)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1928, v1928, 0, 2, 4, 6), v_shuffle32x4(v1928, v1928, 1, 3, 5, 7))) > 0.0f))) {
                    v1929 = *(uint32_u *)v1890;
                    v1930 = *(uint32_u *)v1918;
                    *(uint32_u *)v1890 = v1930;
                    *(uint32_u *)v1918 = v1929;
                    *(uint32_u *)v1896 = v1930;
                    *(uint32_u *)v1895 = v1929;
                    *(uint128_t *)(v1890 + 32) = v1922;
                    *(uint128_t *)(v1890 + 48) = v1921;
                    *(uint128_t *)(v1894 + 48) = v1922;
                    *(uint128_t *)(v1895 + 32) = v1921;
                }
            continue_b734:
                v1889 = v1889 + 1;
            } while (v1889 < (uint64_t)v1886);
            v1134 = (struct s_144f048e0_40 *)v171->f0x28_64;
            v1887 = *(uint32_u *)local_3af8;
        }
        if (v1134->f0x41d4_32 == 0) {
            v1931 = v1134->f0x1a284_32;
        } else {
            v1932 = v1134->f0x1a284_32;
            v1933 = (void *)v1134 + 0x1a288;
            v1934 = v1134;
            v1935 = 0x41e4;
            v1936 = 0;
            do {
                v1937 = (void *)v1934 + v1935;
                v1938 = *(uint8_t *)v1937;
                if (v1938 == 1) {
                    v1939 = v1134->f0x10274_32;
                } else {
                    v1939 = v1887;
                }
                v1940 = *(uint32_u *)(v1937 - 12);
                v1941 = *(uint32_u *)(v1937 - 8);
                v1942 = v1932 + v1936;
                v1936 = v1936 + 1;
                v1134->f0x1a284_32 = v1942 + 1;
                v1943 = v1933 + ((uint64_t)(uint32_t)v1942 << 4);
                *(uint32_u *)v1943 = v1940;
                *(uint32_u *)(v1943 + 4) = v1941;
                *(uint32_u *)(v1943 + 8) = v1939 - 1;
                *(uint8_t *)(v1943 + 12) = v1938;
                v1934 = (struct s_144f048e0_40 *)v171->f0x28_64;
                v1935 = v1935 + 16;
            } while (v1936 < v1934->f0x41d4_32);
            v1931 = v1932 + (uint32_t)v1936;
        }
        v1944 = *(uint128_t *)((void *)v1134 + 224);
        v1945 = v1931;
        v1946 = (void *)v1134 + 0x1a288;
        sub_14008bad0(v1946, (void *)v1134 + (v1945 << 4) + 0x1a288, v1945);
        if (v1887 >= 1) {
            v1947 = v171->f0x28_64 + 448;
            v1948 = v1134->f0x1a284_32;
            v1949 = (void *)v171->f0x8_64;
            v1950 = (void *)v1134 + 0x10280;
            v1951 = 0;
            v1952 = 0;
            for (;;) {
                if (v1951 >= v1948) break;
                v1953 = v1946 + ((uint64_t)v1951 << 4);
                if (*(uint8_t *)(v1953 + 12) == 1) {
                    v1952 = v1952 - 1;
                } else {
                    v1954 = v1950 + ((uint32_t)((uint64_t)*(uint16_u *)(v1949 + ((uint64_t)v1952 << 1)) * 5) << 4);
                    v1955 = *(uint128_t *)(v1947 + ((*(uint32_u *)v1954 & 0x3fff) << 4));
                    v1956 = v_fsub32x4(*(uint128_t *)(v1947 + ((*(uint32_u *)(v1954 + 4) & 0x3fff) << 4)), v1955);
                    v1957 = v_shuffle32x4(v_fmul32x4(v1956, v1956), 0, 0, 1, 2, 7);
                    v1958 = v_fadd32x4(v_shuffle32x4(v1957, v1957, 0, 2, 4, 6), v_shuffle32x4(v1957, v1957, 1, 3, 5, 7));
                    v1959 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1958, v1958, 0, 2, 4, 6), v_shuffle32x4(v1958, v1958, 1, 3, 5, 7)));
                    if (!(v1959 > 1.1920929e-7f)) {
                        v1960 = 0.0f;
                    } else {
                        v1961 = v_shuffle32x4(v_fmul32x4(v1956, v_fsub32x4(v1944, v1955)), 0, 0, 1, 2, 7);
                        v1962 = v_fadd32x4(v_shuffle32x4(v1961, v1961, 0, 2, 4, 6), v_shuffle32x4(v1961, v1961, 1, 3, 5, 7));
                        v1960 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1962, v1962, 0, 2, 4, 6), v_shuffle32x4(v1962, v1962, 1, 3, 5, 7))) / v1959;
                    }
                    v171 = *(ptr_u *)&local_3be8[72];
                    v1963 = (uint32_t)~(int32_t)-(int32_t)(v1960 < 0.0f) & as_u32(f32_min_x86(1.0f, v1960));
                    v1964 = v_fmuladd32x4(v_shuffle32x4(v1963, v1963, 0, 0, 0, 0), v1956, v_fsub32x4(v1955, v1944));
                    v1965 = v_shuffle32x4(v_fmul32x4(v1964, v1964), 0, 0, 1, 2, 7);
                    v1966 = v_fadd32x4(v_shuffle32x4(v1965, v1965, 0, 2, 4, 6), v_shuffle32x4(v1965, v1965, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1966, v1966, 0, 2, 4, 6), v_shuffle32x4(v1966, v1966, 1, 3, 5, 7))) >= *(float_u *)v1953)) goto continue_b755;
                    v1967 = v1952 - 1;
                    *(uint32_u *)(v1953 + 8) = v1967;
                    v1952 = v1967;
                }
                v1951 = v1951 + 1;
            continue_b755:
                v1968 = v1952 + 1;
                if (v1968 >= v1887) break;
                v1952 = v1968;
            }
        }
        sub_14008bea0(v171, local_3af8);
        v1969 = (struct s_144f048e0_40 *)v171->f0x28_64;
        v1969->f0x1a3d8_32 = *(uint32_u *)local_3af8;
        v1970 = (void *)v1969 + 448;
        v1971 = v1969->f0x1b4_32;
        v1969->f0x1a3c8_64 = (uint64_t)v1970;
        v1969->f0x1a3d0_32 = v1971;
        return 1;
    continue_144f08a3f:
        v1972 = *(uint64_u *)&local_3af8[64];
        *(uint32_u *)local_3af8 = v541;
        *(uint64_u *)&local_3af8[64] = v1972 + 1;
        if (((uint8_t)v937 & 1) == 0) {
            v226 = (struct s_144f048e0_42 *)(uint64_t)v1027;
            goto L_b437;
        }
        v226 = (struct s_144f048e0_42 *)(uint64_t)v1027;
    }
}

int8_t sub_144f0dea0(struct s_144f0dea0_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint64_t v1, v7, v33;
    uint32_t v2, v3, v9, v34, v37, v68;
    void *v4, *v10, *v11, *v31, *v38, *v39;
    uint16_t v5, v35;
    bool v6, v13;
    uint128_t v8, v17, v25, v32, v36, v43, v51, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67;
    struct s_144f0dea0_34 *v12;
    float v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v52, v53, v54;
    uint8_t v29;
    struct s_144f0dea0_33 *v30;

    v1 = (a3 >> 4) & 0xfffff;
    v2 = a3 & 0xf;
    v3 = v2 + v1 - 1;
    v4 = *(ptr_u *)(a1->f0x80_64 + 16);
    v5 = *(uint16_u *)(*(uint64_u *)(v4 + (v3 >> 13 << 4)) + ((uint64_t)(v3 & 0x1fff) << 1));
    v6 = ((uint8_t)a1->f0x10_32 & 1) == 0;
    if (v6) {
        v7 = (uint32_t)v5 << 4;
        v8 = *(uint128_t *)(a1->f0x78_64 + v7);
    } else {
        v9 = (((uint32_t)v5 >> 1) * 0xc00d) >> 26;
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v9 << 4));
        if (v10 == NULL) {
            v7 = (uint32_t)v5 << 4;
            v8 = *(uint128_t *)(a1->f0x78_64 + v7);
        } else {
            v11 = v10 + (uint64_t)(v5 + v9 * 0xfffff556) * 6;
            v7 = a1->f0xe0_64;
            v8 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)v7);
        }
    }
    v12 = (struct s_144f0dea0_34 *)a1->f0xa0_64;
    v13 = v12 == NULL;
    if (!v13) {
        v14 = v12->f0x0_f32;
        v15 = as_f32((uint32_t)v8) - v14;
        v16 = as_f32(as_u32(v15) ^ 0x80000000);
        if (v16 > v15) {
            v15 = v16;
        }
        if (0.1f >= v15) {
            v17 = (uint128_t)as_u32(v14);
        } else {
            v18 = v12->f0x10_f32;
            v19 = as_f32((uint32_t)v8) - v18;
            v20 = as_f32(as_u32(v19) ^ 0x80000000);
            if (v20 > v19) {
                v19 = v20;
            }
            if (!(0.1f >= v19)) goto L_b9;
            v17 = (uint128_t)as_u32(v18);
        }
        v8 = v_shuffle32x4(v8, v17, 4, 1, 2, 3);
    L_b9:
        v21 = v12->f0x4_f32;
        v22 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v23 = v22 - v21;
        v24 = as_f32(as_u32(v23) ^ 0x80000000);
        if (v24 > v23) {
            v23 = v24;
        }
        if (0.1f >= v23) {
            v25 = (uint128_t)as_u32(v21);
        } else {
            v26 = v12->f0x14_f32;
            v27 = v22 - v26;
            v28 = as_f32(as_u32(v27) ^ 0x80000000);
            if (__builtin_expect(!!(v28 > v27), 0)) {
                v27 = v28;
            }
            if (!(0.1f >= v27)) goto L_b14;
            v25 = (uint128_t)as_u32(v26);
        }
        v8 = v_shuffle32x4(v8, v25, 0, 4, 2, 3);
    }
L_b14:
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v29 = 1;
    } else {
        v30 = (struct s_144f0dea0_33 *)a1->f0x70_64;
        v31 = (void *)a1->f0xe0_64;
        v32 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
        v33 = 0;
        v29 = 0;
        do {
            v34 = v1 + v33;
            v35 = *(uint16_u *)(*(uint64_u *)(v4 + (v34 >> 13 << 4)) + ((uint64_t)(v34 & 0x1fff) << 1));
            if (v6) {
                v36 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v35 << 4));
            } else {
                v37 = (((uint32_t)v35 >> 1) * 0xc00d) >> 26;
                v38 = *(ptr_u *)(v30->f0x10_64 + (v37 << 4));
                if (v38 == NULL) {
                    v36 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v35 << 4));
                } else {
                    v39 = v38 + (uint64_t)(v35 + v37 * 0xfffff556) * 6;
                    v36 = v_fmuladd32x4(v32, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v39, *(uint16_u *)(v39 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v31);
                }
            }
            if (!v13) {
                v40 = v12->f0x0_f32;
                v41 = as_f32((uint32_t)v36) - v40;
                v42 = as_f32(as_u32(v41) ^ 0x80000000);
                if (v42 > v41) {
                    v41 = v42;
                }
                if (0.1f >= v41) {
                    v43 = (uint128_t)as_u32(v40);
                } else {
                    v44 = v12->f0x10_f32;
                    v45 = as_f32((uint32_t)v36) - v44;
                    v46 = as_f32(as_u32(v45) ^ 0x80000000);
                    if (v46 > v45) {
                        v45 = v46;
                    }
                    if (!(0.1f >= v45)) goto L_b25;
                    v43 = (uint128_t)as_u32(v44);
                }
                v36 = v_shuffle32x4(v36, v43, 4, 1, 2, 3);
            L_b25:
                v47 = v12->f0x4_f32;
                v48 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3));
                v49 = v48 - v47;
                v50 = as_f32(as_u32(v49) ^ 0x80000000);
                if (__builtin_expect(!!(v50 > v49), 0)) {
                    v49 = v50;
                }
                if (0.1f >= v49) {
                    v51 = (uint128_t)as_u32(v47);
                } else {
                    v52 = v12->f0x14_f32;
                    v53 = v48 - v52;
                    v54 = as_f32(as_u32(v53) ^ 0x80000000);
                    if (v54 > v53) {
                        v53 = v54;
                    }
                    if (!(0.1f >= v53)) goto L_b30;
                    v51 = (uint128_t)as_u32(v52);
                }
                v36 = v_shuffle32x4(v36, v51, 0, 4, 2, 3);
            }
        L_b30:
            v55 = v_fsub32x4(v36, v8);
            if (a4 != 0.0f) {
                v56 = v_shuffle32x4(v55, v55, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v57 = v_shuffle32x4(v_shuffle32x4(v56, v55, 0, 4, 1, 5), v56, 0, 1, -1, 4);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                if (as_f32((uint32_t)v60) > 1e-6f && (v61 = v_fmul32x4(rsqrtps(v60), v57), v62 = v_shuffle32x4(v_fmul32x4(v61, v36), 0, 0, 1, 2, 7), v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v64 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)a2), 0, 0, 1, 2, 7), v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), as_f32(as_u32(a4) ^ 0x80000000) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))) break;
            } else {
                v66 = v_fsub32x4((uint128_t)*(uint64_u *)a2, v8);
                v67 = v_fmul32x4(v_shuffle32x4(v66, v66, 1, 0, 6, 7), v55);
                if (as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 3, 3)) > as_f32((uint32_t)v67)) break;
            }
            v68 = (uint32_t)v33 + 1;
            v29 = v68 >= v2;
            v33 = v68;
            v8 = v36;
        } while (v68 != v2);
    }
    return v29 & 1;
}

struct s_144f0e340_0 *sub_144f0e340(struct s_144f0e340_0 *a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = a3 == 1;
    a1->f0x0_64 = (uint64_t)a2 + v1 + 10;
    a1->f0x8_64 = (uint64_t)a2 + ((uint32_t)v1 << 4) + 32;
    a1->f0x10_64 = v1 ? (uint64_t)a2 + 74 : (uint64_t)a2 + 18;
    a1->f0x18_64 = v1 ? (uint64_t)a2 + 72 : (uint64_t)a2 + 16;
    return a1;
}

int8_t sub_144f0e390(struct s_144f0e390_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        sub_144f0e3b0(a1, a2, a3);
    }
    return v2 <= v1;
}

void sub_144f0e3b0(struct s_144f0e3b0_0 *a1, float a2, void *a3)
{
    uint32_t v1, v7, v19, v20, v21, v23;
    uint64_t v2, v3, v16, v24, v25, v26, v32, v34, v35, v37;
    v256_t v4, v5, v6, v12, v13, v14, v15, v29, v30, v31;
    void *v8, *v9, *v10, *v17, *v18, *v27, *v28, *v33, *v36;
    float v11, v22;

    v1 = a1->f0x4_32;
    if (v1 >= a1->f0x0_32) {
        return;
    }
    v2 = (uint64_t)v1 + 1;
    a1->f0x4_32 = v2;
    v3 = a1->f0x8_64 + v2 * 144;
    *(float_u *)v3 = a2;
    v4 = *(v256_u *)(a3 + 32);
    v5 = *(v256_u *)(a3 + 64);
    v6 = *(v256_u *)(a3 + 96);
    *(v256_u *)(v3 + 16) = *(v256_u *)a3;
    *(v256_u *)(v3 + 48) = v4;
    *(v256_u *)(v3 + 80) = v5;
    *(v256_u *)(v3 + 112) = v6;
    v7 = a1->f0x4_32;
    v8 = (void *)a1->f0x8_64;
    v9 = v8 + (uint64_t)v7 * 144;
    v10 = v9 + 8;
    *(ptr_u *)v10 = (void *)a1 + 16;
    a1->f0x10_64 = (uint64_t)v9;
    v11 = *(float_u *)v9;
    v12 = *(v256_u *)(v9 + 16);
    v13 = *(v256_u *)(v9 + 48);
    v14 = *(v256_u *)(v9 + 80);
    v15 = *(v256_u *)(v9 + 112);
    if (v7 < 2) {
        v16 = v7;
        v17 = v8 + v16 * 144;
        *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
        return;
    }
    v18 = *(ptr_u *)v10;
    v19 = v7;
    v20 = v7;
    for (;;) {
        v8 = (void *)a1->f0x8_64;
        v21 = v19 >> 1;
        v22 = *(float_u *)(v8 + (uint64_t)v21 * 144);
        if (__builtin_expect(!!(!(v22 > v11)), 0)) {
            if (v20 != v7) {
                v23 = v20;
                break;
            }
            v16 = v7;
            v17 = v8 + v16 * 144;
            *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
            return;
        }
        v24 = v20;
        v25 = (v24 << 4) + (v24 << 7);
        v26 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
        v27 = v8 + v25;
        *(float_u *)v27 = v22;
        v28 = v8 + v26;
        v29 = *(v256_u *)(v28 + 48);
        v30 = *(v256_u *)(v28 + 80);
        v31 = *(v256_u *)(v28 + 112);
        *(v256_u *)(v27 + 16) = *(v256_u *)(v28 + 16);
        *(v256_u *)(v27 + 48) = v29;
        *(v256_u *)(v27 + 80) = v30;
        *(v256_u *)(v27 + 112) = v31;
        v32 = a1->f0x8_64;
        v33 = *(ptr_u *)(v32 + v26 + 8);
        v34 = v32 + v25;
        *(ptr_u *)(v34 + 8) = v33;
        *(uint64_u *)v33 = v34;
        if (v20 <= 3) {
            v8 = (void *)a1->f0x8_64;
            if (v21 == v7) {
                v16 = v7;
                v17 = v8 + v16 * 144;
                *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
                return;
            }
            v23 = v21;
            break;
        }
        v19 = v21;
        v20 = v21;
    }
    v16 = v23;
    v35 = (v16 << 4) + (v16 << 7);
    v36 = v8 + v35;
    *(float_u *)v36 = v11;
    *(v256_u *)(v36 + 16) = v12;
    *(v256_u *)(v36 + 48) = v13;
    *(v256_u *)(v36 + 80) = v14;
    *(v256_u *)(v36 + 112) = v15;
    v37 = a1->f0x8_64 + v35;
    *(ptr_u *)(v37 + 8) = v18;
    *(uint64_u *)v18 = v37;
    v8 = (void *)a1->f0x8_64;
    v17 = v8 + v16 * 144;
    *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
    return;
}

void sub_144f0e5a0(struct s_144f0e5a0_0 *a1, void *a2, struct s_144f0e5a0_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v7, v11, v14, v15, v18;
    uint64_t v2;
    float v3;
    void *v6, *v12, *v13, *v19, *v20;
    uint16_t v8, v16;
    bool v9;
    uint128_t v10, v17, v21, v22, v23, v24, v25;

    v1 = a3->f0x4_32 & 0xf;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    do {
        v4 = a3->f0x4_32;
        v5 = (v4 >> 4) & 0xfffff;
        v6 = *(ptr_u *)(a1->f0x80_64 + 16);
        v7 = v2 + v5;
        v8 = *(uint16_u *)(*(uint64_u *)(v6 + (v7 >> 13 << 4)) + ((uint64_t)(v7 & 0x1fff) << 1));
        v9 = ((uint8_t)a1->f0x10_32 & 1) == 0;
        if (v9) {
            v10 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
        } else {
            v11 = (((uint32_t)v8 >> 1) * 0xc00d) >> 26;
            v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v11 << 4));
            if (v12 == NULL) {
                v10 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
            } else {
                v13 = v12 + (uint64_t)(v8 + v11 * 0xfffff556) * 6;
                v10 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(v13 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v14 = (uint32_t)v2 + 1;
        v15 = v14 % (v4 & 0xf) + v5;
        v16 = *(uint16_u *)(*(uint64_u *)(v6 + (v15 >> 13 << 4)) + ((uint64_t)(v15 & 0x1fff) << 1));
        if (v9) {
            v17 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v16 << 4));
        } else {
            v18 = (((uint32_t)v16 >> 1) * 0xc00d) >> 26;
            v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v18 << 4));
            if (v19 == NULL) {
                v17 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v16 << 4));
            } else {
                v20 = v19 + (uint64_t)(v16 + v18 * 0xfffff556) * 6;
                v17 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v20, *(uint16_u *)(v20 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v21 = v_fmul32x4(v_fadd32x4(v17, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_fsub32x4(v21, *(uint128_u *)a2);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (!(v3 > as_f32((uint32_t)v25))) goto continue_b9;
        if (a4 == NULL) {
            v3 = as_f32((uint32_t)v25);
        } else {
            *(uint128_t *)a4 = v21;
            v3 = as_f32((uint32_t)v25);
        }
    continue_b9:
        v2 = v14;
    } while (v1 != v14);
    return;
}

int32_t sub_144f0e7b0(void *a1, struct s_144f0e7b0_1 *a2, struct s_144f0e7b0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v3, v4, v10, v11, v13, v15, v21, v24, v31, v33;
    void *v2, *v12, *v17, *v20, *v22, *v23, *v25, *v26, *v27, *v28, *v36;
    struct s_144f0e7b0_33 *v5;
    uint64_t v6, v9;
    struct s_144f0ec80_0 *v7;
    struct s_144f0e7b0_36 *v8;
    uint16_t v14, v16;
    uint128_t v18, v19, v29, v30, v34, v35, v37;
    struct s_144e9fbf0_0 *v32;
    uint32_t local_90;
    uint8_t local_8c[12];
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(ptr_u *)&local_8c[4] = a1;
    v1 = ((a2->f0x4_32 >> 4) & 0xfffff) + a4;
    v2 = (void *)((uint64_t)(v1 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(a3->f0x88_64 + 16) + ((v1 / 1365) << 4)));
    sub_144f0ed60(v2, *(uint64_u *)((uint64_t)a1 + 0x168050), local_8c, &local_90);
    v3 = *(uint32_u *)local_8c;
    if (v3 == -1) {
        return 0;
    }
    v4 = local_90;
    if (v4 == 0xffff) {
        return 0;
    }
    v5 = (struct s_144f0e7b0_33 *)sub_144f0eb80(v3, a8);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return 0;
    }
    v6 = (uint64_t)(v4 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v5->f0x98_64 + 16) + ((v4 / 372) << 4));
    v7 = *(ptr_u *)(*(uint64_u *)&local_8c[4] + 0xf0010);
    v8 = (struct s_144f0e7b0_36 *)sub_144f0ec80(v7, v6);
    if (v8 != NULL && (v8->f0x11_8 & 4) != 0) {
        return 0;
    }
    v9 = sub_144f0ec80(v7, a2);
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return 0;
    }
    if (a7 != 0 && (v6 == (uint64_t)a2 || v6 == *(uint64_u *)v9)) {
        return 0;
    }
    v10 = a2->f0x4_32;
    v11 = (v10 >> 4) & 0xfffff;
    v12 = *(ptr_u *)(a3->f0x80_64 + 16);
    v13 = v11 + a4;
    v14 = *(uint16_u *)(*(uint64_u *)(v12 + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1));
    v15 = (a4 + 1) % (v10 & 0xf) + v11;
    v16 = *(uint16_u *)(*(uint64_u *)(v12 + (v15 >> 13 << 4)) + ((uint64_t)(v15 & 0x1fff) << 1));
    if (__builtin_expect(!!((a3->f0x10_8 & 1) == 0), 0)) {
        v17 = (void *)a3->f0x78_64;
        v18 = *(uint128_t *)(v17 + ((uint32_t)v16 << 4));
        v19 = *(uint128_t *)(v17 + ((uint32_t)v14 << 4));
    } else {
        v20 = *(ptr_u *)(a3->f0x70_64 + 16);
        v21 = (((uint32_t)v14 >> 1) * 0xc00d) >> 26;
        v22 = *(ptr_u *)(v20 + (v21 << 4));
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v19 = *(uint128_t *)(a3->f0x78_64 + ((uint32_t)v14 << 4));
        } else {
            v23 = v22 + (uint64_t)(v14 + v21 * 0xfffff556) * 6;
            v19 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a3 + 96)), *(uint128_u *)a3->f0xe0_64);
        }
        v24 = (((uint32_t)v16 >> 1) * 0xc00d) >> 26;
        v25 = *(ptr_u *)(v20 + (v24 << 4));
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            v18 = *(uint128_t *)(a3->f0x78_64 + ((uint32_t)v16 << 4));
        } else {
            v26 = v25 + (uint64_t)(v16 + v24 * 0xfffff556) * 6;
            v18 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v26, *(uint16_u *)(v26 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a3 + 96)), *(uint128_u *)a3->f0xe0_64);
        }
    }
    v27 = (void *)a6;
    v28 = (void *)a5;
    if (__builtin_expect(!!((*(uint8_t *)(v6 + 10) & 1) != 0 || (*(uint8_t *)(v6 + 25) & 8) != 0), 0)) {
        v29 = v_fsub32x4(v18, v19);
        v30 = v_fmul32x4(v29, v29);
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
            v31 = 0;
        } else {
            v32 = *(ptr_u *)&local_8c[4];
            v33 = a8;
            v34 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
            local_7c = 0;
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = (void *)((uint64_t)v32 + 0x1ca060);
            *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
            local_68 = v19;
            local_58 = v18;
            v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            local_78 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(rsqrtps(v37), v29);
            sub_144f0edd0(v32, a2, v28, v27, &local_7c, v6, v2, v5, &local_78, &local_68, &local_58, 0, v33);
            v31 = local_7c;
        }
    } else {
        *(uint64_u *)v28 = v6;
        *(uint8_t *)v27 = (*(uint8_t *)(v2 + 8) >> 1) & 1;
        v31 = 1;
    }
    return v31;
}

uint64_t sub_144f0eb80(uint32_t a1, int32_t a2)
{
    uint32_t v1;

    v1 = a1 + 6;
    if (__builtin_expect(!!(v1 < 5), 0)) {
        return *(uint64_u *)(g_1491f9450 + ((uint64_t)v1 << 3));
    }
    return sub_144f0ebb0(*(uint64_u *)(g_14a9e8898 + ((int64_t)a2 << 3)), a1);
}

void *sub_144f0ebb0(struct s_144f0ebb0_0 *a1, uint32_t a2)
{
    struct s_144f0ebb0_32 *v1;
    uint32_t v2;

    if (a2 == -1) {
        return NULL;
    }
    v1 = (struct s_144f0ebb0_32 *)sub_144f0ec00(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (__builtin_expect(!!((~v2 & 0x3fffff) != 0), 0)) {
            v1 = (struct s_144f0ebb0_32 *)sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v2);
        }
        return (void *)v1->f0x0_64;
    }
    return NULL;
}

uint64_t sub_144f0ec00(struct s_144f0ec00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    sub_144f0ecc0(a1->f0x68_32, a1->f0x70_64, &local_c, a2);
    v1 = local_c;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    return sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v1);
}

void *sub_144f0ec50(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 & 0x3fffff;
    if (__builtin_expect(!!(((v1 != 0x3fffff) & (v1 < a2)) == 0), 1)) {
        return NULL;
    }
    return a1 + (v1 << 4);
}

void *sub_144f0ec80(struct s_144f0ec80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_144f0ec80_32 *v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + ((a2 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_64 != a2) {
        v2 = (struct s_144f0ec80_32 *)v2->f0x20_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}

void sub_144f0ecc0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v9;
    uint64_t v5;
    uint8_t v7, v10;
    void *v8;

    if (a4 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    if (a1 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(a2 + (v5 << 3));
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 == a4) | (v6 == 0)) == 0), 0)) {
        v8 = a2 + 8;
        for (;;) {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - (uint64_t)a2) >> 3) & v2;
            v9 = *(uint32_u *)(a2 + (v5 << 3));
            v10 = v9 != 0;
            v7 = v10;
            if ((v10 & (v9 != a4)) == 0) break;
        }
    }
    if (v7 == 0) {
        v1 = 0x3fffff;
    } else {
        v1 = *(uint32_u *)(a2 + (v5 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_144f0ed60(struct s_144f0ed60_0 *a1, struct s_144f0ed60_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_144f0ed60_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a2->f0x0_64 + (((uint64_t)a1 % v1) << 3));
        if (v2 != NULL) {
            for (;;) {
                if (v2->f0x0_64 == (uint64_t)a1) {
                    *(uint32_u *)a3 = v2->f0x8_32;
                    *(uint32_u *)a4 = v2->f0xc_32;
                    return;
                }
                v2 = (struct s_144f0ed60_32 *)v2->f0x10_64;
                if (v2 == NULL) break;
            }
        }
    }
    *(uint32_u *)a3 = a1->f0x0_32;
    *(uint32_u *)a4 = a1->f0x4_16;
    return;
}

int8_t sub_144f0edb0(struct s_144f0edb0_0 *a1, struct s_144f0edb0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((void *)a1 != a2), 0)) {
        v1 = a1->f0xe8_32;
        v2 = v1 == a2->f0xe8_32;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_144f0edd0(struct s_144e9fbf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint32_t a13)
{
    struct s_144f0edd0_32 *v1;
    struct s_144f0edd0_33 *v2;
    void *v3, *v7, *v8, *v15, *v19, *v24, *v27, *v29, *v30, *v32, *v33, *v44, *v56, *v59, *v63, *v65;
    struct s_144f0edd0_34 *v4;
    uint16_t v5, v22, v23;
    int32_t v6, v57;
    uint32_t v9, v10, v11, v12, v14, v16, v17, v18, v20, v21, v28, v31, v58, v64, v66, v68, v69;
    uint64_t v13, v43, v60, v61, v62, v67;
    uint128_t v25, v26, v34, v35, v36, v37, v38, v40, v41, v45, v47, v49, v51, v53;
    struct s_144f0edd0_39 *v39;
    float v42, v46, v48, v50, v52, v54;
    struct s_144f0edd0_41 *v55;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[28];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144f0edd0_32 *)a6;
    *(ptr_u *)&local_134[12] = a3;
    *(ptr_u *)&local_134[20] = a2;
    *(ptr_u *)&local_134[4] = a4;
    v2 = (struct s_144f0edd0_33 *)sub_144e9fbf0(a1, v1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (void *)((uint64_t)a1 + 0x1ca060);
    v4 = (struct s_144f0edd0_34 *)a8;
    v2->f0xc_32 = *(uint32_u *)v3;
    v5 = v1->f0x18_32;
    if ((v1->f0xa_8 & 1) != 0) {
        if (!((v5 >> 11) & 1)) goto L_144f0ef63;
    } else if (!((v5 >> 11) & 1)) {
        if ((uint64_t)v1 == *(uint64_u *)&local_134[20]) {
            return;
        }
        v6 = *(uint32_u *)a5;
        if (v6 > 63) {
            return;
        }
        v7 = (void *)a5;
        *(uint8_t *)(*(uint64_u *)&local_134[4] + v6) = (*(uint8_t *)(a7 + 8) >> 1) & 1;
        v8 = *(ptr_u *)&local_134[12];
        *(uint32_u *)v7 = v6 + 1;
        *(ptr_u *)(v8 + ((int64_t)v6 << 3)) = v1;
        return;
    }
    if ((v4->f0x10_8 & 4) != 0) {
        return;
    }
L_144f0ef63:
    v9 = v1->f0x4_32;
    v10 = v9 & 0xf;
    if (v10 == 0) {
        return;
    }
    v11 = v9;
    v12 = v10 - 1;
    v13 = 0;
    do {
        v14 = ((v11 >> 4) & 0xfffff) + v12;
        v15 = (void *)((uint64_t)(v14 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(v4->f0x88_64 + 16) + ((v14 / 1365) << 4)));
        sub_144f0ed60(v15, *(uint64_u *)((uint64_t)a1 + 0x168050), local_134, &local_138);
        v16 = *(uint32_u *)local_134;
        if (v16 == -1) goto continue_b11;
        v17 = local_138;
        if (v17 == 0xffff) goto continue_b11;
        v18 = (v1->f0x4_32 >> 4) & 0xfffff;
        v19 = *(ptr_u *)(v4->f0x80_64 + 16);
        v20 = v12 + v18;
        v21 = v18 + (uint32_t)v13;
        v22 = *(uint16_u *)(*(uint64_u *)(v19 + (v20 >> 13 << 4)) + ((uint64_t)(v20 & 0x1fff) << 1));
        v23 = *(uint16_u *)(*(uint64_u *)(v19 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
        if (__builtin_expect(!!((v4->f0x10_8 & 1) == 0), 0)) {
            v24 = (void *)v4->f0x78_64;
            v25 = *(uint128_t *)(v24 + ((uint32_t)v23 << 4));
            v26 = *(uint128_t *)(v24 + ((uint32_t)v22 << 4));
        } else {
            v27 = *(ptr_u *)(v4->f0x70_64 + 16);
            v28 = (((uint32_t)v22 >> 1) * 0xc00d) >> 26;
            v29 = *(ptr_u *)(v27 + (v28 << 4));
            if (v29 == NULL) {
                v26 = *(uint128_t *)(v4->f0x78_64 + ((uint32_t)v22 << 4));
            } else {
                v30 = v29 + (uint64_t)(v22 + v28 * 0xfffff556) * 6;
                v26 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v30, *(uint16_u *)(v30 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v4 + 96)), *(uint128_u *)v4->f0xe0_64);
            }
            v31 = (((uint32_t)v23 >> 1) * 0xc00d) >> 26;
            v32 = *(ptr_u *)(v27 + (v31 << 4));
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                v25 = *(uint128_t *)(v4->f0x78_64 + ((uint32_t)v23 << 4));
            } else {
                v33 = v32 + (uint64_t)(v23 + v31 * 0xfffff556) * 6;
                v25 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v4 + 96)), *(uint128_u *)v4->f0xe0_64);
            }
        }
        v34 = v_fsub32x4(v25, v26);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v37) > 1e-6f)) goto continue_b11;
        v38 = *(uint64_u *)a9;
        v39 = (struct s_144f0edd0_39 *)sub_144f0eb80(v16, a13);
        if (v39 == NULL) goto continue_b11;
        v40 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v34, rsqrtps(v37));
        v41 = v_fmul32x4(v40, v38);
        v42 = as_f32((uint32_t)v41) + as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
        if ((uint8_t)((v1->f0x19_8 & 8) == 0 ? (uint32_t)(v42 > 0.0f) : (uint32_t)(0.0f > v42)) != 1) goto continue_b11;
        v43 = (uint64_t)(v17 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v39->f0x98_64 + 16) + ((v17 / 372) << 4));
        v44 = (void *)a11;
        v45 = v_fmul32x4(v40, (uint128_t)*(uint64_u *)a10);
        v46 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)) + as_f32((uint32_t)v45);
        local_13c = as_u32(v46);
        v47 = v_fmul32x4(v40, (uint128_t)*(uint64_u *)v44);
        v48 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)) + as_f32((uint32_t)v47);
        local_140 = as_u32(v48);
        if (v46 > v48) {
            sub_144e9ec20(&local_13c, &local_140);
        }
        v49 = v_fmul32x4(v40, v26);
        v50 = as_f32((uint32_t)v49) + as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
        v51 = v_fmul32x4(v40, v25);
        local_144 = as_u32(v50);
        v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3));
        local_148 = as_u32(v52);
        if (__builtin_expect(!!(v50 > v52), 0)) {
            sub_144e9ec20(&local_144, &local_148);
            v53 = local_144;
            v52 = as_f32(local_148);
        } else {
            v53 = insert128(v49, as_u32(v50), 0, 32);
        }
        v54 = as_f32(local_13c);
        if (!(-0.01f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < as_f32((uint32_t)v53)), insert128(v53, as_u32(as_f32((uint32_t)v53) - as_f32(local_140)), 0, 32), (uint128_t)as_u32(v54 - v52))))) goto continue_b11;
        v55 = (struct s_144f0edd0_41 *)sub_144e9fbf0(a1, v43, 0);
        if (__builtin_expect(!!(*(uint8_t *)((uint64_t)a1 + 0x1da0b0) == 1), 0)) {
            v56 = (void *)((uint64_t)a1 + 0x1da6c0);
            v57 = *(uint32_u *)v56;
            if (v57 <= 31) {
                *(uint32_u *)v56 = v57 + 1;
                v58 = a12;
                v59 = (void *)a1 + (int64_t)v57 * 48;
                *(uint128_t *)((uint64_t)v59 + 0x1da0c0) = v26;
                *(uint128_t *)((uint64_t)v59 + 0x1da0d0) = v25;
                *(ptr_u *)((uint64_t)v59 + 0x1da0e0) = v1;
                *(uint32_u *)((uint64_t)v59 + 0x1da0e8) = v58;
            }
        }
        if (__builtin_expect(!!(v55 != NULL && v55->f0xc_32 != *(uint32_u *)v3), 1)) {
            v60 = *(uint64_u *)&local_134[20];
            v61 = *(uint64_u *)&local_134[12];
            v62 = *(uint64_u *)&local_134[4];
            v63 = (void *)a10;
            v64 = a12 + 1;
            local_f8 = *(uint128_t *)a11;
            v65 = (void *)a9;
            local_108 = *(uint128_t *)v63;
            v66 = a13;
            v67 = a5;
            local_118 = *(uint128_t *)v65;
            sub_144f0edd0(a1, v60, v61, v62, v67, v43, v15, v39, &local_118, &local_108, &local_f8, v64, v66);
        }
    continue_b11:
        v68 = v1->f0x4_32;
        v69 = v13 + 1;
        v11 = v68;
        v12 = v13;
        v13 = v69;
    } while (v69 < (v11 & 0xf));
    return;
}

void *sub_144f0f480(void *a1, struct s_144f0f480_1 *a2)
{
    struct s_144f0f480_32 *v1;
    uint32_t v2, v4, v6, v8, v12;
    void *v3, *v7, *v11;
    uint64_t v5, v14, v15;
    struct s_144f0f480_33 *v9;
    int32_t v10;
    struct s_144f0f480_34 *v13;

    v1 = *(ptr_u *)((uint64_t)a1 + 0x108030);
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((int32_t)v1->f0x10_32 > 4095) {
            return NULL;
        }
        v3 = (void *)((uint64_t)a1 + 0x1da6d4);
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = v1->f0x18_64;
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        v1->f0x38_8 = 1;
        v6 = v1->f0x10_32;
        v7 = (void *)v1 + 16;
        v8 = v4;
    } else {
        v9 = *(ptr_u *)(v1->f0x0_64 + (((uint64_t)a2 % v2) << 3));
        for (; v9 != NULL; v9 = v9->f0x10_64) {
            if (v9->f0x0_64 == (uint64_t)a2) {
                return (void *)v9 + 8;
            }
        }
        v10 = v1->f0x10_32;
        if (v10 > 4095) {
            return NULL;
        }
        v11 = (void *)((uint64_t)a1 + 0x1da6d4);
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        v6 = v10;
        v7 = (void *)v1 + 16;
        v8 = v2;
    }
    v12 = v6 + 1;
    *(uint32_u *)v7 = v12;
    if (__builtin_expect(!!(v12 == v8), 0)) {
        sub_142579410(v1);
        v8 = v1->f0x8_32;
    }
    v14 = ((uint64_t)a2 % v8) << 3;
    v13 = (struct s_144f0f480_34 *)v1->f0x28_64;
    v15 = *(uint64_u *)(v1->f0x0_64 + v14);
    v1->f0x28_64 = v13->f0x0_64;
    v13->f0x0_64 = (uint64_t)a2;
    sub_144f0f5b0((void *)v13 + 8);
    v13->f0x10_64 = v15;
    *(ptr_u *)(v1->f0x0_64 + v14) = v13;
    v9 = *(ptr_u *)(v1->f0x0_64 + v14);
    v9->f0xc_32 = a2->f0xc_32;
    return (void *)v9 + 8;
}

struct s_144f0f5b0_0 *sub_144f0f5b0(struct s_144f0f5b0_0 *a1)
{
    a1->f0x0_8 = a1->f0x0_8 & 0xfc;
    a1->f0x4_32 = 0xffffffff;
    return a1;
}

int8_t sub_144f0f5c0(struct s_144f0f5c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v15, v26, v27, v37, v40, v53, v55, v56;
    struct s_144f0f5c0_32 *v2, *v6, *v28;
    v256_t v3, v4, v5, v8, v10, v12, v14, v19, v21, v23, v30, v31, v32, v33, v47, v48, v49;
    void *v7, *v9, *v11, *v13, *v16, *v18, *v20, *v22, *v24, *v25, *v36, *v45, *v46, *v51, *v54;
    uint64_t v17, v41, v42, v43, v44, v50, v52, v57, v58;
    float v29, v35;
    bool v34, v38, v39;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
    *(uint32_u *)a2 = v2->f0x90_32;
    v3 = *(v256_u *)((void *)v2 + 160);
    v4 = *(v256_u *)((void *)v2 + 192);
    v5 = *(v256_u *)((void *)v2 + 224);
    *(v256_u *)(a3 + 96) = *(v256_u *)((void *)v2 + 256);
    *(v256_u *)(a3 + 64) = v5;
    *(v256_u *)(a3 + 32) = v4;
    *(v256_u *)a3 = v3;
    v6 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
    v7 = (void *)v6 + 160;
    v8 = *(v256_u *)v7;
    v9 = (void *)v6 + 192;
    v10 = *(v256_u *)v9;
    v11 = (void *)v6 + 224;
    v12 = *(v256_u *)v11;
    v13 = (void *)v6 + 256;
    v14 = *(v256_u *)v13;
    v15 = v6->f0x90_32;
    v16 = (void *)v6 + (uint64_t)a1->f0x4_32 * 144;
    v17 = v6->f0x98_64;
    v6->f0x90_32 = *(uint32_u *)v16;
    v18 = v16 + 16;
    v19 = *(v256_u *)v18;
    v20 = v16 + 48;
    v21 = *(v256_u *)v20;
    v22 = v16 + 80;
    v23 = *(v256_u *)v22;
    v24 = v16 + 112;
    *(v256_u *)v13 = *(v256_u *)v24;
    *(v256_u *)v11 = v23;
    *(v256_u *)v9 = v21;
    *(v256_u *)v7 = v19;
    v25 = v16 + 8;
    v6->f0x98_64 = *(uint64_u *)v25;
    *(uint32_u *)v16 = v15;
    *(v256_u *)v18 = v8;
    *(v256_u *)v20 = v10;
    *(v256_u *)v22 = v12;
    *(v256_u *)v24 = v14;
    *(ptr_u *)v6->f0x98_64 = (void *)v6 + 144;
    *(ptr_u *)*(uint64_u *)v25 = v16;
    *(uint64_u *)v25 = v17;
    v26 = a1->f0x4_32;
    v27 = v26 - 1;
    v28 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
    v29 = v28->f0x90_f32;
    a1->f0x4_32 = v27;
    v30 = *(v256_u *)((void *)v28 + 160);
    v31 = *(v256_u *)((void *)v28 + 192);
    v32 = *(v256_u *)((void *)v28 + 224);
    v33 = *(v256_u *)((void *)v28 + 256);
    v34 = v26 == 3;
    if (__builtin_expect(!!(v27 < 2), 0)) {
        return v1 != 0;
    }
    v35 = v28->f0x120_f32;
    v36 = (void *)v28->f0x98_64;
    if (__builtin_expect(!!(v34), 0)) {
        if (!(v29 > v35)) {
            return v1 != 0;
        }
        v37 = 2;
    } else {
        v38 = v29 > v35;
        v39 = *(float_u *)(v38 ? (uint64_t)&v28->f0x120_32 : (uint64_t)&v28->f0x90_32) > v28->f0x1b0_f32;
        if ((v38 | v39) == 0) {
            return v1 != 0;
        }
        v37 = (uint32_t)v39 | 2;
    }
    v40 = 1;
    for (;;) {
        v41 = v37;
        v42 = v40;
        v43 = (v41 << 4) + (v41 << 7);
        v44 = (v42 << 4) + (v42 << 7);
        v45 = (void *)v28 + v43;
        v46 = (void *)v28 + v44;
        *(uint32_u *)v46 = *(uint32_u *)v45;
        v47 = *(v256_u *)(v45 + 48);
        v48 = *(v256_u *)(v45 + 80);
        v49 = *(v256_u *)(v45 + 112);
        *(v256_u *)(v46 + 16) = *(v256_u *)(v45 + 16);
        *(v256_u *)(v46 + 48) = v47;
        *(v256_u *)(v46 + 80) = v48;
        *(v256_u *)(v46 + 112) = v49;
        v50 = a1->f0x8_64;
        v51 = *(ptr_u *)(v50 + v43 + 8);
        v52 = v50 + v44;
        *(ptr_u *)(v52 + 8) = v51;
        *(uint64_u *)v51 = v52;
        v53 = v37 << 1;
        v28 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
        v54 = (void *)v28 + v43;
        *(float_u *)v54 = v29;
        v55 = a1->f0x4_32;
        if (v53 > v55) {
            v56 = v41;
        } else if (!(v29 > *(float_u *)((void *)v28 + (uint64_t)v53 * 144))) {
            v56 = v41;
        } else {
            v56 = v53;
        }
        if (v53 >= v55) goto continue_b6;
        v57 = (uint32_t)((v41 << 1) + 1);
        if (*(float_u *)((void *)v28 + (uint64_t)v56 * 144) > *(float_u *)((void *)v28 + v57 * 144)) {
            v56 = v57;
        }
    continue_b6:
        if (v56 == v37) {
            break;
        } else {
            v37 = v56;
            v40 = v41;
        }
    }
    if (v37 != 1) {
        *(v256_u *)(v54 + 112) = v33;
        *(v256_u *)(v54 + 80) = v32;
        *(v256_u *)(v54 + 48) = v31;
        *(v256_u *)(v54 + 16) = v30;
        v58 = a1->f0x8_64 + v43;
        *(ptr_u *)(v58 + 8) = v36;
        *(uint64_u *)v36 = v58;
    }
    return v1 != 0;
}

int8_t sub_144f0f940(struct s_144f0f940_0 *a1, void *a2, float a3)
{
    uint32_t v1, v8, v37, v61, v76, v78, v79;
    void *v2, *v6, *v7, *v10, *v12, *v14, *v17, *v18, *v20, *v22, *v24, *v26, *v27, *v28, *v29, *v35,
        *v42, *v43, *v48, *v52, *v54, *v64, *v68, *v69, *v74, *v77;
    uint64_t v3, v4, v5, v19, v36, v39, v40, v41, v47, v49, v50, v51, v53, v60, v62, v63, v65, v66, v67,
        v73, v75, v80, v81;
    float v9, v30, v38, v59;
    v256_t v11, v13, v15, v16, v21, v23, v25, v31, v32, v33, v34, v44, v45, v46, v55, v56, v57, v58, v70,
        v71, v72;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 1;
    for (;;) {
        v4 = (uint32_t)v3;
        v5 = v4 * 144;
        v6 = v2 + v5;
        v7 = v6 + 112;
        if (*(uint64_u *)v7 == (uint64_t)a2) break;
        v8 = (uint32_t)v3 + 1;
        if (v8 > v1) {
            return 0;
        }
        v3 = v8;
    }
    v9 = *(float_u *)v6;
    if (!(v9 > a3)) {
        return 0;
    }
    v10 = v6 + 16;
    v11 = *(v256_u *)v10;
    v12 = v6 + 48;
    v13 = *(v256_u *)v12;
    v14 = v6 + 80;
    v15 = *(v256_u *)v14;
    v16 = *(v256_u *)v7;
    v17 = v2 + (uint64_t)v1 * 144;
    v18 = v6 + 8;
    v19 = *(uint64_u *)v18;
    *(uint32_u *)v6 = *(uint32_u *)v17;
    v20 = v17 + 16;
    v21 = *(v256_u *)v20;
    v22 = v17 + 48;
    v23 = *(v256_u *)v22;
    v24 = v17 + 80;
    v25 = *(v256_u *)v24;
    v26 = v17 + 112;
    *(v256_u *)v7 = *(v256_u *)v26;
    *(v256_u *)v14 = v25;
    *(v256_u *)v12 = v23;
    *(v256_u *)v10 = v21;
    v27 = v17 + 8;
    *(uint64_u *)v18 = *(uint64_u *)v27;
    *(float_u *)v17 = v9;
    *(v256_u *)v20 = v11;
    *(v256_u *)v22 = v13;
    *(v256_u *)v24 = v15;
    *(v256_u *)v26 = v16;
    *(ptr_u *)*(uint64_u *)v18 = v6;
    *(uint64_u *)v27 = v19;
    *(ptr_u *)*(uint64_u *)v27 = v17;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    v28 = (void *)a1->f0x8_64;
    v29 = v28 + v5;
    v30 = *(float_u *)v29;
    v31 = *(v256_u *)(v29 + 16);
    v32 = *(v256_u *)(v29 + 48);
    v33 = *(v256_u *)(v29 + 80);
    v34 = *(v256_u *)(v29 + 112);
    if (__builtin_expect(!!((uint32_t)v3 >= 2), 0)) {
        v35 = *(ptr_u *)(v29 + 8);
        v36 = v4;
        v37 = v4;
        for (;;) {
            v28 = (void *)a1->f0x8_64;
            v36 = (uint32_t)v36 >> 1;
            v38 = *(float_u *)(v28 + v36 * 144);
            if (!(v38 > v30)) {
                v36 = v37;
                break;
            }
            v39 = v37;
            v40 = (v39 << 4) + (v39 << 7);
            v41 = (v36 << 4) + (v36 << 7);
            v42 = v28 + v40;
            *(float_u *)v42 = v38;
            v43 = v28 + v41;
            v44 = *(v256_u *)(v43 + 48);
            v45 = *(v256_u *)(v43 + 80);
            v46 = *(v256_u *)(v43 + 112);
            *(v256_u *)(v42 + 16) = *(v256_u *)(v43 + 16);
            *(v256_u *)(v42 + 48) = v44;
            *(v256_u *)(v42 + 80) = v45;
            *(v256_u *)(v42 + 112) = v46;
            v47 = a1->f0x8_64;
            v48 = *(ptr_u *)(v47 + v41 + 8);
            v49 = v47 + v40;
            *(ptr_u *)(v49 + 8) = v48;
            *(uint64_u *)v48 = v49;
            if (v37 <= 3) {
                v28 = (void *)a1->f0x8_64;
                break;
            }
            v37 = v36;
        }
        if ((uint32_t)v36 != (uint32_t)v3) {
            v50 = (uint32_t)v36;
            v51 = (v50 << 4) + (v50 << 7);
            v52 = v28 + v51;
            *(float_u *)v52 = v30;
            *(v256_u *)(v52 + 16) = v31;
            *(v256_u *)(v52 + 48) = v32;
            *(v256_u *)(v52 + 80) = v33;
            *(v256_u *)(v52 + 112) = v34;
            v53 = a1->f0x8_64 + v51;
            *(ptr_u *)(v53 + 8) = v35;
            *(uint64_u *)v35 = v53;
            v28 = (void *)a1->f0x8_64;
        }
    }
    v54 = v28 + v5;
    v55 = *(v256_u *)(v54 + 16);
    v56 = *(v256_u *)(v54 + 48);
    v57 = *(v256_u *)(v54 + 80);
    v58 = *(v256_u *)(v54 + 112);
    v59 = *(float_u *)v54;
    v60 = v3 << 1;
    v61 = a1->f0x4_32;
    if (__builtin_expect(!!((uint32_t)v60 > v61), 1)) {
        v62 = v4;
    } else {
        v62 = (uint32_t)v60;
        if (!(v59 > *(float_u *)(v28 + v62 * 144))) {
            v62 = v4;
        }
    }
    if ((uint32_t)v60 < v61) {
        v63 = (uint32_t)(v60 + 1);
        if (*(float_u *)(v28 + (uint64_t)(uint32_t)v62 * 144) > *(float_u *)(v28 + v63 * 144)) {
            v62 = v63;
        }
    }
    if ((uint32_t)v62 == (uint32_t)v3) {
        return 1;
    }
    v64 = *(ptr_u *)(v54 + 8);
    for (;;) {
        v65 = (uint32_t)v4;
        v4 = (uint32_t)v62;
        v66 = (v4 << 4) + (v4 << 7);
        v67 = (v65 << 4) + (v65 << 7);
        v68 = v28 + v66;
        v69 = v28 + v67;
        *(uint32_u *)v69 = *(uint32_u *)v68;
        v70 = *(v256_u *)(v68 + 48);
        v71 = *(v256_u *)(v68 + 80);
        v72 = *(v256_u *)(v68 + 112);
        *(v256_u *)(v69 + 16) = *(v256_u *)(v68 + 16);
        *(v256_u *)(v69 + 48) = v70;
        *(v256_u *)(v69 + 80) = v71;
        *(v256_u *)(v69 + 112) = v72;
        v73 = a1->f0x8_64;
        v74 = *(ptr_u *)(v73 + v66 + 8);
        v75 = v73 + v67;
        *(ptr_u *)(v75 + 8) = v74;
        *(uint64_u *)v74 = v75;
        v76 = (uint32_t)v62 << 1;
        v28 = (void *)a1->f0x8_64;
        v77 = v28 + v66;
        *(float_u *)v77 = v59;
        v78 = a1->f0x4_32;
        if (v76 > v78) {
            v79 = v4;
        } else if (!(v59 > *(float_u *)(v28 + (uint64_t)v76 * 144))) {
            v79 = v4;
        } else {
            v79 = v76;
        }
        if (v76 >= v78) goto continue_b19;
        v80 = (uint32_t)((v4 << 1) + 1);
        if (*(float_u *)(v28 + (uint64_t)v79 * 144) > *(float_u *)(v28 + v80 * 144)) {
            v79 = v80;
        }
    continue_b19:
        if (v79 == (uint32_t)v62) {
            break;
        } else {
            v62 = v79;
        }
    }
    if ((uint32_t)v62 != (uint32_t)v3) {
        *(v256_u *)(v77 + 112) = v58;
        *(v256_u *)(v77 + 80) = v57;
        *(v256_u *)(v77 + 48) = v56;
        *(v256_u *)(v77 + 16) = v55;
        v3 = a1->f0x8_64;
        v81 = v3 + v66;
        *(ptr_u *)(v81 + 8) = v64;
        *(uint64_u *)v64 = v81;
    }
    return 1;
}

int8_t sub_144f0fda0(void *a1, struct s_144f0fda0_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v44, v49;
    bool v2, v46;
    void *v3, *v6, *v7, *v21, *v48, *v50, *v52, *v53;
    int16_t v4, v5;
    uint64_t v8, v9, v11, v22, v47;
    uint128_t v10, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v15, v16;
    uint8_t v45, v51;

    v1 = a5;
    v2 = a4 == 1;
    if (__builtin_expect(!!(*(uint8_t *)((void *)a2 + v2 + 10) != 1), 0)) {
        return 0;
    }
    v3 = (void *)a2 + (v2 ? (uint64_t)72 : 16);
    v4 = *(uint16_u *)v3;
    if (__builtin_expect(!!(v4 >= (int32_t)v1), 1)) {
        return 0;
    }
    v5 = *(uint16_u *)(v2 ? (uint64_t)a2 + 74 : (uint64_t)a2 + 18);
    if (v4 == v5) {
        return 0;
    }
    if (v5 >= v1) {
        return 0;
    }
    v6 = a1 + ((uint32_t)((uint64_t)v4 * 5) << 4);
    v7 = v6 + 0x10280;
    v8 = (uint64_t)a1 + (((uint32_t)*(uint16_u *)(v6 + 0x10284) & 0x3fff) << 4) + 448;
    v9 = (uint64_t)a1 + (((uint32_t)*(uint16_u *)v7 & 0x3fff) << 4) + 448;
    v10 = *(uint128_t *)v9;
    v11 = (uint64_t)a1 + (((uint32_t)*(uint16_u *)((void *)a2 + ((uint64_t)v2 << 2)) & 0x3fff) << 4) + 448;
    v12 = v_fsub32x4(*(uint128_t *)v8, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v15 > 1.1920929e-7f)), 0)) {
        v16 = 0.0f;
    } else {
        v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v11, v10), v12), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) / v15;
    }
    if (!(1.0f >= v16)) {
        return 0;
    }
    if (__builtin_expect(!!(!(v16 >= 0.0f)), 1)) {
        return 0;
    }
    v19 = v_fsub32x4(v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v10), *(uint128_u *)v11);
    v20 = v_fmul32x4(v19, v19);
    if (!(0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        return 0;
    }
    v21 = a1 + 448;
    v22 = ((uint32_t)((uint64_t)v5 * 5) << 4) + ((uint64_t)a1 + 0x10280);
    v23 = v_fsub32x4(*(uint128_t *)(v21 + (((uint32_t)a2->f0x4_16 & 0x3fff) << 4)), *(uint128_u *)(v21 + (((uint32_t)a2->f0x0_16 & 0x3fff) << 4)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v24 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v25 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v23, 0, 1, -1, 5);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v24 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v25);
    }
    v28 = v_fsub32x4(*(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)(v22 + 4) & 0x3fff) << 4)), *(uint128_u *)(v21 + (((uint32_t)*(uint16_u *)v22 & 0x3fff) << 4)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v29 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v28 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v28, 0, 1, -1, 5);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v29 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), v30);
    }
    v33 = v_fadd32x4(v29, v24);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v12, 1, 1, 3, 3), v12 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v12, 0, 1, -1, 5);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v38 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), v39);
    }
    v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v38), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
        return 0;
    }
    *(uint8_t *)((void *)a2 + ((uint64_t)v2 | 0xa)) = 0;
    *(uint16_u *)v3 = v5;
    v44 = a4 & 1;
    *(uint128_t *)((void *)a2 + ((uint32_t)v2 << 4) + 32) = *(uint128_t *)v11;
    a2->f0xc_32 = a2->f0xc_32 & (((uint32_t)16 << ((uint8_t)a4 & 0x1f)) ^ 0xfffffffd);
    v45 = v44 ^ 1;
    v46 = v44 == 0;
    v47 = v46 ? (uint64_t)72 : 16;
    v48 = (void *)(v22 + v47);
    if (__builtin_expect(!!(*(uint16_u *)v48 == v4), 0)) {
        *(uint8_t *)(v22 + v46 + 10) = 0;
        *(uint16_u *)v48 = *(uint16_u *)(v46 ? v22 + 74 : v22 + 18);
        v49 = shl32(16, v45) ^ 0xfffffffd;
        *(uint128_t *)(v22 + ((uint32_t)v46 << 4) + 32) = *(uint128_t *)v11;
        v50 = (void *)(v22 + 12);
        *(uint32_u *)v50 = *(uint32_u *)v50 & v49;
        v22 = v49;
    }
    v51 = 1;
    v52 = v7 + v47;
    if (__builtin_expect(!!(*(uint16_u *)v52 != a3), 0)) {
        return v51;
    }
    *(uint8_t *)(v7 + v46 + 10) = 0;
    *(uint16_u *)v52 = *(uint16_u *)(v46 ? (uint64_t)v6 + 0x102ca : (uint64_t)v6 + 0x10292);
    *(uint128_t *)(v7 + ((uint32_t)v46 << 4) + 32) = *(uint128_t *)(v44 != 0 ? v9 : v8);
    v53 = v6 + 0x1028c;
    *(uint32_u *)v53 = *(uint32_u *)v53 & (shl32(16, v45) ^ 0xfffffffd);
    return v51;
}

uint64_t sub_144f10270(struct s_144f10270_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint8_t v1, v28;
    void *v2, *v3, *v4, *v7, *v16, *v19, *v24, *v29, *v30, *v31, *v35, *v52, *v75;
    uint32_t v5, v6, v14, v15, v27, v32, v37, v42, v53, v76, v78, v90;
    bool v8, v10, v51;
    uint64_t v9, v11, v12, v13, v33, v38, v43, v54, v77, v79;
    uint128_t v17, v18, v20, v21, v22, v23, v25, v36, v39, v40, v41, v44, v45, v46, v47, v48, v49, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89;
    float v26, v50, v74;
    uint16_t v34;

    v1 = a10;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = a5;
    v6 = a6;
    if ((uint16_t)a2 >= (int32_t)v6) {
        return 0;
    }
    v7 = (void *)a1->f0x28_64;
    v8 = ((v5 + 1) & 0x80000001) == 1;
    v9 = v8 ? (uint64_t)v7 + 0x102c8 : (uint64_t)v7 + 0x10290;
    v10 = v5 == 1;
    v11 = v10 ? (uint64_t)72 : 16;
    v12 = (uint32_t)v8 << 2;
    v13 = (uint32_t)v10 << 2;
    v14 = *(uint32_u *)(a3 + v13) & 0x3fff;
    v15 = *(uint32_u *)(a3 + v12) & 0x3fff;
    v16 = v7 + ((uint64_t)v14 << 3);
    v17 = *(uint32_u *)(v16 + 8648);
    v18 = *(uint32_u *)(v16 + 8652);
    v19 = v7 + ((uint64_t)v15 << 3);
    v20 = *(uint32_u *)(v19 + 8648);
    v21 = *(uint32_u *)(v19 + 8652);
    v22 = *(uint128_t *)(v7 + (v14 << 4) + 448);
    v23 = *(uint128_t *)(v7 + (v15 << 4) + 448);
    *(uint64_u *)v2 = 0x7f8000007f800000;
    *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
    *(uint128_t *)v3 = 0;
    *(uint8_t *)v4 = 0;
    v24 = v7 + 0x10280;
    v25 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 0, 4, -1, -1), v20, 0, 1, -1, 4), v23), v_fsub32x4(v22, v_shuffle32x4(v_shuffle32x4(v17, v18, 0, 4, -1, -1), v17, 0, 1, -1, 4)));
    v26 = 0.0f;
    v27 = 0;
    v28 = 0;
    for (;;) {
        if (!(0.75f > v26)) break;
        if (v27 > 7) break;
        v29 = v24 + ((uint32_t)((uint64_t)(uint16_t)a2 * 5) << 4);
        if ((*(uint32_u *)(v29 + 12) & 3) == 1) {
            *(uint8_t *)v4 = 1;
            break;
        }
        v30 = (void *)a1->f0x28_64;
        v31 = v29 + v13;
        v32 = *(uint32_u *)v31 & 0x3fff;
        v33 = (uint64_t)v30 + ((uint64_t)v32 << 3) + 8648;
        *(uint128_t *)v2 = v_fsub32x4(*(uint128_t *)(v30 + (v32 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v33, (uint128_t)*(uint32_u *)v33, 0, 1, 5, 4));
        v34 = *(uint16_u *)(v29 + v11);
        if (__builtin_expect(!!(v34 < v6 && *(uint16_u *)(v9 + ((uint32_t)((uint64_t)v34 * 5) << 4)) != (uint16_t)a2), 1)) {
            *(uint64_u *)v2 = 0x7f8000007f800000;
            *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
            break;
        }
        v35 = (void *)a1->f0x28_64;
        v36 = *(uint128_t *)(v29 + 48);
        v37 = *(uint32_u *)v29 & 0x3fff;
        v38 = (uint64_t)v35 + ((uint64_t)v37 << 3) + 8648;
        v39 = v_fsub32x4(*(uint128_t *)(v35 + (v37 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v38, (uint128_t)*(uint32_u *)v38, 0, 1, 5, 4));
        v40 = *(uint128_t *)(v29 + 32);
        v41 = v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v40 = v39;
        }
        v42 = *(uint32_u *)(v29 + 4) & 0x3fff;
        v43 = (uint64_t)v35 + ((uint64_t)v42 << 3) + 8648;
        v44 = v_fsub32x4(*(uint128_t *)(v35 + (v42 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v43, (uint128_t)*(uint32_u *)v43, 0, 1, 5, 4));
        if ((~(uint8_t)movemask32x4(v41) & 7) != 0) {
            v36 = v44;
        }
        v45 = v_fsub32x4(v36, v40);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48));
        *(float_u *)(v29 + 68) = v50;
        if (v1 != 0) {
            v51 = v50 >= 0.125f;
            if (!(((!(v50 >= 0.125f) | v28) & 1) != 0)) {
                v52 = (void *)a1->f0x28_64;
                v53 = *(uint32_u *)(v29 + v12) & 0x3fff;
                v54 = (uint64_t)v52 + ((uint64_t)v53 << 3) + 8648;
                v55 = v_fadd32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v54, (uint128_t)*(uint32_u *)v54, 0, 1, 5, 4), *(uint128_u *)(v52 + (v53 << 4) + 448)), *(uint128_u *)v2);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v58, v_fmul32x4(v59, v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                v61 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
                    *(uint64_u *)v2 = 0x7f8000007f800000;
                    *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
                    break;
                }
                v63 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_shuffle32x4(v_fmul32x4(v60, v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66))), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 0.8f) {
                    *(uint64_u *)v2 = 0x7f8000007f800000;
                    *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
                    break;
                }
                v28 = 1;
            } else {
                v28 = v28 | v51;
            }
        }
        v69 = v_fsub32x4(v44, v39);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v69, 0)) & 7) == 0) {
            v70 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v70 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v71 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v69, v69, 1, 1, 3, 3), v69 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v69, 0, 1, -1, 5);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v70 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), v71);
        }
        v74 = v50 + v26;
        *(uint128_t *)v3 = v_fmuladd32x4(v70, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), *(uint128_u *)v3);
        if (v74 >= 0.75f) {
            v75 = (void *)a1->f0x28_64;
            v76 = *(uint32_u *)v31 & 0x3fff;
            v77 = (uint64_t)v75 + ((uint64_t)v76 << 3) + 8648;
            v78 = *(uint32_u *)(v29 + v12) & 0x3fff;
            v79 = (uint64_t)v75 + ((uint64_t)v78 << 3) + 8648;
            v80 = (uint128_t)as_u32((0.75f - v26) / v50);
            v81 = v_fsub32x4(*(uint128_t *)(v75 + (v78 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v79, (uint128_t)*(uint32_u *)v79, 0, 1, 5, 4));
            *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v75 + (v76 << 4) + 448), v_fadd32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v77, (uint128_t)*(uint32_u *)v77, 0, 1, 5, 4), v81)), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v81);
        }
        v27 = v27 + 1;
        if (v34 >= v6) break;
        v26 = v74;
        a2 = v34;
    }
    v82 = (uint128_t)as_u32(f32_max_x86((float)(int32_t)v27, 1.0f));
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = rcpps(v83);
    v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), *(uint128_u *)v3);
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    *(uint128_t *)v3 = v_fcmp_olt32x4(0, v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
    v90 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v90 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v90 & 7) == 0);
}

void sub_144f10930(void *a1)
{
    void *v1, *v4, *v5, *v8;
    struct s_144f10930_32 *v2;
    uint32_t v3;
    uint64_t v6;
    uint16_t v7;

    *(v256_u *)(a1 + 72) = v256(0, 0, 0, 0);
    v1 = a1 + 40;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = *(ptr_u *)(a1 + 32);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v5 = (void *)v2->f0x8_64;
    v4 = *(ptr_u *)a1;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(v5 + (v6 << 1));
        if (__builtin_expect(!!((*(uint32_u *)(v4 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 12) & 3) == 1), 0)) {
            v8 = v1 + ((uint64_t)((uint32_t)v7 >> 6) << 3);
            *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
        }
        v6 = v6 + 1;
    } while (v3 != v6);
    return;
}

void sub_144f109a0(struct s_144f109a0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v11;
    uint64_t v7, v12;
    struct s_144f109a0_32 *v8;
    uint16_t v9, v10;

    v2 = a1->f0xb8_32 << 4;
    v1 = (void *)a1->f0xc0_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v5 = v2;
                goto L_b5;
            }
            v3 = v4;
        }
    }
    if (__builtin_expect(!!(v3 == v2), 1)) {
        v5 = v2;
    } else {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v6 = v3 + 1;
            if (v2 == v6) {
                v5 = v2;
                goto L_b5;
            }
            v3 = v6;
        }
        v5 = v3;
    }
L_b5:
    v7 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v7 == (uint64_t)v2 * 9) {
        return;
    }
    v8 = v1 + (v7 + 16);
    for (;;) {
        v9 = v8->f0x0_16;
        if (v9 != 0xffff) {
            sub_14008ba10(a1, v9);
        }
        v10 = v8->f0x2_16;
        if (v10 != 0xffff) {
            sub_14008ba10(a1, v10);
        }
        if (__builtin_expect(!!(v5 == v2), 0)) {
            v11 = v2;
        } else {
            v11 = v5 + 1;
            for (;;) {
                if (__builtin_expect(!!(v11 >= v2), 0)) {
                    if (v11 == v2) {
                        v11 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v12 = (uint64_t)(v11 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v11 & 0xf) << 3);
        v8 = (struct s_144f109a0_32 *)(v12 + 16);
        if (v12 == (uint64_t)(a1->f0xb8_32 & 0xfffffff) * 144 + a1->f0xc0_64) break;
        v5 = v11;
    }
    return;
}

void sub_144f10b40(struct s_144f10b40_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v16, v25, v27, v28, v30, v31, v32, v33, v35, v36, v38, v39,
        v41;
    uint32_t v7, v11, v12, v13, v14, v15, v40;
    void *v10, *v22, *v26, *v34;
    struct s_144f10b40_35 *v17;
    uint16_t v18, v19, v20, v21, v23, v24, v37;
    bool v29;
    uint8_t local_78[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    }
    if (a1->f0xac_32 != 0) {
        v1 = 4;
        v2 = 0;
        do {
            v3 = a1->f0xb0_64 + v1;
            v4 = sub_14008d700(a1, *(uint32_u *)(v3 - 4), *(uint32_u *)v3);
            v5 = (uint64_t)local_78 + (v2 >> 6 << 3) + 32;
            *(uint64_u *)v5 = (*(uint64_u *)v5 & ~((uint64_t)1 << (v2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v2 & 0x3f)) & (int32_t)-(uint32_t)v4);
            v6 = v2 + 1;
            v7 = a1->f0xac_32;
            v1 = v1 + 16;
            v2 = v6;
        } while (v2 < v7);
        if (v7 != 0) {
            v8 = 0;
            v9 = 0;
            for (;;) {
                sub_14008b9c0(a1->f0x0_64, a1->f0x8_32, a1->f0xb0_64 + v9, (*(uint64_u *)(local_78 + (v8 >> 6 << 3) + 32) >> (v8 & 0x3f)) & 1);
                v8 = v8 + 1;
                v9 = v9 + 16;
                if (v8 >= a1->f0xac_32) break;
            }
        }
    }
    v11 = a1->f0xb8_32 << 4;
    v10 = (void *)a1->f0xc0_64;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v14 = v11;
                goto L_b9;
            }
            v12 = v13;
        }
    }
    if (v12 == v11) {
        v14 = v11;
    } else {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
            v15 = v12 + 1;
            if (v11 == v15) {
                v14 = v11;
                goto L_b9;
            }
            v12 = v15;
        }
        v14 = v12;
    }
L_b9:
    v16 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
    if (v16 == (uint64_t)v11 * 9) {
        return;
    }
    v17 = v10 + (v16 + 16);
    for (;;) {
        v18 = v17->f0x2_16;
        if (v18 != 0xffff) {
            v19 = v17->f0x0_16;
            if (__builtin_expect(!!(v19 != 0xffff && v19 != v18), 1)) {
                v20 = v17->f0x4_16;
                v21 = v17->f0x6_16;
                if (__builtin_expect(!!(v20 != v21 && v20 != 0xffff && v21 != 0xffff), 0)) {
                    v22 = (void *)a1->f0xb0_64;
                    v23 = *(uint16_u *)(v22 + ((uint32_t)v20 << 4) + ((uint64_t)((*(uint64_u *)(local_78 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 32) >> ((uint64_t)v20 & 0x3f)) & 1) << 1) + 12);
                    v24 = *(uint16_u *)(v22 + ((uint32_t)v21 << 4) + ((uint64_t)((*(uint64_u *)(local_78 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 32) >> ((uint64_t)v21 & 0x3f)) & 1) << 1) + 8);
                    if (v23 != v24) {
                        v25 = sub_14008d700(a1, ((uint32_t)v23 << 16) | v23, ((uint32_t)v24 << 16) | v24);
                        v26 = (void *)a1->f0x0_64;
                        v27 = ((uint32_t)((uint64_t)v17->f0x0_16 * 5) << 4) + (uint64_t)v26;
                        v28 = ((uint32_t)((uint64_t)v17->f0x2_16 * 5) << 4) + (uint64_t)v26;
                        v29 = (uint32_t)v25 == 0;
                        v30 = v29 ? (uint64_t)18 : 74;
                        v31 = v29 ? (uint64_t)16 : 72;
                        v32 = (uint64_t)v29 ^ 0xb;
                        v33 = (uint32_t)v25 << 4;
                        *(uint8_t *)(v32 + v27) = *(uint8_t *)(v32 + v28);
                        *(uint16_u *)(v30 + v27) = *(uint16_u *)(v30 + v28);
                        *(uint16_u *)(v31 + v27) = *(uint16_u *)(v31 + v28);
                        *(uint128_t *)(v33 + v27 + 32) = *(uint128_t *)(v33 + v28 + 32);
                        v34 = (void *)v17 + 2;
                        v35 = *(uint16_u *)v34;
                        sub_14008c4b0(a1->f0x20_64, v35);
                    } else {
                        v36 = v23;
                        sub_14008c4b0(a1->f0x20_64, v36);
                    }
                } else if (v20 != v21 && (v21 & v20) != 0xffff) {
                    v37 = *(uint16_u *)((void *)v17 + ((uint64_t)(v20 == 0xffff) << 1) + 4);
                    v38 = ((uint32_t)v37 << 4) + a1->f0xb0_64 + ((uint64_t)(v20 != 0xffff) << 2) + ((uint64_t)((*(uint64_u *)(local_78 + ((uint64_t)((uint32_t)v37 >> 6) << 3) + 32) >> ((uint64_t)v37 & 0x3f)) & 1) << 1) + 8;
                    v39 = *(uint16_u *)v38;
                    sub_14008c4b0(a1->f0x20_64, v39);
                }
            }
        }
        if (__builtin_expect(!!(v14 == v11), 0)) {
            v40 = v11;
        } else {
            v40 = v14 + 1;
            for (;;) {
                if (__builtin_expect(!!(v40 >= v11), 0)) {
                    if (v40 == v11) {
                        v40 = v11;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                v40 = v40 + 1;
            }
        }
        v41 = (uint64_t)(v40 >> 4) * 144 + (uint64_t)v10 + ((uint64_t)(v40 & 0xf) << 3);
        v17 = (struct s_144f10b40_35 *)(v41 + 16);
        if (v41 == (uint64_t)(a1->f0xb8_32 & 0xfffffff) * 144 + a1->f0xc0_64) break;
        v14 = v40;
    }
    return;
}

void sub_144f10f80(struct s_144f10f80_0 *a1)
{
    uint64_t rsi;
    struct s_144f10f80_32 *v1;
    uint32_t v2, v4, v5, v12, v26, v37, v44, v45;
    uint64_t v3, v8, v9, v23, v34, v38;
    void *v6, *v10, *v11, *v13, *v25;
    int16_t v7, v21, v22, v24, v35, v36;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32, v33, v39, v40, v41, v42,
        v43;
    uint8_t local_198[4];
    uint8_t local_194[60];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_144f10f80_32 *)a1->f0x20_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_194[4] = a1;
    v3 = 0;
    v4 = (rsi & 0xffffffffffff0000) | 2;
    v5 = v2;
    do {
        v6 = (void *)v1->f0x8_64;
        v7 = *(uint16_u *)(v6 + ((uint64_t)(uint16_t)v3 << 1));
        v8 = (uint32_t)v7 >> 6;
        v9 = *(uint64_u *)((void *)a1 + (v8 << 3) + 104);
        if ((v9 >> ((uint64_t)v7 & 0x3f)) & 1) goto continue_b21;
        v10 = (void *)a1->f0x0_64;
        v11 = v10 + ((uint32_t)((uint64_t)v7 * 5) << 4);
        v12 = *(uint32_u *)(v11 + 12);
        if (((uint8_t)((v12 >> 9) & 1) | ((v12 & 3) == 1)) != 0) goto continue_b21;
        *(uint64_u *)&local_194[28] = v8;
        v13 = (void *)a1->f0x10_64;
        *(uint64_u *)&local_194[20] = v9;
        *(uint64_u *)&local_194[36] = v7;
        v14 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)v11 & 0x3fff) << 4));
        v15 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)(v11 + 4) & 0x3fff) << 4));
        v16 = v_fsub32x4(v15, v14);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
            v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v16, 0, 1, -1, 5);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v17 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v18);
        }
        *(ptr_u *)&local_194[44] = v1;
        *(uint64_u *)&local_194[52] = v3;
        *(uint32_u *)&local_194[16] = v4;
        if (v5 > (uint16_t)(v3 + 1)) {
            v21 = *(uint16_u *)(v11 + 18);
            v22 = *(uint16_u *)(v11 + 74);
            v23 = v4;
            for (;;) {
                v24 = *(uint16_u *)(v6 + ((uint64_t)(uint16_t)(v23 - 1) << 1));
                if (v24 == v21 || v24 == v22 || (*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v24 >> 6) << 3) + 104) >> ((uint64_t)v24 & 0x3f)) & 1) goto continue_b9;
                v25 = v10 + ((uint32_t)((uint64_t)v24 * 5) << 4);
                v26 = *(uint32_u *)(v25 + 12);
                if (((uint8_t)((v26 >> 9) & 1) | ((v26 & 3) == 1)) != 0) goto continue_b9;
                v27 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)v25 & 0x3fff) << 4));
                v28 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)(v25 + 4) & 0x3fff) << 4));
                v29 = v_fsub32x4(v28, v27);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) {
                    v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v29, 0, 1, -1, 5);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v30 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v31);
                }
                local_f8 = v15;
                local_e8 = v14;
                local_108 = v17;
                local_118 = v27;
                local_128 = v28;
                local_138 = v30;
                v34 = sub_144f11460(&local_e8, &local_f8, &local_108, &local_118, &local_128, &local_138);
                a1 = *(ptr_u *)&local_194[4];
                if (__builtin_expect(!!((uint8_t)v34 != 0), 1)) {
                    v35 = v24;
                    goto L_b20;
                }
            continue_b9:
                if (v5 <= (uint16_t)v23) {
                    v4 = v24;
                    break;
                } else {
                    v23 = (uint32_t)v23 + 1;
                }
            }
        }
        v35 = 0xffff;
    L_b20:
        v36 = *(uint64_u *)&local_194[36];
        v37 = v35;
        v4 = *(uint32_u *)&local_194[16];
        v3 = *(uint64_u *)&local_194[52];
        v1 = *(ptr_u *)&local_194[44];
        *(uint64_u *)((void *)a1 + (*(uint64_u *)&local_194[28] << 3) + 104) = ((uint64_t)1 << ((uint8_t)v36 & 0x3f)) | *(uint64_u *)&local_194[20];
        if (a1->f0x8_32 > v37) {
            v38 = (uint64_t)a1 + ((uint64_t)(v37 >> 6) << 3) + 104;
            *(uint64_u *)v38 = *(uint64_u *)v38 | ((uint64_t)1 << ((uint8_t)v35 & 0x3f));
            v39 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
            local_148 = v_fmuladd32x4(v_fneg32x4(v16), v43, u128(0x8000000080000000, 0x8000000080000000));
            sub_14008d280(a1, local_194, 0, v36, v35, &local_148);
            local_158 = v_fmul32x4(v16, v43);
            sub_14008d280(*(uint64_u *)&local_194[4], local_198, 1, v36, v35, &local_158);
            sub_14008c3a0(*(uint64_u *)&local_194[4], v36, *(uint16_u *)local_194, *(uint16_u *)local_198);
            sub_14008c3a0(*(uint64_u *)&local_194[4], v35, *(uint16_u *)&local_194[2], *(uint16_u *)&local_198[2]);
            sub_14008c650(*(uint64_u *)&local_194[4], *(uint32_u *)local_194, *(uint32_u *)local_198);
            a1 = *(ptr_u *)&local_194[4];
            v1 = (struct s_144f10f80_32 *)a1->f0x20_64;
        }
    continue_b21:
        v44 = v1->f0x4_32;
        v45 = (uint32_t)v3 + 1;
        v3 = v45;
        v4 = v4 + 1;
        v5 = v44;
    } while (v5 > (uint16_t)v45);
    return;
}

uint64_t sub_144f11460(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint64_t v3;
    float v27, v29, v30, v31;

    v1 = (void *)a5;
    v2 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a6);
    if (__builtin_expect(!!(0.975f > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) + as_f32((uint32_t)v2)), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v7 = *(uint128_t *)v1;
    v6 = *(uint128_t *)a4;
    v8 = v_fsub32x4(v4, v5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v5), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v23, v22) & (uint32_t)v_fcmp_uge32x4(v25, v24)) & 1) == 0) {
        v26 = insert128(v23, (uint32_t)-(int32_t)!(as_f32((uint32_t)v23) < as_f32((uint32_t)v22)), 0, 32);
        if (!(as_f32((uint32_t)v22) > as_f32((uint32_t)v23))) {
            v27 = as_f32((uint32_t)v22);
        } else {
            v27 = as_f32((uint32_t)v23);
        }
        v28 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < as_f32((uint32_t)v24)), 0, 32), v24, v25);
        if (__builtin_expect(!!(as_f32((uint32_t)v24) > as_f32((uint32_t)v25)), 1)) {
            v29 = as_f32((uint32_t)v25);
        } else {
            v29 = as_f32((uint32_t)v24);
        }
        v30 = f32_min_x86(as_f32((uint32_t)v_select32x4(v26, v23, v22)), as_f32((uint32_t)v28));
        v31 = f32_max_x86(v27, v29);
    } else {
        v30 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < as_f32((uint32_t)v25)), 0, 32), v23, v25));
        v31 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < as_f32((uint32_t)v22)), 0, 32), v22, v24));
    }
    if (v30 > v31) {
        v32 = v_fsub32x4(v7, v6);
        v33 = v_fsub32x4(v6, v5);
        v34 = v_shuffle32x4(v_fmul32x4(v32, v8), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v_fmul32x4(v33, v8), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v32, v33), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fmuladd32x4(v_fneg32x4(v36), v36, v_fmul32x4(v44, v11));
        v46 = v_fadd32x4(v41, v36);
        v47 = rcpps(v45);
        v48 = rcpps(v11);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v41, v44))));
        v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
        v51 = v_fmul32x4(v_fmin_x86_32x4(v41, v46), v50);
        v52 = v_select32x4(v_fcmp_olt32x4(v51, v49), v_fmin_x86_32x4(v49, v_fmul32x4(v_fmax_x86_32x4(v41, v46), v50)), v51);
        v53 = v_fmuladd32x4(v8, v_fmin_x86_32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v52), v5);
        v54 = rcpps(v44);
        v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v53, v6), v32), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
        v58 = v_fadd32x4(v53, v_fmuladd32x4(v_fneg32x4(v32), v_fcmp_olt32x4(0, v57) & v_fmin_x86_32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v6)));
        v59 = (uint64_t)v58;
        v60 = v_shuffle64x2(v58, v58, 1, 2);
        v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v3 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0x3bb851ec) & v_fcmp_olt32x4(insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), as_f32((uint32_t)v60))), 0, 32), 0x3da0902e));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_144f11780(uint64_t a1, struct s_144f11780_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v2, v3, v6, v9, v19, v20, v24, v29, v40, v41, v49, v51, v67, v70;
    v256_t v4, v7, v8, v10, v11, v12, v14;
    uint32_t v5, v18, v23, v28, v37, v38, v42, v43, v46, v47, v48, v50, v78, v88;
    uint128_t v13, v25, v26, v30, v31, v32, v33, v34, v35, v36, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v63, v64, v65, v68, v71, v72;
    void *v15, *v16, *v21, *v61, *v62, *v69, *v75, *v76, *v79, *v80, *v81, *v82, *v84, *v86, *v90;
    int16_t v17, v22, v27, v44, v77, v83;
    struct s_144f11780_32 *v39, *v45;
    float v66, v73, v85, v89;
    uint8_t v74;
    struct s_144f11780_33 *v87;
    uint8_t local_108[96];
    uint128_t local_a8;
    uint128_t local_98;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    *(uint64_u *)&local_108[24] = a1;
    v1 = (((uint64_t)((int32_t)a3 < 512 ? (uint32_t)a3 : 512) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_108 - v1;
    __chkstk();
    v3 = v2 - v1;
    *(uint64_u *)&local_108[64] = a3;
    if ((int32_t)a3 < 1) {
        return;
    }
    v4 = concat256_128(ymm4h, xmm4);
    v5 = *(uint64_u *)&local_108[64];
    v6 = (v5 + 7) & 0xfffffff8;
    v7 = zext256_64((uint64_t)v5 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v9,   v2,   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   trunc128_256(v14),   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   extract128_256(v14, 128));
        __unknown("unlifted vmaskmovps mem=rw",   v9,   v3,   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   trunc128_256(v14),   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   extract128_256(v14, 128));
        v9 = v9 + 8;
    } while (v6 != v9);
    v15 = (void *)a2 + 0x10280;
    v16 = (void *)a2 + 448;
    *(uint64_u *)&local_108[56] = v2;
    *(uint64_u *)&local_108[72] = v3;
    v17 = 0;
    v18 = (v9 & 0xffffffffffff0000) | 2;
    do {
        v19 = v17;
        v20 = *(uint16_u *)(*(uint64_u *)&local_108[24] + (v19 << 1));
        *(uint64_u *)&local_108[32] = v20;
        v21 = v15 + ((uint32_t)(v20 * 5) << 4);
        v22 = *(uint16_u *)v21;
        *(uint64_u *)&local_108[8] = v22;
        v23 = (uint32_t)v22 & 0x3fff;
        v24 = (uint64_t)a2 + ((uint64_t)v23 << 3) + 8648;
        v25 = v_shuffle32x4((uint128_t)*(uint64_u *)v24, (uint128_t)*(uint32_u *)v24, 0, 1, 5, 4);
        v26 = *(uint128_t *)(v16 + (v23 << 4));
        v27 = *(uint16_u *)(v21 + 4);
        *(uint64_u *)&local_108[16] = v27;
        v28 = (uint32_t)v27 & 0x3fff;
        v29 = (uint64_t)a2 + ((uint64_t)v28 << 3) + 8648;
        v30 = v_fsub32x4(v26, v25);
        v31 = v_fsub32x4(*(uint128_t *)(v16 + (v28 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v29, (uint128_t)*(uint32_u *)v29, 0, 1, 5, 4));
        v32 = v_fsub32x4(v31, v30);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0) {
            v33 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v33 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, v32, 1, 1, 3, 3), v32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v32, 0, 1, -1, 5);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v33 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), v34);
        }
        v37 = v19 + 1;
        *(uint32_u *)&local_108[44] = v18;
        *(uint32_u *)&local_108[48] = v37;
        v38 = (uint16_t)v37;
        *(uint32_u *)&local_108[52] = v38;
        if (v38 >= *(uint32_u *)&local_108[64]) {
            *(uint64_u *)&local_108[80] = 0;
            *(uint64_u *)&local_108[88] = 0;
            v39 = NULL;
            v40 = 0;
        } else {
            *(uint64_u *)&local_108[88] = 0;
            *(uint64_u *)&local_108[80] = 0;
            v41 = v18;
            v39 = NULL;
            v42 = 0;
            for (;;) {
                v43 = v41 - 1;
                v40 = v43;
                v44 = *(uint16_u *)(*(uint64_u *)&local_108[24] + ((uint64_t)(uint16_t)v43 << 1));
                v45 = v15 + ((uint32_t)((uint64_t)v44 * 5) << 4);
                v46 = *(uint16_u *)v45;
                v47 = *(uint16_u *)((void *)v45 + 4);
                v48 = v46 & 0x3fff;
                v49 = (uint64_t)a2 + ((uint64_t)v48 << 3) + 8648;
                v50 = v47 & 0x3fff;
                v51 = (uint64_t)a2 + ((uint64_t)v50 << 3) + 8648;
                v52 = v_fsub32x4(*(uint128_t *)(v16 + (v48 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v49, (uint128_t)*(uint32_u *)v49, 0, 1, 5, 4));
                v53 = v_fsub32x4(*(uint128_t *)(v16 + (v50 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v51, (uint128_t)*(uint32_u *)v51, 0, 1, 5, 4));
                v54 = v_fsub32x4(v53, v52);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v54, 0)) & 7) == 0) {
                    v55 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v55 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v56 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v54, v54, 1, 1, 3, 3), v54 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v54, 0, 1, -1, 5);
                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v55 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), v56);
                }
                if ((*(uint32_u *)(v21 + 12) & 3) == 1 || (v59 = v_shuffle32x4(v_fmul32x4(v55, v33), 0, 0, 1, 2, 7), v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), !(-0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))))) || (*(uint32_u *)((void *)v45 + 12) & 3) == 1) {
                    if (((v47 ^ *(uint32_u *)&local_108[8]) & 0x3fff) == 0) {
                        v61 = *(ptr_u *)&local_108[56];
                        *(uint16_u *)(v21 + 18) = v44;
                        *(uint32_u *)(v61 + (v19 << 2)) = 0;
                        v39 = v45;
                    } else {
                        if (((v46 ^ *(uint32_u *)&local_108[16]) & 0x3fff) == 0) {
                            v62 = *(ptr_u *)&local_108[72];
                            *(uint16_u *)(v21 + 74) = v44;
                            *(uint32_u *)(v62 + (v19 << 2)) = 0;
                        } else {
                            if ((*(uint8_t *)(v21 + 9) & 1) != 0) {
                                v40 = v42;
                                goto continue_b23;
                            }
                            v63 = v_fsub32x4(v30, v53);
                            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                            v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                            if (0.005f >= v66) {
                                v67 = *(uint64_u *)&local_108[56] + (v19 << 2);
                                if (!(*(float_u *)v67 > v66)) {
                                    v40 = v42;
                                    goto continue_b23;
                                }
                                *(uint16_u *)(v21 + 16) = v44;
                                *(float_u *)v67 = v66;
                                v39 = v45;
                                goto continue_b23;
                            }
                            v68 = v_fsub32x4(v31, v52);
                            v69 = *(ptr_u *)&local_108[72];
                            v70 = v19 << 2;
                            v71 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                            if (0.005f >= v73) {
                                v74 = *(float_u *)(v69 + v70) > v73;
                            } else {
                                v74 = 0;
                            }
                            if (v74 == 0) {
                                v40 = v42;
                                goto continue_b23;
                            }
                            v75 = *(ptr_u *)&local_108[72];
                            *(uint16_u *)(v21 + 72) = v44;
                            *(float_u *)(v75 + v70) = v73;
                        }
                        *(ptr_u *)&local_108[80] = v45;
                        *(uint64_u *)&local_108[88] = v40;
                        v40 = v42;
                    }
                } else {
                    v40 = v42;
                }
            continue_b23:
                if ((uint16_t)v41 < *(uint32_u *)&local_108[64]) {
                    v41 = (uint32_t)v41 + 1;
                    v42 = v40;
                } else {
                    break;
                }
            }
        }
        v76 = v21 + 16;
        v77 = *(uint16_u *)v76;
        v78 = a2->f0x10274_32;
        v79 = *(ptr_u *)&local_108[56];
        v80 = *(ptr_u *)&local_108[72];
        if (__builtin_expect(!!(v78 > v77), 0)) {
            v81 = v21 + 18;
            if (__builtin_expect(!!(v78 <= *(uint16_u *)v81), 0)) {
                *(uint16_u *)v81 = v77;
            }
            *(uint16_u *)v76 = 0xffff;
        }
        v82 = v21 + 72;
        v83 = *(uint16_u *)v82;
        if (__builtin_expect(!!(v78 > v83), 0)) {
            v84 = v21 + 74;
            if (v78 <= *(uint16_u *)v84) {
                *(uint16_u *)v84 = v83;
            }
            *(uint16_u *)v82 = 0xffff;
        }
        if (v39 != NULL) {
            v85 = *(float_u *)(v79 + (v19 << 2));
            v86 = v80 + ((uint64_t)(uint16_t)v40 << 2);
            if (*(float_u *)v86 > v85) {
                v39->f0x4a_16 = *(uint64_u *)&local_108[32];
                *(float_u *)v86 = v85;
            }
        }
        v87 = *(ptr_u *)&local_108[80];
        v88 = *(uint32_u *)&local_108[44];
        if (v87 == NULL) goto continue_144f11c94;
        v89 = *(float_u *)(v80 + (v19 << 2));
        v90 = v79 + ((uint64_t)*(uint16_u *)&local_108[88] << 2);
        if (*(float_u *)v90 > v89) {
            v87->f0x12_16 = *(uint64_u *)&local_108[32];
            *(float_u *)v90 = v89;
        }
    continue_144f11c94:
        v17 = *(uint32_u *)&local_108[48];
        v18 = v88 + 1;
    } while (*(int32_u *)&local_108[52] < *(int32_u *)&local_108[64]);
    return;
}
