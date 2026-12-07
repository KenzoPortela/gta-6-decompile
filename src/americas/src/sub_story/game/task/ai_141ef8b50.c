#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140015960.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/task/ai_1403ad920.h"
#include "americas/src/sub_story/game/task/ai_1403ad940.h"
#include "americas/src/sub_story/game/task/ai_140456ec0.h"
#include "americas/src/sub_story/game/camera/camera_140494c90.h"
#include "americas/src/sub_story/game/camera/camera_14049b910.h"
#include "americas/src/sub_story/game/camera/camera_14049b940.h"
#include "americas/src/sub_story/game/camera/camera_1404d5730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_140634750.h"
#include "americas/src/sub_story/game/physics/physics_140653820.h"
#include "americas/src/sub_story/game/audio/audio_14067ec30.h"
#include "americas/src/sub_story/game/network/network_1406c9ab0.h"
#include "americas/src/sub_story/game/system/system_140764530.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140938290.h"
#include "americas/src/sub_story/game/streaming/streaming_14094ca00.h"
#include "americas/src/sub_story/game/scene/scene_14097a5a0.h"
#include "americas/src/sub_story/game/task/ai_1409ad2f0.h"
#include "americas/src/sub_story/game/physics/physics_1409de500.h"
#include "americas/src/sub_story/game/physics/physics_1409de5c0.h"
#include "americas/src/sub_story/game/animation/animation_140a1c4a0.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/scene/scene_140a83d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bc80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87a40.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/task/ai_140bc7120.h"
#include "americas/src/sub_story/game/physics/physics_140c147d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3790.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/system/system_140f32860.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/network/network_1410a4a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141914660.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/network/network_142097680.h"
#include "americas/src/sub_story/game/renderer/renderer_142097690.h"
#include "americas/src/sub_story/game/network/network_1420976d0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/script/script_143d82b70.h"
#include "americas/src/sub_story/game/stats/stats_143d82b80.h"
#include "americas/src/sub_story/game/renderer/renderer_143d82b90.h"
#include "americas/src/sub_story/game/stats/stats_143d82bd0.h"
#include "americas/src/sub_story/game/stats/stats_143d82be0.h"
#include "americas/src/sub_story/game/stats/stats_143d82c50.h"
#include "americas/src/sub_story/game/text/text_143d82c80.h"
#include "americas/src/sub_story/game/stats/stats_143d82c90.h"
#include "americas/src/sub_story/game/stats/stats_143d82ca0.h"
#include "americas/src/sub_story/game/stats/stats_143d82cb0.h"
#include "americas/src/sub_story/game/stats/stats_143d82cc0.h"
#include "americas/src/sub_story/game/stats/stats_143d82cd0.h"
#include "americas/src/sub_story/game/stats/stats_143d82ce0.h"
#include "americas/src/sub_story/game/physics/physics_143d82cf0.h"
#include "americas/src/sub_story/game/physics/physics_143d82d50.h"
#include "americas/src/sub_story/game/stats/stats_143d82d90.h"
#include "americas/src/sub_story/game/stats/stats_143d82da0.h"
#include "americas/src/sub_story/game/stats/stats_143d82e10.h"
#include "americas/src/sub_story/game/stats/stats_143d82e40.h"
#include "americas/src/sub_story/game/stats/stats_143d82e50.h"
#include "americas/src/sub_story/game/stats/stats_143d82ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d82f20.h"
#include "americas/src/sub_story/game/stats/stats_143d82f70.h"
#include "americas/src/sub_story/game/stats/stats_143d83030.h"
#include "americas/src/sub_story/game/physics/physics_143d83040.h"
#include "americas/src/sub_story/game/stats/stats_143d830a0.h"
#include "americas/src/sub_story/game/stats/stats_143d830c0.h"
#include "americas/src/sub_story/game/stats/stats_143d830d0.h"
#include "americas/src/sub_story/game/stats/stats_143d830f0.h"
#include "americas/src/sub_story/game/stats/stats_143d83100.h"
#include "americas/src/sub_story/game/stats/stats_143d83110.h"
#include "americas/src/sub_story/game/stats/stats_143d83190.h"
#include "americas/src/sub_story/game/stats/stats_143d831a0.h"
#include "americas/src/sub_story/game/stats/stats_143d831b0.h"
#include "americas/src/sub_story/game/stats/stats_143d831c0.h"
#include "americas/src/sub_story/game/stats/stats_143d831d0.h"
#include "americas/src/sub_story/game/audio/audio_143d831e0.h"
#include "americas/src/sub_story/game/stats/stats_143d831f0.h"
#include "americas/src/sub_story/game/stats/stats_143d83200.h"
#include "americas/src/sub_story/game/stats/stats_143d83210.h"
#include "americas/src/sub_story/game/stats/stats_143d83220.h"
#include "americas/src/sub_story/game/system/system_143d83230.h"
#include "americas/src/sub_story/game/renderer/renderer_143d83240.h"
#include "americas/src/sub_story/game/stats/stats_143d83250.h"
#include "americas/src/sub_story/game/stats/stats_143d83260.h"
#include "americas/src/sub_story/game/stats/stats_143d83270.h"
#include "americas/src/sub_story/game/stats/stats_143d83280.h"
#include "americas/src/sub_story/game/stats/stats_143d83290.h"
#include "americas/src/sub_story/game/stats/stats_143d832a0.h"
#include "americas/src/sub_story/game/stats/stats_143d832b0.h"
#include "americas/src/sub_story/game/stats/stats_143d832c0.h"
#include "americas/src/sub_story/game/stats/stats_143d832f0.h"
#include "americas/src/sub_story/game/stats/stats_143d83310.h"
#include "americas/src/sub_story/game/stats/stats_143d83320.h"
#include "americas/src/sub_story/game/stats/stats_143d83340.h"
#include "americas/src/sub_story/game/stats/stats_143d83360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1455c6980.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145b4aab0.h"
#include "americas/src/sub_story/game/network/network_145b77a70.h"
#include "americas/src/sub_story/game/scene/scene_145db0b50.h"

void sub_141ef8b50(struct class_146546bd0 *a1)
{
    uint32_t v1, v9, v25, v44, v168, v231, v234, v271, v298, v360, v402, v444, v498, v508, v514, v567,
        v628, v663, v717, v729, v798, v825, v863, v1053, v1552;
    void *v2, *v10, *v14, *v16, *v17, *v24, *v29, *v31, *v33, *v36, *v41, *v49, *v51, *v52, *v53, *v57,
        *v59, *v60, *v61, *v65, *v67, *v70, *v76, *v78, *v81, *v87, *v89, *v90, *v92, *v96, *v98, *v99,
        *v101, *v105, *v107, *v108, *v110, *v114, *v116, *v117, *v118, *v122, *v124, *v126, *v130, *v132,
        *v133, *v139, *v141, *v142, *v147, *v149, *v151, *v155, *v157, *v162, *v164, *v173, *v175, *v176,
        *v181, *v183, *v185, *v189, *v191, *v198, *v200, *v201, *v203, *v207, *v209, *v210, *v212, *v216,
        *v218, *v219, *v221, *v225, *v227, *v239, *v241, *v242, *v244, *v248, *v250, *v251, *v253, *v257,
        *v259, *v260, *v261, *v265, *v267, *v276, *v278, *v279, *v284, *v286, *v287, *v292, *v294, *v303,
        *v305, *v306, *v311, *v313, *v314, *v319, *v321, *v322, *v327, *v329, *v331, *v340, *v342, *v343,
        *v348, *v350, *v352, *v364, *v366, *v368, *v371, *v380, *v382, *v383, *v384, *v388, *v390, *v391,
        *v398, *v400, *v409, *v411, *v412, *v413, *v417, *v419, *v420, *v422, *v428, *v438, *v440, *v441,
        *v449, *v451, *v452, *v453, *v467, *v469, *v476, *v478, *v479, *v481, *v488, *v490, *v491, *v492,
        *v503, *v505, *v507, *v519, *v521, *v522, *v523, *v528, *v531, *v537, *v539, *v540, *v541, *v545,
        *v547, *v553, *v555, *v556, *v558, *v562, *v564, *v572, *v574, *v575, *v576, *v580, *v582, *v583,
        *v585, *v589, *v591, *v592, *v593, *v598, *v600, *v608, *v616, *v618, *v623, *v625, *v633, *v635,
        *v636, *v641, *v643, *v644, *v649, *v651, *v653, *v657, *v659, *v668, *v670, *v671, *v676, *v678,
        *v680, *v699, *v701, *v702, *v704, *v705, *v710, *v716, *v721, *v723, *v725, *v734, *v736, *v737,
        *v739, *v743, *v745, *v746, *v748, *v752, *v754, *v755, *v756, *v760, *v762, *v763, *v764, *v768,
        *v770, *v771, *v776, *v778, *v779, *v784, *v786, *v787, *v792, *v794, *v796, *v803, *v805, *v806,
        *v811, *v813, *v814, *v819, *v821, *v823, *v830, *v832, *v833, *v838, *v840, *v841, *v846, *v848,
        *v850, *v858, *v860, *v868, *v870, *v871, *v873, *v881, *v883, *v890, *v892, *v893, *v895, *v899,
        *v901, *v903, *v907, *v909, *v911, *v916, *v918, *v919, *v921, *v925, *v927, *v928, *v930, *v934,
        *v936, *v937, *v939, *v943, *v945, *v946, *v947, *v951, *v953, *v954, *v956, *v960, *v962, *v966,
        *v971, *v973, *v974, *v976, *v980, *v982, *v983, *v985, *v989, *v991, *v992, *v994, *v998, *v1000,
        *v1001, *v1003, *v1007, *v1009, *v1010, *v1012, *v1016, *v1018, *v1019, *v1020, *v1024, *v1026,
        *v1027, *v1032, *v1034, *v1035, *v1040, *v1042, *v1044, *v1048, *v1050, *v1058, *v1060, *v1061,
        *v1066, *v1068, *v1069, *v1074, *v1076, *v1077, *v1082, *v1084, *v1085, *v1090, *v1092, *v1094,
        *v1098, *v1100, *v1106, *v1108, *v1115, *v1117, *v1122, *v1124, *v1126, *v1127, *v1135, *v1137,
        *v1143, *v1145, *v1150, *v1152, *v1154, *v1155, *v1160, *v1162, *v1163, *v1165, *v1169, *v1171,
        *v1176, *v1178, *v1186, *v1188, *v1189, *v1191, *v1195, *v1197, *v1198, *v1200, *v1204, *v1206,
        *v1207, *v1209, *v1213, *v1215, *v1216, *v1217, *v1221, *v1223, *v1224, *v1229, *v1231, *v1232,
        *v1237, *v1239, *v1240, *v1245, *v1247, *v1248, *v1253, *v1255, *v1260, *v1262, *v1267, *v1269,
        *v1274, *v1276, *v1281, *v1283, *v1288, *v1290, *v1295, *v1297, *v1302, *v1304, *v1309, *v1311,
        *v1316, *v1318, *v1323, *v1325, *v1330, *v1332, *v1337, *v1339, *v1344, *v1346, *v1351, *v1353,
        *v1358, *v1360, *v1365, *v1367, *v1372, *v1374, *v1381, *v1386, *v1388, *v1389, *v1391, *v1395,
        *v1397, *v1398, *v1400, *v1404, *v1406, *v1407, *v1409, *v1413, *v1415, *v1416, *v1425, *v1427,
        *v1428, *v1429, *v1433, *v1435, *v1436, *v1441, *v1443, *v1445, *v1451, *v1453, *v1454, *v1456,
        *v1460, *v1462, *v1463, *v1465, *v1469, *v1471, *v1478, *v1480, *v1485, *v1487, *v1488, *v1489,
        *v1493, *v1495, *v1504, *v1506, *v1511, *v1513, *v1521, *v1523, *v1524, *v1526, *v1530, *v1532,
        *v1533, *v1534, *v1538, *v1540, *v1541, *v1543, *v1547, *v1549, *v1554;
    uint64_t v3, v5, v15, v18, v20, v22, v30, v32, v37, v39, v45, v50, v58, v66, v68, v72, v77, v79, v83,
        v88, v91, v97, v100, v106, v109, v115, v123, v125, v131, v135, v140, v143, v148, v150, v156, v158,
        v163, v165, v169, v174, v177, v182, v184, v190, v192, v194, v199, v202, v208, v211, v217, v220,
        v226, v228, v235, v240, v243, v249, v252, v258, v266, v272, v277, v280, v285, v288, v293, v295,
        v299, v304, v307, v312, v315, v320, v323, v328, v330, v332, v334, v336, v341, v344, v349, v351,
        v353, v355, v365, v367, v372, v374, v376, v381, v389, v392, v393, v399, v403, v405, v410, v418,
        v421, v425, v431, v433, v434, v439, v445, v450, v454, v455, v456, v458, v460, v462, v468, v470,
        v472, v477, v480, v482, v484, v489, v493, v495, v497, v499, v504, v506, v509, v511, v515, v520,
        v524, v529, v530, v533, v538, v546, v548, v549, v554, v557, v563, v568, v573, v581, v584, v590,
        v599, v601, v609, v611, v617, v619, v624, v626, v629, v634, v637, v642, v645, v650, v652, v658,
        v660, v661, v664, v669, v672, v677, v679, v681, v682, v683, v685, v687, v689, v691, v693, v695,
        v700, v703, v706, v708, v711, v712, v714, v722, v724, v726, v730, v735, v738, v744, v747, v753,
        v761, v769, v772, v777, v780, v785, v788, v793, v795, v799, v804, v807, v812, v815, v820, v822,
        v826, v831, v834, v839, v842, v847, v849, v851, v853, v859, v861, v864, v869, v872, v874, v876,
        v882, v884, v886, v891, v894, v900, v902, v908, v912, v917, v920, v926, v929, v935, v938, v944,
        v952, v955, v961, v963, v967, v972, v975, v981, v984, v990, v993, v999, v1002, v1008, v1011, v1017,
        v1025, v1028, v1033, v1036, v1041, v1049, v1051, v1054, v1059, v1062, v1067, v1070, v1075, v1078,
        v1083, v1086, v1091, v1093, v1099, v1101, v1107, v1109, v1116, v1123, v1128, v1130, v1136, v1138,
        v1144, v1146, v1151, v1156, v1161, v1164, v1170, v1172, v1177, v1179, v1182, v1187, v1190, v1196,
        v1199, v1205, v1208, v1214, v1222, v1225, v1230, v1233, v1238, v1241, v1246, v1249, v1254, v1256,
        v1261, v1263, v1268, v1270, v1275, v1277, v1282, v1284, v1289, v1291, v1296, v1298, v1303, v1305,
        v1310, v1312, v1317, v1319, v1324, v1326, v1331, v1333, v1338, v1340, v1345, v1347, v1352, v1354,
        v1359, v1361, v1366, v1368, v1373, v1375, v1377, v1379, v1382, v1387, v1390, v1396, v1399, v1405,
        v1408, v1414, v1417, v1419, v1420, v1421, v1426, v1434, v1437, v1442, v1444, v1447, v1452, v1455,
        v1461, v1464, v1470, v1472, v1479, v1486, v1494, v1496, v1497, v1499, v1505, v1507, v1512, v1514,
        v1517, v1522, v1525, v1531, v1539, v1542, v1548, v1550, v1553, v1555;
    struct s_141ef8b50_33 *v4, *v6;
    struct class_146546bd0 *v7;
    struct s_141c86590_16 *v8;
    struct s_141ef8b50_34 *v11;
    struct s_141ef8b50_36 *v12;
    uint16_t v13, v28, v48, v56, v64, v75, v86, v95, v104, v113, v121, v129, v138, v146, v154, v161, v172,
        v180, v188, v197, v206, v215, v224, v238, v247, v256, v264, v275, v283, v291, v302, v310, v318,
        v326, v339, v347, v363, v379, v387, v397, v408, v416, v437, v448, v466, v475, v487, v502, v518,
        v527, v536, v544, v552, v561, v571, v579, v588, v597, v615, v622, v632, v640, v648, v656, v667,
        v675, v698, v720, v733, v742, v751, v759, v767, v775, v783, v791, v802, v810, v818, v829, v837,
        v845, v857, v867, v880, v889, v898, v906, v915, v924, v933, v942, v950, v959, v970, v979, v988,
        v997, v1006, v1015, v1023, v1031, v1039, v1047, v1057, v1065, v1073, v1081, v1089, v1097, v1105,
        v1114, v1121, v1134, v1142, v1149, v1159, v1168, v1175, v1185, v1194, v1203, v1212, v1220, v1228,
        v1236, v1244, v1252, v1259, v1266, v1273, v1280, v1287, v1294, v1301, v1308, v1315, v1322, v1329,
        v1336, v1343, v1350, v1357, v1364, v1371, v1385, v1394, v1403, v1412, v1424, v1432, v1440, v1450,
        v1459, v1468, v1477, v1484, v1492, v1503, v1510, v1520, v1529, v1537, v1546;
    struct s_141c86590_16 *v19;
    struct s_141ef8b50_40 *v21, *v23;
    struct s_141ef8b50_41 *v26;
    struct s_141ef8b50_43 *v27;
    struct class_146546bd0 *v34;
    struct s_141c86590_16 *v35;
    struct s_141ef8b50_45 *v38, *v40;
    struct s_141c86590_16 *v42;
    struct s_141c86590_16 *v43;
    struct s_141ef8b50_48 *v46;
    struct s_141ef8b50_50 *v47;
    struct s_141ef8b50_51 *v54;
    struct s_141ef8b50_53 *v55;
    struct s_141ef8b50_54 *v62;
    struct s_141ef8b50_56 *v63;
    struct s_141c86590_16 *v69;
    struct s_141c86590_16 *v71;
    struct s_141ef8b50_59 *v73;
    struct s_141ef8b50_61 *v74;
    struct s_141c86590_16 *v80;
    struct s_141c86590_16 *v82;
    struct s_141ef8b50_63 *v84;
    struct s_141ef8b50_65 *v85;
    struct s_141ef8b50_66 *v93;
    struct s_141ef8b50_68 *v94;
    struct s_141ef8b50_69 *v102;
    struct s_141ef8b50_71 *v103;
    struct s_141ef8b50_72 *v111;
    struct s_141ef8b50_74 *v112;
    struct s_141ef8b50_75 *v119;
    struct s_141ef8b50_77 *v120;
    struct s_141ef8b50_79 *v127;
    struct s_141ef8b50_81 *v128;
    struct s_141ef8b50_82 *v134;
    struct s_141ef8b50_83 *v136;
    struct s_141ef8b50_85 *v137;
    struct s_141ef8b50_86 *v144;
    struct s_141ef8b50_88 *v145;
    struct s_141ef8b50_89 *v152;
    struct s_141ef8b50_91 *v153;
    struct s_141ef8b50_92 *v159;
    struct s_141ef8b50_94 *v160;
    struct class_146546bd0 *v166;
    struct s_141c86590_16 *v167;
    struct s_141ef8b50_95 *v170;
    struct s_141ef8b50_97 *v171;
    struct s_141ef8b50_98 *v178;
    struct s_141ef8b50_100 *v179;
    struct s_141ef8b50_101 *v186;
    struct s_141ef8b50_103 *v187;
    struct s_141c86590_16 *v193;
    struct s_141ef8b50_104 *v195;
    struct s_141ef8b50_106 *v196;
    struct s_141ef8b50_107 *v204;
    struct s_141ef8b50_109 *v205;
    struct s_141ef8b50_110 *v213;
    struct s_141ef8b50_112 *v214;
    struct s_141ef8b50_113 *v222;
    struct s_141ef8b50_115 *v223;
    struct class_146546bd0 *v229;
    struct s_141d07dd0_16 *v230;
    struct s_141c86590_16 *v232;
    struct s_141c86590_16 *v233;
    struct s_141ef8b50_116 *v236;
    struct s_141ef8b50_118 *v237;
    struct s_141ef8b50_119 *v245;
    struct s_141ef8b50_121 *v246;
    struct s_141ef8b50_122 *v254;
    struct s_141ef8b50_124 *v255;
    struct s_141ef8b50_125 *v262;
    struct s_141ef8b50_127 *v263;
    struct s_141c86590_16 *v268;
    struct class_146546bd0 *v269;
    struct s_141c86590_16 *v270;
    struct s_141ef8b50_128 *v273;
    struct s_141ef8b50_130 *v274;
    struct s_141ef8b50_131 *v281;
    struct s_141ef8b50_133 *v282;
    struct s_141ef8b50_134 *v289;
    struct s_141ef8b50_136 *v290;
    struct class_146546bd0 *v296;
    struct s_141c86590_16 *v297;
    struct s_141ef8b50_137 *v300;
    struct s_141ef8b50_139 *v301;
    struct s_141ef8b50_140 *v308;
    struct s_141ef8b50_142 *v309;
    struct s_141ef8b50_143 *v316;
    struct s_141ef8b50_145 *v317;
    struct s_141ef8b50_146 *v324;
    struct s_141ef8b50_148 *v325;
    struct s_141ef8b50_150 *v333, *v335;
    struct s_141ef8b50_151 *v337;
    struct s_141ef8b50_153 *v338;
    struct s_141ef8b50_154 *v345;
    struct s_141ef8b50_156 *v346;
    struct s_141ef8b50_158 *v354, *v356;
    struct class_146546bd0 *v357;
    struct s_141d07dd0_16 *v358;
    struct s_141c86590_16 *v359;
    struct s_141ef8b50_159 *v361;
    struct s_141ef8b50_161 *v362;
    struct class_146546bd0 *v369;
    struct s_141c86590_16 *v370;
    struct s_141ef8b50_163 *v373, *v375;
    struct s_141ef8b50_164 *v377;
    struct s_141ef8b50_166 *v378;
    struct s_141ef8b50_167 *v385;
    struct s_141ef8b50_169 *v386;
    struct s_141c86590_16 *v394;
    struct s_141ef8b50_171 *v395;
    struct s_141ef8b50_173 *v396;
    struct class_146546bd0 *v401;
    struct s_141c86590_16 *v404;
    struct s_141ef8b50_175 *v406;
    struct s_141ef8b50_177 *v407;
    struct s_141ef8b50_178 *v414;
    struct s_141ef8b50_180 *v415;
    struct s_141ef8b50_181 *v423;
    struct s_141ef8b50_182 *v424, *v426;
    struct class_146546bd0 *v427;
    struct s_141ef8b50_183 *v429;
    struct s_141ef8b50_184 *v430, *v432;
    struct s_141ef8b50_186 *v435;
    struct s_141ef8b50_188 *v436;
    struct class_146546bd0 *v442;
    struct s_1421c25a0_16 *v443;
    struct s_141ef8b50_189 *v446;
    struct s_141ef8b50_191 *v447;
    struct s_141ef8b50_194 *v457, *v459;
    struct s_141ef8b50_196 *v461, *v463;
    struct s_141ef8b50_197 *v464;
    struct s_141ef8b50_199 *v465;
    struct s_141c86590_16 *v471;
    struct s_141ef8b50_200 *v473;
    struct s_141ef8b50_202 *v474;
    struct s_141c86590_16 *v483;
    struct s_141ef8b50_204 *v485;
    struct s_141ef8b50_206 *v486;
    struct s_141ef8b50_208 *v494, *v496;
    struct s_141ef8b50_210 *v500;
    struct s_141ef8b50_212 *v501;
    struct class_146546bd0 *v510;
    struct s_141d07dd0_16 *v512;
    struct s_141c86590_16 *v513;
    struct s_141ef8b50_214 *v516;
    struct s_141ef8b50_216 *v517;
    struct s_141ef8b50_218 *v525;
    struct s_141ef8b50_220 *v526;
    struct s_141c86590_16 *v532;
    struct s_141ef8b50_221 *v534;
    struct s_141ef8b50_223 *v535;
    struct s_141ef8b50_224 *v542;
    struct s_141ef8b50_226 *v543;
    struct s_141ef8b50_227 *v550;
    struct s_141ef8b50_229 *v551;
    struct s_141ef8b50_230 *v559;
    struct s_141ef8b50_232 *v560;
    struct class_146546bd0 *v565;
    struct s_141c86590_16 *v566;
    struct s_141ef8b50_233 *v569;
    struct s_141ef8b50_235 *v570;
    struct s_141ef8b50_236 *v577;
    struct s_141ef8b50_238 *v578;
    struct s_141ef8b50_239 *v586;
    struct s_141ef8b50_241 *v587;
    struct s_141ef8b50_242 *v594;
    struct s_141ef8b50_243 *v595;
    struct s_141ef8b50_244 *v596;
    struct s_141ef8b50_245 *v602;
    struct class_146546bd0 *v603;
    struct s_141ef8b50_246 *v604;
    struct s_1412b2e90_0 *v605;
    struct s_141ef8b50_247 *v606;
    int32_t v607;
    struct s_141ef8b50_249 *v610, *v612;
    struct s_141ef8b50_250 *v613;
    struct s_141ef8b50_252 *v614;
    struct s_141ef8b50_253 *v620;
    struct s_141ef8b50_255 *v621;
    struct s_141c86590_16 *v627;
    struct s_141ef8b50_256 *v630;
    struct s_141ef8b50_258 *v631;
    struct s_141ef8b50_259 *v638;
    struct s_141ef8b50_261 *v639;
    struct s_141ef8b50_262 *v646;
    struct s_141ef8b50_264 *v647;
    struct s_141ef8b50_265 *v654;
    struct s_141ef8b50_267 *v655;
    struct s_141c86590_16 *v662;
    struct s_141ef8b50_269 *v665;
    struct s_141ef8b50_271 *v666;
    struct s_141ef8b50_272 *v673;
    struct s_141ef8b50_274 *v674;
    struct s_141ef8b50_278 *v684, *v686;
    struct s_141c86590_16 *v688;
    struct s_141ef8b50_281 *v690, *v692;
    struct s_141c86590_16 *v694;
    struct s_141ef8b50_283 *v696;
    struct s_141ef8b50_285 *v697;
    struct s_141ef8b50_287 *v707, *v709;
    struct s_141ef8b50_290 *v713, *v715;
    struct s_141ef8b50_291 *v718;
    struct s_141ef8b50_293 *v719;
    struct class_146546bd0 *v727;
    struct s_1421c25a0_16 *v728;
    struct s_141ef8b50_294 *v731;
    struct s_141ef8b50_296 *v732;
    struct s_141ef8b50_297 *v740;
    struct s_141ef8b50_299 *v741;
    struct s_141ef8b50_300 *v749;
    struct s_141ef8b50_302 *v750;
    struct s_141ef8b50_303 *v757;
    struct s_141ef8b50_305 *v758;
    struct s_141ef8b50_306 *v765;
    struct s_141ef8b50_308 *v766;
    struct s_141ef8b50_309 *v773;
    struct s_141ef8b50_311 *v774;
    struct s_141ef8b50_312 *v781;
    struct s_141ef8b50_314 *v782;
    struct s_141ef8b50_315 *v789;
    struct s_141ef8b50_317 *v790;
    struct s_141c86590_16 *v797;
    struct s_141ef8b50_318 *v800;
    struct s_141ef8b50_320 *v801;
    struct s_141ef8b50_321 *v808;
    struct s_141ef8b50_323 *v809;
    struct s_141ef8b50_324 *v816;
    struct s_141ef8b50_326 *v817;
    struct s_141c86590_16 *v824;
    struct s_141ef8b50_327 *v827;
    struct s_141ef8b50_329 *v828;
    struct s_141ef8b50_330 *v835;
    struct s_141ef8b50_332 *v836;
    struct s_141ef8b50_333 *v843;
    struct s_141ef8b50_335 *v844;
    struct s_141ef8b50_337 *v852, *v854;
    struct s_141ef8b50_338 *v855;
    struct s_141ef8b50_340 *v856;
    struct s_141c86590_16 *v862;
    struct s_141ef8b50_341 *v865;
    struct s_141ef8b50_343 *v866;
    struct s_141ef8b50_345 *v875, *v877;
    struct s_141ef8b50_346 *v878;
    struct s_141ef8b50_348 *v879;
    struct s_141c86590_16 *v885;
    struct s_141ef8b50_349 *v887;
    struct s_141ef8b50_351 *v888;
    struct s_141ef8b50_352 *v896;
    struct s_141ef8b50_354 *v897;
    struct s_141ef8b50_355 *v904;
    struct s_141ef8b50_357 *v905;
    struct s_141c86590_16 *v910;
    struct s_141ef8b50_358 *v913;
    struct s_141ef8b50_360 *v914;
    struct s_141ef8b50_361 *v922;
    struct s_141ef8b50_363 *v923;
    struct s_141ef8b50_364 *v931;
    struct s_141ef8b50_366 *v932;
    struct s_141ef8b50_367 *v940;
    struct s_141ef8b50_369 *v941;
    struct s_141ef8b50_370 *v948;
    struct s_141ef8b50_372 *v949;
    struct s_141ef8b50_373 *v957;
    struct s_141ef8b50_375 *v958;
    struct s_141c86590_16 *v964;
    struct s_141c86590_16 *v965;
    struct s_141ef8b50_376 *v968;
    struct s_141ef8b50_378 *v969;
    struct s_141ef8b50_379 *v977;
    struct s_141ef8b50_381 *v978;
    struct s_141ef8b50_382 *v986;
    struct s_141ef8b50_384 *v987;
    struct s_141ef8b50_385 *v995;
    struct s_141ef8b50_387 *v996;
    struct s_141ef8b50_388 *v1004;
    struct s_141ef8b50_390 *v1005;
    struct s_141ef8b50_391 *v1013;
    struct s_141ef8b50_393 *v1014;
    struct s_141ef8b50_394 *v1021;
    struct s_141ef8b50_396 *v1022;
    struct s_141ef8b50_397 *v1029;
    struct s_141ef8b50_399 *v1030;
    struct s_141ef8b50_400 *v1037;
    struct s_141ef8b50_402 *v1038;
    struct s_141c86590_16 *v1043;
    struct s_141ef8b50_403 *v1045;
    struct s_141ef8b50_405 *v1046;
    struct s_141c86590_16 *v1052;
    struct s_141ef8b50_406 *v1055;
    struct s_141ef8b50_408 *v1056;
    struct s_141ef8b50_409 *v1063;
    struct s_141ef8b50_411 *v1064;
    struct s_141ef8b50_412 *v1071;
    struct s_141ef8b50_414 *v1072;
    struct s_141ef8b50_415 *v1079;
    struct s_141ef8b50_417 *v1080;
    struct s_141ef8b50_418 *v1087;
    struct s_141ef8b50_420 *v1088;
    struct s_141ef8b50_421 *v1095;
    struct s_141ef8b50_423 *v1096;
    struct s_141c86590_16 *v1102;
    struct s_141ef8b50_424 *v1103;
    struct s_141ef8b50_426 *v1104;
    struct class_146546bd0 *v1110;
    struct s_141c86590_16 *v1111;
    struct s_141ef8b50_427 *v1112;
    struct s_141ef8b50_429 *v1113;
    struct s_141c86590_16 *v1118;
    struct s_141ef8b50_430 *v1119;
    struct s_141ef8b50_432 *v1120;
    struct s_141c86590_16 *v1125;
    struct s_141ef8b50_434 *v1129, *v1131;
    struct s_141ef8b50_435 *v1132;
    struct s_141ef8b50_437 *v1133;
    struct s_141c86590_16 *v1139;
    struct s_141ef8b50_438 *v1140;
    struct s_141ef8b50_440 *v1141;
    struct s_141ef8b50_441 *v1147;
    struct s_141ef8b50_443 *v1148;
    struct s_141c86590_16 *v1153;
    struct s_141ef8b50_444 *v1157;
    struct s_141ef8b50_446 *v1158;
    struct s_141ef8b50_447 *v1166;
    struct s_141ef8b50_449 *v1167;
    struct s_141ef8b50_450 *v1173;
    struct s_141ef8b50_452 *v1174;
    struct class_146546bd0 *v1180;
    struct s_141ef8b50_453 *v1181;
    struct s_141ef8b50_454 *v1183;
    struct s_141ef8b50_456 *v1184;
    struct s_141ef8b50_457 *v1192;
    struct s_141ef8b50_459 *v1193;
    struct s_141ef8b50_460 *v1201;
    struct s_141ef8b50_462 *v1202;
    struct s_141ef8b50_463 *v1210;
    struct s_141ef8b50_465 *v1211;
    struct s_141ef8b50_466 *v1218;
    struct s_141ef8b50_468 *v1219;
    struct s_141ef8b50_469 *v1226;
    struct s_141ef8b50_471 *v1227;
    struct s_141ef8b50_472 *v1234;
    struct s_141ef8b50_474 *v1235;
    struct s_141ef8b50_475 *v1242;
    struct s_141ef8b50_477 *v1243;
    struct s_141ef8b50_478 *v1250;
    struct s_141ef8b50_480 *v1251;
    struct s_141ef8b50_481 *v1257;
    struct s_141ef8b50_483 *v1258;
    struct s_141ef8b50_484 *v1264;
    struct s_141ef8b50_486 *v1265;
    struct s_141ef8b50_487 *v1271;
    struct s_141ef8b50_489 *v1272;
    struct s_141ef8b50_490 *v1278;
    struct s_141ef8b50_492 *v1279;
    struct s_141ef8b50_493 *v1285;
    struct s_141ef8b50_495 *v1286;
    struct s_141ef8b50_496 *v1292;
    struct s_141ef8b50_498 *v1293;
    struct s_141ef8b50_499 *v1299;
    struct s_141ef8b50_501 *v1300;
    struct s_141ef8b50_502 *v1306;
    struct s_141ef8b50_504 *v1307;
    struct s_141ef8b50_505 *v1313;
    struct s_141ef8b50_507 *v1314;
    struct s_141ef8b50_508 *v1320;
    struct s_141ef8b50_510 *v1321;
    struct s_141ef8b50_511 *v1327;
    struct s_141ef8b50_513 *v1328;
    struct s_141ef8b50_514 *v1334;
    struct s_141ef8b50_516 *v1335;
    struct s_141ef8b50_517 *v1341;
    struct s_141ef8b50_519 *v1342;
    struct s_141ef8b50_520 *v1348;
    struct s_141ef8b50_522 *v1349;
    struct s_141ef8b50_523 *v1355;
    struct s_141ef8b50_525 *v1356;
    struct s_141ef8b50_526 *v1362;
    struct s_141ef8b50_528 *v1363;
    struct s_141ef8b50_529 *v1369;
    struct s_141ef8b50_531 *v1370;
    struct s_141c86590_16 *v1376;
    struct s_141ef8b50_533 *v1378, *v1380;
    struct s_141ef8b50_534 *v1383;
    struct s_141ef8b50_536 *v1384;
    struct s_141ef8b50_537 *v1392;
    struct s_141ef8b50_539 *v1393;
    struct s_141ef8b50_540 *v1401;
    struct s_141ef8b50_542 *v1402;
    struct s_141ef8b50_543 *v1410;
    struct s_141ef8b50_545 *v1411;
    struct class_146546bd0 *v1418;
    struct s_141ef8b50_547 *v1422;
    struct s_141ef8b50_549 *v1423;
    struct s_141ef8b50_550 *v1430;
    struct s_141ef8b50_552 *v1431;
    struct s_141ef8b50_553 *v1438;
    struct s_141ef8b50_555 *v1439;
    struct s_141c86590_16 *v1446;
    struct s_141ef8b50_556 *v1448;
    struct s_141ef8b50_558 *v1449;
    struct s_141ef8b50_559 *v1457;
    struct s_141ef8b50_561 *v1458;
    struct s_141ef8b50_562 *v1466;
    struct s_141ef8b50_564 *v1467;
    struct class_146546bd0 *v1473;
    struct s_141c86590_16 *v1474;
    struct s_141ef8b50_565 *v1475;
    struct s_141ef8b50_567 *v1476;
    struct s_141c86590_16 *v1481;
    struct s_141ef8b50_568 *v1482;
    struct s_141ef8b50_570 *v1483;
    struct s_141ef8b50_571 *v1490;
    struct s_141ef8b50_573 *v1491;
    struct s_141ef8b50_575 *v1498, *v1500;
    struct s_141ef8b50_576 *v1501;
    struct s_141ef8b50_578 *v1502;
    struct s_141ef8b50_579 *v1508;
    struct s_141ef8b50_581 *v1509;
    struct class_146546bd0 *v1515;
    struct s_141d07dd0_16 *v1516;
    struct s_141ef8b50_582 *v1518;
    struct s_141ef8b50_584 *v1519;
    struct s_141ef8b50_585 *v1527;
    struct s_141ef8b50_587 *v1528;
    struct s_141ef8b50_588 *v1535;
    struct s_141ef8b50_590 *v1536;
    struct s_141ef8b50_591 *v1544;
    struct s_141ef8b50_593 *v1545;
    struct class_146546bd0 *v1551;
    struct s_141ef8b50_594 *v1556;
    uint8_t local_ce1[313];
    uint8_t local_ba8[32];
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
    a1->f0x121_8 = a1->f0x121_8 | 0x40;
    sub_140141730(a1);
    *(ptr_u *)local_60 = local_ce1;
    *(ptr_u *)&local_60[8] = (void *)sub_143d82b70;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[297] = sub_141c86590(local_60, 0x3b60c318, 0);
    v1 = a1->f0x3c_32;
    v2 = (void *)a1->f0x40_64;
    *(ptr_u *)&local_ce1[17] = a1;
    v3 = *(uint64_u *)(v2 + ((uint64_t)(v1 - 1) << 3)) + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_141ef8b50_33 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_143d82b80;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    v7 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)v3 = v6;
    sub_1412ec180(15, 1, 0);
    v7->f0x828_32 = v7->f0x3c_32;
    *(uint64_u *)&local_ce1[185] = sub_141d07dd0(v7, 0xb24a020f);
    *(ptr_u *)local_80 = local_ce1;
    *(ptr_u *)&local_80[8] = (void *)sub_143d82b90;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xb764abc2, 0);
    v9 = v7->f0x3c_32;
    v10 = (void *)v7->f0x40_64;
    *(ptr_u *)&local_ce1[305] = v8;
    v11 = *(ptr_u *)(v10 + ((uint64_t)(v9 - 1) << 3));
    v11->f0xd8_32 = v11->f0xd8_32 | 0x400;
    v12 = (struct s_141ef8b50_36 *)sub_144f2e340(*(uint64_u *)(v11->f0x80_64 + 32), v11->f0x88_32);
    v13 = v12->f0xf08_16;
    v14 = (void *)v12->f0xf00_64;
    *(ptr_u *)&local_ce1[1] = (void *)v7 + 60;
    if (v13 != v12->f0xf0a_16) {
        v15 = v13;
        v16 = v14;
        v17 = (void *)v7 + 60;
    } else {
        v16 = (void *)sub_144d9c140(8, ((uint64_t)v13 << 3) + 32);
        if (v13 != 0) {
            memcpy(v16, v14, (uint32_t)v13 << 3);
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        v12->f0xf0a_16 = v13 + 4;
        v12->f0xf00_64 = (uint64_t)v16;
        v15 = v12->f0xf08_16;
        v17 = *(ptr_u *)&local_ce1[1];
    }
    v18 = *(uint64_u *)&local_ce1[185];
    v12->f0xf08_16 = v15 + 1;
    *(uint64_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3)) = v18;
    v11->f0xf6_8 = 1;
    sub_1412ec180(119, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(254, 0, 0);
    sub_1412ec180(257, 0, 0);
    sub_1412ec180(294, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(309, 0, 0);
    sub_1412ec180(313, 0, 0);
    sub_1412ec180(315, 0, 0);
    sub_1412ec180(298, 0, 0);
    sub_1412ec180(343, 0, 0);
    sub_1412ec180(347, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(49, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(246, 1, 0);
    sub_1412ec180(255, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(295, 1, 0);
    sub_1412ec180(174, 1, 0);
    sub_1412ec180(183, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(303, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(185, 1, 0);
    sub_1412ec180(331, 1, 0);
    sub_1412ec180(188, 1, 0);
    *(ptr_u *)local_a0 = local_ce1;
    *(ptr_u *)&local_a0[8] = (void *)sub_141914660;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[25] = sub_141c86590(local_a0, 0x6aa4a883, 0);
    *(uint8_t *)(*(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v17 - 1) << 3)) + 115) = 1;
    *(ptr_u *)local_c0 = local_ce1;
    *(ptr_u *)&local_c0[8] = (void *)sub_143d82bd0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0x5d1dca4a, 0);
    *(ptr_u *)local_e0 = local_ce1;
    *(ptr_u *)&local_e0[8] = (void *)sub_143d82be0;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x5774e283, 0);
    *(uint8_t *)(*(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v17 - 1) << 3)) + 115) = 1;
    sub_1412ec180(12, 0, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(169, 1, 0);
    *(ptr_u *)local_100 = local_ce1;
    *(ptr_u *)&local_100[8] = (void *)sub_1455c6980;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[65] = sub_141c86590(local_100, 0x54a7730, 0);
    v20 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v17 - 1) << 3)) + 232;
    v21 = *(ptr_u *)v20;
    if (v21 != NULL) {
        v22 = v21->f0x60_64;
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    *(ptr_u *)&local_ce1[9] = (void *)v7 + 64;
    v23 = (struct s_141ef8b50_40 *)sub_144f97130(104);
    if (v23 != NULL) {
        v23->f0x50_64 = (uint64_t)sub_143d82c50;
        v23->f0x58_64 = (uint64_t)sub_145955790;
        v23->f0x60_64 = (uint64_t)sub_140004380;
    }
    v24 = *(ptr_u *)&local_ce1[9];
    *(ptr_u *)v20 = v23;
    v25 = *(uint32_u *)v17;
    v26 = *(ptr_u *)(*(uint64_u *)v24 + ((uint64_t)(v25 - 1) << 3));
    v26->f0x73_8 = 1;
    v27 = (struct s_141ef8b50_43 *)sub_144f2e340(*(uint64_u *)(v26->f0x80_64 + 32), v26->f0x88_32);
    v28 = v27->f0xf08_16;
    v29 = (void *)v27->f0xf00_64;
    if (v28 != v27->f0xf0a_16) {
        v30 = v28;
        v31 = v29;
        v32 = v25;
    } else {
        v31 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + 32);
        if (v28 != 0) {
            memcpy(v31, v29, (uint32_t)v28 << 3);
        }
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
        v33 = *(ptr_u *)&local_ce1[1];
        v27->f0xf0a_16 = v28 + 4;
        v27->f0xf00_64 = (uint64_t)v31;
        v30 = v27->f0xf08_16;
        v32 = *(uint32_u *)v33;
    }
    v27->f0xf08_16 = v30 + 1;
    v34 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)(v31 + ((uint64_t)(uint16_t)v30 << 3)) = v19;
    v26->f0xf6_8 = 1;
    v34->f0x80c_32 = v32;
    *(uint64_u *)&local_ce1[289] = sub_141d07dd0(v34, 0xf57ab340);
    *(ptr_u *)local_120 = local_ce1;
    *(ptr_u *)&local_120[8] = (void *)sub_143d82c80;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v35 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x9cb0630b, 0);
    v36 = *(ptr_u *)&local_ce1[9];
    v37 = *(uint64_u *)(v34->f0x40_64 + ((uint64_t)(v34->f0x3c_32 - 1) << 3)) + 232;
    v38 = *(ptr_u *)v37;
    if (v38 != NULL) {
        v39 = v38->f0x60_64;
        if (v39 != 0) {
            ((fn_t)v39)(((uint64_t)v38 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 104);
    }
    v40 = (struct s_141ef8b50_45 *)sub_144f97130(104);
    if (v40 != NULL) {
        v40->f0x50_64 = (uint64_t)sub_143d82c90;
        v40->f0x58_64 = (uint64_t)sub_145955790;
        v40->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v37 = v40;
    v41 = *(ptr_u *)&local_ce1[1];
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v36 + ((uint64_t)(*(uint32_u *)v41 - 1) << 3)) + 115) = 1;
    *(ptr_u *)local_140 = local_ce1;
    *(ptr_u *)&local_140[8] = (void *)sub_143d82ca0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v42 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0x915da92c, 0);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v36 + ((uint64_t)(*(uint32_u *)v41 - 1) << 3)) + 115) = 1;
    *(ptr_u *)local_160 = local_ce1;
    *(ptr_u *)&local_160[8] = (void *)sub_140bc7120;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v43 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0x899fbc95, 0);
    v44 = *(uint32_u *)v41;
    *(ptr_u *)&local_ce1[33] = v43;
    v45 = v44 - 1;
    v46 = *(ptr_u *)(*(uint64_u *)v36 + (v45 << 3));
    v46->f0x73_8 = 1;
    v47 = (struct s_141ef8b50_50 *)sub_144f2e340(*(uint64_u *)(v46->f0x80_64 + 32), v46->f0x88_32);
    v48 = v47->f0xf08_16;
    v49 = (void *)v47->f0xf00_64;
    if (v48 != v47->f0xf0a_16) {
        v50 = v48;
        v51 = v49;
    } else {
        v51 = (void *)sub_144d9c140(8, ((uint64_t)v48 << 3) + 32);
        if (v48 != 0) {
            memcpy(v51, v49, (uint32_t)v48 << 3);
        }
        if (v49 != NULL) {
            sub_144d9c130(v49);
        }
        v52 = *(ptr_u *)&local_ce1[1];
        v47->f0xf0a_16 = v48 + 4;
        v47->f0xf00_64 = (uint64_t)v51;
        v50 = v47->f0xf08_16;
        v45 = *(uint32_u *)v52 - 1;
    }
    v53 = *(ptr_u *)&local_ce1[9];
    v47->f0xf08_16 = v50 + 1;
    *(ptr_u *)(v51 + ((uint64_t)(uint16_t)v50 << 3)) = v35;
    v46->f0xf6_8 = 1;
    v54 = *(ptr_u *)(*(uint64_u *)v53 + (v45 << 3));
    v55 = (struct s_141ef8b50_53 *)sub_144f2e340(*(uint64_u *)(v54->f0x80_64 + 32), v54->f0x88_32);
    v56 = v55->f0xf08_16;
    v57 = (void *)v55->f0xf00_64;
    if (v56 != v55->f0xf0a_16) {
        v58 = v56;
        v59 = v57;
    } else {
        v59 = (void *)sub_144d9c140(8, ((uint64_t)v56 << 3) + 32);
        if (v56 != 0) {
            memcpy(v59, v57, (uint32_t)v56 << 3);
        }
        if (v57 != NULL) {
            sub_144d9c130(v57);
        }
        v60 = *(ptr_u *)&local_ce1[1];
        v55->f0xf0a_16 = v56 + 4;
        v55->f0xf00_64 = (uint64_t)v59;
        v58 = v55->f0xf08_16;
        v45 = *(uint32_u *)v60 - 1;
    }
    v61 = *(ptr_u *)&local_ce1[9];
    v55->f0xf08_16 = v58 + 1;
    *(ptr_u *)(v59 + ((uint64_t)(uint16_t)v58 << 3)) = v42;
    v54->f0xf6_8 = 1;
    v62 = *(ptr_u *)(*(uint64_u *)v61 + (v45 << 3));
    v63 = (struct s_141ef8b50_56 *)sub_144f2e340(*(uint64_u *)(v62->f0x80_64 + 32), v62->f0x88_32);
    v64 = v63->f0xf08_16;
    v65 = (void *)v63->f0xf00_64;
    if (v64 != v63->f0xf0a_16) {
        v66 = v64;
        v67 = v65;
    } else {
        v67 = (void *)sub_144d9c140(8, ((uint64_t)v64 << 3) + 32);
        if (v64 != 0) {
            memcpy(v67, v65, (uint32_t)v64 << 3);
        }
        if (v65 != NULL) {
            sub_144d9c130(v65);
        }
        v63->f0xf0a_16 = v64 + 4;
        v63->f0xf00_64 = (uint64_t)v67;
        v66 = v63->f0xf08_16;
    }
    v68 = *(uint64_u *)&local_ce1[65];
    v63->f0xf08_16 = v66 + 1;
    *(uint64_u *)(v67 + ((uint64_t)(uint16_t)v66 << 3)) = v68;
    v62->f0xf6_8 = 1;
    *(ptr_u *)local_180 = local_ce1;
    *(ptr_u *)&local_180[8] = (void *)sub_143d82cb0;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v69 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0x5df3176, 0);
    v70 = *(ptr_u *)&local_ce1[1];
    *(ptr_u *)&local_ce1[89] = v69;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v61 + ((uint64_t)(*(uint32_u *)v70 - 1) << 3)) + 115) = 1;
    *(ptr_u *)local_1a0 = local_ce1;
    *(ptr_u *)&local_1a0[8] = (void *)sub_1407cc930;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0xb6d19177, 0);
    sub_1412ec180(17, 1, 0);
    *(ptr_u *)local_1c0 = local_ce1;
    *(ptr_u *)&local_1c0[8] = (void *)sub_14094ca00;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v71 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0xa629765e, 0);
    v72 = *(uint64_u *)(*(uint64_u *)v61 + ((uint64_t)(*(uint32_u *)v70 - 1) << 3)) + 216;
    *(uint32_u *)v72 = *(uint32_u *)v72 | 0x400;
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_1e0 = local_ce1;
    *(ptr_u *)&local_1e0[8] = (void *)sub_1400fad60;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[161] = sub_141c86590(local_1e0, 0xa56db768, 0);
    v73 = *(ptr_u *)(*(uint64_u *)v61 + ((uint64_t)(*(uint32_u *)v70 - 1) << 3));
    v74 = (struct s_141ef8b50_61 *)sub_144f2e340(*(uint64_u *)(v73->f0x80_64 + 32), v73->f0x88_32);
    v75 = v74->f0xf08_16;
    v76 = (void *)v74->f0xf00_64;
    *(ptr_u *)&local_ce1[105] = v71;
    if (v75 != v74->f0xf0a_16) {
        v77 = v75;
        v78 = v76;
    } else {
        v78 = (void *)sub_144d9c140(8, ((uint64_t)v75 << 3) + 32);
        if (v75 != 0) {
            memcpy(v78, v76, (uint32_t)v75 << 3);
        }
        if (v76 != NULL) {
            sub_144d9c130(v76);
        }
        v74->f0xf0a_16 = v75 + 4;
        v74->f0xf00_64 = (uint64_t)v78;
        v77 = v74->f0xf08_16;
    }
    v79 = *(uint64_u *)&local_ce1[65];
    v74->f0xf08_16 = v77 + 1;
    *(uint64_u *)(v78 + ((uint64_t)(uint16_t)v77 << 3)) = v79;
    v73->f0xf6_8 = 1;
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(58, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(258, 1, 0);
    sub_1412ec180(295, 1, 0);
    *(ptr_u *)local_200 = local_ce1;
    *(ptr_u *)&local_200[8] = (void *)sub_1403ad920;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v80 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x6f00dbcb, 0);
    sub_1412ec180(35, 1, 0);
    sub_1412ec180(235, 1, 0);
    sub_1412ec180(236, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(262, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(453, 1, 0);
    sub_1412ec180(122, 1, 0);
    v81 = *(ptr_u *)&local_ce1[1];
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v61 + ((uint64_t)(*(uint32_u *)v81 - 1) << 3)) + 115) = 1;
    *(ptr_u *)local_220 = local_ce1;
    *(ptr_u *)&local_220[8] = (void *)sub_1405dcc20;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    v82 = (struct s_141c86590_16 *)sub_141c86590(local_220, 0xdb4addd8, 0);
    v83 = *(uint32_u *)v81 - 1;
    v84 = *(ptr_u *)(*(uint64_u *)v61 + (v83 << 3));
    v85 = (struct s_141ef8b50_65 *)sub_144f2e340(*(uint64_u *)(v84->f0x80_64 + 32), v84->f0x88_32);
    v86 = v85->f0xf08_16;
    v87 = (void *)v85->f0xf00_64;
    if (v86 != v85->f0xf0a_16) {
        v88 = v86;
        v89 = v87;
    } else {
        v89 = (void *)sub_144d9c140(8, ((uint64_t)v86 << 3) + 32);
        if (v86 != 0) {
            memcpy(v89, v87, (uint32_t)v86 << 3);
        }
        if (v87 != NULL) {
            sub_144d9c130(v87);
        }
        v90 = *(ptr_u *)&local_ce1[1];
        v85->f0xf0a_16 = v86 + 4;
        v85->f0xf00_64 = (uint64_t)v89;
        v88 = v85->f0xf08_16;
        v83 = *(uint32_u *)v90 - 1;
    }
    v91 = *(uint64_u *)&local_ce1[89];
    v85->f0xf08_16 = v88 + 1;
    *(uint64_u *)(v89 + ((uint64_t)(uint16_t)v88 << 3)) = v91;
    v92 = *(ptr_u *)&local_ce1[9];
    v84->f0xf6_8 = 1;
    v93 = *(ptr_u *)(*(uint64_u *)v92 + (v83 << 3));
    v94 = (struct s_141ef8b50_68 *)sub_144f2e340(*(uint64_u *)(v93->f0x80_64 + 32), v93->f0x88_32);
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
        v99 = *(ptr_u *)&local_ce1[1];
        v94->f0xf0a_16 = v95 + 4;
        v94->f0xf00_64 = (uint64_t)v98;
        v97 = v94->f0xf08_16;
        v83 = *(uint32_u *)v99 - 1;
    }
    v100 = *(uint64_u *)&local_ce1[65];
    v94->f0xf08_16 = v97 + 1;
    *(uint64_u *)(v98 + ((uint64_t)(uint16_t)v97 << 3)) = v100;
    v101 = *(ptr_u *)&local_ce1[9];
    v93->f0xf6_8 = 1;
    v102 = *(ptr_u *)(*(uint64_u *)v101 + (v83 << 3));
    v103 = (struct s_141ef8b50_71 *)sub_144f2e340(*(uint64_u *)(v102->f0x80_64 + 32), v102->f0x88_32);
    v104 = v103->f0xf08_16;
    v105 = (void *)v103->f0xf00_64;
    if (v104 != v103->f0xf0a_16) {
        v106 = v104;
        v107 = v105;
    } else {
        v107 = (void *)sub_144d9c140(8, ((uint64_t)v104 << 3) + 32);
        if (v104 != 0) {
            memcpy(v107, v105, (uint32_t)v104 << 3);
        }
        if (v105 != NULL) {
            sub_144d9c130(v105);
        }
        v108 = *(ptr_u *)&local_ce1[1];
        v103->f0xf0a_16 = v104 + 4;
        v103->f0xf00_64 = (uint64_t)v107;
        v106 = v103->f0xf08_16;
        v83 = *(uint32_u *)v108 - 1;
    }
    v109 = *(uint64_u *)&local_ce1[25];
    v103->f0xf08_16 = v106 + 1;
    *(uint64_u *)(v107 + ((uint64_t)(uint16_t)v106 << 3)) = v109;
    v110 = *(ptr_u *)&local_ce1[9];
    v102->f0xf6_8 = 1;
    v111 = *(ptr_u *)(*(uint64_u *)v110 + (v83 << 3));
    v112 = (struct s_141ef8b50_74 *)sub_144f2e340(*(uint64_u *)(v111->f0x80_64 + 32), v111->f0x88_32);
    v113 = v112->f0xf08_16;
    v114 = (void *)v112->f0xf00_64;
    if (v113 != v112->f0xf0a_16) {
        v115 = v113;
        v116 = v114;
    } else {
        v116 = (void *)sub_144d9c140(8, ((uint64_t)v113 << 3) + 32);
        if (v113 != 0) {
            memcpy(v116, v114, (uint32_t)v113 << 3);
        }
        if (v114 != NULL) {
            sub_144d9c130(v114);
        }
        v117 = *(ptr_u *)&local_ce1[1];
        v112->f0xf0a_16 = v113 + 4;
        v112->f0xf00_64 = (uint64_t)v116;
        v115 = v112->f0xf08_16;
        v83 = *(uint32_u *)v117 - 1;
    }
    v118 = *(ptr_u *)&local_ce1[9];
    v112->f0xf08_16 = v115 + 1;
    *(ptr_u *)(v116 + ((uint64_t)(uint16_t)v115 << 3)) = v80;
    v111->f0xf6_8 = 1;
    v119 = *(ptr_u *)(*(uint64_u *)v118 + (v83 << 3));
    v120 = (struct s_141ef8b50_77 *)sub_144f2e340(*(uint64_u *)(v119->f0x80_64 + 32), v119->f0x88_32);
    v121 = v120->f0xf08_16;
    v122 = (void *)v120->f0xf00_64;
    if (v121 != v120->f0xf0a_16) {
        v123 = v121;
        v124 = v122;
    } else {
        v124 = (void *)sub_144d9c140(8, ((uint64_t)v121 << 3) + 32);
        if (v121 != 0) {
            memcpy(v124, v122, (uint32_t)v121 << 3);
        }
        if (v122 != NULL) {
            sub_144d9c130(v122);
        }
        v120->f0xf0a_16 = v121 + 4;
        v120->f0xf00_64 = (uint64_t)v124;
        v123 = v120->f0xf08_16;
        v118 = *(ptr_u *)&local_ce1[9];
    }
    v125 = *(uint64_u *)&local_ce1[161];
    v120->f0xf08_16 = v123 + 1;
    *(uint64_u *)(v124 + ((uint64_t)(uint16_t)v123 << 3)) = v125;
    v119->f0xf6_8 = 1;
    sub_1412ec180(106, 0, 0);
    sub_1412ec180(25, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(74, 1, 0);
    sub_1412ec180(233, 1, 0);
    v126 = *(ptr_u *)&local_ce1[1];
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v118 + ((uint64_t)(*(uint32_u *)v126 - 1) << 3)) + 115) = 1;
    *(ptr_u *)local_240 = local_ce1;
    *(ptr_u *)&local_240[8] = (void *)sub_140494c90;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0x9107c953, 0);
    v127 = *(ptr_u *)(*(uint64_u *)v118 + ((uint64_t)(*(uint32_u *)v126 - 1) << 3));
    v128 = (struct s_141ef8b50_81 *)sub_144f2e340(*(uint64_u *)(v127->f0x80_64 + 32), v127->f0x88_32);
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
        v118 = *(ptr_u *)&local_ce1[9];
    }
    v128->f0xf08_16 = v131 + 1;
    *(ptr_u *)(v132 + ((uint64_t)(uint16_t)v131 << 3)) = v82;
    v127->f0xf6_8 = 1;
    sub_1412ec180(106, 0, 0);
    sub_1412ec180(22, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(194, 1, 0);
    v133 = *(ptr_u *)&local_ce1[1];
    v134 = *(ptr_u *)(*(uint64_u *)v118 + ((uint64_t)(*(uint32_u *)v133 - 1) << 3));
    v134->f0x73_8 = 1;
    *(ptr_u *)&local_ce1[25] = v134;
    *(ptr_u *)local_260 = local_ce1;
    *(ptr_u *)&local_260[8] = (void *)sub_140b5bc80;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_141c86590(local_260, 0xe66c9f45, 0);
    v135 = *(uint32_u *)v133 - 1;
    v136 = *(ptr_u *)(*(uint64_u *)v118 + (v135 << 3));
    v137 = (struct s_141ef8b50_85 *)sub_144f2e340(*(uint64_u *)(v136->f0x80_64 + 32), v136->f0x88_32);
    v138 = v137->f0xf08_16;
    v139 = (void *)v137->f0xf00_64;
    if (v138 != v137->f0xf0a_16) {
        v140 = v138;
        v141 = v139;
    } else {
        v141 = (void *)sub_144d9c140(8, ((uint64_t)v138 << 3) + 32);
        if (v138 != 0) {
            memcpy(v141, v139, (uint32_t)v138 << 3);
        }
        if (v139 != NULL) {
            sub_144d9c130(v139);
        }
        v142 = *(ptr_u *)&local_ce1[1];
        v137->f0xf0a_16 = v138 + 4;
        v137->f0xf00_64 = (uint64_t)v141;
        v140 = v137->f0xf08_16;
        v135 = *(uint32_u *)v142 - 1;
    }
    v143 = *(uint64_u *)&local_ce1[161];
    v137->f0xf08_16 = v140 + 1;
    *(uint64_u *)(v141 + ((uint64_t)(uint16_t)v140 << 3)) = v143;
    v136->f0xf6_8 = 1;
    v144 = *(ptr_u *)(*(uint64_u *)v118 + (v135 << 3));
    v145 = (struct s_141ef8b50_88 *)sub_144f2e340(*(uint64_u *)(v144->f0x80_64 + 32), v144->f0x88_32);
    v146 = v145->f0xf08_16;
    v147 = (void *)v145->f0xf00_64;
    if (v146 != v145->f0xf0a_16) {
        v148 = v146;
        v149 = v147;
    } else {
        v149 = (void *)sub_144d9c140(8, ((uint64_t)v146 << 3) + 32);
        if (v146 != 0) {
            memcpy(v149, v147, (uint32_t)v146 << 3);
        }
        if (v147 != NULL) {
            sub_144d9c130(v147);
        }
        v145->f0xf0a_16 = v146 + 4;
        v145->f0xf00_64 = (uint64_t)v149;
        v148 = v145->f0xf08_16;
    }
    v150 = *(uint64_u *)&local_ce1[25];
    v151 = *(ptr_u *)&local_ce1[1];
    v145->f0xf08_16 = v148 + 1;
    *(uint64_u *)(v149 + ((uint64_t)(uint16_t)v148 << 3)) = v150;
    v144->f0xf6_8 = 1;
    *(ptr_u *)local_280 = local_ce1;
    *(ptr_u *)&local_280[8] = (void *)sub_1410a4a00;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[41] = sub_141c86590(local_280, 0xab936a07, 0);
    v152 = *(ptr_u *)(*(uint64_u *)v118 + ((uint64_t)(*(uint32_u *)v151 - 1) << 3));
    v153 = (struct s_141ef8b50_91 *)sub_144f2e340(*(uint64_u *)(v152->f0x80_64 + 32), v152->f0x88_32);
    v154 = v153->f0xf08_16;
    v155 = (void *)v153->f0xf00_64;
    if (v154 != v153->f0xf0a_16) {
        v156 = v154;
        v157 = v155;
    } else {
        v157 = (void *)sub_144d9c140(8, ((uint64_t)v154 << 3) + 32);
        if (v154 != 0) {
            memcpy(v157, v155, (uint32_t)v154 << 3);
        }
        if (v155 != NULL) {
            sub_144d9c130(v155);
        }
        v153->f0xf0a_16 = v154 + 4;
        v153->f0xf00_64 = (uint64_t)v157;
        v156 = v153->f0xf08_16;
        v151 = *(ptr_u *)&local_ce1[1];
    }
    v158 = *(uint64_u *)&local_ce1[25];
    v153->f0xf08_16 = v156 + 1;
    *(uint64_u *)(v157 + ((uint64_t)(uint16_t)v156 << 3)) = v158;
    v152->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_2a0 = local_ce1;
    *(ptr_u *)&local_2a0[8] = (void *)sub_140bb6ac0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[49] = sub_141c86590(local_2a0, 0xce60cc0a, 0);
    v159 = *(ptr_u *)(*(uint64_u *)v118 + ((uint64_t)(*(uint32_u *)v151 - 1) << 3));
    v160 = (struct s_141ef8b50_94 *)sub_144f2e340(*(uint64_u *)(v159->f0x80_64 + 32), v159->f0x88_32);
    v161 = v160->f0xf08_16;
    v162 = (void *)v160->f0xf00_64;
    if (v161 != v160->f0xf0a_16) {
        v163 = v161;
        v164 = v162;
    } else {
        v164 = (void *)sub_144d9c140(8, ((uint64_t)v161 << 3) + 32);
        if (v161 != 0) {
            memcpy(v164, v162, (uint32_t)v161 << 3);
        }
        if (v162 != NULL) {
            sub_144d9c130(v162);
        }
        v160->f0xf0a_16 = v161 + 4;
        v160->f0xf00_64 = (uint64_t)v164;
        v163 = v160->f0xf08_16;
    }
    v165 = *(uint64_u *)&local_ce1[25];
    v160->f0xf08_16 = v163 + 1;
    *(uint64_u *)(v164 + ((uint64_t)(uint16_t)v163 << 3)) = v165;
    v159->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_2c0 = local_ce1;
    *(ptr_u *)&local_2c0[8] = (void *)sub_14097a5a0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0x9fcf6052, 0);
    v166 = *(ptr_u *)&local_ce1[17];
    v166->f0x800_32 = v166->f0x3c_32;
    *(ptr_u *)local_2e0 = local_ce1;
    *(ptr_u *)&local_2e0[8] = (void *)sub_14146da10;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    v167 = (struct s_141c86590_16 *)sub_141c86590(local_2e0, 0x523fd9a8, 0);
    v168 = v166->f0x3c_32;
    *(ptr_u *)&local_ce1[97] = v167;
    v169 = v168 - 1;
    v170 = *(ptr_u *)(v166->f0x40_64 + (v169 << 3));
    v171 = (struct s_141ef8b50_97 *)sub_144f2e340(*(uint64_u *)(v170->f0x80_64 + 32), v170->f0x88_32);
    v172 = v171->f0xf08_16;
    v173 = (void *)v171->f0xf00_64;
    if (v172 != v171->f0xf0a_16) {
        v174 = v172;
        v175 = v173;
    } else {
        v175 = (void *)sub_144d9c140(8, ((uint64_t)v172 << 3) + 32);
        if (v172 != 0) {
            memcpy(v175, v173, (uint32_t)v172 << 3);
        }
        if (v173 != NULL) {
            sub_144d9c130(v173);
        }
        v176 = *(ptr_u *)&local_ce1[1];
        v171->f0xf0a_16 = v172 + 4;
        v171->f0xf00_64 = (uint64_t)v175;
        v174 = v171->f0xf08_16;
        v169 = *(uint32_u *)v176 - 1;
    }
    v177 = *(uint64_u *)&local_ce1[49];
    v171->f0xf08_16 = v174 + 1;
    *(uint64_u *)(v175 + ((uint64_t)(uint16_t)v174 << 3)) = v177;
    v170->f0xf6_8 = 1;
    v178 = *(ptr_u *)(*(uint64_u *)v118 + (v169 << 3));
    v179 = (struct s_141ef8b50_100 *)sub_144f2e340(*(uint64_u *)(v178->f0x80_64 + 32), v178->f0x88_32);
    v180 = v179->f0xf08_16;
    v181 = (void *)v179->f0xf00_64;
    if (v180 != v179->f0xf0a_16) {
        v182 = v180;
        v183 = v181;
    } else {
        v183 = (void *)sub_144d9c140(8, ((uint64_t)v180 << 3) + 32);
        if (v180 != 0) {
            memcpy(v183, v181, (uint32_t)v180 << 3);
        }
        if (v181 != NULL) {
            sub_144d9c130(v181);
        }
        v179->f0xf0a_16 = v180 + 4;
        v179->f0xf00_64 = (uint64_t)v183;
        v182 = v179->f0xf08_16;
    }
    v184 = *(uint64_u *)&local_ce1[41];
    v185 = *(ptr_u *)&local_ce1[1];
    v179->f0xf08_16 = v182 + 1;
    *(uint64_u *)(v183 + ((uint64_t)(uint16_t)v182 << 3)) = v184;
    v178->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(49, 1, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(294, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(346, 1, 0);
    sub_1412ec180(347, 1, 0);
    *(ptr_u *)local_300 = local_ce1;
    *(ptr_u *)&local_300[8] = (void *)sub_140f32de0;
    *(ptr_u *)&local_300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[137] = sub_141c86590(local_300, 0x169035f8, 0);
    v186 = *(ptr_u *)(*(uint64_u *)v118 + ((uint64_t)(*(uint32_u *)v185 - 1) << 3));
    v187 = (struct s_141ef8b50_103 *)sub_144f2e340(*(uint64_u *)(v186->f0x80_64 + 32), v186->f0x88_32);
    v188 = v187->f0xf08_16;
    v189 = (void *)v187->f0xf00_64;
    if (v188 != v187->f0xf0a_16) {
        v190 = v188;
        v191 = v189;
    } else {
        v191 = (void *)sub_144d9c140(8, ((uint64_t)v188 << 3) + 32);
        if (v188 != 0) {
            memcpy(v191, v189, (uint32_t)v188 << 3);
        }
        if (v189 != NULL) {
            sub_144d9c130(v189);
        }
        v187->f0xf0a_16 = v188 + 4;
        v187->f0xf00_64 = (uint64_t)v191;
        v190 = v187->f0xf08_16;
        v185 = *(ptr_u *)&local_ce1[1];
    }
    v192 = *(uint64_u *)&local_ce1[25];
    v187->f0xf08_16 = v190 + 1;
    *(uint64_u *)(v191 + ((uint64_t)(uint16_t)v190 << 3)) = v192;
    v186->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_320 = local_ce1;
    *(ptr_u *)&local_320[8] = (void *)sub_14049b910;
    *(ptr_u *)&local_320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    v193 = (struct s_141c86590_16 *)sub_141c86590(local_320, 0x5fa7f327, 0);
    v194 = *(uint32_u *)v185 - 1;
    v195 = *(ptr_u *)(*(uint64_u *)v118 + (v194 << 3));
    v196 = (struct s_141ef8b50_106 *)sub_144f2e340(*(uint64_u *)(v195->f0x80_64 + 32), v195->f0x88_32);
    v197 = v196->f0xf08_16;
    v198 = (void *)v196->f0xf00_64;
    if (v197 != v196->f0xf0a_16) {
        v199 = v197;
        v200 = v198;
    } else {
        v200 = (void *)sub_144d9c140(8, ((uint64_t)v197 << 3) + 32);
        if (v197 != 0) {
            memcpy(v200, v198, (uint32_t)v197 << 3);
        }
        if (v198 != NULL) {
            sub_144d9c130(v198);
        }
        v201 = *(ptr_u *)&local_ce1[1];
        v196->f0xf0a_16 = v197 + 4;
        v196->f0xf00_64 = (uint64_t)v200;
        v199 = v196->f0xf08_16;
        v194 = *(uint32_u *)v201 - 1;
    }
    v202 = *(uint64_u *)&local_ce1[137];
    v196->f0xf08_16 = v199 + 1;
    *(uint64_u *)(v200 + ((uint64_t)(uint16_t)v199 << 3)) = v202;
    v203 = *(ptr_u *)&local_ce1[9];
    v195->f0xf6_8 = 1;
    v204 = *(ptr_u *)(*(uint64_u *)v203 + (v194 << 3));
    v205 = (struct s_141ef8b50_109 *)sub_144f2e340(*(uint64_u *)(v204->f0x80_64 + 32), v204->f0x88_32);
    v206 = v205->f0xf08_16;
    v207 = (void *)v205->f0xf00_64;
    if (v206 != v205->f0xf0a_16) {
        v208 = v206;
        v209 = v207;
    } else {
        v209 = (void *)sub_144d9c140(8, ((uint64_t)v206 << 3) + 32);
        if (v206 != 0) {
            memcpy(v209, v207, (uint32_t)v206 << 3);
        }
        if (v207 != NULL) {
            sub_144d9c130(v207);
        }
        v210 = *(ptr_u *)&local_ce1[1];
        v205->f0xf0a_16 = v206 + 4;
        v205->f0xf00_64 = (uint64_t)v209;
        v208 = v205->f0xf08_16;
        v194 = *(uint32_u *)v210 - 1;
    }
    v211 = *(uint64_u *)&local_ce1[97];
    v205->f0xf08_16 = v208 + 1;
    *(uint64_u *)(v209 + ((uint64_t)(uint16_t)v208 << 3)) = v211;
    v212 = *(ptr_u *)&local_ce1[9];
    v204->f0xf6_8 = 1;
    v213 = *(ptr_u *)(*(uint64_u *)v212 + (v194 << 3));
    v214 = (struct s_141ef8b50_112 *)sub_144f2e340(*(uint64_u *)(v213->f0x80_64 + 32), v213->f0x88_32);
    v215 = v214->f0xf08_16;
    v216 = (void *)v214->f0xf00_64;
    if (v215 != v214->f0xf0a_16) {
        v217 = v215;
        v218 = v216;
    } else {
        v218 = (void *)sub_144d9c140(8, ((uint64_t)v215 << 3) + 32);
        if (v215 != 0) {
            memcpy(v218, v216, (uint32_t)v215 << 3);
        }
        if (v216 != NULL) {
            sub_144d9c130(v216);
        }
        v219 = *(ptr_u *)&local_ce1[1];
        v214->f0xf0a_16 = v215 + 4;
        v214->f0xf00_64 = (uint64_t)v218;
        v217 = v214->f0xf08_16;
        v194 = *(uint32_u *)v219 - 1;
    }
    v220 = *(uint64_u *)&local_ce1[25];
    v214->f0xf08_16 = v217 + 1;
    *(uint64_u *)(v218 + ((uint64_t)(uint16_t)v217 << 3)) = v220;
    v221 = *(ptr_u *)&local_ce1[9];
    v213->f0xf6_8 = 1;
    v222 = *(ptr_u *)(*(uint64_u *)v221 + (v194 << 3));
    v223 = (struct s_141ef8b50_115 *)sub_144f2e340(*(uint64_u *)(v222->f0x80_64 + 32), v222->f0x88_32);
    v224 = v223->f0xf08_16;
    v225 = (void *)v223->f0xf00_64;
    if (v224 != v223->f0xf0a_16) {
        v226 = v224;
        v227 = v225;
    } else {
        v227 = (void *)sub_144d9c140(8, ((uint64_t)v224 << 3) + 32);
        if (v224 != 0) {
            memcpy(v227, v225, (uint32_t)v224 << 3);
        }
        if (v225 != NULL) {
            sub_144d9c130(v225);
        }
        v223->f0xf0a_16 = v224 + 4;
        v223->f0xf00_64 = (uint64_t)v227;
        v226 = v223->f0xf08_16;
    }
    v228 = *(uint64_u *)&local_ce1[41];
    v223->f0xf08_16 = v226 + 1;
    *(uint64_u *)(v227 + ((uint64_t)(uint16_t)v226 << 3)) = v228;
    v222->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(49, 1, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(346, 1, 0);
    sub_1412ec180(347, 1, 0);
    v229 = *(ptr_u *)&local_ce1[17];
    v229->f0x804_32 = v229->f0x3c_32;
    v230 = (struct s_141d07dd0_16 *)sub_141d07dd0(v229, 0x4a182d28);
    v231 = v229->f0x3c_32;
    *(ptr_u *)&local_ce1[129] = v230;
    v229->f0x808_32 = v231;
    *(uint64_u *)&local_ce1[241] = sub_141d07dd0(v229, 0xc6e26178);
    *(ptr_u *)local_340 = local_ce1;
    *(ptr_u *)&local_340[8] = (void *)sub_140b87a40;
    *(ptr_u *)&local_340[16] = (void *)sub_145955790;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    v232 = (struct s_141c86590_16 *)sub_141c86590(local_340, 0x42685a01, 0);
    *(ptr_u *)local_360 = local_ce1;
    *(ptr_u *)&local_360[8] = (void *)sub_140a1c4a0;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    v233 = (struct s_141c86590_16 *)sub_141c86590(local_360, 0xded74062, 0);
    v234 = v229->f0x3c_32;
    *(ptr_u *)&local_ce1[121] = v233;
    v235 = v234 - 1;
    v236 = *(ptr_u *)(v229->f0x40_64 + (v235 << 3));
    v237 = (struct s_141ef8b50_118 *)sub_144f2e340(*(uint64_u *)(v236->f0x80_64 + 32), v236->f0x88_32);
    v238 = v237->f0xf08_16;
    v239 = (void *)v237->f0xf00_64;
    if (v238 != v237->f0xf0a_16) {
        v240 = v238;
        v241 = v239;
    } else {
        v241 = (void *)sub_144d9c140(8, ((uint64_t)v238 << 3) + 32);
        if (v238 != 0) {
            memcpy(v241, v239, (uint32_t)v238 << 3);
        }
        if (v239 != NULL) {
            sub_144d9c130(v239);
        }
        v242 = *(ptr_u *)&local_ce1[1];
        v237->f0xf0a_16 = v238 + 4;
        v237->f0xf00_64 = (uint64_t)v241;
        v240 = v237->f0xf08_16;
        v235 = *(uint32_u *)v242 - 1;
    }
    v243 = *(uint64_u *)&local_ce1[161];
    v237->f0xf08_16 = v240 + 1;
    *(uint64_u *)(v241 + ((uint64_t)(uint16_t)v240 << 3)) = v243;
    v244 = *(ptr_u *)&local_ce1[9];
    v236->f0xf6_8 = 1;
    v245 = *(ptr_u *)(*(uint64_u *)v244 + (v235 << 3));
    v246 = (struct s_141ef8b50_121 *)sub_144f2e340(*(uint64_u *)(v245->f0x80_64 + 32), v245->f0x88_32);
    v247 = v246->f0xf08_16;
    v248 = (void *)v246->f0xf00_64;
    if (v247 != v246->f0xf0a_16) {
        v249 = v247;
        v250 = v248;
    } else {
        v250 = (void *)sub_144d9c140(8, ((uint64_t)v247 << 3) + 32);
        if (v247 != 0) {
            memcpy(v250, v248, (uint32_t)v247 << 3);
        }
        if (v248 != NULL) {
            sub_144d9c130(v248);
        }
        v251 = *(ptr_u *)&local_ce1[1];
        v246->f0xf0a_16 = v247 + 4;
        v246->f0xf00_64 = (uint64_t)v250;
        v249 = v246->f0xf08_16;
        v235 = *(uint32_u *)v251 - 1;
    }
    v252 = *(uint64_u *)&local_ce1[25];
    v246->f0xf08_16 = v249 + 1;
    *(uint64_u *)(v250 + ((uint64_t)(uint16_t)v249 << 3)) = v252;
    v253 = *(ptr_u *)&local_ce1[9];
    v245->f0xf6_8 = 1;
    v254 = *(ptr_u *)(*(uint64_u *)v253 + (v235 << 3));
    v255 = (struct s_141ef8b50_124 *)sub_144f2e340(*(uint64_u *)(v254->f0x80_64 + 32), v254->f0x88_32);
    v256 = v255->f0xf08_16;
    v257 = (void *)v255->f0xf00_64;
    if (v256 != v255->f0xf0a_16) {
        v258 = v256;
        v259 = v257;
    } else {
        v259 = (void *)sub_144d9c140(8, ((uint64_t)v256 << 3) + 32);
        if (v256 != 0) {
            memcpy(v259, v257, (uint32_t)v256 << 3);
        }
        if (v257 != NULL) {
            sub_144d9c130(v257);
        }
        v260 = *(ptr_u *)&local_ce1[1];
        v255->f0xf0a_16 = v256 + 4;
        v255->f0xf00_64 = (uint64_t)v259;
        v258 = v255->f0xf08_16;
        v235 = *(uint32_u *)v260 - 1;
    }
    v255->f0xf08_16 = v258 + 1;
    *(ptr_u *)(v259 + ((uint64_t)(uint16_t)v258 << 3)) = v193;
    v254->f0xf6_8 = 1;
    v261 = *(ptr_u *)&local_ce1[9];
    v262 = *(ptr_u *)(*(uint64_u *)v261 + (v235 << 3));
    v263 = (struct s_141ef8b50_127 *)sub_144f2e340(*(uint64_u *)(v262->f0x80_64 + 32), v262->f0x88_32);
    v264 = v263->f0xf08_16;
    v265 = (void *)v263->f0xf00_64;
    if (v264 != v263->f0xf0a_16) {
        v266 = v264;
        v267 = v265;
    } else {
        v267 = (void *)sub_144d9c140(8, ((uint64_t)v264 << 3) + 32);
        if (v264 != 0) {
            memcpy(v267, v265, (uint32_t)v264 << 3);
        }
        if (v265 != NULL) {
            sub_144d9c130(v265);
        }
        v263->f0xf0a_16 = v264 + 4;
        v263->f0xf00_64 = (uint64_t)v267;
        v266 = v263->f0xf08_16;
        v261 = *(ptr_u *)&local_ce1[9];
    }
    v263->f0xf08_16 = v266 + 1;
    *(ptr_u *)(v267 + ((uint64_t)(uint16_t)v266 << 3)) = v232;
    v262->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_380 = local_ce1;
    *(ptr_u *)&local_380[8] = (void *)sub_140764530;
    *(ptr_u *)&local_380[16] = (void *)sub_145955790;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    v268 = (struct s_141c86590_16 *)sub_141c86590(local_380, 0xabb4f90, 0);
    v269 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)&local_ce1[81] = v268;
    *(ptr_u *)local_3a0 = local_ce1;
    *(ptr_u *)&local_3a0[8] = (void *)sub_143d82cc0;
    *(ptr_u *)&local_3a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    v270 = (struct s_141c86590_16 *)sub_1421c3a50(12, local_3a0, (void *)v269 + 2416, 0xa3a325d0);
    v271 = v269->f0x3c_32;
    *(ptr_u *)&local_ce1[177] = v270;
    v272 = v271 - 1;
    v273 = *(ptr_u *)(v269->f0x40_64 + (v272 << 3));
    v274 = (struct s_141ef8b50_130 *)sub_144f2e340(*(uint64_u *)(v273->f0x80_64 + 32), v273->f0x88_32);
    v275 = v274->f0xf08_16;
    v276 = (void *)v274->f0xf00_64;
    if (v275 != v274->f0xf0a_16) {
        v277 = v275;
        v278 = v276;
    } else {
        v278 = (void *)sub_144d9c140(8, ((uint64_t)v275 << 3) + 32);
        if (v275 != 0) {
            memcpy(v278, v276, (uint32_t)v275 << 3);
        }
        if (v276 != NULL) {
            sub_144d9c130(v276);
        }
        v279 = *(ptr_u *)&local_ce1[1];
        v274->f0xf0a_16 = v275 + 4;
        v274->f0xf00_64 = (uint64_t)v278;
        v277 = v274->f0xf08_16;
        v272 = *(uint32_u *)v279 - 1;
    }
    v280 = *(uint64_u *)&local_ce1[129];
    v274->f0xf08_16 = v277 + 1;
    *(uint64_u *)(v278 + ((uint64_t)(uint16_t)v277 << 3)) = v280;
    v273->f0xf6_8 = 1;
    v281 = *(ptr_u *)(*(uint64_u *)v261 + (v272 << 3));
    v282 = (struct s_141ef8b50_133 *)sub_144f2e340(*(uint64_u *)(v281->f0x80_64 + 32), v281->f0x88_32);
    v283 = v282->f0xf08_16;
    v284 = (void *)v282->f0xf00_64;
    if (v283 != v282->f0xf0a_16) {
        v285 = v283;
        v286 = v284;
    } else {
        v286 = (void *)sub_144d9c140(8, ((uint64_t)v283 << 3) + 32);
        if (v283 != 0) {
            memcpy(v286, v284, (uint32_t)v283 << 3);
        }
        if (v284 != NULL) {
            sub_144d9c130(v284);
        }
        v287 = *(ptr_u *)&local_ce1[1];
        v282->f0xf0a_16 = v283 + 4;
        v282->f0xf00_64 = (uint64_t)v286;
        v285 = v282->f0xf08_16;
        v272 = *(uint32_u *)v287 - 1;
    }
    v288 = *(uint64_u *)&local_ce1[121];
    v282->f0xf08_16 = v285 + 1;
    *(uint64_u *)(v286 + ((uint64_t)(uint16_t)v285 << 3)) = v288;
    v281->f0xf6_8 = 1;
    v289 = *(ptr_u *)(*(uint64_u *)v261 + (v272 << 3));
    v290 = (struct s_141ef8b50_136 *)sub_144f2e340(*(uint64_u *)(v289->f0x80_64 + 32), v289->f0x88_32);
    v291 = v290->f0xf08_16;
    v292 = (void *)v290->f0xf00_64;
    if (v291 != v290->f0xf0a_16) {
        v293 = v291;
        v294 = v292;
    } else {
        v294 = (void *)sub_144d9c140(8, ((uint64_t)v291 << 3) + 32);
        if (v291 != 0) {
            memcpy(v294, v292, (uint32_t)v291 << 3);
        }
        if (v292 != NULL) {
            sub_144d9c130(v292);
        }
        v290->f0xf0a_16 = v291 + 4;
        v290->f0xf00_64 = (uint64_t)v294;
        v293 = v290->f0xf08_16;
    }
    v295 = *(uint64_u *)&local_ce1[81];
    v290->f0xf08_16 = v293 + 1;
    *(uint64_u *)(v294 + ((uint64_t)(uint16_t)v293 << 3)) = v295;
    v289->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(161, 1, 0);
    v296 = *(ptr_u *)&local_ce1[17];
    v296->f0x810_32 = v296->f0x3c_32;
    *(uint64_u *)&local_ce1[281] = sub_141d07dd0(v296, 0x40ded139);
    *(ptr_u *)local_3c0 = local_ce1;
    *(ptr_u *)&local_3c0[8] = (void *)sub_1407cacf0;
    *(ptr_u *)&local_3c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    v297 = (struct s_141c86590_16 *)sub_141c86590(local_3c0, 0xf68a535, 0);
    v298 = v296->f0x3c_32;
    *(ptr_u *)&local_ce1[273] = v297;
    v299 = v298 - 1;
    v300 = *(ptr_u *)(v296->f0x40_64 + (v299 << 3));
    v301 = (struct s_141ef8b50_139 *)sub_144f2e340(*(uint64_u *)(v300->f0x80_64 + 32), v300->f0x88_32);
    v302 = v301->f0xf08_16;
    v303 = (void *)v301->f0xf00_64;
    if (v302 != v301->f0xf0a_16) {
        v304 = v302;
        v305 = v303;
    } else {
        v305 = (void *)sub_144d9c140(8, ((uint64_t)v302 << 3) + 32);
        if (v302 != 0) {
            memcpy(v305, v303, (uint32_t)v302 << 3);
        }
        if (v303 != NULL) {
            sub_144d9c130(v303);
        }
        v306 = *(ptr_u *)&local_ce1[1];
        v301->f0xf0a_16 = v302 + 4;
        v301->f0xf00_64 = (uint64_t)v305;
        v304 = v301->f0xf08_16;
        v299 = *(uint32_u *)v306 - 1;
    }
    v307 = *(uint64_u *)&local_ce1[121];
    v301->f0xf08_16 = v304 + 1;
    *(uint64_u *)(v305 + ((uint64_t)(uint16_t)v304 << 3)) = v307;
    v300->f0xf6_8 = 1;
    v308 = *(ptr_u *)(*(uint64_u *)v261 + (v299 << 3));
    v309 = (struct s_141ef8b50_142 *)sub_144f2e340(*(uint64_u *)(v308->f0x80_64 + 32), v308->f0x88_32);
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
        v314 = *(ptr_u *)&local_ce1[1];
        v309->f0xf0a_16 = v310 + 4;
        v309->f0xf00_64 = (uint64_t)v313;
        v312 = v309->f0xf08_16;
        v299 = *(uint32_u *)v314 - 1;
    }
    v315 = *(uint64_u *)&local_ce1[33];
    v309->f0xf08_16 = v312 + 1;
    *(uint64_u *)(v313 + ((uint64_t)(uint16_t)v312 << 3)) = v315;
    v308->f0xf6_8 = 1;
    v316 = *(ptr_u *)(*(uint64_u *)v261 + (v299 << 3));
    v317 = (struct s_141ef8b50_145 *)sub_144f2e340(*(uint64_u *)(v316->f0x80_64 + 32), v316->f0x88_32);
    v318 = v317->f0xf08_16;
    v319 = (void *)v317->f0xf00_64;
    if (v318 != v317->f0xf0a_16) {
        v320 = v318;
        v321 = v319;
    } else {
        v321 = (void *)sub_144d9c140(8, ((uint64_t)v318 << 3) + 32);
        if (v318 != 0) {
            memcpy(v321, v319, (uint32_t)v318 << 3);
        }
        if (v319 != NULL) {
            sub_144d9c130(v319);
        }
        v322 = *(ptr_u *)&local_ce1[1];
        v317->f0xf0a_16 = v318 + 4;
        v317->f0xf00_64 = (uint64_t)v321;
        v320 = v317->f0xf08_16;
        v299 = *(uint32_u *)v322 - 1;
    }
    v323 = *(uint64_u *)&local_ce1[49];
    v317->f0xf08_16 = v320 + 1;
    *(uint64_u *)(v321 + ((uint64_t)(uint16_t)v320 << 3)) = v323;
    v316->f0xf6_8 = 1;
    v324 = *(ptr_u *)(*(uint64_u *)v261 + (v299 << 3));
    v325 = (struct s_141ef8b50_148 *)sub_144f2e340(*(uint64_u *)(v324->f0x80_64 + 32), v324->f0x88_32);
    v326 = v325->f0xf08_16;
    v327 = (void *)v325->f0xf00_64;
    if (v326 != v325->f0xf0a_16) {
        v328 = v326;
        v329 = v327;
    } else {
        v329 = (void *)sub_144d9c140(8, ((uint64_t)v326 << 3) + 32);
        if (v326 != 0) {
            memcpy(v329, v327, (uint32_t)v326 << 3);
        }
        if (v327 != NULL) {
            sub_144d9c130(v327);
        }
        v325->f0xf0a_16 = v326 + 4;
        v325->f0xf00_64 = (uint64_t)v329;
        v328 = v325->f0xf08_16;
    }
    v330 = *(uint64_u *)&local_ce1[97];
    v331 = *(ptr_u *)&local_ce1[1];
    v325->f0xf08_16 = v328 + 1;
    *(uint64_u *)(v329 + ((uint64_t)(uint16_t)v328 << 3)) = v330;
    v324->f0xf6_8 = 1;
    *(ptr_u *)local_3e0 = local_ce1;
    *(ptr_u *)&local_3e0[8] = (void *)sub_140844220;
    *(ptr_u *)&local_3e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    sub_141c86590(local_3e0, 0x5080da26, 0);
    v332 = *(uint64_u *)(*(uint64_u *)v261 + ((uint64_t)(*(uint32_u *)v331 - 1) << 3)) + 232;
    v333 = *(ptr_u *)v332;
    if (v333 != NULL) {
        v334 = v333->f0x60_64;
        if (v334 != 0) {
            ((fn_t)v334)(((uint64_t)v333 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v333, 104);
    }
    v335 = (struct s_141ef8b50_150 *)sub_144f97130(104);
    if (v335 != NULL) {
        v335->f0x50_64 = (uint64_t)sub_143d82cd0;
        v335->f0x58_64 = (uint64_t)sub_140004380;
        v335->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v332 = v335;
    v336 = *(uint32_u *)v331 - 1;
    v337 = *(ptr_u *)(*(uint64_u *)v261 + (v336 << 3));
    v338 = (struct s_141ef8b50_153 *)sub_144f2e340(*(uint64_u *)(v337->f0x80_64 + 32), v337->f0x88_32);
    v339 = v338->f0xf08_16;
    v340 = (void *)v338->f0xf00_64;
    if (v339 != v338->f0xf0a_16) {
        v341 = v339;
        v342 = v340;
    } else {
        v342 = (void *)sub_144d9c140(8, ((uint64_t)v339 << 3) + 32);
        if (v339 != 0) {
            memcpy(v342, v340, (uint32_t)v339 << 3);
        }
        if (v340 != NULL) {
            sub_144d9c130(v340);
        }
        v343 = *(ptr_u *)&local_ce1[1];
        v338->f0xf0a_16 = v339 + 4;
        v338->f0xf00_64 = (uint64_t)v342;
        v341 = v338->f0xf08_16;
        v336 = *(uint32_u *)v343 - 1;
    }
    v344 = *(uint64_u *)&local_ce1[41];
    v338->f0xf08_16 = v341 + 1;
    *(uint64_u *)(v342 + ((uint64_t)(uint16_t)v341 << 3)) = v344;
    v337->f0xf6_8 = 1;
    v345 = *(ptr_u *)(*(uint64_u *)v261 + (v336 << 3));
    v346 = (struct s_141ef8b50_156 *)sub_144f2e340(*(uint64_u *)(v345->f0x80_64 + 32), v345->f0x88_32);
    v347 = v346->f0xf08_16;
    v348 = (void *)v346->f0xf00_64;
    if (v347 != v346->f0xf0a_16) {
        v349 = v347;
        v350 = v348;
    } else {
        v350 = (void *)sub_144d9c140(8, ((uint64_t)v347 << 3) + 32);
        if (v347 != 0) {
            memcpy(v350, v348, (uint32_t)v347 << 3);
        }
        if (v348 != NULL) {
            sub_144d9c130(v348);
        }
        v346->f0xf0a_16 = v347 + 4;
        v346->f0xf00_64 = (uint64_t)v350;
        v349 = v346->f0xf08_16;
    }
    v351 = *(uint64_u *)&local_ce1[25];
    v352 = *(ptr_u *)&local_ce1[1];
    v346->f0xf08_16 = v349 + 1;
    *(uint64_u *)(v350 + ((uint64_t)(uint16_t)v349 << 3)) = v351;
    v345->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_400 = local_ce1;
    *(ptr_u *)&local_400[8] = (void *)sub_140a30530;
    *(ptr_u *)&local_400[16] = (void *)sub_145955790;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    sub_141c86590(local_400, 0x139449b, 0);
    v353 = *(uint64_u *)(*(uint64_u *)v261 + ((uint64_t)(*(uint32_u *)v352 - 1) << 3)) + 232;
    v354 = *(ptr_u *)v353;
    if (v354 != NULL) {
        v355 = v354->f0x60_64;
        if (v355 != 0) {
            ((fn_t)v355)(((uint64_t)v354 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v354, 104);
    }
    v356 = (struct s_141ef8b50_158 *)sub_144f97130(104);
    if (v356 != NULL) {
        v356->f0x50_64 = (uint64_t)sub_143d82ce0;
        v356->f0x58_64 = (uint64_t)sub_145955790;
        v356->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v353 = v356;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(122, 1, 0);
    v357 = *(ptr_u *)&local_ce1[17];
    v357->f0x814_32 = v357->f0x3c_32;
    v358 = (struct s_141d07dd0_16 *)sub_141d07dd0(v357, 0x7ec2d965);
    *(ptr_u *)local_420 = local_ce1;
    *(ptr_u *)&local_420[8] = (void *)sub_143d82cf0;
    *(ptr_u *)&local_420[16] = (void *)sub_140004380;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    v359 = (struct s_141c86590_16 *)sub_141c86590(local_420, 0xe05784f0, 0);
    v360 = v357->f0x3c_32;
    v361 = *(ptr_u *)(v357->f0x40_64 + ((uint64_t)(v360 - 1) << 3));
    v361->f0xd8_32 = v361->f0xd8_32 | 0x4000;
    v362 = (struct s_141ef8b50_161 *)sub_144f2e340(*(uint64_u *)(v361->f0x80_64 + 32), v361->f0x88_32);
    v363 = v362->f0xf08_16;
    v364 = (void *)v362->f0xf00_64;
    if (v363 != v362->f0xf0a_16) {
        v365 = v363;
        v366 = v364;
        v367 = v360;
        v368 = *(ptr_u *)&local_ce1[1];
    } else {
        v366 = (void *)sub_144d9c140(8, ((uint64_t)v363 << 3) + 32);
        if (v363 != 0) {
            memcpy(v366, v364, (uint32_t)v363 << 3);
        }
        if (v364 != NULL) {
            sub_144d9c130(v364);
        }
        v368 = *(ptr_u *)&local_ce1[1];
        v362->f0xf0a_16 = v363 + 4;
        v362->f0xf00_64 = (uint64_t)v366;
        v365 = v362->f0xf08_16;
        v367 = *(uint32_u *)v368;
    }
    v362->f0xf08_16 = v365 + 1;
    v369 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)(v366 + ((uint64_t)(uint16_t)v365 << 3)) = v358;
    v361->f0xf6_8 = 1;
    v369->f0x818_32 = v367;
    *(uint64_u *)&local_ce1[201] = sub_141d07dd0(v369, 0x5ed39667);
    *(ptr_u *)local_440 = local_ce1;
    *(ptr_u *)&local_440[8] = (void *)sub_143d82d50;
    *(ptr_u *)&local_440[16] = (void *)sub_145955790;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    v370 = (struct s_141c86590_16 *)sub_141c86590(local_440, 0x2ab30799, 0);
    v371 = *(ptr_u *)&local_ce1[9];
    v372 = *(uint64_u *)(v369->f0x40_64 + ((uint64_t)(v369->f0x3c_32 - 1) << 3)) + 232;
    v373 = *(ptr_u *)v372;
    if (v373 != NULL) {
        v374 = v373->f0x60_64;
        if (v374 != 0) {
            ((fn_t)v374)(((uint64_t)v373 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v373, 104);
    }
    v375 = (struct s_141ef8b50_163 *)sub_144f97130(104);
    if (v375 != NULL) {
        v375->f0x50_64 = (uint64_t)sub_143d82d90;
        v375->f0x58_64 = (uint64_t)sub_140004380;
        v375->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v372 = v375;
    v376 = *(uint32_u *)v368 - 1;
    v377 = *(ptr_u *)(*(uint64_u *)v371 + (v376 << 3));
    v378 = (struct s_141ef8b50_166 *)sub_144f2e340(*(uint64_u *)(v377->f0x80_64 + 32), v377->f0x88_32);
    v379 = v378->f0xf08_16;
    v380 = (void *)v378->f0xf00_64;
    if (v379 != v378->f0xf0a_16) {
        v381 = v379;
        v382 = v380;
    } else {
        v382 = (void *)sub_144d9c140(8, ((uint64_t)v379 << 3) + 32);
        if (v379 != 0) {
            memcpy(v382, v380, (uint32_t)v379 << 3);
        }
        if (v380 != NULL) {
            sub_144d9c130(v380);
        }
        v383 = *(ptr_u *)&local_ce1[1];
        v378->f0xf0a_16 = v379 + 4;
        v378->f0xf00_64 = (uint64_t)v382;
        v381 = v378->f0xf08_16;
        v376 = *(uint32_u *)v383 - 1;
    }
    v378->f0xf08_16 = v381 + 1;
    *(ptr_u *)(v382 + ((uint64_t)(uint16_t)v381 << 3)) = v359;
    v377->f0xf6_8 = 1;
    v384 = *(ptr_u *)&local_ce1[9];
    v385 = *(ptr_u *)(*(uint64_u *)v384 + (v376 << 3));
    v386 = (struct s_141ef8b50_169 *)sub_144f2e340(*(uint64_u *)(v385->f0x80_64 + 32), v385->f0x88_32);
    v387 = v386->f0xf08_16;
    v388 = (void *)v386->f0xf00_64;
    if (v387 != v386->f0xf0a_16) {
        v389 = v387;
        v390 = v388;
        v391 = *(ptr_u *)&local_ce1[1];
    } else {
        v390 = (void *)sub_144d9c140(8, ((uint64_t)v387 << 3) + 32);
        if (v387 != 0) {
            memcpy(v390, v388, (uint32_t)v387 << 3);
        }
        if (v388 != NULL) {
            sub_144d9c130(v388);
        }
        v391 = *(ptr_u *)&local_ce1[1];
        v386->f0xf0a_16 = v387 + 4;
        v386->f0xf00_64 = (uint64_t)v390;
        v389 = v386->f0xf08_16;
        v384 = *(ptr_u *)&local_ce1[9];
        v376 = *(uint32_u *)v391 - 1;
    }
    v392 = *(uint64_u *)&local_ce1[201];
    v386->f0xf08_16 = v389 + 1;
    *(uint64_u *)(v390 + ((uint64_t)(uint16_t)v389 << 3)) = v392;
    v385->f0xf6_8 = 1;
    v393 = *(uint64_u *)(*(uint64_u *)v384 + (v376 << 3)) + 216;
    *(uint32_u *)v393 = *(uint32_u *)v393 | 0x4000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(1, 0, 0);
    sub_1412ec180(22, 0, 0);
    sub_1412ec180(6, 0, 0);
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(88, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(122, 0, 0);
    sub_1412ec180(125, 0, 0);
    sub_1412ec180(129, 0, 0);
    sub_1412ec180(135, 0, 0);
    sub_1412ec180(154, 0, 0);
    sub_1412ec180(161, 0, 0);
    sub_1412ec180(190, 0, 0);
    sub_1412ec180(194, 0, 0);
    sub_1412ec180(197, 0, 0);
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(213, 0, 0);
    sub_1412ec180(218, 0, 0);
    sub_1412ec180(164, 0, 0);
    sub_1412ec180(223, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(227, 0, 0);
    sub_1412ec180(232, 0, 0);
    sub_1412ec180(245, 0, 0);
    sub_1412ec180(257, 0, 0);
    sub_1412ec180(258, 0, 0);
    sub_1412ec180(261, 0, 0);
    sub_1412ec180(264, 0, 0);
    sub_1412ec180(281, 0, 0);
    sub_1412ec180(290, 0, 0);
    sub_1412ec180(291, 0, 0);
    sub_1412ec180(295, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(169, 0, 0);
    sub_1412ec180(188, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(68, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(222, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(280, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(293, 1, 0);
    sub_1412ec180(451, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(460, 1, 0);
    sub_1412ec180(455, 1, 0);
    sub_1412ec180(463, 1, 0);
    sub_1412ec180(459, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    *(ptr_u *)local_460 = local_ce1;
    *(ptr_u *)&local_460[8] = (void *)sub_143d82da0;
    *(ptr_u *)&local_460[16] = (void *)sub_145955790;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    v394 = (struct s_141c86590_16 *)sub_141c86590(local_460, 0x65891053, 0);
    v395 = *(ptr_u *)(*(uint64_u *)v384 + ((uint64_t)(*(uint32_u *)v391 - 1) << 3));
    v396 = (struct s_141ef8b50_173 *)sub_144f2e340(*(uint64_u *)(v395->f0x80_64 + 32), v395->f0x88_32);
    v397 = v396->f0xf08_16;
    v398 = (void *)v396->f0xf00_64;
    if (v397 != v396->f0xf0a_16) {
        v399 = v397;
        v400 = v398;
    } else {
        v400 = (void *)sub_144d9c140(8, ((uint64_t)v397 << 3) + 32);
        if (v397 != 0) {
            memcpy(v400, v398, (uint32_t)v397 << 3);
        }
        if (v398 != NULL) {
            sub_144d9c130(v398);
        }
        v396->f0xf0a_16 = v397 + 4;
        v396->f0xf00_64 = (uint64_t)v400;
        v399 = v396->f0xf08_16;
    }
    v396->f0xf08_16 = v399 + 1;
    *(ptr_u *)(v400 + ((uint64_t)(uint16_t)v399 << 3)) = v370;
    v395->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(270, 0, 0);
    sub_1412ec180(276, 0, 0);
    sub_1412ec180(121, 1, 0);
    v401 = *(ptr_u *)&local_ce1[17];
    v402 = v401->f0x3c_32;
    v403 = *(uint64_u *)(v401->f0x40_64 + ((uint64_t)(v402 - 1) << 3)) + 216;
    *(uint32_u *)v403 = *(uint32_u *)v403 | 0x4000;
    v401->f0x81c_32 = v402;
    *(uint64_u *)&local_ce1[57] = sub_141d07dd0(v401, 0xc6efdd83);
    *(ptr_u *)local_480 = local_ce1;
    *(ptr_u *)&local_480[8] = (void *)sub_143d82e10;
    *(ptr_u *)&local_480[16] = (void *)sub_145955790;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    v404 = (struct s_141c86590_16 *)sub_141c86590(local_480, 0xdf54d0fa, 0);
    v405 = v401->f0x3c_32 - 1;
    v406 = *(ptr_u *)(v401->f0x40_64 + (v405 << 3));
    v407 = (struct s_141ef8b50_177 *)sub_144f2e340(*(uint64_u *)(v406->f0x80_64 + 32), v406->f0x88_32);
    v408 = v407->f0xf08_16;
    v409 = (void *)v407->f0xf00_64;
    if (v408 != v407->f0xf0a_16) {
        v410 = v408;
        v411 = v409;
    } else {
        v411 = (void *)sub_144d9c140(8, ((uint64_t)v408 << 3) + 32);
        if (v408 != 0) {
            memcpy(v411, v409, (uint32_t)v408 << 3);
        }
        if (v409 != NULL) {
            sub_144d9c130(v409);
        }
        v412 = *(ptr_u *)&local_ce1[1];
        v407->f0xf0a_16 = v408 + 4;
        v407->f0xf00_64 = (uint64_t)v411;
        v410 = v407->f0xf08_16;
        v405 = *(uint32_u *)v412 - 1;
    }
    v413 = *(ptr_u *)&local_ce1[9];
    v407->f0xf08_16 = v410 + 1;
    *(ptr_u *)(v411 + ((uint64_t)(uint16_t)v410 << 3)) = v394;
    v406->f0xf6_8 = 1;
    v414 = *(ptr_u *)(*(uint64_u *)v413 + (v405 << 3));
    v415 = (struct s_141ef8b50_180 *)sub_144f2e340(*(uint64_u *)(v414->f0x80_64 + 32), v414->f0x88_32);
    v416 = v415->f0xf08_16;
    v417 = (void *)v415->f0xf00_64;
    if (v416 != v415->f0xf0a_16) {
        v418 = v416;
        v419 = v417;
        v420 = *(ptr_u *)&local_ce1[1];
    } else {
        v419 = (void *)sub_144d9c140(8, ((uint64_t)v416 << 3) + 32);
        if (v416 != 0) {
            memcpy(v419, v417, (uint32_t)v416 << 3);
        }
        if (v417 != NULL) {
            sub_144d9c130(v417);
        }
        v420 = *(ptr_u *)&local_ce1[1];
        v415->f0xf0a_16 = v416 + 4;
        v415->f0xf00_64 = (uint64_t)v419;
        v418 = v415->f0xf08_16;
        v405 = *(uint32_u *)v420 - 1;
    }
    v421 = *(uint64_u *)&local_ce1[65];
    v415->f0xf08_16 = v418 + 1;
    *(uint64_u *)(v419 + ((uint64_t)(uint16_t)v418 << 3)) = v421;
    v422 = *(ptr_u *)&local_ce1[9];
    v414->f0xf6_8 = 1;
    v423 = *(ptr_u *)(*(uint64_u *)v422 + (v405 << 3));
    v423->f0xd8_32 = v423->f0xd8_32 | 0x8000;
    v424 = (struct s_141ef8b50_182 *)v423->f0xe8_64;
    if (v424 != NULL) {
        v425 = v424->f0x60_64;
        if (v425 != 0) {
            ((fn_t)v425)(((uint64_t)v424 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v424, 104);
    }
    v426 = (struct s_141ef8b50_182 *)sub_144f97130(104);
    if (v426 != NULL) {
        v426->f0x50_64 = (uint64_t)sub_142097680;
        v426->f0x58_64 = (uint64_t)sub_140004380;
        v426->f0x60_64 = (uint64_t)sub_140004380;
    }
    v423->f0xe8_64 = (uint64_t)v426;
    sub_1412ec180(128, 0, 0);
    sub_1412ec180(226, 1, 0);
    sub_143d82e40(sub_145b77ad0(*(uint64_u *)&g_14a9b3db0));
    sub_141c864b0();
    sub_1412ec470(158);
    sub_1412ec180(158, 0, 0);
    v427 = *(ptr_u *)&local_ce1[17];
    sub_1412ec4f0(*(uint64_u *)(v427->f0x2b0_64 + ((uint64_t)(v427->f0x2ac_32 - 1) << 3)), 1);
    v428 = *(ptr_u *)&local_ce1[9];
    v429 = *(ptr_u *)(v427->f0x2b0_64 + ((uint64_t)(v427->f0x2ac_32 - 1) << 3));
    v429->f0x119_8 = 0;
    v430 = (struct s_141ef8b50_184 *)v429->f0x148_64;
    if (v430 != NULL) {
        v431 = v430->f0x60_64;
        if (v431 != 0) {
            ((fn_t)v431)(((uint64_t)v430 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v430, 104);
    }
    v432 = (struct s_141ef8b50_184 *)sub_144f97130(104);
    if (v432 != NULL) {
        v432->f0x50_64 = (uint64_t)sub_142097680;
        v432->f0x58_64 = (uint64_t)sub_145955790;
        v432->f0x60_64 = (uint64_t)sub_140004380;
    }
    v429->f0x148_64 = (uint64_t)v432;
    v433 = *(uint64_u *)(*(uint64_u *)v428 + ((uint64_t)(*(uint32_u *)v420 - 1) << 3)) + 216;
    *(uint32_u *)v433 = *(uint32_u *)v433 | 0x8000;
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(122, 1, 0);
    v434 = *(uint32_u *)v420 - 1;
    v435 = *(ptr_u *)(*(uint64_u *)v428 + (v434 << 3));
    v435->f0xd8_32 = v435->f0xd8_32 | 0x400;
    v436 = (struct s_141ef8b50_188 *)sub_144f2e340(*(uint64_u *)(v435->f0x80_64 + 32), v435->f0x88_32);
    v437 = v436->f0xf08_16;
    v438 = (void *)v436->f0xf00_64;
    if (v437 != v436->f0xf0a_16) {
        v439 = v437;
        v440 = v438;
    } else {
        v440 = (void *)sub_144d9c140(8, ((uint64_t)v437 << 3) + 32);
        if (v437 != 0) {
            memcpy(v440, v438, (uint32_t)v437 << 3);
        }
        if (v438 != NULL) {
            sub_144d9c130(v438);
        }
        v441 = *(ptr_u *)&local_ce1[1];
        v436->f0xf0a_16 = v437 + 4;
        v436->f0xf00_64 = (uint64_t)v440;
        v439 = v436->f0xf08_16;
        v434 = *(uint32_u *)v441 - 1;
    }
    v436->f0xf08_16 = v439 + 1;
    v442 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)(v440 + ((uint64_t)(uint16_t)v439 << 3)) = v404;
    v435->f0xf6_8 = 1;
    *(uint64_u *)&local_ce1[33] = *(uint64_u *)(v442->f0x40_64 + (v434 << 3));
    v443 = (struct s_1421c25a0_16 *)sub_1421c25a0(v442, 0, 0xa475d5a);
    v444 = v442->f0x3c_32;
    *(ptr_u *)&local_ce1[153] = v443;
    v445 = v444 - 1;
    v446 = *(ptr_u *)(v442->f0x40_64 + (v445 << 3));
    v447 = (struct s_141ef8b50_191 *)sub_144f2e340(*(uint64_u *)(v446->f0x80_64 + 32), v446->f0x88_32);
    v448 = v447->f0xf08_16;
    v449 = (void *)v447->f0xf00_64;
    if (v448 != v447->f0xf0a_16) {
        v450 = v448;
        v451 = v449;
        v452 = *(ptr_u *)&local_ce1[9];
        v453 = *(ptr_u *)&local_ce1[1];
    } else {
        v451 = (void *)sub_144d9c140(8, ((uint64_t)v448 << 3) + 32);
        v452 = *(ptr_u *)&local_ce1[9];
        if (v448 != 0) {
            memcpy(v451, v449, (uint32_t)v448 << 3);
        }
        if (v449 != NULL) {
            sub_144d9c130(v449);
        }
        v453 = *(ptr_u *)&local_ce1[1];
        v447->f0xf0a_16 = v448 + 4;
        v447->f0xf00_64 = (uint64_t)v451;
        v450 = v447->f0xf08_16;
        v445 = *(uint32_u *)v453 - 1;
    }
    v454 = *(uint64_u *)&local_ce1[33];
    v447->f0xf08_16 = v450 + 1;
    *(uint64_u *)(v451 + ((uint64_t)(uint16_t)v450 << 3)) = v454;
    v446->f0xf6_8 = 1;
    v455 = *(uint64_u *)(*(uint64_u *)v452 + (v445 << 3)) + 216;
    *(uint32_u *)v455 = *(uint32_u *)v455 | 0x8000;
    sub_1412ec180(17, 0, 0);
    v456 = *(uint64_u *)(*(uint64_u *)v452 + ((uint64_t)(*(uint32_u *)v453 - 1) << 3)) + 232;
    v457 = *(ptr_u *)v456;
    if (v457 != NULL) {
        v458 = v457->f0x60_64;
        if (v458 != 0) {
            ((fn_t)v458)(((uint64_t)v457 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v457, 104);
    }
    v459 = (struct s_141ef8b50_194 *)sub_144f97130(104);
    if (v459 != NULL) {
        v459->f0x50_64 = (uint64_t)sub_142097680;
        v459->f0x58_64 = (uint64_t)sub_140004380;
        v459->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v456 = v459;
    *(ptr_u *)local_4a0 = local_ce1;
    *(ptr_u *)&local_4a0[8] = (void *)sub_143d82e50;
    *(ptr_u *)&local_4a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[257] = sub_141c86590(local_4a0, 0xfb9287cf, 0);
    v460 = *(uint64_u *)(*(uint64_u *)v452 + ((uint64_t)(*(uint32_u *)v453 - 1) << 3)) + 232;
    v461 = *(ptr_u *)v460;
    if (v461 != NULL) {
        v462 = v461->f0x60_64;
        if (v462 != 0) {
            ((fn_t)v462)(((uint64_t)v461 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v461, 104);
    }
    v463 = (struct s_141ef8b50_196 *)sub_144f97130(104);
    if (v463 != NULL) {
        v463->f0x50_64 = (uint64_t)sub_143d82ed0;
        v463->f0x58_64 = (uint64_t)sub_140004380;
        v463->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v460 = v463;
    v464 = *(ptr_u *)(*(uint64_u *)v452 + ((uint64_t)(*(uint32_u *)v453 - 1) << 3));
    v464->f0xd8_32 = v464->f0xd8_32 | 0x8000;
    v465 = (struct s_141ef8b50_199 *)sub_144f2e340(*(uint64_u *)(v464->f0x80_64 + 32), v464->f0x88_32);
    v466 = v465->f0xf08_16;
    v467 = (void *)v465->f0xf00_64;
    if (v466 != v465->f0xf0a_16) {
        v468 = v466;
        v469 = v467;
    } else {
        v469 = (void *)sub_144d9c140(8, ((uint64_t)v466 << 3) + 32);
        if (v466 != 0) {
            memcpy(v469, v467, (uint32_t)v466 << 3);
        }
        if (v467 != NULL) {
            sub_144d9c130(v467);
        }
        v465->f0xf0a_16 = v466 + 4;
        v465->f0xf00_64 = (uint64_t)v469;
        v468 = v465->f0xf08_16;
        v453 = *(ptr_u *)&local_ce1[1];
    }
    v470 = *(uint64_u *)&local_ce1[153];
    v465->f0xf08_16 = v468 + 1;
    *(uint64_u *)(v469 + ((uint64_t)(uint16_t)v468 << 3)) = v470;
    v464->f0xf6_8 = 1;
    *(ptr_u *)local_4c0 = local_ce1;
    *(ptr_u *)&local_4c0[8] = (void *)sub_143d82f20;
    *(ptr_u *)&local_4c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    v471 = (struct s_141c86590_16 *)sub_141c86590(local_4c0, 0x72463fc9, 0);
    sub_141c864b0();
    v472 = *(uint32_u *)v453 - 1;
    v473 = *(ptr_u *)(*(uint64_u *)v452 + (v472 << 3));
    v474 = (struct s_141ef8b50_202 *)sub_144f2e340(*(uint64_u *)(v473->f0x80_64 + 32), v473->f0x88_32);
    v475 = v474->f0xf08_16;
    v476 = (void *)v474->f0xf00_64;
    if (v475 != v474->f0xf0a_16) {
        v477 = v475;
        v478 = v476;
        v479 = *(ptr_u *)&local_ce1[1];
    } else {
        v478 = (void *)sub_144d9c140(8, ((uint64_t)v475 << 3) + 32);
        if (v475 != 0) {
            memcpy(v478, v476, (uint32_t)v475 << 3);
        }
        if (v476 != NULL) {
            sub_144d9c130(v476);
        }
        v479 = *(ptr_u *)&local_ce1[1];
        v474->f0xf0a_16 = v475 + 4;
        v474->f0xf00_64 = (uint64_t)v478;
        v477 = v474->f0xf08_16;
        v472 = *(uint32_u *)v479 - 1;
    }
    v480 = *(uint64_u *)&local_ce1[57];
    v474->f0xf08_16 = v477 + 1;
    v481 = *(ptr_u *)&local_ce1[9];
    *(uint64_u *)(v478 + ((uint64_t)(uint16_t)v477 << 3)) = v480;
    v473->f0xf6_8 = 1;
    v482 = *(uint64_u *)(*(uint64_u *)v481 + (v472 << 3)) + 216;
    *(uint32_u *)v482 = *(uint32_u *)v482 | 0x4000;
    *(ptr_u *)local_4e0 = local_ce1;
    *(ptr_u *)&local_4e0[8] = (void *)sub_143d82f70;
    *(ptr_u *)&local_4e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    v483 = (struct s_141c86590_16 *)sub_141c86590(local_4e0, 0x9b49dadf, 0);
    v484 = *(uint32_u *)v479 - 1;
    v485 = *(ptr_u *)(*(uint64_u *)v481 + (v484 << 3));
    v486 = (struct s_141ef8b50_206 *)sub_144f2e340(*(uint64_u *)(v485->f0x80_64 + 32), v485->f0x88_32);
    v487 = v486->f0xf08_16;
    v488 = (void *)v486->f0xf00_64;
    *(ptr_u *)&local_ce1[57] = v483;
    if (v487 != v486->f0xf0a_16) {
        v489 = v487;
        v490 = v488;
        v491 = *(ptr_u *)&local_ce1[1];
    } else {
        v490 = (void *)sub_144d9c140(8, ((uint64_t)v487 << 3) + 32);
        if (v487 != 0) {
            memcpy(v490, v488, (uint32_t)v487 << 3);
        }
        if (v488 != NULL) {
            sub_144d9c130(v488);
        }
        v491 = *(ptr_u *)&local_ce1[1];
        v486->f0xf0a_16 = v487 + 4;
        v486->f0xf00_64 = (uint64_t)v490;
        v489 = v486->f0xf08_16;
        v484 = *(uint32_u *)v491 - 1;
    }
    v492 = *(ptr_u *)&local_ce1[9];
    v486->f0xf08_16 = v489 + 1;
    *(ptr_u *)(v490 + ((uint64_t)(uint16_t)v489 << 3)) = v471;
    v485->f0xf6_8 = 1;
    v493 = *(uint64_u *)(*(uint64_u *)v492 + (v484 << 3)) + 232;
    v494 = *(ptr_u *)v493;
    if (v494 != NULL) {
        v495 = v494->f0x60_64;
        if (v495 != 0) {
            ((fn_t)v495)(((uint64_t)v494 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v494, 104);
    }
    v496 = (struct s_141ef8b50_208 *)sub_144f97130(104);
    if (v496 != NULL) {
        v496->f0x50_64 = (uint64_t)sub_143d83030;
        v496->f0x58_64 = (uint64_t)sub_140004380;
        v496->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v493 = v496;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(121, 1, 0);
    v497 = *(uint64_u *)(*(uint64_u *)v492 + ((uint64_t)(*(uint32_u *)v491 - 1) << 3)) + 216;
    *(uint32_u *)v497 = *(uint32_u *)v497 | 0x4000;
    *(ptr_u *)local_500 = local_ce1;
    *(ptr_u *)&local_500[8] = (void *)sub_143d83040;
    *(ptr_u *)&local_500[16] = (void *)sub_145955790;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    sub_141c86590(local_500, 0x40ab219e, 0);
    v498 = *(uint32_u *)v491;
    v499 = v498 - 1;
    v500 = *(ptr_u *)(*(uint64_u *)v492 + (v499 << 3));
    v501 = (struct s_141ef8b50_212 *)sub_144f2e340(*(uint64_u *)(v500->f0x80_64 + 32), v500->f0x88_32);
    v502 = v501->f0xf08_16;
    v503 = (void *)v501->f0xf00_64;
    if (v502 != v501->f0xf0a_16) {
        v504 = v502;
        v505 = v503;
        v506 = v498;
    } else {
        v505 = (void *)sub_144d9c140(8, ((uint64_t)v502 << 3) + 32);
        if (v502 != 0) {
            memcpy(v505, v503, (uint32_t)v502 << 3);
        }
        if (v503 != NULL) {
            sub_144d9c130(v503);
        }
        v507 = *(ptr_u *)&local_ce1[1];
        v501->f0xf0a_16 = v502 + 4;
        v501->f0xf00_64 = (uint64_t)v505;
        v508 = *(uint32_u *)v507;
        v504 = v501->f0xf08_16;
        v499 = v508 - 1;
        v506 = v508;
    }
    v509 = *(uint64_u *)&local_ce1[57];
    v510 = *(ptr_u *)&local_ce1[17];
    v501->f0xf08_16 = v504 + 1;
    *(uint64_u *)(v505 + ((uint64_t)(uint16_t)v504 << 3)) = v509;
    v500->f0xf6_8 = 1;
    v511 = *(uint64_u *)(v510->f0x40_64 + (v499 << 3)) + 216;
    *(uint32_u *)v511 = *(uint32_u *)v511 | 0x4000;
    v510->f0x820_32 = v506;
    v512 = (struct s_141d07dd0_16 *)sub_141d07dd0(v510, 0x5d91056b);
    *(ptr_u *)local_520 = local_ce1;
    *(ptr_u *)&local_520[8] = (void *)sub_143d830a0;
    *(ptr_u *)&local_520[16] = (void *)sub_145955790;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    v513 = (struct s_141c86590_16 *)sub_141c86590(local_520, 0x78908db4, 0);
    v514 = v510->f0x3c_32;
    *(ptr_u *)&local_ce1[113] = v513;
    v515 = v514 - 1;
    v516 = *(ptr_u *)(v510->f0x40_64 + (v515 << 3));
    v517 = (struct s_141ef8b50_216 *)sub_144f2e340(*(uint64_u *)(v516->f0x80_64 + 32), v516->f0x88_32);
    v518 = v517->f0xf08_16;
    v519 = (void *)v517->f0xf00_64;
    if (v518 != v517->f0xf0a_16) {
        v520 = v518;
        v521 = v519;
        v522 = *(ptr_u *)&local_ce1[1];
    } else {
        v521 = (void *)sub_144d9c140(8, ((uint64_t)v518 << 3) + 32);
        if (v518 != 0) {
            memcpy(v521, v519, (uint32_t)v518 << 3);
        }
        if (v519 != NULL) {
            sub_144d9c130(v519);
        }
        v522 = *(ptr_u *)&local_ce1[1];
        v517->f0xf0a_16 = v518 + 4;
        v517->f0xf00_64 = (uint64_t)v521;
        v520 = v517->f0xf08_16;
        v515 = *(uint32_u *)v522 - 1;
    }
    v523 = *(ptr_u *)&local_ce1[9];
    v517->f0xf08_16 = v520 + 1;
    *(ptr_u *)(v521 + ((uint64_t)(uint16_t)v520 << 3)) = v512;
    v516->f0xf6_8 = 1;
    v524 = *(uint64_u *)(*(uint64_u *)v523 + (v515 << 3)) + 216;
    *(uint32_u *)v524 = *(uint32_u *)v524 | 0x4000;
    *(ptr_u *)local_540 = local_ce1;
    *(ptr_u *)&local_540[8] = (void *)sub_143d830c0;
    *(ptr_u *)&local_540[16] = (void *)sub_140004380;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[73] = sub_141c86590(local_540, 0x740a1c19, 0);
    v525 = *(ptr_u *)(*(uint64_u *)v523 + ((uint64_t)(*(uint32_u *)v522 - 1) << 3));
    v526 = (struct s_141ef8b50_220 *)sub_144f2e340(*(uint64_u *)(v525->f0x80_64 + 32), v525->f0x88_32);
    v527 = v526->f0xf08_16;
    v528 = (void *)v526->f0xf00_64;
    if (v527 != v526->f0xf0a_16) {
        v529 = v527;
        v530 = *(uint64_u *)&local_ce1[113];
        v531 = v528;
    } else {
        v531 = (void *)sub_144d9c140(8, ((uint64_t)v527 << 3) + 32);
        v530 = *(uint64_u *)&local_ce1[113];
        if (v527 != 0) {
            memcpy(v531, v528, (uint32_t)v527 << 3);
        }
        if (v528 != NULL) {
            sub_144d9c130(v528);
        }
        v526->f0xf0a_16 = v527 + 4;
        v526->f0xf00_64 = (uint64_t)v531;
        v529 = v526->f0xf08_16;
        v522 = *(ptr_u *)&local_ce1[1];
    }
    v526->f0xf08_16 = v529 + 1;
    *(uint64_u *)(v531 + ((uint64_t)(uint16_t)v529 << 3)) = v530;
    v525->f0xf6_8 = 1;
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(139, 0, 0);
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(161, 1, 0);
    sub_1412ec180(169, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_560 = local_ce1;
    *(ptr_u *)&local_560[8] = (void *)sub_143d830d0;
    *(ptr_u *)&local_560[16] = (void *)sub_145955790;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    v532 = (struct s_141c86590_16 *)sub_141c86590(local_560, 0x43be5d18, 0);
    v533 = *(uint32_u *)v522 - 1;
    v534 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + (v533 << 3));
    v535 = (struct s_141ef8b50_223 *)sub_144f2e340(*(uint64_u *)(v534->f0x80_64 + 32), v534->f0x88_32);
    v536 = v535->f0xf08_16;
    v537 = (void *)v535->f0xf00_64;
    if (v536 != v535->f0xf0a_16) {
        v538 = v536;
        v539 = v537;
    } else {
        v539 = (void *)sub_144d9c140(8, ((uint64_t)v536 << 3) + 32);
        if (v536 != 0) {
            memcpy(v539, v537, (uint32_t)v536 << 3);
        }
        if (v537 != NULL) {
            sub_144d9c130(v537);
        }
        v540 = *(ptr_u *)&local_ce1[1];
        v535->f0xf0a_16 = v536 + 4;
        v535->f0xf00_64 = (uint64_t)v539;
        v538 = v535->f0xf08_16;
        v533 = *(uint32_u *)v540 - 1;
    }
    v541 = *(ptr_u *)&local_ce1[9];
    v535->f0xf08_16 = v538 + 1;
    *(uint64_u *)(v539 + ((uint64_t)(uint16_t)v538 << 3)) = v530;
    v534->f0xf6_8 = 1;
    v542 = *(ptr_u *)(*(uint64_u *)v541 + (v533 << 3));
    v543 = (struct s_141ef8b50_226 *)sub_144f2e340(*(uint64_u *)(v542->f0x80_64 + 32), v542->f0x88_32);
    v544 = v543->f0xf08_16;
    v545 = (void *)v543->f0xf00_64;
    if (v544 != v543->f0xf0a_16) {
        v546 = v544;
        v547 = v545;
    } else {
        v547 = (void *)sub_144d9c140(8, ((uint64_t)v544 << 3) + 32);
        if (v544 != 0) {
            memcpy(v547, v545, (uint32_t)v544 << 3);
        }
        if (v545 != NULL) {
            sub_144d9c130(v545);
        }
        v543->f0xf0a_16 = v544 + 4;
        v543->f0xf00_64 = (uint64_t)v547;
        v546 = v543->f0xf08_16;
    }
    v548 = *(uint64_u *)&local_ce1[33];
    v543->f0xf08_16 = v546 + 1;
    *(uint64_u *)(v547 + ((uint64_t)(uint16_t)v546 << 3)) = v548;
    v542->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(1, 0, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_143d830f0(sub_141d3f780(*(uint64_u *)&g_14a9b3db0));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v549 = *(uint32_u *)*(uint64_u *)&local_ce1[1] - 1;
    v550 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + (v549 << 3));
    v550->f0xd8_32 = v550->f0xd8_32 | 0x8000;
    v551 = (struct s_141ef8b50_229 *)sub_144f2e340(*(uint64_u *)(v550->f0x80_64 + 32), v550->f0x88_32);
    v552 = v551->f0xf08_16;
    v553 = (void *)v551->f0xf00_64;
    if (v552 != v551->f0xf0a_16) {
        v554 = v552;
        v555 = v553;
    } else {
        v555 = (void *)sub_144d9c140(8, ((uint64_t)v552 << 3) + 32);
        if (v552 != 0) {
            memcpy(v555, v553, (uint32_t)v552 << 3);
        }
        if (v553 != NULL) {
            sub_144d9c130(v553);
        }
        v556 = *(ptr_u *)&local_ce1[1];
        v551->f0xf0a_16 = v552 + 4;
        v551->f0xf00_64 = (uint64_t)v555;
        v554 = v551->f0xf08_16;
        v549 = *(uint32_u *)v556 - 1;
    }
    v557 = *(uint64_u *)&local_ce1[73];
    v551->f0xf08_16 = v554 + 1;
    *(uint64_u *)(v555 + ((uint64_t)(uint16_t)v554 << 3)) = v557;
    v558 = *(ptr_u *)&local_ce1[9];
    v550->f0xf6_8 = 1;
    v559 = *(ptr_u *)(*(uint64_u *)v558 + (v549 << 3));
    v560 = (struct s_141ef8b50_232 *)sub_144f2e340(*(uint64_u *)(v559->f0x80_64 + 32), v559->f0x88_32);
    v561 = v560->f0xf08_16;
    v562 = (void *)v560->f0xf00_64;
    if (v561 != v560->f0xf0a_16) {
        v563 = v561;
        v564 = v562;
    } else {
        v564 = (void *)sub_144d9c140(8, ((uint64_t)v561 << 3) + 32);
        if (v561 != 0) {
            memcpy(v564, v562, (uint32_t)v561 << 3);
        }
        if (v562 != NULL) {
            sub_144d9c130(v562);
        }
        v560->f0xf0a_16 = v561 + 4;
        v560->f0xf00_64 = (uint64_t)v564;
        v563 = v560->f0xf08_16;
    }
    v560->f0xf08_16 = v563 + 1;
    v565 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)(v564 + ((uint64_t)(uint16_t)v563 << 3)) = v532;
    v559->f0xf6_8 = 1;
    sub_1412ec4f0(*(uint64_u *)(v565->f0x2b0_64 + ((uint64_t)(v565->f0x2ac_32 - 1) << 3)), 1);
    *(ptr_u *)local_580 = local_ce1;
    *(ptr_u *)&local_580[8] = (void *)sub_1409de500;
    *(ptr_u *)&local_580[16] = (void *)sub_145955790;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    v566 = (struct s_141c86590_16 *)sub_141c86590(local_580, 0x686b881b, 0);
    v567 = v565->f0x3c_32;
    *(ptr_u *)&local_ce1[57] = v566;
    v568 = v567 - 1;
    v569 = *(ptr_u *)(v565->f0x40_64 + (v568 << 3));
    v570 = (struct s_141ef8b50_235 *)sub_144f2e340(*(uint64_u *)(v569->f0x80_64 + 32), v569->f0x88_32);
    v571 = v570->f0xf08_16;
    v572 = (void *)v570->f0xf00_64;
    if (v571 != v570->f0xf0a_16) {
        v573 = v571;
        v574 = v572;
    } else {
        v574 = (void *)sub_144d9c140(8, ((uint64_t)v571 << 3) + 32);
        if (v571 != 0) {
            memcpy(v574, v572, (uint32_t)v571 << 3);
        }
        if (v572 != NULL) {
            sub_144d9c130(v572);
        }
        v575 = *(ptr_u *)&local_ce1[1];
        v570->f0xf0a_16 = v571 + 4;
        v570->f0xf00_64 = (uint64_t)v574;
        v573 = v570->f0xf08_16;
        v568 = *(uint32_u *)v575 - 1;
    }
    v576 = *(ptr_u *)&local_ce1[9];
    v570->f0xf08_16 = v573 + 1;
    *(ptr_u *)(v574 + ((uint64_t)(uint16_t)v573 << 3)) = v550;
    v569->f0xf6_8 = 1;
    v577 = *(ptr_u *)(*(uint64_u *)v576 + (v568 << 3));
    v578 = (struct s_141ef8b50_238 *)sub_144f2e340(*(uint64_u *)(v577->f0x80_64 + 32), v577->f0x88_32);
    v579 = v578->f0xf08_16;
    v580 = (void *)v578->f0xf00_64;
    if (v579 != v578->f0xf0a_16) {
        v581 = v579;
        v582 = v580;
    } else {
        v582 = (void *)sub_144d9c140(8, ((uint64_t)v579 << 3) + 32);
        if (v579 != 0) {
            memcpy(v582, v580, (uint32_t)v579 << 3);
        }
        if (v580 != NULL) {
            sub_144d9c130(v580);
        }
        v583 = *(ptr_u *)&local_ce1[1];
        v578->f0xf0a_16 = v579 + 4;
        v578->f0xf00_64 = (uint64_t)v582;
        v581 = v578->f0xf08_16;
        v568 = *(uint32_u *)v583 - 1;
    }
    v584 = *(uint64_u *)&local_ce1[73];
    v578->f0xf08_16 = v581 + 1;
    *(uint64_u *)(v582 + ((uint64_t)(uint16_t)v581 << 3)) = v584;
    v585 = *(ptr_u *)&local_ce1[9];
    v577->f0xf6_8 = 1;
    v586 = *(ptr_u *)(*(uint64_u *)v585 + (v568 << 3));
    v587 = (struct s_141ef8b50_241 *)sub_144f2e340(*(uint64_u *)(v586->f0x80_64 + 32), v586->f0x88_32);
    v588 = v587->f0xf08_16;
    v589 = (void *)v587->f0xf00_64;
    if (v588 != v587->f0xf0a_16) {
        v590 = v588;
        v591 = v589;
    } else {
        v591 = (void *)sub_144d9c140(8, ((uint64_t)v588 << 3) + 32);
        if (v588 != 0) {
            memcpy(v591, v589, (uint32_t)v588 << 3);
        }
        if (v589 != NULL) {
            sub_144d9c130(v589);
        }
        v587->f0xf0a_16 = v588 + 4;
        v587->f0xf00_64 = (uint64_t)v591;
        v590 = v587->f0xf08_16;
    }
    v592 = *(ptr_u *)&local_ce1[9];
    v587->f0xf08_16 = v590 + 1;
    *(ptr_u *)(v591 + ((uint64_t)(uint16_t)v590 << 3)) = v532;
    v586->f0xf6_8 = 1;
    sub_143d83100(sub_145b4aab0(*(uint64_u *)&g_14a9b3db0));
    sub_141c864b0();
    sub_1412ec470(319);
    sub_1412ec180(319, 0, 0);
    v593 = *(ptr_u *)&local_ce1[1];
    v594 = *(ptr_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v593 - 1) << 3));
    v595 = (struct s_141ef8b50_243 *)v594->f0x80_64;
    *(ptr_u *)&local_ce1[145] = v594;
    v596 = (struct s_141ef8b50_244 *)sub_144f2e340(v595->f0x20_64, v594->f0x88_32);
    v597 = v596->f0xf08_16;
    v598 = (void *)v596->f0xf00_64;
    if (v597 != v596->f0xf0a_16) {
        v599 = v597;
        v600 = v598;
    } else {
        v600 = (void *)sub_144d9c140(8, ((uint64_t)v597 << 3) + 32);
        if (v597 != 0) {
            memcpy(v600, v598, (uint32_t)v597 << 3);
        }
        if (v598 != NULL) {
            sub_144d9c130(v598);
        }
        v596->f0xf0a_16 = v597 + 4;
        v596->f0xf00_64 = (uint64_t)v600;
        v599 = v596->f0xf08_16;
    }
    v601 = *(uint64_u *)&local_ce1[57];
    v602 = *(ptr_u *)&local_ce1[145];
    v596->f0xf08_16 = v599 + 1;
    *(uint64_u *)(v600 + ((uint64_t)(uint16_t)v599 << 3)) = v601;
    v602->f0xf6_8 = 1;
    sub_1412ec180(319, 0, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(140, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(309, 1, 0);
    sub_1412ec180(325, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(122, 1, 0);
    v603 = *(ptr_u *)&local_ce1[17];
    sub_1412ec4f0(*(uint64_u *)(v603->f0x2b0_64 + ((uint64_t)(v603->f0x2ac_32 - 1) << 3)), 1);
    v604 = *(ptr_u *)(v603->f0x2b0_64 + ((uint64_t)(v603->f0x2ac_32 - 1) << 3));
    v605 = *(ptr_u *)&g_14a9b3db0;
    v606 = (struct s_141ef8b50_247 *)sub_145db0b50(v605, (void *)v605 + 2392);
    v607 = v604->f0x98_32;
    v604->f0x98_32 = v607 + 1;
    v608 = (void *)v604 + ((int64_t)v607 << 4);
    *(ptr_u *)(v608 + 80) = v606;
    *(ptr_u *)(v608 + 72) = (void *)sub_143d83110;
    sub_14179e3c0(v606->f0x18_64, v604);
    sub_14179e3c0((void *)v606 + 40, v604);
    *(ptr_u *)local_5a0 = local_ce1;
    *(ptr_u *)&local_5a0[8] = (void *)sub_143d83190;
    *(ptr_u *)&local_5a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[249] = sub_141c86590(local_5a0, 0xb1e79c53, 0);
    v609 = *(uint64_u *)(v603->f0x40_64 + ((uint64_t)(v603->f0x3c_32 - 1) << 3)) + 232;
    v610 = *(ptr_u *)v609;
    if (v610 != NULL) {
        v611 = v610->f0x60_64;
        if (v611 != 0) {
            ((fn_t)v611)(((uint64_t)v610 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v610, 104);
    }
    v612 = (struct s_141ef8b50_249 *)sub_144f97130(104);
    if (v612 != NULL) {
        v612->f0x50_64 = (uint64_t)sub_143d831a0;
        v612->f0x58_64 = (uint64_t)sub_145955790;
        v612->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v609 = v612;
    v613 = *(ptr_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v593 - 1) << 3));
    v614 = (struct s_141ef8b50_252 *)sub_144f2e340(*(uint64_u *)(v613->f0x80_64 + 32), v613->f0x88_32);
    v615 = v614->f0xf08_16;
    v616 = (void *)v614->f0xf00_64;
    if (v615 != v614->f0xf0a_16) {
        v617 = v615;
        v618 = v616;
    } else {
        v618 = (void *)sub_144d9c140(8, ((uint64_t)v615 << 3) + 32);
        if (v615 != 0) {
            memcpy(v618, v616, (uint32_t)v615 << 3);
        }
        if (v616 != NULL) {
            sub_144d9c130(v616);
        }
        v614->f0xf0a_16 = v615 + 4;
        v614->f0xf00_64 = (uint64_t)v618;
        v617 = v614->f0xf08_16;
        v593 = *(ptr_u *)&local_ce1[1];
    }
    v619 = *(uint64_u *)&local_ce1[145];
    v614->f0xf08_16 = v617 + 1;
    *(uint64_u *)(v618 + ((uint64_t)(uint16_t)v617 << 3)) = v619;
    v613->f0xf6_8 = 1;
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(67, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(193, 1, 0);
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(204, 1, 0);
    *(ptr_u *)local_5c0 = local_ce1;
    *(ptr_u *)&local_5c0[8] = (void *)sub_143d831b0;
    *(ptr_u *)&local_5c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[233] = sub_141c86590(local_5c0, 0x36a97b5a, 0);
    v620 = *(ptr_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v593 - 1) << 3));
    v621 = (struct s_141ef8b50_255 *)sub_144f2e340(*(uint64_u *)(v620->f0x80_64 + 32), v620->f0x88_32);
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
        v621->f0xf0a_16 = v622 + 4;
        v621->f0xf00_64 = (uint64_t)v625;
        v624 = v621->f0xf08_16;
        v593 = *(ptr_u *)&local_ce1[1];
    }
    v626 = *(uint64_u *)&local_ce1[57];
    v621->f0xf08_16 = v624 + 1;
    *(uint64_u *)(v625 + ((uint64_t)(uint16_t)v624 << 3)) = v626;
    v620->f0xf6_8 = 1;
    sub_1412ec180(30, 1, 0);
    sub_1412ec180(81, 1, 0);
    sub_1412ec180(87, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(232, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(459, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(316, 1, 0);
    sub_1412ec180(298, 1, 0);
    *(ptr_u *)local_5e0 = local_ce1;
    *(ptr_u *)&local_5e0[8] = (void *)sub_1407cdd50;
    *(ptr_u *)&local_5e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    v627 = (struct s_141c86590_16 *)sub_141c86590(local_5e0, 0xb07cadf6, 0);
    v628 = *(uint32_u *)v593;
    *(ptr_u *)&local_ce1[33] = v627;
    v629 = v628 - 1;
    v630 = *(ptr_u *)(*(uint64_u *)v592 + (v629 << 3));
    v631 = (struct s_141ef8b50_258 *)sub_144f2e340(*(uint64_u *)(v630->f0x80_64 + 32), v630->f0x88_32);
    v632 = v631->f0xf08_16;
    v633 = (void *)v631->f0xf00_64;
    if (v632 != v631->f0xf0a_16) {
        v634 = v632;
        v635 = v633;
    } else {
        v635 = (void *)sub_144d9c140(8, ((uint64_t)v632 << 3) + 32);
        if (v632 != 0) {
            memcpy(v635, v633, (uint32_t)v632 << 3);
        }
        if (v633 != NULL) {
            sub_144d9c130(v633);
        }
        v636 = *(ptr_u *)&local_ce1[1];
        v631->f0xf0a_16 = v632 + 4;
        v631->f0xf00_64 = (uint64_t)v635;
        v634 = v631->f0xf08_16;
        v629 = *(uint32_u *)v636 - 1;
    }
    v637 = *(uint64_u *)&local_ce1[49];
    v631->f0xf08_16 = v634 + 1;
    *(uint64_u *)(v635 + ((uint64_t)(uint16_t)v634 << 3)) = v637;
    v630->f0xf6_8 = 1;
    v638 = *(ptr_u *)(*(uint64_u *)v592 + (v629 << 3));
    v639 = (struct s_141ef8b50_261 *)sub_144f2e340(*(uint64_u *)(v638->f0x80_64 + 32), v638->f0x88_32);
    v640 = v639->f0xf08_16;
    v641 = (void *)v639->f0xf00_64;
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
        v644 = *(ptr_u *)&local_ce1[1];
        v639->f0xf0a_16 = v640 + 4;
        v639->f0xf00_64 = (uint64_t)v643;
        v642 = v639->f0xf08_16;
        v629 = *(uint32_u *)v644 - 1;
    }
    v645 = *(uint64_u *)&local_ce1[73];
    v639->f0xf08_16 = v642 + 1;
    *(uint64_u *)(v643 + ((uint64_t)(uint16_t)v642 << 3)) = v645;
    v638->f0xf6_8 = 1;
    v646 = *(ptr_u *)(*(uint64_u *)v592 + (v629 << 3));
    v647 = (struct s_141ef8b50_264 *)sub_144f2e340(*(uint64_u *)(v646->f0x80_64 + 32), v646->f0x88_32);
    v648 = v647->f0xf08_16;
    v649 = (void *)v647->f0xf00_64;
    if (v648 != v647->f0xf0a_16) {
        v650 = v648;
        v651 = v649;
    } else {
        v651 = (void *)sub_144d9c140(8, ((uint64_t)v648 << 3) + 32);
        if (v648 != 0) {
            memcpy(v651, v649, (uint32_t)v648 << 3);
        }
        if (v649 != NULL) {
            sub_144d9c130(v649);
        }
        v647->f0xf0a_16 = v648 + 4;
        v647->f0xf00_64 = (uint64_t)v651;
        v650 = v647->f0xf08_16;
    }
    v652 = *(uint64_u *)&local_ce1[25];
    v653 = *(ptr_u *)&local_ce1[1];
    v647->f0xf08_16 = v650 + 1;
    *(uint64_u *)(v651 + ((uint64_t)(uint16_t)v650 << 3)) = v652;
    v646->f0xf6_8 = 1;
    sub_1412ec180(87, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(285, 1, 0);
    *(ptr_u *)local_600 = local_ce1;
    *(ptr_u *)&local_600[8] = (void *)sub_143d831c0;
    *(ptr_u *)&local_600[16] = (void *)sub_140004380;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[265] = sub_141c86590(local_600, 0x57ac09fa, 0);
    sub_1412ec180(293, 0, 0);
    sub_1412ec180(170, 0, 0);
    sub_1412ec180(276, 0, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(188, 1, 0);
    *(ptr_u *)local_620 = local_ce1;
    *(ptr_u *)&local_620[8] = (void *)sub_143d831d0;
    *(ptr_u *)&local_620[16] = (void *)sub_145955790;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[169] = sub_141c86590(local_620, 0xd15cf61d, 0);
    v654 = *(ptr_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v653 - 1) << 3));
    v655 = (struct s_141ef8b50_267 *)sub_144f2e340(*(uint64_u *)(v654->f0x80_64 + 32), v654->f0x88_32);
    v656 = v655->f0xf08_16;
    v657 = (void *)v655->f0xf00_64;
    if (v656 != v655->f0xf0a_16) {
        v658 = v656;
        v659 = v657;
    } else {
        v659 = (void *)sub_144d9c140(8, ((uint64_t)v656 << 3) + 32);
        if (v656 != 0) {
            memcpy(v659, v657, (uint32_t)v656 << 3);
        }
        if (v657 != NULL) {
            sub_144d9c130(v657);
        }
        v655->f0xf0a_16 = v656 + 4;
        v655->f0xf00_64 = (uint64_t)v659;
        v658 = v655->f0xf08_16;
        v653 = *(ptr_u *)&local_ce1[1];
    }
    v660 = *(uint64_u *)&local_ce1[33];
    v655->f0xf08_16 = v658 + 1;
    *(uint64_u *)(v659 + ((uint64_t)(uint16_t)v658 << 3)) = v660;
    v654->f0xf6_8 = 1;
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(254, 0, 0);
    sub_1412ec180(274, 0, 0);
    sub_1412ec180(170, 0, 0);
    sub_1412ec180(298, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(25, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(227, 1, 0);
    sub_1412ec180(233, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(293, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(319, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    v661 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v653 - 1) << 3)) + 216;
    *(uint32_u *)v661 = *(uint32_u *)v661 | 0x400;
    *(ptr_u *)local_640 = local_ce1;
    *(ptr_u *)&local_640[8] = (void *)sub_140b0bec0;
    *(ptr_u *)&local_640[16] = (void *)sub_145955790;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    v662 = (struct s_141c86590_16 *)sub_141c86590(local_640, 0x3018c2a5, 0);
    v663 = *(uint32_u *)v653;
    *(ptr_u *)&local_ce1[193] = v662;
    v664 = v663 - 1;
    v665 = *(ptr_u *)(*(uint64_u *)v592 + (v664 << 3));
    v666 = (struct s_141ef8b50_271 *)sub_144f2e340(*(uint64_u *)(v665->f0x80_64 + 32), v665->f0x88_32);
    v667 = v666->f0xf08_16;
    v668 = (void *)v666->f0xf00_64;
    if (v667 != v666->f0xf0a_16) {
        v669 = v667;
        v670 = v668;
    } else {
        v670 = (void *)sub_144d9c140(8, ((uint64_t)v667 << 3) + 32);
        if (v667 != 0) {
            memcpy(v670, v668, (uint32_t)v667 << 3);
        }
        if (v668 != NULL) {
            sub_144d9c130(v668);
        }
        v671 = *(ptr_u *)&local_ce1[1];
        v666->f0xf0a_16 = v667 + 4;
        v666->f0xf00_64 = (uint64_t)v670;
        v669 = v666->f0xf08_16;
        v664 = *(uint32_u *)v671 - 1;
    }
    v672 = *(uint64_u *)&local_ce1[33];
    v666->f0xf08_16 = v669 + 1;
    *(uint64_u *)(v670 + ((uint64_t)(uint16_t)v669 << 3)) = v672;
    v665->f0xf6_8 = 1;
    v673 = *(ptr_u *)(*(uint64_u *)v592 + (v664 << 3));
    v674 = (struct s_141ef8b50_274 *)sub_144f2e340(*(uint64_u *)(v673->f0x80_64 + 32), v673->f0x88_32);
    v675 = v674->f0xf08_16;
    v676 = (void *)v674->f0xf00_64;
    if (v675 != v674->f0xf0a_16) {
        v677 = v675;
        v678 = v676;
    } else {
        v678 = (void *)sub_144d9c140(8, ((uint64_t)v675 << 3) + 32);
        if (v675 != 0) {
            memcpy(v678, v676, (uint32_t)v675 << 3);
        }
        if (v676 != NULL) {
            sub_144d9c130(v676);
        }
        v674->f0xf0a_16 = v675 + 4;
        v674->f0xf00_64 = (uint64_t)v678;
        v677 = v674->f0xf08_16;
    }
    v679 = *(uint64_u *)&local_ce1[25];
    v680 = *(ptr_u *)&local_ce1[1];
    v674->f0xf08_16 = v677 + 1;
    *(uint64_u *)(v678 + ((uint64_t)(uint16_t)v677 << 3)) = v679;
    v673->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(80, 1, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    sub_1412ec180(106, 1, 0);
    v681 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v680 - 1) << 3)) + 216;
    *(uint32_u *)v681 = *(uint32_u *)v681 | 0x400;
    *(ptr_u *)local_660 = local_ce1;
    *(ptr_u *)&local_660[8] = (void *)sub_1409ad2f0;
    *(ptr_u *)&local_660[16] = (void *)sub_145955790;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[217] = sub_141c86590(local_660, 0x9da7a41c, 0);
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    v682 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v680 - 1) << 3)) + 216;
    *(uint32_u *)v682 = *(uint32_u *)v682 | 0x400;
    *(ptr_u *)local_680 = local_ce1;
    *(ptr_u *)&local_680[8] = (void *)sub_143d831e0;
    *(ptr_u *)&local_680[16] = (void *)sub_145955790;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[209] = sub_141c86590(local_680, 0x624f835d, 0);
    sub_1412ec180(162, 1, 0);
    v683 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v680 - 1) << 3)) + 232;
    v684 = *(ptr_u *)v683;
    if (v684 != NULL) {
        v685 = v684->f0x60_64;
        if (v685 != 0) {
            ((fn_t)v685)(((uint64_t)v684 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v684, 104);
    }
    v686 = (struct s_141ef8b50_278 *)sub_144f97130(104);
    if (v686 != NULL) {
        v686->f0x50_64 = (uint64_t)sub_143d831f0;
        v686->f0x58_64 = (uint64_t)sub_145955790;
        v686->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v683 = v686;
    v687 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v680 - 1) << 3)) + 216;
    *(uint32_u *)v687 = *(uint32_u *)v687 | 0x400;
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(49, 1, 0);
    sub_1412ec180(9, 1, 0);
    sub_1412ec180(167, 1, 0);
    *(ptr_u *)local_6a0 = local_ce1;
    *(ptr_u *)&local_6a0[8] = (void *)sub_140c147d0;
    *(ptr_u *)&local_6a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    v688 = (struct s_141c86590_16 *)sub_141c86590(local_6a0, 0x6cacef10, 0);
    v689 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v680 - 1) << 3)) + 232;
    v690 = *(ptr_u *)v689;
    if (v690 != NULL) {
        v691 = v690->f0x60_64;
        if (v691 != 0) {
            ((fn_t)v691)(((uint64_t)v690 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v690, 104);
    }
    v692 = (struct s_141ef8b50_281 *)sub_144f97130(104);
    if (v692 != NULL) {
        v692->f0x50_64 = (uint64_t)sub_143d83200;
        v692->f0x58_64 = (uint64_t)sub_145955790;
        v692->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v689 = v692;
    sub_1412ec180(162, 1, 0);
    v693 = *(uint64_u *)(*(uint64_u *)v592 + ((uint64_t)(*(uint32_u *)v680 - 1) << 3)) + 216;
    *(uint32_u *)v693 = *(uint32_u *)v693 | 0x400;
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(68, 1, 0);
    *(ptr_u *)local_6c0 = local_ce1;
    *(ptr_u *)&local_6c0[8] = (void *)sub_143d83210;
    *(ptr_u *)&local_6c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6c0[24] = (void *)sub_140004380;
    v694 = (struct s_141c86590_16 *)sub_141c86590(local_6c0, 0xf9b7d6b, 0);
    v695 = *(uint32_u *)v680 - 1;
    v696 = *(ptr_u *)(*(uint64_u *)v592 + (v695 << 3));
    v697 = (struct s_141ef8b50_285 *)sub_144f2e340(*(uint64_u *)(v696->f0x80_64 + 32), v696->f0x88_32);
    v698 = v697->f0xf08_16;
    v699 = (void *)v697->f0xf00_64;
    if (v698 != v697->f0xf0a_16) {
        v700 = v698;
        v701 = v699;
    } else {
        v701 = (void *)sub_144d9c140(8, ((uint64_t)v698 << 3) + 32);
        if (v698 != 0) {
            memcpy(v701, v699, (uint32_t)v698 << 3);
        }
        if (v699 != NULL) {
            sub_144d9c130(v699);
        }
        v702 = *(ptr_u *)&local_ce1[1];
        v697->f0xf0a_16 = v698 + 4;
        v697->f0xf00_64 = (uint64_t)v701;
        v700 = v697->f0xf08_16;
        v695 = *(uint32_u *)v702 - 1;
    }
    v703 = *(uint64_u *)&local_ce1[33];
    v697->f0xf08_16 = v700 + 1;
    *(uint64_u *)(v701 + ((uint64_t)(uint16_t)v700 << 3)) = v703;
    v704 = *(ptr_u *)&local_ce1[9];
    v696->f0xf6_8 = 1;
    v705 = *(ptr_u *)&local_ce1[1];
    v706 = *(uint64_u *)(*(uint64_u *)v704 + (v695 << 3)) + 232;
    v707 = *(ptr_u *)v706;
    if (v707 != NULL) {
        v708 = v707->f0x60_64;
        if (v708 != 0) {
            ((fn_t)v708)(((uint64_t)v707 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v707, 104);
    }
    v709 = (struct s_141ef8b50_287 *)sub_144f97130(104);
    if (v709 != NULL) {
        v709->f0x50_64 = (uint64_t)sub_143d83220;
        v709->f0x58_64 = (uint64_t)sub_145955790;
        v709->f0x60_64 = (uint64_t)sub_140004380;
    }
    v710 = *(ptr_u *)&local_ce1[9];
    *(ptr_u *)v706 = v709;
    v711 = *(uint64_u *)(*(uint64_u *)v710 + ((uint64_t)(*(uint32_u *)v705 - 1) << 3)) + 216;
    *(uint32_u *)v711 = *(uint32_u *)v711 | 0x400;
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(68, 1, 0);
    *(ptr_u *)local_6e0 = local_ce1;
    *(ptr_u *)&local_6e0[8] = (void *)sub_143d83230;
    *(ptr_u *)&local_6e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[225] = sub_141c86590(local_6e0, 0xa23cd90d, 0);
    v712 = *(uint64_u *)(*(uint64_u *)v710 + ((uint64_t)(*(uint32_u *)v705 - 1) << 3)) + 232;
    v713 = *(ptr_u *)v712;
    if (v713 != NULL) {
        v714 = v713->f0x60_64;
        if (v714 != 0) {
            ((fn_t)v714)(((uint64_t)v713 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v713, 104);
    }
    v715 = (struct s_141ef8b50_290 *)sub_144f97130(104);
    if (v715 != NULL) {
        v715->f0x50_64 = (uint64_t)sub_143d83240;
        v715->f0x58_64 = (uint64_t)sub_145955790;
        v715->f0x60_64 = (uint64_t)sub_140004380;
    }
    v716 = *(ptr_u *)&local_ce1[9];
    *(ptr_u *)v712 = v715;
    v717 = *(uint32_u *)v705;
    v718 = *(ptr_u *)(*(uint64_u *)v716 + ((uint64_t)(v717 - 1) << 3));
    v718->f0xd8_32 = v718->f0xd8_32 | 0x8000;
    v719 = (struct s_141ef8b50_293 *)sub_144f2e340(*(uint64_u *)(v718->f0x80_64 + 32), v718->f0x88_32);
    v720 = v719->f0xf08_16;
    v721 = (void *)v719->f0xf00_64;
    if (v720 != v719->f0xf0a_16) {
        v722 = v720;
        v723 = v721;
        v724 = v717;
    } else {
        v723 = (void *)sub_144d9c140(8, ((uint64_t)v720 << 3) + 32);
        if (v720 != 0) {
            memcpy(v723, v721, (uint32_t)v720 << 3);
        }
        if (v721 != NULL) {
            sub_144d9c130(v721);
        }
        v725 = *(ptr_u *)&local_ce1[1];
        v719->f0xf0a_16 = v720 + 4;
        v719->f0xf00_64 = (uint64_t)v723;
        v722 = v719->f0xf08_16;
        v724 = *(uint32_u *)v725;
    }
    v726 = *(uint64_u *)&local_ce1[185];
    v719->f0xf08_16 = v722 + 1;
    v727 = *(ptr_u *)&local_ce1[17];
    *(uint64_u *)(v723 + ((uint64_t)(uint16_t)v722 << 3)) = v726;
    v718->f0xf6_8 = 1;
    v727->f0x82c_32 = v724;
    v728 = (struct s_1421c25a0_16 *)sub_1421c25a0(v727, 1, 0x9c9c1a97);
    v729 = v727->f0x3c_32;
    *(ptr_u *)&local_ce1[49] = v728;
    v730 = v729 - 1;
    v731 = *(ptr_u *)(v727->f0x40_64 + (v730 << 3));
    v732 = (struct s_141ef8b50_296 *)sub_144f2e340(*(uint64_u *)(v731->f0x80_64 + 32), v731->f0x88_32);
    v733 = v732->f0xf08_16;
    v734 = (void *)v732->f0xf00_64;
    if (v733 != v732->f0xf0a_16) {
        v735 = v733;
        v736 = v734;
    } else {
        v736 = (void *)sub_144d9c140(8, ((uint64_t)v733 << 3) + 32);
        if (v733 != 0) {
            memcpy(v736, v734, (uint32_t)v733 << 3);
        }
        if (v734 != NULL) {
            sub_144d9c130(v734);
        }
        v737 = *(ptr_u *)&local_ce1[1];
        v732->f0xf0a_16 = v733 + 4;
        v732->f0xf00_64 = (uint64_t)v736;
        v735 = v732->f0xf08_16;
        v730 = *(uint32_u *)v737 - 1;
    }
    v738 = *(uint64_u *)&local_ce1[105];
    v732->f0xf08_16 = v735 + 1;
    *(uint64_u *)(v736 + ((uint64_t)(uint16_t)v735 << 3)) = v738;
    v739 = *(ptr_u *)&local_ce1[9];
    v731->f0xf6_8 = 1;
    v740 = *(ptr_u *)(*(uint64_u *)v739 + (v730 << 3));
    v741 = (struct s_141ef8b50_299 *)sub_144f2e340(*(uint64_u *)(v740->f0x80_64 + 32), v740->f0x88_32);
    v742 = v741->f0xf08_16;
    v743 = (void *)v741->f0xf00_64;
    if (v742 != v741->f0xf0a_16) {
        v744 = v742;
        v745 = v743;
    } else {
        v745 = (void *)sub_144d9c140(8, ((uint64_t)v742 << 3) + 32);
        if (v742 != 0) {
            memcpy(v745, v743, (uint32_t)v742 << 3);
        }
        if (v743 != NULL) {
            sub_144d9c130(v743);
        }
        v746 = *(ptr_u *)&local_ce1[1];
        v741->f0xf0a_16 = v742 + 4;
        v741->f0xf00_64 = (uint64_t)v745;
        v744 = v741->f0xf08_16;
        v730 = *(uint32_u *)v746 - 1;
    }
    v747 = *(uint64_u *)&local_ce1[209];
    v741->f0xf08_16 = v744 + 1;
    *(uint64_u *)(v745 + ((uint64_t)(uint16_t)v744 << 3)) = v747;
    v748 = *(ptr_u *)&local_ce1[9];
    v740->f0xf6_8 = 1;
    v749 = *(ptr_u *)(*(uint64_u *)v748 + (v730 << 3));
    v750 = (struct s_141ef8b50_302 *)sub_144f2e340(*(uint64_u *)(v749->f0x80_64 + 32), v749->f0x88_32);
    v751 = v750->f0xf08_16;
    v752 = (void *)v750->f0xf00_64;
    if (v751 != v750->f0xf0a_16) {
        v753 = v751;
        v754 = v752;
    } else {
        v754 = (void *)sub_144d9c140(8, ((uint64_t)v751 << 3) + 32);
        if (v751 != 0) {
            memcpy(v754, v752, (uint32_t)v751 << 3);
        }
        if (v752 != NULL) {
            sub_144d9c130(v752);
        }
        v755 = *(ptr_u *)&local_ce1[1];
        v750->f0xf0a_16 = v751 + 4;
        v750->f0xf00_64 = (uint64_t)v754;
        v753 = v750->f0xf08_16;
        v730 = *(uint32_u *)v755 - 1;
    }
    v756 = *(ptr_u *)&local_ce1[9];
    v750->f0xf08_16 = v753 + 1;
    *(ptr_u *)(v754 + ((uint64_t)(uint16_t)v753 << 3)) = v688;
    v749->f0xf6_8 = 1;
    v757 = *(ptr_u *)(*(uint64_u *)v756 + (v730 << 3));
    v758 = (struct s_141ef8b50_305 *)sub_144f2e340(*(uint64_u *)(v757->f0x80_64 + 32), v757->f0x88_32);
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
        v763 = *(ptr_u *)&local_ce1[1];
        v758->f0xf0a_16 = v759 + 4;
        v758->f0xf00_64 = (uint64_t)v762;
        v761 = v758->f0xf08_16;
        v730 = *(uint32_u *)v763 - 1;
    }
    v758->f0xf08_16 = v761 + 1;
    *(ptr_u *)(v762 + ((uint64_t)(uint16_t)v761 << 3)) = v694;
    v757->f0xf6_8 = 1;
    v764 = *(ptr_u *)&local_ce1[9];
    v765 = *(ptr_u *)(*(uint64_u *)v764 + (v730 << 3));
    v766 = (struct s_141ef8b50_308 *)sub_144f2e340(*(uint64_u *)(v765->f0x80_64 + 32), v765->f0x88_32);
    v767 = v766->f0xf08_16;
    v768 = (void *)v766->f0xf00_64;
    if (v767 != v766->f0xf0a_16) {
        v769 = v767;
        v770 = v768;
    } else {
        v770 = (void *)sub_144d9c140(8, ((uint64_t)v767 << 3) + 32);
        if (v767 != 0) {
            memcpy(v770, v768, (uint32_t)v767 << 3);
        }
        if (v768 != NULL) {
            sub_144d9c130(v768);
        }
        v771 = *(ptr_u *)&local_ce1[1];
        v766->f0xf0a_16 = v767 + 4;
        v766->f0xf00_64 = (uint64_t)v770;
        v769 = v766->f0xf08_16;
        v730 = *(uint32_u *)v771 - 1;
    }
    v772 = *(uint64_u *)&local_ce1[217];
    v766->f0xf08_16 = v769 + 1;
    *(uint64_u *)(v770 + ((uint64_t)(uint16_t)v769 << 3)) = v772;
    v765->f0xf6_8 = 1;
    v773 = *(ptr_u *)(*(uint64_u *)v764 + (v730 << 3));
    v774 = (struct s_141ef8b50_311 *)sub_144f2e340(*(uint64_u *)(v773->f0x80_64 + 32), v773->f0x88_32);
    v775 = v774->f0xf08_16;
    v776 = (void *)v774->f0xf00_64;
    if (v775 != v774->f0xf0a_16) {
        v777 = v775;
        v778 = v776;
    } else {
        v778 = (void *)sub_144d9c140(8, ((uint64_t)v775 << 3) + 32);
        if (v775 != 0) {
            memcpy(v778, v776, (uint32_t)v775 << 3);
        }
        if (v776 != NULL) {
            sub_144d9c130(v776);
        }
        v779 = *(ptr_u *)&local_ce1[1];
        v774->f0xf0a_16 = v775 + 4;
        v774->f0xf00_64 = (uint64_t)v778;
        v777 = v774->f0xf08_16;
        v730 = *(uint32_u *)v779 - 1;
    }
    v780 = *(uint64_u *)&local_ce1[145];
    v774->f0xf08_16 = v777 + 1;
    *(uint64_u *)(v778 + ((uint64_t)(uint16_t)v777 << 3)) = v780;
    v773->f0xf6_8 = 1;
    v781 = *(ptr_u *)(*(uint64_u *)v764 + (v730 << 3));
    v782 = (struct s_141ef8b50_314 *)sub_144f2e340(*(uint64_u *)(v781->f0x80_64 + 32), v781->f0x88_32);
    v783 = v782->f0xf08_16;
    v784 = (void *)v782->f0xf00_64;
    if (v783 != v782->f0xf0a_16) {
        v785 = v783;
        v786 = v784;
    } else {
        v786 = (void *)sub_144d9c140(8, ((uint64_t)v783 << 3) + 32);
        if (v783 != 0) {
            memcpy(v786, v784, (uint32_t)v783 << 3);
        }
        if (v784 != NULL) {
            sub_144d9c130(v784);
        }
        v787 = *(ptr_u *)&local_ce1[1];
        v782->f0xf0a_16 = v783 + 4;
        v782->f0xf00_64 = (uint64_t)v786;
        v785 = v782->f0xf08_16;
        v730 = *(uint32_u *)v787 - 1;
    }
    v788 = *(uint64_u *)&local_ce1[169];
    v782->f0xf08_16 = v785 + 1;
    *(uint64_u *)(v786 + ((uint64_t)(uint16_t)v785 << 3)) = v788;
    v781->f0xf6_8 = 1;
    v789 = *(ptr_u *)(*(uint64_u *)v764 + (v730 << 3));
    v790 = (struct s_141ef8b50_317 *)sub_144f2e340(*(uint64_u *)(v789->f0x80_64 + 32), v789->f0x88_32);
    v791 = v790->f0xf08_16;
    v792 = (void *)v790->f0xf00_64;
    if (v791 != v790->f0xf0a_16) {
        v793 = v791;
        v794 = v792;
    } else {
        v794 = (void *)sub_144d9c140(8, ((uint64_t)v791 << 3) + 32);
        if (v791 != 0) {
            memcpy(v794, v792, (uint32_t)v791 << 3);
        }
        if (v792 != NULL) {
            sub_144d9c130(v792);
        }
        v790->f0xf0a_16 = v791 + 4;
        v790->f0xf00_64 = (uint64_t)v794;
        v793 = v790->f0xf08_16;
    }
    v795 = *(uint64_u *)&local_ce1[193];
    v796 = *(ptr_u *)&local_ce1[1];
    v790->f0xf08_16 = v793 + 1;
    *(uint64_u *)(v794 + ((uint64_t)(uint16_t)v793 << 3)) = v795;
    v789->f0xf6_8 = 1;
    *(ptr_u *)local_700 = local_ce1;
    *(ptr_u *)&local_700[8] = (void *)sub_143d83250;
    *(ptr_u *)&local_700[16] = (void *)sub_140004380;
    *(ptr_u *)&local_700[24] = (void *)sub_140004380;
    v797 = (struct s_141c86590_16 *)sub_141c86590(local_700, 0xe173202f, 0);
    v798 = *(uint32_u *)v796;
    *(ptr_u *)&local_ce1[105] = v797;
    v799 = v798 - 1;
    v800 = *(ptr_u *)(*(uint64_u *)v764 + (v799 << 3));
    v801 = (struct s_141ef8b50_320 *)sub_144f2e340(*(uint64_u *)(v800->f0x80_64 + 32), v800->f0x88_32);
    v802 = v801->f0xf08_16;
    v803 = (void *)v801->f0xf00_64;
    if (v802 != v801->f0xf0a_16) {
        v804 = v802;
        v805 = v803;
    } else {
        v805 = (void *)sub_144d9c140(8, ((uint64_t)v802 << 3) + 32);
        if (v802 != 0) {
            memcpy(v805, v803, (uint32_t)v802 << 3);
        }
        if (v803 != NULL) {
            sub_144d9c130(v803);
        }
        v806 = *(ptr_u *)&local_ce1[1];
        v801->f0xf0a_16 = v802 + 4;
        v801->f0xf00_64 = (uint64_t)v805;
        v804 = v801->f0xf08_16;
        v799 = *(uint32_u *)v806 - 1;
    }
    v807 = *(uint64_u *)&local_ce1[25];
    v801->f0xf08_16 = v804 + 1;
    *(uint64_u *)(v805 + ((uint64_t)(uint16_t)v804 << 3)) = v807;
    v800->f0xf6_8 = 1;
    v808 = *(ptr_u *)(*(uint64_u *)v764 + (v799 << 3));
    v809 = (struct s_141ef8b50_323 *)sub_144f2e340(*(uint64_u *)(v808->f0x80_64 + 32), v808->f0x88_32);
    v810 = v809->f0xf08_16;
    v811 = (void *)v809->f0xf00_64;
    if (v810 != v809->f0xf0a_16) {
        v812 = v810;
        v813 = v811;
    } else {
        v813 = (void *)sub_144d9c140(8, ((uint64_t)v810 << 3) + 32);
        if (v810 != 0) {
            memcpy(v813, v811, (uint32_t)v810 << 3);
        }
        if (v811 != NULL) {
            sub_144d9c130(v811);
        }
        v814 = *(ptr_u *)&local_ce1[1];
        v809->f0xf0a_16 = v810 + 4;
        v809->f0xf00_64 = (uint64_t)v813;
        v812 = v809->f0xf08_16;
        v799 = *(uint32_u *)v814 - 1;
    }
    v815 = *(uint64_u *)&local_ce1[73];
    v809->f0xf08_16 = v812 + 1;
    *(uint64_u *)(v813 + ((uint64_t)(uint16_t)v812 << 3)) = v815;
    v808->f0xf6_8 = 1;
    v816 = *(ptr_u *)(*(uint64_u *)v764 + (v799 << 3));
    v817 = (struct s_141ef8b50_326 *)sub_144f2e340(*(uint64_u *)(v816->f0x80_64 + 32), v816->f0x88_32);
    v818 = v817->f0xf08_16;
    v819 = (void *)v817->f0xf00_64;
    if (v818 != v817->f0xf0a_16) {
        v820 = v818;
        v821 = v819;
    } else {
        v821 = (void *)sub_144d9c140(8, ((uint64_t)v818 << 3) + 32);
        if (v818 != 0) {
            memcpy(v821, v819, (uint32_t)v818 << 3);
        }
        if (v819 != NULL) {
            sub_144d9c130(v819);
        }
        v817->f0xf0a_16 = v818 + 4;
        v817->f0xf00_64 = (uint64_t)v821;
        v820 = v817->f0xf08_16;
    }
    v822 = *(uint64_u *)&local_ce1[33];
    v823 = *(ptr_u *)&local_ce1[1];
    v817->f0xf08_16 = v820 + 1;
    *(uint64_u *)(v821 + ((uint64_t)(uint16_t)v820 << 3)) = v822;
    v816->f0xf6_8 = 1;
    sub_1412ec180(16, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(291, 1, 0);
    *(ptr_u *)local_720 = local_ce1;
    *(ptr_u *)&local_720[8] = (void *)sub_140ca3790;
    *(ptr_u *)&local_720[16] = (void *)sub_145955790;
    *(ptr_u *)&local_720[24] = (void *)sub_140004380;
    v824 = (struct s_141c86590_16 *)sub_141c86590(local_720, 0x362b0cf6, 0);
    v825 = *(uint32_u *)v823;
    *(ptr_u *)&local_ce1[169] = v824;
    v826 = v825 - 1;
    v827 = *(ptr_u *)(*(uint64_u *)v764 + (v826 << 3));
    v828 = (struct s_141ef8b50_329 *)sub_144f2e340(*(uint64_u *)(v827->f0x80_64 + 32), v827->f0x88_32);
    v829 = v828->f0xf08_16;
    v830 = (void *)v828->f0xf00_64;
    if (v829 != v828->f0xf0a_16) {
        v831 = v829;
        v832 = v830;
    } else {
        v832 = (void *)sub_144d9c140(8, ((uint64_t)v829 << 3) + 32);
        if (v829 != 0) {
            memcpy(v832, v830, (uint32_t)v829 << 3);
        }
        if (v830 != NULL) {
            sub_144d9c130(v830);
        }
        v833 = *(ptr_u *)&local_ce1[1];
        v828->f0xf0a_16 = v829 + 4;
        v828->f0xf00_64 = (uint64_t)v832;
        v831 = v828->f0xf08_16;
        v826 = *(uint32_u *)v833 - 1;
    }
    v834 = *(uint64_u *)&local_ce1[121];
    v828->f0xf08_16 = v831 + 1;
    *(uint64_u *)(v832 + ((uint64_t)(uint16_t)v831 << 3)) = v834;
    v827->f0xf6_8 = 1;
    v835 = *(ptr_u *)(*(uint64_u *)v764 + (v826 << 3));
    v836 = (struct s_141ef8b50_332 *)sub_144f2e340(*(uint64_u *)(v835->f0x80_64 + 32), v835->f0x88_32);
    v837 = v836->f0xf08_16;
    v838 = (void *)v836->f0xf00_64;
    if (v837 != v836->f0xf0a_16) {
        v839 = v837;
        v840 = v838;
    } else {
        v840 = (void *)sub_144d9c140(8, ((uint64_t)v837 << 3) + 32);
        if (v837 != 0) {
            memcpy(v840, v838, (uint32_t)v837 << 3);
        }
        if (v838 != NULL) {
            sub_144d9c130(v838);
        }
        v841 = *(ptr_u *)&local_ce1[1];
        v836->f0xf0a_16 = v837 + 4;
        v836->f0xf00_64 = (uint64_t)v840;
        v839 = v836->f0xf08_16;
        v826 = *(uint32_u *)v841 - 1;
    }
    v842 = *(uint64_u *)&local_ce1[41];
    v836->f0xf08_16 = v839 + 1;
    *(uint64_u *)(v840 + ((uint64_t)(uint16_t)v839 << 3)) = v842;
    v835->f0xf6_8 = 1;
    v843 = *(ptr_u *)(*(uint64_u *)v764 + (v826 << 3));
    v844 = (struct s_141ef8b50_335 *)sub_144f2e340(*(uint64_u *)(v843->f0x80_64 + 32), v843->f0x88_32);
    v845 = v844->f0xf08_16;
    v846 = (void *)v844->f0xf00_64;
    if (v845 != v844->f0xf0a_16) {
        v847 = v845;
        v848 = v846;
    } else {
        v848 = (void *)sub_144d9c140(8, ((uint64_t)v845 << 3) + 32);
        if (v845 != 0) {
            memcpy(v848, v846, (uint32_t)v845 << 3);
        }
        if (v846 != NULL) {
            sub_144d9c130(v846);
        }
        v844->f0xf0a_16 = v845 + 4;
        v844->f0xf00_64 = (uint64_t)v848;
        v847 = v844->f0xf08_16;
    }
    v849 = *(uint64_u *)&local_ce1[25];
    v850 = *(ptr_u *)&local_ce1[1];
    v844->f0xf08_16 = v847 + 1;
    *(uint64_u *)(v848 + ((uint64_t)(uint16_t)v847 << 3)) = v849;
    v843->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(291, 1, 0);
    *(ptr_u *)local_740 = local_ce1;
    *(ptr_u *)&local_740[8] = (void *)sub_140004870;
    *(ptr_u *)&local_740[16] = (void *)sub_140004380;
    *(ptr_u *)&local_740[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[41] = sub_141c86590(local_740, 0x9417e11b, 0);
    v851 = *(uint64_u *)(*(uint64_u *)v764 + ((uint64_t)(*(uint32_u *)v850 - 1) << 3)) + 232;
    v852 = *(ptr_u *)v851;
    if (v852 != NULL) {
        v853 = v852->f0x60_64;
        if (v853 != 0) {
            ((fn_t)v853)(((uint64_t)v852 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v852, 104);
    }
    v854 = (struct s_141ef8b50_337 *)sub_144f97130(104);
    if (v854 != NULL) {
        v854->f0x50_64 = (uint64_t)sub_140004810;
        v854->f0x58_64 = (uint64_t)sub_145955790;
        v854->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v851 = v854;
    v855 = *(ptr_u *)(*(uint64_u *)v764 + ((uint64_t)(*(uint32_u *)v850 - 1) << 3));
    v856 = (struct s_141ef8b50_340 *)sub_144f2e340(*(uint64_u *)(v855->f0x80_64 + 32), v855->f0x88_32);
    v857 = v856->f0xf08_16;
    v858 = (void *)v856->f0xf00_64;
    if (v857 != v856->f0xf0a_16) {
        v859 = v857;
        v860 = v858;
    } else {
        v860 = (void *)sub_144d9c140(8, ((uint64_t)v857 << 3) + 32);
        if (v857 != 0) {
            memcpy(v860, v858, (uint32_t)v857 << 3);
        }
        if (v858 != NULL) {
            sub_144d9c130(v858);
        }
        v856->f0xf0a_16 = v857 + 4;
        v856->f0xf00_64 = (uint64_t)v860;
        v859 = v856->f0xf08_16;
        v850 = *(ptr_u *)&local_ce1[1];
    }
    v861 = *(uint64_u *)&local_ce1[177];
    v856->f0xf08_16 = v859 + 1;
    *(uint64_u *)(v860 + ((uint64_t)(uint16_t)v859 << 3)) = v861;
    v855->f0xf6_8 = 1;
    *(ptr_u *)local_760 = local_ce1;
    *(ptr_u *)&local_760[8] = (void *)sub_140015960;
    *(ptr_u *)&local_760[16] = (void *)sub_145955790;
    *(ptr_u *)&local_760[24] = (void *)sub_140004380;
    v862 = (struct s_141c86590_16 *)sub_141c86590(local_760, 0x5ac8b4c1, 0);
    v863 = *(uint32_u *)v850;
    *(ptr_u *)&local_ce1[177] = v862;
    v864 = v863 - 1;
    v865 = *(ptr_u *)(*(uint64_u *)v764 + (v864 << 3));
    v866 = (struct s_141ef8b50_343 *)sub_144f2e340(*(uint64_u *)(v865->f0x80_64 + 32), v865->f0x88_32);
    v867 = v866->f0xf08_16;
    v868 = (void *)v866->f0xf00_64;
    if (v867 != v866->f0xf0a_16) {
        v869 = v867;
        v870 = v868;
    } else {
        v870 = (void *)sub_144d9c140(8, ((uint64_t)v867 << 3) + 32);
        if (v867 != 0) {
            memcpy(v870, v868, (uint32_t)v867 << 3);
        }
        if (v868 != NULL) {
            sub_144d9c130(v868);
        }
        v871 = *(ptr_u *)&local_ce1[1];
        v866->f0xf0a_16 = v867 + 4;
        v866->f0xf00_64 = (uint64_t)v870;
        v869 = v866->f0xf08_16;
        v864 = *(uint32_u *)v871 - 1;
    }
    v872 = *(uint64_u *)&local_ce1[89];
    v866->f0xf08_16 = v869 + 1;
    *(uint64_u *)(v870 + ((uint64_t)(uint16_t)v869 << 3)) = v872;
    v865->f0xf6_8 = 1;
    v873 = *(ptr_u *)&local_ce1[1];
    v874 = *(uint64_u *)(*(uint64_u *)v764 + (v864 << 3)) + 232;
    v875 = *(ptr_u *)v874;
    if (v875 != NULL) {
        v876 = v875->f0x60_64;
        if (v876 != 0) {
            ((fn_t)v876)(((uint64_t)v875 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v875, 104);
    }
    v877 = (struct s_141ef8b50_345 *)sub_144f97130(104);
    if (v877 != NULL) {
        v877->f0x50_64 = (uint64_t)sub_143d83260;
        v877->f0x58_64 = (uint64_t)sub_145955790;
        v877->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v874 = v877;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_780 = local_ce1;
    *(ptr_u *)&local_780[8] = (void *)sub_140a83d30;
    *(ptr_u *)&local_780[16] = (void *)sub_145955790;
    *(ptr_u *)&local_780[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[89] = sub_141c86590(local_780, 0xac18631e, 0);
    v878 = *(ptr_u *)(*(uint64_u *)v764 + ((uint64_t)(*(uint32_u *)v873 - 1) << 3));
    v879 = (struct s_141ef8b50_348 *)sub_144f2e340(*(uint64_u *)(v878->f0x80_64 + 32), v878->f0x88_32);
    v880 = v879->f0xf08_16;
    v881 = (void *)v879->f0xf00_64;
    if (v880 != v879->f0xf0a_16) {
        v882 = v880;
        v883 = v881;
    } else {
        v883 = (void *)sub_144d9c140(8, ((uint64_t)v880 << 3) + 32);
        if (v880 != 0) {
            memcpy(v883, v881, (uint32_t)v880 << 3);
        }
        if (v881 != NULL) {
            sub_144d9c130(v881);
        }
        v879->f0xf0a_16 = v880 + 4;
        v879->f0xf00_64 = (uint64_t)v883;
        v882 = v879->f0xf08_16;
        v873 = *(ptr_u *)&local_ce1[1];
    }
    v884 = *(uint64_u *)&local_ce1[25];
    v879->f0xf08_16 = v882 + 1;
    *(uint64_u *)(v883 + ((uint64_t)(uint16_t)v882 << 3)) = v884;
    v878->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_7a0 = local_ce1;
    *(ptr_u *)&local_7a0[8] = (void *)sub_140456ec0;
    *(ptr_u *)&local_7a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7a0[24] = (void *)sub_140004380;
    v885 = (struct s_141c86590_16 *)sub_141c86590(local_7a0, 0x451f87b2, 0);
    v886 = *(uint32_u *)v873 - 1;
    v887 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + (v886 << 3));
    v888 = (struct s_141ef8b50_351 *)sub_144f2e340(*(uint64_u *)(v887->f0x80_64 + 32), v887->f0x88_32);
    v889 = v888->f0xf08_16;
    v890 = (void *)v888->f0xf00_64;
    if (v889 != v888->f0xf0a_16) {
        v891 = v889;
        v892 = v890;
    } else {
        v892 = (void *)sub_144d9c140(8, ((uint64_t)v889 << 3) + 32);
        if (v889 != 0) {
            memcpy(v892, v890, (uint32_t)v889 << 3);
        }
        if (v890 != NULL) {
            sub_144d9c130(v890);
        }
        v893 = *(ptr_u *)&local_ce1[1];
        v888->f0xf0a_16 = v889 + 4;
        v888->f0xf00_64 = (uint64_t)v892;
        v891 = v888->f0xf08_16;
        v886 = *(uint32_u *)v893 - 1;
    }
    v894 = *(uint64_u *)&local_ce1[241];
    v888->f0xf08_16 = v891 + 1;
    *(uint64_u *)(v892 + ((uint64_t)(uint16_t)v891 << 3)) = v894;
    v895 = *(ptr_u *)&local_ce1[9];
    v887->f0xf6_8 = 1;
    v896 = *(ptr_u *)(*(uint64_u *)v895 + (v886 << 3));
    v897 = (struct s_141ef8b50_354 *)sub_144f2e340(*(uint64_u *)(v896->f0x80_64 + 32), v896->f0x88_32);
    v898 = v897->f0xf08_16;
    v899 = (void *)v897->f0xf00_64;
    if (v898 != v897->f0xf0a_16) {
        v900 = v898;
        v901 = v899;
    } else {
        v901 = (void *)sub_144d9c140(8, ((uint64_t)v898 << 3) + 32);
        if (v898 != 0) {
            memcpy(v901, v899, (uint32_t)v898 << 3);
        }
        if (v899 != NULL) {
            sub_144d9c130(v899);
        }
        v897->f0xf0a_16 = v898 + 4;
        v897->f0xf00_64 = (uint64_t)v901;
        v900 = v897->f0xf08_16;
    }
    v902 = *(uint64_u *)&local_ce1[129];
    v903 = *(ptr_u *)&local_ce1[9];
    v897->f0xf08_16 = v900 + 1;
    *(uint64_u *)(v901 + ((uint64_t)(uint16_t)v900 << 3)) = v902;
    v896->f0xf6_8 = 1;
    *(ptr_u *)local_7c0 = local_ce1;
    *(ptr_u *)&local_7c0[8] = (void *)sub_143d83270;
    *(ptr_u *)&local_7c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[121] = sub_141c86590(local_7c0, 0xdaa25741, 0);
    v904 = *(ptr_u *)(*(uint64_u *)v903 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v905 = (struct s_141ef8b50_357 *)sub_144f2e340(*(uint64_u *)(v904->f0x80_64 + 32), v904->f0x88_32);
    v906 = v905->f0xf08_16;
    v907 = (void *)v905->f0xf00_64;
    if (v906 != v905->f0xf0a_16) {
        v908 = v906;
        v909 = v907;
    } else {
        v909 = (void *)sub_144d9c140(8, ((uint64_t)v906 << 3) + 32);
        if (v906 != 0) {
            memcpy(v909, v907, (uint32_t)v906 << 3);
        }
        if (v907 != NULL) {
            sub_144d9c130(v907);
        }
        v905->f0xf0a_16 = v906 + 4;
        v905->f0xf00_64 = (uint64_t)v909;
        v908 = v905->f0xf08_16;
        v903 = *(ptr_u *)&local_ce1[9];
    }
    v905->f0xf08_16 = v908 + 1;
    *(ptr_u *)(v909 + ((uint64_t)(uint16_t)v908 << 3)) = v885;
    v904->f0xf6_8 = 1;
    *(ptr_u *)local_7e0 = local_ce1;
    *(ptr_u *)&local_7e0[8] = (void *)sub_143d83280;
    *(ptr_u *)&local_7e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7e0[24] = (void *)sub_140004380;
    v910 = (struct s_141c86590_16 *)sub_141c86590(local_7e0, 0x68817354, 0);
    v911 = *(ptr_u *)&local_ce1[1];
    *(ptr_u *)&local_ce1[73] = v910;
    v912 = *(uint32_u *)v911 - 1;
    v913 = *(ptr_u *)(*(uint64_u *)v903 + (v912 << 3));
    v914 = (struct s_141ef8b50_360 *)sub_144f2e340(*(uint64_u *)(v913->f0x80_64 + 32), v913->f0x88_32);
    v915 = v914->f0xf08_16;
    v916 = (void *)v914->f0xf00_64;
    if (v915 != v914->f0xf0a_16) {
        v917 = v915;
        v918 = v916;
    } else {
        v918 = (void *)sub_144d9c140(8, ((uint64_t)v915 << 3) + 32);
        if (v915 != 0) {
            memcpy(v918, v916, (uint32_t)v915 << 3);
        }
        if (v916 != NULL) {
            sub_144d9c130(v916);
        }
        v919 = *(ptr_u *)&local_ce1[1];
        v914->f0xf0a_16 = v915 + 4;
        v914->f0xf00_64 = (uint64_t)v918;
        v917 = v914->f0xf08_16;
        v912 = *(uint32_u *)v919 - 1;
    }
    v920 = *(uint64_u *)&local_ce1[33];
    v914->f0xf08_16 = v917 + 1;
    *(uint64_u *)(v918 + ((uint64_t)(uint16_t)v917 << 3)) = v920;
    v921 = *(ptr_u *)&local_ce1[9];
    v913->f0xf6_8 = 1;
    v922 = *(ptr_u *)(*(uint64_u *)v921 + (v912 << 3));
    v923 = (struct s_141ef8b50_363 *)sub_144f2e340(*(uint64_u *)(v922->f0x80_64 + 32), v922->f0x88_32);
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
        v928 = *(ptr_u *)&local_ce1[1];
        v923->f0xf0a_16 = v924 + 4;
        v923->f0xf00_64 = (uint64_t)v927;
        v926 = v923->f0xf08_16;
        v912 = *(uint32_u *)v928 - 1;
    }
    v929 = *(uint64_u *)&local_ce1[25];
    v923->f0xf08_16 = v926 + 1;
    *(uint64_u *)(v927 + ((uint64_t)(uint16_t)v926 << 3)) = v929;
    v930 = *(ptr_u *)&local_ce1[9];
    v922->f0xf6_8 = 1;
    v931 = *(ptr_u *)(*(uint64_u *)v930 + (v912 << 3));
    v932 = (struct s_141ef8b50_366 *)sub_144f2e340(*(uint64_u *)(v931->f0x80_64 + 32), v931->f0x88_32);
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
        v937 = *(ptr_u *)&local_ce1[1];
        v932->f0xf0a_16 = v933 + 4;
        v932->f0xf00_64 = (uint64_t)v936;
        v935 = v932->f0xf08_16;
        v912 = *(uint32_u *)v937 - 1;
    }
    v938 = *(uint64_u *)&local_ce1[41];
    v932->f0xf08_16 = v935 + 1;
    *(uint64_u *)(v936 + ((uint64_t)(uint16_t)v935 << 3)) = v938;
    v939 = *(ptr_u *)&local_ce1[9];
    v931->f0xf6_8 = 1;
    v940 = *(ptr_u *)(*(uint64_u *)v939 + (v912 << 3));
    v941 = (struct s_141ef8b50_369 *)sub_144f2e340(*(uint64_u *)(v940->f0x80_64 + 32), v940->f0x88_32);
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
        v946 = *(ptr_u *)&local_ce1[1];
        v941->f0xf0a_16 = v942 + 4;
        v941->f0xf00_64 = (uint64_t)v945;
        v944 = v941->f0xf08_16;
        v912 = *(uint32_u *)v946 - 1;
    }
    v947 = *(ptr_u *)&local_ce1[9];
    v941->f0xf08_16 = v944 + 1;
    *(ptr_u *)(v945 + ((uint64_t)(uint16_t)v944 << 3)) = v885;
    v940->f0xf6_8 = 1;
    v948 = *(ptr_u *)(*(uint64_u *)v947 + (v912 << 3));
    v949 = (struct s_141ef8b50_372 *)sub_144f2e340(*(uint64_u *)(v948->f0x80_64 + 32), v948->f0x88_32);
    v950 = v949->f0xf08_16;
    v951 = (void *)v949->f0xf00_64;
    if (v950 != v949->f0xf0a_16) {
        v952 = v950;
        v953 = v951;
    } else {
        v953 = (void *)sub_144d9c140(8, ((uint64_t)v950 << 3) + 32);
        if (v950 != 0) {
            memcpy(v953, v951, (uint32_t)v950 << 3);
        }
        if (v951 != NULL) {
            sub_144d9c130(v951);
        }
        v954 = *(ptr_u *)&local_ce1[1];
        v949->f0xf0a_16 = v950 + 4;
        v949->f0xf00_64 = (uint64_t)v953;
        v952 = v949->f0xf08_16;
        v912 = *(uint32_u *)v954 - 1;
    }
    v955 = *(uint64_u *)&local_ce1[81];
    v949->f0xf08_16 = v952 + 1;
    *(uint64_u *)(v953 + ((uint64_t)(uint16_t)v952 << 3)) = v955;
    v948->f0xf6_8 = 1;
    v956 = *(ptr_u *)&local_ce1[9];
    v957 = *(ptr_u *)(*(uint64_u *)v956 + (v912 << 3));
    v958 = (struct s_141ef8b50_375 *)sub_144f2e340(*(uint64_u *)(v957->f0x80_64 + 32), v957->f0x88_32);
    v959 = v958->f0xf08_16;
    v960 = (void *)v958->f0xf00_64;
    if (v959 != v958->f0xf0a_16) {
        v961 = v959;
        v962 = v960;
    } else {
        v962 = (void *)sub_144d9c140(8, ((uint64_t)v959 << 3) + 32);
        if (v959 != 0) {
            memcpy(v962, v960, (uint32_t)v959 << 3);
        }
        if (v960 != NULL) {
            sub_144d9c130(v960);
        }
        v958->f0xf0a_16 = v959 + 4;
        v958->f0xf00_64 = (uint64_t)v962;
        v961 = v958->f0xf08_16;
        v956 = *(ptr_u *)&local_ce1[9];
    }
    v963 = *(uint64_u *)&local_ce1[57];
    v958->f0xf08_16 = v961 + 1;
    *(uint64_u *)(v962 + ((uint64_t)(uint16_t)v961 << 3)) = v963;
    v957->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(22, 0, 0);
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(132, 0, 0);
    sub_1412ec180(154, 0, 0);
    sub_1412ec180(160, 0, 0);
    sub_1412ec180(161, 0, 0);
    sub_1412ec180(213, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(248, 0, 0);
    sub_1412ec180(247, 0, 0);
    sub_1412ec180(274, 0, 0);
    sub_1412ec180(290, 0, 0);
    sub_1412ec180(170, 0, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(5, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(158, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(227, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(293, 1, 0);
    *(ptr_u *)local_800 = local_ce1;
    *(ptr_u *)&local_800[8] = (void *)sub_140634750;
    *(ptr_u *)&local_800[16] = (void *)sub_145955790;
    *(ptr_u *)&local_800[24] = (void *)sub_140004380;
    v964 = (struct s_141c86590_16 *)sub_141c86590(local_800, 0xfb5c59e, 0);
    sub_1412ec180(161, 1, 0);
    *(ptr_u *)local_820 = local_ce1;
    *(ptr_u *)&local_820[8] = (void *)sub_143d83290;
    *(ptr_u *)&local_820[16] = (void *)sub_140004380;
    *(ptr_u *)&local_820[24] = (void *)sub_140004380;
    v965 = (struct s_141c86590_16 *)sub_141c86590(local_820, 0xeecc371f, 0);
    v966 = *(ptr_u *)&local_ce1[1];
    *(ptr_u *)&local_ce1[81] = v965;
    v967 = *(uint32_u *)v966 - 1;
    v968 = *(ptr_u *)(*(uint64_u *)v956 + (v967 << 3));
    v969 = (struct s_141ef8b50_378 *)sub_144f2e340(*(uint64_u *)(v968->f0x80_64 + 32), v968->f0x88_32);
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
        v974 = *(ptr_u *)&local_ce1[1];
        v969->f0xf0a_16 = v970 + 4;
        v969->f0xf00_64 = (uint64_t)v973;
        v972 = v969->f0xf08_16;
        v967 = *(uint32_u *)v974 - 1;
    }
    v975 = *(uint64_u *)&local_ce1[177];
    v969->f0xf08_16 = v972 + 1;
    *(uint64_u *)(v973 + ((uint64_t)(uint16_t)v972 << 3)) = v975;
    v976 = *(ptr_u *)&local_ce1[9];
    v968->f0xf6_8 = 1;
    v977 = *(ptr_u *)(*(uint64_u *)v976 + (v967 << 3));
    v978 = (struct s_141ef8b50_381 *)sub_144f2e340(*(uint64_u *)(v977->f0x80_64 + 32), v977->f0x88_32);
    v979 = v978->f0xf08_16;
    v980 = (void *)v978->f0xf00_64;
    if (v979 != v978->f0xf0a_16) {
        v981 = v979;
        v982 = v980;
    } else {
        v982 = (void *)sub_144d9c140(8, ((uint64_t)v979 << 3) + 32);
        if (v979 != 0) {
            memcpy(v982, v980, (uint32_t)v979 << 3);
        }
        if (v980 != NULL) {
            sub_144d9c130(v980);
        }
        v983 = *(ptr_u *)&local_ce1[1];
        v978->f0xf0a_16 = v979 + 4;
        v978->f0xf00_64 = (uint64_t)v982;
        v981 = v978->f0xf08_16;
        v967 = *(uint32_u *)v983 - 1;
    }
    v984 = *(uint64_u *)&local_ce1[89];
    v978->f0xf08_16 = v981 + 1;
    *(uint64_u *)(v982 + ((uint64_t)(uint16_t)v981 << 3)) = v984;
    v985 = *(ptr_u *)&local_ce1[9];
    v977->f0xf6_8 = 1;
    v986 = *(ptr_u *)(*(uint64_u *)v985 + (v967 << 3));
    v987 = (struct s_141ef8b50_384 *)sub_144f2e340(*(uint64_u *)(v986->f0x80_64 + 32), v986->f0x88_32);
    v988 = v987->f0xf08_16;
    v989 = (void *)v987->f0xf00_64;
    if (v988 != v987->f0xf0a_16) {
        v990 = v988;
        v991 = v989;
    } else {
        v991 = (void *)sub_144d9c140(8, ((uint64_t)v988 << 3) + 32);
        if (v988 != 0) {
            memcpy(v991, v989, (uint32_t)v988 << 3);
        }
        if (v989 != NULL) {
            sub_144d9c130(v989);
        }
        v992 = *(ptr_u *)&local_ce1[1];
        v987->f0xf0a_16 = v988 + 4;
        v987->f0xf00_64 = (uint64_t)v991;
        v990 = v987->f0xf08_16;
        v967 = *(uint32_u *)v992 - 1;
    }
    v993 = *(uint64_u *)&local_ce1[33];
    v987->f0xf08_16 = v990 + 1;
    *(uint64_u *)(v991 + ((uint64_t)(uint16_t)v990 << 3)) = v993;
    v994 = *(ptr_u *)&local_ce1[9];
    v986->f0xf6_8 = 1;
    v995 = *(ptr_u *)(*(uint64_u *)v994 + (v967 << 3));
    v996 = (struct s_141ef8b50_387 *)sub_144f2e340(*(uint64_u *)(v995->f0x80_64 + 32), v995->f0x88_32);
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
        v1001 = *(ptr_u *)&local_ce1[1];
        v996->f0xf0a_16 = v997 + 4;
        v996->f0xf00_64 = (uint64_t)v1000;
        v999 = v996->f0xf08_16;
        v967 = *(uint32_u *)v1001 - 1;
    }
    v1002 = *(uint64_u *)&local_ce1[25];
    v996->f0xf08_16 = v999 + 1;
    *(uint64_u *)(v1000 + ((uint64_t)(uint16_t)v999 << 3)) = v1002;
    v1003 = *(ptr_u *)&local_ce1[9];
    v995->f0xf6_8 = 1;
    v1004 = *(ptr_u *)(*(uint64_u *)v1003 + (v967 << 3));
    v1005 = (struct s_141ef8b50_390 *)sub_144f2e340(*(uint64_u *)(v1004->f0x80_64 + 32), v1004->f0x88_32);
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
        v1010 = *(ptr_u *)&local_ce1[1];
        v1005->f0xf0a_16 = v1006 + 4;
        v1005->f0xf00_64 = (uint64_t)v1009;
        v1008 = v1005->f0xf08_16;
        v967 = *(uint32_u *)v1010 - 1;
    }
    v1011 = *(uint64_u *)&local_ce1[41];
    v1005->f0xf08_16 = v1008 + 1;
    *(uint64_u *)(v1009 + ((uint64_t)(uint16_t)v1008 << 3)) = v1011;
    v1012 = *(ptr_u *)&local_ce1[9];
    v1004->f0xf6_8 = 1;
    v1013 = *(ptr_u *)(*(uint64_u *)v1012 + (v967 << 3));
    v1014 = (struct s_141ef8b50_393 *)sub_144f2e340(*(uint64_u *)(v1013->f0x80_64 + 32), v1013->f0x88_32);
    v1015 = v1014->f0xf08_16;
    v1016 = (void *)v1014->f0xf00_64;
    if (v1015 != v1014->f0xf0a_16) {
        v1017 = v1015;
        v1018 = v1016;
    } else {
        v1018 = (void *)sub_144d9c140(8, ((uint64_t)v1015 << 3) + 32);
        if (v1015 != 0) {
            memcpy(v1018, v1016, (uint32_t)v1015 << 3);
        }
        if (v1016 != NULL) {
            sub_144d9c130(v1016);
        }
        v1019 = *(ptr_u *)&local_ce1[1];
        v1014->f0xf0a_16 = v1015 + 4;
        v1014->f0xf00_64 = (uint64_t)v1018;
        v1017 = v1014->f0xf08_16;
        v967 = *(uint32_u *)v1019 - 1;
    }
    v1020 = *(ptr_u *)&local_ce1[9];
    v1014->f0xf08_16 = v1017 + 1;
    *(ptr_u *)(v1018 + ((uint64_t)(uint16_t)v1017 << 3)) = v885;
    v1013->f0xf6_8 = 1;
    v1021 = *(ptr_u *)(*(uint64_u *)v1020 + (v967 << 3));
    v1022 = (struct s_141ef8b50_396 *)sub_144f2e340(*(uint64_u *)(v1021->f0x80_64 + 32), v1021->f0x88_32);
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
        v1027 = *(ptr_u *)&local_ce1[1];
        v1022->f0xf0a_16 = v1023 + 4;
        v1022->f0xf00_64 = (uint64_t)v1026;
        v1025 = v1022->f0xf08_16;
        v1020 = *(ptr_u *)&local_ce1[9];
        v967 = *(uint32_u *)v1027 - 1;
    }
    v1028 = *(uint64_u *)&local_ce1[97];
    v1022->f0xf08_16 = v1025 + 1;
    *(uint64_u *)(v1026 + ((uint64_t)(uint16_t)v1025 << 3)) = v1028;
    v1021->f0xf6_8 = 1;
    v1029 = *(ptr_u *)(*(uint64_u *)v1020 + (v967 << 3));
    v1030 = (struct s_141ef8b50_399 *)sub_144f2e340(*(uint64_u *)(v1029->f0x80_64 + 32), v1029->f0x88_32);
    v1031 = v1030->f0xf08_16;
    v1032 = (void *)v1030->f0xf00_64;
    if (v1031 != v1030->f0xf0a_16) {
        v1033 = v1031;
        v1034 = v1032;
    } else {
        v1034 = (void *)sub_144d9c140(8, ((uint64_t)v1031 << 3) + 32);
        if (v1031 != 0) {
            memcpy(v1034, v1032, (uint32_t)v1031 << 3);
        }
        if (v1032 != NULL) {
            sub_144d9c130(v1032);
        }
        v1035 = *(ptr_u *)&local_ce1[1];
        v1030->f0xf0a_16 = v1031 + 4;
        v1030->f0xf00_64 = (uint64_t)v1034;
        v1033 = v1030->f0xf08_16;
        v1020 = *(ptr_u *)&local_ce1[9];
        v967 = *(uint32_u *)v1035 - 1;
    }
    v1036 = *(uint64_u *)&local_ce1[73];
    v1030->f0xf08_16 = v1033 + 1;
    *(uint64_u *)(v1034 + ((uint64_t)(uint16_t)v1033 << 3)) = v1036;
    v1029->f0xf6_8 = 1;
    v1037 = *(ptr_u *)(*(uint64_u *)v1020 + (v967 << 3));
    v1038 = (struct s_141ef8b50_402 *)sub_144f2e340(*(uint64_u *)(v1037->f0x80_64 + 32), v1037->f0x88_32);
    v1039 = v1038->f0xf08_16;
    v1040 = (void *)v1038->f0xf00_64;
    if (v1039 != v1038->f0xf0a_16) {
        v1041 = v1039;
        v1042 = v1040;
    } else {
        v1042 = (void *)sub_144d9c140(8, ((uint64_t)v1039 << 3) + 32);
        if (v1039 != 0) {
            memcpy(v1042, v1040, (uint32_t)v1039 << 3);
        }
        if (v1040 != NULL) {
            sub_144d9c130(v1040);
        }
        v1038->f0xf0a_16 = v1039 + 4;
        v1038->f0xf00_64 = (uint64_t)v1042;
        v1041 = v1038->f0xf08_16;
        v1020 = *(ptr_u *)&local_ce1[9];
    }
    v1038->f0xf08_16 = v1041 + 1;
    *(ptr_u *)(v1042 + ((uint64_t)(uint16_t)v1041 << 3)) = v964;
    v1037->f0xf6_8 = 1;
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(160, 0, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(30, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(109, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(161, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(208, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(314, 1, 0);
    sub_1412ec180(325, 1, 0);
    *(ptr_u *)local_840 = local_ce1;
    *(ptr_u *)&local_840[8] = (void *)sub_141518420;
    *(ptr_u *)&local_840[16] = (void *)sub_145955790;
    *(ptr_u *)&local_840[24] = (void *)sub_140004380;
    v1043 = (struct s_141c86590_16 *)sub_141c86590(local_840, 0x9edd8be7, 0);
    v1044 = *(ptr_u *)&local_ce1[1];
    *(ptr_u *)&local_ce1[97] = v1043;
    v1045 = *(ptr_u *)(*(uint64_u *)v1020 + ((uint64_t)(*(uint32_u *)v1044 - 1) << 3));
    v1046 = (struct s_141ef8b50_405 *)sub_144f2e340(*(uint64_u *)(v1045->f0x80_64 + 32), v1045->f0x88_32);
    v1047 = v1046->f0xf08_16;
    v1048 = (void *)v1046->f0xf00_64;
    if (v1047 != v1046->f0xf0a_16) {
        v1049 = v1047;
        v1050 = v1048;
    } else {
        v1050 = (void *)sub_144d9c140(8, ((uint64_t)v1047 << 3) + 32);
        if (v1047 != 0) {
            memcpy(v1050, v1048, (uint32_t)v1047 << 3);
        }
        if (v1048 != NULL) {
            sub_144d9c130(v1048);
        }
        v1046->f0xf0a_16 = v1047 + 4;
        v1046->f0xf00_64 = (uint64_t)v1050;
        v1049 = v1046->f0xf08_16;
        v1044 = *(ptr_u *)&local_ce1[1];
    }
    v1051 = *(uint64_u *)&local_ce1[81];
    v1046->f0xf08_16 = v1049 + 1;
    *(uint64_u *)(v1050 + ((uint64_t)(uint16_t)v1049 << 3)) = v1051;
    v1045->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(49, 1, 0);
    sub_1412ec180(30, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(298, 1, 0);
    *(ptr_u *)local_860 = local_ce1;
    *(ptr_u *)&local_860[8] = (void *)sub_14049b940;
    *(ptr_u *)&local_860[16] = (void *)sub_145955790;
    *(ptr_u *)&local_860[24] = (void *)sub_140004380;
    v1052 = (struct s_141c86590_16 *)sub_141c86590(local_860, 0x87df2dfd, 0);
    v1053 = *(uint32_u *)v1044;
    *(ptr_u *)&local_ce1[89] = v1052;
    v1054 = v1053 - 1;
    v1055 = *(ptr_u *)(*(uint64_u *)v1020 + (v1054 << 3));
    v1056 = (struct s_141ef8b50_408 *)sub_144f2e340(*(uint64_u *)(v1055->f0x80_64 + 32), v1055->f0x88_32);
    v1057 = v1056->f0xf08_16;
    v1058 = (void *)v1056->f0xf00_64;
    if (v1057 != v1056->f0xf0a_16) {
        v1059 = v1057;
        v1060 = v1058;
    } else {
        v1060 = (void *)sub_144d9c140(8, ((uint64_t)v1057 << 3) + 32);
        if (v1057 != 0) {
            memcpy(v1060, v1058, (uint32_t)v1057 << 3);
        }
        if (v1058 != NULL) {
            sub_144d9c130(v1058);
        }
        v1061 = *(ptr_u *)&local_ce1[1];
        v1056->f0xf0a_16 = v1057 + 4;
        v1056->f0xf00_64 = (uint64_t)v1060;
        v1059 = v1056->f0xf08_16;
        v1054 = *(uint32_u *)v1061 - 1;
    }
    v1062 = *(uint64_u *)&local_ce1[97];
    v1056->f0xf08_16 = v1059 + 1;
    *(uint64_u *)(v1060 + ((uint64_t)(uint16_t)v1059 << 3)) = v1062;
    v1055->f0xf6_8 = 1;
    v1063 = *(ptr_u *)(*(uint64_u *)v1020 + (v1054 << 3));
    v1064 = (struct s_141ef8b50_411 *)sub_144f2e340(*(uint64_u *)(v1063->f0x80_64 + 32), v1063->f0x88_32);
    v1065 = v1064->f0xf08_16;
    v1066 = (void *)v1064->f0xf00_64;
    if (v1065 != v1064->f0xf0a_16) {
        v1067 = v1065;
        v1068 = v1066;
    } else {
        v1068 = (void *)sub_144d9c140(8, ((uint64_t)v1065 << 3) + 32);
        if (v1065 != 0) {
            memcpy(v1068, v1066, (uint32_t)v1065 << 3);
        }
        if (v1066 != NULL) {
            sub_144d9c130(v1066);
        }
        v1069 = *(ptr_u *)&local_ce1[1];
        v1064->f0xf0a_16 = v1065 + 4;
        v1064->f0xf00_64 = (uint64_t)v1068;
        v1067 = v1064->f0xf08_16;
        v1054 = *(uint32_u *)v1069 - 1;
    }
    v1070 = *(uint64_u *)&local_ce1[137];
    v1064->f0xf08_16 = v1067 + 1;
    *(uint64_u *)(v1068 + ((uint64_t)(uint16_t)v1067 << 3)) = v1070;
    v1063->f0xf6_8 = 1;
    v1071 = *(ptr_u *)(*(uint64_u *)v1020 + (v1054 << 3));
    v1072 = (struct s_141ef8b50_414 *)sub_144f2e340(*(uint64_u *)(v1071->f0x80_64 + 32), v1071->f0x88_32);
    v1073 = v1072->f0xf08_16;
    v1074 = (void *)v1072->f0xf00_64;
    if (v1073 != v1072->f0xf0a_16) {
        v1075 = v1073;
        v1076 = v1074;
    } else {
        v1076 = (void *)sub_144d9c140(8, ((uint64_t)v1073 << 3) + 32);
        if (v1073 != 0) {
            memcpy(v1076, v1074, (uint32_t)v1073 << 3);
        }
        if (v1074 != NULL) {
            sub_144d9c130(v1074);
        }
        v1077 = *(ptr_u *)&local_ce1[1];
        v1072->f0xf0a_16 = v1073 + 4;
        v1072->f0xf00_64 = (uint64_t)v1076;
        v1075 = v1072->f0xf08_16;
        v1054 = *(uint32_u *)v1077 - 1;
    }
    v1078 = *(uint64_u *)&local_ce1[169];
    v1072->f0xf08_16 = v1075 + 1;
    *(uint64_u *)(v1076 + ((uint64_t)(uint16_t)v1075 << 3)) = v1078;
    v1071->f0xf6_8 = 1;
    v1079 = *(ptr_u *)(*(uint64_u *)v1020 + (v1054 << 3));
    v1080 = (struct s_141ef8b50_417 *)sub_144f2e340(*(uint64_u *)(v1079->f0x80_64 + 32), v1079->f0x88_32);
    v1081 = v1080->f0xf08_16;
    v1082 = (void *)v1080->f0xf00_64;
    if (v1081 != v1080->f0xf0a_16) {
        v1083 = v1081;
        v1084 = v1082;
    } else {
        v1084 = (void *)sub_144d9c140(8, ((uint64_t)v1081 << 3) + 32);
        if (v1081 != 0) {
            memcpy(v1084, v1082, (uint32_t)v1081 << 3);
        }
        if (v1082 != NULL) {
            sub_144d9c130(v1082);
        }
        v1085 = *(ptr_u *)&local_ce1[1];
        v1080->f0xf0a_16 = v1081 + 4;
        v1080->f0xf00_64 = (uint64_t)v1084;
        v1083 = v1080->f0xf08_16;
        v1054 = *(uint32_u *)v1085 - 1;
    }
    v1086 = *(uint64_u *)&local_ce1[41];
    v1080->f0xf08_16 = v1083 + 1;
    *(uint64_u *)(v1084 + ((uint64_t)(uint16_t)v1083 << 3)) = v1086;
    v1079->f0xf6_8 = 1;
    v1087 = *(ptr_u *)(*(uint64_u *)v1020 + (v1054 << 3));
    v1088 = (struct s_141ef8b50_420 *)sub_144f2e340(*(uint64_u *)(v1087->f0x80_64 + 32), v1087->f0x88_32);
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
        v1088->f0xf0a_16 = v1089 + 4;
        v1088->f0xf00_64 = (uint64_t)v1092;
        v1091 = v1088->f0xf08_16;
    }
    v1093 = *(uint64_u *)&local_ce1[105];
    v1094 = *(ptr_u *)&local_ce1[1];
    v1088->f0xf08_16 = v1091 + 1;
    *(uint64_u *)(v1092 + ((uint64_t)(uint16_t)v1091 << 3)) = v1093;
    v1087->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    *(ptr_u *)local_880 = local_ce1;
    *(ptr_u *)&local_880[8] = (void *)sub_14080b820;
    *(ptr_u *)&local_880[16] = (void *)sub_145955790;
    *(ptr_u *)&local_880[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[137] = sub_141c86590(local_880, 0x4bbef3cd, 0);
    v1095 = *(ptr_u *)(*(uint64_u *)v1020 + ((uint64_t)(*(uint32_u *)v1094 - 1) << 3));
    v1096 = (struct s_141ef8b50_423 *)sub_144f2e340(*(uint64_u *)(v1095->f0x80_64 + 32), v1095->f0x88_32);
    v1097 = v1096->f0xf08_16;
    v1098 = (void *)v1096->f0xf00_64;
    if (v1097 != v1096->f0xf0a_16) {
        v1099 = v1097;
        v1100 = v1098;
    } else {
        v1100 = (void *)sub_144d9c140(8, ((uint64_t)v1097 << 3) + 32);
        if (v1097 != 0) {
            memcpy(v1100, v1098, (uint32_t)v1097 << 3);
        }
        if (v1098 != NULL) {
            sub_144d9c130(v1098);
        }
        v1096->f0xf0a_16 = v1097 + 4;
        v1096->f0xf00_64 = (uint64_t)v1100;
        v1099 = v1096->f0xf08_16;
        v1094 = *(ptr_u *)&local_ce1[1];
    }
    v1101 = *(uint64_u *)&local_ce1[65];
    v1096->f0xf08_16 = v1099 + 1;
    *(uint64_u *)(v1100 + ((uint64_t)(uint16_t)v1099 << 3)) = v1101;
    v1095->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(30, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(298, 1, 0);
    *(ptr_u *)local_8a0 = local_ce1;
    *(ptr_u *)&local_8a0[8] = (void *)sub_140fd5500;
    *(ptr_u *)&local_8a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8a0[24] = (void *)sub_140004380;
    v1102 = (struct s_141c86590_16 *)sub_141c86590(local_8a0, 0x51485666, 0);
    v1103 = *(ptr_u *)(*(uint64_u *)v1020 + ((uint64_t)(*(uint32_u *)v1094 - 1) << 3));
    v1104 = (struct s_141ef8b50_426 *)sub_144f2e340(*(uint64_u *)(v1103->f0x80_64 + 32), v1103->f0x88_32);
    v1105 = v1104->f0xf08_16;
    v1106 = (void *)v1104->f0xf00_64;
    if (v1105 != v1104->f0xf0a_16) {
        v1107 = v1105;
        v1108 = v1106;
    } else {
        v1108 = (void *)sub_144d9c140(8, ((uint64_t)v1105 << 3) + 32);
        if (v1105 != 0) {
            memcpy(v1108, v1106, (uint32_t)v1105 << 3);
        }
        if (v1106 != NULL) {
            sub_144d9c130(v1106);
        }
        v1104->f0xf0a_16 = v1105 + 4;
        v1104->f0xf00_64 = (uint64_t)v1108;
        v1107 = v1104->f0xf08_16;
    }
    v1109 = *(uint64_u *)&local_ce1[49];
    v1104->f0xf08_16 = v1107 + 1;
    *(uint64_u *)(v1108 + ((uint64_t)(uint16_t)v1107 << 3)) = v1109;
    v1103->f0xf6_8 = 1;
    sub_1412ec180(47, 0, 0);
    v1110 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)local_8c0 = local_ce1;
    *(ptr_u *)&local_8c0[8] = (void *)sub_143d832a0;
    *(ptr_u *)&local_8c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8c0[24] = (void *)sub_140004380;
    v1111 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_8c0, (void *)v1110 + 2608, 0x74e291a5);
    v1112 = *(ptr_u *)(v1110->f0x40_64 + ((uint64_t)(v1110->f0x3c_32 - 1) << 3));
    v1113 = (struct s_141ef8b50_429 *)sub_144f2e340(*(uint64_u *)(v1112->f0x80_64 + 32), v1112->f0x88_32);
    v1114 = v1113->f0xf08_16;
    v1115 = (void *)v1113->f0xf00_64;
    if (v1114 != v1113->f0xf0a_16) {
        v1116 = v1114;
        v1117 = v1115;
    } else {
        v1117 = (void *)sub_144d9c140(8, ((uint64_t)v1114 << 3) + 32);
        if (v1114 != 0) {
            memcpy(v1117, v1115, (uint32_t)v1114 << 3);
        }
        if (v1115 != NULL) {
            sub_144d9c130(v1115);
        }
        v1113->f0xf0a_16 = v1114 + 4;
        v1113->f0xf00_64 = (uint64_t)v1117;
        v1116 = v1113->f0xf08_16;
    }
    v1113->f0xf08_16 = v1116 + 1;
    *(ptr_u *)(v1117 + ((uint64_t)(uint16_t)v1116 << 3)) = v1102;
    v1112->f0xf6_8 = 1;
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(9, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    sub_1412ec180(167, 1, 0);
    *(ptr_u *)local_8e0 = local_ce1;
    *(ptr_u *)&local_8e0[8] = (void *)sub_140938290;
    *(ptr_u *)&local_8e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8e0[24] = (void *)sub_140004380;
    v1118 = (struct s_141c86590_16 *)sub_141c86590(local_8e0, 0x4840d234, 0);
    v1119 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v1120 = (struct s_141ef8b50_432 *)sub_144f2e340(*(uint64_u *)(v1119->f0x80_64 + 32), v1119->f0x88_32);
    v1121 = v1120->f0xf08_16;
    v1122 = (void *)v1120->f0xf00_64;
    if (v1121 != v1120->f0xf0a_16) {
        v1123 = v1121;
        v1124 = v1122;
    } else {
        v1124 = (void *)sub_144d9c140(8, ((uint64_t)v1121 << 3) + 32);
        if (v1121 != 0) {
            memcpy(v1124, v1122, (uint32_t)v1121 << 3);
        }
        if (v1122 != NULL) {
            sub_144d9c130(v1122);
        }
        v1120->f0xf0a_16 = v1121 + 4;
        v1120->f0xf00_64 = (uint64_t)v1124;
        v1123 = v1120->f0xf08_16;
    }
    v1120->f0xf08_16 = v1123 + 1;
    *(ptr_u *)(v1124 + ((uint64_t)(uint16_t)v1123 << 3)) = v1111;
    v1119->f0xf6_8 = 1;
    sub_1412ec180(47, 0, 0);
    *(ptr_u *)local_900 = local_ce1;
    *(ptr_u *)&local_900[8] = (void *)sub_140a96460;
    *(ptr_u *)&local_900[16] = (void *)sub_145955790;
    *(ptr_u *)&local_900[24] = (void *)sub_140004380;
    v1125 = (struct s_141c86590_16 *)sub_141c86590(local_900, 0x347be64, 0);
    v1126 = *(ptr_u *)&local_ce1[1];
    v1127 = *(ptr_u *)&local_ce1[9];
    *(ptr_u *)&local_ce1[105] = v1125;
    v1128 = *(uint64_u *)(*(uint64_u *)v1127 + ((uint64_t)(*(uint32_u *)v1126 - 1) << 3)) + 232;
    v1129 = *(ptr_u *)v1128;
    if (v1129 != NULL) {
        v1130 = v1129->f0x60_64;
        if (v1130 != 0) {
            ((fn_t)v1130)(((uint64_t)v1129 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1129, 104);
    }
    v1131 = (struct s_141ef8b50_434 *)sub_144f97130(104);
    if (v1131 != NULL) {
        v1131->f0x50_64 = (uint64_t)sub_143d832b0;
        v1131->f0x58_64 = (uint64_t)sub_145955790;
        v1131->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1128 = v1131;
    *(ptr_u *)local_920 = local_ce1;
    *(ptr_u *)&local_920[8] = (void *)sub_143d832c0;
    *(ptr_u *)&local_920[16] = (void *)sub_145955790;
    *(ptr_u *)&local_920[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[65] = sub_141c86590(local_920, 0x10bc7bf7, 0);
    v1132 = *(ptr_u *)(*(uint64_u *)v1127 + ((uint64_t)(*(uint32_u *)v1126 - 1) << 3));
    v1133 = (struct s_141ef8b50_437 *)sub_144f2e340(*(uint64_u *)(v1132->f0x80_64 + 32), v1132->f0x88_32);
    v1134 = v1133->f0xf08_16;
    v1135 = (void *)v1133->f0xf00_64;
    if (v1134 != v1133->f0xf0a_16) {
        v1136 = v1134;
        v1137 = v1135;
    } else {
        v1137 = (void *)sub_144d9c140(8, ((uint64_t)v1134 << 3) + 32);
        if (v1134 != 0) {
            memcpy(v1137, v1135, (uint32_t)v1134 << 3);
        }
        if (v1135 != NULL) {
            sub_144d9c130(v1135);
        }
        v1133->f0xf0a_16 = v1134 + 4;
        v1133->f0xf00_64 = (uint64_t)v1137;
        v1136 = v1133->f0xf08_16;
    }
    v1138 = *(uint64_u *)&local_ce1[113];
    v1133->f0xf08_16 = v1136 + 1;
    *(uint64_u *)(v1137 + ((uint64_t)(uint16_t)v1136 << 3)) = v1138;
    v1132->f0xf6_8 = 1;
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(195, 1, 0);
    *(ptr_u *)local_940 = local_ce1;
    *(ptr_u *)&local_940[8] = (void *)sub_1401db660;
    *(ptr_u *)&local_940[16] = (void *)sub_145955790;
    *(ptr_u *)&local_940[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[41] = sub_141c86590(local_940, 0xb9955c1a, 0);
    sub_1412ec180(15, 0, 0);
    *(ptr_u *)local_960 = local_ce1;
    *(ptr_u *)&local_960[8] = (void *)sub_143d832f0;
    *(ptr_u *)&local_960[16] = (void *)sub_140004380;
    *(ptr_u *)&local_960[24] = (void *)sub_140004380;
    v1139 = (struct s_141c86590_16 *)sub_141c86590(local_960, 0x7673989b, 0);
    v1140 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v1141 = (struct s_141ef8b50_440 *)sub_144f2e340(*(uint64_u *)(v1140->f0x80_64 + 32), v1140->f0x88_32);
    v1142 = v1141->f0xf08_16;
    v1143 = (void *)v1141->f0xf00_64;
    if (v1142 != v1141->f0xf0a_16) {
        v1144 = v1142;
        v1145 = v1143;
    } else {
        v1145 = (void *)sub_144d9c140(8, ((uint64_t)v1142 << 3) + 32);
        if (v1142 != 0) {
            memcpy(v1145, v1143, (uint32_t)v1142 << 3);
        }
        if (v1143 != NULL) {
            sub_144d9c130(v1143);
        }
        v1141->f0xf0a_16 = v1142 + 4;
        v1141->f0xf00_64 = (uint64_t)v1145;
        v1144 = v1141->f0xf08_16;
    }
    v1146 = *(uint64_u *)&local_ce1[49];
    v1141->f0xf08_16 = v1144 + 1;
    *(uint64_u *)(v1145 + ((uint64_t)(uint16_t)v1144 << 3)) = v1146;
    v1140->f0xf6_8 = 1;
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_980 = local_ce1;
    *(ptr_u *)&local_980[8] = (void *)sub_140e52910;
    *(ptr_u *)&local_980[16] = (void *)sub_145955790;
    *(ptr_u *)&local_980[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[81] = sub_141c86590(local_980, 0xf821a555, 0);
    v1147 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v1148 = (struct s_141ef8b50_443 *)sub_144f2e340(*(uint64_u *)(v1147->f0x80_64 + 32), v1147->f0x88_32);
    v1149 = v1148->f0xf08_16;
    v1150 = (void *)v1148->f0xf00_64;
    if (v1149 != v1148->f0xf0a_16) {
        v1151 = v1149;
        v1152 = v1150;
    } else {
        v1152 = (void *)sub_144d9c140(8, ((uint64_t)v1149 << 3) + 32);
        if (v1149 != 0) {
            memcpy(v1152, v1150, (uint32_t)v1149 << 3);
        }
        if (v1150 != NULL) {
            sub_144d9c130(v1150);
        }
        v1148->f0xf0a_16 = v1149 + 4;
        v1148->f0xf00_64 = (uint64_t)v1152;
        v1151 = v1148->f0xf08_16;
    }
    v1148->f0xf08_16 = v1151 + 1;
    *(ptr_u *)(v1152 + ((uint64_t)(uint16_t)v1151 << 3)) = v1139;
    v1147->f0xf6_8 = 1;
    *(ptr_u *)local_9a0 = local_ce1;
    *(ptr_u *)&local_9a0[8] = (void *)sub_143d83310;
    *(ptr_u *)&local_9a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_9a0[24] = (void *)sub_140004380;
    v1153 = (struct s_141c86590_16 *)sub_141c86590(local_9a0, 0x6145a448, 0);
    v1154 = *(ptr_u *)&local_ce1[1];
    v1155 = *(ptr_u *)&local_ce1[9];
    *(ptr_u *)&local_ce1[129] = v1153;
    v1156 = *(uint32_u *)v1154 - 1;
    v1157 = *(ptr_u *)(*(uint64_u *)v1155 + (v1156 << 3));
    v1158 = (struct s_141ef8b50_446 *)sub_144f2e340(*(uint64_u *)(v1157->f0x80_64 + 32), v1157->f0x88_32);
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
        v1163 = *(ptr_u *)&local_ce1[1];
        v1158->f0xf0a_16 = v1159 + 4;
        v1158->f0xf00_64 = (uint64_t)v1162;
        v1161 = v1158->f0xf08_16;
        v1156 = *(uint32_u *)v1163 - 1;
    }
    v1164 = *(uint64_u *)&local_ce1[49];
    v1158->f0xf08_16 = v1161 + 1;
    *(uint64_u *)(v1162 + ((uint64_t)(uint16_t)v1161 << 3)) = v1164;
    v1165 = *(ptr_u *)&local_ce1[9];
    v1157->f0xf6_8 = 1;
    v1166 = *(ptr_u *)(*(uint64_u *)v1165 + (v1156 << 3));
    v1167 = (struct s_141ef8b50_449 *)sub_144f2e340(*(uint64_u *)(v1166->f0x80_64 + 32), v1166->f0x88_32);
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
        v1167->f0xf0a_16 = v1168 + 4;
        v1167->f0xf00_64 = (uint64_t)v1171;
        v1170 = v1167->f0xf08_16;
    }
    v1172 = *(uint64_u *)&local_ce1[153];
    v1167->f0xf08_16 = v1170 + 1;
    *(uint64_u *)(v1171 + ((uint64_t)(uint16_t)v1170 << 3)) = v1172;
    v1166->f0xf6_8 = 1;
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(15, 1, 0);
    *(ptr_u *)local_9c0 = local_ce1;
    *(ptr_u *)&local_9c0[8] = (void *)sub_143d83320;
    *(ptr_u *)&local_9c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ce1[113] = sub_141c86590(local_9c0, 0xee702c43, 0);
    v1173 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v1174 = (struct s_141ef8b50_452 *)sub_144f2e340(*(uint64_u *)(v1173->f0x80_64 + 32), v1173->f0x88_32);
    v1175 = v1174->f0xf08_16;
    v1176 = (void *)v1174->f0xf00_64;
    if (v1175 != v1174->f0xf0a_16) {
        v1177 = v1175;
        v1178 = v1176;
    } else {
        v1178 = (void *)sub_144d9c140(8, ((uint64_t)v1175 << 3) + 32);
        if (v1175 != 0) {
            memcpy(v1178, v1176, (uint32_t)v1175 << 3);
        }
        if (v1176 != NULL) {
            sub_144d9c130(v1176);
        }
        v1174->f0xf0a_16 = v1175 + 4;
        v1174->f0xf00_64 = (uint64_t)v1178;
        v1177 = v1174->f0xf08_16;
    }
    v1179 = *(uint64_u *)&local_ce1[57];
    v1174->f0xf08_16 = v1177 + 1;
    *(uint64_u *)(v1178 + ((uint64_t)(uint16_t)v1177 << 3)) = v1179;
    v1173->f0xf6_8 = 1;
    sub_1412ec180(185, 1, 0);
    v1180 = *(ptr_u *)&local_ce1[17];
    v1180->f0x830_32 = v1180->f0x3c_32;
    *(ptr_u *)local_9e0 = local_ce1;
    *(ptr_u *)&local_9e0[8] = (void *)sub_143d83340;
    *(ptr_u *)&local_9e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_9e0[24] = (void *)sub_140004380;
    v1181 = (struct s_141ef8b50_453 *)sub_141c86590(local_9e0, 0x692ac8f, 0);
    v1181->f0x73_8 = 1;
    *(ptr_u *)&local_ce1[33] = v1181;
    v1182 = v1180->f0x3c_32 - 1;
    v1183 = *(ptr_u *)(v1180->f0x40_64 + (v1182 << 3));
    v1184 = (struct s_141ef8b50_456 *)sub_144f2e340(*(uint64_u *)(v1183->f0x80_64 + 32), v1183->f0x88_32);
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
        v1189 = *(ptr_u *)&local_ce1[1];
        v1184->f0xf0a_16 = v1185 + 4;
        v1184->f0xf00_64 = (uint64_t)v1188;
        v1187 = v1184->f0xf08_16;
        v1182 = *(uint32_u *)v1189 - 1;
    }
    v1190 = *(uint64_u *)&local_ce1[121];
    v1184->f0xf08_16 = v1187 + 1;
    *(uint64_u *)(v1188 + ((uint64_t)(uint16_t)v1187 << 3)) = v1190;
    v1191 = *(ptr_u *)&local_ce1[9];
    v1183->f0xf6_8 = 1;
    v1192 = *(ptr_u *)(*(uint64_u *)v1191 + (v1182 << 3));
    v1193 = (struct s_141ef8b50_459 *)sub_144f2e340(*(uint64_u *)(v1192->f0x80_64 + 32), v1192->f0x88_32);
    v1194 = v1193->f0xf08_16;
    v1195 = (void *)v1193->f0xf00_64;
    if (v1194 != v1193->f0xf0a_16) {
        v1196 = v1194;
        v1197 = v1195;
    } else {
        v1197 = (void *)sub_144d9c140(8, ((uint64_t)v1194 << 3) + 32);
        if (v1194 != 0) {
            memcpy(v1197, v1195, (uint32_t)v1194 << 3);
        }
        if (v1195 != NULL) {
            sub_144d9c130(v1195);
        }
        v1198 = *(ptr_u *)&local_ce1[1];
        v1193->f0xf0a_16 = v1194 + 4;
        v1193->f0xf00_64 = (uint64_t)v1197;
        v1196 = v1193->f0xf08_16;
        v1182 = *(uint32_u *)v1198 - 1;
    }
    v1199 = *(uint64_u *)&local_ce1[233];
    v1193->f0xf08_16 = v1196 + 1;
    *(uint64_u *)(v1197 + ((uint64_t)(uint16_t)v1196 << 3)) = v1199;
    v1200 = *(ptr_u *)&local_ce1[9];
    v1192->f0xf6_8 = 1;
    v1201 = *(ptr_u *)(*(uint64_u *)v1200 + (v1182 << 3));
    v1202 = (struct s_141ef8b50_462 *)sub_144f2e340(*(uint64_u *)(v1201->f0x80_64 + 32), v1201->f0x88_32);
    v1203 = v1202->f0xf08_16;
    v1204 = (void *)v1202->f0xf00_64;
    if (v1203 != v1202->f0xf0a_16) {
        v1205 = v1203;
        v1206 = v1204;
    } else {
        v1206 = (void *)sub_144d9c140(8, ((uint64_t)v1203 << 3) + 32);
        if (v1203 != 0) {
            memcpy(v1206, v1204, (uint32_t)v1203 << 3);
        }
        if (v1204 != NULL) {
            sub_144d9c130(v1204);
        }
        v1207 = *(ptr_u *)&local_ce1[1];
        v1202->f0xf0a_16 = v1203 + 4;
        v1202->f0xf00_64 = (uint64_t)v1206;
        v1205 = v1202->f0xf08_16;
        v1182 = *(uint32_u *)v1207 - 1;
    }
    v1208 = *(uint64_u *)&local_ce1[225];
    v1202->f0xf08_16 = v1205 + 1;
    *(uint64_u *)(v1206 + ((uint64_t)(uint16_t)v1205 << 3)) = v1208;
    v1209 = *(ptr_u *)&local_ce1[9];
    v1201->f0xf6_8 = 1;
    v1210 = *(ptr_u *)(*(uint64_u *)v1209 + (v1182 << 3));
    v1211 = (struct s_141ef8b50_465 *)sub_144f2e340(*(uint64_u *)(v1210->f0x80_64 + 32), v1210->f0x88_32);
    v1212 = v1211->f0xf08_16;
    v1213 = (void *)v1211->f0xf00_64;
    if (v1212 != v1211->f0xf0a_16) {
        v1214 = v1212;
        v1215 = v1213;
    } else {
        v1215 = (void *)sub_144d9c140(8, ((uint64_t)v1212 << 3) + 32);
        if (v1212 != 0) {
            memcpy(v1215, v1213, (uint32_t)v1212 << 3);
        }
        if (v1213 != NULL) {
            sub_144d9c130(v1213);
        }
        v1216 = *(ptr_u *)&local_ce1[1];
        v1211->f0xf0a_16 = v1212 + 4;
        v1211->f0xf00_64 = (uint64_t)v1215;
        v1214 = v1211->f0xf08_16;
        v1182 = *(uint32_u *)v1216 - 1;
    }
    v1217 = *(ptr_u *)&local_ce1[9];
    v1211->f0xf08_16 = v1214 + 1;
    *(ptr_u *)(v1215 + ((uint64_t)(uint16_t)v1214 << 3)) = v1118;
    v1210->f0xf6_8 = 1;
    v1218 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1219 = (struct s_141ef8b50_468 *)sub_144f2e340(*(uint64_u *)(v1218->f0x80_64 + 32), v1218->f0x88_32);
    v1220 = v1219->f0xf08_16;
    v1221 = (void *)v1219->f0xf00_64;
    if (v1220 != v1219->f0xf0a_16) {
        v1222 = v1220;
        v1223 = v1221;
    } else {
        v1223 = (void *)sub_144d9c140(8, ((uint64_t)v1220 << 3) + 32);
        if (v1220 != 0) {
            memcpy(v1223, v1221, (uint32_t)v1220 << 3);
        }
        if (v1221 != NULL) {
            sub_144d9c130(v1221);
        }
        v1224 = *(ptr_u *)&local_ce1[1];
        v1219->f0xf0a_16 = v1220 + 4;
        v1219->f0xf00_64 = (uint64_t)v1223;
        v1222 = v1219->f0xf08_16;
        v1182 = *(uint32_u *)v1224 - 1;
    }
    v1225 = *(uint64_u *)&local_ce1[257];
    v1219->f0xf08_16 = v1222 + 1;
    *(uint64_u *)(v1223 + ((uint64_t)(uint16_t)v1222 << 3)) = v1225;
    v1218->f0xf6_8 = 1;
    v1226 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1227 = (struct s_141ef8b50_471 *)sub_144f2e340(*(uint64_u *)(v1226->f0x80_64 + 32), v1226->f0x88_32);
    v1228 = v1227->f0xf08_16;
    v1229 = (void *)v1227->f0xf00_64;
    if (v1228 != v1227->f0xf0a_16) {
        v1230 = v1228;
        v1231 = v1229;
    } else {
        v1231 = (void *)sub_144d9c140(8, ((uint64_t)v1228 << 3) + 32);
        if (v1228 != 0) {
            memcpy(v1231, v1229, (uint32_t)v1228 << 3);
        }
        if (v1229 != NULL) {
            sub_144d9c130(v1229);
        }
        v1232 = *(ptr_u *)&local_ce1[1];
        v1227->f0xf0a_16 = v1228 + 4;
        v1227->f0xf00_64 = (uint64_t)v1231;
        v1230 = v1227->f0xf08_16;
        v1182 = *(uint32_u *)v1232 - 1;
    }
    v1233 = *(uint64_u *)&local_ce1[153];
    v1227->f0xf08_16 = v1230 + 1;
    *(uint64_u *)(v1231 + ((uint64_t)(uint16_t)v1230 << 3)) = v1233;
    v1226->f0xf6_8 = 1;
    v1234 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1235 = (struct s_141ef8b50_474 *)sub_144f2e340(*(uint64_u *)(v1234->f0x80_64 + 32), v1234->f0x88_32);
    v1236 = v1235->f0xf08_16;
    v1237 = (void *)v1235->f0xf00_64;
    if (v1236 != v1235->f0xf0a_16) {
        v1238 = v1236;
        v1239 = v1237;
    } else {
        v1239 = (void *)sub_144d9c140(8, ((uint64_t)v1236 << 3) + 32);
        if (v1236 != 0) {
            memcpy(v1239, v1237, (uint32_t)v1236 << 3);
        }
        if (v1237 != NULL) {
            sub_144d9c130(v1237);
        }
        v1240 = *(ptr_u *)&local_ce1[1];
        v1235->f0xf0a_16 = v1236 + 4;
        v1235->f0xf00_64 = (uint64_t)v1239;
        v1238 = v1235->f0xf08_16;
        v1182 = *(uint32_u *)v1240 - 1;
    }
    v1241 = *(uint64_u *)&local_ce1[105];
    v1235->f0xf08_16 = v1238 + 1;
    *(uint64_u *)(v1239 + ((uint64_t)(uint16_t)v1238 << 3)) = v1241;
    v1234->f0xf6_8 = 1;
    v1242 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1243 = (struct s_141ef8b50_477 *)sub_144f2e340(*(uint64_u *)(v1242->f0x80_64 + 32), v1242->f0x88_32);
    v1244 = v1243->f0xf08_16;
    v1245 = (void *)v1243->f0xf00_64;
    if (v1244 != v1243->f0xf0a_16) {
        v1246 = v1244;
        v1247 = v1245;
        v1248 = *(ptr_u *)&local_ce1[1];
    } else {
        v1247 = (void *)sub_144d9c140(8, ((uint64_t)v1244 << 3) + 32);
        if (v1244 != 0) {
            memcpy(v1247, v1245, (uint32_t)v1244 << 3);
        }
        if (v1245 != NULL) {
            sub_144d9c130(v1245);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1243->f0xf0a_16 = v1244 + 4;
        v1243->f0xf00_64 = (uint64_t)v1247;
        v1246 = v1243->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1249 = *(uint64_u *)&local_ce1[161];
    v1243->f0xf08_16 = v1246 + 1;
    *(uint64_u *)(v1247 + ((uint64_t)(uint16_t)v1246 << 3)) = v1249;
    v1242->f0xf6_8 = 1;
    v1250 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1251 = (struct s_141ef8b50_480 *)sub_144f2e340(*(uint64_u *)(v1250->f0x80_64 + 32), v1250->f0x88_32);
    v1252 = v1251->f0xf08_16;
    v1253 = (void *)v1251->f0xf00_64;
    if (v1252 != v1251->f0xf0a_16) {
        v1254 = v1252;
        v1255 = v1253;
    } else {
        v1255 = (void *)sub_144d9c140(8, ((uint64_t)v1252 << 3) + 32);
        if (v1252 != 0) {
            memcpy(v1255, v1253, (uint32_t)v1252 << 3);
        }
        if (v1253 != NULL) {
            sub_144d9c130(v1253);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1251->f0xf0a_16 = v1252 + 4;
        v1251->f0xf00_64 = (uint64_t)v1255;
        v1254 = v1251->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1256 = *(uint64_u *)&local_ce1[273];
    v1251->f0xf08_16 = v1254 + 1;
    *(uint64_u *)(v1255 + ((uint64_t)(uint16_t)v1254 << 3)) = v1256;
    v1250->f0xf6_8 = 1;
    v1257 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1258 = (struct s_141ef8b50_483 *)sub_144f2e340(*(uint64_u *)(v1257->f0x80_64 + 32), v1257->f0x88_32);
    v1259 = v1258->f0xf08_16;
    v1260 = (void *)v1258->f0xf00_64;
    if (v1259 != v1258->f0xf0a_16) {
        v1261 = v1259;
        v1262 = v1260;
    } else {
        v1262 = (void *)sub_144d9c140(8, ((uint64_t)v1259 << 3) + 32);
        if (v1259 != 0) {
            memcpy(v1262, v1260, (uint32_t)v1259 << 3);
        }
        if (v1260 != NULL) {
            sub_144d9c130(v1260);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1258->f0xf0a_16 = v1259 + 4;
        v1258->f0xf00_64 = (uint64_t)v1262;
        v1261 = v1258->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1263 = *(uint64_u *)&local_ce1[97];
    v1258->f0xf08_16 = v1261 + 1;
    *(uint64_u *)(v1262 + ((uint64_t)(uint16_t)v1261 << 3)) = v1263;
    v1257->f0xf6_8 = 1;
    v1264 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1265 = (struct s_141ef8b50_486 *)sub_144f2e340(*(uint64_u *)(v1264->f0x80_64 + 32), v1264->f0x88_32);
    v1266 = v1265->f0xf08_16;
    v1267 = (void *)v1265->f0xf00_64;
    if (v1266 != v1265->f0xf0a_16) {
        v1268 = v1266;
        v1269 = v1267;
    } else {
        v1269 = (void *)sub_144d9c140(8, ((uint64_t)v1266 << 3) + 32);
        if (v1266 != 0) {
            memcpy(v1269, v1267, (uint32_t)v1266 << 3);
        }
        if (v1267 != NULL) {
            sub_144d9c130(v1267);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1265->f0xf0a_16 = v1266 + 4;
        v1265->f0xf00_64 = (uint64_t)v1269;
        v1268 = v1265->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1270 = *(uint64_u *)&local_ce1[289];
    v1265->f0xf08_16 = v1268 + 1;
    *(uint64_u *)(v1269 + ((uint64_t)(uint16_t)v1268 << 3)) = v1270;
    v1264->f0xf6_8 = 1;
    v1271 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1272 = (struct s_141ef8b50_489 *)sub_144f2e340(*(uint64_u *)(v1271->f0x80_64 + 32), v1271->f0x88_32);
    v1273 = v1272->f0xf08_16;
    v1274 = (void *)v1272->f0xf00_64;
    if (v1273 != v1272->f0xf0a_16) {
        v1275 = v1273;
        v1276 = v1274;
    } else {
        v1276 = (void *)sub_144d9c140(8, ((uint64_t)v1273 << 3) + 32);
        if (v1273 != 0) {
            memcpy(v1276, v1274, (uint32_t)v1273 << 3);
        }
        if (v1274 != NULL) {
            sub_144d9c130(v1274);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1272->f0xf0a_16 = v1273 + 4;
        v1272->f0xf00_64 = (uint64_t)v1276;
        v1275 = v1272->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1277 = *(uint64_u *)&local_ce1[185];
    v1272->f0xf08_16 = v1275 + 1;
    *(uint64_u *)(v1276 + ((uint64_t)(uint16_t)v1275 << 3)) = v1277;
    v1271->f0xf6_8 = 1;
    v1278 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1279 = (struct s_141ef8b50_492 *)sub_144f2e340(*(uint64_u *)(v1278->f0x80_64 + 32), v1278->f0x88_32);
    v1280 = v1279->f0xf08_16;
    v1281 = (void *)v1279->f0xf00_64;
    if (v1280 != v1279->f0xf0a_16) {
        v1282 = v1280;
        v1283 = v1281;
    } else {
        v1283 = (void *)sub_144d9c140(8, ((uint64_t)v1280 << 3) + 32);
        if (v1280 != 0) {
            memcpy(v1283, v1281, (uint32_t)v1280 << 3);
        }
        if (v1281 != NULL) {
            sub_144d9c130(v1281);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1279->f0xf0a_16 = v1280 + 4;
        v1279->f0xf00_64 = (uint64_t)v1283;
        v1282 = v1279->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1284 = *(uint64_u *)&local_ce1[65];
    v1279->f0xf08_16 = v1282 + 1;
    *(uint64_u *)(v1283 + ((uint64_t)(uint16_t)v1282 << 3)) = v1284;
    v1278->f0xf6_8 = 1;
    v1285 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1286 = (struct s_141ef8b50_495 *)sub_144f2e340(*(uint64_u *)(v1285->f0x80_64 + 32), v1285->f0x88_32);
    v1287 = v1286->f0xf08_16;
    v1288 = (void *)v1286->f0xf00_64;
    if (v1287 != v1286->f0xf0a_16) {
        v1289 = v1287;
        v1290 = v1288;
    } else {
        v1290 = (void *)sub_144d9c140(8, ((uint64_t)v1287 << 3) + 32);
        if (v1287 != 0) {
            memcpy(v1290, v1288, (uint32_t)v1287 << 3);
        }
        if (v1288 != NULL) {
            sub_144d9c130(v1288);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1286->f0xf0a_16 = v1287 + 4;
        v1286->f0xf00_64 = (uint64_t)v1290;
        v1289 = v1286->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1291 = *(uint64_u *)&local_ce1[137];
    v1286->f0xf08_16 = v1289 + 1;
    *(uint64_u *)(v1290 + ((uint64_t)(uint16_t)v1289 << 3)) = v1291;
    v1285->f0xf6_8 = 1;
    v1292 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1293 = (struct s_141ef8b50_498 *)sub_144f2e340(*(uint64_u *)(v1292->f0x80_64 + 32), v1292->f0x88_32);
    v1294 = v1293->f0xf08_16;
    v1295 = (void *)v1293->f0xf00_64;
    if (v1294 != v1293->f0xf0a_16) {
        v1296 = v1294;
        v1297 = v1295;
    } else {
        v1297 = (void *)sub_144d9c140(8, ((uint64_t)v1294 << 3) + 32);
        if (v1294 != 0) {
            memcpy(v1297, v1295, (uint32_t)v1294 << 3);
        }
        if (v1295 != NULL) {
            sub_144d9c130(v1295);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1293->f0xf0a_16 = v1294 + 4;
        v1293->f0xf00_64 = (uint64_t)v1297;
        v1296 = v1293->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1298 = *(uint64_u *)&local_ce1[281];
    v1293->f0xf08_16 = v1296 + 1;
    *(uint64_u *)(v1297 + ((uint64_t)(uint16_t)v1296 << 3)) = v1298;
    v1292->f0xf6_8 = 1;
    v1299 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1300 = (struct s_141ef8b50_501 *)sub_144f2e340(*(uint64_u *)(v1299->f0x80_64 + 32), v1299->f0x88_32);
    v1301 = v1300->f0xf08_16;
    v1302 = (void *)v1300->f0xf00_64;
    if (v1301 != v1300->f0xf0a_16) {
        v1303 = v1301;
        v1304 = v1302;
    } else {
        v1304 = (void *)sub_144d9c140(8, ((uint64_t)v1301 << 3) + 32);
        if (v1301 != 0) {
            memcpy(v1304, v1302, (uint32_t)v1301 << 3);
        }
        if (v1302 != NULL) {
            sub_144d9c130(v1302);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1300->f0xf0a_16 = v1301 + 4;
        v1300->f0xf00_64 = (uint64_t)v1304;
        v1303 = v1300->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1305 = *(uint64_u *)&local_ce1[49];
    v1300->f0xf08_16 = v1303 + 1;
    *(uint64_u *)(v1304 + ((uint64_t)(uint16_t)v1303 << 3)) = v1305;
    v1299->f0xf6_8 = 1;
    v1306 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1307 = (struct s_141ef8b50_504 *)sub_144f2e340(*(uint64_u *)(v1306->f0x80_64 + 32), v1306->f0x88_32);
    v1308 = v1307->f0xf08_16;
    v1309 = (void *)v1307->f0xf00_64;
    if (v1308 != v1307->f0xf0a_16) {
        v1310 = v1308;
        v1311 = v1309;
    } else {
        v1311 = (void *)sub_144d9c140(8, ((uint64_t)v1308 << 3) + 32);
        if (v1308 != 0) {
            memcpy(v1311, v1309, (uint32_t)v1308 << 3);
        }
        if (v1309 != NULL) {
            sub_144d9c130(v1309);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1307->f0xf0a_16 = v1308 + 4;
        v1307->f0xf00_64 = (uint64_t)v1311;
        v1310 = v1307->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1312 = *(uint64_u *)&local_ce1[145];
    v1307->f0xf08_16 = v1310 + 1;
    *(uint64_u *)(v1311 + ((uint64_t)(uint16_t)v1310 << 3)) = v1312;
    v1306->f0xf6_8 = 1;
    v1313 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1314 = (struct s_141ef8b50_507 *)sub_144f2e340(*(uint64_u *)(v1313->f0x80_64 + 32), v1313->f0x88_32);
    v1315 = v1314->f0xf08_16;
    v1316 = (void *)v1314->f0xf00_64;
    if (v1315 != v1314->f0xf0a_16) {
        v1317 = v1315;
        v1318 = v1316;
    } else {
        v1318 = (void *)sub_144d9c140(8, ((uint64_t)v1315 << 3) + 32);
        if (v1315 != 0) {
            memcpy(v1318, v1316, (uint32_t)v1315 << 3);
        }
        if (v1316 != NULL) {
            sub_144d9c130(v1316);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1314->f0xf0a_16 = v1315 + 4;
        v1314->f0xf00_64 = (uint64_t)v1318;
        v1317 = v1314->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1319 = *(uint64_u *)&local_ce1[25];
    v1314->f0xf08_16 = v1317 + 1;
    *(uint64_u *)(v1318 + ((uint64_t)(uint16_t)v1317 << 3)) = v1319;
    v1313->f0xf6_8 = 1;
    v1320 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1321 = (struct s_141ef8b50_510 *)sub_144f2e340(*(uint64_u *)(v1320->f0x80_64 + 32), v1320->f0x88_32);
    v1322 = v1321->f0xf08_16;
    v1323 = (void *)v1321->f0xf00_64;
    if (v1322 != v1321->f0xf0a_16) {
        v1324 = v1322;
        v1325 = v1323;
    } else {
        v1325 = (void *)sub_144d9c140(8, ((uint64_t)v1322 << 3) + 32);
        if (v1322 != 0) {
            memcpy(v1325, v1323, (uint32_t)v1322 << 3);
        }
        if (v1323 != NULL) {
            sub_144d9c130(v1323);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1321->f0xf0a_16 = v1322 + 4;
        v1321->f0xf00_64 = (uint64_t)v1325;
        v1324 = v1321->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1326 = *(uint64_u *)&local_ce1[297];
    v1321->f0xf08_16 = v1324 + 1;
    *(uint64_u *)(v1325 + ((uint64_t)(uint16_t)v1324 << 3)) = v1326;
    v1320->f0xf6_8 = 1;
    v1327 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1328 = (struct s_141ef8b50_513 *)sub_144f2e340(*(uint64_u *)(v1327->f0x80_64 + 32), v1327->f0x88_32);
    v1329 = v1328->f0xf08_16;
    v1330 = (void *)v1328->f0xf00_64;
    if (v1329 != v1328->f0xf0a_16) {
        v1331 = v1329;
        v1332 = v1330;
    } else {
        v1332 = (void *)sub_144d9c140(8, ((uint64_t)v1329 << 3) + 32);
        if (v1329 != 0) {
            memcpy(v1332, v1330, (uint32_t)v1329 << 3);
        }
        if (v1330 != NULL) {
            sub_144d9c130(v1330);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1328->f0xf0a_16 = v1329 + 4;
        v1328->f0xf00_64 = (uint64_t)v1332;
        v1331 = v1328->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1333 = *(uint64_u *)&local_ce1[89];
    v1328->f0xf08_16 = v1331 + 1;
    *(uint64_u *)(v1332 + ((uint64_t)(uint16_t)v1331 << 3)) = v1333;
    v1327->f0xf6_8 = 1;
    v1334 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1335 = (struct s_141ef8b50_516 *)sub_144f2e340(*(uint64_u *)(v1334->f0x80_64 + 32), v1334->f0x88_32);
    v1336 = v1335->f0xf08_16;
    v1337 = (void *)v1335->f0xf00_64;
    if (v1336 != v1335->f0xf0a_16) {
        v1338 = v1336;
        v1339 = v1337;
    } else {
        v1339 = (void *)sub_144d9c140(8, ((uint64_t)v1336 << 3) + 32);
        if (v1336 != 0) {
            memcpy(v1339, v1337, (uint32_t)v1336 << 3);
        }
        if (v1337 != NULL) {
            sub_144d9c130(v1337);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1335->f0xf0a_16 = v1336 + 4;
        v1335->f0xf00_64 = (uint64_t)v1339;
        v1338 = v1335->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1340 = *(uint64_u *)&local_ce1[129];
    v1335->f0xf08_16 = v1338 + 1;
    *(uint64_u *)(v1339 + ((uint64_t)(uint16_t)v1338 << 3)) = v1340;
    v1334->f0xf6_8 = 1;
    v1341 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1342 = (struct s_141ef8b50_519 *)sub_144f2e340(*(uint64_u *)(v1341->f0x80_64 + 32), v1341->f0x88_32);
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
        v1248 = *(ptr_u *)&local_ce1[1];
        v1342->f0xf0a_16 = v1343 + 4;
        v1342->f0xf00_64 = (uint64_t)v1346;
        v1345 = v1342->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1347 = *(uint64_u *)&local_ce1[113];
    v1342->f0xf08_16 = v1345 + 1;
    *(uint64_u *)(v1346 + ((uint64_t)(uint16_t)v1345 << 3)) = v1347;
    v1341->f0xf6_8 = 1;
    v1348 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1349 = (struct s_141ef8b50_522 *)sub_144f2e340(*(uint64_u *)(v1348->f0x80_64 + 32), v1348->f0x88_32);
    v1350 = v1349->f0xf08_16;
    v1351 = (void *)v1349->f0xf00_64;
    if (v1350 != v1349->f0xf0a_16) {
        v1352 = v1350;
        v1353 = v1351;
    } else {
        v1353 = (void *)sub_144d9c140(8, ((uint64_t)v1350 << 3) + 32);
        if (v1350 != 0) {
            memcpy(v1353, v1351, (uint32_t)v1350 << 3);
        }
        if (v1351 != NULL) {
            sub_144d9c130(v1351);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1349->f0xf0a_16 = v1350 + 4;
        v1349->f0xf00_64 = (uint64_t)v1353;
        v1352 = v1349->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1354 = *(uint64_u *)&local_ce1[81];
    v1349->f0xf08_16 = v1352 + 1;
    *(uint64_u *)(v1353 + ((uint64_t)(uint16_t)v1352 << 3)) = v1354;
    v1348->f0xf6_8 = 1;
    v1355 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1356 = (struct s_141ef8b50_525 *)sub_144f2e340(*(uint64_u *)(v1355->f0x80_64 + 32), v1355->f0x88_32);
    v1357 = v1356->f0xf08_16;
    v1358 = (void *)v1356->f0xf00_64;
    if (v1357 != v1356->f0xf0a_16) {
        v1359 = v1357;
        v1360 = v1358;
    } else {
        v1360 = (void *)sub_144d9c140(8, ((uint64_t)v1357 << 3) + 32);
        if (v1357 != 0) {
            memcpy(v1360, v1358, (uint32_t)v1357 << 3);
        }
        if (v1358 != NULL) {
            sub_144d9c130(v1358);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1356->f0xf0a_16 = v1357 + 4;
        v1356->f0xf00_64 = (uint64_t)v1360;
        v1359 = v1356->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1361 = *(uint64_u *)&local_ce1[305];
    v1356->f0xf08_16 = v1359 + 1;
    *(uint64_u *)(v1360 + ((uint64_t)(uint16_t)v1359 << 3)) = v1361;
    v1355->f0xf6_8 = 1;
    v1362 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1363 = (struct s_141ef8b50_528 *)sub_144f2e340(*(uint64_u *)(v1362->f0x80_64 + 32), v1362->f0x88_32);
    v1364 = v1363->f0xf08_16;
    v1365 = (void *)v1363->f0xf00_64;
    if (v1364 != v1363->f0xf0a_16) {
        v1366 = v1364;
        v1367 = v1365;
    } else {
        v1367 = (void *)sub_144d9c140(8, ((uint64_t)v1364 << 3) + 32);
        if (v1364 != 0) {
            memcpy(v1367, v1365, (uint32_t)v1364 << 3);
        }
        if (v1365 != NULL) {
            sub_144d9c130(v1365);
        }
        v1248 = *(ptr_u *)&local_ce1[1];
        v1363->f0xf0a_16 = v1364 + 4;
        v1363->f0xf00_64 = (uint64_t)v1367;
        v1366 = v1363->f0xf08_16;
        v1182 = *(uint32_u *)v1248 - 1;
    }
    v1368 = *(uint64_u *)&local_ce1[249];
    v1363->f0xf08_16 = v1366 + 1;
    *(uint64_u *)(v1367 + ((uint64_t)(uint16_t)v1366 << 3)) = v1368;
    v1362->f0xf6_8 = 1;
    v1369 = *(ptr_u *)(*(uint64_u *)v1217 + (v1182 << 3));
    v1370 = (struct s_141ef8b50_531 *)sub_144f2e340(*(uint64_u *)(v1369->f0x80_64 + 32), v1369->f0x88_32);
    v1371 = v1370->f0xf08_16;
    v1372 = (void *)v1370->f0xf00_64;
    if (v1371 != v1370->f0xf0a_16) {
        v1373 = v1371;
        v1374 = v1372;
    } else {
        v1374 = (void *)sub_144d9c140(8, ((uint64_t)v1371 << 3) + 32);
        if (v1371 != 0) {
            memcpy(v1374, v1372, (uint32_t)v1371 << 3);
        }
        if (v1372 != NULL) {
            sub_144d9c130(v1372);
        }
        v1370->f0xf0a_16 = v1371 + 4;
        v1370->f0xf00_64 = (uint64_t)v1374;
        v1373 = v1370->f0xf08_16;
        v1248 = *(ptr_u *)&local_ce1[1];
    }
    v1375 = *(uint64_u *)&local_ce1[41];
    v1370->f0xf08_16 = v1373 + 1;
    *(uint64_u *)(v1374 + ((uint64_t)(uint16_t)v1373 << 3)) = v1375;
    v1369->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(22, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(87, 1, 0);
    sub_1412ec180(97, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(116, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(298, 1, 0);
    *(ptr_u *)local_a00 = local_ce1;
    *(ptr_u *)&local_a00[8] = (void *)sub_142097690;
    *(ptr_u *)&local_a00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a00[24] = (void *)sub_140004380;
    v1376 = (struct s_141c86590_16 *)sub_141c86590(local_a00, 0x5e835cb8, 0);
    v1377 = *(uint64_u *)(*(uint64_u *)v1217 + ((uint64_t)(*(uint32_u *)v1248 - 1) << 3)) + 232;
    v1378 = *(ptr_u *)v1377;
    if (v1378 != NULL) {
        v1379 = v1378->f0x60_64;
        if (v1379 != 0) {
            ((fn_t)v1379)(((uint64_t)v1378 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1378, 104);
    }
    v1380 = (struct s_141ef8b50_533 *)sub_144f97130(104);
    if (v1380 != NULL) {
        v1380->f0x50_64 = (uint64_t)sub_1420976d0;
        v1380->f0x58_64 = (uint64_t)sub_145955790;
        v1380->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1381 = *(ptr_u *)&local_ce1[9];
    *(ptr_u *)v1377 = v1380;
    v1382 = *(uint32_u *)v1248 - 1;
    v1383 = *(ptr_u *)(*(uint64_u *)v1381 + (v1382 << 3));
    v1384 = (struct s_141ef8b50_536 *)sub_144f2e340(*(uint64_u *)(v1383->f0x80_64 + 32), v1383->f0x88_32);
    v1385 = v1384->f0xf08_16;
    v1386 = (void *)v1384->f0xf00_64;
    if (v1385 != v1384->f0xf0a_16) {
        v1387 = v1385;
        v1388 = v1386;
    } else {
        v1388 = (void *)sub_144d9c140(8, ((uint64_t)v1385 << 3) + 32);
        if (v1385 != 0) {
            memcpy(v1388, v1386, (uint32_t)v1385 << 3);
        }
        if (v1386 != NULL) {
            sub_144d9c130(v1386);
        }
        v1389 = *(ptr_u *)&local_ce1[1];
        v1384->f0xf0a_16 = v1385 + 4;
        v1384->f0xf00_64 = (uint64_t)v1388;
        v1387 = v1384->f0xf08_16;
        v1382 = *(uint32_u *)v1389 - 1;
    }
    v1390 = *(uint64_u *)&local_ce1[57];
    v1384->f0xf08_16 = v1387 + 1;
    *(uint64_u *)(v1388 + ((uint64_t)(uint16_t)v1387 << 3)) = v1390;
    v1391 = *(ptr_u *)&local_ce1[9];
    v1383->f0xf6_8 = 1;
    v1392 = *(ptr_u *)(*(uint64_u *)v1391 + (v1382 << 3));
    v1393 = (struct s_141ef8b50_539 *)sub_144f2e340(*(uint64_u *)(v1392->f0x80_64 + 32), v1392->f0x88_32);
    v1394 = v1393->f0xf08_16;
    v1395 = (void *)v1393->f0xf00_64;
    if (v1394 != v1393->f0xf0a_16) {
        v1396 = v1394;
        v1397 = v1395;
    } else {
        v1397 = (void *)sub_144d9c140(8, ((uint64_t)v1394 << 3) + 32);
        if (v1394 != 0) {
            memcpy(v1397, v1395, (uint32_t)v1394 << 3);
        }
        if (v1395 != NULL) {
            sub_144d9c130(v1395);
        }
        v1398 = *(ptr_u *)&local_ce1[1];
        v1393->f0xf0a_16 = v1394 + 4;
        v1393->f0xf00_64 = (uint64_t)v1397;
        v1396 = v1393->f0xf08_16;
        v1382 = *(uint32_u *)v1398 - 1;
    }
    v1399 = *(uint64_u *)&local_ce1[73];
    v1393->f0xf08_16 = v1396 + 1;
    *(uint64_u *)(v1397 + ((uint64_t)(uint16_t)v1396 << 3)) = v1399;
    v1400 = *(ptr_u *)&local_ce1[9];
    v1392->f0xf6_8 = 1;
    v1401 = *(ptr_u *)(*(uint64_u *)v1400 + (v1382 << 3));
    v1402 = (struct s_141ef8b50_542 *)sub_144f2e340(*(uint64_u *)(v1401->f0x80_64 + 32), v1401->f0x88_32);
    v1403 = v1402->f0xf08_16;
    v1404 = (void *)v1402->f0xf00_64;
    if (v1403 != v1402->f0xf0a_16) {
        v1405 = v1403;
        v1406 = v1404;
    } else {
        v1406 = (void *)sub_144d9c140(8, ((uint64_t)v1403 << 3) + 32);
        if (v1403 != 0) {
            memcpy(v1406, v1404, (uint32_t)v1403 << 3);
        }
        if (v1404 != NULL) {
            sub_144d9c130(v1404);
        }
        v1407 = *(ptr_u *)&local_ce1[1];
        v1402->f0xf0a_16 = v1403 + 4;
        v1402->f0xf00_64 = (uint64_t)v1406;
        v1405 = v1402->f0xf08_16;
        v1382 = *(uint32_u *)v1407 - 1;
    }
    v1408 = *(uint64_u *)&local_ce1[65];
    v1402->f0xf08_16 = v1405 + 1;
    *(uint64_u *)(v1406 + ((uint64_t)(uint16_t)v1405 << 3)) = v1408;
    v1409 = *(ptr_u *)&local_ce1[9];
    v1401->f0xf6_8 = 1;
    v1410 = *(ptr_u *)(*(uint64_u *)v1409 + (v1382 << 3));
    v1411 = (struct s_141ef8b50_545 *)sub_144f2e340(*(uint64_u *)(v1410->f0x80_64 + 32), v1410->f0x88_32);
    v1412 = v1411->f0xf08_16;
    v1413 = (void *)v1411->f0xf00_64;
    if (v1412 != v1411->f0xf0a_16) {
        v1414 = v1412;
        v1415 = v1413;
    } else {
        v1415 = (void *)sub_144d9c140(8, ((uint64_t)v1412 << 3) + 32);
        if (v1412 != 0) {
            memcpy(v1415, v1413, (uint32_t)v1412 << 3);
        }
        if (v1413 != NULL) {
            sub_144d9c130(v1413);
        }
        v1416 = *(ptr_u *)&local_ce1[1];
        v1411->f0xf0a_16 = v1412 + 4;
        v1411->f0xf00_64 = (uint64_t)v1415;
        v1414 = v1411->f0xf08_16;
        v1382 = *(uint32_u *)v1416 - 1;
    }
    v1417 = *(uint64_u *)&local_ce1[153];
    v1411->f0xf08_16 = v1414 + 1;
    v1418 = *(ptr_u *)&local_ce1[17];
    *(uint64_u *)(v1415 + ((uint64_t)(uint16_t)v1414 << 3)) = v1417;
    v1410->f0xf6_8 = 1;
    v1419 = *(uint64_u *)(v1418->f0x40_64 + (v1382 << 3)) + 216;
    *(uint32_u *)v1419 = *(uint32_u *)v1419 | 0xc000;
    sub_1412ec180(0, 0, 0);
    sub_143d83360(v1418, v1376, *(uint64_u *)&local_ce1[49]);
    v1420 = *(uint64_u *)(v1418->f0x40_64 + ((uint64_t)(v1418->f0x3c_32 - 1) << 3));
    *(ptr_u *)local_a20 = local_ce1;
    *(ptr_u *)&local_a20[8] = (void *)sub_14067ec30;
    *(ptr_u *)&local_a20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a20[24] = (void *)sub_140004380;
    sub_141c86590(local_a20, 0x1ef6b78, 0);
    v1421 = v1418->f0x3c_32 - 1;
    v1422 = *(ptr_u *)(v1418->f0x40_64 + (v1421 << 3));
    v1423 = (struct s_141ef8b50_549 *)sub_144f2e340(*(uint64_u *)(v1422->f0x80_64 + 32), v1422->f0x88_32);
    v1424 = v1423->f0xf08_16;
    v1425 = (void *)v1423->f0xf00_64;
    if (v1424 != v1423->f0xf0a_16) {
        v1426 = v1424;
        v1427 = v1425;
    } else {
        v1427 = (void *)sub_144d9c140(8, ((uint64_t)v1424 << 3) + 32);
        if (v1424 != 0) {
            memcpy(v1427, v1425, (uint32_t)v1424 << 3);
        }
        if (v1425 != NULL) {
            sub_144d9c130(v1425);
        }
        v1428 = *(ptr_u *)&local_ce1[1];
        v1423->f0xf0a_16 = v1424 + 4;
        v1423->f0xf00_64 = (uint64_t)v1427;
        v1426 = v1423->f0xf08_16;
        v1421 = *(uint32_u *)v1428 - 1;
    }
    v1429 = *(ptr_u *)&local_ce1[9];
    v1423->f0xf08_16 = v1426 + 1;
    *(uint64_u *)(v1427 + ((uint64_t)(uint16_t)v1426 << 3)) = v1420;
    v1422->f0xf6_8 = 1;
    v1430 = *(ptr_u *)(*(uint64_u *)v1429 + (v1421 << 3));
    v1431 = (struct s_141ef8b50_552 *)sub_144f2e340(*(uint64_u *)(v1430->f0x80_64 + 32), v1430->f0x88_32);
    v1432 = v1431->f0xf08_16;
    v1433 = (void *)v1431->f0xf00_64;
    if (v1432 != v1431->f0xf0a_16) {
        v1434 = v1432;
        v1435 = v1433;
        v1436 = *(ptr_u *)&local_ce1[9];
    } else {
        v1435 = (void *)sub_144d9c140(8, ((uint64_t)v1432 << 3) + 32);
        if (v1432 != 0) {
            memcpy(v1435, v1433, (uint32_t)v1432 << 3);
        }
        v1436 = *(ptr_u *)&local_ce1[9];
        if (v1433 != NULL) {
            sub_144d9c130(v1433);
        }
        v1431->f0xf0a_16 = v1432 + 4;
        v1431->f0xf00_64 = (uint64_t)v1435;
        v1434 = v1431->f0xf08_16;
    }
    v1437 = *(uint64_u *)&local_ce1[33];
    v1431->f0xf08_16 = v1434 + 1;
    *(uint64_u *)(v1435 + ((uint64_t)(uint16_t)v1434 << 3)) = v1437;
    v1430->f0xf6_8 = 1;
    *(ptr_u *)local_a40 = local_ce1;
    *(ptr_u *)&local_a40[8] = (void *)sub_1404d5730;
    *(ptr_u *)&local_a40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a40[24] = (void *)sub_140004380;
    sub_141c86590(local_a40, 0x82e6b608, 0);
    v1438 = *(ptr_u *)(*(uint64_u *)v1436 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v1439 = (struct s_141ef8b50_555 *)sub_144f2e340(*(uint64_u *)(v1438->f0x80_64 + 32), v1438->f0x88_32);
    v1440 = v1439->f0xf08_16;
    v1441 = (void *)v1439->f0xf00_64;
    if (v1440 != v1439->f0xf0a_16) {
        v1442 = v1440;
        v1443 = v1441;
    } else {
        v1443 = (void *)sub_144d9c140(8, ((uint64_t)v1440 << 3) + 32);
        if (v1440 != 0) {
            memcpy(v1443, v1441, (uint32_t)v1440 << 3);
        }
        if (v1441 != NULL) {
            sub_144d9c130(v1441);
        }
        v1439->f0xf0a_16 = v1440 + 4;
        v1439->f0xf00_64 = (uint64_t)v1443;
        v1442 = v1439->f0xf08_16;
    }
    v1444 = *(uint64_u *)&local_ce1[33];
    v1445 = *(ptr_u *)&local_ce1[1];
    v1439->f0xf08_16 = v1442 + 1;
    *(uint64_u *)(v1443 + ((uint64_t)(uint16_t)v1442 << 3)) = v1444;
    v1438->f0xf6_8 = 1;
    *(ptr_u *)local_a60 = local_ce1;
    *(ptr_u *)&local_a60[8] = (void *)sub_140f32860;
    *(ptr_u *)&local_a60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a60[24] = (void *)sub_140004380;
    v1446 = (struct s_141c86590_16 *)sub_141c86590(local_a60, 0x54b97d74, 0);
    v1447 = *(uint32_u *)v1445 - 1;
    v1448 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + (v1447 << 3));
    v1449 = (struct s_141ef8b50_558 *)sub_144f2e340(*(uint64_u *)(v1448->f0x80_64 + 32), v1448->f0x88_32);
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
        v1454 = *(ptr_u *)&local_ce1[1];
        v1449->f0xf0a_16 = v1450 + 4;
        v1449->f0xf00_64 = (uint64_t)v1453;
        v1452 = v1449->f0xf08_16;
        v1447 = *(uint32_u *)v1454 - 1;
    }
    v1455 = *(uint64_u *)&local_ce1[265];
    v1449->f0xf08_16 = v1452 + 1;
    *(uint64_u *)(v1453 + ((uint64_t)(uint16_t)v1452 << 3)) = v1455;
    v1456 = *(ptr_u *)&local_ce1[9];
    v1448->f0xf6_8 = 1;
    v1457 = *(ptr_u *)(*(uint64_u *)v1456 + (v1447 << 3));
    v1458 = (struct s_141ef8b50_561 *)sub_144f2e340(*(uint64_u *)(v1457->f0x80_64 + 32), v1457->f0x88_32);
    v1459 = v1458->f0xf08_16;
    v1460 = (void *)v1458->f0xf00_64;
    if (v1459 != v1458->f0xf0a_16) {
        v1461 = v1459;
        v1462 = v1460;
    } else {
        v1462 = (void *)sub_144d9c140(8, ((uint64_t)v1459 << 3) + 32);
        if (v1459 != 0) {
            memcpy(v1462, v1460, (uint32_t)v1459 << 3);
        }
        if (v1460 != NULL) {
            sub_144d9c130(v1460);
        }
        v1463 = *(ptr_u *)&local_ce1[1];
        v1458->f0xf0a_16 = v1459 + 4;
        v1458->f0xf00_64 = (uint64_t)v1462;
        v1461 = v1458->f0xf08_16;
        v1447 = *(uint32_u *)v1463 - 1;
    }
    v1464 = *(uint64_u *)&local_ce1[25];
    v1458->f0xf08_16 = v1461 + 1;
    *(uint64_u *)(v1462 + ((uint64_t)(uint16_t)v1461 << 3)) = v1464;
    v1465 = *(ptr_u *)&local_ce1[9];
    v1457->f0xf6_8 = 1;
    v1466 = *(ptr_u *)(*(uint64_u *)v1465 + (v1447 << 3));
    v1467 = (struct s_141ef8b50_564 *)sub_144f2e340(*(uint64_u *)(v1466->f0x80_64 + 32), v1466->f0x88_32);
    v1468 = v1467->f0xf08_16;
    v1469 = (void *)v1467->f0xf00_64;
    if (v1468 != v1467->f0xf0a_16) {
        v1470 = v1468;
        v1471 = v1469;
    } else {
        v1471 = (void *)sub_144d9c140(8, ((uint64_t)v1468 << 3) + 32);
        if (v1468 != 0) {
            memcpy(v1471, v1469, (uint32_t)v1468 << 3);
        }
        if (v1469 != NULL) {
            sub_144d9c130(v1469);
        }
        v1467->f0xf0a_16 = v1468 + 4;
        v1467->f0xf00_64 = (uint64_t)v1471;
        v1470 = v1467->f0xf08_16;
    }
    v1472 = *(uint64_u *)&local_ce1[33];
    v1467->f0xf08_16 = v1470 + 1;
    *(uint64_u *)(v1471 + ((uint64_t)(uint16_t)v1470 << 3)) = v1472;
    v1466->f0xf6_8 = 1;
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(122, 1, 0);
    v1473 = *(ptr_u *)&local_ce1[17];
    *(ptr_u *)local_a80 = local_ce1;
    *(ptr_u *)&local_a80[8] = (void *)sub_143d87a80;
    *(ptr_u *)&local_a80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a80[24] = (void *)sub_140004380;
    v1474 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_a80, (void *)v1473 + 2800, 0x9969f63a);
    v1475 = *(ptr_u *)(v1473->f0x40_64 + ((uint64_t)(v1473->f0x3c_32 - 1) << 3));
    v1476 = (struct s_141ef8b50_567 *)sub_144f2e340(*(uint64_u *)(v1475->f0x80_64 + 32), v1475->f0x88_32);
    v1477 = v1476->f0xf08_16;
    v1478 = (void *)v1476->f0xf00_64;
    if (v1477 != v1476->f0xf0a_16) {
        v1479 = v1477;
        v1480 = v1478;
    } else {
        v1480 = (void *)sub_144d9c140(8, ((uint64_t)v1477 << 3) + 32);
        if (v1477 != 0) {
            memcpy(v1480, v1478, (uint32_t)v1477 << 3);
        }
        if (v1478 != NULL) {
            sub_144d9c130(v1478);
        }
        v1476->f0xf0a_16 = v1477 + 4;
        v1476->f0xf00_64 = (uint64_t)v1480;
        v1479 = v1476->f0xf08_16;
    }
    v1476->f0xf08_16 = v1479 + 1;
    *(ptr_u *)(v1480 + ((uint64_t)(uint16_t)v1479 << 3)) = v1446;
    v1475->f0xf6_8 = 1;
    sub_1412ec180(270, 0, 0);
    sub_1412ec180(186, 0, 0);
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(25, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(111, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(204, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(274, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(293, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(170, 1, 0);
    sub_1412ec180(183, 1, 0);
    sub_1412ec180(303, 1, 0);
    sub_1412ec180(308, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(314, 1, 0);
    sub_1412ec180(319, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_aa0 = local_ce1;
    *(ptr_u *)&local_aa0[8] = (void *)sub_140f6c8d0;
    *(ptr_u *)&local_aa0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_aa0[24] = (void *)sub_140004380;
    v1481 = (struct s_141c86590_16 *)sub_141c86590(local_aa0, 0x44f2c50d, 0);
    v1482 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_ce1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_ce1[1] - 1) << 3));
    v1482->f0x74_8 = 5;
    v1482->f0xc8_8 = 5;
    v1483 = (struct s_141ef8b50_570 *)sub_144f2e340(*(uint64_u *)(v1482->f0x80_64 + 32), v1482->f0x88_32);
    v1484 = v1483->f0xf08_16;
    v1485 = (void *)v1483->f0xf00_64;
    if (v1484 != v1483->f0xf0a_16) {
        v1486 = v1484;
        v1487 = v1485;
    } else {
        v1487 = (void *)sub_144d9c140(8, ((uint64_t)v1484 << 3) + 32);
        if (v1484 != 0) {
            memcpy(v1487, v1485, (uint32_t)v1484 << 3);
        }
        if (v1485 != NULL) {
            sub_144d9c130(v1485);
        }
        v1483->f0xf0a_16 = v1484 + 4;
        v1483->f0xf00_64 = (uint64_t)v1487;
        v1486 = v1483->f0xf08_16;
    }
    v1483->f0xf08_16 = v1486 + 1;
    *(ptr_u *)(v1487 + ((uint64_t)(uint16_t)v1486 << 3)) = v1474;
    v1482->f0xf6_8 = 1;
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(30, 0, 0);
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(142, 0, 0);
    sub_1412ec180(150, 0, 0);
    sub_1412ec180(218, 0, 0);
    sub_1412ec180(246, 0, 0);
    sub_1412ec180(252, 0, 0);
    sub_1412ec180(257, 0, 0);
    sub_1412ec180(285, 0, 0);
    sub_1412ec180(291, 0, 0);
    sub_1412ec180(186, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(5, 1, 0);
    sub_1412ec180(41, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(74, 1, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(94, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(116, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(202, 1, 0);
    sub_1412ec180(204, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(225, 1, 0);
    sub_1412ec180(227, 1, 0);
    sub_1412ec180(232, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(246, 1, 0);
    sub_1412ec180(250, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(258, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(293, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(299, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(303, 1, 0);
    sub_1412ec180(315, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(347, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(276, 1, 0);
    *(v256_u *)local_ba8 = v256(0, 0, 0, 0);
    sub_143a0d960(v1481, local_ba8);
    *(ptr_u *)local_ac0 = local_ce1;
    *(ptr_u *)&local_ac0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_ac0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ac0[24] = (void *)sub_140004380;
    sub_141c86590(local_ac0, 0xd2c49991, 0);
    v1488 = *(ptr_u *)&local_ce1[1];
    v1489 = *(ptr_u *)&local_ce1[9];
    v1490 = *(ptr_u *)(*(uint64_u *)v1489 + ((uint64_t)(*(uint32_u *)v1488 - 1) << 3));
    v1491 = (struct s_141ef8b50_573 *)sub_144f2e340(*(uint64_u *)(v1490->f0x80_64 + 32), v1490->f0x88_32);
    v1492 = v1491->f0xf08_16;
    v1493 = (void *)v1491->f0xf00_64;
    if (v1492 != v1491->f0xf0a_16) {
        v1494 = v1492;
        v1495 = v1493;
    } else {
        v1495 = (void *)sub_144d9c140(8, ((uint64_t)v1492 << 3) + 32);
        if (v1492 != 0) {
            memcpy(v1495, v1493, (uint32_t)v1492 << 3);
        }
        if (v1493 != NULL) {
            sub_144d9c130(v1493);
        }
        v1491->f0xf0a_16 = v1492 + 4;
        v1491->f0xf00_64 = (uint64_t)v1495;
        v1494 = v1491->f0xf08_16;
        v1488 = *(ptr_u *)&local_ce1[1];
    }
    v1496 = *(uint64_u *)&local_ce1[201];
    v1491->f0xf08_16 = v1494 + 1;
    *(uint64_u *)(v1495 + ((uint64_t)(uint16_t)v1494 << 3)) = v1496;
    v1490->f0xf6_8 = 1;
    sub_1412ec180(162, 1, 0);
    *(ptr_u *)local_ae0 = local_ce1;
    *(ptr_u *)&local_ae0[8] = (void *)sub_1409de5c0;
    *(ptr_u *)&local_ae0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ae0[24] = (void *)sub_140004380;
    sub_141c86590(local_ae0, 0x678ad4aa, 0);
    *(ptr_u *)local_b00 = local_ce1;
    *(ptr_u *)&local_b00[8] = (void *)sub_1403ad940;
    *(ptr_u *)&local_b00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b00[24] = (void *)sub_140004380;
    sub_141c86590(local_b00, 0x25d87def, 0);
    v1497 = *(uint64_u *)(*(uint64_u *)v1489 + ((uint64_t)(*(uint32_u *)v1488 - 1) << 3)) + 232;
    v1498 = *(ptr_u *)v1497;
    if (v1498 != NULL) {
        v1499 = v1498->f0x60_64;
        if (v1499 != 0) {
            ((fn_t)v1499)(((uint64_t)v1498 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1498, 104);
    }
    v1500 = (struct s_141ef8b50_575 *)sub_144f97130(104);
    if (v1500 != NULL) {
        v1500->f0x50_64 = (uint64_t)sub_143d87a90;
        v1500->f0x58_64 = (uint64_t)sub_145955790;
        v1500->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1497 = v1500;
    *(ptr_u *)local_b20 = local_ce1;
    *(ptr_u *)&local_b20[8] = (void *)sub_143d87aa0;
    *(ptr_u *)&local_b20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b20[24] = (void *)sub_140004380;
    sub_141c86590(local_b20, 0xe8c86a4a, 0);
    v1501 = *(ptr_u *)(*(uint64_u *)v1489 + ((uint64_t)(*(uint32_u *)v1488 - 1) << 3));
    v1502 = (struct s_141ef8b50_578 *)sub_144f2e340(*(uint64_u *)(v1501->f0x80_64 + 32), v1501->f0x88_32);
    v1503 = v1502->f0xf08_16;
    v1504 = (void *)v1502->f0xf00_64;
    if (v1503 != v1502->f0xf0a_16) {
        v1505 = v1503;
        v1506 = v1504;
    } else {
        v1506 = (void *)sub_144d9c140(8, ((uint64_t)v1503 << 3) + 32);
        if (v1503 != 0) {
            memcpy(v1506, v1504, (uint32_t)v1503 << 3);
        }
        if (v1504 != NULL) {
            sub_144d9c130(v1504);
        }
        v1502->f0xf0a_16 = v1503 + 4;
        v1502->f0xf00_64 = (uint64_t)v1506;
        v1505 = v1502->f0xf08_16;
        v1488 = *(ptr_u *)&local_ce1[1];
    }
    v1507 = *(uint64_u *)&local_ce1[25];
    v1502->f0xf08_16 = v1505 + 1;
    *(uint64_u *)(v1506 + ((uint64_t)(uint16_t)v1505 << 3)) = v1507;
    v1501->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_b40 = local_ce1;
    *(ptr_u *)&local_b40[8] = (void *)sub_1406c9ab0;
    *(ptr_u *)&local_b40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b40[24] = (void *)sub_140004380;
    sub_141c86590(local_b40, 0xc02a1cff, 0);
    v1508 = *(ptr_u *)(*(uint64_u *)v1489 + ((uint64_t)(*(uint32_u *)v1488 - 1) << 3));
    v1509 = (struct s_141ef8b50_581 *)sub_144f2e340(*(uint64_u *)(v1508->f0x80_64 + 32), v1508->f0x88_32);
    v1510 = v1509->f0xf08_16;
    v1511 = (void *)v1509->f0xf00_64;
    if (v1510 != v1509->f0xf0a_16) {
        v1512 = v1510;
        v1513 = v1511;
    } else {
        v1513 = (void *)sub_144d9c140(8, ((uint64_t)v1510 << 3) + 32);
        if (v1510 != 0) {
            memcpy(v1513, v1511, (uint32_t)v1510 << 3);
        }
        if (v1511 != NULL) {
            sub_144d9c130(v1511);
        }
        v1509->f0xf0a_16 = v1510 + 4;
        v1509->f0xf00_64 = (uint64_t)v1513;
        v1512 = v1509->f0xf08_16;
    }
    v1514 = *(uint64_u *)&local_ce1[25];
    v1509->f0xf08_16 = v1512 + 1;
    *(uint64_u *)(v1513 + ((uint64_t)(uint16_t)v1512 << 3)) = v1514;
    v1508->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    v1515 = *(ptr_u *)&local_ce1[17];
    v1515->f0x824_32 = v1515->f0x3c_32;
    v1516 = (struct s_141d07dd0_16 *)sub_141d07dd0(v1515, 0x787178fa);
    *(ptr_u *)local_b60 = local_ce1;
    *(ptr_u *)&local_b60[8] = (void *)sub_140653820;
    *(ptr_u *)&local_b60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b60[24] = (void *)sub_140004380;
    sub_141c86590(local_b60, 0xa3dbf8c7, 0);
    v1517 = v1515->f0x3c_32 - 1;
    v1518 = *(ptr_u *)(v1515->f0x40_64 + (v1517 << 3));
    v1518->f0x73_8 = 1;
    v1519 = (struct s_141ef8b50_584 *)sub_144f2e340(*(uint64_u *)(v1518->f0x80_64 + 32), v1518->f0x88_32);
    v1520 = v1519->f0xf08_16;
    v1521 = (void *)v1519->f0xf00_64;
    if (v1520 != v1519->f0xf0a_16) {
        v1522 = v1520;
        v1523 = v1521;
    } else {
        v1523 = (void *)sub_144d9c140(8, ((uint64_t)v1520 << 3) + 32);
        if (v1520 != 0) {
            memcpy(v1523, v1521, (uint32_t)v1520 << 3);
        }
        if (v1521 != NULL) {
            sub_144d9c130(v1521);
        }
        v1524 = *(ptr_u *)&local_ce1[1];
        v1519->f0xf0a_16 = v1520 + 4;
        v1519->f0xf00_64 = (uint64_t)v1523;
        v1522 = v1519->f0xf08_16;
        v1517 = *(uint32_u *)v1524 - 1;
    }
    v1525 = *(uint64_u *)&local_ce1[33];
    v1519->f0xf08_16 = v1522 + 1;
    *(uint64_u *)(v1523 + ((uint64_t)(uint16_t)v1522 << 3)) = v1525;
    v1526 = *(ptr_u *)&local_ce1[9];
    v1518->f0xf6_8 = 1;
    v1527 = *(ptr_u *)(*(uint64_u *)v1526 + (v1517 << 3));
    v1528 = (struct s_141ef8b50_587 *)sub_144f2e340(*(uint64_u *)(v1527->f0x80_64 + 32), v1527->f0x88_32);
    v1529 = v1528->f0xf08_16;
    v1530 = (void *)v1528->f0xf00_64;
    if (v1529 != v1528->f0xf0a_16) {
        v1531 = v1529;
        v1532 = v1530;
    } else {
        v1532 = (void *)sub_144d9c140(8, ((uint64_t)v1529 << 3) + 32);
        if (v1529 != 0) {
            memcpy(v1532, v1530, (uint32_t)v1529 << 3);
        }
        if (v1530 != NULL) {
            sub_144d9c130(v1530);
        }
        v1533 = *(ptr_u *)&local_ce1[1];
        v1528->f0xf0a_16 = v1529 + 4;
        v1528->f0xf00_64 = (uint64_t)v1532;
        v1531 = v1528->f0xf08_16;
        v1517 = *(uint32_u *)v1533 - 1;
    }
    v1534 = *(ptr_u *)&local_ce1[9];
    v1528->f0xf08_16 = v1531 + 1;
    *(ptr_u *)(v1532 + ((uint64_t)(uint16_t)v1531 << 3)) = v1516;
    v1527->f0xf6_8 = 1;
    v1535 = *(ptr_u *)(*(uint64_u *)v1534 + (v1517 << 3));
    v1536 = (struct s_141ef8b50_590 *)sub_144f2e340(*(uint64_u *)(v1535->f0x80_64 + 32), v1535->f0x88_32);
    v1537 = v1536->f0xf08_16;
    v1538 = (void *)v1536->f0xf00_64;
    if (v1537 != v1536->f0xf0a_16) {
        v1539 = v1537;
        v1540 = v1538;
    } else {
        v1540 = (void *)sub_144d9c140(8, ((uint64_t)v1537 << 3) + 32);
        if (v1537 != 0) {
            memcpy(v1540, v1538, (uint32_t)v1537 << 3);
        }
        if (v1538 != NULL) {
            sub_144d9c130(v1538);
        }
        v1541 = *(ptr_u *)&local_ce1[1];
        v1536->f0xf0a_16 = v1537 + 4;
        v1536->f0xf00_64 = (uint64_t)v1540;
        v1539 = v1536->f0xf08_16;
        v1517 = *(uint32_u *)v1541 - 1;
    }
    v1542 = *(uint64_u *)&local_ce1[25];
    v1536->f0xf08_16 = v1539 + 1;
    *(uint64_u *)(v1540 + ((uint64_t)(uint16_t)v1539 << 3)) = v1542;
    v1543 = *(ptr_u *)&local_ce1[9];
    v1535->f0xf6_8 = 1;
    v1544 = *(ptr_u *)(*(uint64_u *)v1543 + (v1517 << 3));
    v1545 = (struct s_141ef8b50_593 *)sub_144f2e340(*(uint64_u *)(v1544->f0x80_64 + 32), v1544->f0x88_32);
    v1546 = v1545->f0xf08_16;
    v1547 = (void *)v1545->f0xf00_64;
    if (v1546 != v1545->f0xf0a_16) {
        v1548 = v1546;
        v1549 = v1547;
    } else {
        v1549 = (void *)sub_144d9c140(8, ((uint64_t)v1546 << 3) + 32);
        if (v1546 != 0) {
            memcpy(v1549, v1547, (uint32_t)v1546 << 3);
        }
        if (v1547 != NULL) {
            sub_144d9c130(v1547);
        }
        v1545->f0xf0a_16 = v1546 + 4;
        v1545->f0xf00_64 = (uint64_t)v1549;
        v1548 = v1545->f0xf08_16;
    }
    v1550 = *(uint64_u *)&local_ce1[65];
    v1545->f0xf08_16 = v1548 + 1;
    *(uint64_u *)(v1549 + ((uint64_t)(uint16_t)v1548 << 3)) = v1550;
    v1544->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 0);
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_b80 = local_ce1;
    *(ptr_u *)&local_b80[8] = (void *)sub_140b59ac0;
    *(ptr_u *)&local_b80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b80[24] = (void *)sub_140004380;
    sub_141c86590(local_b80, 0x79f5d75a, 0);
    v1551 = *(ptr_u *)&local_ce1[17];
    sub_1421c25a0(v1551, 1, 0x42e400e1);
    sub_1421c2730(v1551, v1551, 0xea7a3901);
    v1552 = v1551->f0x3c_32;
    if (v1552 != 0) {
        v1553 = (uint64_t)v1552 << 3;
        v1554 = *(ptr_u *)(*(uint64_u *)&local_ce1[17] + 64);
        v1555 = 0;
        do {
            v1556 = *(ptr_u *)(v1554 + v1555);
            v1555 = v1555 + 8;
            v1556->f0x74_16 = 4101;
            v1556->f0xc8_8 = 5;
        } while (v1553 != v1555);
    }
    sub_140141810(*(uint64_u *)&local_ce1[17]);
    sub_140141710();
    return;
}
