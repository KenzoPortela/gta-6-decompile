#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f04cd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004820.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164470.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bcc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403ad960.h"
#include "americas/src/sub_story/game/task/ai_1403ad980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0d50.h"
#include "americas/src/sub_story/game/peds/peds_140436370.h"
#include "americas/src/sub_story/game/camera/camera_140445770.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7950.h"
#include "americas/src/sub_story/game/camera/camera_1404d5760.h"
#include "americas/src/sub_story/game/audio/audio_1404f6cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140500740.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f6b0.h"
#include "americas/src/sub_story/game/audio/audio_140550fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140624ca0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/audio/audio_14067aa60.h"
#include "americas/src/sub_story/game/audio/audio_1407a9f40.h"
#include "americas/src/sub_story/game/animation/animation_1407c9ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/system/system_1408c50a0.h"
#include "americas/src/sub_story/game/peds/peds_1408de420.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/physics/physics_140a04590.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/audio/audio_140a31c00.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/task/ai_140acb750.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b792a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/stats/stats_140d9ff90.h"
#include "americas/src/sub_story/game/network/network_140dcbdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47c40.h"
#include "americas/src/sub_story/game/network/network_140f5e240.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141195980.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/network/network_141d674f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d34d0.h"
#include "americas/src/sub_story/game/camera/camera_143d75240.h"
#include "americas/src/sub_story/game/task/ai_143d76580.h"
#include "americas/src/sub_story/game/stats/stats_143d82ce0.h"
#include "americas/src/sub_story/game/stats/stats_143d95b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145129810.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc8540.h"

void sub_141f04cd0(struct class_146546c60 *a1)
{
    uint64_t v1, v3, v6, v11, v14, v20, v22, v28, v35, v37, v43, v49, v54, v59, v62, v68, v71, v76, v78,
        v80, v81, v83, v89, v91, v97, v102, v103, v105, v111, v118, v124, v126, v131, v133, v138, v140,
        v145, v147, v153, v158, v163, v169, v176, v181, v184, v190, v193, v196, v200, v201, v203, v206,
        v210, v212, v216, v217, v222, v224, v226, v230, v231, v232, v237, v245, v247, v251, v256, v259,
        v265, v268, v274, v280, v282, v283, v285, v289, v294, v297, v303, v306, v312, v315, v321, v323,
        v324, v326, v329, v332, v338, v341, v346, v349, v355, v358, v364, v367, v373, v376, v382, v385,
        v391, v394, v400, v403, v409, v412, v418, v421, v427, v430, v436, v439, v445, v448, v454, v457,
        v463, v465, v470, v472, v476, v481, v489, v491, v492, v494, v500, v506, v508, v512, v517, v525,
        v528, v530, v532, v537, v540, v542, v544, v547, v552, v555, v561, v563, v564, v566, v572, v574,
        v576, v582, v584, v589, v592, v598, v601, v607, v613, v615, v619, v624, v632, v634, v642, v648,
        v654, v660, v664, v665, v670, v676, v678, v683, v688, v693, v696, v702, v705, v711, v714, v720,
        v724, v730, v733, v739, v745, v750, v755, v761, v765, v771, v775, v781, v784, v790, v792, v796,
        v801, v809, v810, v818, v821, v827, v830, v836, v838, v839, v844, v852, v855, v861, v863, v866,
        v871, v879, v882, v888, v891, v897, v900, v906, v909, v915, v917, v921, v926, v929, v935, v938,
        v944, v946, v950, v955, v958, v964, v966, v972, v978, v983, v991, v994, v999, v1002, v1008, v1010,
        v1011, v1016, v1019, v1025, v1028, v1034, v1036, v1042, v1044, v1048, v1053, v1061, v1063, v1065,
        v1071, v1074, v1080, v1082, v1086, v1091, v1094, v1100, v1106, v1108, v1112, v1117, v1120, v1126,
        v1134, v1137, v1143, v1145, v1150, v1152, v1156, v1161, v1164, v1170, v1178, v1181, v1187, v1189,
        v1193, v1198, v1201, v1207, v1215, v1218, v1224, v1227, v1233, v1235, v1239, v1244, v1247, v1253,
        v1256, v1262, v1270, v1273, v1279, v1281, v1285, v1290, v1293, v1299, v1302, v1308, v1316, v1319,
        v1325, v1327, v1331, v1336, v1339, v1345, v1348, v1354, v1357, v1363, v1366, v1372, v1380, v1383,
        v1389, v1391, v1393, v1398, v1401, v1407, v1410, v1416, v1419, v1425, v1427, v1429, v1434, v1437,
        v1443, v1446, v1452, v1454, v1458, v1463, v1466, v1472, v1475, v1481, v1484, v1490, v1493, v1499,
        v1507, v1515, v1518, v1524, v1526, v1530, v1535, v1538, v1544, v1547, v1553, v1556, v1562, v1564,
        v1566, v1571, v1574, v1580, v1583, v1589, v1592, v1594, v1599, v1607, v1610, v1616, v1619, v1625,
        v1627, v1629, v1634, v1642, v1645, v1646, v1648, v1652, v1657, v1660, v1666, v1669, v1675, v1677,
        v1678, v1679, v1680, v1681, v1684, v1689, v1692, v1698, v1701, v1706, v1709, v1715, v1718, v1724,
        v1726, v1731, v1733, v1738, v1740, v1744, v1749, v1752, v1758, v1766, v1769, v1775, v1778, v1784,
        v1787, v1793, v1801, v1804, v1810, v1813, v1819, v1822, v1828, v1831, v1837, v1839, v1840, v1842,
        v1848, v1850, v1854, v1855, v1856, v1859, v1861, v1863, v1867, v1869, v1871, v1873, v1875, v1877,
        v1879, v1881, v1883, v1885, v1891, v1893, v1895, v1899, v1904, v1912, v1915, v1921, v1923;
    struct s_141f04cd0_33 *v2, *v4;
    struct s_141c86590_16 *v5;
    struct s_141f04cd0_34 *v7;
    struct s_141f04cd0_36 *v8;
    uint16_t v9, v18, v26, v33, v41, v47, v57, v66, v74, v87, v95, v109, v115, v122, v129, v136, v143,
        v156, v167, v179, v188, v220, v235, v243, v254, v263, v272, v278, v292, v301, v310, v319, v336,
        v344, v353, v362, v371, v380, v389, v398, v407, v416, v425, v434, v443, v452, v461, v468, v479,
        v487, v498, v504, v515, v523, v535, v550, v559, v570, v580, v587, v596, v605, v611, v622, v630,
        v640, v646, v652, v658, v668, v681, v691, v700, v709, v718, v728, v737, v748, v759, v769, v779,
        v788, v799, v807, v816, v825, v834, v842, v850, v859, v869, v877, v886, v895, v904, v913, v924,
        v933, v942, v953, v962, v970, v981, v989, v997, v1006, v1014, v1023, v1032, v1040, v1051, v1059,
        v1069, v1078, v1089, v1098, v1104, v1115, v1124, v1132, v1141, v1148, v1159, v1168, v1176, v1185,
        v1196, v1205, v1213, v1222, v1231, v1242, v1251, v1260, v1268, v1277, v1288, v1297, v1306, v1314,
        v1323, v1334, v1343, v1352, v1361, v1370, v1378, v1387, v1396, v1405, v1414, v1423, v1432, v1441,
        v1450, v1461, v1470, v1479, v1488, v1497, v1505, v1513, v1522, v1533, v1542, v1551, v1560, v1569,
        v1578, v1587, v1597, v1605, v1614, v1623, v1632, v1640, v1655, v1664, v1673, v1687, v1696, v1704,
        v1713, v1722, v1729, v1736, v1747, v1756, v1764, v1773, v1782, v1791, v1799, v1808, v1817, v1826,
        v1835, v1846, v1889, v1902, v1910, v1919;
    void *v10, *v12, *v13, *v15, *v19, *v21, *v27, *v29, *v34, *v36, *v42, *v44, *v48, *v50, *v52, *v53,
        *v58, *v60, *v61, *v63, *v67, *v69, *v75, *v77, *v88, *v90, *v96, *v98, *v110, *v112, *v116, *v119,
        *v123, *v125, *v130, *v132, *v137, *v139, *v144, *v146, *v157, *v159, *v161, *v164, *v168, *v170,
        *v171, *v180, *v182, *v183, *v185, *v189, *v191, *v197, *v207, *v213, *v221, *v223, *v227, *v236,
        *v238, *v239, *v240, *v244, *v246, *v249, *v250, *v255, *v257, *v258, *v260, *v264, *v266, *v267,
        *v269, *v273, *v275, *v279, *v281, *v287, *v288, *v293, *v295, *v296, *v298, *v302, *v304, *v305,
        *v307, *v311, *v313, *v314, *v316, *v320, *v322, *v330, *v333, *v337, *v339, *v345, *v347, *v348,
        *v350, *v354, *v356, *v357, *v359, *v363, *v365, *v366, *v368, *v372, *v374, *v375, *v377, *v381,
        *v383, *v384, *v386, *v390, *v392, *v393, *v395, *v399, *v401, *v402, *v404, *v408, *v410, *v411,
        *v413, *v417, *v419, *v420, *v422, *v426, *v428, *v429, *v431, *v435, *v437, *v438, *v440, *v444,
        *v446, *v447, *v449, *v453, *v455, *v456, *v458, *v462, *v464, *v469, *v471, *v474, *v475, *v480,
        *v482, *v483, *v484, *v488, *v490, *v499, *v501, *v505, *v507, *v510, *v511, *v516, *v518, *v519,
        *v520, *v524, *v526, *v531, *v536, *v538, *v539, *v541, *v551, *v553, *v554, *v556, *v560, *v562,
        *v571, *v573, *v581, *v583, *v588, *v590, *v591, *v593, *v597, *v599, *v600, *v602, *v606, *v608,
        *v612, *v614, *v617, *v618, *v623, *v625, *v626, *v627, *v631, *v633, *v636, *v637, *v641, *v643,
        *v647, *v649, *v653, *v655, *v659, *v661, *v663, *v669, *v671, *v682, *v684, *v686, *v687, *v692,
        *v694, *v695, *v697, *v701, *v703, *v704, *v706, *v710, *v712, *v713, *v715, *v719, *v721, *v723,
        *v725, *v729, *v731, *v732, *v734, *v738, *v740, *v742, *v743, *v749, *v751, *v753, *v756, *v760,
        *v762, *v763, *v766, *v770, *v772, *v773, *v776, *v780, *v782, *v783, *v789, *v791, *v794, *v795,
        *v800, *v802, *v803, *v804, *v808, *v811, *v812, *v813, *v817, *v819, *v820, *v822, *v826, *v828,
        *v829, *v831, *v835, *v837, *v843, *v845, *v846, *v847, *v851, *v853, *v854, *v856, *v860, *v862,
        *v870, *v872, *v873, *v874, *v878, *v880, *v881, *v883, *v887, *v889, *v890, *v892, *v896, *v898,
        *v899, *v901, *v905, *v907, *v908, *v910, *v914, *v916, *v919, *v920, *v925, *v927, *v928, *v930,
        *v934, *v936, *v937, *v939, *v943, *v945, *v948, *v949, *v954, *v956, *v957, *v959, *v963, *v965,
        *v971, *v973, *v982, *v984, *v985, *v986, *v990, *v992, *v998, *v1000, *v1001, *v1003, *v1007,
        *v1009, *v1015, *v1017, *v1018, *v1020, *v1024, *v1026, *v1027, *v1029, *v1033, *v1035, *v1041,
        *v1043, *v1046, *v1047, *v1052, *v1054, *v1055, *v1056, *v1060, *v1062, *v1064, *v1066, *v1070,
        *v1072, *v1073, *v1075, *v1079, *v1081, *v1084, *v1085, *v1090, *v1092, *v1093, *v1095, *v1099,
        *v1101, *v1105, *v1107, *v1110, *v1111, *v1116, *v1118, *v1119, *v1121, *v1125, *v1127, *v1128,
        *v1129, *v1133, *v1135, *v1136, *v1138, *v1142, *v1144, *v1149, *v1151, *v1154, *v1155, *v1160,
        *v1162, *v1163, *v1165, *v1169, *v1171, *v1172, *v1173, *v1177, *v1179, *v1180, *v1182, *v1186,
        *v1188, *v1191, *v1192, *v1197, *v1199, *v1200, *v1202, *v1206, *v1208, *v1209, *v1210, *v1214,
        *v1216, *v1217, *v1219, *v1223, *v1225, *v1226, *v1228, *v1232, *v1234, *v1237, *v1238, *v1243,
        *v1245, *v1246, *v1248, *v1252, *v1254, *v1255, *v1257, *v1261, *v1263, *v1264, *v1265, *v1269,
        *v1271, *v1272, *v1274, *v1278, *v1280, *v1283, *v1284, *v1289, *v1291, *v1292, *v1294, *v1298,
        *v1300, *v1301, *v1303, *v1307, *v1309, *v1310, *v1311, *v1315, *v1317, *v1318, *v1320, *v1324,
        *v1326, *v1329, *v1330, *v1335, *v1337, *v1338, *v1340, *v1344, *v1346, *v1347, *v1349, *v1353,
        *v1355, *v1356, *v1358, *v1362, *v1364, *v1365, *v1367, *v1371, *v1373, *v1374, *v1375, *v1379,
        *v1381, *v1382, *v1384, *v1388, *v1390, *v1397, *v1399, *v1400, *v1402, *v1406, *v1408, *v1409,
        *v1411, *v1415, *v1417, *v1418, *v1420, *v1424, *v1426, *v1433, *v1435, *v1436, *v1438, *v1442,
        *v1444, *v1445, *v1447, *v1451, *v1453, *v1456, *v1457, *v1462, *v1464, *v1465, *v1467, *v1471,
        *v1473, *v1474, *v1476, *v1480, *v1482, *v1483, *v1485, *v1489, *v1491, *v1492, *v1494, *v1498,
        *v1500, *v1501, *v1502, *v1506, *v1508, *v1509, *v1510, *v1514, *v1516, *v1517, *v1519, *v1523,
        *v1525, *v1528, *v1529, *v1534, *v1536, *v1537, *v1539, *v1543, *v1545, *v1546, *v1548, *v1552,
        *v1554, *v1555, *v1557, *v1561, *v1563, *v1570, *v1572, *v1573, *v1575, *v1579, *v1581, *v1582,
        *v1584, *v1588, *v1591, *v1598, *v1600, *v1601, *v1602, *v1606, *v1608, *v1609, *v1611, *v1615,
        *v1617, *v1618, *v1620, *v1624, *v1626, *v1633, *v1635, *v1636, *v1637, *v1641, *v1643, *v1650,
        *v1651, *v1656, *v1658, *v1659, *v1661, *v1665, *v1667, *v1668, *v1670, *v1674, *v1676, *v1688,
        *v1690, *v1691, *v1693, *v1697, *v1699, *v1705, *v1707, *v1708, *v1710, *v1714, *v1716, *v1717,
        *v1719, *v1723, *v1725, *v1730, *v1732, *v1737, *v1739, *v1742, *v1743, *v1748, *v1750, *v1751,
        *v1753, *v1757, *v1759, *v1760, *v1761, *v1765, *v1767, *v1768, *v1770, *v1774, *v1776, *v1777,
        *v1779, *v1783, *v1785, *v1786, *v1788, *v1792, *v1794, *v1795, *v1796, *v1800, *v1802, *v1803,
        *v1805, *v1809, *v1811, *v1812, *v1814, *v1818, *v1820, *v1821, *v1823, *v1827, *v1829, *v1830,
        *v1832, *v1836, *v1838, *v1847, *v1849, *v1853, *v1865, *v1866, *v1890, *v1892, *v1897, *v1898,
        *v1903, *v1905, *v1906, *v1907, *v1911, *v1913, *v1914, *v1916, *v1920, *v1922;
    struct s_141f04cd0_37 *v16;
    struct s_141f04cd0_39 *v17;
    struct class_146546c60 *v23;
    struct s_141f04cd0_40 *v24;
    struct s_141f04cd0_42 *v25;
    struct s_141c86590_16 *v30;
    struct s_141f04cd0_43 *v31;
    struct s_141f04cd0_45 *v32;
    struct s_141c86590_16 *v38;
    struct s_141f04cd0_46 *v39;
    struct s_141f04cd0_48 *v40;
    struct s_141f04cd0_49 *v45;
    struct s_141f04cd0_51 *v46;
    struct s_141c86590_16 *v51;
    struct s_141f04cd0_52 *v55;
    struct s_141f04cd0_54 *v56;
    struct s_141f04cd0_55 *v64;
    struct s_141f04cd0_57 *v65;
    struct class_146546c60 *v70;
    struct s_141f04cd0_58 *v72;
    struct s_141f04cd0_60 *v73;
    struct s_141c86590_16 *v79;
    struct s_141f04cd0_62 *v82, *v84;
    struct s_141f04cd0_63 *v85;
    struct s_141f04cd0_65 *v86;
    struct s_141c86590_16 *v92;
    struct s_141f04cd0_66 *v93;
    struct s_141f04cd0_68 *v94;
    struct s_141c86590_16 *v99;
    struct class_146546c60 *v100;
    struct s_141c86590_16 *v101;
    struct s_141f04cd0_70 *v104, *v106;
    struct s_141f04cd0_71 *v107;
    struct s_141f04cd0_73 *v108;
    struct s_141f04cd0_74 *v113;
    struct s_141f04cd0_76 *v114;
    struct class_146546c60 *v117;
    struct s_141f04cd0_77 *v120;
    struct s_141f04cd0_79 *v121;
    struct s_141f04cd0_80 *v127;
    struct s_141f04cd0_82 *v128;
    struct s_141f04cd0_83 *v134;
    struct s_141f04cd0_85 *v135;
    struct s_141f04cd0_86 *v141;
    struct s_141f04cd0_88 *v142;
    struct s_141c86590_16 *v148;
    uint32_t v149, v152, v160, v162, v175, v195, v198, v199, v205, v208, v209, v211, v214, v215, v225,
        v228, v229, v744, v752, v754, v764, v774, v865, v975, v1683;
    struct s_141d07dd0_16 *v150;
    struct s_141c86590_16 *v151;
    struct s_141f04cd0_89 *v154;
    struct s_141f04cd0_91 *v155;
    struct s_141f04cd0_92 *v165;
    struct s_141f04cd0_94 *v166;
    struct class_146546c60 *v172;
    struct s_141d07dd0_16 *v173;
    struct s_141c86590_16 *v174;
    struct s_141f04cd0_95 *v177;
    struct s_141f04cd0_97 *v178;
    struct s_141f04cd0_98 *v186;
    struct s_141f04cd0_100 *v187;
    struct class_146546c60 *v192;
    struct s_141c86590_16 *v194;
    struct s_141f04cd0_103 *v202, *v204;
    struct s_141f04cd0_104 *v218;
    struct s_141f04cd0_106 *v219;
    struct s_141f04cd0_107 *v233;
    struct s_141f04cd0_109 *v234;
    struct s_141f04cd0_110 *v241;
    struct s_141f04cd0_112 *v242;
    struct s_141c86590_16 *v248;
    struct s_141f04cd0_113 *v252;
    struct s_141f04cd0_115 *v253;
    struct s_141f04cd0_116 *v261;
    struct s_141f04cd0_118 *v262;
    struct s_141f04cd0_119 *v270;
    struct s_141f04cd0_121 *v271;
    struct s_141f04cd0_122 *v276;
    struct s_141f04cd0_124 *v277;
    struct s_141f04cd0_126 *v284, *v286;
    struct s_141f04cd0_127 *v290;
    struct s_141f04cd0_129 *v291;
    struct s_141f04cd0_130 *v299;
    struct s_141f04cd0_132 *v300;
    struct s_141f04cd0_133 *v308;
    struct s_141f04cd0_135 *v309;
    struct s_141f04cd0_136 *v317;
    struct s_141f04cd0_138 *v318;
    struct s_141f04cd0_140 *v325, *v327;
    struct s_141c86590_16 *v328;
    struct s_141c86590_16 *v331;
    struct s_141f04cd0_143 *v334;
    struct s_141f04cd0_145 *v335;
    struct s_141c86590_16 *v340;
    struct s_141f04cd0_146 *v342;
    struct s_141f04cd0_148 *v343;
    struct s_141f04cd0_149 *v351;
    struct s_141f04cd0_151 *v352;
    struct s_141f04cd0_152 *v360;
    struct s_141f04cd0_154 *v361;
    struct s_141f04cd0_155 *v369;
    struct s_141f04cd0_157 *v370;
    struct s_141f04cd0_158 *v378;
    struct s_141f04cd0_160 *v379;
    struct s_141f04cd0_161 *v387;
    struct s_141f04cd0_163 *v388;
    struct s_141f04cd0_164 *v396;
    struct s_141f04cd0_166 *v397;
    struct s_141f04cd0_167 *v405;
    struct s_141f04cd0_169 *v406;
    struct s_141f04cd0_170 *v414;
    struct s_141f04cd0_172 *v415;
    struct s_141f04cd0_173 *v423;
    struct s_141f04cd0_175 *v424;
    struct s_141f04cd0_176 *v432;
    struct s_141f04cd0_178 *v433;
    struct s_141f04cd0_179 *v441;
    struct s_141f04cd0_181 *v442;
    struct s_141f04cd0_182 *v450;
    struct s_141f04cd0_184 *v451;
    struct s_141f04cd0_185 *v459;
    struct s_141f04cd0_187 *v460;
    struct s_141f04cd0_188 *v466;
    struct s_141f04cd0_190 *v467;
    struct s_141c86590_16 *v473;
    struct s_141f04cd0_191 *v477;
    struct s_141f04cd0_193 *v478;
    struct s_141f04cd0_194 *v485;
    struct s_141f04cd0_196 *v486;
    struct s_141f04cd0_198 *v493, *v495;
    struct s_141f04cd0_199 *v496;
    struct s_141f04cd0_201 *v497;
    struct s_141f04cd0_202 *v502;
    struct s_141f04cd0_204 *v503;
    struct s_141c86590_16 *v509;
    struct s_141f04cd0_205 *v513;
    struct s_141f04cd0_207 *v514;
    struct s_141f04cd0_208 *v521;
    struct s_141f04cd0_210 *v522;
    struct class_146546c60 *v527;
    struct s_141c86590_16 *v529;
    struct s_141f04cd0_211 *v533;
    struct s_141f04cd0_213 *v534;
    struct s_141f04cd0_215 *v543, *v545;
    struct s_141c86590_16 *v546;
    struct s_141f04cd0_216 *v548;
    struct s_141f04cd0_218 *v549;
    struct s_141f04cd0_219 *v557;
    struct s_141f04cd0_221 *v558;
    struct s_141f04cd0_223 *v565, *v567;
    struct s_141f04cd0_224 *v568;
    struct s_141f04cd0_226 *v569;
    struct s_141f04cd0_228 *v575, *v577;
    struct s_141f04cd0_229 *v578;
    struct s_141f04cd0_231 *v579;
    struct s_141f04cd0_232 *v585;
    struct s_141f04cd0_234 *v586;
    struct s_141f04cd0_235 *v594;
    struct s_141f04cd0_237 *v595;
    struct s_141f04cd0_238 *v603;
    struct s_141f04cd0_240 *v604;
    struct s_141f04cd0_241 *v609;
    struct s_141f04cd0_243 *v610;
    struct s_141c86590_16 *v616;
    struct s_141f04cd0_244 *v620;
    struct s_141f04cd0_246 *v621;
    struct s_141f04cd0_247 *v628;
    struct s_141f04cd0_249 *v629;
    struct s_141c86590_16 *v635;
    struct s_141f04cd0_251 *v638;
    struct s_141f04cd0_253 *v639;
    struct s_141f04cd0_254 *v644;
    struct s_141f04cd0_256 *v645;
    struct s_141f04cd0_257 *v650;
    struct s_141f04cd0_259 *v651;
    struct s_141f04cd0_260 *v656;
    struct s_141f04cd0_262 *v657;
    struct s_141c86590_16 *v662;
    struct s_141f04cd0_264 *v666;
    struct s_141f04cd0_266 *v667;
    struct class_146546c60 *v672;
    struct s_141c86590_16 *v673;
    struct s_141f04cd0_267 *v674;
    struct s_141f04cd0_268 *v675, *v677;
    struct s_141f04cd0_269 *v679;
    struct s_141f04cd0_271 *v680;
    struct s_141c86590_16 *v685;
    struct s_141f04cd0_272 *v689;
    struct s_141f04cd0_274 *v690;
    struct s_141f04cd0_275 *v698;
    struct s_141f04cd0_277 *v699;
    struct s_141f04cd0_278 *v707;
    struct s_141f04cd0_280 *v708;
    struct s_141f04cd0_281 *v716;
    struct s_141f04cd0_283 *v717;
    struct class_146546c60 *v722;
    struct s_141f04cd0_284 *v726;
    struct s_141f04cd0_286 *v727;
    struct s_141f04cd0_287 *v735;
    struct s_141f04cd0_289 *v736;
    struct s_141c86590_16 *v741;
    struct s_141f04cd0_290 *v746;
    struct s_141f04cd0_292 *v747;
    struct s_141f04cd0_293 *v757;
    struct s_141f04cd0_295 *v758;
    struct s_141f04cd0_296 *v767;
    struct s_141f04cd0_298 *v768;
    struct s_141f04cd0_299 *v777;
    struct s_141f04cd0_301 *v778;
    struct s_141c86590_16 *v785;
    struct s_141f04cd0_302 *v786;
    struct s_141f04cd0_304 *v787;
    struct s_141c86590_16 *v793;
    struct s_141f04cd0_305 *v797;
    struct s_141f04cd0_307 *v798;
    struct s_141f04cd0_308 *v805;
    struct s_141f04cd0_310 *v806;
    struct s_141f04cd0_311 *v814;
    struct s_141f04cd0_313 *v815;
    struct s_141f04cd0_314 *v823;
    struct s_141f04cd0_316 *v824;
    struct s_141f04cd0_317 *v832;
    struct s_141f04cd0_319 *v833;
    struct s_141f04cd0_320 *v840;
    struct s_141f04cd0_322 *v841;
    struct s_141f04cd0_323 *v848;
    struct s_141f04cd0_325 *v849;
    struct s_141f04cd0_326 *v857;
    struct s_141f04cd0_328 *v858;
    struct s_141c86590_16 *v864;
    struct s_141f04cd0_329 *v867;
    struct s_141f04cd0_331 *v868;
    struct s_141f04cd0_332 *v875;
    struct s_141f04cd0_334 *v876;
    struct s_141f04cd0_335 *v884;
    struct s_141f04cd0_337 *v885;
    struct s_141f04cd0_338 *v893;
    struct s_141f04cd0_340 *v894;
    struct s_141f04cd0_341 *v902;
    struct s_141f04cd0_343 *v903;
    struct s_141f04cd0_344 *v911;
    struct s_141f04cd0_346 *v912;
    struct s_141c86590_16 *v918;
    struct s_141f04cd0_347 *v922;
    struct s_141f04cd0_349 *v923;
    struct s_141f04cd0_350 *v931;
    struct s_141f04cd0_352 *v932;
    struct s_141f04cd0_353 *v940;
    struct s_141f04cd0_355 *v941;
    struct s_141c86590_16 *v947;
    struct s_141f04cd0_356 *v951;
    struct s_141f04cd0_358 *v952;
    struct s_141f04cd0_359 *v960;
    struct s_141f04cd0_361 *v961;
    struct s_141c86590_16 *v967;
    struct s_141f04cd0_362 *v968;
    struct s_141f04cd0_364 *v969;
    struct s_141c86590_16 *v974;
    struct s_141d07dd0_16 *v976;
    struct s_141c86590_16 *v977;
    struct s_141f04cd0_365 *v979;
    struct s_141f04cd0_367 *v980;
    struct s_141f04cd0_368 *v987;
    struct s_141f04cd0_370 *v988;
    struct class_146546c60 *v993;
    struct s_141f04cd0_371 *v995;
    struct s_141f04cd0_373 *v996;
    struct s_141f04cd0_374 *v1004;
    struct s_141f04cd0_376 *v1005;
    struct s_141f04cd0_377 *v1012;
    struct s_141f04cd0_379 *v1013;
    struct s_141f04cd0_380 *v1021;
    struct s_141f04cd0_382 *v1022;
    struct s_141f04cd0_383 *v1030;
    struct s_141f04cd0_385 *v1031;
    struct s_141c86590_16 *v1037;
    struct s_141f04cd0_386 *v1038;
    struct s_141f04cd0_388 *v1039;
    struct s_141c86590_16 *v1045;
    struct s_141f04cd0_389 *v1049;
    struct s_141f04cd0_391 *v1050;
    struct s_141f04cd0_392 *v1057;
    struct s_141f04cd0_394 *v1058;
    struct s_141f04cd0_395 *v1067;
    struct s_141f04cd0_397 *v1068;
    struct s_141f04cd0_398 *v1076;
    struct s_141f04cd0_400 *v1077;
    struct s_141c86590_16 *v1083;
    struct s_141f04cd0_401 *v1087;
    struct s_141f04cd0_403 *v1088;
    struct s_141f04cd0_404 *v1096;
    struct s_141f04cd0_406 *v1097;
    struct s_141f04cd0_407 *v1102;
    struct s_141f04cd0_409 *v1103;
    struct s_141c86590_16 *v1109;
    struct s_141f04cd0_410 *v1113;
    struct s_141f04cd0_412 *v1114;
    struct s_141f04cd0_413 *v1122;
    struct s_141f04cd0_415 *v1123;
    struct s_141f04cd0_416 *v1130;
    struct s_141f04cd0_418 *v1131;
    struct s_141f04cd0_419 *v1139;
    struct s_141f04cd0_421 *v1140;
    struct s_141f04cd0_422 *v1146;
    struct s_141f04cd0_424 *v1147;
    struct s_141c86590_16 *v1153;
    struct s_141f04cd0_425 *v1157;
    struct s_141f04cd0_427 *v1158;
    struct s_141f04cd0_428 *v1166;
    struct s_141f04cd0_430 *v1167;
    struct s_141f04cd0_431 *v1174;
    struct s_141f04cd0_433 *v1175;
    struct s_141f04cd0_434 *v1183;
    struct s_141f04cd0_436 *v1184;
    struct s_141c86590_16 *v1190;
    struct s_141f04cd0_437 *v1194;
    struct s_141f04cd0_439 *v1195;
    struct s_141f04cd0_440 *v1203;
    struct s_141f04cd0_442 *v1204;
    struct s_141f04cd0_443 *v1211;
    struct s_141f04cd0_445 *v1212;
    struct s_141f04cd0_446 *v1220;
    struct s_141f04cd0_448 *v1221;
    struct s_141f04cd0_449 *v1229;
    struct s_141f04cd0_451 *v1230;
    struct s_141c86590_16 *v1236;
    struct s_141f04cd0_452 *v1240;
    struct s_141f04cd0_454 *v1241;
    struct s_141f04cd0_455 *v1249;
    struct s_141f04cd0_457 *v1250;
    struct s_141f04cd0_458 *v1258;
    struct s_141f04cd0_460 *v1259;
    struct s_141f04cd0_461 *v1266;
    struct s_141f04cd0_463 *v1267;
    struct s_141f04cd0_464 *v1275;
    struct s_141f04cd0_466 *v1276;
    struct s_141c86590_16 *v1282;
    struct s_141f04cd0_467 *v1286;
    struct s_141f04cd0_469 *v1287;
    struct s_141f04cd0_470 *v1295;
    struct s_141f04cd0_472 *v1296;
    struct s_141f04cd0_473 *v1304;
    struct s_141f04cd0_475 *v1305;
    struct s_141f04cd0_476 *v1312;
    struct s_141f04cd0_478 *v1313;
    struct s_141f04cd0_479 *v1321;
    struct s_141f04cd0_481 *v1322;
    struct s_141c86590_16 *v1328;
    struct s_141f04cd0_482 *v1332;
    struct s_141f04cd0_484 *v1333;
    struct s_141f04cd0_485 *v1341;
    struct s_141f04cd0_487 *v1342;
    struct s_141f04cd0_488 *v1350;
    struct s_141f04cd0_490 *v1351;
    struct s_141f04cd0_491 *v1359;
    struct s_141f04cd0_493 *v1360;
    struct s_141f04cd0_494 *v1368;
    struct s_141f04cd0_496 *v1369;
    struct s_141f04cd0_497 *v1376;
    struct s_141f04cd0_499 *v1377;
    struct s_141f04cd0_500 *v1385;
    struct s_141f04cd0_502 *v1386;
    struct s_141c86590_16 *v1392;
    struct s_141f04cd0_503 *v1394;
    struct s_141f04cd0_505 *v1395;
    struct s_141f04cd0_506 *v1403;
    struct s_141f04cd0_508 *v1404;
    struct s_141f04cd0_509 *v1412;
    struct s_141f04cd0_511 *v1413;
    struct s_141f04cd0_512 *v1421;
    struct s_141f04cd0_514 *v1422;
    struct s_141c86590_16 *v1428;
    struct s_141f04cd0_515 *v1430;
    struct s_141f04cd0_517 *v1431;
    struct s_141f04cd0_518 *v1439;
    struct s_141f04cd0_520 *v1440;
    struct s_141f04cd0_521 *v1448;
    struct s_141f04cd0_523 *v1449;
    struct s_141c86590_16 *v1455;
    struct s_141f04cd0_524 *v1459;
    struct s_141f04cd0_526 *v1460;
    struct s_141f04cd0_527 *v1468;
    struct s_141f04cd0_529 *v1469;
    struct s_141f04cd0_530 *v1477;
    struct s_141f04cd0_532 *v1478;
    struct s_141f04cd0_533 *v1486;
    struct s_141f04cd0_535 *v1487;
    struct s_141f04cd0_536 *v1495;
    struct s_141f04cd0_538 *v1496;
    struct s_141f04cd0_539 *v1503;
    struct s_141f04cd0_541 *v1504;
    struct s_141f04cd0_542 *v1511;
    struct s_141f04cd0_544 *v1512;
    struct s_141f04cd0_545 *v1520;
    struct s_141f04cd0_547 *v1521;
    struct s_141c86590_16 *v1527;
    struct s_141f04cd0_548 *v1531;
    struct s_141f04cd0_550 *v1532;
    struct s_141f04cd0_551 *v1540;
    struct s_141f04cd0_553 *v1541;
    struct s_141f04cd0_554 *v1549;
    struct s_141f04cd0_556 *v1550;
    struct s_141f04cd0_557 *v1558;
    struct s_141f04cd0_559 *v1559;
    struct s_141c86590_16 *v1565;
    struct s_141f04cd0_560 *v1567;
    struct s_141f04cd0_562 *v1568;
    struct s_141f04cd0_563 *v1576;
    struct s_141f04cd0_565 *v1577;
    struct s_141f04cd0_566 *v1585;
    struct s_141f04cd0_568 *v1586;
    struct class_146546c60 *v1590;
    struct s_141c86590_16 *v1593;
    struct s_141f04cd0_569 *v1595;
    struct s_141f04cd0_571 *v1596;
    struct s_141f04cd0_572 *v1603;
    struct s_141f04cd0_574 *v1604;
    struct s_141f04cd0_575 *v1612;
    struct s_141f04cd0_577 *v1613;
    struct s_141f04cd0_578 *v1621;
    struct s_141f04cd0_580 *v1622;
    struct s_141c86590_16 *v1628;
    struct s_141f04cd0_581 *v1630;
    struct s_141f04cd0_583 *v1631;
    struct s_141f04cd0_584 *v1638;
    struct s_141f04cd0_586 *v1639;
    struct class_146546c60 *v1644;
    struct s_141f04cd0_588 *v1647, *v1649;
    struct s_141f04cd0_589 *v1653;
    struct s_141f04cd0_591 *v1654;
    struct s_141f04cd0_592 *v1662;
    struct s_141f04cd0_594 *v1663;
    struct s_141f04cd0_595 *v1671;
    struct s_141f04cd0_597 *v1672;
    struct s_141c86590_16 *v1682;
    struct s_141f04cd0_598 *v1685;
    struct s_141f04cd0_600 *v1686;
    struct s_141f04cd0_601 *v1694;
    struct s_141f04cd0_603 *v1695;
    struct s_141c86590_16 *v1700;
    struct s_141f04cd0_604 *v1702;
    struct s_141f04cd0_606 *v1703;
    struct s_141f04cd0_607 *v1711;
    struct s_141f04cd0_609 *v1712;
    struct s_141f04cd0_610 *v1720;
    struct s_141f04cd0_612 *v1721;
    struct s_141f04cd0_613 *v1727;
    struct s_141f04cd0_615 *v1728;
    struct s_141f04cd0_616 *v1734;
    struct s_141f04cd0_618 *v1735;
    struct s_141c86590_16 *v1741;
    struct s_141f04cd0_619 *v1745;
    struct s_141f04cd0_621 *v1746;
    struct s_141f04cd0_622 *v1754;
    struct s_141f04cd0_624 *v1755;
    struct s_141f04cd0_625 *v1762;
    struct s_141f04cd0_627 *v1763;
    struct s_141f04cd0_628 *v1771;
    struct s_141f04cd0_630 *v1772;
    struct s_141f04cd0_631 *v1780;
    struct s_141f04cd0_633 *v1781;
    struct s_141f04cd0_634 *v1789;
    struct s_141f04cd0_636 *v1790;
    struct s_141f04cd0_637 *v1797;
    struct s_141f04cd0_639 *v1798;
    struct s_141f04cd0_640 *v1806;
    struct s_141f04cd0_642 *v1807;
    struct s_141f04cd0_643 *v1815;
    struct s_141f04cd0_645 *v1816;
    struct s_141f04cd0_646 *v1824;
    struct s_141f04cd0_648 *v1825;
    struct s_141f04cd0_649 *v1833;
    struct s_141f04cd0_651 *v1834;
    struct s_141f04cd0_653 *v1841, *v1843;
    struct s_141f04cd0_654 *v1844;
    struct s_141f04cd0_656 *v1845;
    struct class_146546c60 *v1851;
    struct s_141c86590_16 *v1852;
    struct s_141f04cd0_658 *v1857;
    struct s_141f04cd0_659 *v1858, *v1860;
    struct s_141f04cd0_661 *v1862, *v1864;
    struct s_141f04cd0_664 *v1868, *v1870;
    struct s_141f04cd0_666 *v1872, *v1874;
    struct s_141f04cd0_668 *v1876, *v1878;
    struct s_141f04cd0_670 *v1880, *v1882;
    struct s_141f04cd0_672 *v1884, *v1886;
    struct s_141f04cd0_673 *v1887;
    struct s_141f04cd0_675 *v1888;
    struct s_141f04cd0_677 *v1894, *v1896;
    struct s_141f04cd0_678 *v1900;
    struct s_141f04cd0_680 *v1901;
    struct s_141f04cd0_681 *v1908;
    struct s_141f04cd0_683 *v1909;
    struct s_141f04cd0_684 *v1917;
    struct s_141f04cd0_686 *v1918;
    uint64_t local_fd0;
    uint64_t local_fc8;
    uint64_t local_fc0;
    uint64_t local_fb8;
    uint8_t local_fb0[216];
    uint8_t local_ed8[88];
    uint8_t local_e80[32];
    uint8_t local_e60[32];
    uint8_t local_e40[32];
    uint8_t local_e20[32];
    uint8_t local_e00[32];
    uint8_t local_de0[32];
    uint8_t local_dc0[32];
    uint8_t local_da0[32];
    uint8_t local_d80[32];
    uint8_t local_d60[32];
    uint8_t local_d40[32];
    uint8_t local_d20[32];
    uint8_t local_d00[32];
    uint8_t local_ce0[32];
    uint8_t local_cc0[32];
    uint8_t local_ca0[32];
    uint8_t local_c80[32];
    uint8_t local_c60[32];
    uint8_t local_c40[32];
    uint8_t local_c20[32];
    uint8_t local_c00[32];
    uint8_t local_be0[32];
    uint8_t local_bc0[32];
    uint8_t local_ba0[32];
    uint8_t local_b80[32];
    uint8_t local_b60[32];
    uint8_t local_b40[32];
    uint8_t local_b20[32];
    uint8_t local_b00[32];
    uint8_t local_ae0[32];
    uint8_t local_ac0[32];
    uint8_t local_aa0[32];
    uint8_t local_a80[32];
    uint8_t local_a60[32];
    uint8_t local_a40[32];
    uint8_t local_a20[32];
    uint8_t local_a00[32];
    uint8_t local_9e0[32];
    uint8_t local_9c0[32];
    uint8_t local_9a0[32];
    uint8_t local_980[32];
    uint8_t local_960[32];
    uint8_t local_940[32];
    uint8_t local_920[32];
    uint8_t local_900[32];
    uint8_t local_8e0[32];
    uint8_t local_8c0[32];
    uint8_t local_8a0[32];
    uint8_t local_880[32];
    uint8_t local_860[32];
    uint8_t local_840[32];
    uint8_t local_820[32];
    uint8_t local_800[32];
    uint8_t local_7e0[32];
    uint8_t local_7c0[32];
    uint8_t local_7a0[32];
    uint8_t local_780[32];
    uint8_t local_760[32];
    uint8_t local_740[32];
    uint8_t local_720[32];
    uint8_t local_700[32];
    uint8_t local_6e0[32];
    uint8_t local_6c0[32];
    uint8_t local_6a0[32];
    uint8_t local_680[32];
    uint8_t local_660[32];
    uint8_t local_640[32];
    uint8_t local_620[32];
    uint8_t local_600[32];
    uint8_t local_5e0[32];
    uint8_t local_5c0[32];
    uint8_t local_5a0[32];
    uint8_t local_580[32];
    uint8_t local_560[32];
    uint8_t local_540[32];
    uint8_t local_520[32];
    uint8_t local_500[32];
    uint8_t local_4e0[32];
    uint8_t local_4c0[32];
    uint8_t local_4a0[32];
    uint8_t local_480[32];
    uint8_t local_460[32];
    uint8_t local_440[32];
    uint8_t local_420[32];
    uint8_t local_400[32];
    uint8_t local_3e0[32];
    uint8_t local_3c0[32];
    uint8_t local_3a0[32];
    uint8_t local_380[32];
    uint8_t local_360[32];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1401416f0(a1);
    sub_140141730(a1);
    *(ptr_u *)local_60 = local_fb0;
    *(ptr_u *)&local_60[8] = (void *)sub_143d95da0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ed8[80] = sub_141c86590(local_60, 0xad959b24, 0);
    sub_1412ec180(93, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(139, 1, 0);
    *(ptr_u *)local_80 = local_fb0;
    *(ptr_u *)&local_80[8] = (void *)sub_143d95dd0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[80] = sub_141c86590(local_80, 0xfb334ba8, 0);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    local_fb8 = (uint64_t)a1;
    local_fc8 = (uint64_t)&a1->f0x40_64;
    local_fd0 = (uint64_t)&a1->f0x3c_32;
    v4 = (struct s_141f04cd0_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_143d95de0;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    sub_1412ec180(8, 0, 1);
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(93, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(258, 1, 0);
    sub_1412ec180(294, 1, 0);
    *(ptr_u *)local_a0 = local_fb0;
    *(ptr_u *)&local_a0[8] = (void *)sub_143d95df0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[32] = sub_141c86590(local_a0, 0x5012983c, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(312, 0, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(343, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(347, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_c0 = local_fb0;
    *(ptr_u *)&local_c0[8] = (void *)sub_143d95e00;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v5 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xb61360f8, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(8, 0, 1);
    sub_1412ec180(47, 0, 0);
    v6 = *(uint32_u *)local_fd0 - 1;
    v7 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v6 << 3));
    v8 = (struct s_141f04cd0_36 *)sub_144f2e340(*(uint64_u *)(v7->f0x80_64 + 32), v7->f0x88_32);
    v9 = v8->f0xf08_16;
    v10 = (void *)v8->f0xf00_64;
    if (v9 != v8->f0xf0a_16) {
        v11 = v9;
        v12 = v10;
    } else {
        v12 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + 32);
        if (v9 != 0) {
            memcpy(v12, v10, (uint32_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v13 = (void *)local_fd0;
        v8->f0xf0a_16 = v9 + 4;
        v8->f0xf00_64 = (uint64_t)v12;
        v11 = v8->f0xf08_16;
        v6 = *(uint32_u *)v13 - 1;
    }
    v14 = *(uint64_u *)&local_fb0[32];
    v8->f0xf08_16 = v11 + 1;
    *(uint64_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = v14;
    v15 = (void *)local_fc8;
    v7->f0xf6_8 = 1;
    v16 = *(ptr_u *)(*(uint64_u *)v15 + (v6 << 3));
    v17 = (struct s_141f04cd0_39 *)sub_144f2e340(*(uint64_u *)(v16->f0x80_64 + 32), v16->f0x88_32);
    v18 = v17->f0xf08_16;
    v19 = (void *)v17->f0xf00_64;
    if (v18 != v17->f0xf0a_16) {
        v20 = v18;
        v21 = v19;
    } else {
        v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
        if (v18 != 0) {
            memcpy(v21, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v17->f0xf0a_16 = v18 + 4;
        v17->f0xf00_64 = (uint64_t)v21;
        v20 = v17->f0xf08_16;
    }
    v22 = *(uint64_u *)&local_fb0[80];
    v23 = (struct class_146546c60 *)local_fb8;
    v17->f0xf08_16 = v20 + 1;
    *(uint64_u *)(v21 + ((uint64_t)(uint16_t)v20 << 3)) = v22;
    v16->f0xf6_8 = 1;
    *(ptr_u *)local_e0 = local_fb0;
    *(ptr_u *)&local_e0[8] = (void *)sub_143d95e10;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[136] = sub_141c86590(local_e0, 0x83692e02, 0);
    v24 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v25 = (struct s_141f04cd0_42 *)sub_144f2e340(*(uint64_u *)(v24->f0x80_64 + 32), v24->f0x88_32);
    v26 = v25->f0xf08_16;
    v27 = (void *)v25->f0xf00_64;
    if (v26 != v25->f0xf0a_16) {
        v28 = v26;
        v29 = v27;
    } else {
        v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + 32);
        if (v26 != 0) {
            memcpy(v29, v27, (uint32_t)v26 << 3);
        }
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
        v25->f0xf0a_16 = v26 + 4;
        v25->f0xf00_64 = (uint64_t)v29;
        v28 = v25->f0xf08_16;
        v23 = (struct class_146546c60 *)local_fb8;
    }
    v25->f0xf08_16 = v28 + 1;
    *(ptr_u *)(v29 + ((uint64_t)(uint16_t)v28 << 3)) = v5;
    v24->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 0);
    *(ptr_u *)local_100 = local_fb0;
    *(ptr_u *)&local_100[8] = (void *)sub_143d95e20;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[104] = sub_141c86590(local_100, 0x44676988, 0);
    sub_1412ec180(3, 0, 0);
    sub_1412ec180(25, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(161, 0, 1);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(454, 1, 0);
    *(ptr_u *)local_120 = local_fb0;
    *(ptr_u *)&local_120[8] = (void *)sub_143d95e30;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[64] = sub_141c86590(local_120, 0xb2386aa0, 0);
    sub_1412ec180(93, 0, 1);
    sub_1412ec180(22, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1421c2730(v23, *(uint64_u *)&g_1499aad40, 0xd0acbdf5);
    sub_1421c2730(v23, *(uint64_u *)&g_1493f3648, 0x45aca448);
    sub_1421c2730(v23, *(uint64_u *)&g_14ab760a0, 0xd4ca5c90);
    sub_1421c2730(v23, *(uint64_u *)&g_14a02dfb8, 0x2e91dd3f);
    sub_1421c2730(v23, *(uint64_u *)&g_1498f6a00, 0x8e8078c6);
    sub_1421c2730(v23, *(uint64_u *)&g_1493f35d8, 0x8bc634a5);
    sub_1421c2730(v23, *(uint64_u *)&g_149f13f20, 0x29103fb4);
    sub_1421c2730(v23, *(uint64_u *)&g_14a210c48, 0xc23c6722);
    sub_1421c2730(v23, *(uint64_u *)&g_1499a9f80, 0x652b0699);
    *(ptr_u *)local_140 = local_fb0;
    *(ptr_u *)&local_140[8] = (void *)sub_143d95e40;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xdb653316, 0);
    *(ptr_u *)local_160 = local_fb0;
    *(ptr_u *)&local_160[8] = (void *)sub_143d95e60;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[88] = sub_141c86590(local_160, 0x5190bdc9, 0);
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(194, 1, 0);
    *(ptr_u *)local_180 = local_fb0;
    *(ptr_u *)&local_180[8] = (void *)sub_141195980;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[200] = sub_141c86590(local_180, 0x62baa05c, 0);
    *(ptr_u *)local_1a0 = local_fb0;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140b18f10;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v30 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0x9b31db79, 0);
    v31 = *(ptr_u *)(v23->f0x40_64 + ((uint64_t)(v23->f0x3c_32 - 1) << 3));
    v32 = (struct s_141f04cd0_45 *)sub_144f2e340(*(uint64_u *)(v31->f0x80_64 + 32), v31->f0x88_32);
    v33 = v32->f0xf08_16;
    v34 = (void *)v32->f0xf00_64;
    if (v33 != v32->f0xf0a_16) {
        v35 = v33;
        v36 = v34;
    } else {
        v36 = (void *)sub_144d9c140(8, ((uint64_t)v33 << 3) + 32);
        if (v33 != 0) {
            memcpy(v36, v34, (uint32_t)v33 << 3);
        }
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
        v32->f0xf0a_16 = v33 + 4;
        v32->f0xf00_64 = (uint64_t)v36;
        v35 = v32->f0xf08_16;
    }
    v37 = *(uint64_u *)&local_fb0[200];
    v32->f0xf08_16 = v35 + 1;
    *(uint64_u *)(v36 + ((uint64_t)(uint16_t)v35 << 3)) = v37;
    v31->f0xf6_8 = 1;
    *(ptr_u *)local_1c0 = local_fb0;
    *(ptr_u *)&local_1c0[8] = (void *)sub_143d95ef0;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v38 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0x6bae5dc6, 0);
    v39 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v40 = (struct s_141f04cd0_48 *)sub_144f2e340(*(uint64_u *)(v39->f0x80_64 + 32), v39->f0x88_32);
    v41 = v40->f0xf08_16;
    v42 = (void *)v40->f0xf00_64;
    if (v41 != v40->f0xf0a_16) {
        v43 = v41;
        v44 = v42;
    } else {
        v44 = (void *)sub_144d9c140(8, ((uint64_t)v41 << 3) + 32);
        if (v41 != 0) {
            memcpy(v44, v42, (uint32_t)v41 << 3);
        }
        if (v42 != NULL) {
            sub_144d9c130(v42);
        }
        v40->f0xf0a_16 = v41 + 4;
        v40->f0xf00_64 = (uint64_t)v44;
        v43 = v40->f0xf08_16;
    }
    v40->f0xf08_16 = v43 + 1;
    *(ptr_u *)(v44 + ((uint64_t)(uint16_t)v43 << 3)) = v30;
    v39->f0xf6_8 = 1;
    *(ptr_u *)local_1e0 = local_fb0;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[192] = sub_141c86590(local_1e0, 0xcc7b620, 0);
    v45 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v46 = (struct s_141f04cd0_51 *)sub_144f2e340(*(uint64_u *)(v45->f0x80_64 + 32), v45->f0x88_32);
    v47 = v46->f0xf08_16;
    v48 = (void *)v46->f0xf00_64;
    if (v47 != v46->f0xf0a_16) {
        v49 = v47;
        v50 = v48;
    } else {
        v50 = (void *)sub_144d9c140(8, ((uint64_t)v47 << 3) + 32);
        if (v47 != 0) {
            memcpy(v50, v48, (uint32_t)v47 << 3);
        }
        if (v48 != NULL) {
            sub_144d9c130(v48);
        }
        v46->f0xf0a_16 = v47 + 4;
        v46->f0xf00_64 = (uint64_t)v50;
        v49 = v46->f0xf08_16;
    }
    v46->f0xf08_16 = v49 + 1;
    *(ptr_u *)(v50 + ((uint64_t)(uint16_t)v49 << 3)) = v38;
    v45->f0xf6_8 = 1;
    *(ptr_u *)local_200 = local_fb0;
    *(ptr_u *)&local_200[8] = (void *)sub_140dde1e0;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v51 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x72f5702e, 0);
    v52 = (void *)local_fd0;
    v53 = (void *)local_fc8;
    local_fc0 = (uint64_t)v51;
    v54 = *(uint32_u *)v52 - 1;
    v55 = *(ptr_u *)(*(uint64_u *)v53 + (v54 << 3));
    v56 = (struct s_141f04cd0_54 *)sub_144f2e340(*(uint64_u *)(v55->f0x80_64 + 32), v55->f0x88_32);
    v57 = v56->f0xf08_16;
    v58 = (void *)v56->f0xf00_64;
    if (v57 != v56->f0xf0a_16) {
        v59 = v57;
        v60 = v58;
    } else {
        v60 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + 32);
        if (v57 != 0) {
            memcpy(v60, v58, (uint32_t)v57 << 3);
        }
        if (v58 != NULL) {
            sub_144d9c130(v58);
        }
        v61 = (void *)local_fd0;
        v56->f0xf0a_16 = v57 + 4;
        v56->f0xf00_64 = (uint64_t)v60;
        v59 = v56->f0xf08_16;
        v54 = *(uint32_u *)v61 - 1;
    }
    v62 = *(uint64_u *)&local_fb0[80];
    v56->f0xf08_16 = v59 + 1;
    *(uint64_u *)(v60 + ((uint64_t)(uint16_t)v59 << 3)) = v62;
    v63 = (void *)local_fc8;
    v55->f0xf6_8 = 1;
    v64 = *(ptr_u *)(*(uint64_u *)v63 + (v54 << 3));
    v65 = (struct s_141f04cd0_57 *)sub_144f2e340(*(uint64_u *)(v64->f0x80_64 + 32), v64->f0x88_32);
    v66 = v65->f0xf08_16;
    v67 = (void *)v65->f0xf00_64;
    if (v66 != v65->f0xf0a_16) {
        v68 = v66;
        v69 = v67;
        v70 = (struct class_146546c60 *)local_fb8;
    } else {
        v69 = (void *)sub_144d9c140(8, ((uint64_t)v66 << 3) + 32);
        v70 = (struct class_146546c60 *)local_fb8;
        if (v66 != 0) {
            memcpy(v69, v67, (uint32_t)v66 << 3);
        }
        if (v67 != NULL) {
            sub_144d9c130(v67);
        }
        v65->f0xf0a_16 = v66 + 4;
        v65->f0xf00_64 = (uint64_t)v69;
        v68 = v65->f0xf08_16;
    }
    v71 = *(uint64_u *)&local_fb0[32];
    v65->f0xf08_16 = v68 + 1;
    *(uint64_u *)(v69 + ((uint64_t)(uint16_t)v68 << 3)) = v71;
    v64->f0xf6_8 = 1;
    *(ptr_u *)local_220 = local_fb0;
    *(ptr_u *)&local_220[8] = (void *)sub_14050f6b0;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[48] = sub_141c86590(local_220, 0xb3020cf, 0);
    v72 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v73 = (struct s_141f04cd0_60 *)sub_144f2e340(*(uint64_u *)(v72->f0x80_64 + 32), v72->f0x88_32);
    v74 = v73->f0xf08_16;
    v75 = (void *)v73->f0xf00_64;
    if (v74 != v73->f0xf0a_16) {
        v76 = v74;
        v77 = v75;
    } else {
        v77 = (void *)sub_144d9c140(8, ((uint64_t)v74 << 3) + 32);
        if (v74 != 0) {
            memcpy(v77, v75, (uint32_t)v74 << 3);
        }
        if (v75 != NULL) {
            sub_144d9c130(v75);
        }
        v73->f0xf0a_16 = v74 + 4;
        v73->f0xf00_64 = (uint64_t)v77;
        v76 = v73->f0xf08_16;
    }
    v78 = local_fc0;
    v73->f0xf08_16 = v76 + 1;
    *(uint64_u *)(v77 + ((uint64_t)(uint16_t)v76 << 3)) = v78;
    v72->f0xf6_8 = 1;
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_fb0 = v70;
    *(ptr_u *)local_240 = local_fb0;
    *(ptr_u *)&local_240[8] = (void *)sub_143d95f00;
    *(ptr_u *)&local_240[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v79 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0xcef5ff56, 0);
    v80 = v70->f0x898_64;
    if (v80 != 0) {
        ((fn_t)v80)(((uint64_t)v70 + 2151) & 0xfffffffffffffff0);
    }
    v70->f0x888_64 = (uint64_t)sub_143d95f70;
    v70->f0x890_64 = (uint64_t)sub_1422b2820;
    v70->f0x898_64 = (uint64_t)sub_140004380;
    v70->f0x900_64 = sub_1412ec210();
    v70->f0x908_64 = (uint64_t)v79;
    v81 = *(uint64_u *)(v70->f0x40_64 + ((uint64_t)(v70->f0x3c_32 - 1) << 3)) + 232;
    v82 = *(ptr_u *)v81;
    if (v82 != NULL) {
        v83 = v82->f0x60_64;
        if (v83 != 0) {
            ((fn_t)v83)(((uint64_t)v82 + 15) & 0xfffffffffffffff0, sub_1422b2820);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 104);
    }
    v84 = (struct s_141f04cd0_62 *)sub_144f97130(104);
    if (v84 != NULL) {
        v84->f0x50_64 = (uint64_t)sub_143d95f80;
        v84->f0x58_64 = (uint64_t)sub_145955790;
        v84->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v81 = v84;
    v85 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v86 = (struct s_141f04cd0_65 *)sub_144f2e340(*(uint64_u *)(v85->f0x80_64 + 32), v85->f0x88_32);
    v87 = v86->f0xf08_16;
    v88 = (void *)v86->f0xf00_64;
    if (v87 != v86->f0xf0a_16) {
        v89 = v87;
        v90 = v88;
    } else {
        v90 = (void *)sub_144d9c140(8, ((uint64_t)v87 << 3) + 32);
        if (v87 != 0) {
            memcpy(v90, v88, (uint32_t)v87 << 3);
        }
        if (v88 != NULL) {
            sub_144d9c130(v88);
        }
        v86->f0xf0a_16 = v87 + 4;
        v86->f0xf00_64 = (uint64_t)v90;
        v89 = v86->f0xf08_16;
    }
    v91 = *(uint64_u *)&local_fb0[48];
    v86->f0xf08_16 = v89 + 1;
    *(uint64_u *)(v90 + ((uint64_t)(uint16_t)v89 << 3)) = v91;
    v85->f0xf6_8 = 1;
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_260 = local_fb0;
    *(ptr_u *)&local_260[8] = (void *)sub_143d95fa0;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v92 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0x4e4c645d, 0);
    v93 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v94 = (struct s_141f04cd0_68 *)sub_144f2e340(*(uint64_u *)(v93->f0x80_64 + 32), v93->f0x88_32);
    v95 = v94->f0xf08_16;
    v96 = (void *)v94->f0xf00_64;
    if (v95 != v94->f0xf0a_16) {
        v97 = v95;
        v98 = v96;
    } else {
        v98 = (void *)sub_144d9c140(8, ((uint64_t)v95 << 3) + 32);
        if (v95 != 0) {
            memcpy(v98, v96, (uint32_t)v95 << 3);
        }
        if (v96 != NULL) {
            sub_144d9c130(v96);
        }
        v94->f0xf0a_16 = v95 + 4;
        v94->f0xf00_64 = (uint64_t)v98;
        v97 = v94->f0xf08_16;
    }
    v94->f0xf08_16 = v97 + 1;
    *(ptr_u *)(v98 + ((uint64_t)(uint16_t)v97 << 3)) = v79;
    v93->f0xf6_8 = 1;
    *(ptr_u *)local_280 = local_fb0;
    *(ptr_u *)&local_280[8] = (void *)sub_140b792a0;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    v99 = (struct s_141c86590_16 *)sub_141c86590(local_280, 0xaec7f11, 0);
    v100 = (struct class_146546c60 *)local_fb8;
    *(ptr_u *)&local_fb0[72] = v99;
    *(ptr_u *)local_2a0 = local_fb0;
    *(ptr_u *)&local_2a0[8] = (void *)sub_143d95fb0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    *(ptr_u *)local_fb0 = v100;
    v101 = (struct s_141c86590_16 *)sub_141c86590(local_2a0, 0xf9ef32bd, 0);
    v102 = v100->f0x7d8_64;
    if (v102 != 0) {
        ((fn_t)v102)(((uint64_t)v100 + 1959) & 0xfffffffffffffff0);
    }
    v100->f0x7c8_64 = (uint64_t)sub_143d96020;
    v100->f0x7d0_64 = (uint64_t)sub_1422b2820;
    v100->f0x7d8_64 = (uint64_t)sub_140004380;
    v100->f0x840_64 = sub_1412ec210();
    v100->f0x848_64 = (uint64_t)v101;
    v103 = *(uint64_u *)(v100->f0x40_64 + ((uint64_t)(v100->f0x3c_32 - 1) << 3)) + 232;
    v104 = *(ptr_u *)v103;
    if (v104 != NULL) {
        v105 = v104->f0x60_64;
        if (v105 != 0) {
            ((fn_t)v105)(((uint64_t)v104 + 15) & 0xfffffffffffffff0, sub_1422b2820);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 104);
    }
    v106 = (struct s_141f04cd0_70 *)sub_144f97130(104);
    if (v106 != NULL) {
        v106->f0x50_64 = (uint64_t)sub_143d96030;
        v106->f0x58_64 = (uint64_t)sub_145955790;
        v106->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v103 = v106;
    v107 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v108 = (struct s_141f04cd0_73 *)sub_144f2e340(*(uint64_u *)(v107->f0x80_64 + 32), v107->f0x88_32);
    v109 = v108->f0xf08_16;
    v110 = (void *)v108->f0xf00_64;
    if (v109 != v108->f0xf0a_16) {
        v111 = v109;
        v112 = v110;
    } else {
        v112 = (void *)sub_144d9c140(8, ((uint64_t)v109 << 3) + 32);
        if (v109 != 0) {
            memcpy(v112, v110, (uint32_t)v109 << 3);
        }
        if (v110 != NULL) {
            sub_144d9c130(v110);
        }
        v108->f0xf0a_16 = v109 + 4;
        v108->f0xf00_64 = (uint64_t)v112;
        v111 = v108->f0xf08_16;
    }
    v108->f0xf08_16 = v111 + 1;
    *(ptr_u *)(v112 + ((uint64_t)(uint16_t)v111 << 3)) = v92;
    v107->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(343, 1, 0);
    *(ptr_u *)local_2c0 = local_fb0;
    *(ptr_u *)&local_2c0[8] = (void *)sub_14131a300;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[32] = sub_141c86590(local_2c0, 0xf9675809, 0);
    v113 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v114 = (struct s_141f04cd0_76 *)sub_144f2e340(*(uint64_u *)(v113->f0x80_64 + 32), v113->f0x88_32);
    v115 = v114->f0xf08_16;
    v116 = (void *)v114->f0xf00_64;
    v117 = (struct class_146546c60 *)local_fb8;
    if (v115 != v114->f0xf0a_16) {
        v118 = v115;
        v119 = v116;
    } else {
        v119 = (void *)sub_144d9c140(8, ((uint64_t)v115 << 3) + 32);
        if (v115 != 0) {
            memcpy(v119, v116, (uint32_t)v115 << 3);
        }
        if (v116 != NULL) {
            sub_144d9c130(v116);
        }
        v114->f0xf0a_16 = v115 + 4;
        v114->f0xf00_64 = (uint64_t)v119;
        v118 = v114->f0xf08_16;
    }
    v114->f0xf08_16 = v118 + 1;
    *(ptr_u *)(v119 + ((uint64_t)(uint16_t)v118 << 3)) = v101;
    v113->f0xf6_8 = 1;
    *(ptr_u *)local_2e0 = local_fb0;
    *(ptr_u *)&local_2e0[8] = (void *)sub_140d61540;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ed8[72] = sub_141c86590(local_2e0, 0x8143d928, 0);
    v120 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v121 = (struct s_141f04cd0_79 *)sub_144f2e340(*(uint64_u *)(v120->f0x80_64 + 32), v120->f0x88_32);
    v122 = v121->f0xf08_16;
    v123 = (void *)v121->f0xf00_64;
    if (v122 != v121->f0xf0a_16) {
        v124 = v122;
        v125 = v123;
    } else {
        v125 = (void *)sub_144d9c140(8, ((uint64_t)v122 << 3) + 32);
        if (v122 != 0) {
            memcpy(v125, v123, (uint32_t)v122 << 3);
        }
        if (v123 != NULL) {
            sub_144d9c130(v123);
        }
        v121->f0xf0a_16 = v122 + 4;
        v121->f0xf00_64 = (uint64_t)v125;
        v124 = v121->f0xf08_16;
    }
    v126 = *(uint64_u *)&local_fb0[72];
    v121->f0xf08_16 = v124 + 1;
    *(uint64_u *)(v125 + ((uint64_t)(uint16_t)v124 << 3)) = v126;
    v120->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_300 = local_fb0;
    *(ptr_u *)&local_300[8] = (void *)sub_143d96050;
    *(ptr_u *)&local_300[16] = (void *)sub_140004380;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[40] = sub_141c86590(local_300, 0x72e2b903, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(121, 1, 0);
    *(ptr_u *)local_320 = local_fb0;
    *(ptr_u *)&local_320[8] = (void *)sub_143d96080;
    *(ptr_u *)&local_320[16] = (void *)sub_140004380;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    sub_141c86590(local_320, 0x15caf42a, 0);
    v127 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v128 = (struct s_141f04cd0_82 *)sub_144f2e340(*(uint64_u *)(v127->f0x80_64 + 32), v127->f0x88_32);
    v129 = v128->f0xf08_16;
    v130 = (void *)v128->f0xf00_64;
    if (v129 != v128->f0xf0a_16) {
        v131 = v129;
        v132 = v130;
    } else {
        v132 = (void *)sub_144d9c140(8, ((uint64_t)v129 << 3) + 32);
        if (v129 != 0) {
            memcpy(v132, v130, (uint32_t)v129 << 3);
        }
        if (v130 != NULL) {
            sub_144d9c130(v130);
        }
        v128->f0xf0a_16 = v129 + 4;
        v128->f0xf00_64 = (uint64_t)v132;
        v131 = v128->f0xf08_16;
    }
    v133 = local_fc0;
    v128->f0xf08_16 = v131 + 1;
    *(uint64_u *)(v132 + ((uint64_t)(uint16_t)v131 << 3)) = v133;
    v127->f0xf6_8 = 1;
    *(ptr_u *)local_340 = local_fb0;
    *(ptr_u *)&local_340[8] = (void *)sub_143d960a0;
    *(ptr_u *)&local_340[16] = (void *)sub_140004380;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    sub_141c86590(local_340, 0x87f563d3, 0);
    v134 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v135 = (struct s_141f04cd0_85 *)sub_144f2e340(*(uint64_u *)(v134->f0x80_64 + 32), v134->f0x88_32);
    v136 = v135->f0xf08_16;
    v137 = (void *)v135->f0xf00_64;
    if (v136 != v135->f0xf0a_16) {
        v138 = v136;
        v139 = v137;
    } else {
        v139 = (void *)sub_144d9c140(8, ((uint64_t)v136 << 3) + 32);
        if (v136 != 0) {
            memcpy(v139, v137, (uint32_t)v136 << 3);
        }
        if (v137 != NULL) {
            sub_144d9c130(v137);
        }
        v135->f0xf0a_16 = v136 + 4;
        v135->f0xf00_64 = (uint64_t)v139;
        v138 = v135->f0xf08_16;
    }
    v140 = local_fc0;
    v135->f0xf08_16 = v138 + 1;
    *(uint64_u *)(v139 + ((uint64_t)(uint16_t)v138 << 3)) = v140;
    v134->f0xf6_8 = 1;
    *(ptr_u *)local_360 = local_fb0;
    *(ptr_u *)&local_360[8] = (void *)sub_1408c50a0;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    sub_141c86590(local_360, 0xb96f77e, 0);
    v141 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v142 = (struct s_141f04cd0_88 *)sub_144f2e340(*(uint64_u *)(v141->f0x80_64 + 32), v141->f0x88_32);
    v143 = v142->f0xf08_16;
    v144 = (void *)v142->f0xf00_64;
    if (v143 != v142->f0xf0a_16) {
        v145 = v143;
        v146 = v144;
    } else {
        v146 = (void *)sub_144d9c140(8, ((uint64_t)v143 << 3) + 32);
        if (v143 != 0) {
            memcpy(v146, v144, (uint32_t)v143 << 3);
        }
        if (v144 != NULL) {
            sub_144d9c130(v144);
        }
        v142->f0xf0a_16 = v143 + 4;
        v142->f0xf00_64 = (uint64_t)v146;
        v145 = v142->f0xf08_16;
    }
    v147 = *(uint64_u *)&local_fb0[88];
    v142->f0xf08_16 = v145 + 1;
    *(uint64_u *)(v146 + ((uint64_t)(uint16_t)v145 << 3)) = v147;
    v141->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_380 = local_fb0;
    *(ptr_u *)&local_380[8] = (void *)sub_140f9dc80;
    *(ptr_u *)&local_380[16] = (void *)sub_145955790;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    sub_141c86590(local_380, 0xaa73cd9c, 0);
    sub_1412ec180(4, 1, 0);
    *(ptr_u *)local_3a0 = local_fb0;
    *(ptr_u *)&local_3a0[8] = (void *)sub_143d960b0;
    *(ptr_u *)&local_3a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    v148 = (struct s_141c86590_16 *)sub_141c86590(local_3a0, 0xfd6b9b27, 0);
    v149 = v117->f0x3c_32;
    *(ptr_u *)&local_fb0[176] = v148;
    v117->f0x6b4_32 = v149;
    v150 = (struct s_141d07dd0_16 *)sub_141d07dd0(v117, 0xa102bd98);
    *(ptr_u *)local_3c0 = local_fb0;
    *(ptr_u *)&local_3c0[8] = (void *)sub_143d960e0;
    *(ptr_u *)&local_3c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    v151 = (struct s_141c86590_16 *)sub_141c86590(local_3c0, 0x5e717fd1, 0);
    v152 = v117->f0x3c_32;
    *(ptr_u *)&local_fb0[152] = v151;
    v153 = v152 - 1;
    v154 = *(ptr_u *)(v117->f0x40_64 + (v153 << 3));
    v155 = (struct s_141f04cd0_91 *)sub_144f2e340(*(uint64_u *)(v154->f0x80_64 + 32), v154->f0x88_32);
    v156 = v155->f0xf08_16;
    v157 = (void *)v155->f0xf00_64;
    if (v156 != v155->f0xf0a_16) {
        v158 = v156;
        v159 = v157;
        v160 = v152;
    } else {
        v159 = (void *)sub_144d9c140(8, ((uint64_t)v156 << 3) + 32);
        if (v156 != 0) {
            memcpy(v159, v157, (uint32_t)v156 << 3);
        }
        if (v157 != NULL) {
            sub_144d9c130(v157);
        }
        v161 = (void *)local_fd0;
        v155->f0xf0a_16 = v156 + 4;
        v155->f0xf00_64 = (uint64_t)v159;
        v162 = *(uint32_u *)v161;
        v158 = v155->f0xf08_16;
        v153 = v162 - 1;
        v160 = v162;
    }
    v163 = *(uint64_u *)&local_fb0[40];
    v155->f0xf08_16 = v158 + 1;
    *(uint64_u *)(v159 + ((uint64_t)(uint16_t)v158 << 3)) = v163;
    v164 = (void *)local_fc8;
    v154->f0xf6_8 = 1;
    v165 = *(ptr_u *)(*(uint64_u *)v164 + (v153 << 3));
    v166 = (struct s_141f04cd0_94 *)sub_144f2e340(*(uint64_u *)(v165->f0x80_64 + 32), v165->f0x88_32);
    v167 = v166->f0xf08_16;
    v168 = (void *)v166->f0xf00_64;
    if (v167 != v166->f0xf0a_16) {
        v169 = v167;
        v170 = v168;
    } else {
        v170 = (void *)sub_144d9c140(8, ((uint64_t)v167 << 3) + 32);
        if (v167 != 0) {
            memcpy(v170, v168, (uint32_t)v167 << 3);
        }
        if (v168 != NULL) {
            sub_144d9c130(v168);
        }
        v171 = (void *)local_fd0;
        v166->f0xf0a_16 = v167 + 4;
        v166->f0xf00_64 = (uint64_t)v170;
        v169 = v166->f0xf08_16;
        v160 = *(uint32_u *)v171;
    }
    v166->f0xf08_16 = v169 + 1;
    v172 = (struct class_146546c60 *)local_fb8;
    *(ptr_u *)(v170 + ((uint64_t)(uint16_t)v169 << 3)) = v150;
    v165->f0xf6_8 = 1;
    v172->f0x6b8_32 = v160;
    v173 = (struct s_141d07dd0_16 *)sub_141d07dd0(v172, 0xcf52e2c7);
    *(ptr_u *)local_3e0 = local_fb0;
    *(ptr_u *)&local_3e0[8] = (void *)sub_143d96120;
    *(ptr_u *)&local_3e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    v174 = (struct s_141c86590_16 *)sub_141c86590(local_3e0, 0x2138ced3, 0);
    v175 = v172->f0x3c_32;
    *(ptr_u *)&local_fb0[144] = v174;
    v176 = v175 - 1;
    v177 = *(ptr_u *)(v172->f0x40_64 + (v176 << 3));
    v178 = (struct s_141f04cd0_97 *)sub_144f2e340(*(uint64_u *)(v177->f0x80_64 + 32), v177->f0x88_32);
    v179 = v178->f0xf08_16;
    v180 = (void *)v178->f0xf00_64;
    if (v179 != v178->f0xf0a_16) {
        v181 = v179;
        v182 = v180;
    } else {
        v182 = (void *)sub_144d9c140(8, ((uint64_t)v179 << 3) + 32);
        if (v179 != 0) {
            memcpy(v182, v180, (uint32_t)v179 << 3);
        }
        if (v180 != NULL) {
            sub_144d9c130(v180);
        }
        v183 = (void *)local_fd0;
        v178->f0xf0a_16 = v179 + 4;
        v178->f0xf00_64 = (uint64_t)v182;
        v181 = v178->f0xf08_16;
        v176 = *(uint32_u *)v183 - 1;
    }
    v184 = *(uint64_u *)&local_fb0[40];
    v178->f0xf08_16 = v181 + 1;
    *(uint64_u *)(v182 + ((uint64_t)(uint16_t)v181 << 3)) = v184;
    v185 = (void *)local_fc8;
    v177->f0xf6_8 = 1;
    v186 = *(ptr_u *)(*(uint64_u *)v185 + (v176 << 3));
    v187 = (struct s_141f04cd0_100 *)sub_144f2e340(*(uint64_u *)(v186->f0x80_64 + 32), v186->f0x88_32);
    v188 = v187->f0xf08_16;
    v189 = (void *)v187->f0xf00_64;
    if (v188 != v187->f0xf0a_16) {
        v190 = v188;
        v191 = v189;
        v192 = (struct class_146546c60 *)local_fb8;
    } else {
        v191 = (void *)sub_144d9c140(8, ((uint64_t)v188 << 3) + 32);
        v192 = (struct class_146546c60 *)local_fb8;
        if (v188 != 0) {
            memcpy(v191, v189, (uint32_t)v188 << 3);
        }
        if (v189 != NULL) {
            sub_144d9c130(v189);
        }
        v187->f0xf0a_16 = v188 + 4;
        v187->f0xf00_64 = (uint64_t)v191;
        v190 = v187->f0xf08_16;
    }
    v187->f0xf08_16 = v190 + 1;
    *(ptr_u *)(v191 + ((uint64_t)(uint16_t)v190 << 3)) = v173;
    v186->f0xf6_8 = 1;
    *(ptr_u *)local_400 = local_fb0;
    *(ptr_u *)&local_400[8] = (void *)sub_14049f3f0;
    *(ptr_u *)&local_400[16] = (void *)sub_145955790;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    sub_141c86590(local_400, 0x54de6116, 0);
    v193 = *(uint64_u *)(v192->f0x40_64 + ((uint64_t)(v192->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v193 = *(uint32_u *)v193 | 0x400;
    *(ptr_u *)local_420 = local_fb0;
    *(ptr_u *)&local_420[8] = (void *)sub_140669c00;
    *(ptr_u *)&local_420[16] = (void *)sub_145955790;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    sub_141c86590(local_420, 0x5e2dc912, 0);
    *(ptr_u *)local_440 = local_fb0;
    *(ptr_u *)&local_440[8] = (void *)sub_1403ad960;
    *(ptr_u *)&local_440[16] = (void *)sub_145955790;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    v194 = (struct s_141c86590_16 *)sub_141c86590(local_440, 0xc18ccc57, 0);
    v195 = v192->f0x6cc_32;
    if (v195 != v192->f0x6c8_32) {
        v196 = v195;
        v197 = (void *)v192->f0x6d0_64;
    } else {
        v198 = (v195 > 1 ? v195 >> 1 : 1) + v195;
        v197 = (void *)sub_144d9c140(8, (uint64_t)v198 << 3);
        v199 = v192->f0x6cc_32;
        if (v199 != 0) {
            memcpy(v197, v192->f0x6d0_64, (uint64_t)v199 << 3);
        }
        v200 = v192->f0x6d0_64;
        if (v200 != 0) {
            sub_144d9c130(v200);
        }
        v192->f0x6d0_64 = (uint64_t)v197;
        v192->f0x6c8_32 = v198;
        v196 = v192->f0x6cc_32;
    }
    v192->f0x6cc_32 = v196 + 1;
    *(ptr_u *)(v197 + ((uint64_t)(uint32_t)v196 << 3)) = v194;
    sub_1412ec180(47, 0, 0);
    v201 = *(uint64_u *)(v192->f0x40_64 + ((uint64_t)(v192->f0x3c_32 - 1) << 3)) + 232;
    v202 = *(ptr_u *)v201;
    if (v202 != NULL) {
        v203 = v202->f0x60_64;
        if (v203 != 0) {
            ((fn_t)v203)(((uint64_t)v202 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v202, 104);
    }
    v204 = (struct s_141f04cd0_103 *)sub_144f97130(104);
    if (v204 != NULL) {
        v204->f0x50_64 = (uint64_t)sub_143d96170;
        v204->f0x58_64 = (uint64_t)sub_145955790;
        v204->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v201 = v204;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_460 = local_fb0;
    *(ptr_u *)&local_460[8] = (void *)sub_140b1b150;
    *(ptr_u *)&local_460[16] = (void *)sub_145955790;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[208] = sub_141c86590(local_460, 0x1eca2f22, 0);
    v205 = v192->f0x6cc_32;
    if (v205 != v192->f0x6c8_32) {
        v206 = v205;
        v207 = (void *)v192->f0x6d0_64;
    } else {
        v208 = (v205 > 1 ? v205 >> 1 : 1) + v205;
        v207 = (void *)sub_144d9c140(8, (uint64_t)v208 << 3);
        v209 = v192->f0x6cc_32;
        if (v209 != 0) {
            memcpy(v207, v192->f0x6d0_64, (uint64_t)v209 << 3);
        }
        v210 = v192->f0x6d0_64;
        if (v210 != 0) {
            sub_144d9c130(v210);
        }
        v192->f0x6d0_64 = (uint64_t)v207;
        v192->f0x6c8_32 = v208;
        v206 = v192->f0x6cc_32;
    }
    v192->f0x6cc_32 = v206 + 1;
    *(uint64_u *)(v207 + ((uint64_t)(uint32_t)v206 << 3)) = *(uint64_u *)&local_fb0[208];
    sub_1412ec180(151, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(185, 1, 0);
    sub_1412ec180(332, 1, 0);
    *(ptr_u *)local_480 = local_fb0;
    *(ptr_u *)&local_480[8] = (void *)sub_140164470;
    *(ptr_u *)&local_480[16] = (void *)sub_145955790;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[96] = sub_141c86590(local_480, 0x25e4a90a, 0);
    v211 = v192->f0x6cc_32;
    if (v211 != v192->f0x6c8_32) {
        v212 = v211;
        v213 = (void *)v192->f0x6d0_64;
    } else {
        v214 = (v211 > 1 ? v211 >> 1 : 1) + v211;
        v213 = (void *)sub_144d9c140(8, (uint64_t)v214 << 3);
        v215 = v192->f0x6cc_32;
        if (v215 != 0) {
            memcpy(v213, v192->f0x6d0_64, (uint64_t)v215 << 3);
        }
        v216 = v192->f0x6d0_64;
        if (v216 != 0) {
            sub_144d9c130(v216);
        }
        v192->f0x6d0_64 = (uint64_t)v213;
        v192->f0x6c8_32 = v214;
        v212 = v192->f0x6cc_32;
    }
    v217 = *(uint64_u *)&local_fb0[96];
    v192->f0x6cc_32 = v212 + 1;
    *(uint64_u *)(v213 + ((uint64_t)(uint32_t)v212 << 3)) = v217;
    v218 = *(ptr_u *)(v192->f0x40_64 + ((uint64_t)(v192->f0x3c_32 - 1) << 3));
    v219 = (struct s_141f04cd0_106 *)sub_144f2e340(*(uint64_u *)(v218->f0x80_64 + 32), v218->f0x88_32);
    v220 = v219->f0xf08_16;
    v221 = (void *)v219->f0xf00_64;
    if (v220 != v219->f0xf0a_16) {
        v222 = v220;
        v223 = v221;
    } else {
        v223 = (void *)sub_144d9c140(8, ((uint64_t)v220 << 3) + 32);
        if (v220 != 0) {
            memcpy(v223, v221, (uint32_t)v220 << 3);
        }
        if (v221 != NULL) {
            sub_144d9c130(v221);
        }
        v219->f0xf0a_16 = v220 + 4;
        v219->f0xf00_64 = (uint64_t)v223;
        v222 = v219->f0xf08_16;
    }
    v224 = *(uint64_u *)&local_fb0[48];
    v219->f0xf08_16 = v222 + 1;
    *(uint64_u *)(v223 + ((uint64_t)(uint16_t)v222 << 3)) = v224;
    v218->f0xf6_8 = 1;
    sub_1412ec180(170, 1, 0);
    *(ptr_u *)local_4a0 = local_fb0;
    *(ptr_u *)&local_4a0[8] = (void *)sub_140f18690;
    *(ptr_u *)&local_4a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    local_fc0 = sub_141c86590(local_4a0, 0x560d7849, 0);
    v225 = v192->f0x6cc_32;
    if (v225 != v192->f0x6c8_32) {
        v226 = v225;
        v227 = (void *)v192->f0x6d0_64;
    } else {
        v228 = (v225 > 1 ? v225 >> 1 : 1) + v225;
        v227 = (void *)sub_144d9c140(8, (uint64_t)v228 << 3);
        v229 = v192->f0x6cc_32;
        if (v229 != 0) {
            memcpy(v227, v192->f0x6d0_64, (uint64_t)v229 << 3);
        }
        v230 = v192->f0x6d0_64;
        if (v230 != 0) {
            sub_144d9c130(v230);
        }
        v192->f0x6d0_64 = (uint64_t)v227;
        v192->f0x6c8_32 = v228;
        v226 = v192->f0x6cc_32;
    }
    v231 = local_fc0;
    v192->f0x6cc_32 = v226 + 1;
    *(uint64_u *)(v227 + ((uint64_t)(uint32_t)v226 << 3)) = v231;
    v232 = v192->f0x3c_32 - 1;
    v233 = *(ptr_u *)(v192->f0x40_64 + (v232 << 3));
    v234 = (struct s_141f04cd0_109 *)sub_144f2e340(*(uint64_u *)(v233->f0x80_64 + 32), v233->f0x88_32);
    v235 = v234->f0xf08_16;
    v236 = (void *)v234->f0xf00_64;
    if (v235 != v234->f0xf0a_16) {
        v237 = v235;
        v238 = v236;
    } else {
        v238 = (void *)sub_144d9c140(8, ((uint64_t)v235 << 3) + 32);
        if (v235 != 0) {
            memcpy(v238, v236, (uint32_t)v235 << 3);
        }
        if (v236 != NULL) {
            sub_144d9c130(v236);
        }
        v239 = (void *)local_fd0;
        v234->f0xf0a_16 = v235 + 4;
        v234->f0xf00_64 = (uint64_t)v238;
        v237 = v234->f0xf08_16;
        v232 = *(uint32_u *)v239 - 1;
    }
    v240 = (void *)local_fc8;
    v234->f0xf08_16 = v237 + 1;
    *(ptr_u *)(v238 + ((uint64_t)(uint16_t)v237 << 3)) = v194;
    v233->f0xf6_8 = 1;
    v241 = *(ptr_u *)(*(uint64_u *)v240 + (v232 << 3));
    v242 = (struct s_141f04cd0_112 *)sub_144f2e340(*(uint64_u *)(v241->f0x80_64 + 32), v241->f0x88_32);
    v243 = v242->f0xf08_16;
    v244 = (void *)v242->f0xf00_64;
    if (v243 != v242->f0xf0a_16) {
        v245 = v243;
        v246 = v244;
    } else {
        v246 = (void *)sub_144d9c140(8, ((uint64_t)v243 << 3) + 32);
        if (v243 != 0) {
            memcpy(v246, v244, (uint32_t)v243 << 3);
        }
        if (v244 != NULL) {
            sub_144d9c130(v244);
        }
        v242->f0xf0a_16 = v243 + 4;
        v242->f0xf00_64 = (uint64_t)v246;
        v245 = v242->f0xf08_16;
    }
    v247 = *(uint64_u *)&local_fb0[32];
    v242->f0xf08_16 = v245 + 1;
    *(uint64_u *)(v246 + ((uint64_t)(uint16_t)v245 << 3)) = v247;
    v241->f0xf6_8 = 1;
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(90, 1, 0);
    *(ptr_u *)local_4c0 = local_fb0;
    *(ptr_u *)&local_4c0[8] = (void *)sub_1403d0d50;
    *(ptr_u *)&local_4c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    v248 = (struct s_141c86590_16 *)sub_141c86590(local_4c0, 0x830d5d68, 0);
    v249 = (void *)local_fd0;
    v250 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[48] = v248;
    v251 = *(uint32_u *)v249 - 1;
    v252 = *(ptr_u *)(*(uint64_u *)v250 + (v251 << 3));
    v253 = (struct s_141f04cd0_115 *)sub_144f2e340(*(uint64_u *)(v252->f0x80_64 + 32), v252->f0x88_32);
    v254 = v253->f0xf08_16;
    v255 = (void *)v253->f0xf00_64;
    if (v254 != v253->f0xf0a_16) {
        v256 = v254;
        v257 = v255;
    } else {
        v257 = (void *)sub_144d9c140(8, ((uint64_t)v254 << 3) + 32);
        if (v254 != 0) {
            memcpy(v257, v255, (uint32_t)v254 << 3);
        }
        if (v255 != NULL) {
            sub_144d9c130(v255);
        }
        v258 = (void *)local_fd0;
        v253->f0xf0a_16 = v254 + 4;
        v253->f0xf00_64 = (uint64_t)v257;
        v256 = v253->f0xf08_16;
        v251 = *(uint32_u *)v258 - 1;
    }
    v259 = local_fc0;
    v253->f0xf08_16 = v256 + 1;
    *(uint64_u *)(v257 + ((uint64_t)(uint16_t)v256 << 3)) = v259;
    v260 = (void *)local_fc8;
    v252->f0xf6_8 = 1;
    v261 = *(ptr_u *)(*(uint64_u *)v260 + (v251 << 3));
    v262 = (struct s_141f04cd0_118 *)sub_144f2e340(*(uint64_u *)(v261->f0x80_64 + 32), v261->f0x88_32);
    v263 = v262->f0xf08_16;
    v264 = (void *)v262->f0xf00_64;
    if (v263 != v262->f0xf0a_16) {
        v265 = v263;
        v266 = v264;
    } else {
        v266 = (void *)sub_144d9c140(8, ((uint64_t)v263 << 3) + 32);
        if (v263 != 0) {
            memcpy(v266, v264, (uint32_t)v263 << 3);
        }
        if (v264 != NULL) {
            sub_144d9c130(v264);
        }
        v267 = (void *)local_fd0;
        v262->f0xf0a_16 = v263 + 4;
        v262->f0xf00_64 = (uint64_t)v266;
        v265 = v262->f0xf08_16;
        v251 = *(uint32_u *)v267 - 1;
    }
    v268 = *(uint64_u *)&local_fb0[96];
    v262->f0xf08_16 = v265 + 1;
    *(uint64_u *)(v266 + ((uint64_t)(uint16_t)v265 << 3)) = v268;
    v269 = (void *)local_fc8;
    v261->f0xf6_8 = 1;
    v270 = *(ptr_u *)(*(uint64_u *)v269 + (v251 << 3));
    v271 = (struct s_141f04cd0_121 *)sub_144f2e340(*(uint64_u *)(v270->f0x80_64 + 32), v270->f0x88_32);
    v272 = v271->f0xf08_16;
    v273 = (void *)v271->f0xf00_64;
    if (v272 != v271->f0xf0a_16) {
        v274 = v272;
        v275 = v273;
    } else {
        v275 = (void *)sub_144d9c140(8, ((uint64_t)v272 << 3) + 32);
        if (v272 != 0) {
            memcpy(v275, v273, (uint32_t)v272 << 3);
        }
        if (v273 != NULL) {
            sub_144d9c130(v273);
        }
        v271->f0xf0a_16 = v272 + 4;
        v271->f0xf00_64 = (uint64_t)v275;
        v274 = v271->f0xf08_16;
    }
    v271->f0xf08_16 = v274 + 1;
    *(ptr_u *)(v275 + ((uint64_t)(uint16_t)v274 << 3)) = v194;
    v270->f0xf6_8 = 1;
    *(ptr_u *)local_4e0 = local_fb0;
    *(ptr_u *)&local_4e0[8] = (void *)sub_1408dfb60;
    *(ptr_u *)&local_4e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[112] = sub_141c86590(local_4e0, 0xe83a5353, 0);
    *(ptr_u *)local_500 = local_fb0;
    *(ptr_u *)&local_500[8] = (void *)sub_1407fe850;
    *(ptr_u *)&local_500[16] = (void *)sub_145955790;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[40] = sub_141c86590(local_500, 0x4661bc6d, 0);
    v276 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v277 = (struct s_141f04cd0_124 *)sub_144f2e340(*(uint64_u *)(v276->f0x80_64 + 32), v276->f0x88_32);
    v278 = v277->f0xf08_16;
    v279 = (void *)v277->f0xf00_64;
    if (v278 != v277->f0xf0a_16) {
        v280 = v278;
        v281 = v279;
    } else {
        v281 = (void *)sub_144d9c140(8, ((uint64_t)v278 << 3) + 32);
        if (v278 != 0) {
            memcpy(v281, v279, (uint32_t)v278 << 3);
        }
        if (v279 != NULL) {
            sub_144d9c130(v279);
        }
        v277->f0xf0a_16 = v278 + 4;
        v277->f0xf00_64 = (uint64_t)v281;
        v280 = v277->f0xf08_16;
    }
    v282 = *(uint64_u *)&local_fb0[112];
    v277->f0xf08_16 = v280 + 1;
    *(uint64_u *)(v281 + ((uint64_t)(uint16_t)v280 << 3)) = v282;
    v276->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_520 = local_fb0;
    *(ptr_u *)&local_520[8] = (void *)sub_140654c80;
    *(ptr_u *)&local_520[16] = (void *)sub_145955790;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    sub_141c86590(local_520, 0x2aa474ae, 0);
    *(ptr_u *)local_540 = local_fb0;
    *(ptr_u *)&local_540[8] = (void *)sub_140f47c40;
    *(ptr_u *)&local_540[16] = (void *)sub_145955790;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    sub_141c86590(local_540, 0x4cc3d9b6, 0);
    v283 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v284 = *(ptr_u *)v283;
    if (v284 != NULL) {
        v285 = v284->f0x60_64;
        if (v285 != 0) {
            ((fn_t)v285)(((uint64_t)v284 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v284, 104);
    }
    v286 = (struct s_141f04cd0_126 *)sub_144f97130(104);
    if (v286 != NULL) {
        v286->f0x50_64 = (uint64_t)sub_143d95de0;
        v286->f0x58_64 = (uint64_t)sub_145955790;
        v286->f0x60_64 = (uint64_t)sub_140004380;
    }
    v287 = (void *)local_fd0;
    v288 = (void *)local_fc8;
    *(ptr_u *)v283 = v286;
    v289 = *(uint32_u *)v287 - 1;
    v290 = *(ptr_u *)(*(uint64_u *)v288 + (v289 << 3));
    v291 = (struct s_141f04cd0_129 *)sub_144f2e340(*(uint64_u *)(v290->f0x80_64 + 32), v290->f0x88_32);
    v292 = v291->f0xf08_16;
    v293 = (void *)v291->f0xf00_64;
    if (v292 != v291->f0xf0a_16) {
        v294 = v292;
        v295 = v293;
    } else {
        v295 = (void *)sub_144d9c140(8, ((uint64_t)v292 << 3) + 32);
        if (v292 != 0) {
            memcpy(v295, v293, (uint32_t)v292 << 3);
        }
        if (v293 != NULL) {
            sub_144d9c130(v293);
        }
        v296 = (void *)local_fd0;
        v291->f0xf0a_16 = v292 + 4;
        v291->f0xf00_64 = (uint64_t)v295;
        v294 = v291->f0xf08_16;
        v289 = *(uint32_u *)v296 - 1;
    }
    v297 = *(uint64_u *)&local_fb0[80];
    v291->f0xf08_16 = v294 + 1;
    *(uint64_u *)(v295 + ((uint64_t)(uint16_t)v294 << 3)) = v297;
    v298 = (void *)local_fc8;
    v290->f0xf6_8 = 1;
    v299 = *(ptr_u *)(*(uint64_u *)v298 + (v289 << 3));
    v300 = (struct s_141f04cd0_132 *)sub_144f2e340(*(uint64_u *)(v299->f0x80_64 + 32), v299->f0x88_32);
    v301 = v300->f0xf08_16;
    v302 = (void *)v300->f0xf00_64;
    if (v301 != v300->f0xf0a_16) {
        v303 = v301;
        v304 = v302;
    } else {
        v304 = (void *)sub_144d9c140(8, ((uint64_t)v301 << 3) + 32);
        if (v301 != 0) {
            memcpy(v304, v302, (uint32_t)v301 << 3);
        }
        if (v302 != NULL) {
            sub_144d9c130(v302);
        }
        v305 = (void *)local_fd0;
        v300->f0xf0a_16 = v301 + 4;
        v300->f0xf00_64 = (uint64_t)v304;
        v303 = v300->f0xf08_16;
        v289 = *(uint32_u *)v305 - 1;
    }
    v306 = *(uint64_u *)&local_fb0[32];
    v300->f0xf08_16 = v303 + 1;
    *(uint64_u *)(v304 + ((uint64_t)(uint16_t)v303 << 3)) = v306;
    v307 = (void *)local_fc8;
    v299->f0xf6_8 = 1;
    v308 = *(ptr_u *)(*(uint64_u *)v307 + (v289 << 3));
    v309 = (struct s_141f04cd0_135 *)sub_144f2e340(*(uint64_u *)(v308->f0x80_64 + 32), v308->f0x88_32);
    v310 = v309->f0xf08_16;
    v311 = (void *)v309->f0xf00_64;
    if (v310 != v309->f0xf0a_16) {
        v312 = v310;
        v313 = v311;
    } else {
        v313 = (void *)sub_144d9c140(8, ((uint64_t)v310 << 3) + 32);
        if (v310 != 0) {
            memcpy(v313, v311, (uint32_t)v310 << 3);
        }
        if (v311 != NULL) {
            sub_144d9c130(v311);
        }
        v314 = (void *)local_fd0;
        v309->f0xf0a_16 = v310 + 4;
        v309->f0xf00_64 = (uint64_t)v313;
        v312 = v309->f0xf08_16;
        v289 = *(uint32_u *)v314 - 1;
    }
    v315 = *(uint64_u *)&local_fb0[72];
    v309->f0xf08_16 = v312 + 1;
    *(uint64_u *)(v313 + ((uint64_t)(uint16_t)v312 << 3)) = v315;
    v316 = (void *)local_fc8;
    v308->f0xf6_8 = 1;
    v317 = *(ptr_u *)(*(uint64_u *)v316 + (v289 << 3));
    v318 = (struct s_141f04cd0_138 *)sub_144f2e340(*(uint64_u *)(v317->f0x80_64 + 32), v317->f0x88_32);
    v319 = v318->f0xf08_16;
    v320 = (void *)v318->f0xf00_64;
    if (v319 != v318->f0xf0a_16) {
        v321 = v319;
        v322 = v320;
    } else {
        v322 = (void *)sub_144d9c140(8, ((uint64_t)v319 << 3) + 32);
        if (v319 != 0) {
            memcpy(v322, v320, (uint32_t)v319 << 3);
        }
        if (v320 != NULL) {
            sub_144d9c130(v320);
        }
        v318->f0xf0a_16 = v319 + 4;
        v318->f0xf00_64 = (uint64_t)v322;
        v321 = v318->f0xf08_16;
    }
    v323 = local_fc0;
    v318->f0xf08_16 = v321 + 1;
    *(uint64_u *)(v322 + ((uint64_t)(uint16_t)v321 << 3)) = v323;
    v317->f0xf6_8 = 1;
    *(ptr_u *)local_560 = local_fb0;
    *(ptr_u *)&local_560[8] = (void *)sub_140193fd0;
    *(ptr_u *)&local_560[16] = (void *)sub_145955790;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[56] = sub_141c86590(local_560, 0xfd8b173, 0);
    sub_1412ec180(70, 0, 0);
    sub_1412ec180(270, 1, 0);
    *(ptr_u *)local_580 = local_fb0;
    *(ptr_u *)&local_580[8] = (void *)sub_143d96180;
    *(ptr_u *)&local_580[16] = (void *)sub_140004380;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[128] = sub_141c86590(local_580, 0xbf4e4412, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(94, 1, 0);
    *(ptr_u *)local_5a0 = local_fb0;
    *(ptr_u *)&local_5a0[8] = (void *)sub_140a31c00;
    *(ptr_u *)&local_5a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[184] = sub_141c86590(local_5a0, 0xa562de7e, 0);
    v324 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v325 = *(ptr_u *)v324;
    if (v325 != NULL) {
        v326 = v325->f0x60_64;
        if (v326 != 0) {
            ((fn_t)v326)(((uint64_t)v325 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v325, 104);
    }
    v327 = (struct s_141f04cd0_140 *)sub_144f97130(104);
    if (v327 != NULL) {
        v327->f0x50_64 = (uint64_t)sub_143d961a0;
        v327->f0x58_64 = (uint64_t)sub_145955790;
        v327->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v324 = v327;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(94, 1, 0);
    sub_1412ec180(111, 1, 0);
    *(uint32_u *)local_ed8 = 7;
    *(ptr_u *)&local_ed8[8] = (void *)v192 + 2712;
    *(ptr_u *)&local_ed8[16] = (void *)sub_1435d34d0;
    *(ptr_u *)local_fb0 = local_ed8;
    *(ptr_u *)&local_fb0[8] = (void *)sub_143d768d0;
    *(ptr_u *)&local_fb0[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_fb0[24] = (void *)sub_140004380;
    v328 = (struct s_141c86590_16 *)sub_141c86590(local_fb0, 0x8ccce2c4, 0);
    v329 = v192->f0xad8_64;
    v330 = (void *)(((uint64_t)v192 + 2727) & 0xfffffffffffffff0);
    if (v329 != 0) {
        ((fn_t)v329)(v330);
    }
    if (v330 != NULL) {
        *(ptr_u *)v330 = local_ed8;
        *(ptr_u *)(v330 + 8) = (void *)sub_143d961b0;
        *(ptr_u *)(v330 + 16) = (void *)sub_145955790;
        *(ptr_u *)(v330 + 24) = (void *)sub_140004380;
    }
    v192->f0xac8_64 = (uint64_t)sub_145129810;
    v192->f0xad0_64 = (uint64_t)sub_1403a85f0;
    v192->f0xad8_64 = (uint64_t)sub_140004380;
    v192->f0xb40_64 = sub_1412ec210();
    v192->f0xb48_64 = (uint64_t)v328;
    *(uint8_t *)(*(uint64_u *)(v192->f0x40_64 + ((uint64_t)(v192->f0x3c_32 - 1) << 3)) + 115) = 1;
    sub_1412ec180(26, 1, 0);
    *(uint32_u *)local_ed8 = 7;
    *(ptr_u *)&local_ed8[8] = (void *)v192 + 2904;
    *(ptr_u *)&local_ed8[16] = (void *)sub_140bdb960;
    *(ptr_u *)local_fb0 = local_ed8;
    *(ptr_u *)&local_fb0[8] = (void *)sub_143d768d0;
    *(ptr_u *)&local_fb0[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_fb0[24] = (void *)sub_140004380;
    v331 = (struct s_141c86590_16 *)sub_141c86590(local_fb0, 0xa52182a9, 0);
    v332 = v192->f0xb98_64;
    v333 = (void *)(((uint64_t)v192 + 2919) & 0xfffffffffffffff0);
    if (v332 != 0) {
        ((fn_t)v332)(v333);
    }
    if (v333 != NULL) {
        *(ptr_u *)v333 = local_ed8;
        *(ptr_u *)(v333 + 8) = (void *)sub_143d961c0;
        *(ptr_u *)(v333 + 16) = (void *)sub_145955790;
        *(ptr_u *)(v333 + 24) = (void *)sub_140004380;
    }
    v192->f0xb88_64 = (uint64_t)sub_145129810;
    v192->f0xb90_64 = (uint64_t)sub_1403a85f0;
    v192->f0xb98_64 = (uint64_t)sub_140004380;
    v192->f0xc00_64 = sub_1412ec210();
    v192->f0xc08_64 = (uint64_t)v331;
    *(uint8_t *)(*(uint64_u *)(v192->f0x40_64 + ((uint64_t)(v192->f0x3c_32 - 1) << 3)) + 115) = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_5c0 = local_fb0;
    *(ptr_u *)&local_5c0[8] = (void *)sub_140b87cd0;
    *(ptr_u *)&local_5c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ed8[56] = sub_141c86590(local_5c0, 0xf82c7ead, 0);
    v334 = *(ptr_u *)(v192->f0x40_64 + ((uint64_t)(v192->f0x3c_32 - 1) << 3));
    v335 = (struct s_141f04cd0_145 *)sub_144f2e340(*(uint64_u *)(v334->f0x80_64 + 32), v334->f0x88_32);
    v336 = v335->f0xf08_16;
    v337 = (void *)v335->f0xf00_64;
    if (v336 != v335->f0xf0a_16) {
        v338 = v336;
        v339 = v337;
    } else {
        v339 = (void *)sub_144d9c140(8, ((uint64_t)v336 << 3) + 32);
        if (v336 != 0) {
            memcpy(v339, v337, (uint32_t)v336 << 3);
        }
        if (v337 != NULL) {
            sub_144d9c130(v337);
        }
        v335->f0xf0a_16 = v336 + 4;
        v335->f0xf00_64 = (uint64_t)v339;
        v338 = v335->f0xf08_16;
    }
    *(ptr_u *)&local_fb0[160] = v328;
    v335->f0xf08_16 = v338 + 1;
    *(ptr_u *)(v339 + ((uint64_t)(uint16_t)v338 << 3)) = v328;
    v334->f0xf6_8 = 1;
    *(ptr_u *)local_5e0 = local_fb0;
    *(ptr_u *)&local_5e0[8] = (void *)sub_143d961d0;
    *(ptr_u *)&local_5e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[120] = sub_141c86590(local_5e0, 0xe6dd66a3, 0);
    *(ptr_u *)local_600 = local_fb0;
    *(ptr_u *)&local_600[8] = (void *)sub_143d961e0;
    *(ptr_u *)&local_600[16] = (void *)sub_140004380;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    v340 = (struct s_141c86590_16 *)sub_141c86590(local_600, 0x351847a8, 0);
    v341 = *(uint32_u *)local_fd0 - 1;
    v342 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v341 << 3));
    v343 = (struct s_141f04cd0_148 *)sub_144f2e340(*(uint64_u *)(v342->f0x80_64 + 32), v342->f0x88_32);
    v344 = v343->f0xf08_16;
    v345 = (void *)v343->f0xf00_64;
    if (v344 != v343->f0xf0a_16) {
        v346 = v344;
        v347 = v345;
    } else {
        v347 = (void *)sub_144d9c140(8, ((uint64_t)v344 << 3) + 32);
        if (v344 != 0) {
            memcpy(v347, v345, (uint32_t)v344 << 3);
        }
        if (v345 != NULL) {
            sub_144d9c130(v345);
        }
        v348 = (void *)local_fd0;
        v343->f0xf0a_16 = v344 + 4;
        v343->f0xf00_64 = (uint64_t)v347;
        v346 = v343->f0xf08_16;
        v341 = *(uint32_u *)v348 - 1;
    }
    v349 = *(uint64_u *)&local_fb0[112];
    v343->f0xf08_16 = v346 + 1;
    *(uint64_u *)(v347 + ((uint64_t)(uint16_t)v346 << 3)) = v349;
    v350 = (void *)local_fc8;
    v342->f0xf6_8 = 1;
    v351 = *(ptr_u *)(*(uint64_u *)v350 + (v341 << 3));
    v352 = (struct s_141f04cd0_151 *)sub_144f2e340(*(uint64_u *)(v351->f0x80_64 + 32), v351->f0x88_32);
    v353 = v352->f0xf08_16;
    v354 = (void *)v352->f0xf00_64;
    if (v353 != v352->f0xf0a_16) {
        v355 = v353;
        v356 = v354;
    } else {
        v356 = (void *)sub_144d9c140(8, ((uint64_t)v353 << 3) + 32);
        if (v353 != 0) {
            memcpy(v356, v354, (uint32_t)v353 << 3);
        }
        if (v354 != NULL) {
            sub_144d9c130(v354);
        }
        v357 = (void *)local_fd0;
        v352->f0xf0a_16 = v353 + 4;
        v352->f0xf00_64 = (uint64_t)v356;
        v355 = v352->f0xf08_16;
        v341 = *(uint32_u *)v357 - 1;
    }
    v358 = *(uint64_u *)&local_fb0[88];
    v352->f0xf08_16 = v355 + 1;
    *(uint64_u *)(v356 + ((uint64_t)(uint16_t)v355 << 3)) = v358;
    v359 = (void *)local_fc8;
    v351->f0xf6_8 = 1;
    v360 = *(ptr_u *)(*(uint64_u *)v359 + (v341 << 3));
    v361 = (struct s_141f04cd0_154 *)sub_144f2e340(*(uint64_u *)(v360->f0x80_64 + 32), v360->f0x88_32);
    v362 = v361->f0xf08_16;
    v363 = (void *)v361->f0xf00_64;
    if (v362 != v361->f0xf0a_16) {
        v364 = v362;
        v365 = v363;
    } else {
        v365 = (void *)sub_144d9c140(8, ((uint64_t)v362 << 3) + 32);
        if (v362 != 0) {
            memcpy(v365, v363, (uint32_t)v362 << 3);
        }
        if (v363 != NULL) {
            sub_144d9c130(v363);
        }
        v366 = (void *)local_fd0;
        v361->f0xf0a_16 = v362 + 4;
        v361->f0xf00_64 = (uint64_t)v365;
        v364 = v361->f0xf08_16;
        v341 = *(uint32_u *)v366 - 1;
    }
    v367 = *(uint64_u *)&local_fb0[56];
    v361->f0xf08_16 = v364 + 1;
    *(uint64_u *)(v365 + ((uint64_t)(uint16_t)v364 << 3)) = v367;
    v368 = (void *)local_fc8;
    v360->f0xf6_8 = 1;
    v369 = *(ptr_u *)(*(uint64_u *)v368 + (v341 << 3));
    v370 = (struct s_141f04cd0_157 *)sub_144f2e340(*(uint64_u *)(v369->f0x80_64 + 32), v369->f0x88_32);
    v371 = v370->f0xf08_16;
    v372 = (void *)v370->f0xf00_64;
    if (v371 != v370->f0xf0a_16) {
        v373 = v371;
        v374 = v372;
    } else {
        v374 = (void *)sub_144d9c140(8, ((uint64_t)v371 << 3) + 32);
        if (v371 != 0) {
            memcpy(v374, v372, (uint32_t)v371 << 3);
        }
        if (v372 != NULL) {
            sub_144d9c130(v372);
        }
        v375 = (void *)local_fd0;
        v370->f0xf0a_16 = v371 + 4;
        v370->f0xf00_64 = (uint64_t)v374;
        v373 = v370->f0xf08_16;
        v341 = *(uint32_u *)v375 - 1;
    }
    v376 = *(uint64_u *)&local_fb0[192];
    v370->f0xf08_16 = v373 + 1;
    *(uint64_u *)(v374 + ((uint64_t)(uint16_t)v373 << 3)) = v376;
    v377 = (void *)local_fc8;
    v369->f0xf6_8 = 1;
    v378 = *(ptr_u *)(*(uint64_u *)v377 + (v341 << 3));
    v379 = (struct s_141f04cd0_160 *)sub_144f2e340(*(uint64_u *)(v378->f0x80_64 + 32), v378->f0x88_32);
    v380 = v379->f0xf08_16;
    v381 = (void *)v379->f0xf00_64;
    if (v380 != v379->f0xf0a_16) {
        v382 = v380;
        v383 = v381;
    } else {
        v383 = (void *)sub_144d9c140(8, ((uint64_t)v380 << 3) + 32);
        if (v380 != 0) {
            memcpy(v383, v381, (uint32_t)v380 << 3);
        }
        if (v381 != NULL) {
            sub_144d9c130(v381);
        }
        v384 = (void *)local_fd0;
        v379->f0xf0a_16 = v380 + 4;
        v379->f0xf00_64 = (uint64_t)v383;
        v382 = v379->f0xf08_16;
        v341 = *(uint32_u *)v384 - 1;
    }
    v385 = *(uint64_u *)&local_fb0[96];
    v379->f0xf08_16 = v382 + 1;
    *(uint64_u *)(v383 + ((uint64_t)(uint16_t)v382 << 3)) = v385;
    v386 = (void *)local_fc8;
    v378->f0xf6_8 = 1;
    v387 = *(ptr_u *)(*(uint64_u *)v386 + (v341 << 3));
    v388 = (struct s_141f04cd0_163 *)sub_144f2e340(*(uint64_u *)(v387->f0x80_64 + 32), v387->f0x88_32);
    v389 = v388->f0xf08_16;
    v390 = (void *)v388->f0xf00_64;
    if (v389 != v388->f0xf0a_16) {
        v391 = v389;
        v392 = v390;
    } else {
        v392 = (void *)sub_144d9c140(8, ((uint64_t)v389 << 3) + 32);
        if (v389 != 0) {
            memcpy(v392, v390, (uint32_t)v389 << 3);
        }
        if (v390 != NULL) {
            sub_144d9c130(v390);
        }
        v393 = (void *)local_fd0;
        v388->f0xf0a_16 = v389 + 4;
        v388->f0xf00_64 = (uint64_t)v392;
        v391 = v388->f0xf08_16;
        v341 = *(uint32_u *)v393 - 1;
    }
    v394 = *(uint64_u *)&local_fb0[136];
    v388->f0xf08_16 = v391 + 1;
    *(uint64_u *)(v392 + ((uint64_t)(uint16_t)v391 << 3)) = v394;
    v395 = (void *)local_fc8;
    v387->f0xf6_8 = 1;
    v396 = *(ptr_u *)(*(uint64_u *)v395 + (v341 << 3));
    v397 = (struct s_141f04cd0_166 *)sub_144f2e340(*(uint64_u *)(v396->f0x80_64 + 32), v396->f0x88_32);
    v398 = v397->f0xf08_16;
    v399 = (void *)v397->f0xf00_64;
    if (v398 != v397->f0xf0a_16) {
        v400 = v398;
        v401 = v399;
    } else {
        v401 = (void *)sub_144d9c140(8, ((uint64_t)v398 << 3) + 32);
        if (v398 != 0) {
            memcpy(v401, v399, (uint32_t)v398 << 3);
        }
        if (v399 != NULL) {
            sub_144d9c130(v399);
        }
        v402 = (void *)local_fd0;
        v397->f0xf0a_16 = v398 + 4;
        v397->f0xf00_64 = (uint64_t)v401;
        v400 = v397->f0xf08_16;
        v341 = *(uint32_u *)v402 - 1;
    }
    v403 = *(uint64_u *)&local_fb0[64];
    v397->f0xf08_16 = v400 + 1;
    *(uint64_u *)(v401 + ((uint64_t)(uint16_t)v400 << 3)) = v403;
    v404 = (void *)local_fc8;
    v396->f0xf6_8 = 1;
    v405 = *(ptr_u *)(*(uint64_u *)v404 + (v341 << 3));
    v406 = (struct s_141f04cd0_169 *)sub_144f2e340(*(uint64_u *)(v405->f0x80_64 + 32), v405->f0x88_32);
    v407 = v406->f0xf08_16;
    v408 = (void *)v406->f0xf00_64;
    if (v407 != v406->f0xf0a_16) {
        v409 = v407;
        v410 = v408;
    } else {
        v410 = (void *)sub_144d9c140(8, ((uint64_t)v407 << 3) + 32);
        if (v407 != 0) {
            memcpy(v410, v408, (uint32_t)v407 << 3);
        }
        if (v408 != NULL) {
            sub_144d9c130(v408);
        }
        v411 = (void *)local_fd0;
        v406->f0xf0a_16 = v407 + 4;
        v406->f0xf00_64 = (uint64_t)v410;
        v409 = v406->f0xf08_16;
        v341 = *(uint32_u *)v411 - 1;
    }
    v412 = *(uint64_u *)&local_fb0[104];
    v406->f0xf08_16 = v409 + 1;
    *(uint64_u *)(v410 + ((uint64_t)(uint16_t)v409 << 3)) = v412;
    v413 = (void *)local_fc8;
    v405->f0xf6_8 = 1;
    v414 = *(ptr_u *)(*(uint64_u *)v413 + (v341 << 3));
    v415 = (struct s_141f04cd0_172 *)sub_144f2e340(*(uint64_u *)(v414->f0x80_64 + 32), v414->f0x88_32);
    v416 = v415->f0xf08_16;
    v417 = (void *)v415->f0xf00_64;
    if (v416 != v415->f0xf0a_16) {
        v418 = v416;
        v419 = v417;
    } else {
        v419 = (void *)sub_144d9c140(8, ((uint64_t)v416 << 3) + 32);
        if (v416 != 0) {
            memcpy(v419, v417, (uint32_t)v416 << 3);
        }
        if (v417 != NULL) {
            sub_144d9c130(v417);
        }
        v420 = (void *)local_fd0;
        v415->f0xf0a_16 = v416 + 4;
        v415->f0xf00_64 = (uint64_t)v419;
        v418 = v415->f0xf08_16;
        v341 = *(uint32_u *)v420 - 1;
    }
    v421 = *(uint64_u *)&local_fb0[48];
    v415->f0xf08_16 = v418 + 1;
    *(uint64_u *)(v419 + ((uint64_t)(uint16_t)v418 << 3)) = v421;
    v422 = (void *)local_fc8;
    v414->f0xf6_8 = 1;
    v423 = *(ptr_u *)(*(uint64_u *)v422 + (v341 << 3));
    v424 = (struct s_141f04cd0_175 *)sub_144f2e340(*(uint64_u *)(v423->f0x80_64 + 32), v423->f0x88_32);
    v425 = v424->f0xf08_16;
    v426 = (void *)v424->f0xf00_64;
    if (v425 != v424->f0xf0a_16) {
        v427 = v425;
        v428 = v426;
    } else {
        v428 = (void *)sub_144d9c140(8, ((uint64_t)v425 << 3) + 32);
        if (v425 != 0) {
            memcpy(v428, v426, (uint32_t)v425 << 3);
        }
        if (v426 != NULL) {
            sub_144d9c130(v426);
        }
        v429 = (void *)local_fd0;
        v424->f0xf0a_16 = v425 + 4;
        v424->f0xf00_64 = (uint64_t)v428;
        v427 = v424->f0xf08_16;
        v341 = *(uint32_u *)v429 - 1;
    }
    v430 = *(uint64_u *)&local_fb0[40];
    v424->f0xf08_16 = v427 + 1;
    *(uint64_u *)(v428 + ((uint64_t)(uint16_t)v427 << 3)) = v430;
    v431 = (void *)local_fc8;
    v423->f0xf6_8 = 1;
    v432 = *(ptr_u *)(*(uint64_u *)v431 + (v341 << 3));
    v433 = (struct s_141f04cd0_178 *)sub_144f2e340(*(uint64_u *)(v432->f0x80_64 + 32), v432->f0x88_32);
    v434 = v433->f0xf08_16;
    v435 = (void *)v433->f0xf00_64;
    if (v434 != v433->f0xf0a_16) {
        v436 = v434;
        v437 = v435;
    } else {
        v437 = (void *)sub_144d9c140(8, ((uint64_t)v434 << 3) + 32);
        if (v434 != 0) {
            memcpy(v437, v435, (uint32_t)v434 << 3);
        }
        if (v435 != NULL) {
            sub_144d9c130(v435);
        }
        v438 = (void *)local_fd0;
        v433->f0xf0a_16 = v434 + 4;
        v433->f0xf00_64 = (uint64_t)v437;
        v436 = v433->f0xf08_16;
        v341 = *(uint32_u *)v438 - 1;
    }
    v439 = *(uint64_u *)&local_fb0[208];
    v433->f0xf08_16 = v436 + 1;
    *(uint64_u *)(v437 + ((uint64_t)(uint16_t)v436 << 3)) = v439;
    v440 = (void *)local_fc8;
    v432->f0xf6_8 = 1;
    v441 = *(ptr_u *)(*(uint64_u *)v440 + (v341 << 3));
    v442 = (struct s_141f04cd0_181 *)sub_144f2e340(*(uint64_u *)(v441->f0x80_64 + 32), v441->f0x88_32);
    v443 = v442->f0xf08_16;
    v444 = (void *)v442->f0xf00_64;
    if (v443 != v442->f0xf0a_16) {
        v445 = v443;
        v446 = v444;
    } else {
        v446 = (void *)sub_144d9c140(8, ((uint64_t)v443 << 3) + 32);
        if (v443 != 0) {
            memcpy(v446, v444, (uint32_t)v443 << 3);
        }
        if (v444 != NULL) {
            sub_144d9c130(v444);
        }
        v447 = (void *)local_fd0;
        v442->f0xf0a_16 = v443 + 4;
        v442->f0xf00_64 = (uint64_t)v446;
        v445 = v442->f0xf08_16;
        v341 = *(uint32_u *)v447 - 1;
    }
    v448 = *(uint64_u *)&local_fb0[120];
    v442->f0xf08_16 = v445 + 1;
    *(uint64_u *)(v446 + ((uint64_t)(uint16_t)v445 << 3)) = v448;
    v449 = (void *)local_fc8;
    v441->f0xf6_8 = 1;
    v450 = *(ptr_u *)(*(uint64_u *)v449 + (v341 << 3));
    v451 = (struct s_141f04cd0_184 *)sub_144f2e340(*(uint64_u *)(v450->f0x80_64 + 32), v450->f0x88_32);
    v452 = v451->f0xf08_16;
    v453 = (void *)v451->f0xf00_64;
    if (v452 != v451->f0xf0a_16) {
        v454 = v452;
        v455 = v453;
    } else {
        v455 = (void *)sub_144d9c140(8, ((uint64_t)v452 << 3) + 32);
        if (v452 != 0) {
            memcpy(v455, v453, (uint32_t)v452 << 3);
        }
        if (v453 != NULL) {
            sub_144d9c130(v453);
        }
        v456 = (void *)local_fd0;
        v451->f0xf0a_16 = v452 + 4;
        v451->f0xf00_64 = (uint64_t)v455;
        v454 = v451->f0xf08_16;
        v341 = *(uint32_u *)v456 - 1;
    }
    v457 = local_fc0;
    v451->f0xf08_16 = v454 + 1;
    *(uint64_u *)(v455 + ((uint64_t)(uint16_t)v454 << 3)) = v457;
    v458 = (void *)local_fc8;
    v450->f0xf6_8 = 1;
    v459 = *(ptr_u *)(*(uint64_u *)v458 + (v341 << 3));
    v460 = (struct s_141f04cd0_187 *)sub_144f2e340(*(uint64_u *)(v459->f0x80_64 + 32), v459->f0x88_32);
    v461 = v460->f0xf08_16;
    v462 = (void *)v460->f0xf00_64;
    if (v461 != v460->f0xf0a_16) {
        v463 = v461;
        v464 = v462;
    } else {
        v464 = (void *)sub_144d9c140(8, ((uint64_t)v461 << 3) + 32);
        if (v461 != 0) {
            memcpy(v464, v462, (uint32_t)v461 << 3);
        }
        if (v462 != NULL) {
            sub_144d9c130(v462);
        }
        v460->f0xf0a_16 = v461 + 4;
        v460->f0xf00_64 = (uint64_t)v464;
        v463 = v460->f0xf08_16;
    }
    v465 = *(uint64_u *)&local_fb0[184];
    v460->f0xf08_16 = v463 + 1;
    *(uint64_u *)(v464 + ((uint64_t)(uint16_t)v463 << 3)) = v465;
    v459->f0xf6_8 = 1;
    *(ptr_u *)local_620 = local_fb0;
    *(ptr_u *)&local_620[8] = (void *)sub_143d96200;
    *(ptr_u *)&local_620[16] = (void *)sub_145955790;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[168] = sub_141c86590(local_620, 0xd1d7a9f3, 0);
    v466 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v467 = (struct s_141f04cd0_190 *)sub_144f2e340(*(uint64_u *)(v466->f0x80_64 + 32), v466->f0x88_32);
    v468 = v467->f0xf08_16;
    v469 = (void *)v467->f0xf00_64;
    if (v468 != v467->f0xf0a_16) {
        v470 = v468;
        v471 = v469;
    } else {
        v471 = (void *)sub_144d9c140(8, ((uint64_t)v468 << 3) + 32);
        if (v468 != 0) {
            memcpy(v471, v469, (uint32_t)v468 << 3);
        }
        if (v469 != NULL) {
            sub_144d9c130(v469);
        }
        v467->f0xf0a_16 = v468 + 4;
        v467->f0xf00_64 = (uint64_t)v471;
        v470 = v467->f0xf08_16;
    }
    v472 = *(uint64_u *)&local_fb0[80];
    v467->f0xf08_16 = v470 + 1;
    *(uint64_u *)(v471 + ((uint64_t)(uint16_t)v470 << 3)) = v472;
    v466->f0xf6_8 = 1;
    *(ptr_u *)local_640 = local_fb0;
    *(ptr_u *)&local_640[8] = (void *)sub_143d96210;
    *(ptr_u *)&local_640[16] = (void *)sub_140004380;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    v473 = (struct s_141c86590_16 *)sub_141c86590(local_640, 0x75c4824a, 0);
    v474 = (void *)local_fd0;
    v475 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[136] = v473;
    v476 = *(uint32_u *)v474 - 1;
    v477 = *(ptr_u *)(*(uint64_u *)v475 + (v476 << 3));
    v478 = (struct s_141f04cd0_193 *)sub_144f2e340(*(uint64_u *)(v477->f0x80_64 + 32), v477->f0x88_32);
    v479 = v478->f0xf08_16;
    v480 = (void *)v478->f0xf00_64;
    if (v479 != v478->f0xf0a_16) {
        v481 = v479;
        v482 = v480;
    } else {
        v482 = (void *)sub_144d9c140(8, ((uint64_t)v479 << 3) + 32);
        if (v479 != 0) {
            memcpy(v482, v480, (uint32_t)v479 << 3);
        }
        if (v480 != NULL) {
            sub_144d9c130(v480);
        }
        v483 = (void *)local_fd0;
        v478->f0xf0a_16 = v479 + 4;
        v478->f0xf00_64 = (uint64_t)v482;
        v481 = v478->f0xf08_16;
        v476 = *(uint32_u *)v483 - 1;
    }
    v484 = (void *)local_fc8;
    v478->f0xf08_16 = v481 + 1;
    *(ptr_u *)(v482 + ((uint64_t)(uint16_t)v481 << 3)) = v340;
    v477->f0xf6_8 = 1;
    v485 = *(ptr_u *)(*(uint64_u *)v484 + (v476 << 3));
    v486 = (struct s_141f04cd0_196 *)sub_144f2e340(*(uint64_u *)(v485->f0x80_64 + 32), v485->f0x88_32);
    v487 = v486->f0xf08_16;
    v488 = (void *)v486->f0xf00_64;
    if (v487 != v486->f0xf0a_16) {
        v489 = v487;
        v490 = v488;
    } else {
        v490 = (void *)sub_144d9c140(8, ((uint64_t)v487 << 3) + 32);
        if (v487 != 0) {
            memcpy(v490, v488, (uint32_t)v487 << 3);
        }
        if (v488 != NULL) {
            sub_144d9c130(v488);
        }
        v486->f0xf0a_16 = v487 + 4;
        v486->f0xf00_64 = (uint64_t)v490;
        v489 = v486->f0xf08_16;
    }
    v491 = *(uint64_u *)&local_fb0[56];
    v486->f0xf08_16 = v489 + 1;
    *(uint64_u *)(v490 + ((uint64_t)(uint16_t)v489 << 3)) = v491;
    v485->f0xf6_8 = 1;
    sub_1412ec180(70, 0, 0);
    v492 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v493 = *(ptr_u *)v492;
    if (v493 != NULL) {
        v494 = v493->f0x60_64;
        if (v494 != 0) {
            ((fn_t)v494)(((uint64_t)v493 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v493, 104);
    }
    v495 = (struct s_141f04cd0_198 *)sub_144f97130(104);
    if (v495 != NULL) {
        v495->f0x50_64 = (uint64_t)sub_143d96220;
        v495->f0x58_64 = (uint64_t)sub_140004380;
        v495->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v492 = v495;
    *(ptr_u *)local_660 = local_fb0;
    *(ptr_u *)&local_660[8] = (void *)sub_140dcbdc0;
    *(ptr_u *)&local_660[16] = (void *)sub_145955790;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[64] = sub_141c86590(local_660, 0x22fa512b, 0);
    v496 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v497 = (struct s_141f04cd0_201 *)sub_144f2e340(*(uint64_u *)(v496->f0x80_64 + 32), v496->f0x88_32);
    v498 = v497->f0xf08_16;
    v499 = (void *)v497->f0xf00_64;
    if (v498 != v497->f0xf0a_16) {
        v500 = v498;
        v501 = v499;
    } else {
        v501 = (void *)sub_144d9c140(8, ((uint64_t)v498 << 3) + 32);
        if (v498 != 0) {
            memcpy(v501, v499, (uint32_t)v498 << 3);
        }
        if (v499 != NULL) {
            sub_144d9c130(v499);
        }
        v497->f0xf0a_16 = v498 + 4;
        v497->f0xf00_64 = (uint64_t)v501;
        v500 = v497->f0xf08_16;
    }
    v497->f0xf08_16 = v500 + 1;
    *(ptr_u *)(v501 + ((uint64_t)(uint16_t)v500 << 3)) = v340;
    v496->f0xf6_8 = 1;
    sub_1412ec180(47, 1, 0);
    *(ptr_u *)local_680 = local_fb0;
    *(ptr_u *)&local_680[8] = (void *)sub_140d9ff90;
    *(ptr_u *)&local_680[16] = (void *)sub_145955790;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[40] = sub_141c86590(local_680, 0x369a7569, 0);
    v502 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v503 = (struct s_141f04cd0_204 *)sub_144f2e340(*(uint64_u *)(v502->f0x80_64 + 32), v502->f0x88_32);
    v504 = v503->f0xf08_16;
    v505 = (void *)v503->f0xf00_64;
    if (v504 != v503->f0xf0a_16) {
        v506 = v504;
        v507 = v505;
    } else {
        v507 = (void *)sub_144d9c140(8, ((uint64_t)v504 << 3) + 32);
        if (v504 != 0) {
            memcpy(v507, v505, (uint32_t)v504 << 3);
        }
        if (v505 != NULL) {
            sub_144d9c130(v505);
        }
        v503->f0xf0a_16 = v504 + 4;
        v503->f0xf00_64 = (uint64_t)v507;
        v506 = v503->f0xf08_16;
    }
    v508 = *(uint64_u *)&local_fb0[64];
    v503->f0xf08_16 = v506 + 1;
    *(uint64_u *)(v507 + ((uint64_t)(uint16_t)v506 << 3)) = v508;
    v502->f0xf6_8 = 1;
    *(ptr_u *)local_6a0 = local_fb0;
    *(ptr_u *)&local_6a0[8] = (void *)sub_143d96230;
    *(ptr_u *)&local_6a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    v509 = (struct s_141c86590_16 *)sub_141c86590(local_6a0, 0x93e986f1, 0);
    v510 = (void *)local_fd0;
    v511 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[48] = v509;
    v512 = *(uint32_u *)v510 - 1;
    v513 = *(ptr_u *)(*(uint64_u *)v511 + (v512 << 3));
    v514 = (struct s_141f04cd0_207 *)sub_144f2e340(*(uint64_u *)(v513->f0x80_64 + 32), v513->f0x88_32);
    v515 = v514->f0xf08_16;
    v516 = (void *)v514->f0xf00_64;
    if (v515 != v514->f0xf0a_16) {
        v517 = v515;
        v518 = v516;
    } else {
        v518 = (void *)sub_144d9c140(8, ((uint64_t)v515 << 3) + 32);
        if (v515 != 0) {
            memcpy(v518, v516, (uint32_t)v515 << 3);
        }
        if (v516 != NULL) {
            sub_144d9c130(v516);
        }
        v519 = (void *)local_fd0;
        v514->f0xf0a_16 = v515 + 4;
        v514->f0xf00_64 = (uint64_t)v518;
        v517 = v514->f0xf08_16;
        v512 = *(uint32_u *)v519 - 1;
    }
    v520 = (void *)local_fc8;
    v514->f0xf08_16 = v517 + 1;
    *(ptr_u *)(v518 + ((uint64_t)(uint16_t)v517 << 3)) = v340;
    v513->f0xf6_8 = 1;
    v521 = *(ptr_u *)(*(uint64_u *)v520 + (v512 << 3));
    v522 = (struct s_141f04cd0_210 *)sub_144f2e340(*(uint64_u *)(v521->f0x80_64 + 32), v521->f0x88_32);
    v523 = v522->f0xf08_16;
    v524 = (void *)v522->f0xf00_64;
    if (v523 != v522->f0xf0a_16) {
        v525 = v523;
        v526 = v524;
        v527 = (struct class_146546c60 *)local_fb8;
    } else {
        v526 = (void *)sub_144d9c140(8, ((uint64_t)v523 << 3) + 32);
        v527 = (struct class_146546c60 *)local_fb8;
        if (v523 != 0) {
            memcpy(v526, v524, (uint32_t)v523 << 3);
        }
        if (v524 != NULL) {
            sub_144d9c130(v524);
        }
        v522->f0xf0a_16 = v523 + 4;
        v522->f0xf00_64 = (uint64_t)v526;
        v525 = v522->f0xf08_16;
    }
    v528 = *(uint64_u *)&local_fb0[40];
    v522->f0xf08_16 = v525 + 1;
    *(uint64_u *)(v526 + ((uint64_t)(uint16_t)v525 << 3)) = v528;
    v521->f0xf6_8 = 1;
    sub_1412ec180(114, 0, 0);
    sub_1412ec180(218, 0, 0);
    sub_1412ec180(254, 0, 0);
    sub_1412ec180(170, 0, 0);
    sub_1412ec180(319, 0, 0);
    sub_1412ec180(325, 0, 0);
    sub_1412ec180(185, 0, 0);
    sub_1412ec180(347, 0, 1);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(5, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(89, 1, 0);
    sub_1412ec180(93, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(111, 1, 0);
    sub_1412ec180(118, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(145, 1, 0);
    sub_1412ec180(160, 1, 0);
    sub_1412ec180(161, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(193, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(198, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(200, 1, 0);
    sub_1412ec180(204, 1, 0);
    sub_1412ec180(208, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(274, 1, 0);
    sub_1412ec180(295, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(169, 1, 0);
    sub_1412ec180(176, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(314, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(uint32_u *)local_ed8 = 7;
    *(ptr_u *)local_fb0 = local_ed8;
    *(ptr_u *)&local_fb0[8] = (void *)sub_143d964b0;
    *(ptr_u *)&local_fb0[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_ed8[8] = (void *)v527 + 3096;
    *(ptr_u *)&local_fb0[24] = (void *)sub_140004380;
    v529 = (struct s_141c86590_16 *)sub_141c86590(local_fb0, 0xbab431be, 0);
    v530 = v527->f0xc58_64;
    v531 = (void *)(((uint64_t)v527 + 3111) & 0xfffffffffffffff0);
    if (v530 != 0) {
        ((fn_t)v530)(v531);
    }
    if (v531 != NULL) {
        *(ptr_u *)v531 = local_ed8;
        *(ptr_u *)(v531 + 8) = (void *)sub_143d96500;
        *(ptr_u *)(v531 + 16) = (void *)sub_145955790;
        *(ptr_u *)(v531 + 24) = (void *)sub_140004380;
    }
    v527->f0xc48_64 = (uint64_t)sub_145129810;
    v527->f0xc50_64 = (uint64_t)sub_1403a85f0;
    v527->f0xc58_64 = (uint64_t)sub_140004380;
    v527->f0xcc0_64 = sub_1412ec210();
    v527->f0xcc8_64 = (uint64_t)v529;
    sub_1412ec180(218, 1, 0);
    v532 = v527->f0x3c_32 - 1;
    v533 = *(ptr_u *)(v527->f0x40_64 + (v532 << 3));
    v533->f0x73_8 = 0;
    v534 = (struct s_141f04cd0_213 *)sub_144f2e340(*(uint64_u *)(v533->f0x80_64 + 32), v533->f0x88_32);
    v535 = v534->f0xf08_16;
    v536 = (void *)v534->f0xf00_64;
    if (v535 != v534->f0xf0a_16) {
        v537 = v535;
        v538 = v536;
    } else {
        v538 = (void *)sub_144d9c140(8, ((uint64_t)v535 << 3) + 32);
        if (v535 != 0) {
            memcpy(v538, v536, (uint32_t)v535 << 3);
        }
        if (v536 != NULL) {
            sub_144d9c130(v536);
        }
        v539 = (void *)local_fd0;
        v534->f0xf0a_16 = v535 + 4;
        v534->f0xf00_64 = (uint64_t)v538;
        v537 = v534->f0xf08_16;
        v532 = *(uint32_u *)v539 - 1;
    }
    v540 = *(uint64_u *)&local_fb0[48];
    v534->f0xf08_16 = v537 + 1;
    *(uint64_u *)(v538 + ((uint64_t)(uint16_t)v537 << 3)) = v540;
    v541 = (void *)local_fc8;
    v533->f0xf6_8 = 1;
    v542 = *(uint64_u *)(*(uint64_u *)v541 + (v532 << 3)) + 232;
    v543 = *(ptr_u *)v542;
    if (v543 != NULL) {
        v544 = v543->f0x60_64;
        if (v544 != 0) {
            ((fn_t)v544)(((uint64_t)v543 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v543, 104);
    }
    v545 = (struct s_141f04cd0_215 *)sub_144f97130(104);
    if (v545 != NULL) {
        v545->f0x50_64 = (uint64_t)sub_143d75240;
        v545->f0x58_64 = (uint64_t)sub_145955790;
        v545->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v542 = v545;
    *(ptr_u *)local_6c0 = local_fb0;
    *(ptr_u *)&local_6c0[8] = (void *)sub_140500740;
    *(ptr_u *)&local_6c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6c0[24] = (void *)sub_140004380;
    v546 = (struct s_141c86590_16 *)sub_141c86590(local_6c0, 0xf6363bea, 0);
    v547 = *(uint32_u *)local_fd0 - 1;
    v548 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v547 << 3));
    v549 = (struct s_141f04cd0_218 *)sub_144f2e340(*(uint64_u *)(v548->f0x80_64 + 32), v548->f0x88_32);
    v550 = v549->f0xf08_16;
    v551 = (void *)v549->f0xf00_64;
    if (v550 != v549->f0xf0a_16) {
        v552 = v550;
        v553 = v551;
    } else {
        v553 = (void *)sub_144d9c140(8, ((uint64_t)v550 << 3) + 32);
        if (v550 != 0) {
            memcpy(v553, v551, (uint32_t)v550 << 3);
        }
        if (v551 != NULL) {
            sub_144d9c130(v551);
        }
        v554 = (void *)local_fd0;
        v549->f0xf0a_16 = v550 + 4;
        v549->f0xf00_64 = (uint64_t)v553;
        v552 = v549->f0xf08_16;
        v547 = *(uint32_u *)v554 - 1;
    }
    v555 = *(uint64_u *)&local_fb0[64];
    v549->f0xf08_16 = v552 + 1;
    *(uint64_u *)(v553 + ((uint64_t)(uint16_t)v552 << 3)) = v555;
    v556 = (void *)local_fc8;
    v548->f0xf6_8 = 1;
    v557 = *(ptr_u *)(*(uint64_u *)v556 + (v547 << 3));
    v558 = (struct s_141f04cd0_221 *)sub_144f2e340(*(uint64_u *)(v557->f0x80_64 + 32), v557->f0x88_32);
    v559 = v558->f0xf08_16;
    v560 = (void *)v558->f0xf00_64;
    if (v559 != v558->f0xf0a_16) {
        v561 = v559;
        v562 = v560;
    } else {
        v562 = (void *)sub_144d9c140(8, ((uint64_t)v559 << 3) + 32);
        if (v559 != 0) {
            memcpy(v562, v560, (uint32_t)v559 << 3);
        }
        if (v560 != NULL) {
            sub_144d9c130(v560);
        }
        v558->f0xf0a_16 = v559 + 4;
        v558->f0xf00_64 = (uint64_t)v562;
        v561 = v558->f0xf08_16;
    }
    v563 = *(uint64_u *)&local_fb0[48];
    v558->f0xf08_16 = v561 + 1;
    *(uint64_u *)(v562 + ((uint64_t)(uint16_t)v561 << 3)) = v563;
    v557->f0xf6_8 = 1;
    sub_1412ec180(254, 0, 0);
    sub_1412ec180(347, 0, 1);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(93, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(145, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(200, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(170, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(319, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_6e0 = local_fb0;
    *(ptr_u *)&local_6e0[8] = (void *)sub_143d96510;
    *(ptr_u *)&local_6e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6e0[24] = (void *)sub_140004380;
    sub_141c86590(local_6e0, 0xd078dda5, 0);
    v564 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v565 = *(ptr_u *)v564;
    if (v565 != NULL) {
        v566 = v565->f0x60_64;
        if (v566 != 0) {
            ((fn_t)v566)(((uint64_t)v565 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v565, 104);
    }
    v567 = (struct s_141f04cd0_223 *)sub_144f97130(104);
    if (v567 != NULL) {
        v567->f0x50_64 = (uint64_t)sub_143d96520;
        v567->f0x58_64 = (uint64_t)sub_140004380;
        v567->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v564 = v567;
    v568 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v569 = (struct s_141f04cd0_226 *)sub_144f2e340(*(uint64_u *)(v568->f0x80_64 + 32), v568->f0x88_32);
    v570 = v569->f0xf08_16;
    v571 = (void *)v569->f0xf00_64;
    if (v570 != v569->f0xf0a_16) {
        v572 = v570;
        v573 = v571;
    } else {
        v573 = (void *)sub_144d9c140(8, ((uint64_t)v570 << 3) + 32);
        if (v570 != 0) {
            memcpy(v573, v571, (uint32_t)v570 << 3);
        }
        if (v571 != NULL) {
            sub_144d9c130(v571);
        }
        v569->f0xf0a_16 = v570 + 4;
        v569->f0xf00_64 = (uint64_t)v573;
        v572 = v569->f0xf08_16;
    }
    v569->f0xf08_16 = v572 + 1;
    *(ptr_u *)(v573 + ((uint64_t)(uint16_t)v572 << 3)) = v546;
    v568->f0xf6_8 = 1;
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(137, 0, 0);
    sub_1412ec180(161, 0, 0);
    sub_1412ec180(122, 0, 0);
    sub_1412ec180(172, 0, 0);
    sub_1412ec180(337, 0, 0);
    *(ptr_u *)local_700 = local_fb0;
    *(ptr_u *)&local_700[8] = (void *)sub_143d96550;
    *(ptr_u *)&local_700[16] = (void *)sub_140004380;
    *(ptr_u *)&local_700[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[184] = sub_141c86590(local_700, 0xd1e58ade, 0);
    v574 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v575 = *(ptr_u *)v574;
    if (v575 != NULL) {
        v576 = v575->f0x60_64;
        if (v576 != 0) {
            ((fn_t)v576)(((uint64_t)v575 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v575, 104);
    }
    v577 = (struct s_141f04cd0_228 *)sub_144f97130(104);
    if (v577 != NULL) {
        v577->f0x50_64 = (uint64_t)sub_143d96560;
        v577->f0x58_64 = (uint64_t)sub_145955790;
        v577->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v574 = v577;
    v578 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v579 = (struct s_141f04cd0_231 *)sub_144f2e340(*(uint64_u *)(v578->f0x80_64 + 32), v578->f0x88_32);
    v580 = v579->f0xf08_16;
    v581 = (void *)v579->f0xf00_64;
    if (v580 != v579->f0xf0a_16) {
        v582 = v580;
        v583 = v581;
    } else {
        v583 = (void *)sub_144d9c140(8, ((uint64_t)v580 << 3) + 32);
        if (v580 != 0) {
            memcpy(v583, v581, (uint32_t)v580 << 3);
        }
        if (v581 != NULL) {
            sub_144d9c130(v581);
        }
        v579->f0xf0a_16 = v580 + 4;
        v579->f0xf00_64 = (uint64_t)v583;
        v582 = v579->f0xf08_16;
    }
    v579->f0xf08_16 = v582 + 1;
    *(ptr_u *)(v583 + ((uint64_t)(uint16_t)v582 << 3)) = v546;
    v578->f0xf6_8 = 1;
    *(ptr_u *)local_720 = local_fb0;
    *(ptr_u *)&local_720[8] = (void *)sub_141354aa0;
    *(ptr_u *)&local_720[16] = (void *)sub_145955790;
    *(ptr_u *)&local_720[24] = (void *)sub_140004380;
    sub_141c86590(local_720, 0x4c3a5a3b, 0);
    v584 = *(uint32_u *)local_fd0 - 1;
    v585 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v584 << 3));
    v586 = (struct s_141f04cd0_234 *)sub_144f2e340(*(uint64_u *)(v585->f0x80_64 + 32), v585->f0x88_32);
    v587 = v586->f0xf08_16;
    v588 = (void *)v586->f0xf00_64;
    if (v587 != v586->f0xf0a_16) {
        v589 = v587;
        v590 = v588;
    } else {
        v590 = (void *)sub_144d9c140(8, ((uint64_t)v587 << 3) + 32);
        if (v587 != 0) {
            memcpy(v590, v588, (uint32_t)v587 << 3);
        }
        if (v588 != NULL) {
            sub_144d9c130(v588);
        }
        v591 = (void *)local_fd0;
        v586->f0xf0a_16 = v587 + 4;
        v586->f0xf00_64 = (uint64_t)v590;
        v589 = v586->f0xf08_16;
        v584 = *(uint32_u *)v591 - 1;
    }
    v592 = *(uint64_u *)&local_fb0[48];
    v586->f0xf08_16 = v589 + 1;
    *(uint64_u *)(v590 + ((uint64_t)(uint16_t)v589 << 3)) = v592;
    v593 = (void *)local_fc8;
    v585->f0xf6_8 = 1;
    v594 = *(ptr_u *)(*(uint64_u *)v593 + (v584 << 3));
    v595 = (struct s_141f04cd0_237 *)sub_144f2e340(*(uint64_u *)(v594->f0x80_64 + 32), v594->f0x88_32);
    v596 = v595->f0xf08_16;
    v597 = (void *)v595->f0xf00_64;
    if (v596 != v595->f0xf0a_16) {
        v598 = v596;
        v599 = v597;
    } else {
        v599 = (void *)sub_144d9c140(8, ((uint64_t)v596 << 3) + 32);
        if (v596 != 0) {
            memcpy(v599, v597, (uint32_t)v596 << 3);
        }
        if (v597 != NULL) {
            sub_144d9c130(v597);
        }
        v600 = (void *)local_fd0;
        v595->f0xf0a_16 = v596 + 4;
        v595->f0xf00_64 = (uint64_t)v599;
        v598 = v595->f0xf08_16;
        v584 = *(uint32_u *)v600 - 1;
    }
    v601 = *(uint64_u *)&local_fb0[136];
    v595->f0xf08_16 = v598 + 1;
    *(uint64_u *)(v599 + ((uint64_t)(uint16_t)v598 << 3)) = v601;
    v602 = (void *)local_fc8;
    v594->f0xf6_8 = 1;
    v603 = *(ptr_u *)(*(uint64_u *)v602 + (v584 << 3));
    v604 = (struct s_141f04cd0_240 *)sub_144f2e340(*(uint64_u *)(v603->f0x80_64 + 32), v603->f0x88_32);
    v605 = v604->f0xf08_16;
    v606 = (void *)v604->f0xf00_64;
    if (v605 != v604->f0xf0a_16) {
        v607 = v605;
        v608 = v606;
    } else {
        v608 = (void *)sub_144d9c140(8, ((uint64_t)v605 << 3) + 32);
        if (v605 != 0) {
            memcpy(v608, v606, (uint32_t)v605 << 3);
        }
        if (v606 != NULL) {
            sub_144d9c130(v606);
        }
        v604->f0xf0a_16 = v605 + 4;
        v604->f0xf00_64 = (uint64_t)v608;
        v607 = v604->f0xf08_16;
    }
    v604->f0xf08_16 = v607 + 1;
    *(ptr_u *)(v608 + ((uint64_t)(uint16_t)v607 << 3)) = v546;
    v603->f0xf6_8 = 1;
    *(ptr_u *)local_740 = local_fb0;
    *(ptr_u *)&local_740[8] = (void *)sub_1404b7950;
    *(ptr_u *)&local_740[16] = (void *)sub_145955790;
    *(ptr_u *)&local_740[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ed8[64] = sub_141c86590(local_740, 0xf8ead8e2, 0);
    v609 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v610 = (struct s_141f04cd0_243 *)sub_144f2e340(*(uint64_u *)(v609->f0x80_64 + 32), v609->f0x88_32);
    v611 = v610->f0xf08_16;
    v612 = (void *)v610->f0xf00_64;
    if (v611 != v610->f0xf0a_16) {
        v613 = v611;
        v614 = v612;
    } else {
        v614 = (void *)sub_144d9c140(8, ((uint64_t)v611 << 3) + 32);
        if (v611 != 0) {
            memcpy(v614, v612, (uint32_t)v611 << 3);
        }
        if (v612 != NULL) {
            sub_144d9c130(v612);
        }
        v610->f0xf0a_16 = v611 + 4;
        v610->f0xf00_64 = (uint64_t)v614;
        v613 = v610->f0xf08_16;
    }
    v615 = *(uint64_u *)&local_fb0[32];
    v610->f0xf08_16 = v613 + 1;
    *(uint64_u *)(v614 + ((uint64_t)(uint16_t)v613 << 3)) = v615;
    v609->f0xf6_8 = 1;
    *(ptr_u *)local_760 = local_fb0;
    *(ptr_u *)&local_760[8] = (void *)sub_140dd7ef0;
    *(ptr_u *)&local_760[16] = (void *)sub_145955790;
    *(ptr_u *)&local_760[24] = (void *)sub_140004380;
    v616 = (struct s_141c86590_16 *)sub_141c86590(local_760, 0x54fec537, 0);
    v617 = (void *)local_fd0;
    v618 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[104] = v616;
    v619 = *(uint32_u *)v617 - 1;
    v620 = *(ptr_u *)(*(uint64_u *)v618 + (v619 << 3));
    v621 = (struct s_141f04cd0_246 *)sub_144f2e340(*(uint64_u *)(v620->f0x80_64 + 32), v620->f0x88_32);
    v622 = v621->f0xf08_16;
    v623 = (void *)v621->f0xf00_64;
    if (v622 != v621->f0xf0a_16) {
        v624 = v622;
        v625 = v623;
    } else {
        v625 = (void *)sub_144d9c140(8, ((uint64_t)v622 << 3) + 32);
        if (v622 != 0) {
            memcpy(v625, v623, (uint32_t)v622 << 3);
        }
        if (v623 != NULL) {
            sub_144d9c130(v623);
        }
        v626 = (void *)local_fd0;
        v621->f0xf0a_16 = v622 + 4;
        v621->f0xf00_64 = (uint64_t)v625;
        v624 = v621->f0xf08_16;
        v619 = *(uint32_u *)v626 - 1;
    }
    v627 = (void *)local_fc8;
    v621->f0xf08_16 = v624 + 1;
    *(ptr_u *)(v625 + ((uint64_t)(uint16_t)v624 << 3)) = v546;
    v620->f0xf6_8 = 1;
    v628 = *(ptr_u *)(*(uint64_u *)v627 + (v619 << 3));
    v629 = (struct s_141f04cd0_249 *)sub_144f2e340(*(uint64_u *)(v628->f0x80_64 + 32), v628->f0x88_32);
    v630 = v629->f0xf08_16;
    v631 = (void *)v629->f0xf00_64;
    if (v630 != v629->f0xf0a_16) {
        v632 = v630;
        v633 = v631;
    } else {
        v633 = (void *)sub_144d9c140(8, ((uint64_t)v630 << 3) + 32);
        if (v630 != 0) {
            memcpy(v633, v631, (uint32_t)v630 << 3);
        }
        if (v631 != NULL) {
            sub_144d9c130(v631);
        }
        v629->f0xf0a_16 = v630 + 4;
        v629->f0xf00_64 = (uint64_t)v633;
        v632 = v629->f0xf08_16;
    }
    v634 = local_fc0;
    v629->f0xf08_16 = v632 + 1;
    *(uint64_u *)(v633 + ((uint64_t)(uint16_t)v632 << 3)) = v634;
    v628->f0xf6_8 = 1;
    sub_1412ec180(118, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(274, 1, 0);
    *(ptr_u *)local_780 = local_fb0;
    *(ptr_u *)&local_780[8] = (void *)sub_140b68f10;
    *(ptr_u *)&local_780[16] = (void *)sub_145955790;
    *(ptr_u *)&local_780[24] = (void *)sub_140004380;
    v635 = (struct s_141c86590_16 *)sub_141c86590(local_780, 0x1fef3398, 0);
    v636 = (void *)local_fd0;
    v637 = (void *)local_fc8;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v637 + ((uint64_t)(*(uint32_u *)v636 - 1) << 3)) + 115) = 0;
    *(ptr_u *)local_7a0 = local_fb0;
    *(ptr_u *)&local_7a0[8] = (void *)sub_143d96570;
    *(ptr_u *)&local_7a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[120] = sub_141c86590(local_7a0, 0x8bf49eef, 0);
    v638 = *(ptr_u *)(*(uint64_u *)v637 + ((uint64_t)(*(uint32_u *)v636 - 1) << 3));
    v638->f0x73_8 = 0;
    v639 = (struct s_141f04cd0_253 *)sub_144f2e340(*(uint64_u *)(v638->f0x80_64 + 32), v638->f0x88_32);
    v640 = v639->f0xf08_16;
    v641 = (void *)v639->f0xf00_64;
    *(ptr_u *)&local_fb0[40] = v546;
    if (v640 != v639->f0xf0a_16) {
        v642 = v640;
        v643 = v641;
    } else {
        v643 = (void *)sub_144d9c140(8, ((uint64_t)v640 << 3) + 32);
        if (v640 != 0) {
            memcpy(v643, v641, (uint32_t)v640 << 3);
        }
        if (v641 != NULL) {
            sub_144d9c130(v641);
        }
        v639->f0xf0a_16 = v640 + 4;
        v639->f0xf00_64 = (uint64_t)v643;
        v642 = v639->f0xf08_16;
    }
    v639->f0xf08_16 = v642 + 1;
    *(ptr_u *)(v643 + ((uint64_t)(uint16_t)v642 << 3)) = v635;
    v638->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_7c0 = local_fb0;
    *(ptr_u *)&local_7c0[8] = (void *)sub_140956cc0;
    *(ptr_u *)&local_7c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ed8[40] = sub_141c86590(local_7c0, 0xa3726656, 0);
    v644 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v644->f0x73_8 = 0;
    v645 = (struct s_141f04cd0_256 *)sub_144f2e340(*(uint64_u *)(v644->f0x80_64 + 32), v644->f0x88_32);
    v646 = v645->f0xf08_16;
    v647 = (void *)v645->f0xf00_64;
    if (v646 != v645->f0xf0a_16) {
        v648 = v646;
        v649 = v647;
    } else {
        v649 = (void *)sub_144d9c140(8, ((uint64_t)v646 << 3) + 32);
        if (v646 != 0) {
            memcpy(v649, v647, (uint32_t)v646 << 3);
        }
        if (v647 != NULL) {
            sub_144d9c130(v647);
        }
        v645->f0xf0a_16 = v646 + 4;
        v645->f0xf00_64 = (uint64_t)v649;
        v648 = v645->f0xf08_16;
    }
    v645->f0xf08_16 = v648 + 1;
    *(ptr_u *)(v649 + ((uint64_t)(uint16_t)v648 << 3)) = v635;
    v644->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_7e0 = local_fb0;
    *(ptr_u *)&local_7e0[8] = (void *)sub_140b39720;
    *(ptr_u *)&local_7e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7e0[24] = (void *)sub_140004380;
    local_fc0 = sub_141c86590(local_7e0, 0x4394a4db, 0);
    v650 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v650->f0x73_8 = 0;
    v651 = (struct s_141f04cd0_259 *)sub_144f2e340(*(uint64_u *)(v650->f0x80_64 + 32), v650->f0x88_32);
    v652 = v651->f0xf08_16;
    v653 = (void *)v651->f0xf00_64;
    if (v652 != v651->f0xf0a_16) {
        v654 = v652;
        v655 = v653;
    } else {
        v655 = (void *)sub_144d9c140(8, ((uint64_t)v652 << 3) + 32);
        if (v652 != 0) {
            memcpy(v655, v653, (uint32_t)v652 << 3);
        }
        if (v653 != NULL) {
            sub_144d9c130(v653);
        }
        v651->f0xf0a_16 = v652 + 4;
        v651->f0xf00_64 = (uint64_t)v655;
        v654 = v651->f0xf08_16;
    }
    v651->f0xf08_16 = v654 + 1;
    *(ptr_u *)(v655 + ((uint64_t)(uint16_t)v654 << 3)) = v635;
    v650->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_800 = local_fb0;
    *(ptr_u *)&local_800[8] = (void *)sub_143d96580;
    *(ptr_u *)&local_800[16] = (void *)sub_145955790;
    *(ptr_u *)&local_800[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ed8[24] = sub_1421c3a50(7, local_800, (void *)v527 + 3288, 0x3db2ce60);
    v656 = *(ptr_u *)(v527->f0x40_64 + ((uint64_t)(v527->f0x3c_32 - 1) << 3));
    v656->f0x73_8 = 0;
    v657 = (struct s_141f04cd0_262 *)sub_144f2e340(*(uint64_u *)(v656->f0x80_64 + 32), v656->f0x88_32);
    v658 = v657->f0xf08_16;
    v659 = (void *)v657->f0xf00_64;
    if (v658 != v657->f0xf0a_16) {
        v660 = v658;
        v661 = v659;
    } else {
        v661 = (void *)sub_144d9c140(8, ((uint64_t)v658 << 3) + 32);
        if (v658 != 0) {
            memcpy(v661, v659, (uint32_t)v658 << 3);
        }
        if (v659 != NULL) {
            sub_144d9c130(v659);
        }
        v657->f0xf0a_16 = v658 + 4;
        v657->f0xf00_64 = (uint64_t)v661;
        v660 = v657->f0xf08_16;
        v527 = (struct class_146546c60 *)local_fb8;
    }
    v657->f0xf08_16 = v660 + 1;
    *(ptr_u *)(v661 + ((uint64_t)(uint16_t)v660 << 3)) = v635;
    v656->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_fb0 = v527;
    *(ptr_u *)local_820 = local_fb0;
    *(ptr_u *)&local_820[8] = (void *)sub_143d96590;
    *(ptr_u *)&local_820[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_820[24] = (void *)sub_140004380;
    v662 = (struct s_141c86590_16 *)sub_141c86590(local_820, 0x5b9ed21f, 0);
    v663 = (void *)v527->f0x40_64;
    v664 = v527->f0x3c_32 - 1;
    *(uint8_t *)(*(uint64_u *)(v663 + (v664 << 3)) + 115) = 0;
    v665 = v527->f0xdd8_64;
    if (v665 != 0) {
        ((fn_t)v665)(((uint64_t)v527 + 3495) & 0xfffffffffffffff0);
        v663 = (void *)v527->f0x40_64;
        v664 = v527->f0x3c_32 - 1;
    }
    v527->f0xdc8_64 = (uint64_t)sub_143d965f0;
    v527->f0xdd0_64 = (uint64_t)sub_1422b2820;
    v527->f0xdd8_64 = (uint64_t)sub_140004380;
    v527->f0xe40_64 = sub_1412ec210();
    v527->f0xe48_64 = (uint64_t)v662;
    *(ptr_u *)&local_ed8[32] = v662;
    v666 = *(ptr_u *)(v663 + (v664 << 3));
    v667 = (struct s_141f04cd0_266 *)sub_144f2e340(*(uint64_u *)(v666->f0x80_64 + 32), v666->f0x88_32);
    v668 = v667->f0xf08_16;
    v669 = (void *)v667->f0xf00_64;
    if (v668 != v667->f0xf0a_16) {
        v670 = v668;
        v671 = v669;
    } else {
        v671 = (void *)sub_144d9c140(8, ((uint64_t)v668 << 3) + 32);
        if (v668 != 0) {
            memcpy(v671, v669, (uint32_t)v668 << 3);
        }
        if (v669 != NULL) {
            sub_144d9c130(v669);
        }
        v667->f0xf0a_16 = v668 + 4;
        v667->f0xf00_64 = (uint64_t)v671;
        v670 = v667->f0xf08_16;
    }
    v667->f0xf08_16 = v670 + 1;
    v672 = (struct class_146546c60 *)local_fb8;
    *(ptr_u *)(v671 + ((uint64_t)(uint16_t)v670 << 3)) = v635;
    v666->f0xf6_8 = 1;
    *(ptr_u *)local_840 = local_fb0;
    *(ptr_u *)&local_840[8] = (void *)sub_143d96600;
    *(ptr_u *)&local_840[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_840[24] = (void *)sub_140004380;
    *(ptr_u *)local_fb0 = v672;
    v673 = (struct s_141c86590_16 *)sub_141c86590(local_840, 0x35d09bd7, 0);
    v674 = *(ptr_u *)(v672->f0x40_64 + ((uint64_t)(v672->f0x3c_32 - 1) << 3));
    v674->f0x73_8 = 0;
    v675 = (struct s_141f04cd0_268 *)v674->f0xe8_64;
    if (v675 != NULL) {
        v676 = v675->f0x60_64;
        if (v676 != 0) {
            ((fn_t)v676)(((uint64_t)v675 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v675, 104);
    }
    v677 = (struct s_141f04cd0_268 *)sub_144f97130(104);
    if (v677 != NULL) {
        v677->f0x50_64 = (uint64_t)sub_143d96660;
        v677->f0x58_64 = (uint64_t)sub_145955790;
        v677->f0x60_64 = (uint64_t)sub_140004380;
    }
    v674->f0xe8_64 = (uint64_t)v677;
    v678 = v672->f0xe98_64;
    if (v678 != 0) {
        ((fn_t)v678)(((uint64_t)v672 + 3687) & 0xfffffffffffffff0);
    }
    v672->f0xe88_64 = (uint64_t)sub_143d96680;
    v672->f0xe90_64 = (uint64_t)sub_1422b2820;
    v672->f0xe98_64 = (uint64_t)sub_140004380;
    v672->f0xf00_64 = sub_1412ec210();
    v672->f0xf08_64 = (uint64_t)v673;
    v679 = *(ptr_u *)(v672->f0x40_64 + ((uint64_t)(v672->f0x3c_32 - 1) << 3));
    v680 = (struct s_141f04cd0_271 *)sub_144f2e340(*(uint64_u *)(v679->f0x80_64 + 32), v679->f0x88_32);
    v681 = v680->f0xf08_16;
    v682 = (void *)v680->f0xf00_64;
    if (v681 != v680->f0xf0a_16) {
        v683 = v681;
        v684 = v682;
    } else {
        v684 = (void *)sub_144d9c140(8, ((uint64_t)v681 << 3) + 32);
        if (v681 != 0) {
            memcpy(v684, v682, (uint32_t)v681 << 3);
        }
        if (v682 != NULL) {
            sub_144d9c130(v682);
        }
        v680->f0xf0a_16 = v681 + 4;
        v680->f0xf00_64 = (uint64_t)v684;
        v683 = v680->f0xf08_16;
    }
    v680->f0xf08_16 = v683 + 1;
    *(ptr_u *)(v684 + ((uint64_t)(uint16_t)v683 << 3)) = v635;
    v679->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_860 = local_fb0;
    *(ptr_u *)&local_860[8] = (void *)sub_143d96690;
    *(ptr_u *)&local_860[16] = (void *)sub_140004380;
    *(ptr_u *)&local_860[24] = (void *)sub_140004380;
    v685 = (struct s_141c86590_16 *)sub_141c86590(local_860, 0x7059aef7, 0);
    v686 = (void *)local_fd0;
    v687 = (void *)local_fc8;
    *(ptr_u *)&local_ed8[48] = v685;
    v688 = *(uint32_u *)v686 - 1;
    v689 = *(ptr_u *)(*(uint64_u *)v687 + (v688 << 3));
    v689->f0x73_8 = 0;
    v690 = (struct s_141f04cd0_274 *)sub_144f2e340(*(uint64_u *)(v689->f0x80_64 + 32), v689->f0x88_32);
    v691 = v690->f0xf08_16;
    v692 = (void *)v690->f0xf00_64;
    if (v691 != v690->f0xf0a_16) {
        v693 = v691;
        v694 = v692;
    } else {
        v694 = (void *)sub_144d9c140(8, ((uint64_t)v691 << 3) + 32);
        if (v691 != 0) {
            memcpy(v694, v692, (uint32_t)v691 << 3);
        }
        if (v692 != NULL) {
            sub_144d9c130(v692);
        }
        v695 = (void *)local_fd0;
        v690->f0xf0a_16 = v691 + 4;
        v690->f0xf00_64 = (uint64_t)v694;
        v693 = v690->f0xf08_16;
        v688 = *(uint32_u *)v695 - 1;
    }
    v696 = *(uint64_u *)&local_fb0[120];
    v690->f0xf08_16 = v693 + 1;
    *(uint64_u *)(v694 + ((uint64_t)(uint16_t)v693 << 3)) = v696;
    v697 = (void *)local_fc8;
    v689->f0xf6_8 = 1;
    v698 = *(ptr_u *)(*(uint64_u *)v697 + (v688 << 3));
    v699 = (struct s_141f04cd0_277 *)sub_144f2e340(*(uint64_u *)(v698->f0x80_64 + 32), v698->f0x88_32);
    v700 = v699->f0xf08_16;
    v701 = (void *)v699->f0xf00_64;
    if (v700 != v699->f0xf0a_16) {
        v702 = v700;
        v703 = v701;
    } else {
        v703 = (void *)sub_144d9c140(8, ((uint64_t)v700 << 3) + 32);
        if (v700 != 0) {
            memcpy(v703, v701, (uint32_t)v700 << 3);
        }
        if (v701 != NULL) {
            sub_144d9c130(v701);
        }
        v704 = (void *)local_fd0;
        v699->f0xf0a_16 = v700 + 4;
        v699->f0xf00_64 = (uint64_t)v703;
        v702 = v699->f0xf08_16;
        v688 = *(uint32_u *)v704 - 1;
    }
    v705 = *(uint64_u *)&local_ed8[40];
    v699->f0xf08_16 = v702 + 1;
    *(uint64_u *)(v703 + ((uint64_t)(uint16_t)v702 << 3)) = v705;
    v706 = (void *)local_fc8;
    v698->f0xf6_8 = 1;
    v707 = *(ptr_u *)(*(uint64_u *)v706 + (v688 << 3));
    v708 = (struct s_141f04cd0_280 *)sub_144f2e340(*(uint64_u *)(v707->f0x80_64 + 32), v707->f0x88_32);
    v709 = v708->f0xf08_16;
    v710 = (void *)v708->f0xf00_64;
    if (v709 != v708->f0xf0a_16) {
        v711 = v709;
        v712 = v710;
    } else {
        v712 = (void *)sub_144d9c140(8, ((uint64_t)v709 << 3) + 32);
        if (v709 != 0) {
            memcpy(v712, v710, (uint32_t)v709 << 3);
        }
        if (v710 != NULL) {
            sub_144d9c130(v710);
        }
        v713 = (void *)local_fd0;
        v708->f0xf0a_16 = v709 + 4;
        v708->f0xf00_64 = (uint64_t)v712;
        v711 = v708->f0xf08_16;
        v688 = *(uint32_u *)v713 - 1;
    }
    v714 = *(uint64_u *)&local_ed8[24];
    v708->f0xf08_16 = v711 + 1;
    *(uint64_u *)(v712 + ((uint64_t)(uint16_t)v711 << 3)) = v714;
    v715 = (void *)local_fc8;
    v707->f0xf6_8 = 1;
    v716 = *(ptr_u *)(*(uint64_u *)v715 + (v688 << 3));
    v717 = (struct s_141f04cd0_283 *)sub_144f2e340(*(uint64_u *)(v716->f0x80_64 + 32), v716->f0x88_32);
    v718 = v717->f0xf08_16;
    v719 = (void *)v717->f0xf00_64;
    if (v718 != v717->f0xf0a_16) {
        v720 = v718;
        v721 = v719;
        v722 = (struct class_146546c60 *)local_fb8;
    } else {
        v721 = (void *)sub_144d9c140(8, ((uint64_t)v718 << 3) + 32);
        v722 = (struct class_146546c60 *)local_fb8;
        if (v718 != 0) {
            memcpy(v721, v719, (uint32_t)v718 << 3);
        }
        if (v719 != NULL) {
            sub_144d9c130(v719);
        }
        v723 = (void *)local_fd0;
        v717->f0xf0a_16 = v718 + 4;
        v717->f0xf00_64 = (uint64_t)v721;
        v720 = v717->f0xf08_16;
        v688 = *(uint32_u *)v723 - 1;
    }
    v724 = local_fc0;
    v717->f0xf08_16 = v720 + 1;
    *(uint64_u *)(v721 + ((uint64_t)(uint16_t)v720 << 3)) = v724;
    v725 = (void *)local_fc8;
    v716->f0xf6_8 = 1;
    v726 = *(ptr_u *)(*(uint64_u *)v725 + (v688 << 3));
    v727 = (struct s_141f04cd0_286 *)sub_144f2e340(*(uint64_u *)(v726->f0x80_64 + 32), v726->f0x88_32);
    v728 = v727->f0xf08_16;
    v729 = (void *)v727->f0xf00_64;
    if (v728 != v727->f0xf0a_16) {
        v730 = v728;
        v731 = v729;
    } else {
        v731 = (void *)sub_144d9c140(8, ((uint64_t)v728 << 3) + 32);
        if (v728 != 0) {
            memcpy(v731, v729, (uint32_t)v728 << 3);
        }
        if (v729 != NULL) {
            sub_144d9c130(v729);
        }
        v732 = (void *)local_fd0;
        v727->f0xf0a_16 = v728 + 4;
        v727->f0xf00_64 = (uint64_t)v731;
        v730 = v727->f0xf08_16;
        v688 = *(uint32_u *)v732 - 1;
    }
    v733 = *(uint64_u *)&local_ed8[32];
    v727->f0xf08_16 = v730 + 1;
    *(uint64_u *)(v731 + ((uint64_t)(uint16_t)v730 << 3)) = v733;
    v734 = (void *)local_fc8;
    v726->f0xf6_8 = 1;
    v735 = *(ptr_u *)(*(uint64_u *)v734 + (v688 << 3));
    v736 = (struct s_141f04cd0_289 *)sub_144f2e340(*(uint64_u *)(v735->f0x80_64 + 32), v735->f0x88_32);
    v737 = v736->f0xf08_16;
    v738 = (void *)v736->f0xf00_64;
    if (v737 != v736->f0xf0a_16) {
        v739 = v737;
        v740 = v738;
    } else {
        v740 = (void *)sub_144d9c140(8, ((uint64_t)v737 << 3) + 32);
        if (v737 != 0) {
            memcpy(v740, v738, (uint32_t)v737 << 3);
        }
        if (v738 != NULL) {
            sub_144d9c130(v738);
        }
        v736->f0xf0a_16 = v737 + 4;
        v736->f0xf00_64 = (uint64_t)v740;
        v739 = v736->f0xf08_16;
    }
    v736->f0xf08_16 = v739 + 1;
    *(ptr_u *)(v740 + ((uint64_t)(uint16_t)v739 << 3)) = v673;
    v735->f0xf6_8 = 1;
    *(ptr_u *)local_880 = local_fb0;
    *(ptr_u *)&local_880[8] = (void *)sub_1407decb0;
    *(ptr_u *)&local_880[16] = (void *)sub_145955790;
    *(ptr_u *)&local_880[24] = (void *)sub_140004380;
    v741 = (struct s_141c86590_16 *)sub_141c86590(local_880, 0x7ca6569f, 0);
    v742 = (void *)local_fd0;
    v743 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[120] = v741;
    v744 = *(uint32_u *)v742;
    v745 = v744 - 1;
    v746 = *(ptr_u *)(*(uint64_u *)v743 + (v745 << 3));
    v747 = (struct s_141f04cd0_292 *)sub_144f2e340(*(uint64_u *)(v746->f0x80_64 + 32), v746->f0x88_32);
    v748 = v747->f0xf08_16;
    v749 = (void *)v747->f0xf00_64;
    if (v748 != v747->f0xf0a_16) {
        v750 = v748;
        v751 = v749;
        v752 = v744;
    } else {
        v751 = (void *)sub_144d9c140(8, ((uint64_t)v748 << 3) + 32);
        if (v748 != 0) {
            memcpy(v751, v749, (uint32_t)v748 << 3);
        }
        if (v749 != NULL) {
            sub_144d9c130(v749);
        }
        v753 = (void *)local_fd0;
        v747->f0xf0a_16 = v748 + 4;
        v747->f0xf00_64 = (uint64_t)v751;
        v754 = *(uint32_u *)v753;
        v750 = v747->f0xf08_16;
        v745 = v754 - 1;
        v752 = v754;
    }
    v755 = *(uint64_u *)&local_fb0[160];
    v747->f0xf08_16 = v750 + 1;
    *(uint64_u *)(v751 + ((uint64_t)(uint16_t)v750 << 3)) = v755;
    v756 = (void *)local_fc8;
    v746->f0xf6_8 = 1;
    v757 = *(ptr_u *)(*(uint64_u *)v756 + (v745 << 3));
    v758 = (struct s_141f04cd0_295 *)sub_144f2e340(*(uint64_u *)(v757->f0x80_64 + 32), v757->f0x88_32);
    v759 = v758->f0xf08_16;
    v760 = (void *)v758->f0xf00_64;
    if (v759 != v758->f0xf0a_16) {
        v761 = v759;
        v762 = v760;
    } else {
        v762 = (void *)sub_144d9c140(8, ((uint64_t)v759 << 3) + 32);
        if (v759 != 0) {
            memcpy(v762, v760, (uint32_t)v759 << 3);
        }
        if (v760 != NULL) {
            sub_144d9c130(v760);
        }
        v763 = (void *)local_fd0;
        v758->f0xf0a_16 = v759 + 4;
        v758->f0xf00_64 = (uint64_t)v762;
        v764 = *(uint32_u *)v763;
        v761 = v758->f0xf08_16;
        v745 = v764 - 1;
        v752 = v764;
    }
    v765 = *(uint64_u *)&local_ed8[56];
    v758->f0xf08_16 = v761 + 1;
    *(uint64_u *)(v762 + ((uint64_t)(uint16_t)v761 << 3)) = v765;
    v766 = (void *)local_fc8;
    v757->f0xf6_8 = 1;
    v767 = *(ptr_u *)(*(uint64_u *)v766 + (v745 << 3));
    v768 = (struct s_141f04cd0_298 *)sub_144f2e340(*(uint64_u *)(v767->f0x80_64 + 32), v767->f0x88_32);
    v769 = v768->f0xf08_16;
    v770 = (void *)v768->f0xf00_64;
    if (v769 != v768->f0xf0a_16) {
        v771 = v769;
        v772 = v770;
    } else {
        v772 = (void *)sub_144d9c140(8, ((uint64_t)v769 << 3) + 32);
        if (v769 != 0) {
            memcpy(v772, v770, (uint32_t)v769 << 3);
        }
        if (v770 != NULL) {
            sub_144d9c130(v770);
        }
        v773 = (void *)local_fd0;
        v768->f0xf0a_16 = v769 + 4;
        v768->f0xf00_64 = (uint64_t)v772;
        v774 = *(uint32_u *)v773;
        v771 = v768->f0xf08_16;
        v745 = v774 - 1;
        v752 = v774;
    }
    v775 = *(uint64_u *)&local_fb0[128];
    v768->f0xf08_16 = v771 + 1;
    *(uint64_u *)(v772 + ((uint64_t)(uint16_t)v771 << 3)) = v775;
    v776 = (void *)local_fc8;
    v767->f0xf6_8 = 1;
    v777 = *(ptr_u *)(*(uint64_u *)v776 + (v745 << 3));
    v778 = (struct s_141f04cd0_301 *)sub_144f2e340(*(uint64_u *)(v777->f0x80_64 + 32), v777->f0x88_32);
    v779 = v778->f0xf08_16;
    v780 = (void *)v778->f0xf00_64;
    if (v779 != v778->f0xf0a_16) {
        v781 = v779;
        v782 = v780;
    } else {
        v782 = (void *)sub_144d9c140(8, ((uint64_t)v779 << 3) + 32);
        if (v779 != 0) {
            memcpy(v782, v780, (uint32_t)v779 << 3);
        }
        if (v780 != NULL) {
            sub_144d9c130(v780);
        }
        v783 = (void *)local_fd0;
        v778->f0xf0a_16 = v779 + 4;
        v778->f0xf00_64 = (uint64_t)v782;
        v781 = v778->f0xf08_16;
        v752 = *(uint32_u *)v783;
    }
    v784 = *(uint64_u *)&local_ed8[48];
    v778->f0xf08_16 = v781 + 1;
    *(uint64_u *)(v782 + ((uint64_t)(uint16_t)v781 << 3)) = v784;
    v777->f0xf6_8 = 1;
    v722->f0x6c0_32 = v752;
    *(uint64_u *)&local_fb0[128] = sub_141d07dd0(v722, 0x859d27cc);
    *(ptr_u *)local_8a0 = local_fb0;
    *(ptr_u *)&local_8a0[8] = (void *)sub_143d966a0;
    *(ptr_u *)&local_8a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8a0[24] = (void *)sub_140004380;
    v785 = (struct s_141c86590_16 *)sub_141d674f0(local_8a0, (void *)v722 + 1576, 0x8ceccf8e);
    v786 = *(ptr_u *)(v722->f0x40_64 + ((uint64_t)(v722->f0x3c_32 - 1) << 3));
    v787 = (struct s_141f04cd0_304 *)sub_144f2e340(*(uint64_u *)(v786->f0x80_64 + 32), v786->f0x88_32);
    v788 = v787->f0xf08_16;
    v789 = (void *)v787->f0xf00_64;
    if (v788 != v787->f0xf0a_16) {
        v790 = v788;
        v791 = v789;
    } else {
        v791 = (void *)sub_144d9c140(8, ((uint64_t)v788 << 3) + 32);
        if (v788 != 0) {
            memcpy(v791, v789, (uint32_t)v788 << 3);
        }
        if (v789 != NULL) {
            sub_144d9c130(v789);
        }
        v787->f0xf0a_16 = v788 + 4;
        v787->f0xf00_64 = (uint64_t)v791;
        v790 = v787->f0xf08_16;
    }
    v792 = *(uint64_u *)&local_fb0[128];
    v787->f0xf08_16 = v790 + 1;
    *(uint64_u *)(v791 + ((uint64_t)(uint16_t)v790 << 3)) = v792;
    v786->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(50, 1, 0);
    *(ptr_u *)local_8c0 = local_fb0;
    *(ptr_u *)&local_8c0[8] = (void *)sub_140c63090;
    *(ptr_u *)&local_8c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8c0[24] = (void *)sub_140004380;
    v793 = (struct s_141c86590_16 *)sub_141c86590(local_8c0, 0x3d3fa992, 0);
    v794 = (void *)local_fd0;
    v795 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[160] = v793;
    v796 = *(uint32_u *)v794 - 1;
    v797 = *(ptr_u *)(*(uint64_u *)v795 + (v796 << 3));
    v797->f0x73_8 = 1;
    v798 = (struct s_141f04cd0_307 *)sub_144f2e340(*(uint64_u *)(v797->f0x80_64 + 32), v797->f0x88_32);
    v799 = v798->f0xf08_16;
    v800 = (void *)v798->f0xf00_64;
    if (v799 != v798->f0xf0a_16) {
        v801 = v799;
        v802 = v800;
    } else {
        v802 = (void *)sub_144d9c140(8, ((uint64_t)v799 << 3) + 32);
        if (v799 != 0) {
            memcpy(v802, v800, (uint32_t)v799 << 3);
        }
        if (v800 != NULL) {
            sub_144d9c130(v800);
        }
        v803 = (void *)local_fd0;
        v798->f0xf0a_16 = v799 + 4;
        v798->f0xf00_64 = (uint64_t)v802;
        v801 = v798->f0xf08_16;
        v796 = *(uint32_u *)v803 - 1;
    }
    v804 = (void *)local_fc8;
    v798->f0xf08_16 = v801 + 1;
    *(ptr_u *)(v802 + ((uint64_t)(uint16_t)v801 << 3)) = v785;
    v797->f0xf6_8 = 1;
    v805 = *(ptr_u *)(*(uint64_u *)v804 + (v796 << 3));
    v806 = (struct s_141f04cd0_310 *)sub_144f2e340(*(uint64_u *)(v805->f0x80_64 + 32), v805->f0x88_32);
    v807 = v806->f0xf08_16;
    v808 = (void *)v806->f0xf00_64;
    if (v807 != v806->f0xf0a_16) {
        v809 = v807;
        v810 = *(uint64_u *)&local_fb0[40];
        v811 = v808;
    } else {
        v811 = (void *)sub_144d9c140(8, ((uint64_t)v807 << 3) + 32);
        v810 = *(uint64_u *)&local_fb0[40];
        if (v807 != 0) {
            memcpy(v811, v808, (uint32_t)v807 << 3);
        }
        if (v808 != NULL) {
            sub_144d9c130(v808);
        }
        v812 = (void *)local_fd0;
        v806->f0xf0a_16 = v807 + 4;
        v806->f0xf00_64 = (uint64_t)v811;
        v809 = v806->f0xf08_16;
        v796 = *(uint32_u *)v812 - 1;
    }
    v813 = (void *)local_fc8;
    v806->f0xf08_16 = v809 + 1;
    *(uint64_u *)(v811 + ((uint64_t)(uint16_t)v809 << 3)) = v810;
    v805->f0xf6_8 = 1;
    v814 = *(ptr_u *)(*(uint64_u *)v813 + (v796 << 3));
    v815 = (struct s_141f04cd0_313 *)sub_144f2e340(*(uint64_u *)(v814->f0x80_64 + 32), v814->f0x88_32);
    v816 = v815->f0xf08_16;
    v817 = (void *)v815->f0xf00_64;
    if (v816 != v815->f0xf0a_16) {
        v818 = v816;
        v819 = v817;
    } else {
        v819 = (void *)sub_144d9c140(8, ((uint64_t)v816 << 3) + 32);
        if (v816 != 0) {
            memcpy(v819, v817, (uint32_t)v816 << 3);
        }
        if (v817 != NULL) {
            sub_144d9c130(v817);
        }
        v820 = (void *)local_fd0;
        v815->f0xf0a_16 = v816 + 4;
        v815->f0xf00_64 = (uint64_t)v819;
        v818 = v815->f0xf08_16;
        v796 = *(uint32_u *)v820 - 1;
    }
    v821 = *(uint64_u *)&local_fb0[104];
    v815->f0xf08_16 = v818 + 1;
    *(uint64_u *)(v819 + ((uint64_t)(uint16_t)v818 << 3)) = v821;
    v822 = (void *)local_fc8;
    v814->f0xf6_8 = 1;
    v823 = *(ptr_u *)(*(uint64_u *)v822 + (v796 << 3));
    v824 = (struct s_141f04cd0_316 *)sub_144f2e340(*(uint64_u *)(v823->f0x80_64 + 32), v823->f0x88_32);
    v825 = v824->f0xf08_16;
    v826 = (void *)v824->f0xf00_64;
    if (v825 != v824->f0xf0a_16) {
        v827 = v825;
        v828 = v826;
    } else {
        v828 = (void *)sub_144d9c140(8, ((uint64_t)v825 << 3) + 32);
        if (v825 != 0) {
            memcpy(v828, v826, (uint32_t)v825 << 3);
        }
        if (v826 != NULL) {
            sub_144d9c130(v826);
        }
        v829 = (void *)local_fd0;
        v824->f0xf0a_16 = v825 + 4;
        v824->f0xf00_64 = (uint64_t)v828;
        v827 = v824->f0xf08_16;
        v796 = *(uint32_u *)v829 - 1;
    }
    v830 = *(uint64_u *)&local_fb0[88];
    v824->f0xf08_16 = v827 + 1;
    *(uint64_u *)(v828 + ((uint64_t)(uint16_t)v827 << 3)) = v830;
    v831 = (void *)local_fc8;
    v823->f0xf6_8 = 1;
    v832 = *(ptr_u *)(*(uint64_u *)v831 + (v796 << 3));
    v833 = (struct s_141f04cd0_319 *)sub_144f2e340(*(uint64_u *)(v832->f0x80_64 + 32), v832->f0x88_32);
    v834 = v833->f0xf08_16;
    v835 = (void *)v833->f0xf00_64;
    if (v834 != v833->f0xf0a_16) {
        v836 = v834;
        v837 = v835;
    } else {
        v837 = (void *)sub_144d9c140(8, ((uint64_t)v834 << 3) + 32);
        if (v834 != 0) {
            memcpy(v837, v835, (uint32_t)v834 << 3);
        }
        if (v835 != NULL) {
            sub_144d9c130(v835);
        }
        v833->f0xf0a_16 = v834 + 4;
        v833->f0xf00_64 = (uint64_t)v837;
        v836 = v833->f0xf08_16;
    }
    v838 = *(uint64_u *)&local_fb0[56];
    v833->f0xf08_16 = v836 + 1;
    *(uint64_u *)(v837 + ((uint64_t)(uint16_t)v836 << 3)) = v838;
    v832->f0xf6_8 = 1;
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(70, 0, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(93, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(250, 1, 0);
    sub_1412ec180(258, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(294, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_143d966b0(sub_145bc8540(*(uint64_u *)&g_14a9b3db0));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v839 = *(uint32_u *)local_fd0 - 1;
    v840 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v839 << 3));
    v841 = (struct s_141f04cd0_322 *)sub_144f2e340(*(uint64_u *)(v840->f0x80_64 + 32), v840->f0x88_32);
    v842 = v841->f0xf08_16;
    v843 = (void *)v841->f0xf00_64;
    if (v842 != v841->f0xf0a_16) {
        v844 = v842;
        v845 = v843;
    } else {
        v845 = (void *)sub_144d9c140(8, ((uint64_t)v842 << 3) + 32);
        if (v842 != 0) {
            memcpy(v845, v843, (uint32_t)v842 << 3);
        }
        if (v843 != NULL) {
            sub_144d9c130(v843);
        }
        v846 = (void *)local_fd0;
        v841->f0xf0a_16 = v842 + 4;
        v841->f0xf00_64 = (uint64_t)v845;
        v844 = v841->f0xf08_16;
        v839 = *(uint32_u *)v846 - 1;
    }
    v847 = (void *)local_fc8;
    v841->f0xf08_16 = v844 + 1;
    *(uint64_u *)(v845 + ((uint64_t)(uint16_t)v844 << 3)) = v810;
    v840->f0xf6_8 = 1;
    v848 = *(ptr_u *)(*(uint64_u *)v847 + (v839 << 3));
    v849 = (struct s_141f04cd0_325 *)sub_144f2e340(*(uint64_u *)(v848->f0x80_64 + 32), v848->f0x88_32);
    v850 = v849->f0xf08_16;
    v851 = (void *)v849->f0xf00_64;
    if (v850 != v849->f0xf0a_16) {
        v852 = v850;
        v853 = v851;
    } else {
        v853 = (void *)sub_144d9c140(8, ((uint64_t)v850 << 3) + 32);
        if (v850 != 0) {
            memcpy(v853, v851, (uint32_t)v850 << 3);
        }
        if (v851 != NULL) {
            sub_144d9c130(v851);
        }
        v854 = (void *)local_fd0;
        v849->f0xf0a_16 = v850 + 4;
        v849->f0xf00_64 = (uint64_t)v853;
        v852 = v849->f0xf08_16;
        v839 = *(uint32_u *)v854 - 1;
    }
    v855 = *(uint64_u *)&local_fb0[48];
    v849->f0xf08_16 = v852 + 1;
    *(uint64_u *)(v853 + ((uint64_t)(uint16_t)v852 << 3)) = v855;
    v856 = (void *)local_fc8;
    v848->f0xf6_8 = 1;
    v857 = *(ptr_u *)(*(uint64_u *)v856 + (v839 << 3));
    v858 = (struct s_141f04cd0_328 *)sub_144f2e340(*(uint64_u *)(v857->f0x80_64 + 32), v857->f0x88_32);
    v859 = v858->f0xf08_16;
    v860 = (void *)v858->f0xf00_64;
    if (v859 != v858->f0xf0a_16) {
        v861 = v859;
        v862 = v860;
    } else {
        v862 = (void *)sub_144d9c140(8, ((uint64_t)v859 << 3) + 32);
        if (v859 != 0) {
            memcpy(v862, v860, (uint32_t)v859 << 3);
        }
        if (v860 != NULL) {
            sub_144d9c130(v860);
        }
        v858->f0xf0a_16 = v859 + 4;
        v858->f0xf00_64 = (uint64_t)v862;
        v861 = v858->f0xf08_16;
    }
    v863 = *(uint64_u *)&local_fb0[136];
    v858->f0xf08_16 = v861 + 1;
    *(uint64_u *)(v862 + ((uint64_t)(uint16_t)v861 << 3)) = v863;
    v857->f0xf6_8 = 1;
    sub_1412ec4f0(*(uint64_u *)(v722->f0x2b0_64 + ((uint64_t)(v722->f0x2ac_32 - 1) << 3)), 1);
    v722->f0x6bc_32 = v722->f0x3c_32;
    *(ptr_u *)local_8e0 = local_fb0;
    *(ptr_u *)&local_8e0[8] = (void *)sub_1404d5760;
    *(ptr_u *)&local_8e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8e0[24] = (void *)sub_140004380;
    v864 = (struct s_141c86590_16 *)sub_141c86590(local_8e0, 0x80e3f1fb, 0);
    v865 = v722->f0x3c_32;
    *(ptr_u *)&local_fb0[56] = v864;
    v866 = v865 - 1;
    v867 = *(ptr_u *)(v722->f0x40_64 + (v866 << 3));
    v868 = (struct s_141f04cd0_331 *)sub_144f2e340(*(uint64_u *)(v867->f0x80_64 + 32), v867->f0x88_32);
    v869 = v868->f0xf08_16;
    v870 = (void *)v868->f0xf00_64;
    if (v869 != v868->f0xf0a_16) {
        v871 = v869;
        v872 = v870;
    } else {
        v872 = (void *)sub_144d9c140(8, ((uint64_t)v869 << 3) + 32);
        if (v869 != 0) {
            memcpy(v872, v870, (uint32_t)v869 << 3);
        }
        if (v870 != NULL) {
            sub_144d9c130(v870);
        }
        v873 = (void *)local_fd0;
        v868->f0xf0a_16 = v869 + 4;
        v868->f0xf00_64 = (uint64_t)v872;
        v871 = v868->f0xf08_16;
        v866 = *(uint32_u *)v873 - 1;
    }
    v874 = (void *)local_fc8;
    v868->f0xf08_16 = v871 + 1;
    *(uint64_u *)(v872 + ((uint64_t)(uint16_t)v871 << 3)) = v810;
    v867->f0xf6_8 = 1;
    v875 = *(ptr_u *)(*(uint64_u *)v874 + (v866 << 3));
    v876 = (struct s_141f04cd0_334 *)sub_144f2e340(*(uint64_u *)(v875->f0x80_64 + 32), v875->f0x88_32);
    v877 = v876->f0xf08_16;
    v878 = (void *)v876->f0xf00_64;
    if (v877 != v876->f0xf0a_16) {
        v879 = v877;
        v880 = v878;
    } else {
        v880 = (void *)sub_144d9c140(8, ((uint64_t)v877 << 3) + 32);
        if (v877 != 0) {
            memcpy(v880, v878, (uint32_t)v877 << 3);
        }
        if (v878 != NULL) {
            sub_144d9c130(v878);
        }
        v881 = (void *)local_fd0;
        v876->f0xf0a_16 = v877 + 4;
        v876->f0xf00_64 = (uint64_t)v880;
        v879 = v876->f0xf08_16;
        v866 = *(uint32_u *)v881 - 1;
    }
    v882 = *(uint64_u *)&local_fb0[104];
    v876->f0xf08_16 = v879 + 1;
    *(uint64_u *)(v880 + ((uint64_t)(uint16_t)v879 << 3)) = v882;
    v883 = (void *)local_fc8;
    v875->f0xf6_8 = 1;
    v884 = *(ptr_u *)(*(uint64_u *)v883 + (v866 << 3));
    v885 = (struct s_141f04cd0_337 *)sub_144f2e340(*(uint64_u *)(v884->f0x80_64 + 32), v884->f0x88_32);
    v886 = v885->f0xf08_16;
    v887 = (void *)v885->f0xf00_64;
    if (v886 != v885->f0xf0a_16) {
        v888 = v886;
        v889 = v887;
    } else {
        v889 = (void *)sub_144d9c140(8, ((uint64_t)v886 << 3) + 32);
        if (v886 != 0) {
            memcpy(v889, v887, (uint32_t)v886 << 3);
        }
        if (v887 != NULL) {
            sub_144d9c130(v887);
        }
        v890 = (void *)local_fd0;
        v885->f0xf0a_16 = v886 + 4;
        v885->f0xf00_64 = (uint64_t)v889;
        v888 = v885->f0xf08_16;
        v866 = *(uint32_u *)v890 - 1;
    }
    v891 = *(uint64_u *)&local_fb0[152];
    v885->f0xf08_16 = v888 + 1;
    *(uint64_u *)(v889 + ((uint64_t)(uint16_t)v888 << 3)) = v891;
    v892 = (void *)local_fc8;
    v884->f0xf6_8 = 1;
    v893 = *(ptr_u *)(*(uint64_u *)v892 + (v866 << 3));
    v894 = (struct s_141f04cd0_340 *)sub_144f2e340(*(uint64_u *)(v893->f0x80_64 + 32), v893->f0x88_32);
    v895 = v894->f0xf08_16;
    v896 = (void *)v894->f0xf00_64;
    if (v895 != v894->f0xf0a_16) {
        v897 = v895;
        v898 = v896;
    } else {
        v898 = (void *)sub_144d9c140(8, ((uint64_t)v895 << 3) + 32);
        if (v895 != 0) {
            memcpy(v898, v896, (uint32_t)v895 << 3);
        }
        if (v896 != NULL) {
            sub_144d9c130(v896);
        }
        v899 = (void *)local_fd0;
        v894->f0xf0a_16 = v895 + 4;
        v894->f0xf00_64 = (uint64_t)v898;
        v897 = v894->f0xf08_16;
        v866 = *(uint32_u *)v899 - 1;
    }
    v900 = *(uint64_u *)&local_fb0[144];
    v894->f0xf08_16 = v897 + 1;
    *(uint64_u *)(v898 + ((uint64_t)(uint16_t)v897 << 3)) = v900;
    v901 = (void *)local_fc8;
    v893->f0xf6_8 = 1;
    v902 = *(ptr_u *)(*(uint64_u *)v901 + (v866 << 3));
    v903 = (struct s_141f04cd0_343 *)sub_144f2e340(*(uint64_u *)(v902->f0x80_64 + 32), v902->f0x88_32);
    v904 = v903->f0xf08_16;
    v905 = (void *)v903->f0xf00_64;
    if (v904 != v903->f0xf0a_16) {
        v906 = v904;
        v907 = v905;
    } else {
        v907 = (void *)sub_144d9c140(8, ((uint64_t)v904 << 3) + 32);
        if (v904 != 0) {
            memcpy(v907, v905, (uint32_t)v904 << 3);
        }
        if (v905 != NULL) {
            sub_144d9c130(v905);
        }
        v908 = (void *)local_fd0;
        v903->f0xf0a_16 = v904 + 4;
        v903->f0xf00_64 = (uint64_t)v907;
        v906 = v903->f0xf08_16;
        v866 = *(uint32_u *)v908 - 1;
    }
    v909 = *(uint64_u *)&local_fb0[32];
    v903->f0xf08_16 = v906 + 1;
    *(uint64_u *)(v907 + ((uint64_t)(uint16_t)v906 << 3)) = v909;
    v910 = (void *)local_fc8;
    v902->f0xf6_8 = 1;
    v911 = *(ptr_u *)(*(uint64_u *)v910 + (v866 << 3));
    v912 = (struct s_141f04cd0_346 *)sub_144f2e340(*(uint64_u *)(v911->f0x80_64 + 32), v911->f0x88_32);
    v913 = v912->f0xf08_16;
    v914 = (void *)v912->f0xf00_64;
    if (v913 != v912->f0xf0a_16) {
        v915 = v913;
        v916 = v914;
    } else {
        v916 = (void *)sub_144d9c140(8, ((uint64_t)v913 << 3) + 32);
        if (v913 != 0) {
            memcpy(v916, v914, (uint32_t)v913 << 3);
        }
        if (v914 != NULL) {
            sub_144d9c130(v914);
        }
        v912->f0xf0a_16 = v913 + 4;
        v912->f0xf00_64 = (uint64_t)v916;
        v915 = v912->f0xf08_16;
    }
    v917 = *(uint64_u *)&local_fb0[72];
    v912->f0xf08_16 = v915 + 1;
    *(uint64_u *)(v916 + ((uint64_t)(uint16_t)v915 << 3)) = v917;
    v911->f0xf6_8 = 1;
    *(ptr_u *)local_900 = local_fb0;
    *(ptr_u *)&local_900[8] = (void *)sub_140229980;
    *(ptr_u *)&local_900[16] = (void *)sub_145955790;
    *(ptr_u *)&local_900[24] = (void *)sub_140004380;
    v918 = (struct s_141c86590_16 *)sub_141c86590(local_900, 0x8f55bae0, 0);
    v919 = (void *)local_fd0;
    v920 = (void *)local_fc8;
    local_fc0 = (uint64_t)v918;
    v921 = *(uint32_u *)v919 - 1;
    v922 = *(ptr_u *)(*(uint64_u *)v920 + (v921 << 3));
    v922->f0x73_8 = 1;
    v923 = (struct s_141f04cd0_349 *)sub_144f2e340(*(uint64_u *)(v922->f0x80_64 + 32), v922->f0x88_32);
    v924 = v923->f0xf08_16;
    v925 = (void *)v923->f0xf00_64;
    if (v924 != v923->f0xf0a_16) {
        v926 = v924;
        v927 = v925;
    } else {
        v927 = (void *)sub_144d9c140(8, ((uint64_t)v924 << 3) + 32);
        if (v924 != 0) {
            memcpy(v927, v925, (uint32_t)v924 << 3);
        }
        if (v925 != NULL) {
            sub_144d9c130(v925);
        }
        v928 = (void *)local_fd0;
        v923->f0xf0a_16 = v924 + 4;
        v923->f0xf00_64 = (uint64_t)v927;
        v926 = v923->f0xf08_16;
        v921 = *(uint32_u *)v928 - 1;
    }
    v929 = *(uint64_u *)&local_fb0[88];
    v923->f0xf08_16 = v926 + 1;
    *(uint64_u *)(v927 + ((uint64_t)(uint16_t)v926 << 3)) = v929;
    v930 = (void *)local_fc8;
    v922->f0xf6_8 = 1;
    v931 = *(ptr_u *)(*(uint64_u *)v930 + (v921 << 3));
    v932 = (struct s_141f04cd0_352 *)sub_144f2e340(*(uint64_u *)(v931->f0x80_64 + 32), v931->f0x88_32);
    v933 = v932->f0xf08_16;
    v934 = (void *)v932->f0xf00_64;
    if (v933 != v932->f0xf0a_16) {
        v935 = v933;
        v936 = v934;
    } else {
        v936 = (void *)sub_144d9c140(8, ((uint64_t)v933 << 3) + 32);
        if (v933 != 0) {
            memcpy(v936, v934, (uint32_t)v933 << 3);
        }
        if (v934 != NULL) {
            sub_144d9c130(v934);
        }
        v937 = (void *)local_fd0;
        v932->f0xf0a_16 = v933 + 4;
        v932->f0xf00_64 = (uint64_t)v936;
        v935 = v932->f0xf08_16;
        v921 = *(uint32_u *)v937 - 1;
    }
    v938 = *(uint64_u *)&local_fb0[64];
    v932->f0xf08_16 = v935 + 1;
    *(uint64_u *)(v936 + ((uint64_t)(uint16_t)v935 << 3)) = v938;
    v939 = (void *)local_fc8;
    v931->f0xf6_8 = 1;
    v940 = *(ptr_u *)(*(uint64_u *)v939 + (v921 << 3));
    v941 = (struct s_141f04cd0_355 *)sub_144f2e340(*(uint64_u *)(v940->f0x80_64 + 32), v940->f0x88_32);
    v942 = v941->f0xf08_16;
    v943 = (void *)v941->f0xf00_64;
    if (v942 != v941->f0xf0a_16) {
        v944 = v942;
        v945 = v943;
    } else {
        v945 = (void *)sub_144d9c140(8, ((uint64_t)v942 << 3) + 32);
        if (v942 != 0) {
            memcpy(v945, v943, (uint32_t)v942 << 3);
        }
        if (v943 != NULL) {
            sub_144d9c130(v943);
        }
        v941->f0xf0a_16 = v942 + 4;
        v941->f0xf00_64 = (uint64_t)v945;
        v944 = v941->f0xf08_16;
    }
    v946 = *(uint64_u *)&local_fb0[168];
    v941->f0xf08_16 = v944 + 1;
    *(uint64_u *)(v945 + ((uint64_t)(uint16_t)v944 << 3)) = v946;
    v940->f0xf6_8 = 1;
    sub_1412ec180(347, 0, 1);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(67, 1, 0);
    sub_1412ec180(80, 1, 0);
    sub_1412ec180(93, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(190, 1, 0);
    sub_1412ec180(193, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(208, 1, 0);
    sub_1412ec180(258, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(294, 1, 0);
    sub_1412ec180(295, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(309, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(328, 1, 0);
    sub_1412ec180(336, 1, 0);
    sub_1412ec180(315, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(345, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(169, 1, 0);
    *(ptr_u *)local_920 = local_fb0;
    *(ptr_u *)&local_920[8] = (void *)sub_140004820;
    *(ptr_u *)&local_920[16] = (void *)sub_145955790;
    *(ptr_u *)&local_920[24] = (void *)sub_140004380;
    v947 = (struct s_141c86590_16 *)sub_141c86590(local_920, 0xf1b2581c, 0);
    v948 = (void *)local_fd0;
    v949 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[168] = v947;
    v950 = *(uint32_u *)v948 - 1;
    v951 = *(ptr_u *)(*(uint64_u *)v949 + (v950 << 3));
    v952 = (struct s_141f04cd0_358 *)sub_144f2e340(*(uint64_u *)(v951->f0x80_64 + 32), v951->f0x88_32);
    v953 = v952->f0xf08_16;
    v954 = (void *)v952->f0xf00_64;
    if (v953 != v952->f0xf0a_16) {
        v955 = v953;
        v956 = v954;
    } else {
        v956 = (void *)sub_144d9c140(8, ((uint64_t)v953 << 3) + 32);
        if (v953 != 0) {
            memcpy(v956, v954, (uint32_t)v953 << 3);
        }
        if (v954 != NULL) {
            sub_144d9c130(v954);
        }
        v957 = (void *)local_fd0;
        v952->f0xf0a_16 = v953 + 4;
        v952->f0xf00_64 = (uint64_t)v956;
        v955 = v952->f0xf08_16;
        v950 = *(uint32_u *)v957 - 1;
    }
    v958 = local_fc0;
    v952->f0xf08_16 = v955 + 1;
    *(uint64_u *)(v956 + ((uint64_t)(uint16_t)v955 << 3)) = v958;
    v959 = (void *)local_fc8;
    v951->f0xf6_8 = 1;
    v960 = *(ptr_u *)(*(uint64_u *)v959 + (v950 << 3));
    v961 = (struct s_141f04cd0_361 *)sub_144f2e340(*(uint64_u *)(v960->f0x80_64 + 32), v960->f0x88_32);
    v962 = v961->f0xf08_16;
    v963 = (void *)v961->f0xf00_64;
    if (v962 != v961->f0xf0a_16) {
        v964 = v962;
        v965 = v963;
    } else {
        v965 = (void *)sub_144d9c140(8, ((uint64_t)v962 << 3) + 32);
        if (v962 != 0) {
            memcpy(v965, v963, (uint32_t)v962 << 3);
        }
        if (v963 != NULL) {
            sub_144d9c130(v963);
        }
        v961->f0xf0a_16 = v962 + 4;
        v961->f0xf00_64 = (uint64_t)v965;
        v964 = v961->f0xf08_16;
    }
    v966 = *(uint64_u *)&local_fb0[48];
    v961->f0xf08_16 = v964 + 1;
    *(uint64_u *)(v965 + ((uint64_t)(uint16_t)v964 << 3)) = v966;
    v960->f0xf6_8 = 1;
    *(ptr_u *)local_940 = local_fb0;
    *(ptr_u *)&local_940[8] = (void *)sub_1408de420;
    *(ptr_u *)&local_940[16] = (void *)sub_145955790;
    *(ptr_u *)&local_940[24] = (void *)sub_140004380;
    sub_141c86590(local_940, 0x6ca8eac, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_960 = local_fb0;
    *(ptr_u *)&local_960[8] = (void *)sub_140abe2f0;
    *(ptr_u *)&local_960[16] = (void *)sub_145955790;
    *(ptr_u *)&local_960[24] = (void *)sub_140004380;
    v967 = (struct s_141c86590_16 *)sub_141c86590(local_960, 0xa944894e, 0);
    *(ptr_u *)local_980 = local_fb0;
    *(ptr_u *)&local_980[8] = (void *)sub_1407c9ee0;
    *(ptr_u *)&local_980[16] = (void *)sub_145955790;
    *(ptr_u *)&local_980[24] = (void *)sub_140004380;
    sub_141c86590(local_980, 0xc342a59, 0);
    v968 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v969 = (struct s_141f04cd0_364 *)sub_144f2e340(*(uint64_u *)(v968->f0x80_64 + 32), v968->f0x88_32);
    v970 = v969->f0xf08_16;
    v971 = (void *)v969->f0xf00_64;
    if (v970 != v969->f0xf0a_16) {
        v972 = v970;
        v973 = v971;
    } else {
        v973 = (void *)sub_144d9c140(8, ((uint64_t)v970 << 3) + 32);
        if (v970 != 0) {
            memcpy(v973, v971, (uint32_t)v970 << 3);
        }
        if (v971 != NULL) {
            sub_144d9c130(v971);
        }
        v969->f0xf0a_16 = v970 + 4;
        v969->f0xf00_64 = (uint64_t)v973;
        v972 = v969->f0xf08_16;
    }
    v969->f0xf08_16 = v972 + 1;
    *(ptr_u *)(v973 + ((uint64_t)(uint16_t)v972 << 3)) = v967;
    v968->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 0);
    *(ptr_u *)local_9a0 = local_fb0;
    *(ptr_u *)&local_9a0[8] = (void *)sub_140a04590;
    *(ptr_u *)&local_9a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_9a0[24] = (void *)sub_140004380;
    sub_141c86590(local_9a0, 0xdba413ea, 0);
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_9c0 = local_fb0;
    *(ptr_u *)&local_9c0[8] = (void *)sub_1404f6cd0;
    *(ptr_u *)&local_9c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_9c0[24] = (void *)sub_140004380;
    v974 = (struct s_141c86590_16 *)sub_141c86590(local_9c0, 0x7daeaebb, 0);
    v975 = v722->f0x3c_32;
    *(ptr_u *)&local_fb0[32] = v974;
    v722->f0x6b0_32 = v975;
    v976 = (struct s_141d07dd0_16 *)sub_141d07dd0(v722, 0x7c85e1b5);
    *(ptr_u *)local_9e0 = local_fb0;
    *(ptr_u *)&local_9e0[8] = (void *)sub_14030bcc0;
    *(ptr_u *)&local_9e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_9e0[24] = (void *)sub_140004380;
    v977 = (struct s_141c86590_16 *)sub_141c86590(local_9e0, 0x7a67c3a2, 0);
    sub_141c864b0();
    *(ptr_u *)local_a00 = local_fb0;
    *(ptr_u *)&local_a00[8] = (void *)sub_143d966c0;
    *(ptr_u *)&local_a00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a00[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fb0[72] = sub_141d674f0(local_a00, (void *)v722 + 1440, 0x2bbc3e16);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(22, 0, 0);
    sub_1412ec180(70, 0, 0);
    v978 = v722->f0x3c_32 - 1;
    v979 = *(ptr_u *)(v722->f0x40_64 + (v978 << 3));
    v980 = (struct s_141f04cd0_367 *)sub_144f2e340(*(uint64_u *)(v979->f0x80_64 + 32), v979->f0x88_32);
    v981 = v980->f0xf08_16;
    v982 = (void *)v980->f0xf00_64;
    if (v981 != v980->f0xf0a_16) {
        v983 = v981;
        v984 = v982;
    } else {
        v984 = (void *)sub_144d9c140(8, ((uint64_t)v981 << 3) + 32);
        if (v981 != 0) {
            memcpy(v984, v982, (uint32_t)v981 << 3);
        }
        if (v982 != NULL) {
            sub_144d9c130(v982);
        }
        v985 = (void *)local_fd0;
        v980->f0xf0a_16 = v981 + 4;
        v980->f0xf00_64 = (uint64_t)v984;
        v983 = v980->f0xf08_16;
        v978 = *(uint32_u *)v985 - 1;
    }
    v986 = (void *)local_fc8;
    v980->f0xf08_16 = v983 + 1;
    *(ptr_u *)(v984 + ((uint64_t)(uint16_t)v983 << 3)) = v976;
    v979->f0xf6_8 = 1;
    v987 = *(ptr_u *)(*(uint64_u *)v986 + (v978 << 3));
    v988 = (struct s_141f04cd0_370 *)sub_144f2e340(*(uint64_u *)(v987->f0x80_64 + 32), v987->f0x88_32);
    v989 = v988->f0xf08_16;
    v990 = (void *)v988->f0xf00_64;
    if (v989 != v988->f0xf0a_16) {
        v991 = v989;
        v992 = v990;
        v993 = (struct class_146546c60 *)local_fb8;
    } else {
        v992 = (void *)sub_144d9c140(8, ((uint64_t)v989 << 3) + 32);
        v993 = (struct class_146546c60 *)local_fb8;
        if (v989 != 0) {
            memcpy(v992, v990, (uint32_t)v989 << 3);
        }
        if (v990 != NULL) {
            sub_144d9c130(v990);
        }
        v988->f0xf0a_16 = v989 + 4;
        v988->f0xf00_64 = (uint64_t)v992;
        v991 = v988->f0xf08_16;
    }
    v988->f0xf08_16 = v991 + 1;
    *(ptr_u *)(v992 + ((uint64_t)(uint16_t)v991 << 3)) = v977;
    v987->f0xf6_8 = 1;
    *(ptr_u *)local_a20 = local_fb0;
    *(ptr_u *)&local_a20[8] = (void *)sub_143d96770;
    *(ptr_u *)&local_a20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a20[24] = (void *)sub_140004380;
    sub_141c86590(local_a20, 0x844e9236, 0);
    v994 = *(uint32_u *)local_fd0 - 1;
    v995 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v994 << 3));
    v996 = (struct s_141f04cd0_373 *)sub_144f2e340(*(uint64_u *)(v995->f0x80_64 + 32), v995->f0x88_32);
    v997 = v996->f0xf08_16;
    v998 = (void *)v996->f0xf00_64;
    if (v997 != v996->f0xf0a_16) {
        v999 = v997;
        v1000 = v998;
    } else {
        v1000 = (void *)sub_144d9c140(8, ((uint64_t)v997 << 3) + 32);
        if (v997 != 0) {
            memcpy(v1000, v998, (uint32_t)v997 << 3);
        }
        if (v998 != NULL) {
            sub_144d9c130(v998);
        }
        v1001 = (void *)local_fd0;
        v996->f0xf0a_16 = v997 + 4;
        v996->f0xf00_64 = (uint64_t)v1000;
        v999 = v996->f0xf08_16;
        v994 = *(uint32_u *)v1001 - 1;
    }
    v1002 = *(uint64_u *)&local_fb0[72];
    v996->f0xf08_16 = v999 + 1;
    *(uint64_u *)(v1000 + ((uint64_t)(uint16_t)v999 << 3)) = v1002;
    v1003 = (void *)local_fc8;
    v995->f0xf6_8 = 1;
    v1004 = *(ptr_u *)(*(uint64_u *)v1003 + (v994 << 3));
    v1005 = (struct s_141f04cd0_376 *)sub_144f2e340(*(uint64_u *)(v1004->f0x80_64 + 32), v1004->f0x88_32);
    v1006 = v1005->f0xf08_16;
    v1007 = (void *)v1005->f0xf00_64;
    if (v1006 != v1005->f0xf0a_16) {
        v1008 = v1006;
        v1009 = v1007;
    } else {
        v1009 = (void *)sub_144d9c140(8, ((uint64_t)v1006 << 3) + 32);
        if (v1006 != 0) {
            memcpy(v1009, v1007, (uint32_t)v1006 << 3);
        }
        if (v1007 != NULL) {
            sub_144d9c130(v1007);
        }
        v1005->f0xf0a_16 = v1006 + 4;
        v1005->f0xf00_64 = (uint64_t)v1009;
        v1008 = v1005->f0xf08_16;
    }
    v1010 = *(uint64_u *)&local_fb0[32];
    v1005->f0xf08_16 = v1008 + 1;
    *(uint64_u *)(v1009 + ((uint64_t)(uint16_t)v1008 << 3)) = v1010;
    v1004->f0xf6_8 = 1;
    *(ptr_u *)local_a40 = local_fb0;
    *(ptr_u *)&local_a40[8] = (void *)sub_143d96780;
    *(ptr_u *)&local_a40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a40[24] = (void *)sub_140004380;
    sub_141c86590(local_a40, 0xcd9c12aa, 0);
    v1011 = *(uint32_u *)local_fd0 - 1;
    v1012 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v1011 << 3));
    v1013 = (struct s_141f04cd0_379 *)sub_144f2e340(*(uint64_u *)(v1012->f0x80_64 + 32), v1012->f0x88_32);
    v1014 = v1013->f0xf08_16;
    v1015 = (void *)v1013->f0xf00_64;
    if (v1014 != v1013->f0xf0a_16) {
        v1016 = v1014;
        v1017 = v1015;
    } else {
        v1017 = (void *)sub_144d9c140(8, ((uint64_t)v1014 << 3) + 32);
        if (v1014 != 0) {
            memcpy(v1017, v1015, (uint32_t)v1014 << 3);
        }
        if (v1015 != NULL) {
            sub_144d9c130(v1015);
        }
        v1018 = (void *)local_fd0;
        v1013->f0xf0a_16 = v1014 + 4;
        v1013->f0xf00_64 = (uint64_t)v1017;
        v1016 = v1013->f0xf08_16;
        v1011 = *(uint32_u *)v1018 - 1;
    }
    v1019 = *(uint64_u *)&local_fb0[152];
    v1013->f0xf08_16 = v1016 + 1;
    *(uint64_u *)(v1017 + ((uint64_t)(uint16_t)v1016 << 3)) = v1019;
    v1020 = (void *)local_fc8;
    v1012->f0xf6_8 = 1;
    v1021 = *(ptr_u *)(*(uint64_u *)v1020 + (v1011 << 3));
    v1022 = (struct s_141f04cd0_382 *)sub_144f2e340(*(uint64_u *)(v1021->f0x80_64 + 32), v1021->f0x88_32);
    v1023 = v1022->f0xf08_16;
    v1024 = (void *)v1022->f0xf00_64;
    if (v1023 != v1022->f0xf0a_16) {
        v1025 = v1023;
        v1026 = v1024;
    } else {
        v1026 = (void *)sub_144d9c140(8, ((uint64_t)v1023 << 3) + 32);
        if (v1023 != 0) {
            memcpy(v1026, v1024, (uint32_t)v1023 << 3);
        }
        if (v1024 != NULL) {
            sub_144d9c130(v1024);
        }
        v1027 = (void *)local_fd0;
        v1022->f0xf0a_16 = v1023 + 4;
        v1022->f0xf00_64 = (uint64_t)v1026;
        v1025 = v1022->f0xf08_16;
        v1011 = *(uint32_u *)v1027 - 1;
    }
    v1028 = *(uint64_u *)&local_fb0[144];
    v1022->f0xf08_16 = v1025 + 1;
    *(uint64_u *)(v1026 + ((uint64_t)(uint16_t)v1025 << 3)) = v1028;
    v1029 = (void *)local_fc8;
    v1021->f0xf6_8 = 1;
    v1030 = *(ptr_u *)(*(uint64_u *)v1029 + (v1011 << 3));
    v1031 = (struct s_141f04cd0_385 *)sub_144f2e340(*(uint64_u *)(v1030->f0x80_64 + 32), v1030->f0x88_32);
    v1032 = v1031->f0xf08_16;
    v1033 = (void *)v1031->f0xf00_64;
    if (v1032 != v1031->f0xf0a_16) {
        v1034 = v1032;
        v1035 = v1033;
    } else {
        v1035 = (void *)sub_144d9c140(8, ((uint64_t)v1032 << 3) + 32);
        if (v1032 != 0) {
            memcpy(v1035, v1033, (uint32_t)v1032 << 3);
        }
        if (v1033 != NULL) {
            sub_144d9c130(v1033);
        }
        v1031->f0xf0a_16 = v1032 + 4;
        v1031->f0xf00_64 = (uint64_t)v1035;
        v1034 = v1031->f0xf08_16;
    }
    v1036 = *(uint64_u *)&local_fb0[128];
    v1031->f0xf08_16 = v1034 + 1;
    *(uint64_u *)(v1035 + ((uint64_t)(uint16_t)v1034 << 3)) = v1036;
    v1030->f0xf6_8 = 1;
    *(ptr_u *)local_a60 = local_fb0;
    *(ptr_u *)&local_a60[8] = (void *)sub_143d967a0;
    *(ptr_u *)&local_a60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a60[24] = (void *)sub_140004380;
    v1037 = (struct s_141c86590_16 *)sub_141c86590(local_a60, 0xd42e1579, 0);
    v1038 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1039 = (struct s_141f04cd0_388 *)sub_144f2e340(*(uint64_u *)(v1038->f0x80_64 + 32), v1038->f0x88_32);
    v1040 = v1039->f0xf08_16;
    v1041 = (void *)v1039->f0xf00_64;
    if (v1040 != v1039->f0xf0a_16) {
        v1042 = v1040;
        v1043 = v1041;
    } else {
        v1043 = (void *)sub_144d9c140(8, ((uint64_t)v1040 << 3) + 32);
        if (v1040 != 0) {
            memcpy(v1043, v1041, (uint32_t)v1040 << 3);
        }
        if (v1041 != NULL) {
            sub_144d9c130(v1041);
        }
        v1039->f0xf0a_16 = v1040 + 4;
        v1039->f0xf00_64 = (uint64_t)v1043;
        v1042 = v1039->f0xf08_16;
    }
    v1044 = *(uint64_u *)&local_fb0[112];
    v1039->f0xf08_16 = v1042 + 1;
    *(uint64_u *)(v1043 + ((uint64_t)(uint16_t)v1042 << 3)) = v1044;
    v1038->f0xf6_8 = 1;
    *(ptr_u *)local_a80 = local_fb0;
    *(ptr_u *)&local_a80[8] = (void *)sub_143d967b0;
    *(ptr_u *)&local_a80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a80[24] = (void *)sub_140004380;
    v1045 = (struct s_141c86590_16 *)sub_141c86590(local_a80, 0xf47916bb, 0);
    v1046 = (void *)local_fd0;
    v1047 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[32] = v1045;
    v1048 = *(uint32_u *)v1046 - 1;
    v1049 = *(ptr_u *)(*(uint64_u *)v1047 + (v1048 << 3));
    v1050 = (struct s_141f04cd0_391 *)sub_144f2e340(*(uint64_u *)(v1049->f0x80_64 + 32), v1049->f0x88_32);
    v1051 = v1050->f0xf08_16;
    v1052 = (void *)v1050->f0xf00_64;
    if (v1051 != v1050->f0xf0a_16) {
        v1053 = v1051;
        v1054 = v1052;
    } else {
        v1054 = (void *)sub_144d9c140(8, ((uint64_t)v1051 << 3) + 32);
        if (v1051 != 0) {
            memcpy(v1054, v1052, (uint32_t)v1051 << 3);
        }
        if (v1052 != NULL) {
            sub_144d9c130(v1052);
        }
        v1055 = (void *)local_fd0;
        v1050->f0xf0a_16 = v1051 + 4;
        v1050->f0xf00_64 = (uint64_t)v1054;
        v1053 = v1050->f0xf08_16;
        v1048 = *(uint32_u *)v1055 - 1;
    }
    v1056 = (void *)local_fc8;
    v1050->f0xf08_16 = v1053 + 1;
    *(ptr_u *)(v1054 + ((uint64_t)(uint16_t)v1053 << 3)) = v1037;
    v1049->f0xf6_8 = 1;
    v1057 = *(ptr_u *)(*(uint64_u *)v1056 + (v1048 << 3));
    v1058 = (struct s_141f04cd0_394 *)sub_144f2e340(*(uint64_u *)(v1057->f0x80_64 + 32), v1057->f0x88_32);
    v1059 = v1058->f0xf08_16;
    v1060 = (void *)v1058->f0xf00_64;
    if (v1059 != v1058->f0xf0a_16) {
        v1061 = v1059;
        v1062 = v1060;
        v1063 = *(uint64_u *)&local_fb0[40];
    } else {
        v1062 = (void *)sub_144d9c140(8, ((uint64_t)v1059 << 3) + 32);
        v1063 = *(uint64_u *)&local_fb0[40];
        if (v1059 != 0) {
            memcpy(v1062, v1060, (uint32_t)v1059 << 3);
        }
        if (v1060 != NULL) {
            sub_144d9c130(v1060);
        }
        v1064 = (void *)local_fd0;
        v1058->f0xf0a_16 = v1059 + 4;
        v1058->f0xf00_64 = (uint64_t)v1062;
        v1061 = v1058->f0xf08_16;
        v1048 = *(uint32_u *)v1064 - 1;
    }
    v1065 = local_fc0;
    v1058->f0xf08_16 = v1061 + 1;
    *(uint64_u *)(v1062 + ((uint64_t)(uint16_t)v1061 << 3)) = v1065;
    v1066 = (void *)local_fc8;
    v1057->f0xf6_8 = 1;
    v1067 = *(ptr_u *)(*(uint64_u *)v1066 + (v1048 << 3));
    v1068 = (struct s_141f04cd0_397 *)sub_144f2e340(*(uint64_u *)(v1067->f0x80_64 + 32), v1067->f0x88_32);
    v1069 = v1068->f0xf08_16;
    v1070 = (void *)v1068->f0xf00_64;
    if (v1069 != v1068->f0xf0a_16) {
        v1071 = v1069;
        v1072 = v1070;
    } else {
        v1072 = (void *)sub_144d9c140(8, ((uint64_t)v1069 << 3) + 32);
        if (v1069 != 0) {
            memcpy(v1072, v1070, (uint32_t)v1069 << 3);
        }
        if (v1070 != NULL) {
            sub_144d9c130(v1070);
        }
        v1073 = (void *)local_fd0;
        v1068->f0xf0a_16 = v1069 + 4;
        v1068->f0xf00_64 = (uint64_t)v1072;
        v1071 = v1068->f0xf08_16;
        v1048 = *(uint32_u *)v1073 - 1;
    }
    v1074 = *(uint64_u *)&local_fb0[176];
    v1068->f0xf08_16 = v1071 + 1;
    *(uint64_u *)(v1072 + ((uint64_t)(uint16_t)v1071 << 3)) = v1074;
    v1075 = (void *)local_fc8;
    v1067->f0xf6_8 = 1;
    v1076 = *(ptr_u *)(*(uint64_u *)v1075 + (v1048 << 3));
    v1077 = (struct s_141f04cd0_400 *)sub_144f2e340(*(uint64_u *)(v1076->f0x80_64 + 32), v1076->f0x88_32);
    v1078 = v1077->f0xf08_16;
    v1079 = (void *)v1077->f0xf00_64;
    if (v1078 != v1077->f0xf0a_16) {
        v1080 = v1078;
        v1081 = v1079;
    } else {
        v1081 = (void *)sub_144d9c140(8, ((uint64_t)v1078 << 3) + 32);
        if (v1078 != 0) {
            memcpy(v1081, v1079, (uint32_t)v1078 << 3);
        }
        if (v1079 != NULL) {
            sub_144d9c130(v1079);
        }
        v1077->f0xf0a_16 = v1078 + 4;
        v1077->f0xf00_64 = (uint64_t)v1081;
        v1080 = v1077->f0xf08_16;
    }
    v1082 = *(uint64_u *)&local_fb0[160];
    v1077->f0xf08_16 = v1080 + 1;
    *(uint64_u *)(v1081 + ((uint64_t)(uint16_t)v1080 << 3)) = v1082;
    v1076->f0xf6_8 = 1;
    sub_1412ec180(93, 1, 0);
    *(ptr_u *)local_aa0 = local_fb0;
    *(ptr_u *)&local_aa0[8] = (void *)sub_143d967e0;
    *(ptr_u *)&local_aa0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_aa0[24] = (void *)sub_140004380;
    v1083 = (struct s_141c86590_16 *)sub_141c86590(local_aa0, 0xbd6b1979, 0);
    v1084 = (void *)local_fd0;
    v1085 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[152] = v1083;
    v1086 = *(uint32_u *)v1084 - 1;
    v1087 = *(ptr_u *)(*(uint64_u *)v1085 + (v1086 << 3));
    v1088 = (struct s_141f04cd0_403 *)sub_144f2e340(*(uint64_u *)(v1087->f0x80_64 + 32), v1087->f0x88_32);
    v1089 = v1088->f0xf08_16;
    v1090 = (void *)v1088->f0xf00_64;
    if (v1089 != v1088->f0xf0a_16) {
        v1091 = v1089;
        v1092 = v1090;
    } else {
        v1092 = (void *)sub_144d9c140(8, ((uint64_t)v1089 << 3) + 32);
        if (v1089 != 0) {
            memcpy(v1092, v1090, (uint32_t)v1089 << 3);
        }
        if (v1090 != NULL) {
            sub_144d9c130(v1090);
        }
        v1093 = (void *)local_fd0;
        v1088->f0xf0a_16 = v1089 + 4;
        v1088->f0xf00_64 = (uint64_t)v1092;
        v1091 = v1088->f0xf08_16;
        v1086 = *(uint32_u *)v1093 - 1;
    }
    v1094 = *(uint64_u *)&local_fb0[32];
    v1088->f0xf08_16 = v1091 + 1;
    *(uint64_u *)(v1092 + ((uint64_t)(uint16_t)v1091 << 3)) = v1094;
    v1095 = (void *)local_fc8;
    v1087->f0xf6_8 = 1;
    v1096 = *(ptr_u *)(*(uint64_u *)v1095 + (v1086 << 3));
    v1097 = (struct s_141f04cd0_406 *)sub_144f2e340(*(uint64_u *)(v1096->f0x80_64 + 32), v1096->f0x88_32);
    v1098 = v1097->f0xf08_16;
    v1099 = (void *)v1097->f0xf00_64;
    if (v1098 != v1097->f0xf0a_16) {
        v1100 = v1098;
        v1101 = v1099;
    } else {
        v1101 = (void *)sub_144d9c140(8, ((uint64_t)v1098 << 3) + 32);
        if (v1098 != 0) {
            memcpy(v1101, v1099, (uint32_t)v1098 << 3);
        }
        if (v1099 != NULL) {
            sub_144d9c130(v1099);
        }
        v1097->f0xf0a_16 = v1098 + 4;
        v1097->f0xf00_64 = (uint64_t)v1101;
        v1100 = v1097->f0xf08_16;
    }
    v1097->f0xf08_16 = v1100 + 1;
    *(uint64_u *)(v1101 + ((uint64_t)(uint16_t)v1100 << 3)) = v1063;
    v1096->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_ac0 = local_fb0;
    *(ptr_u *)&local_ac0[8] = (void *)sub_143d967f0;
    *(ptr_u *)&local_ac0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ac0[24] = (void *)sub_140004380;
    sub_141c86590(local_ac0, 0x4d4b76b, 0);
    v1102 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1103 = (struct s_141f04cd0_409 *)sub_144f2e340(*(uint64_u *)(v1102->f0x80_64 + 32), v1102->f0x88_32);
    v1104 = v1103->f0xf08_16;
    v1105 = (void *)v1103->f0xf00_64;
    if (v1104 != v1103->f0xf0a_16) {
        v1106 = v1104;
        v1107 = v1105;
    } else {
        v1107 = (void *)sub_144d9c140(8, ((uint64_t)v1104 << 3) + 32);
        if (v1104 != 0) {
            memcpy(v1107, v1105, (uint32_t)v1104 << 3);
        }
        if (v1105 != NULL) {
            sub_144d9c130(v1105);
        }
        v1103->f0xf0a_16 = v1104 + 4;
        v1103->f0xf00_64 = (uint64_t)v1107;
        v1106 = v1103->f0xf08_16;
    }
    v1108 = *(uint64_u *)&local_fb0[32];
    v1103->f0xf08_16 = v1106 + 1;
    *(uint64_u *)(v1107 + ((uint64_t)(uint16_t)v1106 << 3)) = v1108;
    v1102->f0xf6_8 = 1;
    *(ptr_u *)local_ae0 = local_fb0;
    *(ptr_u *)&local_ae0[8] = (void *)sub_140f6afb0;
    *(ptr_u *)&local_ae0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ae0[24] = (void *)sub_140004380;
    v1109 = (struct s_141c86590_16 *)sub_141c86590(local_ae0, 0xd4af950c, 0);
    v1110 = (void *)local_fd0;
    v1111 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[112] = v1109;
    v1112 = *(uint32_u *)v1110 - 1;
    v1113 = *(ptr_u *)(*(uint64_u *)v1111 + (v1112 << 3));
    v1114 = (struct s_141f04cd0_412 *)sub_144f2e340(*(uint64_u *)(v1113->f0x80_64 + 32), v1113->f0x88_32);
    v1115 = v1114->f0xf08_16;
    v1116 = (void *)v1114->f0xf00_64;
    if (v1115 != v1114->f0xf0a_16) {
        v1117 = v1115;
        v1118 = v1116;
    } else {
        v1118 = (void *)sub_144d9c140(8, ((uint64_t)v1115 << 3) + 32);
        if (v1115 != 0) {
            memcpy(v1118, v1116, (uint32_t)v1115 << 3);
        }
        if (v1116 != NULL) {
            sub_144d9c130(v1116);
        }
        v1119 = (void *)local_fd0;
        v1114->f0xf0a_16 = v1115 + 4;
        v1114->f0xf00_64 = (uint64_t)v1118;
        v1117 = v1114->f0xf08_16;
        v1112 = *(uint32_u *)v1119 - 1;
    }
    v1120 = *(uint64_u *)&local_fb0[32];
    v1114->f0xf08_16 = v1117 + 1;
    *(uint64_u *)(v1118 + ((uint64_t)(uint16_t)v1117 << 3)) = v1120;
    v1121 = (void *)local_fc8;
    v1113->f0xf6_8 = 1;
    v1122 = *(ptr_u *)(*(uint64_u *)v1121 + (v1112 << 3));
    v1123 = (struct s_141f04cd0_415 *)sub_144f2e340(*(uint64_u *)(v1122->f0x80_64 + 32), v1122->f0x88_32);
    v1124 = v1123->f0xf08_16;
    v1125 = (void *)v1123->f0xf00_64;
    if (v1124 != v1123->f0xf0a_16) {
        v1126 = v1124;
        v1127 = v1125;
    } else {
        v1127 = (void *)sub_144d9c140(8, ((uint64_t)v1124 << 3) + 32);
        if (v1124 != 0) {
            memcpy(v1127, v1125, (uint32_t)v1124 << 3);
        }
        if (v1125 != NULL) {
            sub_144d9c130(v1125);
        }
        v1128 = (void *)local_fd0;
        v1123->f0xf0a_16 = v1124 + 4;
        v1123->f0xf00_64 = (uint64_t)v1127;
        v1126 = v1123->f0xf08_16;
        v1112 = *(uint32_u *)v1128 - 1;
    }
    v1129 = (void *)local_fc8;
    v1123->f0xf08_16 = v1126 + 1;
    *(uint64_u *)(v1127 + ((uint64_t)(uint16_t)v1126 << 3)) = v1063;
    v1122->f0xf6_8 = 1;
    v1130 = *(ptr_u *)(*(uint64_u *)v1129 + (v1112 << 3));
    v1131 = (struct s_141f04cd0_418 *)sub_144f2e340(*(uint64_u *)(v1130->f0x80_64 + 32), v1130->f0x88_32);
    v1132 = v1131->f0xf08_16;
    v1133 = (void *)v1131->f0xf00_64;
    if (v1132 != v1131->f0xf0a_16) {
        v1134 = v1132;
        v1135 = v1133;
    } else {
        v1135 = (void *)sub_144d9c140(8, ((uint64_t)v1132 << 3) + 32);
        if (v1132 != 0) {
            memcpy(v1135, v1133, (uint32_t)v1132 << 3);
        }
        if (v1133 != NULL) {
            sub_144d9c130(v1133);
        }
        v1136 = (void *)local_fd0;
        v1131->f0xf0a_16 = v1132 + 4;
        v1131->f0xf00_64 = (uint64_t)v1135;
        v1134 = v1131->f0xf08_16;
        v1112 = *(uint32_u *)v1136 - 1;
    }
    v1137 = local_fc0;
    v1131->f0xf08_16 = v1134 + 1;
    *(uint64_u *)(v1135 + ((uint64_t)(uint16_t)v1134 << 3)) = v1137;
    v1138 = (void *)local_fc8;
    v1130->f0xf6_8 = 1;
    v1139 = *(ptr_u *)(*(uint64_u *)v1138 + (v1112 << 3));
    v1140 = (struct s_141f04cd0_421 *)sub_144f2e340(*(uint64_u *)(v1139->f0x80_64 + 32), v1139->f0x88_32);
    v1141 = v1140->f0xf08_16;
    v1142 = (void *)v1140->f0xf00_64;
    if (v1141 != v1140->f0xf0a_16) {
        v1143 = v1141;
        v1144 = v1142;
    } else {
        v1144 = (void *)sub_144d9c140(8, ((uint64_t)v1141 << 3) + 32);
        if (v1141 != 0) {
            memcpy(v1144, v1142, (uint32_t)v1141 << 3);
        }
        if (v1142 != NULL) {
            sub_144d9c130(v1142);
        }
        v1140->f0xf0a_16 = v1141 + 4;
        v1140->f0xf00_64 = (uint64_t)v1144;
        v1143 = v1140->f0xf08_16;
    }
    v1145 = *(uint64_u *)&local_fb0[56];
    v1140->f0xf08_16 = v1143 + 1;
    *(uint64_u *)(v1144 + ((uint64_t)(uint16_t)v1143 << 3)) = v1145;
    v1139->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(93, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(140, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(345, 1, 0);
    sub_1412ec180(188, 1, 0);
    *(ptr_u *)local_b00 = local_fb0;
    *(ptr_u *)&local_b00[8] = (void *)sub_1407a9f40;
    *(ptr_u *)&local_b00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b00[24] = (void *)sub_140004380;
    sub_141c86590(local_b00, 0x68e10700, 0);
    v1146 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1147 = (struct s_141f04cd0_424 *)sub_144f2e340(*(uint64_u *)(v1146->f0x80_64 + 32), v1146->f0x88_32);
    v1148 = v1147->f0xf08_16;
    v1149 = (void *)v1147->f0xf00_64;
    if (v1148 != v1147->f0xf0a_16) {
        v1150 = v1148;
        v1151 = v1149;
    } else {
        v1151 = (void *)sub_144d9c140(8, ((uint64_t)v1148 << 3) + 32);
        if (v1148 != 0) {
            memcpy(v1151, v1149, (uint32_t)v1148 << 3);
        }
        if (v1149 != NULL) {
            sub_144d9c130(v1149);
        }
        v1147->f0xf0a_16 = v1148 + 4;
        v1147->f0xf00_64 = (uint64_t)v1151;
        v1150 = v1147->f0xf08_16;
    }
    v1152 = *(uint64_u *)&local_fb0[112];
    v1147->f0xf08_16 = v1150 + 1;
    *(uint64_u *)(v1151 + ((uint64_t)(uint16_t)v1150 << 3)) = v1152;
    v1146->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(14, 1, 0);
    sub_1412ec180(116, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(141, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_b20 = local_fb0;
    *(ptr_u *)&local_b20[8] = (void *)sub_143d96800;
    *(ptr_u *)&local_b20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b20[24] = (void *)sub_140004380;
    v1153 = (struct s_141c86590_16 *)sub_141c86590(local_b20, 0x58b0baf1, 0);
    v1154 = (void *)local_fd0;
    v1155 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[144] = v1153;
    v1156 = *(uint32_u *)v1154 - 1;
    v1157 = *(ptr_u *)(*(uint64_u *)v1155 + (v1156 << 3));
    v1158 = (struct s_141f04cd0_427 *)sub_144f2e340(*(uint64_u *)(v1157->f0x80_64 + 32), v1157->f0x88_32);
    v1159 = v1158->f0xf08_16;
    v1160 = (void *)v1158->f0xf00_64;
    if (v1159 != v1158->f0xf0a_16) {
        v1161 = v1159;
        v1162 = v1160;
    } else {
        v1162 = (void *)sub_144d9c140(8, ((uint64_t)v1159 << 3) + 32);
        if (v1159 != 0) {
            memcpy(v1162, v1160, (uint32_t)v1159 << 3);
        }
        if (v1160 != NULL) {
            sub_144d9c130(v1160);
        }
        v1163 = (void *)local_fd0;
        v1158->f0xf0a_16 = v1159 + 4;
        v1158->f0xf00_64 = (uint64_t)v1162;
        v1161 = v1158->f0xf08_16;
        v1156 = *(uint32_u *)v1163 - 1;
    }
    v1164 = *(uint64_u *)&local_fb0[32];
    v1158->f0xf08_16 = v1161 + 1;
    *(uint64_u *)(v1162 + ((uint64_t)(uint16_t)v1161 << 3)) = v1164;
    v1165 = (void *)local_fc8;
    v1157->f0xf6_8 = 1;
    v1166 = *(ptr_u *)(*(uint64_u *)v1165 + (v1156 << 3));
    v1167 = (struct s_141f04cd0_430 *)sub_144f2e340(*(uint64_u *)(v1166->f0x80_64 + 32), v1166->f0x88_32);
    v1168 = v1167->f0xf08_16;
    v1169 = (void *)v1167->f0xf00_64;
    if (v1168 != v1167->f0xf0a_16) {
        v1170 = v1168;
        v1171 = v1169;
    } else {
        v1171 = (void *)sub_144d9c140(8, ((uint64_t)v1168 << 3) + 32);
        if (v1168 != 0) {
            memcpy(v1171, v1169, (uint32_t)v1168 << 3);
        }
        if (v1169 != NULL) {
            sub_144d9c130(v1169);
        }
        v1172 = (void *)local_fd0;
        v1167->f0xf0a_16 = v1168 + 4;
        v1167->f0xf00_64 = (uint64_t)v1171;
        v1170 = v1167->f0xf08_16;
        v1156 = *(uint32_u *)v1172 - 1;
    }
    v1173 = (void *)local_fc8;
    v1167->f0xf08_16 = v1170 + 1;
    *(uint64_u *)(v1171 + ((uint64_t)(uint16_t)v1170 << 3)) = v1063;
    v1166->f0xf6_8 = 1;
    v1174 = *(ptr_u *)(*(uint64_u *)v1173 + (v1156 << 3));
    v1175 = (struct s_141f04cd0_433 *)sub_144f2e340(*(uint64_u *)(v1174->f0x80_64 + 32), v1174->f0x88_32);
    v1176 = v1175->f0xf08_16;
    v1177 = (void *)v1175->f0xf00_64;
    if (v1176 != v1175->f0xf0a_16) {
        v1178 = v1176;
        v1179 = v1177;
    } else {
        v1179 = (void *)sub_144d9c140(8, ((uint64_t)v1176 << 3) + 32);
        if (v1176 != 0) {
            memcpy(v1179, v1177, (uint32_t)v1176 << 3);
        }
        if (v1177 != NULL) {
            sub_144d9c130(v1177);
        }
        v1180 = (void *)local_fd0;
        v1175->f0xf0a_16 = v1176 + 4;
        v1175->f0xf00_64 = (uint64_t)v1179;
        v1178 = v1175->f0xf08_16;
        v1156 = *(uint32_u *)v1180 - 1;
    }
    v1181 = local_fc0;
    v1175->f0xf08_16 = v1178 + 1;
    *(uint64_u *)(v1179 + ((uint64_t)(uint16_t)v1178 << 3)) = v1181;
    v1182 = (void *)local_fc8;
    v1174->f0xf6_8 = 1;
    v1183 = *(ptr_u *)(*(uint64_u *)v1182 + (v1156 << 3));
    v1184 = (struct s_141f04cd0_436 *)sub_144f2e340(*(uint64_u *)(v1183->f0x80_64 + 32), v1183->f0x88_32);
    v1185 = v1184->f0xf08_16;
    v1186 = (void *)v1184->f0xf00_64;
    if (v1185 != v1184->f0xf0a_16) {
        v1187 = v1185;
        v1188 = v1186;
    } else {
        v1188 = (void *)sub_144d9c140(8, ((uint64_t)v1185 << 3) + 32);
        if (v1185 != 0) {
            memcpy(v1188, v1186, (uint32_t)v1185 << 3);
        }
        if (v1186 != NULL) {
            sub_144d9c130(v1186);
        }
        v1184->f0xf0a_16 = v1185 + 4;
        v1184->f0xf00_64 = (uint64_t)v1188;
        v1187 = v1184->f0xf08_16;
    }
    v1189 = *(uint64_u *)&local_fb0[56];
    v1184->f0xf08_16 = v1187 + 1;
    *(uint64_u *)(v1188 + ((uint64_t)(uint16_t)v1187 << 3)) = v1189;
    v1183->f0xf6_8 = 1;
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_b40 = local_fb0;
    *(ptr_u *)&local_b40[8] = (void *)sub_140445770;
    *(ptr_u *)&local_b40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b40[24] = (void *)sub_140004380;
    v1190 = (struct s_141c86590_16 *)sub_141c86590(local_b40, 0x9167b05c, 0);
    v1191 = (void *)local_fd0;
    v1192 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[176] = v1190;
    v1193 = *(uint32_u *)v1191 - 1;
    v1194 = *(ptr_u *)(*(uint64_u *)v1192 + (v1193 << 3));
    v1195 = (struct s_141f04cd0_439 *)sub_144f2e340(*(uint64_u *)(v1194->f0x80_64 + 32), v1194->f0x88_32);
    v1196 = v1195->f0xf08_16;
    v1197 = (void *)v1195->f0xf00_64;
    if (v1196 != v1195->f0xf0a_16) {
        v1198 = v1196;
        v1199 = v1197;
    } else {
        v1199 = (void *)sub_144d9c140(8, ((uint64_t)v1196 << 3) + 32);
        if (v1196 != 0) {
            memcpy(v1199, v1197, (uint32_t)v1196 << 3);
        }
        if (v1197 != NULL) {
            sub_144d9c130(v1197);
        }
        v1200 = (void *)local_fd0;
        v1195->f0xf0a_16 = v1196 + 4;
        v1195->f0xf00_64 = (uint64_t)v1199;
        v1198 = v1195->f0xf08_16;
        v1193 = *(uint32_u *)v1200 - 1;
    }
    v1201 = *(uint64_u *)&local_fb0[32];
    v1195->f0xf08_16 = v1198 + 1;
    *(uint64_u *)(v1199 + ((uint64_t)(uint16_t)v1198 << 3)) = v1201;
    v1202 = (void *)local_fc8;
    v1194->f0xf6_8 = 1;
    v1203 = *(ptr_u *)(*(uint64_u *)v1202 + (v1193 << 3));
    v1204 = (struct s_141f04cd0_442 *)sub_144f2e340(*(uint64_u *)(v1203->f0x80_64 + 32), v1203->f0x88_32);
    v1205 = v1204->f0xf08_16;
    v1206 = (void *)v1204->f0xf00_64;
    if (v1205 != v1204->f0xf0a_16) {
        v1207 = v1205;
        v1208 = v1206;
    } else {
        v1208 = (void *)sub_144d9c140(8, ((uint64_t)v1205 << 3) + 32);
        if (v1205 != 0) {
            memcpy(v1208, v1206, (uint32_t)v1205 << 3);
        }
        if (v1206 != NULL) {
            sub_144d9c130(v1206);
        }
        v1209 = (void *)local_fd0;
        v1204->f0xf0a_16 = v1205 + 4;
        v1204->f0xf00_64 = (uint64_t)v1208;
        v1207 = v1204->f0xf08_16;
        v1193 = *(uint32_u *)v1209 - 1;
    }
    v1210 = (void *)local_fc8;
    v1204->f0xf08_16 = v1207 + 1;
    *(uint64_u *)(v1208 + ((uint64_t)(uint16_t)v1207 << 3)) = v1063;
    v1203->f0xf6_8 = 1;
    v1211 = *(ptr_u *)(*(uint64_u *)v1210 + (v1193 << 3));
    v1212 = (struct s_141f04cd0_445 *)sub_144f2e340(*(uint64_u *)(v1211->f0x80_64 + 32), v1211->f0x88_32);
    v1213 = v1212->f0xf08_16;
    v1214 = (void *)v1212->f0xf00_64;
    if (v1213 != v1212->f0xf0a_16) {
        v1215 = v1213;
        v1216 = v1214;
    } else {
        v1216 = (void *)sub_144d9c140(8, ((uint64_t)v1213 << 3) + 32);
        if (v1213 != 0) {
            memcpy(v1216, v1214, (uint32_t)v1213 << 3);
        }
        if (v1214 != NULL) {
            sub_144d9c130(v1214);
        }
        v1217 = (void *)local_fd0;
        v1212->f0xf0a_16 = v1213 + 4;
        v1212->f0xf00_64 = (uint64_t)v1216;
        v1215 = v1212->f0xf08_16;
        v1193 = *(uint32_u *)v1217 - 1;
    }
    v1218 = local_fc0;
    v1212->f0xf08_16 = v1215 + 1;
    *(uint64_u *)(v1216 + ((uint64_t)(uint16_t)v1215 << 3)) = v1218;
    v1219 = (void *)local_fc8;
    v1211->f0xf6_8 = 1;
    v1220 = *(ptr_u *)(*(uint64_u *)v1219 + (v1193 << 3));
    v1221 = (struct s_141f04cd0_448 *)sub_144f2e340(*(uint64_u *)(v1220->f0x80_64 + 32), v1220->f0x88_32);
    v1222 = v1221->f0xf08_16;
    v1223 = (void *)v1221->f0xf00_64;
    if (v1222 != v1221->f0xf0a_16) {
        v1224 = v1222;
        v1225 = v1223;
    } else {
        v1225 = (void *)sub_144d9c140(8, ((uint64_t)v1222 << 3) + 32);
        if (v1222 != 0) {
            memcpy(v1225, v1223, (uint32_t)v1222 << 3);
        }
        if (v1223 != NULL) {
            sub_144d9c130(v1223);
        }
        v1226 = (void *)local_fd0;
        v1221->f0xf0a_16 = v1222 + 4;
        v1221->f0xf00_64 = (uint64_t)v1225;
        v1224 = v1221->f0xf08_16;
        v1193 = *(uint32_u *)v1226 - 1;
    }
    v1227 = *(uint64_u *)&local_fb0[96];
    v1221->f0xf08_16 = v1224 + 1;
    *(uint64_u *)(v1225 + ((uint64_t)(uint16_t)v1224 << 3)) = v1227;
    v1228 = (void *)local_fc8;
    v1220->f0xf6_8 = 1;
    v1229 = *(ptr_u *)(*(uint64_u *)v1228 + (v1193 << 3));
    v1230 = (struct s_141f04cd0_451 *)sub_144f2e340(*(uint64_u *)(v1229->f0x80_64 + 32), v1229->f0x88_32);
    v1231 = v1230->f0xf08_16;
    v1232 = (void *)v1230->f0xf00_64;
    if (v1231 != v1230->f0xf0a_16) {
        v1233 = v1231;
        v1234 = v1232;
    } else {
        v1234 = (void *)sub_144d9c140(8, ((uint64_t)v1231 << 3) + 32);
        if (v1231 != 0) {
            memcpy(v1234, v1232, (uint32_t)v1231 << 3);
        }
        if (v1232 != NULL) {
            sub_144d9c130(v1232);
        }
        v1230->f0xf0a_16 = v1231 + 4;
        v1230->f0xf00_64 = (uint64_t)v1234;
        v1233 = v1230->f0xf08_16;
    }
    v1235 = *(uint64_u *)&local_fb0[56];
    v1230->f0xf08_16 = v1233 + 1;
    *(uint64_u *)(v1234 + ((uint64_t)(uint16_t)v1233 << 3)) = v1235;
    v1229->f0xf6_8 = 1;
    sub_1412ec180(170, 0, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(274, 1, 0);
    sub_1412ec180(169, 1, 0);
    sub_1412ec180(198, 1, 0);
    *(ptr_u *)local_b60 = local_fb0;
    *(ptr_u *)&local_b60[8] = (void *)sub_143d96810;
    *(ptr_u *)&local_b60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b60[24] = (void *)sub_140004380;
    v1236 = (struct s_141c86590_16 *)sub_141c86590(local_b60, 0x2d5e5ee6, 0);
    v1237 = (void *)local_fd0;
    v1238 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[96] = v1236;
    v1239 = *(uint32_u *)v1237 - 1;
    v1240 = *(ptr_u *)(*(uint64_u *)v1238 + (v1239 << 3));
    v1241 = (struct s_141f04cd0_454 *)sub_144f2e340(*(uint64_u *)(v1240->f0x80_64 + 32), v1240->f0x88_32);
    v1242 = v1241->f0xf08_16;
    v1243 = (void *)v1241->f0xf00_64;
    if (v1242 != v1241->f0xf0a_16) {
        v1244 = v1242;
        v1245 = v1243;
    } else {
        v1245 = (void *)sub_144d9c140(8, ((uint64_t)v1242 << 3) + 32);
        if (v1242 != 0) {
            memcpy(v1245, v1243, (uint32_t)v1242 << 3);
        }
        if (v1243 != NULL) {
            sub_144d9c130(v1243);
        }
        v1246 = (void *)local_fd0;
        v1241->f0xf0a_16 = v1242 + 4;
        v1241->f0xf00_64 = (uint64_t)v1245;
        v1244 = v1241->f0xf08_16;
        v1239 = *(uint32_u *)v1246 - 1;
    }
    v1247 = *(uint64_u *)&local_fb0[32];
    v1241->f0xf08_16 = v1244 + 1;
    *(uint64_u *)(v1245 + ((uint64_t)(uint16_t)v1244 << 3)) = v1247;
    v1248 = (void *)local_fc8;
    v1240->f0xf6_8 = 1;
    v1249 = *(ptr_u *)(*(uint64_u *)v1248 + (v1239 << 3));
    v1250 = (struct s_141f04cd0_457 *)sub_144f2e340(*(uint64_u *)(v1249->f0x80_64 + 32), v1249->f0x88_32);
    v1251 = v1250->f0xf08_16;
    v1252 = (void *)v1250->f0xf00_64;
    if (v1251 != v1250->f0xf0a_16) {
        v1253 = v1251;
        v1254 = v1252;
    } else {
        v1254 = (void *)sub_144d9c140(8, ((uint64_t)v1251 << 3) + 32);
        if (v1251 != 0) {
            memcpy(v1254, v1252, (uint32_t)v1251 << 3);
        }
        if (v1252 != NULL) {
            sub_144d9c130(v1252);
        }
        v1255 = (void *)local_fd0;
        v1250->f0xf0a_16 = v1251 + 4;
        v1250->f0xf00_64 = (uint64_t)v1254;
        v1253 = v1250->f0xf08_16;
        v1239 = *(uint32_u *)v1255 - 1;
    }
    v1256 = *(uint64_u *)&local_ed8[64];
    v1250->f0xf08_16 = v1253 + 1;
    *(uint64_u *)(v1254 + ((uint64_t)(uint16_t)v1253 << 3)) = v1256;
    v1257 = (void *)local_fc8;
    v1249->f0xf6_8 = 1;
    v1258 = *(ptr_u *)(*(uint64_u *)v1257 + (v1239 << 3));
    v1259 = (struct s_141f04cd0_460 *)sub_144f2e340(*(uint64_u *)(v1258->f0x80_64 + 32), v1258->f0x88_32);
    v1260 = v1259->f0xf08_16;
    v1261 = (void *)v1259->f0xf00_64;
    if (v1260 != v1259->f0xf0a_16) {
        v1262 = v1260;
        v1263 = v1261;
    } else {
        v1263 = (void *)sub_144d9c140(8, ((uint64_t)v1260 << 3) + 32);
        if (v1260 != 0) {
            memcpy(v1263, v1261, (uint32_t)v1260 << 3);
        }
        if (v1261 != NULL) {
            sub_144d9c130(v1261);
        }
        v1264 = (void *)local_fd0;
        v1259->f0xf0a_16 = v1260 + 4;
        v1259->f0xf00_64 = (uint64_t)v1263;
        v1262 = v1259->f0xf08_16;
        v1239 = *(uint32_u *)v1264 - 1;
    }
    v1265 = (void *)local_fc8;
    v1259->f0xf08_16 = v1262 + 1;
    *(uint64_u *)(v1263 + ((uint64_t)(uint16_t)v1262 << 3)) = v1063;
    v1258->f0xf6_8 = 1;
    v1266 = *(ptr_u *)(*(uint64_u *)v1265 + (v1239 << 3));
    v1267 = (struct s_141f04cd0_463 *)sub_144f2e340(*(uint64_u *)(v1266->f0x80_64 + 32), v1266->f0x88_32);
    v1268 = v1267->f0xf08_16;
    v1269 = (void *)v1267->f0xf00_64;
    if (v1268 != v1267->f0xf0a_16) {
        v1270 = v1268;
        v1271 = v1269;
    } else {
        v1271 = (void *)sub_144d9c140(8, ((uint64_t)v1268 << 3) + 32);
        if (v1268 != 0) {
            memcpy(v1271, v1269, (uint32_t)v1268 << 3);
        }
        if (v1269 != NULL) {
            sub_144d9c130(v1269);
        }
        v1272 = (void *)local_fd0;
        v1267->f0xf0a_16 = v1268 + 4;
        v1267->f0xf00_64 = (uint64_t)v1271;
        v1270 = v1267->f0xf08_16;
        v1239 = *(uint32_u *)v1272 - 1;
    }
    v1273 = local_fc0;
    v1267->f0xf08_16 = v1270 + 1;
    *(uint64_u *)(v1271 + ((uint64_t)(uint16_t)v1270 << 3)) = v1273;
    v1274 = (void *)local_fc8;
    v1266->f0xf6_8 = 1;
    v1275 = *(ptr_u *)(*(uint64_u *)v1274 + (v1239 << 3));
    v1276 = (struct s_141f04cd0_466 *)sub_144f2e340(*(uint64_u *)(v1275->f0x80_64 + 32), v1275->f0x88_32);
    v1277 = v1276->f0xf08_16;
    v1278 = (void *)v1276->f0xf00_64;
    if (v1277 != v1276->f0xf0a_16) {
        v1279 = v1277;
        v1280 = v1278;
    } else {
        v1280 = (void *)sub_144d9c140(8, ((uint64_t)v1277 << 3) + 32);
        if (v1277 != 0) {
            memcpy(v1280, v1278, (uint32_t)v1277 << 3);
        }
        if (v1278 != NULL) {
            sub_144d9c130(v1278);
        }
        v1276->f0xf0a_16 = v1277 + 4;
        v1276->f0xf00_64 = (uint64_t)v1280;
        v1279 = v1276->f0xf08_16;
    }
    v1281 = *(uint64_u *)&local_fb0[56];
    v1276->f0xf08_16 = v1279 + 1;
    *(uint64_u *)(v1280 + ((uint64_t)(uint16_t)v1279 << 3)) = v1281;
    v1275->f0xf6_8 = 1;
    sub_1412ec180(133, 1, 0);
    *(ptr_u *)local_b80 = local_fb0;
    *(ptr_u *)&local_b80[8] = (void *)sub_1403ad980;
    *(ptr_u *)&local_b80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b80[24] = (void *)sub_140004380;
    v1282 = (struct s_141c86590_16 *)sub_141c86590(local_b80, 0x41d1207e, 0);
    v1283 = (void *)local_fd0;
    v1284 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[72] = v1282;
    v1285 = *(uint32_u *)v1283 - 1;
    v1286 = *(ptr_u *)(*(uint64_u *)v1284 + (v1285 << 3));
    v1287 = (struct s_141f04cd0_469 *)sub_144f2e340(*(uint64_u *)(v1286->f0x80_64 + 32), v1286->f0x88_32);
    v1288 = v1287->f0xf08_16;
    v1289 = (void *)v1287->f0xf00_64;
    if (v1288 != v1287->f0xf0a_16) {
        v1290 = v1288;
        v1291 = v1289;
    } else {
        v1291 = (void *)sub_144d9c140(8, ((uint64_t)v1288 << 3) + 32);
        if (v1288 != 0) {
            memcpy(v1291, v1289, (uint32_t)v1288 << 3);
        }
        if (v1289 != NULL) {
            sub_144d9c130(v1289);
        }
        v1292 = (void *)local_fd0;
        v1287->f0xf0a_16 = v1288 + 4;
        v1287->f0xf00_64 = (uint64_t)v1291;
        v1290 = v1287->f0xf08_16;
        v1285 = *(uint32_u *)v1292 - 1;
    }
    v1293 = *(uint64_u *)&local_fb0[32];
    v1287->f0xf08_16 = v1290 + 1;
    *(uint64_u *)(v1291 + ((uint64_t)(uint16_t)v1290 << 3)) = v1293;
    v1294 = (void *)local_fc8;
    v1286->f0xf6_8 = 1;
    v1295 = *(ptr_u *)(*(uint64_u *)v1294 + (v1285 << 3));
    v1296 = (struct s_141f04cd0_472 *)sub_144f2e340(*(uint64_u *)(v1295->f0x80_64 + 32), v1295->f0x88_32);
    v1297 = v1296->f0xf08_16;
    v1298 = (void *)v1296->f0xf00_64;
    if (v1297 != v1296->f0xf0a_16) {
        v1299 = v1297;
        v1300 = v1298;
    } else {
        v1300 = (void *)sub_144d9c140(8, ((uint64_t)v1297 << 3) + 32);
        if (v1297 != 0) {
            memcpy(v1300, v1298, (uint32_t)v1297 << 3);
        }
        if (v1298 != NULL) {
            sub_144d9c130(v1298);
        }
        v1301 = (void *)local_fd0;
        v1296->f0xf0a_16 = v1297 + 4;
        v1296->f0xf00_64 = (uint64_t)v1300;
        v1299 = v1296->f0xf08_16;
        v1285 = *(uint32_u *)v1301 - 1;
    }
    v1302 = *(uint64_u *)&local_ed8[72];
    v1296->f0xf08_16 = v1299 + 1;
    *(uint64_u *)(v1300 + ((uint64_t)(uint16_t)v1299 << 3)) = v1302;
    v1303 = (void *)local_fc8;
    v1295->f0xf6_8 = 1;
    v1304 = *(ptr_u *)(*(uint64_u *)v1303 + (v1285 << 3));
    v1305 = (struct s_141f04cd0_475 *)sub_144f2e340(*(uint64_u *)(v1304->f0x80_64 + 32), v1304->f0x88_32);
    v1306 = v1305->f0xf08_16;
    v1307 = (void *)v1305->f0xf00_64;
    if (v1306 != v1305->f0xf0a_16) {
        v1308 = v1306;
        v1309 = v1307;
    } else {
        v1309 = (void *)sub_144d9c140(8, ((uint64_t)v1306 << 3) + 32);
        if (v1306 != 0) {
            memcpy(v1309, v1307, (uint32_t)v1306 << 3);
        }
        if (v1307 != NULL) {
            sub_144d9c130(v1307);
        }
        v1310 = (void *)local_fd0;
        v1305->f0xf0a_16 = v1306 + 4;
        v1305->f0xf00_64 = (uint64_t)v1309;
        v1308 = v1305->f0xf08_16;
        v1285 = *(uint32_u *)v1310 - 1;
    }
    v1311 = (void *)local_fc8;
    v1305->f0xf08_16 = v1308 + 1;
    *(uint64_u *)(v1309 + ((uint64_t)(uint16_t)v1308 << 3)) = v1063;
    v1304->f0xf6_8 = 1;
    v1312 = *(ptr_u *)(*(uint64_u *)v1311 + (v1285 << 3));
    v1313 = (struct s_141f04cd0_478 *)sub_144f2e340(*(uint64_u *)(v1312->f0x80_64 + 32), v1312->f0x88_32);
    v1314 = v1313->f0xf08_16;
    v1315 = (void *)v1313->f0xf00_64;
    if (v1314 != v1313->f0xf0a_16) {
        v1316 = v1314;
        v1317 = v1315;
    } else {
        v1317 = (void *)sub_144d9c140(8, ((uint64_t)v1314 << 3) + 32);
        if (v1314 != 0) {
            memcpy(v1317, v1315, (uint32_t)v1314 << 3);
        }
        if (v1315 != NULL) {
            sub_144d9c130(v1315);
        }
        v1318 = (void *)local_fd0;
        v1313->f0xf0a_16 = v1314 + 4;
        v1313->f0xf00_64 = (uint64_t)v1317;
        v1316 = v1313->f0xf08_16;
        v1285 = *(uint32_u *)v1318 - 1;
    }
    v1319 = local_fc0;
    v1313->f0xf08_16 = v1316 + 1;
    *(uint64_u *)(v1317 + ((uint64_t)(uint16_t)v1316 << 3)) = v1319;
    v1320 = (void *)local_fc8;
    v1312->f0xf6_8 = 1;
    v1321 = *(ptr_u *)(*(uint64_u *)v1320 + (v1285 << 3));
    v1322 = (struct s_141f04cd0_481 *)sub_144f2e340(*(uint64_u *)(v1321->f0x80_64 + 32), v1321->f0x88_32);
    v1323 = v1322->f0xf08_16;
    v1324 = (void *)v1322->f0xf00_64;
    if (v1323 != v1322->f0xf0a_16) {
        v1325 = v1323;
        v1326 = v1324;
    } else {
        v1326 = (void *)sub_144d9c140(8, ((uint64_t)v1323 << 3) + 32);
        if (v1323 != 0) {
            memcpy(v1326, v1324, (uint32_t)v1323 << 3);
        }
        if (v1324 != NULL) {
            sub_144d9c130(v1324);
        }
        v1322->f0xf0a_16 = v1323 + 4;
        v1322->f0xf00_64 = (uint64_t)v1326;
        v1325 = v1322->f0xf08_16;
    }
    v1327 = *(uint64_u *)&local_fb0[56];
    v1322->f0xf08_16 = v1325 + 1;
    *(uint64_u *)(v1326 + ((uint64_t)(uint16_t)v1325 << 3)) = v1327;
    v1321->f0xf6_8 = 1;
    sub_1412ec180(133, 1, 0);
    *(ptr_u *)local_ba0 = local_fb0;
    *(ptr_u *)&local_ba0[8] = (void *)sub_141339d30;
    *(ptr_u *)&local_ba0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ba0[24] = (void *)sub_140004380;
    v1328 = (struct s_141c86590_16 *)sub_141c86590(local_ba0, 0x433d1adf, 0);
    v1329 = (void *)local_fd0;
    v1330 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[64] = v1328;
    v1331 = *(uint32_u *)v1329 - 1;
    v1332 = *(ptr_u *)(*(uint64_u *)v1330 + (v1331 << 3));
    v1333 = (struct s_141f04cd0_484 *)sub_144f2e340(*(uint64_u *)(v1332->f0x80_64 + 32), v1332->f0x88_32);
    v1334 = v1333->f0xf08_16;
    v1335 = (void *)v1333->f0xf00_64;
    if (v1334 != v1333->f0xf0a_16) {
        v1336 = v1334;
        v1337 = v1335;
    } else {
        v1337 = (void *)sub_144d9c140(8, ((uint64_t)v1334 << 3) + 32);
        if (v1334 != 0) {
            memcpy(v1337, v1335, (uint32_t)v1334 << 3);
        }
        if (v1335 != NULL) {
            sub_144d9c130(v1335);
        }
        v1338 = (void *)local_fd0;
        v1333->f0xf0a_16 = v1334 + 4;
        v1333->f0xf00_64 = (uint64_t)v1337;
        v1336 = v1333->f0xf08_16;
        v1331 = *(uint32_u *)v1338 - 1;
    }
    v1339 = *(uint64_u *)&local_fb0[80];
    v1333->f0xf08_16 = v1336 + 1;
    *(uint64_u *)(v1337 + ((uint64_t)(uint16_t)v1336 << 3)) = v1339;
    v1340 = (void *)local_fc8;
    v1332->f0xf6_8 = 1;
    v1341 = *(ptr_u *)(*(uint64_u *)v1340 + (v1331 << 3));
    v1342 = (struct s_141f04cd0_487 *)sub_144f2e340(*(uint64_u *)(v1341->f0x80_64 + 32), v1341->f0x88_32);
    v1343 = v1342->f0xf08_16;
    v1344 = (void *)v1342->f0xf00_64;
    if (v1343 != v1342->f0xf0a_16) {
        v1345 = v1343;
        v1346 = v1344;
    } else {
        v1346 = (void *)sub_144d9c140(8, ((uint64_t)v1343 << 3) + 32);
        if (v1343 != 0) {
            memcpy(v1346, v1344, (uint32_t)v1343 << 3);
        }
        if (v1344 != NULL) {
            sub_144d9c130(v1344);
        }
        v1347 = (void *)local_fd0;
        v1342->f0xf0a_16 = v1343 + 4;
        v1342->f0xf00_64 = (uint64_t)v1346;
        v1345 = v1342->f0xf08_16;
        v1331 = *(uint32_u *)v1347 - 1;
    }
    v1348 = *(uint64_u *)&local_fb0[200];
    v1342->f0xf08_16 = v1345 + 1;
    *(uint64_u *)(v1346 + ((uint64_t)(uint16_t)v1345 << 3)) = v1348;
    v1349 = (void *)local_fc8;
    v1341->f0xf6_8 = 1;
    v1350 = *(ptr_u *)(*(uint64_u *)v1349 + (v1331 << 3));
    v1351 = (struct s_141f04cd0_490 *)sub_144f2e340(*(uint64_u *)(v1350->f0x80_64 + 32), v1350->f0x88_32);
    v1352 = v1351->f0xf08_16;
    v1353 = (void *)v1351->f0xf00_64;
    if (v1352 != v1351->f0xf0a_16) {
        v1354 = v1352;
        v1355 = v1353;
    } else {
        v1355 = (void *)sub_144d9c140(8, ((uint64_t)v1352 << 3) + 32);
        if (v1352 != 0) {
            memcpy(v1355, v1353, (uint32_t)v1352 << 3);
        }
        if (v1353 != NULL) {
            sub_144d9c130(v1353);
        }
        v1356 = (void *)local_fd0;
        v1351->f0xf0a_16 = v1352 + 4;
        v1351->f0xf00_64 = (uint64_t)v1355;
        v1354 = v1351->f0xf08_16;
        v1331 = *(uint32_u *)v1356 - 1;
    }
    v1357 = *(uint64_u *)&local_fb0[192];
    v1351->f0xf08_16 = v1354 + 1;
    *(uint64_u *)(v1355 + ((uint64_t)(uint16_t)v1354 << 3)) = v1357;
    v1358 = (void *)local_fc8;
    v1350->f0xf6_8 = 1;
    v1359 = *(ptr_u *)(*(uint64_u *)v1358 + (v1331 << 3));
    v1360 = (struct s_141f04cd0_493 *)sub_144f2e340(*(uint64_u *)(v1359->f0x80_64 + 32), v1359->f0x88_32);
    v1361 = v1360->f0xf08_16;
    v1362 = (void *)v1360->f0xf00_64;
    if (v1361 != v1360->f0xf0a_16) {
        v1363 = v1361;
        v1364 = v1362;
    } else {
        v1364 = (void *)sub_144d9c140(8, ((uint64_t)v1361 << 3) + 32);
        if (v1361 != 0) {
            memcpy(v1364, v1362, (uint32_t)v1361 << 3);
        }
        if (v1362 != NULL) {
            sub_144d9c130(v1362);
        }
        v1365 = (void *)local_fd0;
        v1360->f0xf0a_16 = v1361 + 4;
        v1360->f0xf00_64 = (uint64_t)v1364;
        v1363 = v1360->f0xf08_16;
        v1331 = *(uint32_u *)v1365 - 1;
    }
    v1366 = *(uint64_u *)&local_fb0[32];
    v1360->f0xf08_16 = v1363 + 1;
    *(uint64_u *)(v1364 + ((uint64_t)(uint16_t)v1363 << 3)) = v1366;
    v1367 = (void *)local_fc8;
    v1359->f0xf6_8 = 1;
    v1368 = *(ptr_u *)(*(uint64_u *)v1367 + (v1331 << 3));
    v1369 = (struct s_141f04cd0_496 *)sub_144f2e340(*(uint64_u *)(v1368->f0x80_64 + 32), v1368->f0x88_32);
    v1370 = v1369->f0xf08_16;
    v1371 = (void *)v1369->f0xf00_64;
    if (v1370 != v1369->f0xf0a_16) {
        v1372 = v1370;
        v1373 = v1371;
    } else {
        v1373 = (void *)sub_144d9c140(8, ((uint64_t)v1370 << 3) + 32);
        if (v1370 != 0) {
            memcpy(v1373, v1371, (uint32_t)v1370 << 3);
        }
        if (v1371 != NULL) {
            sub_144d9c130(v1371);
        }
        v1374 = (void *)local_fd0;
        v1369->f0xf0a_16 = v1370 + 4;
        v1369->f0xf00_64 = (uint64_t)v1373;
        v1372 = v1369->f0xf08_16;
        v1331 = *(uint32_u *)v1374 - 1;
    }
    v1375 = (void *)local_fc8;
    v1369->f0xf08_16 = v1372 + 1;
    *(uint64_u *)(v1373 + ((uint64_t)(uint16_t)v1372 << 3)) = v1063;
    v1368->f0xf6_8 = 1;
    v1376 = *(ptr_u *)(*(uint64_u *)v1375 + (v1331 << 3));
    v1377 = (struct s_141f04cd0_499 *)sub_144f2e340(*(uint64_u *)(v1376->f0x80_64 + 32), v1376->f0x88_32);
    v1378 = v1377->f0xf08_16;
    v1379 = (void *)v1377->f0xf00_64;
    if (v1378 != v1377->f0xf0a_16) {
        v1380 = v1378;
        v1381 = v1379;
    } else {
        v1381 = (void *)sub_144d9c140(8, ((uint64_t)v1378 << 3) + 32);
        if (v1378 != 0) {
            memcpy(v1381, v1379, (uint32_t)v1378 << 3);
        }
        if (v1379 != NULL) {
            sub_144d9c130(v1379);
        }
        v1382 = (void *)local_fd0;
        v1377->f0xf0a_16 = v1378 + 4;
        v1377->f0xf00_64 = (uint64_t)v1381;
        v1380 = v1377->f0xf08_16;
        v1331 = *(uint32_u *)v1382 - 1;
    }
    v1383 = local_fc0;
    v1377->f0xf08_16 = v1380 + 1;
    *(uint64_u *)(v1381 + ((uint64_t)(uint16_t)v1380 << 3)) = v1383;
    v1384 = (void *)local_fc8;
    v1376->f0xf6_8 = 1;
    v1385 = *(ptr_u *)(*(uint64_u *)v1384 + (v1331 << 3));
    v1386 = (struct s_141f04cd0_502 *)sub_144f2e340(*(uint64_u *)(v1385->f0x80_64 + 32), v1385->f0x88_32);
    v1387 = v1386->f0xf08_16;
    v1388 = (void *)v1386->f0xf00_64;
    if (v1387 != v1386->f0xf0a_16) {
        v1389 = v1387;
        v1390 = v1388;
    } else {
        v1390 = (void *)sub_144d9c140(8, ((uint64_t)v1387 << 3) + 32);
        if (v1387 != 0) {
            memcpy(v1390, v1388, (uint32_t)v1387 << 3);
        }
        if (v1388 != NULL) {
            sub_144d9c130(v1388);
        }
        v1386->f0xf0a_16 = v1387 + 4;
        v1386->f0xf00_64 = (uint64_t)v1390;
        v1389 = v1386->f0xf08_16;
    }
    v1391 = *(uint64_u *)&local_fb0[56];
    v1386->f0xf08_16 = v1389 + 1;
    *(uint64_u *)(v1390 + ((uint64_t)(uint16_t)v1389 << 3)) = v1391;
    v1385->f0xf6_8 = 1;
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(227, 1, 0);
    *(ptr_u *)local_bc0 = local_fb0;
    *(ptr_u *)&local_bc0[8] = (void *)sub_143d96820;
    *(ptr_u *)&local_bc0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_bc0[24] = (void *)sub_140004380;
    v1392 = (struct s_141c86590_16 *)sub_1421c3a50(7, local_bc0, (void *)v993 + 3864, 0xedab9444);
    v1393 = v993->f0x3c_32 - 1;
    v1394 = *(ptr_u *)(v993->f0x40_64 + (v1393 << 3));
    v1395 = (struct s_141f04cd0_505 *)sub_144f2e340(*(uint64_u *)(v1394->f0x80_64 + 32), v1394->f0x88_32);
    v1396 = v1395->f0xf08_16;
    v1397 = (void *)v1395->f0xf00_64;
    if (v1396 != v1395->f0xf0a_16) {
        v1398 = v1396;
        v1399 = v1397;
    } else {
        v1399 = (void *)sub_144d9c140(8, ((uint64_t)v1396 << 3) + 32);
        if (v1396 != 0) {
            memcpy(v1399, v1397, (uint32_t)v1396 << 3);
        }
        if (v1397 != NULL) {
            sub_144d9c130(v1397);
        }
        v1400 = (void *)local_fd0;
        v1395->f0xf0a_16 = v1396 + 4;
        v1395->f0xf00_64 = (uint64_t)v1399;
        v1398 = v1395->f0xf08_16;
        v1393 = *(uint32_u *)v1400 - 1;
    }
    v1401 = *(uint64_u *)&local_fb0[64];
    v1395->f0xf08_16 = v1398 + 1;
    *(uint64_u *)(v1399 + ((uint64_t)(uint16_t)v1398 << 3)) = v1401;
    v1402 = (void *)local_fc8;
    v1394->f0xf6_8 = 1;
    v1403 = *(ptr_u *)(*(uint64_u *)v1402 + (v1393 << 3));
    v1404 = (struct s_141f04cd0_508 *)sub_144f2e340(*(uint64_u *)(v1403->f0x80_64 + 32), v1403->f0x88_32);
    v1405 = v1404->f0xf08_16;
    v1406 = (void *)v1404->f0xf00_64;
    if (v1405 != v1404->f0xf0a_16) {
        v1407 = v1405;
        v1408 = v1406;
    } else {
        v1408 = (void *)sub_144d9c140(8, ((uint64_t)v1405 << 3) + 32);
        if (v1405 != 0) {
            memcpy(v1408, v1406, (uint32_t)v1405 << 3);
        }
        if (v1406 != NULL) {
            sub_144d9c130(v1406);
        }
        v1409 = (void *)local_fd0;
        v1404->f0xf0a_16 = v1405 + 4;
        v1404->f0xf00_64 = (uint64_t)v1408;
        v1407 = v1404->f0xf08_16;
        v1393 = *(uint32_u *)v1409 - 1;
    }
    v1410 = *(uint64_u *)&local_fb0[80];
    v1404->f0xf08_16 = v1407 + 1;
    *(uint64_u *)(v1408 + ((uint64_t)(uint16_t)v1407 << 3)) = v1410;
    v1411 = (void *)local_fc8;
    v1403->f0xf6_8 = 1;
    v1412 = *(ptr_u *)(*(uint64_u *)v1411 + (v1393 << 3));
    v1413 = (struct s_141f04cd0_511 *)sub_144f2e340(*(uint64_u *)(v1412->f0x80_64 + 32), v1412->f0x88_32);
    v1414 = v1413->f0xf08_16;
    v1415 = (void *)v1413->f0xf00_64;
    if (v1414 != v1413->f0xf0a_16) {
        v1416 = v1414;
        v1417 = v1415;
    } else {
        v1417 = (void *)sub_144d9c140(8, ((uint64_t)v1414 << 3) + 32);
        if (v1414 != 0) {
            memcpy(v1417, v1415, (uint32_t)v1414 << 3);
        }
        if (v1415 != NULL) {
            sub_144d9c130(v1415);
        }
        v1418 = (void *)local_fd0;
        v1413->f0xf0a_16 = v1414 + 4;
        v1413->f0xf00_64 = (uint64_t)v1417;
        v1416 = v1413->f0xf08_16;
        v1393 = *(uint32_u *)v1418 - 1;
    }
    v1419 = *(uint64_u *)&local_fb0[200];
    v1413->f0xf08_16 = v1416 + 1;
    *(uint64_u *)(v1417 + ((uint64_t)(uint16_t)v1416 << 3)) = v1419;
    v1420 = (void *)local_fc8;
    v1412->f0xf6_8 = 1;
    v1421 = *(ptr_u *)(*(uint64_u *)v1420 + (v1393 << 3));
    v1422 = (struct s_141f04cd0_514 *)sub_144f2e340(*(uint64_u *)(v1421->f0x80_64 + 32), v1421->f0x88_32);
    v1423 = v1422->f0xf08_16;
    v1424 = (void *)v1422->f0xf00_64;
    if (v1423 != v1422->f0xf0a_16) {
        v1425 = v1423;
        v1426 = v1424;
    } else {
        v1426 = (void *)sub_144d9c140(8, ((uint64_t)v1423 << 3) + 32);
        if (v1423 != 0) {
            memcpy(v1426, v1424, (uint32_t)v1423 << 3);
        }
        if (v1424 != NULL) {
            sub_144d9c130(v1424);
        }
        v1422->f0xf0a_16 = v1423 + 4;
        v1422->f0xf00_64 = (uint64_t)v1426;
        v1425 = v1422->f0xf08_16;
    }
    v1427 = *(uint64_u *)&local_fb0[192];
    v1422->f0xf08_16 = v1425 + 1;
    *(uint64_u *)(v1426 + ((uint64_t)(uint16_t)v1425 << 3)) = v1427;
    v1421->f0xf6_8 = 1;
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_be0 = local_fb0;
    *(ptr_u *)&local_be0[8] = (void *)sub_140019db0;
    *(ptr_u *)&local_be0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_be0[24] = (void *)sub_140004380;
    v1428 = (struct s_141c86590_16 *)sub_141c86590(local_be0, 0xa204eb9f, 0);
    v1429 = *(uint32_u *)local_fd0 - 1;
    v1430 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v1429 << 3));
    v1431 = (struct s_141f04cd0_517 *)sub_144f2e340(*(uint64_u *)(v1430->f0x80_64 + 32), v1430->f0x88_32);
    v1432 = v1431->f0xf08_16;
    v1433 = (void *)v1431->f0xf00_64;
    if (v1432 != v1431->f0xf0a_16) {
        v1434 = v1432;
        v1435 = v1433;
    } else {
        v1435 = (void *)sub_144d9c140(8, ((uint64_t)v1432 << 3) + 32);
        if (v1432 != 0) {
            memcpy(v1435, v1433, (uint32_t)v1432 << 3);
        }
        if (v1433 != NULL) {
            sub_144d9c130(v1433);
        }
        v1436 = (void *)local_fd0;
        v1431->f0xf0a_16 = v1432 + 4;
        v1431->f0xf00_64 = (uint64_t)v1435;
        v1434 = v1431->f0xf08_16;
        v1429 = *(uint32_u *)v1436 - 1;
    }
    v1437 = *(uint64_u *)&local_fb0[32];
    v1431->f0xf08_16 = v1434 + 1;
    *(uint64_u *)(v1435 + ((uint64_t)(uint16_t)v1434 << 3)) = v1437;
    v1438 = (void *)local_fc8;
    v1430->f0xf6_8 = 1;
    v1439 = *(ptr_u *)(*(uint64_u *)v1438 + (v1429 << 3));
    v1440 = (struct s_141f04cd0_520 *)sub_144f2e340(*(uint64_u *)(v1439->f0x80_64 + 32), v1439->f0x88_32);
    v1441 = v1440->f0xf08_16;
    v1442 = (void *)v1440->f0xf00_64;
    if (v1441 != v1440->f0xf0a_16) {
        v1443 = v1441;
        v1444 = v1442;
    } else {
        v1444 = (void *)sub_144d9c140(8, ((uint64_t)v1441 << 3) + 32);
        if (v1441 != 0) {
            memcpy(v1444, v1442, (uint32_t)v1441 << 3);
        }
        if (v1442 != NULL) {
            sub_144d9c130(v1442);
        }
        v1445 = (void *)local_fd0;
        v1440->f0xf0a_16 = v1441 + 4;
        v1440->f0xf00_64 = (uint64_t)v1444;
        v1443 = v1440->f0xf08_16;
        v1429 = *(uint32_u *)v1445 - 1;
    }
    v1446 = *(uint64_u *)&local_fb0[40];
    v1440->f0xf08_16 = v1443 + 1;
    *(uint64_u *)(v1444 + ((uint64_t)(uint16_t)v1443 << 3)) = v1446;
    v1447 = (void *)local_fc8;
    v1439->f0xf6_8 = 1;
    v1448 = *(ptr_u *)(*(uint64_u *)v1447 + (v1429 << 3));
    v1449 = (struct s_141f04cd0_523 *)sub_144f2e340(*(uint64_u *)(v1448->f0x80_64 + 32), v1448->f0x88_32);
    v1450 = v1449->f0xf08_16;
    v1451 = (void *)v1449->f0xf00_64;
    if (v1450 != v1449->f0xf0a_16) {
        v1452 = v1450;
        v1453 = v1451;
    } else {
        v1453 = (void *)sub_144d9c140(8, ((uint64_t)v1450 << 3) + 32);
        if (v1450 != 0) {
            memcpy(v1453, v1451, (uint32_t)v1450 << 3);
        }
        if (v1451 != NULL) {
            sub_144d9c130(v1451);
        }
        v1449->f0xf0a_16 = v1450 + 4;
        v1449->f0xf00_64 = (uint64_t)v1453;
        v1452 = v1449->f0xf08_16;
    }
    v1454 = local_fc0;
    v1449->f0xf08_16 = v1452 + 1;
    *(uint64_u *)(v1453 + ((uint64_t)(uint16_t)v1452 << 3)) = v1454;
    v1448->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_c00 = local_fb0;
    *(ptr_u *)&local_c00[8] = (void *)sub_140004870;
    *(ptr_u *)&local_c00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c00[24] = (void *)sub_140004380;
    v1455 = (struct s_141c86590_16 *)sub_141c86590(local_c00, 0x740b7a89, 0);
    v1456 = (void *)local_fd0;
    v1457 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[80] = v1455;
    v1458 = *(uint32_u *)v1456 - 1;
    v1459 = *(ptr_u *)(*(uint64_u *)v1457 + (v1458 << 3));
    v1460 = (struct s_141f04cd0_526 *)sub_144f2e340(*(uint64_u *)(v1459->f0x80_64 + 32), v1459->f0x88_32);
    v1461 = v1460->f0xf08_16;
    v1462 = (void *)v1460->f0xf00_64;
    if (v1461 != v1460->f0xf0a_16) {
        v1463 = v1461;
        v1464 = v1462;
    } else {
        v1464 = (void *)sub_144d9c140(8, ((uint64_t)v1461 << 3) + 32);
        if (v1461 != 0) {
            memcpy(v1464, v1462, (uint32_t)v1461 << 3);
        }
        if (v1462 != NULL) {
            sub_144d9c130(v1462);
        }
        v1465 = (void *)local_fd0;
        v1460->f0xf0a_16 = v1461 + 4;
        v1460->f0xf00_64 = (uint64_t)v1464;
        v1463 = v1460->f0xf08_16;
        v1458 = *(uint32_u *)v1465 - 1;
    }
    v1466 = *(uint64_u *)&local_fb0[96];
    v1460->f0xf08_16 = v1463 + 1;
    *(uint64_u *)(v1464 + ((uint64_t)(uint16_t)v1463 << 3)) = v1466;
    v1467 = (void *)local_fc8;
    v1459->f0xf6_8 = 1;
    v1468 = *(ptr_u *)(*(uint64_u *)v1467 + (v1458 << 3));
    v1469 = (struct s_141f04cd0_529 *)sub_144f2e340(*(uint64_u *)(v1468->f0x80_64 + 32), v1468->f0x88_32);
    v1470 = v1469->f0xf08_16;
    v1471 = (void *)v1469->f0xf00_64;
    if (v1470 != v1469->f0xf0a_16) {
        v1472 = v1470;
        v1473 = v1471;
    } else {
        v1473 = (void *)sub_144d9c140(8, ((uint64_t)v1470 << 3) + 32);
        if (v1470 != 0) {
            memcpy(v1473, v1471, (uint32_t)v1470 << 3);
        }
        if (v1471 != NULL) {
            sub_144d9c130(v1471);
        }
        v1474 = (void *)local_fd0;
        v1469->f0xf0a_16 = v1470 + 4;
        v1469->f0xf00_64 = (uint64_t)v1473;
        v1472 = v1469->f0xf08_16;
        v1458 = *(uint32_u *)v1474 - 1;
    }
    v1475 = *(uint64_u *)&local_fb0[72];
    v1469->f0xf08_16 = v1472 + 1;
    *(uint64_u *)(v1473 + ((uint64_t)(uint16_t)v1472 << 3)) = v1475;
    v1476 = (void *)local_fc8;
    v1468->f0xf6_8 = 1;
    v1477 = *(ptr_u *)(*(uint64_u *)v1476 + (v1458 << 3));
    v1478 = (struct s_141f04cd0_532 *)sub_144f2e340(*(uint64_u *)(v1477->f0x80_64 + 32), v1477->f0x88_32);
    v1479 = v1478->f0xf08_16;
    v1480 = (void *)v1478->f0xf00_64;
    if (v1479 != v1478->f0xf0a_16) {
        v1481 = v1479;
        v1482 = v1480;
    } else {
        v1482 = (void *)sub_144d9c140(8, ((uint64_t)v1479 << 3) + 32);
        if (v1479 != 0) {
            memcpy(v1482, v1480, (uint32_t)v1479 << 3);
        }
        if (v1480 != NULL) {
            sub_144d9c130(v1480);
        }
        v1483 = (void *)local_fd0;
        v1478->f0xf0a_16 = v1479 + 4;
        v1478->f0xf00_64 = (uint64_t)v1482;
        v1481 = v1478->f0xf08_16;
        v1458 = *(uint32_u *)v1483 - 1;
    }
    v1484 = *(uint64_u *)&local_fb0[176];
    v1478->f0xf08_16 = v1481 + 1;
    *(uint64_u *)(v1482 + ((uint64_t)(uint16_t)v1481 << 3)) = v1484;
    v1485 = (void *)local_fc8;
    v1477->f0xf6_8 = 1;
    v1486 = *(ptr_u *)(*(uint64_u *)v1485 + (v1458 << 3));
    v1487 = (struct s_141f04cd0_535 *)sub_144f2e340(*(uint64_u *)(v1486->f0x80_64 + 32), v1486->f0x88_32);
    v1488 = v1487->f0xf08_16;
    v1489 = (void *)v1487->f0xf00_64;
    if (v1488 != v1487->f0xf0a_16) {
        v1490 = v1488;
        v1491 = v1489;
    } else {
        v1491 = (void *)sub_144d9c140(8, ((uint64_t)v1488 << 3) + 32);
        if (v1488 != 0) {
            memcpy(v1491, v1489, (uint32_t)v1488 << 3);
        }
        if (v1489 != NULL) {
            sub_144d9c130(v1489);
        }
        v1492 = (void *)local_fd0;
        v1487->f0xf0a_16 = v1488 + 4;
        v1487->f0xf00_64 = (uint64_t)v1491;
        v1490 = v1487->f0xf08_16;
        v1458 = *(uint32_u *)v1492 - 1;
    }
    v1493 = *(uint64_u *)&local_fb0[64];
    v1487->f0xf08_16 = v1490 + 1;
    *(uint64_u *)(v1491 + ((uint64_t)(uint16_t)v1490 << 3)) = v1493;
    v1494 = (void *)local_fc8;
    v1486->f0xf6_8 = 1;
    v1495 = *(ptr_u *)(*(uint64_u *)v1494 + (v1458 << 3));
    v1496 = (struct s_141f04cd0_538 *)sub_144f2e340(*(uint64_u *)(v1495->f0x80_64 + 32), v1495->f0x88_32);
    v1497 = v1496->f0xf08_16;
    v1498 = (void *)v1496->f0xf00_64;
    if (v1497 != v1496->f0xf0a_16) {
        v1499 = v1497;
        v1500 = v1498;
    } else {
        v1500 = (void *)sub_144d9c140(8, ((uint64_t)v1497 << 3) + 32);
        if (v1497 != 0) {
            memcpy(v1500, v1498, (uint32_t)v1497 << 3);
        }
        if (v1498 != NULL) {
            sub_144d9c130(v1498);
        }
        v1501 = (void *)local_fd0;
        v1496->f0xf0a_16 = v1497 + 4;
        v1496->f0xf00_64 = (uint64_t)v1500;
        v1499 = v1496->f0xf08_16;
        v1458 = *(uint32_u *)v1501 - 1;
    }
    v1502 = (void *)local_fc8;
    v1496->f0xf08_16 = v1499 + 1;
    *(ptr_u *)(v1500 + ((uint64_t)(uint16_t)v1499 << 3)) = v1392;
    v1495->f0xf6_8 = 1;
    v1503 = *(ptr_u *)(*(uint64_u *)v1502 + (v1458 << 3));
    v1504 = (struct s_141f04cd0_541 *)sub_144f2e340(*(uint64_u *)(v1503->f0x80_64 + 32), v1503->f0x88_32);
    v1505 = v1504->f0xf08_16;
    v1506 = (void *)v1504->f0xf00_64;
    if (v1505 != v1504->f0xf0a_16) {
        v1507 = v1505;
        v1508 = v1506;
    } else {
        v1508 = (void *)sub_144d9c140(8, ((uint64_t)v1505 << 3) + 32);
        if (v1505 != 0) {
            memcpy(v1508, v1506, (uint32_t)v1505 << 3);
        }
        if (v1506 != NULL) {
            sub_144d9c130(v1506);
        }
        v1509 = (void *)local_fd0;
        v1504->f0xf0a_16 = v1505 + 4;
        v1504->f0xf00_64 = (uint64_t)v1508;
        v1507 = v1504->f0xf08_16;
        v1458 = *(uint32_u *)v1509 - 1;
    }
    v1510 = (void *)local_fc8;
    v1504->f0xf08_16 = v1507 + 1;
    *(ptr_u *)(v1508 + ((uint64_t)(uint16_t)v1507 << 3)) = v1428;
    v1503->f0xf6_8 = 1;
    v1511 = *(ptr_u *)(*(uint64_u *)v1510 + (v1458 << 3));
    v1512 = (struct s_141f04cd0_544 *)sub_144f2e340(*(uint64_u *)(v1511->f0x80_64 + 32), v1511->f0x88_32);
    v1513 = v1512->f0xf08_16;
    v1514 = (void *)v1512->f0xf00_64;
    if (v1513 != v1512->f0xf0a_16) {
        v1515 = v1513;
        v1516 = v1514;
    } else {
        v1516 = (void *)sub_144d9c140(8, ((uint64_t)v1513 << 3) + 32);
        if (v1513 != 0) {
            memcpy(v1516, v1514, (uint32_t)v1513 << 3);
        }
        if (v1514 != NULL) {
            sub_144d9c130(v1514);
        }
        v1517 = (void *)local_fd0;
        v1512->f0xf0a_16 = v1513 + 4;
        v1512->f0xf00_64 = (uint64_t)v1516;
        v1515 = v1512->f0xf08_16;
        v1458 = *(uint32_u *)v1517 - 1;
    }
    v1518 = *(uint64_u *)&local_fb0[144];
    v1512->f0xf08_16 = v1515 + 1;
    *(uint64_u *)(v1516 + ((uint64_t)(uint16_t)v1515 << 3)) = v1518;
    v1519 = (void *)local_fc8;
    v1511->f0xf6_8 = 1;
    v1520 = *(ptr_u *)(*(uint64_u *)v1519 + (v1458 << 3));
    v1521 = (struct s_141f04cd0_547 *)sub_144f2e340(*(uint64_u *)(v1520->f0x80_64 + 32), v1520->f0x88_32);
    v1522 = v1521->f0xf08_16;
    v1523 = (void *)v1521->f0xf00_64;
    if (v1522 != v1521->f0xf0a_16) {
        v1524 = v1522;
        v1525 = v1523;
    } else {
        v1525 = (void *)sub_144d9c140(8, ((uint64_t)v1522 << 3) + 32);
        if (v1522 != 0) {
            memcpy(v1525, v1523, (uint32_t)v1522 << 3);
        }
        if (v1523 != NULL) {
            sub_144d9c130(v1523);
        }
        v1521->f0xf0a_16 = v1522 + 4;
        v1521->f0xf00_64 = (uint64_t)v1525;
        v1524 = v1521->f0xf08_16;
    }
    v1526 = *(uint64_u *)&local_fb0[112];
    v1521->f0xf08_16 = v1524 + 1;
    *(uint64_u *)(v1525 + ((uint64_t)(uint16_t)v1524 << 3)) = v1526;
    v1520->f0xf6_8 = 1;
    *(ptr_u *)local_c20 = local_fb0;
    *(ptr_u *)&local_c20[8] = (void *)sub_1402a8610;
    *(ptr_u *)&local_c20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c20[24] = (void *)sub_140004380;
    v1527 = (struct s_141c86590_16 *)sub_141c86590(local_c20, 0xbe3455, 0);
    v1528 = (void *)local_fd0;
    v1529 = (void *)local_fc8;
    *(ptr_u *)&local_fb0[56] = v1527;
    v1530 = *(uint32_u *)v1528 - 1;
    v1531 = *(ptr_u *)(*(uint64_u *)v1529 + (v1530 << 3));
    v1532 = (struct s_141f04cd0_550 *)sub_144f2e340(*(uint64_u *)(v1531->f0x80_64 + 32), v1531->f0x88_32);
    v1533 = v1532->f0xf08_16;
    v1534 = (void *)v1532->f0xf00_64;
    if (v1533 != v1532->f0xf0a_16) {
        v1535 = v1533;
        v1536 = v1534;
    } else {
        v1536 = (void *)sub_144d9c140(8, ((uint64_t)v1533 << 3) + 32);
        if (v1533 != 0) {
            memcpy(v1536, v1534, (uint32_t)v1533 << 3);
        }
        if (v1534 != NULL) {
            sub_144d9c130(v1534);
        }
        v1537 = (void *)local_fd0;
        v1532->f0xf0a_16 = v1533 + 4;
        v1532->f0xf00_64 = (uint64_t)v1536;
        v1535 = v1532->f0xf08_16;
        v1530 = *(uint32_u *)v1537 - 1;
    }
    v1538 = *(uint64_u *)&local_fb0[136];
    v1532->f0xf08_16 = v1535 + 1;
    *(uint64_u *)(v1536 + ((uint64_t)(uint16_t)v1535 << 3)) = v1538;
    v1539 = (void *)local_fc8;
    v1531->f0xf6_8 = 1;
    v1540 = *(ptr_u *)(*(uint64_u *)v1539 + (v1530 << 3));
    v1541 = (struct s_141f04cd0_553 *)sub_144f2e340(*(uint64_u *)(v1540->f0x80_64 + 32), v1540->f0x88_32);
    v1542 = v1541->f0xf08_16;
    v1543 = (void *)v1541->f0xf00_64;
    if (v1542 != v1541->f0xf0a_16) {
        v1544 = v1542;
        v1545 = v1543;
    } else {
        v1545 = (void *)sub_144d9c140(8, ((uint64_t)v1542 << 3) + 32);
        if (v1542 != 0) {
            memcpy(v1545, v1543, (uint32_t)v1542 << 3);
        }
        if (v1543 != NULL) {
            sub_144d9c130(v1543);
        }
        v1546 = (void *)local_fd0;
        v1541->f0xf0a_16 = v1542 + 4;
        v1541->f0xf00_64 = (uint64_t)v1545;
        v1544 = v1541->f0xf08_16;
        v1530 = *(uint32_u *)v1546 - 1;
    }
    v1547 = *(uint64_u *)&local_fb0[48];
    v1541->f0xf08_16 = v1544 + 1;
    *(uint64_u *)(v1545 + ((uint64_t)(uint16_t)v1544 << 3)) = v1547;
    v1548 = (void *)local_fc8;
    v1540->f0xf6_8 = 1;
    v1549 = *(ptr_u *)(*(uint64_u *)v1548 + (v1530 << 3));
    v1550 = (struct s_141f04cd0_556 *)sub_144f2e340(*(uint64_u *)(v1549->f0x80_64 + 32), v1549->f0x88_32);
    v1551 = v1550->f0xf08_16;
    v1552 = (void *)v1550->f0xf00_64;
    if (v1551 != v1550->f0xf0a_16) {
        v1553 = v1551;
        v1554 = v1552;
    } else {
        v1554 = (void *)sub_144d9c140(8, ((uint64_t)v1551 << 3) + 32);
        if (v1551 != 0) {
            memcpy(v1554, v1552, (uint32_t)v1551 << 3);
        }
        if (v1552 != NULL) {
            sub_144d9c130(v1552);
        }
        v1555 = (void *)local_fd0;
        v1550->f0xf0a_16 = v1551 + 4;
        v1550->f0xf00_64 = (uint64_t)v1554;
        v1553 = v1550->f0xf08_16;
        v1530 = *(uint32_u *)v1555 - 1;
    }
    v1556 = *(uint64_u *)&local_fb0[40];
    v1550->f0xf08_16 = v1553 + 1;
    *(uint64_u *)(v1554 + ((uint64_t)(uint16_t)v1553 << 3)) = v1556;
    v1557 = (void *)local_fc8;
    v1549->f0xf6_8 = 1;
    v1558 = *(ptr_u *)(*(uint64_u *)v1557 + (v1530 << 3));
    v1559 = (struct s_141f04cd0_559 *)sub_144f2e340(*(uint64_u *)(v1558->f0x80_64 + 32), v1558->f0x88_32);
    v1560 = v1559->f0xf08_16;
    v1561 = (void *)v1559->f0xf00_64;
    if (v1560 != v1559->f0xf0a_16) {
        v1562 = v1560;
        v1563 = v1561;
    } else {
        v1563 = (void *)sub_144d9c140(8, ((uint64_t)v1560 << 3) + 32);
        if (v1560 != 0) {
            memcpy(v1563, v1561, (uint32_t)v1560 << 3);
        }
        if (v1561 != NULL) {
            sub_144d9c130(v1561);
        }
        v1559->f0xf0a_16 = v1560 + 4;
        v1559->f0xf00_64 = (uint64_t)v1563;
        v1562 = v1559->f0xf08_16;
    }
    v1564 = *(uint64_u *)&local_fb0[88];
    v1559->f0xf08_16 = v1562 + 1;
    *(uint64_u *)(v1563 + ((uint64_t)(uint16_t)v1562 << 3)) = v1564;
    v1558->f0xf6_8 = 1;
    sub_1412ec180(93, 1, 0);
    *(ptr_u *)local_c40 = local_fb0;
    *(ptr_u *)&local_c40[8] = (void *)sub_140c1e8a0;
    *(ptr_u *)&local_c40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c40[24] = (void *)sub_140004380;
    v1565 = (struct s_141c86590_16 *)sub_141c86590(local_c40, 0xd97282cc, 0);
    v1566 = *(uint32_u *)local_fd0 - 1;
    v1567 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v1566 << 3));
    v1568 = (struct s_141f04cd0_562 *)sub_144f2e340(*(uint64_u *)(v1567->f0x80_64 + 32), v1567->f0x88_32);
    v1569 = v1568->f0xf08_16;
    v1570 = (void *)v1568->f0xf00_64;
    if (v1569 != v1568->f0xf0a_16) {
        v1571 = v1569;
        v1572 = v1570;
    } else {
        v1572 = (void *)sub_144d9c140(8, ((uint64_t)v1569 << 3) + 32);
        if (v1569 != 0) {
            memcpy(v1572, v1570, (uint32_t)v1569 << 3);
        }
        if (v1570 != NULL) {
            sub_144d9c130(v1570);
        }
        v1573 = (void *)local_fd0;
        v1568->f0xf0a_16 = v1569 + 4;
        v1568->f0xf00_64 = (uint64_t)v1572;
        v1571 = v1568->f0xf08_16;
        v1566 = *(uint32_u *)v1573 - 1;
    }
    v1574 = *(uint64_u *)&local_fb0[48];
    v1568->f0xf08_16 = v1571 + 1;
    *(uint64_u *)(v1572 + ((uint64_t)(uint16_t)v1571 << 3)) = v1574;
    v1575 = (void *)local_fc8;
    v1567->f0xf6_8 = 1;
    v1576 = *(ptr_u *)(*(uint64_u *)v1575 + (v1566 << 3));
    v1577 = (struct s_141f04cd0_565 *)sub_144f2e340(*(uint64_u *)(v1576->f0x80_64 + 32), v1576->f0x88_32);
    v1578 = v1577->f0xf08_16;
    v1579 = (void *)v1577->f0xf00_64;
    if (v1578 != v1577->f0xf0a_16) {
        v1580 = v1578;
        v1581 = v1579;
    } else {
        v1581 = (void *)sub_144d9c140(8, ((uint64_t)v1578 << 3) + 32);
        if (v1578 != 0) {
            memcpy(v1581, v1579, (uint32_t)v1578 << 3);
        }
        if (v1579 != NULL) {
            sub_144d9c130(v1579);
        }
        v1582 = (void *)local_fd0;
        v1577->f0xf0a_16 = v1578 + 4;
        v1577->f0xf00_64 = (uint64_t)v1581;
        v1580 = v1577->f0xf08_16;
        v1566 = *(uint32_u *)v1582 - 1;
    }
    v1583 = *(uint64_u *)&local_fb0[40];
    v1577->f0xf08_16 = v1580 + 1;
    *(uint64_u *)(v1581 + ((uint64_t)(uint16_t)v1580 << 3)) = v1583;
    v1584 = (void *)local_fc8;
    v1576->f0xf6_8 = 1;
    v1585 = *(ptr_u *)(*(uint64_u *)v1584 + (v1566 << 3));
    v1586 = (struct s_141f04cd0_568 *)sub_144f2e340(*(uint64_u *)(v1585->f0x80_64 + 32), v1585->f0x88_32);
    v1587 = v1586->f0xf08_16;
    v1588 = (void *)v1586->f0xf00_64;
    if (v1587 != v1586->f0xf0a_16) {
        v1589 = v1587;
        v1590 = (struct class_146546c60 *)local_fb8;
        v1591 = v1588;
    } else {
        v1591 = (void *)sub_144d9c140(8, ((uint64_t)v1587 << 3) + 32);
        v1590 = (struct class_146546c60 *)local_fb8;
        if (v1587 != 0) {
            memcpy(v1591, v1588, (uint32_t)v1587 << 3);
        }
        if (v1588 != NULL) {
            sub_144d9c130(v1588);
        }
        v1586->f0xf0a_16 = v1587 + 4;
        v1586->f0xf00_64 = (uint64_t)v1591;
        v1589 = v1586->f0xf08_16;
    }
    v1592 = *(uint64_u *)&local_fb0[88];
    v1586->f0xf08_16 = v1589 + 1;
    *(uint64_u *)(v1591 + ((uint64_t)(uint16_t)v1589 << 3)) = v1592;
    v1585->f0xf6_8 = 1;
    *(ptr_u *)local_c60 = local_fb0;
    *(ptr_u *)&local_c60[8] = (void *)sub_143d96830;
    *(ptr_u *)&local_c60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c60[24] = (void *)sub_140004380;
    v1593 = (struct s_141c86590_16 *)sub_1421c3a50(7, local_c60, (void *)v1590 + 2328, 0x460e8ab7);
    v1594 = v1590->f0x3c_32 - 1;
    v1595 = *(ptr_u *)(v1590->f0x40_64 + (v1594 << 3));
    v1596 = (struct s_141f04cd0_571 *)sub_144f2e340(*(uint64_u *)(v1595->f0x80_64 + 32), v1595->f0x88_32);
    v1597 = v1596->f0xf08_16;
    v1598 = (void *)v1596->f0xf00_64;
    if (v1597 != v1596->f0xf0a_16) {
        v1599 = v1597;
        v1600 = v1598;
    } else {
        v1600 = (void *)sub_144d9c140(8, ((uint64_t)v1597 << 3) + 32);
        if (v1597 != 0) {
            memcpy(v1600, v1598, (uint32_t)v1597 << 3);
        }
        if (v1598 != NULL) {
            sub_144d9c130(v1598);
        }
        v1601 = (void *)local_fd0;
        v1596->f0xf0a_16 = v1597 + 4;
        v1596->f0xf00_64 = (uint64_t)v1600;
        v1599 = v1596->f0xf08_16;
        v1594 = *(uint32_u *)v1601 - 1;
    }
    v1602 = (void *)local_fc8;
    v1596->f0xf08_16 = v1599 + 1;
    *(ptr_u *)(v1600 + ((uint64_t)(uint16_t)v1599 << 3)) = v1565;
    v1595->f0xf6_8 = 1;
    v1603 = *(ptr_u *)(*(uint64_u *)v1602 + (v1594 << 3));
    v1604 = (struct s_141f04cd0_574 *)sub_144f2e340(*(uint64_u *)(v1603->f0x80_64 + 32), v1603->f0x88_32);
    v1605 = v1604->f0xf08_16;
    v1606 = (void *)v1604->f0xf00_64;
    if (v1605 != v1604->f0xf0a_16) {
        v1607 = v1605;
        v1608 = v1606;
    } else {
        v1608 = (void *)sub_144d9c140(8, ((uint64_t)v1605 << 3) + 32);
        if (v1605 != 0) {
            memcpy(v1608, v1606, (uint32_t)v1605 << 3);
        }
        if (v1606 != NULL) {
            sub_144d9c130(v1606);
        }
        v1609 = (void *)local_fd0;
        v1604->f0xf0a_16 = v1605 + 4;
        v1604->f0xf00_64 = (uint64_t)v1608;
        v1607 = v1604->f0xf08_16;
        v1594 = *(uint32_u *)v1609 - 1;
    }
    v1610 = *(uint64_u *)&local_fb0[88];
    v1604->f0xf08_16 = v1607 + 1;
    *(uint64_u *)(v1608 + ((uint64_t)(uint16_t)v1607 << 3)) = v1610;
    v1611 = (void *)local_fc8;
    v1603->f0xf6_8 = 1;
    v1612 = *(ptr_u *)(*(uint64_u *)v1611 + (v1594 << 3));
    v1613 = (struct s_141f04cd0_577 *)sub_144f2e340(*(uint64_u *)(v1612->f0x80_64 + 32), v1612->f0x88_32);
    v1614 = v1613->f0xf08_16;
    v1615 = (void *)v1613->f0xf00_64;
    if (v1614 != v1613->f0xf0a_16) {
        v1616 = v1614;
        v1617 = v1615;
    } else {
        v1617 = (void *)sub_144d9c140(8, ((uint64_t)v1614 << 3) + 32);
        if (v1614 != 0) {
            memcpy(v1617, v1615, (uint32_t)v1614 << 3);
        }
        if (v1615 != NULL) {
            sub_144d9c130(v1615);
        }
        v1618 = (void *)local_fd0;
        v1613->f0xf0a_16 = v1614 + 4;
        v1613->f0xf00_64 = (uint64_t)v1617;
        v1616 = v1613->f0xf08_16;
        v1594 = *(uint32_u *)v1618 - 1;
    }
    v1619 = *(uint64_u *)&local_fb0[56];
    v1613->f0xf08_16 = v1616 + 1;
    *(uint64_u *)(v1617 + ((uint64_t)(uint16_t)v1616 << 3)) = v1619;
    v1620 = (void *)local_fc8;
    v1612->f0xf6_8 = 1;
    v1621 = *(ptr_u *)(*(uint64_u *)v1620 + (v1594 << 3));
    v1622 = (struct s_141f04cd0_580 *)sub_144f2e340(*(uint64_u *)(v1621->f0x80_64 + 32), v1621->f0x88_32);
    v1623 = v1622->f0xf08_16;
    v1624 = (void *)v1622->f0xf00_64;
    if (v1623 != v1622->f0xf0a_16) {
        v1625 = v1623;
        v1626 = v1624;
    } else {
        v1626 = (void *)sub_144d9c140(8, ((uint64_t)v1623 << 3) + 32);
        if (v1623 != 0) {
            memcpy(v1626, v1624, (uint32_t)v1623 << 3);
        }
        if (v1624 != NULL) {
            sub_144d9c130(v1624);
        }
        v1622->f0xf0a_16 = v1623 + 4;
        v1622->f0xf00_64 = (uint64_t)v1626;
        v1625 = v1622->f0xf08_16;
    }
    v1627 = *(uint64_u *)&local_fb0[104];
    v1622->f0xf08_16 = v1625 + 1;
    *(uint64_u *)(v1626 + ((uint64_t)(uint16_t)v1625 << 3)) = v1627;
    v1621->f0xf6_8 = 1;
    *(ptr_u *)local_c80 = local_fb0;
    *(ptr_u *)&local_c80[8] = (void *)sub_140cd83c0;
    *(ptr_u *)&local_c80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c80[24] = (void *)sub_140004380;
    v1628 = (struct s_141c86590_16 *)sub_141c86590(local_c80, 0x8a353152, 0);
    v1629 = *(uint32_u *)local_fd0 - 1;
    v1630 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v1629 << 3));
    v1631 = (struct s_141f04cd0_583 *)sub_144f2e340(*(uint64_u *)(v1630->f0x80_64 + 32), v1630->f0x88_32);
    v1632 = v1631->f0xf08_16;
    v1633 = (void *)v1631->f0xf00_64;
    if (v1632 != v1631->f0xf0a_16) {
        v1634 = v1632;
        v1635 = v1633;
    } else {
        v1635 = (void *)sub_144d9c140(8, ((uint64_t)v1632 << 3) + 32);
        if (v1632 != 0) {
            memcpy(v1635, v1633, (uint32_t)v1632 << 3);
        }
        if (v1633 != NULL) {
            sub_144d9c130(v1633);
        }
        v1636 = (void *)local_fd0;
        v1631->f0xf0a_16 = v1632 + 4;
        v1631->f0xf00_64 = (uint64_t)v1635;
        v1634 = v1631->f0xf08_16;
        v1629 = *(uint32_u *)v1636 - 1;
    }
    v1637 = (void *)local_fc8;
    v1631->f0xf08_16 = v1634 + 1;
    *(ptr_u *)(v1635 + ((uint64_t)(uint16_t)v1634 << 3)) = v1593;
    v1630->f0xf6_8 = 1;
    v1638 = *(ptr_u *)(*(uint64_u *)v1637 + (v1629 << 3));
    v1639 = (struct s_141f04cd0_586 *)sub_144f2e340(*(uint64_u *)(v1638->f0x80_64 + 32), v1638->f0x88_32);
    v1640 = v1639->f0xf08_16;
    v1641 = (void *)v1639->f0xf00_64;
    if (v1640 != v1639->f0xf0a_16) {
        v1642 = v1640;
        v1643 = v1641;
        v1644 = (struct class_146546c60 *)local_fb8;
    } else {
        v1643 = (void *)sub_144d9c140(8, ((uint64_t)v1640 << 3) + 32);
        v1644 = (struct class_146546c60 *)local_fb8;
        if (v1640 != 0) {
            memcpy(v1643, v1641, (uint32_t)v1640 << 3);
        }
        if (v1641 != NULL) {
            sub_144d9c130(v1641);
        }
        v1639->f0xf0a_16 = v1640 + 4;
        v1639->f0xf00_64 = (uint64_t)v1643;
        v1642 = v1639->f0xf08_16;
    }
    v1645 = *(uint64_u *)&local_fb0[32];
    v1639->f0xf08_16 = v1642 + 1;
    *(uint64_u *)(v1643 + ((uint64_t)(uint16_t)v1642 << 3)) = v1645;
    v1638->f0xf6_8 = 1;
    *(ptr_u *)local_fb0 = v1644;
    *(ptr_u *)local_ca0 = local_fb0;
    *(ptr_u *)&local_ca0[8] = (void *)sub_143d96840;
    *(ptr_u *)&local_ca0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_ca0[24] = (void *)sub_140004380;
    sub_141c86590(local_ca0, 0xe30a5a39, 0);
    v1646 = *(uint64_u *)(v1644->f0x40_64 + ((uint64_t)(v1644->f0x3c_32 - 1) << 3)) + 232;
    v1647 = *(ptr_u *)v1646;
    if (v1647 != NULL) {
        v1648 = v1647->f0x60_64;
        if (v1648 != 0) {
            ((fn_t)v1648)(((uint64_t)v1647 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1647, 104);
    }
    v1649 = (struct s_141f04cd0_588 *)sub_144f97130(104);
    if (v1649 != NULL) {
        v1649->f0x50_64 = (uint64_t)sub_143d96900;
        v1649->f0x58_64 = (uint64_t)sub_145955790;
        v1649->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1650 = (void *)local_fd0;
    v1651 = (void *)local_fc8;
    *(ptr_u *)v1646 = v1649;
    v1652 = *(uint32_u *)v1650 - 1;
    v1653 = *(ptr_u *)(*(uint64_u *)v1651 + (v1652 << 3));
    v1654 = (struct s_141f04cd0_591 *)sub_144f2e340(*(uint64_u *)(v1653->f0x80_64 + 32), v1653->f0x88_32);
    v1655 = v1654->f0xf08_16;
    v1656 = (void *)v1654->f0xf00_64;
    if (v1655 != v1654->f0xf0a_16) {
        v1657 = v1655;
        v1658 = v1656;
    } else {
        v1658 = (void *)sub_144d9c140(8, ((uint64_t)v1655 << 3) + 32);
        if (v1655 != 0) {
            memcpy(v1658, v1656, (uint32_t)v1655 << 3);
        }
        if (v1656 != NULL) {
            sub_144d9c130(v1656);
        }
        v1659 = (void *)local_fd0;
        v1654->f0xf0a_16 = v1655 + 4;
        v1654->f0xf00_64 = (uint64_t)v1658;
        v1657 = v1654->f0xf08_16;
        v1652 = *(uint32_u *)v1659 - 1;
    }
    v1660 = *(uint64_u *)&local_fb0[48];
    v1654->f0xf08_16 = v1657 + 1;
    *(uint64_u *)(v1658 + ((uint64_t)(uint16_t)v1657 << 3)) = v1660;
    v1661 = (void *)local_fc8;
    v1653->f0xf6_8 = 1;
    v1662 = *(ptr_u *)(*(uint64_u *)v1661 + (v1652 << 3));
    v1663 = (struct s_141f04cd0_594 *)sub_144f2e340(*(uint64_u *)(v1662->f0x80_64 + 32), v1662->f0x88_32);
    v1664 = v1663->f0xf08_16;
    v1665 = (void *)v1663->f0xf00_64;
    if (v1664 != v1663->f0xf0a_16) {
        v1666 = v1664;
        v1667 = v1665;
    } else {
        v1667 = (void *)sub_144d9c140(8, ((uint64_t)v1664 << 3) + 32);
        if (v1664 != 0) {
            memcpy(v1667, v1665, (uint32_t)v1664 << 3);
        }
        if (v1665 != NULL) {
            sub_144d9c130(v1665);
        }
        v1668 = (void *)local_fd0;
        v1663->f0xf0a_16 = v1664 + 4;
        v1663->f0xf00_64 = (uint64_t)v1667;
        v1666 = v1663->f0xf08_16;
        v1652 = *(uint32_u *)v1668 - 1;
    }
    v1669 = *(uint64_u *)&local_fb0[40];
    v1663->f0xf08_16 = v1666 + 1;
    *(uint64_u *)(v1667 + ((uint64_t)(uint16_t)v1666 << 3)) = v1669;
    v1670 = (void *)local_fc8;
    v1662->f0xf6_8 = 1;
    v1671 = *(ptr_u *)(*(uint64_u *)v1670 + (v1652 << 3));
    v1672 = (struct s_141f04cd0_597 *)sub_144f2e340(*(uint64_u *)(v1671->f0x80_64 + 32), v1671->f0x88_32);
    v1673 = v1672->f0xf08_16;
    v1674 = (void *)v1672->f0xf00_64;
    if (v1673 != v1672->f0xf0a_16) {
        v1675 = v1673;
        v1676 = v1674;
    } else {
        v1676 = (void *)sub_144d9c140(8, ((uint64_t)v1673 << 3) + 32);
        if (v1673 != 0) {
            memcpy(v1676, v1674, (uint32_t)v1673 << 3);
        }
        if (v1674 != NULL) {
            sub_144d9c130(v1674);
        }
        v1672->f0xf0a_16 = v1673 + 4;
        v1672->f0xf00_64 = (uint64_t)v1676;
        v1675 = v1672->f0xf08_16;
    }
    v1677 = *(uint64_u *)&local_ed8[80];
    v1672->f0xf08_16 = v1675 + 1;
    *(uint64_u *)(v1676 + ((uint64_t)(uint16_t)v1675 << 3)) = v1677;
    v1671->f0xf6_8 = 1;
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(169, 1, 0);
    v1678 = v1644->f0x718_64;
    if (v1678 != 0) {
        ((fn_t)v1678)(((uint64_t)v1644 + 1767) & 0xfffffffffffffff0);
    }
    v1644->f0x708_64 = (uint64_t)sub_143d96920;
    v1644->f0x710_64 = (uint64_t)sub_1422b2820;
    v1644->f0x718_64 = (uint64_t)sub_140004380;
    v1679 = v1644->f0x40_64 + ((uint64_t)(v1644->f0x3c_32 - 1) << 3);
    v1680 = *(uint64_u *)v1679;
    v1644->f0x780_64 = sub_1412ec210();
    v1644->f0x788_64 = v1680;
    v1681 = *(uint64_u *)v1679;
    *(ptr_u *)local_cc0 = local_fb0;
    *(ptr_u *)&local_cc0[8] = (void *)sub_14067aa60;
    *(ptr_u *)&local_cc0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_cc0[24] = (void *)sub_140004380;
    v1682 = (struct s_141c86590_16 *)sub_141c86590(local_cc0, 0xe168c771, 0);
    v1683 = v1644->f0x3c_32;
    *(ptr_u *)&local_fb0[40] = v1682;
    v1684 = v1683 - 1;
    v1685 = *(ptr_u *)(v1644->f0x40_64 + (v1684 << 3));
    v1686 = (struct s_141f04cd0_600 *)sub_144f2e340(*(uint64_u *)(v1685->f0x80_64 + 32), v1685->f0x88_32);
    v1687 = v1686->f0xf08_16;
    v1688 = (void *)v1686->f0xf00_64;
    if (v1687 != v1686->f0xf0a_16) {
        v1689 = v1687;
        v1690 = v1688;
    } else {
        v1690 = (void *)sub_144d9c140(8, ((uint64_t)v1687 << 3) + 32);
        if (v1687 != 0) {
            memcpy(v1690, v1688, (uint32_t)v1687 << 3);
        }
        if (v1688 != NULL) {
            sub_144d9c130(v1688);
        }
        v1691 = (void *)local_fd0;
        v1686->f0xf0a_16 = v1687 + 4;
        v1686->f0xf00_64 = (uint64_t)v1690;
        v1689 = v1686->f0xf08_16;
        v1684 = *(uint32_u *)v1691 - 1;
    }
    v1692 = local_fc0;
    v1686->f0xf08_16 = v1689 + 1;
    *(uint64_u *)(v1690 + ((uint64_t)(uint16_t)v1689 << 3)) = v1692;
    v1693 = (void *)local_fc8;
    v1685->f0xf6_8 = 1;
    v1694 = *(ptr_u *)(*(uint64_u *)v1693 + (v1684 << 3));
    v1695 = (struct s_141f04cd0_603 *)sub_144f2e340(*(uint64_u *)(v1694->f0x80_64 + 32), v1694->f0x88_32);
    v1696 = v1695->f0xf08_16;
    v1697 = (void *)v1695->f0xf00_64;
    if (v1696 != v1695->f0xf0a_16) {
        v1698 = v1696;
        v1699 = v1697;
    } else {
        v1699 = (void *)sub_144d9c140(8, ((uint64_t)v1696 << 3) + 32);
        if (v1696 != 0) {
            memcpy(v1699, v1697, (uint32_t)v1696 << 3);
        }
        if (v1697 != NULL) {
            sub_144d9c130(v1697);
        }
        v1695->f0xf0a_16 = v1696 + 4;
        v1695->f0xf00_64 = (uint64_t)v1699;
        v1698 = v1695->f0xf08_16;
    }
    v1695->f0xf08_16 = v1698 + 1;
    *(uint64_u *)(v1699 + ((uint64_t)(uint16_t)v1698 << 3)) = v1681;
    v1694->f0xf6_8 = 1;
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(190, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(309, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(315, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(328, 1, 0);
    sub_1412ec180(336, 1, 0);
    sub_1412ec180(345, 1, 0);
    sub_1412ec180(347, 1, 0);
    *(ptr_u *)local_ce0 = local_fb0;
    *(ptr_u *)&local_ce0[8] = (void *)sub_1401db7a0;
    *(ptr_u *)&local_ce0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ce0[24] = (void *)sub_140004380;
    v1700 = (struct s_141c86590_16 *)sub_141c86590(local_ce0, 0x306eaca0, 0);
    v1701 = *(uint32_u *)local_fd0 - 1;
    v1702 = *(ptr_u *)(*(uint64_u *)local_fc8 + (v1701 << 3));
    v1703 = (struct s_141f04cd0_606 *)sub_144f2e340(*(uint64_u *)(v1702->f0x80_64 + 32), v1702->f0x88_32);
    v1704 = v1703->f0xf08_16;
    v1705 = (void *)v1703->f0xf00_64;
    if (v1704 != v1703->f0xf0a_16) {
        v1706 = v1704;
        v1707 = v1705;
    } else {
        v1707 = (void *)sub_144d9c140(8, ((uint64_t)v1704 << 3) + 32);
        if (v1704 != 0) {
            memcpy(v1707, v1705, (uint32_t)v1704 << 3);
        }
        if (v1705 != NULL) {
            sub_144d9c130(v1705);
        }
        v1708 = (void *)local_fd0;
        v1703->f0xf0a_16 = v1704 + 4;
        v1703->f0xf00_64 = (uint64_t)v1707;
        v1706 = v1703->f0xf08_16;
        v1701 = *(uint32_u *)v1708 - 1;
    }
    v1709 = *(uint64_u *)&local_fb0[32];
    v1703->f0xf08_16 = v1706 + 1;
    *(uint64_u *)(v1707 + ((uint64_t)(uint16_t)v1706 << 3)) = v1709;
    v1710 = (void *)local_fc8;
    v1702->f0xf6_8 = 1;
    v1711 = *(ptr_u *)(*(uint64_u *)v1710 + (v1701 << 3));
    v1712 = (struct s_141f04cd0_609 *)sub_144f2e340(*(uint64_u *)(v1711->f0x80_64 + 32), v1711->f0x88_32);
    v1713 = v1712->f0xf08_16;
    v1714 = (void *)v1712->f0xf00_64;
    if (v1713 != v1712->f0xf0a_16) {
        v1715 = v1713;
        v1716 = v1714;
    } else {
        v1716 = (void *)sub_144d9c140(8, ((uint64_t)v1713 << 3) + 32);
        if (v1713 != 0) {
            memcpy(v1716, v1714, (uint32_t)v1713 << 3);
        }
        if (v1714 != NULL) {
            sub_144d9c130(v1714);
        }
        v1717 = (void *)local_fd0;
        v1712->f0xf0a_16 = v1713 + 4;
        v1712->f0xf00_64 = (uint64_t)v1716;
        v1715 = v1712->f0xf08_16;
        v1701 = *(uint32_u *)v1717 - 1;
    }
    v1718 = *(uint64_u *)&local_fb0[104];
    v1712->f0xf08_16 = v1715 + 1;
    *(uint64_u *)(v1716 + ((uint64_t)(uint16_t)v1715 << 3)) = v1718;
    v1719 = (void *)local_fc8;
    v1711->f0xf6_8 = 1;
    v1720 = *(ptr_u *)(*(uint64_u *)v1719 + (v1701 << 3));
    v1721 = (struct s_141f04cd0_612 *)sub_144f2e340(*(uint64_u *)(v1720->f0x80_64 + 32), v1720->f0x88_32);
    v1722 = v1721->f0xf08_16;
    v1723 = (void *)v1721->f0xf00_64;
    if (v1722 != v1721->f0xf0a_16) {
        v1724 = v1722;
        v1725 = v1723;
    } else {
        v1725 = (void *)sub_144d9c140(8, ((uint64_t)v1722 << 3) + 32);
        if (v1722 != 0) {
            memcpy(v1725, v1723, (uint32_t)v1722 << 3);
        }
        if (v1723 != NULL) {
            sub_144d9c130(v1723);
        }
        v1721->f0xf0a_16 = v1722 + 4;
        v1721->f0xf00_64 = (uint64_t)v1725;
        v1724 = v1721->f0xf08_16;
    }
    v1726 = local_fc0;
    v1721->f0xf08_16 = v1724 + 1;
    *(uint64_u *)(v1725 + ((uint64_t)(uint16_t)v1724 << 3)) = v1726;
    v1720->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 0);
    sub_1412ec180(67, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(190, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(208, 1, 0);
    sub_1412ec180(93, 1, 0);
    *(ptr_u *)local_d00 = local_fb0;
    *(ptr_u *)&local_d00[8] = (void *)sub_14044b7e0;
    *(ptr_u *)&local_d00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_d00[24] = (void *)sub_140004380;
    sub_141c86590(local_d00, 0xdc82f573, 0);
    v1727 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1728 = (struct s_141f04cd0_615 *)sub_144f2e340(*(uint64_u *)(v1727->f0x80_64 + 32), v1727->f0x88_32);
    v1729 = v1728->f0xf08_16;
    v1730 = (void *)v1728->f0xf00_64;
    if (v1729 != v1728->f0xf0a_16) {
        v1731 = v1729;
        v1732 = v1730;
    } else {
        v1732 = (void *)sub_144d9c140(8, ((uint64_t)v1729 << 3) + 32);
        if (v1729 != 0) {
            memcpy(v1732, v1730, (uint32_t)v1729 << 3);
        }
        if (v1730 != NULL) {
            sub_144d9c130(v1730);
        }
        v1728->f0xf0a_16 = v1729 + 4;
        v1728->f0xf00_64 = (uint64_t)v1732;
        v1731 = v1728->f0xf08_16;
    }
    v1733 = *(uint64_u *)&local_fb0[104];
    v1728->f0xf08_16 = v1731 + 1;
    *(uint64_u *)(v1732 + ((uint64_t)(uint16_t)v1731 << 3)) = v1733;
    v1727->f0xf6_8 = 1;
    *(ptr_u *)local_d20 = local_fb0;
    *(ptr_u *)&local_d20[8] = (void *)sub_140550fd0;
    *(ptr_u *)&local_d20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_d20[24] = (void *)sub_140004380;
    sub_141c86590(local_d20, 0x6e1cfbf1, 0);
    v1734 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1735 = (struct s_141f04cd0_618 *)sub_144f2e340(*(uint64_u *)(v1734->f0x80_64 + 32), v1734->f0x88_32);
    v1736 = v1735->f0xf08_16;
    v1737 = (void *)v1735->f0xf00_64;
    if (v1736 != v1735->f0xf0a_16) {
        v1738 = v1736;
        v1739 = v1737;
    } else {
        v1739 = (void *)sub_144d9c140(8, ((uint64_t)v1736 << 3) + 32);
        if (v1736 != 0) {
            memcpy(v1739, v1737, (uint32_t)v1736 << 3);
        }
        if (v1737 != NULL) {
            sub_144d9c130(v1737);
        }
        v1735->f0xf0a_16 = v1736 + 4;
        v1735->f0xf00_64 = (uint64_t)v1739;
        v1738 = v1735->f0xf08_16;
    }
    v1740 = *(uint64_u *)&local_fb0[48];
    v1735->f0xf08_16 = v1738 + 1;
    *(uint64_u *)(v1739 + ((uint64_t)(uint16_t)v1738 << 3)) = v1740;
    v1734->f0xf6_8 = 1;
    *(ptr_u *)local_d40 = local_fb0;
    *(ptr_u *)&local_d40[8] = (void *)sub_1404506d0;
    *(ptr_u *)&local_d40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_d40[24] = (void *)sub_140004380;
    sub_141c86590(local_d40, 0x9b532300, 0);
    *(ptr_u *)local_d60 = local_fb0;
    *(ptr_u *)&local_d60[8] = (void *)sub_140624ca0;
    *(ptr_u *)&local_d60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_d60[24] = (void *)sub_140004380;
    v1741 = (struct s_141c86590_16 *)sub_141c86590(local_d60, 0xd5552df5, 0);
    v1742 = (void *)local_fd0;
    v1743 = (void *)local_fc8;
    local_fc0 = (uint64_t)v1741;
    v1744 = *(uint32_u *)v1742 - 1;
    v1745 = *(ptr_u *)(*(uint64_u *)v1743 + (v1744 << 3));
    v1746 = (struct s_141f04cd0_621 *)sub_144f2e340(*(uint64_u *)(v1745->f0x80_64 + 32), v1745->f0x88_32);
    v1747 = v1746->f0xf08_16;
    v1748 = (void *)v1746->f0xf00_64;
    if (v1747 != v1746->f0xf0a_16) {
        v1749 = v1747;
        v1750 = v1748;
    } else {
        v1750 = (void *)sub_144d9c140(8, ((uint64_t)v1747 << 3) + 32);
        if (v1747 != 0) {
            memcpy(v1750, v1748, (uint32_t)v1747 << 3);
        }
        if (v1748 != NULL) {
            sub_144d9c130(v1748);
        }
        v1751 = (void *)local_fd0;
        v1746->f0xf0a_16 = v1747 + 4;
        v1746->f0xf00_64 = (uint64_t)v1750;
        v1749 = v1746->f0xf08_16;
        v1744 = *(uint32_u *)v1751 - 1;
    }
    v1752 = *(uint64_u *)&local_fb0[168];
    v1746->f0xf08_16 = v1749 + 1;
    *(uint64_u *)(v1750 + ((uint64_t)(uint16_t)v1749 << 3)) = v1752;
    v1753 = (void *)local_fc8;
    v1745->f0xf6_8 = 1;
    v1754 = *(ptr_u *)(*(uint64_u *)v1753 + (v1744 << 3));
    v1755 = (struct s_141f04cd0_624 *)sub_144f2e340(*(uint64_u *)(v1754->f0x80_64 + 32), v1754->f0x88_32);
    v1756 = v1755->f0xf08_16;
    v1757 = (void *)v1755->f0xf00_64;
    if (v1756 != v1755->f0xf0a_16) {
        v1758 = v1756;
        v1759 = v1757;
    } else {
        v1759 = (void *)sub_144d9c140(8, ((uint64_t)v1756 << 3) + 32);
        if (v1756 != 0) {
            memcpy(v1759, v1757, (uint32_t)v1756 << 3);
        }
        if (v1757 != NULL) {
            sub_144d9c130(v1757);
        }
        v1760 = (void *)local_fd0;
        v1755->f0xf0a_16 = v1756 + 4;
        v1755->f0xf00_64 = (uint64_t)v1759;
        v1758 = v1755->f0xf08_16;
        v1744 = *(uint32_u *)v1760 - 1;
    }
    v1761 = (void *)local_fc8;
    v1755->f0xf08_16 = v1758 + 1;
    *(ptr_u *)(v1759 + ((uint64_t)(uint16_t)v1758 << 3)) = v1628;
    v1754->f0xf6_8 = 1;
    v1762 = *(ptr_u *)(*(uint64_u *)v1761 + (v1744 << 3));
    v1763 = (struct s_141f04cd0_627 *)sub_144f2e340(*(uint64_u *)(v1762->f0x80_64 + 32), v1762->f0x88_32);
    v1764 = v1763->f0xf08_16;
    v1765 = (void *)v1763->f0xf00_64;
    if (v1764 != v1763->f0xf0a_16) {
        v1766 = v1764;
        v1767 = v1765;
    } else {
        v1767 = (void *)sub_144d9c140(8, ((uint64_t)v1764 << 3) + 32);
        if (v1764 != 0) {
            memcpy(v1767, v1765, (uint32_t)v1764 << 3);
        }
        if (v1765 != NULL) {
            sub_144d9c130(v1765);
        }
        v1768 = (void *)local_fd0;
        v1763->f0xf0a_16 = v1764 + 4;
        v1763->f0xf00_64 = (uint64_t)v1767;
        v1766 = v1763->f0xf08_16;
        v1744 = *(uint32_u *)v1768 - 1;
    }
    v1769 = *(uint64_u *)&local_fb0[184];
    v1763->f0xf08_16 = v1766 + 1;
    *(uint64_u *)(v1767 + ((uint64_t)(uint16_t)v1766 << 3)) = v1769;
    v1770 = (void *)local_fc8;
    v1762->f0xf6_8 = 1;
    v1771 = *(ptr_u *)(*(uint64_u *)v1770 + (v1744 << 3));
    v1772 = (struct s_141f04cd0_630 *)sub_144f2e340(*(uint64_u *)(v1771->f0x80_64 + 32), v1771->f0x88_32);
    v1773 = v1772->f0xf08_16;
    v1774 = (void *)v1772->f0xf00_64;
    if (v1773 != v1772->f0xf0a_16) {
        v1775 = v1773;
        v1776 = v1774;
    } else {
        v1776 = (void *)sub_144d9c140(8, ((uint64_t)v1773 << 3) + 32);
        if (v1773 != 0) {
            memcpy(v1776, v1774, (uint32_t)v1773 << 3);
        }
        if (v1774 != NULL) {
            sub_144d9c130(v1774);
        }
        v1777 = (void *)local_fd0;
        v1772->f0xf0a_16 = v1773 + 4;
        v1772->f0xf00_64 = (uint64_t)v1776;
        v1775 = v1772->f0xf08_16;
        v1744 = *(uint32_u *)v1777 - 1;
    }
    v1778 = *(uint64_u *)&local_fb0[88];
    v1772->f0xf08_16 = v1775 + 1;
    *(uint64_u *)(v1776 + ((uint64_t)(uint16_t)v1775 << 3)) = v1778;
    v1779 = (void *)local_fc8;
    v1771->f0xf6_8 = 1;
    v1780 = *(ptr_u *)(*(uint64_u *)v1779 + (v1744 << 3));
    v1781 = (struct s_141f04cd0_633 *)sub_144f2e340(*(uint64_u *)(v1780->f0x80_64 + 32), v1780->f0x88_32);
    v1782 = v1781->f0xf08_16;
    v1783 = (void *)v1781->f0xf00_64;
    if (v1782 != v1781->f0xf0a_16) {
        v1784 = v1782;
        v1785 = v1783;
    } else {
        v1785 = (void *)sub_144d9c140(8, ((uint64_t)v1782 << 3) + 32);
        if (v1782 != 0) {
            memcpy(v1785, v1783, (uint32_t)v1782 << 3);
        }
        if (v1783 != NULL) {
            sub_144d9c130(v1783);
        }
        v1786 = (void *)local_fd0;
        v1781->f0xf0a_16 = v1782 + 4;
        v1781->f0xf00_64 = (uint64_t)v1785;
        v1784 = v1781->f0xf08_16;
        v1744 = *(uint32_u *)v1786 - 1;
    }
    v1787 = *(uint64_u *)&local_fb0[80];
    v1781->f0xf08_16 = v1784 + 1;
    *(uint64_u *)(v1785 + ((uint64_t)(uint16_t)v1784 << 3)) = v1787;
    v1788 = (void *)local_fc8;
    v1780->f0xf6_8 = 1;
    v1789 = *(ptr_u *)(*(uint64_u *)v1788 + (v1744 << 3));
    v1790 = (struct s_141f04cd0_636 *)sub_144f2e340(*(uint64_u *)(v1789->f0x80_64 + 32), v1789->f0x88_32);
    v1791 = v1790->f0xf08_16;
    v1792 = (void *)v1790->f0xf00_64;
    if (v1791 != v1790->f0xf0a_16) {
        v1793 = v1791;
        v1794 = v1792;
    } else {
        v1794 = (void *)sub_144d9c140(8, ((uint64_t)v1791 << 3) + 32);
        if (v1791 != 0) {
            memcpy(v1794, v1792, (uint32_t)v1791 << 3);
        }
        if (v1792 != NULL) {
            sub_144d9c130(v1792);
        }
        v1795 = (void *)local_fd0;
        v1790->f0xf0a_16 = v1791 + 4;
        v1790->f0xf00_64 = (uint64_t)v1794;
        v1793 = v1790->f0xf08_16;
        v1744 = *(uint32_u *)v1795 - 1;
    }
    v1796 = (void *)local_fc8;
    v1790->f0xf08_16 = v1793 + 1;
    *(ptr_u *)(v1794 + ((uint64_t)(uint16_t)v1793 << 3)) = v1700;
    v1789->f0xf6_8 = 1;
    v1797 = *(ptr_u *)(*(uint64_u *)v1796 + (v1744 << 3));
    v1798 = (struct s_141f04cd0_639 *)sub_144f2e340(*(uint64_u *)(v1797->f0x80_64 + 32), v1797->f0x88_32);
    v1799 = v1798->f0xf08_16;
    v1800 = (void *)v1798->f0xf00_64;
    if (v1799 != v1798->f0xf0a_16) {
        v1801 = v1799;
        v1802 = v1800;
    } else {
        v1802 = (void *)sub_144d9c140(8, ((uint64_t)v1799 << 3) + 32);
        if (v1799 != 0) {
            memcpy(v1802, v1800, (uint32_t)v1799 << 3);
        }
        if (v1800 != NULL) {
            sub_144d9c130(v1800);
        }
        v1803 = (void *)local_fd0;
        v1798->f0xf0a_16 = v1799 + 4;
        v1798->f0xf00_64 = (uint64_t)v1802;
        v1801 = v1798->f0xf08_16;
        v1744 = *(uint32_u *)v1803 - 1;
    }
    v1804 = *(uint64_u *)&local_fb0[152];
    v1798->f0xf08_16 = v1801 + 1;
    *(uint64_u *)(v1802 + ((uint64_t)(uint16_t)v1801 << 3)) = v1804;
    v1805 = (void *)local_fc8;
    v1797->f0xf6_8 = 1;
    v1806 = *(ptr_u *)(*(uint64_u *)v1805 + (v1744 << 3));
    v1807 = (struct s_141f04cd0_642 *)sub_144f2e340(*(uint64_u *)(v1806->f0x80_64 + 32), v1806->f0x88_32);
    v1808 = v1807->f0xf08_16;
    v1809 = (void *)v1807->f0xf00_64;
    if (v1808 != v1807->f0xf0a_16) {
        v1810 = v1808;
        v1811 = v1809;
    } else {
        v1811 = (void *)sub_144d9c140(8, ((uint64_t)v1808 << 3) + 32);
        if (v1808 != 0) {
            memcpy(v1811, v1809, (uint32_t)v1808 << 3);
        }
        if (v1809 != NULL) {
            sub_144d9c130(v1809);
        }
        v1812 = (void *)local_fd0;
        v1807->f0xf0a_16 = v1808 + 4;
        v1807->f0xf00_64 = (uint64_t)v1811;
        v1810 = v1807->f0xf08_16;
        v1744 = *(uint32_u *)v1812 - 1;
    }
    v1813 = *(uint64_u *)&local_fb0[160];
    v1807->f0xf08_16 = v1810 + 1;
    *(uint64_u *)(v1811 + ((uint64_t)(uint16_t)v1810 << 3)) = v1813;
    v1814 = (void *)local_fc8;
    v1806->f0xf6_8 = 1;
    v1815 = *(ptr_u *)(*(uint64_u *)v1814 + (v1744 << 3));
    v1816 = (struct s_141f04cd0_645 *)sub_144f2e340(*(uint64_u *)(v1815->f0x80_64 + 32), v1815->f0x88_32);
    v1817 = v1816->f0xf08_16;
    v1818 = (void *)v1816->f0xf00_64;
    if (v1817 != v1816->f0xf0a_16) {
        v1819 = v1817;
        v1820 = v1818;
    } else {
        v1820 = (void *)sub_144d9c140(8, ((uint64_t)v1817 << 3) + 32);
        if (v1817 != 0) {
            memcpy(v1820, v1818, (uint32_t)v1817 << 3);
        }
        if (v1818 != NULL) {
            sub_144d9c130(v1818);
        }
        v1821 = (void *)local_fd0;
        v1816->f0xf0a_16 = v1817 + 4;
        v1816->f0xf00_64 = (uint64_t)v1820;
        v1819 = v1816->f0xf08_16;
        v1744 = *(uint32_u *)v1821 - 1;
    }
    v1822 = *(uint64_u *)&local_fb0[40];
    v1816->f0xf08_16 = v1819 + 1;
    *(uint64_u *)(v1820 + ((uint64_t)(uint16_t)v1819 << 3)) = v1822;
    v1823 = (void *)local_fc8;
    v1815->f0xf6_8 = 1;
    v1824 = *(ptr_u *)(*(uint64_u *)v1823 + (v1744 << 3));
    v1825 = (struct s_141f04cd0_648 *)sub_144f2e340(*(uint64_u *)(v1824->f0x80_64 + 32), v1824->f0x88_32);
    v1826 = v1825->f0xf08_16;
    v1827 = (void *)v1825->f0xf00_64;
    if (v1826 != v1825->f0xf0a_16) {
        v1828 = v1826;
        v1829 = v1827;
    } else {
        v1829 = (void *)sub_144d9c140(8, ((uint64_t)v1826 << 3) + 32);
        if (v1826 != 0) {
            memcpy(v1829, v1827, (uint32_t)v1826 << 3);
        }
        if (v1827 != NULL) {
            sub_144d9c130(v1827);
        }
        v1830 = (void *)local_fd0;
        v1825->f0xf0a_16 = v1826 + 4;
        v1825->f0xf00_64 = (uint64_t)v1829;
        v1828 = v1825->f0xf08_16;
        v1744 = *(uint32_u *)v1830 - 1;
    }
    v1831 = *(uint64_u *)&local_fb0[208];
    v1825->f0xf08_16 = v1828 + 1;
    *(uint64_u *)(v1829 + ((uint64_t)(uint16_t)v1828 << 3)) = v1831;
    v1832 = (void *)local_fc8;
    v1824->f0xf6_8 = 1;
    v1833 = *(ptr_u *)(*(uint64_u *)v1832 + (v1744 << 3));
    v1834 = (struct s_141f04cd0_651 *)sub_144f2e340(*(uint64_u *)(v1833->f0x80_64 + 32), v1833->f0x88_32);
    v1835 = v1834->f0xf08_16;
    v1836 = (void *)v1834->f0xf00_64;
    if (v1835 != v1834->f0xf0a_16) {
        v1837 = v1835;
        v1838 = v1836;
    } else {
        v1838 = (void *)sub_144d9c140(8, ((uint64_t)v1835 << 3) + 32);
        if (v1835 != 0) {
            memcpy(v1838, v1836, (uint32_t)v1835 << 3);
        }
        if (v1836 != NULL) {
            sub_144d9c130(v1836);
        }
        v1834->f0xf0a_16 = v1835 + 4;
        v1834->f0xf00_64 = (uint64_t)v1838;
        v1837 = v1834->f0xf08_16;
    }
    v1839 = *(uint64_u *)&local_fb0[120];
    v1834->f0xf08_16 = v1837 + 1;
    *(uint64_u *)(v1838 + ((uint64_t)(uint16_t)v1837 << 3)) = v1839;
    v1833->f0xf6_8 = 1;
    *(ptr_u *)local_d80 = local_fb0;
    *(ptr_u *)&local_d80[8] = (void *)sub_140a16430;
    *(ptr_u *)&local_d80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_d80[24] = (void *)sub_140004380;
    sub_141c86590(local_d80, 0x71cfdde1, 0);
    v1840 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v1841 = *(ptr_u *)v1840;
    if (v1841 != NULL) {
        v1842 = v1841->f0x60_64;
        if (v1842 != 0) {
            ((fn_t)v1842)(((uint64_t)v1841 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1841, 104);
    }
    v1843 = (struct s_141f04cd0_653 *)sub_144f97130(104);
    if (v1843 != NULL) {
        v1843->f0x50_64 = (uint64_t)sub_143d96950;
        v1843->f0x58_64 = (uint64_t)sub_145955790;
        v1843->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1840 = v1843;
    v1844 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1845 = (struct s_141f04cd0_656 *)sub_144f2e340(*(uint64_u *)(v1844->f0x80_64 + 32), v1844->f0x88_32);
    v1846 = v1845->f0xf08_16;
    v1847 = (void *)v1845->f0xf00_64;
    if (v1846 != v1845->f0xf0a_16) {
        v1848 = v1846;
        v1849 = v1847;
    } else {
        v1849 = (void *)sub_144d9c140(8, ((uint64_t)v1846 << 3) + 32);
        if (v1846 != 0) {
            memcpy(v1849, v1847, (uint32_t)v1846 << 3);
        }
        if (v1847 != NULL) {
            sub_144d9c130(v1847);
        }
        v1845->f0xf0a_16 = v1846 + 4;
        v1845->f0xf00_64 = (uint64_t)v1849;
        v1848 = v1845->f0xf08_16;
    }
    v1850 = *(uint64_u *)&local_fb0[128];
    v1851 = (struct class_146546c60 *)local_fb8;
    v1845->f0xf08_16 = v1848 + 1;
    *(uint64_u *)(v1849 + ((uint64_t)(uint16_t)v1848 << 3)) = v1850;
    v1844->f0xf6_8 = 1;
    *(ptr_u *)local_fb0 = v1851;
    *(ptr_u *)local_da0 = local_fb0;
    *(ptr_u *)&local_da0[8] = (void *)sub_143d96960;
    *(ptr_u *)&local_da0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_da0[24] = (void *)sub_140004380;
    v1852 = (struct s_141c86590_16 *)sub_141c86590(local_da0, 0x265355a3, 0);
    v1853 = (void *)v1851->f0x40_64;
    v1854 = v1851->f0x3c_32 - 1;
    *(uint8_t *)(*(uint64_u *)(v1853 + (v1854 << 3)) + 115) = 1;
    v1855 = v1851->f0xa18_64;
    if (v1855 != 0) {
        ((fn_t)v1855)(((uint64_t)v1851 + 2535) & 0xfffffffffffffff0);
        v1853 = (void *)v1851->f0x40_64;
        v1854 = v1851->f0x3c_32 - 1;
    }
    v1851->f0xa08_64 = (uint64_t)sub_143d969c0;
    v1851->f0xa10_64 = (uint64_t)sub_1422b2820;
    v1851->f0xa18_64 = (uint64_t)sub_140004380;
    v1851->f0xa80_64 = sub_1412ec210();
    v1851->f0xa88_64 = (uint64_t)v1852;
    v1856 = local_fc0;
    v1857 = *(ptr_u *)(v1853 + (v1854 << 3));
    v1857->f0x73_8 = 1;
    v1858 = (struct s_141f04cd0_659 *)v1857->f0xe8_64;
    if (v1858 != NULL) {
        v1859 = v1858->f0x60_64;
        if (v1859 != 0) {
            ((fn_t)v1859)(((uint64_t)v1858 + 15) & 0xfffffffffffffff0, sub_1422b2820);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1858, 104);
    }
    v1860 = (struct s_141f04cd0_659 *)sub_144f97130(104);
    if (v1860 != NULL) {
        v1860->f0x50_64 = (uint64_t)sub_143d969d0;
        v1860->f0x58_64 = (uint64_t)sub_145955790;
        v1860->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1857->f0xe8_64 = (uint64_t)v1860;
    sub_1412ec180(76, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(314, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(337, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1421c25a0(v1851, 1, 0x7054d01e);
    *(ptr_u *)local_dc0 = local_fb0;
    *(ptr_u *)&local_dc0[8] = (void *)sub_143d969e0;
    *(ptr_u *)&local_dc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_dc0[24] = (void *)sub_140004380;
    sub_141c86590(local_dc0, 0x805f77fe, 0);
    v1861 = *(uint64_u *)(v1851->f0x40_64 + ((uint64_t)(v1851->f0x3c_32 - 1) << 3)) + 232;
    v1862 = *(ptr_u *)v1861;
    if (v1862 != NULL) {
        v1863 = v1862->f0x60_64;
        if (v1863 != 0) {
            ((fn_t)v1863)(((uint64_t)v1862 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1862, 104);
    }
    v1864 = (struct s_141f04cd0_661 *)sub_144f97130(104);
    if (v1864 != NULL) {
        v1864->f0x50_64 = (uint64_t)sub_140004810;
        v1864->f0x58_64 = (uint64_t)sub_145955790;
        v1864->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1865 = (void *)local_fd0;
    *(ptr_u *)v1861 = v1864;
    v1866 = (void *)local_fc8;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1866 + ((uint64_t)(*(uint32_u *)v1865 - 1) << 3)) + 115) = 0;
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    *(ptr_u *)local_de0 = local_fb0;
    *(ptr_u *)&local_de0[8] = (void *)sub_140436370;
    *(ptr_u *)&local_de0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_de0[24] = (void *)sub_140004380;
    sub_141c86590(local_de0, 0xf3247888, 0);
    v1867 = *(uint64_u *)(*(uint64_u *)v1866 + ((uint64_t)(*(uint32_u *)v1865 - 1) << 3)) + 232;
    v1868 = *(ptr_u *)v1867;
    if (v1868 != NULL) {
        v1869 = v1868->f0x60_64;
        if (v1869 != 0) {
            ((fn_t)v1869)(((uint64_t)v1868 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1868, 104);
    }
    v1870 = (struct s_141f04cd0_664 *)sub_144f97130(104);
    if (v1870 != NULL) {
        v1870->f0x50_64 = (uint64_t)sub_143d969f0;
        v1870->f0x58_64 = (uint64_t)sub_145955790;
        v1870->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1867 = v1870;
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    *(ptr_u *)local_e00 = local_fb0;
    *(ptr_u *)&local_e00[8] = (void *)sub_140f5e240;
    *(ptr_u *)&local_e00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e00[24] = (void *)sub_140004380;
    sub_141c86590(local_e00, 0x3587413, 0);
    v1871 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v1872 = *(ptr_u *)v1871;
    if (v1872 != NULL) {
        v1873 = v1872->f0x60_64;
        if (v1873 != 0) {
            ((fn_t)v1873)(((uint64_t)v1872 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1872, 104);
    }
    v1874 = (struct s_141f04cd0_666 *)sub_144f97130(104);
    if (v1874 != NULL) {
        v1874->f0x50_64 = (uint64_t)sub_140004810;
        v1874->f0x58_64 = (uint64_t)sub_140004380;
        v1874->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1871 = v1874;
    *(ptr_u *)local_e20 = local_fb0;
    *(ptr_u *)&local_e20[8] = (void *)sub_1412f9610;
    *(ptr_u *)&local_e20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e20[24] = (void *)sub_140004380;
    sub_141c86590(local_e20, 0xd48ba9ce, 0);
    v1875 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v1876 = *(ptr_u *)v1875;
    if (v1876 != NULL) {
        v1877 = v1876->f0x60_64;
        if (v1877 != 0) {
            ((fn_t)v1877)(((uint64_t)v1876 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1876, 104);
    }
    v1878 = (struct s_141f04cd0_668 *)sub_144f97130(104);
    if (v1878 != NULL) {
        v1878->f0x50_64 = (uint64_t)sub_143d969f0;
        v1878->f0x58_64 = (uint64_t)sub_140004380;
        v1878->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1875 = v1878;
    sub_1412ec180(24, 1, 0);
    *(ptr_u *)local_e40 = local_fb0;
    *(ptr_u *)&local_e40[8] = (void *)sub_143d96a20;
    *(ptr_u *)&local_e40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e40[24] = (void *)sub_140004380;
    sub_141c86590(local_e40, 0xffc69e5e, 0);
    v1879 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v1880 = *(ptr_u *)v1879;
    if (v1880 != NULL) {
        v1881 = v1880->f0x60_64;
        if (v1881 != 0) {
            ((fn_t)v1881)(((uint64_t)v1880 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1880, 104);
    }
    v1882 = (struct s_141f04cd0_670 *)sub_144f97130(104);
    if (v1882 != NULL) {
        v1882->f0x50_64 = (uint64_t)sub_143d969f0;
        v1882->f0x58_64 = (uint64_t)sub_140004380;
        v1882->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1879 = v1882;
    sub_1412ec180(94, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    *(ptr_u *)local_e60 = local_fb0;
    *(ptr_u *)&local_e60[8] = (void *)sub_140acb750;
    *(ptr_u *)&local_e60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e60[24] = (void *)sub_140004380;
    sub_141c86590(local_e60, 0x3cbeeab3, 0);
    v1883 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v1884 = *(ptr_u *)v1883;
    if (v1884 != NULL) {
        v1885 = v1884->f0x60_64;
        if (v1885 != 0) {
            ((fn_t)v1885)(((uint64_t)v1884 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1884, 104);
    }
    v1886 = (struct s_141f04cd0_672 *)sub_144f97130(104);
    if (v1886 != NULL) {
        v1886->f0x50_64 = (uint64_t)sub_143d96a30;
        v1886->f0x58_64 = (uint64_t)sub_145955790;
        v1886->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1883 = v1886;
    v1887 = *(ptr_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3));
    v1888 = (struct s_141f04cd0_675 *)sub_144f2e340(*(uint64_u *)(v1887->f0x80_64 + 32), v1887->f0x88_32);
    v1889 = v1888->f0xf08_16;
    v1890 = (void *)v1888->f0xf00_64;
    if (v1889 != v1888->f0xf0a_16) {
        v1891 = v1889;
        v1892 = v1890;
    } else {
        v1892 = (void *)sub_144d9c140(8, ((uint64_t)v1889 << 3) + 32);
        if (v1889 != 0) {
            memcpy(v1892, v1890, (uint32_t)v1889 << 3);
        }
        if (v1890 != NULL) {
            sub_144d9c130(v1890);
        }
        v1888->f0xf0a_16 = v1889 + 4;
        v1888->f0xf00_64 = (uint64_t)v1892;
        v1891 = v1888->f0xf08_16;
    }
    v1888->f0xf08_16 = v1891 + 1;
    *(uint64_u *)(v1892 + ((uint64_t)(uint16_t)v1891 << 3)) = v1856;
    v1887->f0xf6_8 = 1;
    *(ptr_u *)local_e80 = local_fb0;
    *(ptr_u *)&local_e80[8] = (void *)sub_140a30530;
    *(ptr_u *)&local_e80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e80[24] = (void *)sub_140004380;
    sub_141c86590(local_e80, 0x899af9e, 0);
    v1893 = *(uint64_u *)(*(uint64_u *)local_fc8 + ((uint64_t)(*(uint32_u *)local_fd0 - 1) << 3)) + 232;
    v1894 = *(ptr_u *)v1893;
    if (v1894 != NULL) {
        v1895 = v1894->f0x60_64;
        if (v1895 != 0) {
            ((fn_t)v1895)(((uint64_t)v1894 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1894, 104);
    }
    v1896 = (struct s_141f04cd0_677 *)sub_144f97130(104);
    if (v1896 != NULL) {
        v1896->f0x50_64 = (uint64_t)sub_143d82ce0;
        v1896->f0x58_64 = (uint64_t)sub_145955790;
        v1896->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1897 = (void *)local_fd0;
    v1898 = (void *)local_fc8;
    *(ptr_u *)v1893 = v1896;
    v1899 = *(uint32_u *)v1897 - 1;
    v1900 = *(ptr_u *)(*(uint64_u *)v1898 + (v1899 << 3));
    v1901 = (struct s_141f04cd0_680 *)sub_144f2e340(*(uint64_u *)(v1900->f0x80_64 + 32), v1900->f0x88_32);
    v1902 = v1901->f0xf08_16;
    v1903 = (void *)v1901->f0xf00_64;
    if (v1902 != v1901->f0xf0a_16) {
        v1904 = v1902;
        v1905 = v1903;
    } else {
        v1905 = (void *)sub_144d9c140(8, ((uint64_t)v1902 << 3) + 32);
        if (v1902 != 0) {
            memcpy(v1905, v1903, (uint32_t)v1902 << 3);
        }
        if (v1903 != NULL) {
            sub_144d9c130(v1903);
        }
        v1906 = (void *)local_fd0;
        v1901->f0xf0a_16 = v1902 + 4;
        v1901->f0xf00_64 = (uint64_t)v1905;
        v1904 = v1901->f0xf08_16;
        v1899 = *(uint32_u *)v1906 - 1;
    }
    v1907 = (void *)local_fc8;
    v1901->f0xf08_16 = v1904 + 1;
    *(uint64_u *)(v1905 + ((uint64_t)(uint16_t)v1904 << 3)) = v1856;
    v1900->f0xf6_8 = 1;
    v1908 = *(ptr_u *)(*(uint64_u *)v1907 + (v1899 << 3));
    v1909 = (struct s_141f04cd0_683 *)sub_144f2e340(*(uint64_u *)(v1908->f0x80_64 + 32), v1908->f0x88_32);
    v1910 = v1909->f0xf08_16;
    v1911 = (void *)v1909->f0xf00_64;
    if (v1910 != v1909->f0xf0a_16) {
        v1912 = v1910;
        v1913 = v1911;
    } else {
        v1913 = (void *)sub_144d9c140(8, ((uint64_t)v1910 << 3) + 32);
        if (v1910 != 0) {
            memcpy(v1913, v1911, (uint32_t)v1910 << 3);
        }
        if (v1911 != NULL) {
            sub_144d9c130(v1911);
        }
        v1914 = (void *)local_fd0;
        v1909->f0xf0a_16 = v1910 + 4;
        v1909->f0xf00_64 = (uint64_t)v1913;
        v1912 = v1909->f0xf08_16;
        v1899 = *(uint32_u *)v1914 - 1;
    }
    v1915 = *(uint64_u *)&local_fb0[96];
    v1909->f0xf08_16 = v1912 + 1;
    *(uint64_u *)(v1913 + ((uint64_t)(uint16_t)v1912 << 3)) = v1915;
    v1916 = (void *)local_fc8;
    v1908->f0xf6_8 = 1;
    v1917 = *(ptr_u *)(*(uint64_u *)v1916 + (v1899 << 3));
    v1918 = (struct s_141f04cd0_686 *)sub_144f2e340(*(uint64_u *)(v1917->f0x80_64 + 32), v1917->f0x88_32);
    v1919 = v1918->f0xf08_16;
    v1920 = (void *)v1918->f0xf00_64;
    if (v1919 != v1918->f0xf0a_16) {
        v1921 = v1919;
        v1922 = v1920;
    } else {
        v1922 = (void *)sub_144d9c140(8, ((uint64_t)v1919 << 3) + 32);
        if (v1919 != 0) {
            memcpy(v1922, v1920, (uint32_t)v1919 << 3);
        }
        if (v1920 != NULL) {
            sub_144d9c130(v1920);
        }
        v1918->f0xf0a_16 = v1919 + 4;
        v1918->f0xf00_64 = (uint64_t)v1922;
        v1921 = v1918->f0xf08_16;
        v1851 = (struct class_146546c60 *)local_fb8;
    }
    v1923 = *(uint64_u *)&local_fb0[72];
    v1918->f0xf08_16 = v1921 + 1;
    *(uint64_u *)(v1922 + ((uint64_t)(uint16_t)v1921 << 3)) = v1923;
    v1917->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1421c2730(v1851, v1851, 0x764539ef);
    sub_140141810(v1851);
    sub_140141710();
    return;
}
