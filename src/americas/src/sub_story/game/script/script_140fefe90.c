#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/script/script_140194990.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/peds/peds_1408de420.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a956e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95760.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/audio/audio_140bed870.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/audio/audio_140d86140.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb29e0.h"
#include "americas/src/sub_story/game/task/ai_140fde120.h"
#include "americas/src/sub_story/game/audio/audio_1411c1420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/physics/physics_143560910.h"
#include "americas/src/sub_story/game/renderer/renderer_143753800.h"
#include "americas/src/sub_story/game/renderer/renderer_143753b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143753ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143754980.h"
#include "americas/src/sub_story/game/audio/audio_1443452f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450c9610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/network/network_1452d3bf0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/system/system_1454e48f0.h"
#include "americas/src/sub_story/game/system/system_1454e4a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fefe90(void)
{
    struct s_140fefe90_36 *v1;
    struct s_140fefe90_37 *v2;
    struct s_140fefe90_38 *v3;
    struct s_140fefe90_41 *v4;
    struct s_140fefe90_42 *v5;
    uint64_t v6, v8, v12, v16;
    struct s_140fefe90_43 *v7, *v10, *v14;
    struct s_140fefe90_45 *v9;
    struct s_140fefe90_46 *v11;
    struct s_140fefe90_48 *v13;
    struct s_140fefe90_49 *v15;
    uint8_t local_28[6];

    sub_140ff0120();
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14983c0d8 + 144) + 0x7fe8) + 8);
    v2 = (struct s_140fefe90_37 *)sub_14513afb0(2);
    v3 = (struct s_140fefe90_38 *)sub_14513afb0(0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = (struct s_140fefe90_41 *)v2->f0x28_64;
    v5 = (struct s_140fefe90_42 *)v4->f0x8_64;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (__builtin_expect(!!((uint16_t)((uint32_t)v5->f0x10_16 & 0x1f80) != 2432), 0)) {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v8 = (uint64_t)local_28;
    } else {
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        *(uint16_u *)&local_28[4] = v4->f0x16_16;
        *(uint32_u *)local_28 = v4->f0x12_32;
        v7->f0x121a4_8 = 1;
        v8 = (uint64_t)local_28;
    }
    sub_144dbce00(v7, 0, v5, v8, 259);
L_b5:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_140fefe90_45 *)v3->f0x28_64;
    v10 = *(ptr_u *)v6;
    v11 = (struct s_140fefe90_46 *)v9->f0x8_64;
    if (__builtin_expect(!!((uint16_t)((uint32_t)v11->f0x10_16 & 0x1f80) != 2432), 0)) {
        if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v10->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v12 = (uint64_t)local_28;
    } else {
        if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_28[4] = v9->f0x16_16;
        *(uint32_u *)local_28 = v9->f0x12_32;
        v10->f0x121a4_8 = 1;
        v12 = (uint64_t)local_28;
    }
    sub_144dbce00(v10, 0, v11, v12, 259);
L_b10:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v13 = (struct s_140fefe90_48 *)v1->f0x28_64;
    v14 = *(ptr_u *)v6;
    v15 = (struct s_140fefe90_49 *)v13->f0x8_64;
    if (__builtin_expect(!!((v15->f0x10_16 & 0x1f80) != 2432), 0)) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v14->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v16 = (uint64_t)local_28;
    } else {
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_28[4] = v13->f0x16_16;
        *(uint32_u *)local_28 = v13->f0x12_32;
        v14->f0x121a4_8 = 1;
        v16 = (uint64_t)local_28;
    }
    sub_144dbce00(v14, 0, v15, v16, 259);
    return;
}

void sub_140ff0120(void)
{
    uint64_t rbp;
    struct s_140ff0120_33 *v1;
    struct s_140ff0120_35 *v2;
    struct s_140ff0120_36 *v3;
    uint32_t v4, v7, v94, v152, v207, v235, v319, v403, v404, v459, v460, v515, v516, v573, v800, v801,
        v937, v970, v999, v1000, v1001, v1002, v1003, v1004, v1005, v1006, v1007, v1008, v1076, v1121,
        v1307;
    uint64_t v5, v19, v22, v24, v26, v31, v32, v37, v47, v50, v52, v54, v59, v60, v65, v74, v77, v79,
        v81, v86, v87, v92, v104, v107, v109, v116, v122, v131, v134, v136, v143, v149, v160, v163, v165,
        v172, v178, v187, v190, v192, v199, v205, v215, v218, v220, v227, v233, v243, v246, v248, v255,
        v261, v270, v273, v275, v282, v288, v297, v300, v302, v309, v315, v328, v331, v333, v340, v346,
        v356, v359, v361, v368, v374, v383, v386, v388, v395, v401, v412, v415, v417, v424, v430, v439,
        v442, v444, v451, v457, v468, v471, v473, v480, v486, v495, v498, v500, v507, v513, v524, v527,
        v529, v536, v542, v551, v554, v556, v563, v569, v587, v590, v592, v599, v605, v615, v618, v620,
        v627, v633, v643, v646, v648, v655, v661, v671, v674, v676, v683, v689, v698, v701, v703, v710,
        v716, v725, v728, v730, v737, v743, v752, v755, v757, v764, v770, v779, v782, v784, v791, v797,
        v809, v812, v814, v821, v827, v836, v839, v841, v848, v854, v863, v866, v868, v875, v881, v890,
        v893, v895, v902, v908, v917, v920, v922, v929, v935, v945, v948, v950, v957, v963, v978, v981,
        v983, v990, v996, v1017, v1020, v1022, v1029, v1035, v1044, v1047, v1049, v1056, v1062, v1075,
        v1094, v1101, v1103, v1110, v1116, v1120, v1122, v1133, v1136, v1138, v1145, v1151, v1154, v1163,
        v1166, v1168, v1175, v1181, v1191, v1194, v1196, v1203, v1209, v1221, v1224, v1226, v1233, v1239,
        v1241, v1249, v1252, v1254, v1261, v1267, v1276, v1279, v1281, v1288, v1294;
    int64_t v6;
    struct s_140ff0120_37 *v8;
    double v9;
    uint8_t v10, v11, v13, v15, v28, v29, v34, v35, v41, v43, v56, v57, v62, v63, v68, v70, v83, v84,
        v89, v90, v95, v96, v98, v100, v111, v113, v114, v117, v119, v120, v125, v127, v138, v140, v141,
        v144, v146, v147, v154, v156, v167, v169, v170, v173, v175, v176, v181, v183, v194, v196, v197,
        v200, v202, v203, v209, v211, v222, v224, v225, v228, v230, v231, v237, v239, v250, v252, v253,
        v256, v258, v259, v264, v266, v277, v279, v280, v283, v285, v286, v291, v293, v304, v306, v307,
        v310, v312, v313, v322, v324, v335, v337, v338, v341, v343, v344, v350, v352, v363, v365, v366,
        v369, v371, v372, v377, v379, v390, v392, v393, v396, v398, v399, v406, v408, v419, v421, v422,
        v425, v427, v428, v433, v435, v446, v448, v449, v452, v454, v455, v462, v464, v475, v477, v478,
        v481, v483, v484, v489, v491, v502, v504, v505, v508, v510, v511, v518, v520, v531, v533, v534,
        v537, v539, v540, v545, v547, v558, v560, v561, v564, v566, v567, v577, v578, v581, v583, v594,
        v596, v597, v600, v602, v603, v609, v611, v622, v624, v625, v628, v630, v631, v637, v639, v650,
        v652, v653, v656, v658, v659, v665, v667, v678, v680, v681, v684, v686, v687, v692, v694, v705,
        v707, v708, v711, v713, v714, v719, v721, v732, v734, v735, v738, v740, v741, v746, v748, v759,
        v761, v762, v765, v767, v768, v773, v775, v786, v788, v789, v792, v794, v795, v803, v805, v816,
        v818, v819, v822, v824, v825, v830, v832, v843, v845, v846, v849, v851, v852, v857, v859, v870,
        v872, v873, v876, v878, v879, v884, v886, v897, v899, v900, v903, v905, v906, v911, v913, v924,
        v926, v927, v930, v932, v933, v939, v941, v952, v954, v955, v958, v960, v961, v972, v974, v985,
        v987, v988, v991, v993, v994, v1011, v1013, v1024, v1026, v1027, v1030, v1032, v1033, v1038, v1040,
        v1051, v1053, v1054, v1057, v1059, v1060, v1082, v1086, v1105, v1107, v1108, v1111, v1113, v1114,
        v1123, v1127, v1129, v1140, v1142, v1143, v1146, v1148, v1149, v1157, v1159, v1170, v1172, v1173,
        v1176, v1178, v1179, v1185, v1187, v1198, v1200, v1201, v1204, v1206, v1207, v1211, v1212, v1215,
        v1217, v1228, v1230, v1231, v1234, v1236, v1237, v1243, v1245, v1256, v1258, v1259, v1262, v1264,
        v1265, v1270, v1272, v1283, v1285, v1286, v1289, v1291, v1292, v1295, v1303;
    struct s_140ff0120_38 *v12;
    struct s_140ff0120_107 *v14;
    struct s_140ff0120_39 *v16, *v44, *v71, *v101, *v128, *v157, *v184, *v212, *v240, *v267, *v294, *v325,
        *v353, *v380, *v409, *v436, *v465, *v492, *v521, *v548, *v584, *v612, *v640, *v668, *v695, *v722,
        *v749, *v776, *v806, *v833, *v860, *v887, *v914, *v942, *v975, *v1014, *v1041, *v1087, *v1130,
        *v1160, *v1188, *v1218, *v1246, *v1273, *v1301, *v1309;
    struct s_140ff0120_108 *v17;
    struct s_140ff0120_109 *v18;
    struct s_140ff0120_40 *v20, *v48, *v75, *v105, *v132, *v161, *v188, *v216, *v244, *v271, *v298, *v329,
        *v357, *v384, *v413, *v440, *v469, *v496, *v525, *v552, *v588, *v616, *v644, *v672, *v699, *v726,
        *v753, *v780, *v810, *v837, *v864, *v891, *v918, *v946, *v979, *v1018, *v1045, *v1095, *v1134,
        *v1164, *v1192, *v1222, *v1250, *v1277;
    struct s_140ff0120_110 *v21;
    void *v23, *v38, *v51, *v66, *v78, *v93, *v108, *v123, *v135, *v150, *v164, *v179, *v191, *v206, *v219,
        *v234, *v247, *v262, *v274, *v289, *v301, *v316, *v332, *v347, *v360, *v375, *v387, *v402, *v416,
        *v431, *v443, *v458, *v472, *v487, *v499, *v514, *v528, *v543, *v555, *v570, *v591, *v606, *v619,
        *v634, *v647, *v662, *v675, *v690, *v702, *v717, *v729, *v744, *v756, *v771, *v783, *v798, *v813,
        *v828, *v840, *v855, *v867, *v882, *v894, *v909, *v921, *v936, *v949, *v964, *v982, *v997, *v1021,
        *v1036, *v1048, *v1063, *v1102, *v1119, *v1124, *v1125, *v1137, *v1152, *v1165, *v1167, *v1182,
        *v1195, *v1210, *v1225, *v1240, *v1251, *v1253, *v1268, *v1280, *v1296, *v1304;
    struct s_140ff0120_111 *v25;
    struct s_140ff0120_328 *v27;
    struct s_140ff0120_329 *v30;
    struct s_140ff0120_330 *v33;
    struct s_140ff0120_331 *v36;
    float v39, v317, v318, v320, v348, v571, v572, v574, v575, v576, v607, v635, v663, v799, v965, v966,
        v1064, v1065, v1066, v1068, v1069, v1299;
    struct s_140ff0120_41 *v40;
    struct s_140ff0120_112 *v42;
    struct s_140ff0120_113 *v45;
    struct s_140ff0120_114 *v46;
    struct s_140ff0120_115 *v49;
    struct s_140ff0120_116 *v53;
    struct s_140ff0120_333 *v55;
    struct s_140ff0120_334 *v58;
    struct s_140ff0120_335 *v61;
    struct s_140ff0120_336 *v64;
    struct s_140ff0120_42 *v67;
    struct s_140ff0120_117 *v69;
    struct s_140ff0120_118 *v72;
    struct s_140ff0120_119 *v73;
    struct s_140ff0120_120 *v76;
    struct s_140ff0120_121 *v80;
    struct s_140ff0120_338 *v82;
    struct s_140ff0120_339 *v85;
    struct s_140ff0120_340 *v88;
    struct s_140ff0120_341 *v91;
    struct s_140ff0120_43 *v97;
    struct s_140ff0120_122 *v99;
    struct s_140ff0120_123 *v102;
    struct s_140ff0120_124 *v103;
    struct s_140ff0120_125 *v106;
    struct s_140ff0120_126 *v110;
    struct s_140ff0120_343 *v112;
    struct s_140ff0120_344 *v115;
    struct s_140ff0120_345 *v118;
    struct s_140ff0120_346 *v121;
    struct s_140ff0120_44 *v124;
    struct s_140ff0120_127 *v126;
    struct s_140ff0120_128 *v129;
    struct s_140ff0120_129 *v130;
    struct s_140ff0120_130 *v133;
    struct s_140ff0120_131 *v137;
    struct s_140ff0120_348 *v139;
    struct s_140ff0120_349 *v142;
    struct s_140ff0120_350 *v145;
    struct s_140ff0120_351 *v148;
    struct s_140ff0120_45 *v151;
    struct s_140ff0120_46 *v153;
    struct s_140ff0120_132 *v155;
    struct s_140ff0120_133 *v158;
    struct s_140ff0120_134 *v159;
    struct s_140ff0120_135 *v162;
    struct s_140ff0120_136 *v166;
    struct s_140ff0120_353 *v168;
    struct s_140ff0120_354 *v171;
    struct s_140ff0120_355 *v174;
    struct s_140ff0120_356 *v177;
    struct s_140ff0120_47 *v180;
    struct s_140ff0120_137 *v182;
    struct s_140ff0120_138 *v185;
    struct s_140ff0120_139 *v186;
    struct s_140ff0120_140 *v189;
    struct s_140ff0120_141 *v193;
    struct s_140ff0120_358 *v195;
    struct s_140ff0120_359 *v198;
    struct s_140ff0120_360 *v201;
    struct s_140ff0120_361 *v204;
    struct s_140ff0120_48 *v208;
    struct s_140ff0120_142 *v210;
    struct s_140ff0120_143 *v213;
    struct s_140ff0120_144 *v214;
    struct s_140ff0120_145 *v217;
    struct s_140ff0120_146 *v221;
    struct s_140ff0120_363 *v223;
    struct s_140ff0120_364 *v226;
    struct s_140ff0120_365 *v229;
    struct s_140ff0120_366 *v232;
    struct s_140ff0120_49 *v236;
    struct s_140ff0120_147 *v238;
    struct s_140ff0120_148 *v241;
    struct s_140ff0120_149 *v242;
    struct s_140ff0120_150 *v245;
    struct s_140ff0120_151 *v249;
    struct s_140ff0120_368 *v251;
    struct s_140ff0120_369 *v254;
    struct s_140ff0120_370 *v257;
    struct s_140ff0120_371 *v260;
    struct s_140ff0120_50 *v263;
    struct s_140ff0120_152 *v265;
    struct s_140ff0120_153 *v268;
    struct s_140ff0120_154 *v269;
    struct s_140ff0120_155 *v272;
    struct s_140ff0120_156 *v276;
    struct s_140ff0120_373 *v278;
    struct s_140ff0120_374 *v281;
    struct s_140ff0120_375 *v284;
    struct s_140ff0120_376 *v287;
    struct s_140ff0120_51 *v290;
    struct s_140ff0120_157 *v292;
    struct s_140ff0120_158 *v295;
    struct s_140ff0120_159 *v296;
    struct s_140ff0120_160 *v299;
    struct s_140ff0120_161 *v303;
    struct s_140ff0120_378 *v305;
    struct s_140ff0120_379 *v308;
    struct s_140ff0120_380 *v311;
    struct s_140ff0120_381 *v314;
    struct s_140ff0120_52 *v321;
    struct s_140ff0120_162 *v323;
    struct s_140ff0120_163 *v326;
    struct s_140ff0120_164 *v327;
    struct s_140ff0120_165 *v330;
    struct s_140ff0120_166 *v334;
    struct s_140ff0120_383 *v336;
    struct s_140ff0120_384 *v339;
    struct s_140ff0120_385 *v342;
    struct s_140ff0120_386 *v345;
    struct s_140ff0120_53 *v349;
    struct s_140ff0120_167 *v351;
    struct s_140ff0120_168 *v354;
    struct s_140ff0120_169 *v355;
    struct s_140ff0120_170 *v358;
    struct s_140ff0120_171 *v362;
    struct s_140ff0120_388 *v364;
    struct s_140ff0120_389 *v367;
    struct s_140ff0120_390 *v370;
    struct s_140ff0120_391 *v373;
    struct s_140ff0120_54 *v376;
    struct s_140ff0120_172 *v378;
    struct s_140ff0120_173 *v381;
    struct s_140ff0120_174 *v382;
    struct s_140ff0120_175 *v385;
    struct s_140ff0120_176 *v389;
    struct s_140ff0120_393 *v391;
    struct s_140ff0120_394 *v394;
    struct s_140ff0120_395 *v397;
    struct s_140ff0120_396 *v400;
    struct s_140ff0120_55 *v405;
    struct s_140ff0120_177 *v407;
    struct s_140ff0120_178 *v410;
    struct s_140ff0120_179 *v411;
    struct s_140ff0120_180 *v414;
    struct s_140ff0120_181 *v418;
    struct s_140ff0120_398 *v420;
    struct s_140ff0120_399 *v423;
    struct s_140ff0120_400 *v426;
    struct s_140ff0120_401 *v429;
    struct s_140ff0120_56 *v432;
    struct s_140ff0120_182 *v434;
    struct s_140ff0120_183 *v437;
    struct s_140ff0120_184 *v438;
    struct s_140ff0120_185 *v441;
    struct s_140ff0120_186 *v445;
    struct s_140ff0120_403 *v447;
    struct s_140ff0120_404 *v450;
    struct s_140ff0120_405 *v453;
    struct s_140ff0120_406 *v456;
    struct s_140ff0120_57 *v461;
    struct s_140ff0120_187 *v463;
    struct s_140ff0120_188 *v466;
    struct s_140ff0120_189 *v467;
    struct s_140ff0120_190 *v470;
    struct s_140ff0120_191 *v474;
    struct s_140ff0120_408 *v476;
    struct s_140ff0120_409 *v479;
    struct s_140ff0120_410 *v482;
    struct s_140ff0120_411 *v485;
    struct s_140ff0120_58 *v488;
    struct s_140ff0120_192 *v490;
    struct s_140ff0120_193 *v493;
    struct s_140ff0120_194 *v494;
    struct s_140ff0120_195 *v497;
    struct s_140ff0120_196 *v501;
    struct s_140ff0120_413 *v503;
    struct s_140ff0120_414 *v506;
    struct s_140ff0120_415 *v509;
    struct s_140ff0120_416 *v512;
    struct s_140ff0120_59 *v517;
    struct s_140ff0120_197 *v519;
    struct s_140ff0120_198 *v522;
    struct s_140ff0120_199 *v523;
    struct s_140ff0120_200 *v526;
    struct s_140ff0120_201 *v530;
    struct s_140ff0120_418 *v532;
    struct s_140ff0120_419 *v535;
    struct s_140ff0120_420 *v538;
    struct s_140ff0120_421 *v541;
    struct s_140ff0120_60 *v544;
    struct s_140ff0120_202 *v546;
    struct s_140ff0120_203 *v549;
    struct s_140ff0120_204 *v550;
    struct s_140ff0120_205 *v553;
    struct s_140ff0120_206 *v557;
    struct s_140ff0120_423 *v559;
    struct s_140ff0120_424 *v562;
    struct s_140ff0120_425 *v565;
    struct s_140ff0120_426 *v568;
    struct s_140ff0120_62 *v579;
    struct s_140ff0120_63 *v580;
    struct s_140ff0120_207 *v582;
    struct s_140ff0120_208 *v585;
    struct s_140ff0120_209 *v586;
    struct s_140ff0120_210 *v589;
    struct s_140ff0120_211 *v593;
    struct s_140ff0120_428 *v595;
    struct s_140ff0120_429 *v598;
    struct s_140ff0120_430 *v601;
    struct s_140ff0120_431 *v604;
    struct s_140ff0120_64 *v608;
    struct s_140ff0120_212 *v610;
    struct s_140ff0120_213 *v613;
    struct s_140ff0120_214 *v614;
    struct s_140ff0120_215 *v617;
    struct s_140ff0120_216 *v621;
    struct s_140ff0120_433 *v623;
    struct s_140ff0120_434 *v626;
    struct s_140ff0120_435 *v629;
    struct s_140ff0120_436 *v632;
    struct s_140ff0120_65 *v636;
    struct s_140ff0120_217 *v638;
    struct s_140ff0120_218 *v641;
    struct s_140ff0120_219 *v642;
    struct s_140ff0120_220 *v645;
    struct s_140ff0120_221 *v649;
    struct s_140ff0120_438 *v651;
    struct s_140ff0120_439 *v654;
    struct s_140ff0120_440 *v657;
    struct s_140ff0120_441 *v660;
    struct s_140ff0120_66 *v664;
    struct s_140ff0120_222 *v666;
    struct s_140ff0120_223 *v669;
    struct s_140ff0120_224 *v670;
    struct s_140ff0120_225 *v673;
    struct s_140ff0120_226 *v677;
    struct s_140ff0120_443 *v679;
    struct s_140ff0120_444 *v682;
    struct s_140ff0120_445 *v685;
    struct s_140ff0120_446 *v688;
    struct s_140ff0120_67 *v691;
    struct s_140ff0120_227 *v693;
    struct s_140ff0120_228 *v696;
    struct s_140ff0120_229 *v697;
    struct s_140ff0120_230 *v700;
    struct s_140ff0120_231 *v704;
    struct s_140ff0120_448 *v706;
    struct s_140ff0120_449 *v709;
    struct s_140ff0120_450 *v712;
    struct s_140ff0120_451 *v715;
    struct s_140ff0120_68 *v718;
    struct s_140ff0120_232 *v720;
    struct s_140ff0120_233 *v723;
    struct s_140ff0120_234 *v724;
    struct s_140ff0120_235 *v727;
    struct s_140ff0120_236 *v731;
    struct s_140ff0120_453 *v733;
    struct s_140ff0120_454 *v736;
    struct s_140ff0120_455 *v739;
    struct s_140ff0120_456 *v742;
    struct s_140ff0120_69 *v745;
    struct s_140ff0120_237 *v747;
    struct s_140ff0120_238 *v750;
    struct s_140ff0120_239 *v751;
    struct s_140ff0120_240 *v754;
    struct s_140ff0120_241 *v758;
    struct s_140ff0120_458 *v760;
    struct s_140ff0120_459 *v763;
    struct s_140ff0120_460 *v766;
    struct s_140ff0120_461 *v769;
    struct s_140ff0120_70 *v772;
    struct s_140ff0120_242 *v774;
    struct s_140ff0120_243 *v777;
    struct s_140ff0120_244 *v778;
    struct s_140ff0120_245 *v781;
    struct s_140ff0120_246 *v785;
    struct s_140ff0120_463 *v787;
    struct s_140ff0120_464 *v790;
    struct s_140ff0120_465 *v793;
    struct s_140ff0120_466 *v796;
    struct s_140ff0120_71 *v802;
    struct s_140ff0120_247 *v804;
    struct s_140ff0120_248 *v807;
    struct s_140ff0120_249 *v808;
    struct s_140ff0120_250 *v811;
    struct s_140ff0120_251 *v815;
    struct s_140ff0120_468 *v817;
    struct s_140ff0120_469 *v820;
    struct s_140ff0120_470 *v823;
    struct s_140ff0120_471 *v826;
    struct s_140ff0120_72 *v829;
    struct s_140ff0120_252 *v831;
    struct s_140ff0120_253 *v834;
    struct s_140ff0120_254 *v835;
    struct s_140ff0120_255 *v838;
    struct s_140ff0120_256 *v842;
    struct s_140ff0120_473 *v844;
    struct s_140ff0120_474 *v847;
    struct s_140ff0120_475 *v850;
    struct s_140ff0120_476 *v853;
    struct s_140ff0120_73 *v856;
    struct s_140ff0120_257 *v858;
    struct s_140ff0120_258 *v861;
    struct s_140ff0120_259 *v862;
    struct s_140ff0120_260 *v865;
    struct s_140ff0120_261 *v869;
    struct s_140ff0120_478 *v871;
    struct s_140ff0120_479 *v874;
    struct s_140ff0120_480 *v877;
    struct s_140ff0120_481 *v880;
    struct s_140ff0120_74 *v883;
    struct s_140ff0120_262 *v885;
    struct s_140ff0120_263 *v888;
    struct s_140ff0120_264 *v889;
    struct s_140ff0120_265 *v892;
    struct s_140ff0120_266 *v896;
    struct s_140ff0120_483 *v898;
    struct s_140ff0120_484 *v901;
    struct s_140ff0120_485 *v904;
    struct s_140ff0120_486 *v907;
    struct s_140ff0120_75 *v910;
    struct s_140ff0120_267 *v912;
    struct s_140ff0120_268 *v915;
    struct s_140ff0120_269 *v916;
    struct s_140ff0120_270 *v919;
    struct s_140ff0120_271 *v923;
    struct s_140ff0120_488 *v925;
    struct s_140ff0120_489 *v928;
    struct s_140ff0120_490 *v931;
    struct s_140ff0120_491 *v934;
    struct s_140ff0120_76 *v938;
    struct s_140ff0120_272 *v940;
    struct s_140ff0120_273 *v943;
    struct s_140ff0120_274 *v944;
    struct s_140ff0120_275 *v947;
    struct s_140ff0120_276 *v951;
    struct s_140ff0120_493 *v953;
    struct s_140ff0120_494 *v956;
    struct s_140ff0120_495 *v959;
    struct s_140ff0120_496 *v962;
    uint128_t v967, v968, v969, v998, v1009, v1070, v1073, v1074, v1077, v1078, v1079, v1080, v1298;
    struct s_140ff0120_77 *v971;
    struct s_140ff0120_277 *v973;
    struct s_140ff0120_278 *v976;
    struct s_140ff0120_279 *v977;
    struct s_140ff0120_280 *v980;
    struct s_140ff0120_281 *v984;
    struct s_140ff0120_498 *v986;
    struct s_140ff0120_499 *v989;
    struct s_140ff0120_500 *v992;
    struct s_140ff0120_501 *v995;
    struct s_140ff0120_78 *v1010;
    struct s_140ff0120_282 *v1012;
    struct s_140ff0120_283 *v1015;
    struct s_140ff0120_284 *v1016;
    struct s_140ff0120_285 *v1019;
    struct s_140ff0120_286 *v1023;
    struct s_140ff0120_503 *v1025;
    struct s_140ff0120_504 *v1028;
    struct s_140ff0120_505 *v1031;
    struct s_140ff0120_506 *v1034;
    struct s_140ff0120_79 *v1037;
    struct s_140ff0120_287 *v1039;
    struct s_140ff0120_288 *v1042;
    struct s_140ff0120_289 *v1043;
    struct s_140ff0120_290 *v1046;
    struct s_140ff0120_291 *v1050;
    struct s_140ff0120_508 *v1052;
    struct s_140ff0120_509 *v1055;
    struct s_140ff0120_510 *v1058;
    struct s_140ff0120_511 *v1061;
    struct s_140ff0120_80 *v1067;
    v256_t v1071, v1072, v1083, v1084, v1088, v1089, v1091, v1092, v1097, v1098, v1099, v1100, v1117,
        v1118, v1153;
    struct s_140ff0120_81 *v1081;
    struct s_140ff0120_292 *v1085;
    struct s_140ff0120_293 *v1090;
    struct s_140ff0120_294 *v1093;
    struct s_140ff0120_295 *v1096;
    struct s_140ff0120_296 *v1104;
    struct s_140ff0120_513 *v1106;
    struct s_140ff0120_514 *v1109;
    struct s_140ff0120_515 *v1112;
    struct s_140ff0120_516 *v1115;
    struct s_140ff0120_84 *v1126;
    struct s_140ff0120_297 *v1128;
    struct s_140ff0120_298 *v1131;
    struct s_140ff0120_299 *v1132;
    struct s_140ff0120_300 *v1135;
    struct s_140ff0120_301 *v1139;
    struct s_140ff0120_518 *v1141;
    struct s_140ff0120_519 *v1144;
    struct s_140ff0120_520 *v1147;
    struct s_140ff0120_521 *v1150;
    struct s_140ff0120_85 *v1155;
    struct s_140ff0120_86 *v1156;
    struct s_140ff0120_302 *v1158;
    struct s_140ff0120_303 *v1161;
    struct s_140ff0120_304 *v1162;
    struct s_140ff0120_306 *v1169;
    struct s_140ff0120_523 *v1171;
    struct s_140ff0120_524 *v1174;
    struct s_140ff0120_525 *v1177;
    struct s_140ff0120_526 *v1180;
    struct s_140ff0120_87 *v1183;
    struct s_140ff0120_88 *v1184;
    struct s_140ff0120_307 *v1186;
    struct s_140ff0120_308 *v1189;
    struct s_140ff0120_309 *v1190;
    struct s_140ff0120_310 *v1193;
    struct s_140ff0120_311 *v1197;
    struct s_140ff0120_528 *v1199;
    struct s_140ff0120_529 *v1202;
    struct s_140ff0120_530 *v1205;
    struct s_140ff0120_531 *v1208;
    struct s_140ff0120_89 *v1213;
    struct s_140ff0120_90 *v1214;
    struct s_140ff0120_312 *v1216;
    struct s_140ff0120_313 *v1219;
    struct s_140ff0120_314 *v1220;
    struct s_140ff0120_315 *v1223;
    struct s_140ff0120_316 *v1227;
    struct s_140ff0120_533 *v1229;
    struct s_140ff0120_534 *v1232;
    struct s_140ff0120_535 *v1235;
    struct s_140ff0120_536 *v1238;
    struct s_140ff0120_91 *v1242;
    struct s_140ff0120_317 *v1244;
    struct s_140ff0120_318 *v1247;
    struct s_140ff0120_319 *v1248;
    struct s_140ff0120_321 *v1255;
    struct s_140ff0120_538 *v1257;
    struct s_140ff0120_539 *v1260;
    struct s_140ff0120_540 *v1263;
    struct s_140ff0120_541 *v1266;
    struct s_140ff0120_92 *v1269;
    struct s_140ff0120_322 *v1271;
    struct s_140ff0120_323 *v1274;
    struct s_140ff0120_324 *v1275;
    struct s_140ff0120_325 *v1278;
    struct s_140ff0120_326 *v1282;
    struct s_140ff0120_543 *v1284;
    struct s_140ff0120_544 *v1287;
    struct s_140ff0120_545 *v1290;
    struct s_140ff0120_546 *v1293;
    struct s_140ff0120_93 *v1297;
    struct s_144e6cf90_0 *v1300;
    struct s_140ff0120_96 *v1302;
    struct s_140ff0120_98 *v1305;
    struct s_140ff0120_100 *v1306;
    struct s_144e6cf90_0 *v1308;
    struct s_140ff0120_103 *v1310;
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint8_t local_316[6];
    uint64_t local_310;
    uint8_t local_308[61];
    uint8_t local_2c8[64];

    v1 = *(ptr_u *)&g_148fcf800;
    *(uint128_u *)&local_308[12] = 0;
    *(uint128_t *)local_308 = 0;
    *(uint128_t *)&local_308[32] = 0;
    *(uint128_u *)&local_308[44] = 0;
    *(uint8_t *)&local_308[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_308) != 0) {
        v3 = (struct s_140ff0120_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_308[12] = v4;
        *(uint32_u *)&local_308[8] = v4;
    }
    v5 = *(uint64_u *)local_308;
    *(uint8_t *)&g_148fcf840 = 1;
    *(uint64_u *)&g_148fcf7f8 = v5;
    sub_140ffc730(sub_140ff9100());
    sub_140ffea20(local_2c8);
    sub_140ffa560(local_2c8);
    sub_140ff9680();
    sub_140ff94d0();
    sub_140ffb620(*(uint8_t *)&g_148f02a6c);
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = *(uint32_u *)&g_148fcf8dc;
    v8 = *(ptr_u *)&g_148fcf7f8;
    v9 = (double)v6 * 0.0062831854820251465;
    v10 = *(uint8_t *)&g_148fcf840;
    v11 = v10;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        if (v8 != NULL) {
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (v13 == 0) {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = v14->f0x8_8;
            } else {
                v15 = v13;
            }
            v16 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v16 != NULL) {
                if (v15 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v15 = v17->f0x8_8;
                }
                v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
            }
            if (v15 == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = v18->f0x8_8;
            }
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                if (v15 == 0) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = *(ptr_u *)v19;
                    v15 = v21->f0x8_8;
                }
                v20->f0x20_64 = v20->f0x20_64 | 0x10000000000;
            }
            if (v15 == 0) {
                sub_1455db994();
            }
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v22 == 1) {
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                v24 = *(uint64_u *)v23 + 4756;
                v25 = *(ptr_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v25->f0x8_8 == 0) {
                    sub_1455db994();
                    v26 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v24;
                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v28 = v27->f0x8_8;
                    if (__builtin_expect(!!(v28 != 0), 0)) {
                        v29 = v28;
                    } else {
                        sub_1455db994();
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v29 = v30->f0x8_8;
                    }
                } else {
                    v26 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v24;
                    v29 = 1;
                }
                v31 = ((uint64_t)((uint8_t)v26 + (uint32_t)*(uint8_t *)v22) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v31 = *(uint32_u *)v31 | 0x10;
                if (v29 == 0) {
                    sub_1455db994();
                    v32 = (v26 & 0xffffffffffffff00) | *(uint8_t *)v24;
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v34 = v33->f0x8_8;
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        v35 = v34;
                    } else {
                        sub_1455db994();
                        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v35 = v36->f0x8_8;
                    }
                } else {
                    v32 = (v26 & 0xffffffffffffff00) | *(uint8_t *)v24;
                    v35 = 1;
                }
                v37 = ((uint64_t)((uint8_t)v32 + (uint32_t)*(uint8_t *)v22) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v37 = *(uint32_u *)v37 | 0x10;
                if (v35 == 0) {
                    sub_1455db994();
                    rbp = (v32 & 0xffffffffffffff00) | *(uint8_t *)v24;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v32 & 0xffffffffffffff00) | *(uint8_t *)v24;
                }
                v38 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v22) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v38 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v38 = *(uint8_t *)v38 | 0x10;
            v8 = *(ptr_u *)&g_148fcf7f8;
            v11 = *(uint8_t *)&g_148fcf840;
        }
    }
    v39 = (float)v9;
    v8->f0x60c_32 = v7;
    if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
        if (v8 != NULL) {
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v40->f0x8_8;
            if (v41 == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = v42->f0x8_8;
            } else {
                v43 = v41;
            }
            v44 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v44 != NULL) {
                if (v43 == 0) {
                    sub_1455db994();
                    v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v44 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v43 = v45->f0x8_8;
                }
                v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v43 == 0), 1)) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = v46->f0x8_8;
            }
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v48 = *(ptr_u *)v47;
            if (v48 != NULL) {
                if (v43 == 0) {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(ptr_u *)v47;
                    v43 = v49->f0x8_8;
                }
                v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
            }
            if (v43 == 0) {
                sub_1455db994();
            }
            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v50 == 1), 1)) {
                v51 = (void *)*(uint64_t __seg_gs *)0x58;
                v52 = *(uint64_u *)v51 + 4756;
                v53 = *(ptr_u *)(v51 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v53->f0x8_8 == 0) {
                    sub_1455db994();
                    v54 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v55->f0x8_8;
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        v57 = v56;
                    } else {
                        sub_1455db994();
                        v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v57 = v58->f0x8_8;
                    }
                } else {
                    v54 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v57 = 1;
                }
                v59 = ((uint64_t)((uint8_t)v54 + (uint32_t)*(uint8_t *)v50) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 0x10;
                if (v57 == 0) {
                    sub_1455db994();
                    v60 = (v54 & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v62 = v61->f0x8_8;
                    if (__builtin_expect(!!(v62 != 0), 0)) {
                        v63 = v62;
                    } else {
                        sub_1455db994();
                        v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v63 = v64->f0x8_8;
                    }
                } else {
                    v60 = (v54 & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v63 = 1;
                }
                v65 = ((uint64_t)((uint8_t)v60 + (uint32_t)*(uint8_t *)v50) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 0x10;
                if (v63 == 0) {
                    sub_1455db994();
                    rbp = (v60 & 0xffffffffffffff00) | *(uint8_t *)v52;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v60 & 0xffffffffffffff00) | *(uint8_t *)v52;
                }
                v66 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v50) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v66 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v66 = *(uint8_t *)v66 | 0x10;
            v8 = *(ptr_u *)&g_148fcf7f8;
            v11 = *(uint8_t *)&g_148fcf840;
        }
    }
    v8->f0x608_f32 = v39;
    *(float_u *)&g_148fcf8dc = v39;
    if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
        if (v8 != NULL) {
            v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v68 = v67->f0x8_8;
            if (v68 == 0) {
                sub_1455db994();
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v70 = v69->f0x8_8;
            } else {
                v70 = v68;
            }
            v71 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v71 != NULL) {
                if (v70 == 0) {
                    sub_1455db994();
                    v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v71 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v70 = v72->f0x8_8;
                }
                v71->f0x20_64 = v71->f0x20_64 | 0x10000000000;
            }
            if (v70 == 0) {
                sub_1455db994();
                v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v70 = v73->f0x8_8;
            }
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v75 = *(ptr_u *)v74;
            if (v75 != NULL) {
                if (v70 == 0) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v75 = *(ptr_u *)v74;
                    v70 = v76->f0x8_8;
                }
                v75->f0x20_64 = v75->f0x20_64 | 0x10000000000;
            }
            if (v70 == 0) {
                sub_1455db994();
            }
            v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v77 == 1), 0)) {
                v78 = (void *)*(uint64_t __seg_gs *)0x58;
                v79 = *(uint64_u *)v78 + 4756;
                v80 = *(ptr_u *)(v78 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v80->f0x8_8 == 0) {
                    sub_1455db994();
                    v81 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v79;
                    v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v83 = v82->f0x8_8;
                    if (__builtin_expect(!!(v83 != 0), 0)) {
                        v84 = v83;
                    } else {
                        sub_1455db994();
                        v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v84 = v85->f0x8_8;
                    }
                } else {
                    v81 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v79;
                    v84 = 1;
                }
                v86 = ((uint64_t)((uint8_t)v81 + (uint32_t)*(uint8_t *)v77) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v86 = *(uint32_u *)v86 | 0x10;
                if (v84 == 0) {
                    sub_1455db994();
                    v87 = (v81 & 0xffffffffffffff00) | *(uint8_t *)v79;
                    v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v89 = v88->f0x8_8;
                    if (__builtin_expect(!!(v89 != 0), 0)) {
                        v90 = v89;
                    } else {
                        sub_1455db994();
                        v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v90 = v91->f0x8_8;
                    }
                } else {
                    v87 = (v81 & 0xffffffffffffff00) | *(uint8_t *)v79;
                    v90 = 1;
                }
                v92 = ((uint64_t)((uint8_t)v87 + (uint32_t)*(uint8_t *)v77) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v92 = *(uint32_u *)v92 | 0x10;
                if (v90 == 0) {
                    sub_1455db994();
                    rbp = (v87 & 0xffffffffffffff00) | *(uint8_t *)v79;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v87 & 0xffffffffffffff00) | *(uint8_t *)v79;
                }
                v93 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v77) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v93 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v93 = *(uint8_t *)v93 | 0x10;
            v8 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v8->f0x610_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d010 * 0.001f;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v94 = 0;
    } else {
        v94 = *(uint32_u *)&g_14abbef4c;
        if ((uint8_t)sub_144f7b6a0() != 0) {
            v94 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
            v94 = 0;
        }
    }
    v95 = *(uint8_t *)&g_148fcf840;
    v96 = v95;
    if (__builtin_expect(!!(v95 == 1), 0)) {
        if (v8 != NULL) {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v98 = v97->f0x8_8;
            if (v98 == 0) {
                sub_1455db994();
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
            } else {
                v100 = v98;
            }
            v101 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (__builtin_expect(!!(v101 != NULL), 0)) {
                if (v100 == 0) {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v100 = v102->f0x8_8;
                }
                v101->f0x20_64 = v101->f0x20_64 | 0x10000000000;
            }
            if (v100 == 0) {
                sub_1455db994();
                v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v103->f0x8_8;
            }
            v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v105 = *(ptr_u *)v104;
            if (v105 != NULL) {
                if (v100 == 0) {
                    sub_1455db994();
                    v106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v105 = *(ptr_u *)v104;
                    v100 = v106->f0x8_8;
                }
                v105->f0x20_64 = v105->f0x20_64 | 0x10000000000;
            }
            if (v100 == 0) {
                sub_1455db994();
            }
            v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v107 == 1) {
                v108 = (void *)*(uint64_t __seg_gs *)0x58;
                v109 = *(uint64_u *)v108 + 4756;
                v110 = *(ptr_u *)(v108 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v110->f0x8_8 == 0) {
                    sub_1455db994();
                    v111 = *(uint8_t *)v109;
                    v112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v113 = v112->f0x8_8;
                    if (__builtin_expect(!!(v113 != 0), 0)) {
                        v114 = v113;
                    } else {
                        sub_1455db994();
                        v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v114 = v115->f0x8_8;
                    }
                } else {
                    v111 = *(uint8_t *)v109;
                    v114 = 1;
                }
                v116 = ((uint64_t)(v111 + (uint32_t)*(uint8_t *)v107) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v116 = *(uint32_u *)v116 | 0x10;
                if (v114 == 0) {
                    sub_1455db994();
                    v117 = *(uint8_t *)v109;
                    v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v119 = v118->f0x8_8;
                    if (__builtin_expect(!!(v119 != 0), 0)) {
                        v120 = v119;
                    } else {
                        sub_1455db994();
                        v121 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v120 = v121->f0x8_8;
                    }
                } else {
                    v117 = *(uint8_t *)v109;
                    v120 = 1;
                }
                v122 = ((uint64_t)(v117 + (uint32_t)*(uint8_t *)v107) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v122 = *(uint32_u *)v122 | 0x10;
                if (v120 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v109;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v109;
                }
                v123 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v107) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v123 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v123 = *(uint8_t *)v123 | 0x10;
            v8 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v8->f0x614_32 = v94;
    sub_144f93c60(local_2c8);
    if ((v96 & 1) != 0) {
        if (v8 != NULL) {
            v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v125 = v124->f0x8_8;
            if (__builtin_expect(!!(v125 == 0), 0)) {
                sub_1455db994();
                v126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v127 = v126->f0x8_8;
            } else {
                v127 = v125;
            }
            v128 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (__builtin_expect(!!(v128 != NULL), 0)) {
                if (v127 == 0) {
                    sub_1455db994();
                    v129 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v128 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v127 = v129->f0x8_8;
                }
                v128->f0x20_64 = v128->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v127 == 0), 0)) {
                sub_1455db994();
                v130 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v127 = v130->f0x8_8;
            }
            v131 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v132 = *(ptr_u *)v131;
            if (__builtin_expect(!!(v132 != NULL), 0)) {
                if (v127 == 0) {
                    sub_1455db994();
                    v133 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v132 = *(ptr_u *)v131;
                    v127 = v133->f0x8_8;
                }
                v132->f0x20_64 = v132->f0x20_64 | 0x10000000000;
            }
            if (v127 == 0) {
                sub_1455db994();
            }
            v134 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v134 == 1), 0)) {
                v135 = (void *)*(uint64_t __seg_gs *)0x58;
                v136 = *(uint64_u *)v135 + 4756;
                v137 = *(ptr_u *)(v135 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v137->f0x8_8 == 0) {
                    sub_1455db994();
                    v138 = *(uint8_t *)v136;
                    v139 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v140 = v139->f0x8_8;
                    if (__builtin_expect(!!(v140 != 0), 0)) {
                        v141 = v140;
                    } else {
                        sub_1455db994();
                        v142 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v141 = v142->f0x8_8;
                    }
                } else {
                    v138 = *(uint8_t *)v136;
                    v141 = 1;
                }
                v143 = ((uint64_t)(v138 + (uint32_t)*(uint8_t *)v134) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v143 = *(uint32_u *)v143 | 0x10;
                if (v141 == 0) {
                    sub_1455db994();
                    v144 = *(uint8_t *)v136;
                    v145 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v146 = v145->f0x8_8;
                    if (__builtin_expect(!!(v146 != 0), 0)) {
                        v147 = v146;
                    } else {
                        sub_1455db994();
                        v148 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v147 = v148->f0x8_8;
                    }
                } else {
                    v144 = *(uint8_t *)v136;
                    v147 = 1;
                }
                v149 = ((uint64_t)(v144 + (uint32_t)*(uint8_t *)v134) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v149 = *(uint32_u *)v149 | 0x10;
                if (v147 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v136;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v136;
                }
                v150 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v134) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v150 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v150 = *(uint8_t *)v150 | 0x10;
            v8 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    sub_144f93c60(local_2c8);
    v8->f0x0_32 = *(uint32_u *)local_2c8;
    sub_144f93c60(local_2c8);
    v8->f0x4_32 = *(uint32_u *)&local_2c8[4];
    sub_144f93c60(local_2c8);
    v151 = *(ptr_u *)&g_148fcf7f8;
    v151->f0x8_32 = *(uint32_u *)&local_2c8[8];
    v152 = *(uint32_u *)&g_14ab4ba80;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v153 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v154 = v153->f0x8_8;
            if (__builtin_expect(!!(v154 == 0), 0)) {
                sub_1455db994();
                v155 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v156 = v155->f0x8_8;
            } else {
                v156 = v154;
            }
            v157 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v157 != NULL) {
                if (__builtin_expect(!!(v156 == 0), 0)) {
                    sub_1455db994();
                    v158 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v157 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v156 = v158->f0x8_8;
                }
                v157->f0x20_64 = v157->f0x20_64 | 0x10000000000;
            }
            if (v156 == 0) {
                sub_1455db994();
                v159 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v156 = v159->f0x8_8;
            }
            v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v161 = *(ptr_u *)v160;
            if (v161 != NULL) {
                if (__builtin_expect(!!(v156 == 0), 0)) {
                    sub_1455db994();
                    v162 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v161 = *(ptr_u *)v160;
                    v156 = v162->f0x8_8;
                }
                v161->f0x20_64 = v161->f0x20_64 | 0x10000000000;
            }
            if (v156 == 0) {
                sub_1455db994();
            }
            v163 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v163 == 1) {
                v164 = (void *)*(uint64_t __seg_gs *)0x58;
                v165 = *(uint64_u *)v164 + 4756;
                v166 = *(ptr_u *)(v164 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v166->f0x8_8 == 0) {
                    sub_1455db994();
                    v167 = *(uint8_t *)v165;
                    v168 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v169 = v168->f0x8_8;
                    if (__builtin_expect(!!(v169 != 0), 0)) {
                        v170 = v169;
                    } else {
                        sub_1455db994();
                        v171 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v170 = v171->f0x8_8;
                    }
                } else {
                    v167 = *(uint8_t *)v165;
                    v170 = 1;
                }
                v172 = ((uint64_t)(v167 + (uint32_t)*(uint8_t *)v163) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v172 = *(uint32_u *)v172 | 0x10;
                if (v170 == 0) {
                    sub_1455db994();
                    v173 = *(uint8_t *)v165;
                    v174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v175 = v174->f0x8_8;
                    if (__builtin_expect(!!(v175 != 0), 0)) {
                        v176 = v175;
                    } else {
                        sub_1455db994();
                        v177 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v176 = v177->f0x8_8;
                    }
                } else {
                    v173 = *(uint8_t *)v165;
                    v176 = 1;
                }
                v178 = ((uint64_t)(v173 + (uint32_t)*(uint8_t *)v163) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v178 = *(uint32_u *)v178 | 0x10;
                if (v176 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v165;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v165;
                }
                v179 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v163) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v179 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v179 = *(uint8_t *)v179 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x618_32 = v152;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v180 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v181 = v180->f0x8_8;
            if (v181 == 0) {
                sub_1455db994();
                v182 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v183 = v182->f0x8_8;
            } else {
                v183 = v181;
            }
            v184 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v184 != NULL) {
                if (v183 == 0) {
                    sub_1455db994();
                    v185 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v184 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v183 = v185->f0x8_8;
                }
                v184->f0x20_64 = v184->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v183 == 0), 0)) {
                sub_1455db994();
                v186 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v183 = v186->f0x8_8;
            }
            v187 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v188 = *(ptr_u *)v187;
            if (v188 != NULL) {
                if (v183 == 0) {
                    sub_1455db994();
                    v189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v188 = *(ptr_u *)v187;
                    v183 = v189->f0x8_8;
                }
                v188->f0x20_64 = v188->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v183 == 0), 0)) {
                sub_1455db994();
            }
            v190 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v190 == 1), 0)) {
                v191 = (void *)*(uint64_t __seg_gs *)0x58;
                v192 = *(uint64_u *)v191 + 4756;
                v193 = *(ptr_u *)(v191 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v193->f0x8_8 == 0) {
                    sub_1455db994();
                    v194 = *(uint8_t *)v192;
                    v195 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v196 = v195->f0x8_8;
                    if (__builtin_expect(!!(v196 != 0), 0)) {
                        v197 = v196;
                    } else {
                        sub_1455db994();
                        v198 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v197 = v198->f0x8_8;
                    }
                } else {
                    v194 = *(uint8_t *)v192;
                    v197 = 1;
                }
                v199 = ((uint64_t)(v194 + (uint32_t)*(uint8_t *)v190) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v199 = *(uint32_u *)v199 | 0x10;
                if (v197 == 0) {
                    sub_1455db994();
                    v200 = *(uint8_t *)v192;
                    v201 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v202 = v201->f0x8_8;
                    if (__builtin_expect(!!(v202 != 0), 0)) {
                        v203 = v202;
                    } else {
                        sub_1455db994();
                        v204 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v203 = v204->f0x8_8;
                    }
                } else {
                    v200 = *(uint8_t *)v192;
                    v203 = 1;
                }
                v205 = ((uint64_t)(v200 + (uint32_t)*(uint8_t *)v190) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v205 = *(uint32_u *)v205 | 0x10;
                if (v203 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v192;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v192;
                }
                v206 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v190) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v206 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v206 = *(uint8_t *)v206 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x620_32 = *(uint32_u *)&g_146ba7c84;
    v207 = *(uint32_u *)&g_14ab4a870;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v208 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v209 = v208->f0x8_8;
            if (__builtin_expect(!!(v209 == 0), 0)) {
                sub_1455db994();
                v210 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v211 = v210->f0x8_8;
            } else {
                v211 = v209;
            }
            v212 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (__builtin_expect(!!(v212 != NULL), 0)) {
                if (v211 == 0) {
                    sub_1455db994();
                    v213 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v212 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v211 = v213->f0x8_8;
                }
                v212->f0x20_64 = v212->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v211 == 0), 0)) {
                sub_1455db994();
                v214 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v211 = v214->f0x8_8;
            }
            v215 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v216 = *(ptr_u *)v215;
            if (v216 != NULL) {
                if (v211 == 0) {
                    sub_1455db994();
                    v217 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v216 = *(ptr_u *)v215;
                    v211 = v217->f0x8_8;
                }
                v216->f0x20_64 = v216->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v211 == 0), 0)) {
                sub_1455db994();
            }
            v218 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v218 == 1), 0)) {
                v219 = (void *)*(uint64_t __seg_gs *)0x58;
                v220 = *(uint64_u *)v219 + 4756;
                v221 = *(ptr_u *)(v219 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v221->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v222 = *(uint8_t *)v220;
                    v223 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v224 = v223->f0x8_8;
                    if (v224 != 0) {
                        v225 = v224;
                    } else {
                        sub_1455db994();
                        v226 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v225 = v226->f0x8_8;
                    }
                } else {
                    v222 = *(uint8_t *)v220;
                    v225 = 1;
                }
                v227 = ((uint64_t)(v222 + (uint32_t)*(uint8_t *)v218) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v227 = *(uint32_u *)v227 | 0x10;
                if (__builtin_expect(!!(v225 == 0), 1)) {
                    sub_1455db994();
                    v228 = *(uint8_t *)v220;
                    v229 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v230 = v229->f0x8_8;
                    if (__builtin_expect(!!(v230 != 0), 0)) {
                        v231 = v230;
                    } else {
                        sub_1455db994();
                        v232 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v231 = v232->f0x8_8;
                    }
                } else {
                    v228 = *(uint8_t *)v220;
                    v231 = 1;
                }
                v233 = ((uint64_t)(v228 + (uint32_t)*(uint8_t *)v218) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v233 = *(uint32_u *)v233 | 0x10;
                if (__builtin_expect(!!(v231 == 0), 0)) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v220;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v220;
                }
                v234 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v218) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v234 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v234 = *(uint8_t *)v234 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x624_32 = v207;
    v235 = *(uint32_u *)&g_14ab4a874;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v236 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v237 = v236->f0x8_8;
            if (v237 == 0) {
                sub_1455db994();
                v238 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v239 = v238->f0x8_8;
            } else {
                v239 = v237;
            }
            v240 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v240 != NULL) {
                if (__builtin_expect(!!(v239 == 0), 0)) {
                    sub_1455db994();
                    v241 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v240 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v239 = v241->f0x8_8;
                }
                v240->f0x20_64 = v240->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v239 == 0), 0)) {
                sub_1455db994();
                v242 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v239 = v242->f0x8_8;
            }
            v243 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v244 = *(ptr_u *)v243;
            if (__builtin_expect(!!(v244 != NULL), 0)) {
                if (v239 == 0) {
                    sub_1455db994();
                    v245 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v244 = *(ptr_u *)v243;
                    v239 = v245->f0x8_8;
                }
                v244->f0x20_64 = v244->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v239 == 0), 0)) {
                sub_1455db994();
            }
            v246 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v246 == 1), 0)) {
                v247 = (void *)*(uint64_t __seg_gs *)0x58;
                v248 = *(uint64_u *)v247 + 4756;
                v249 = *(ptr_u *)(v247 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v249->f0x8_8 == 0), 1)) {
                    sub_1455db994();
                    v250 = *(uint8_t *)v248;
                    v251 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v252 = v251->f0x8_8;
                    if (__builtin_expect(!!(v252 != 0), 0)) {
                        v253 = v252;
                    } else {
                        sub_1455db994();
                        v254 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v253 = v254->f0x8_8;
                    }
                } else {
                    v250 = *(uint8_t *)v248;
                    v253 = 1;
                }
                v255 = ((uint64_t)(v250 + (uint32_t)*(uint8_t *)v246) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v255 = *(uint32_u *)v255 | 0x10;
                if (v253 == 0) {
                    sub_1455db994();
                    v256 = *(uint8_t *)v248;
                    v257 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v258 = v257->f0x8_8;
                    if (__builtin_expect(!!(v258 != 0), 0)) {
                        v259 = v258;
                    } else {
                        sub_1455db994();
                        v260 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v259 = v260->f0x8_8;
                    }
                } else {
                    v256 = *(uint8_t *)v248;
                    v259 = 1;
                }
                v261 = ((uint64_t)(v256 + (uint32_t)*(uint8_t *)v246) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v261 = *(uint32_u *)v261 | 0x10;
                if (v259 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v248;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v248;
                }
                v262 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v246) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v262 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v262 = *(uint8_t *)v262 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x628_32 = v235;
    if (__builtin_expect(!!((v96 & 1) != 0), 0)) {
        if (v151 != NULL) {
            v263 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v264 = v263->f0x8_8;
            if (v264 == 0) {
                sub_1455db994();
                v265 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v266 = v265->f0x8_8;
            } else {
                v266 = v264;
            }
            v267 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v267 != NULL) {
                if (v266 == 0) {
                    sub_1455db994();
                    v268 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v267 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v266 = v268->f0x8_8;
                }
                v267->f0x20_64 = v267->f0x20_64 | 0x10000000000;
            }
            if (v266 == 0) {
                sub_1455db994();
                v269 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v266 = v269->f0x8_8;
            }
            v270 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v271 = *(ptr_u *)v270;
            if (v271 != NULL) {
                if (v266 == 0) {
                    sub_1455db994();
                    v272 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v271 = *(ptr_u *)v270;
                    v266 = v272->f0x8_8;
                }
                v271->f0x20_64 = v271->f0x20_64 | 0x10000000000;
            }
            if (v266 == 0) {
                sub_1455db994();
            }
            v273 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v273 == 1) {
                v274 = (void *)*(uint64_t __seg_gs *)0x58;
                v275 = *(uint64_u *)v274 + 4756;
                v276 = *(ptr_u *)(v274 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v276->f0x8_8 == 0) {
                    sub_1455db994();
                    v277 = *(uint8_t *)v275;
                    v278 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v279 = v278->f0x8_8;
                    if (v279 != 0) {
                        v280 = v279;
                    } else {
                        sub_1455db994();
                        v281 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v280 = v281->f0x8_8;
                    }
                } else {
                    v277 = *(uint8_t *)v275;
                    v280 = 1;
                }
                v282 = ((uint64_t)(v277 + (uint32_t)*(uint8_t *)v273) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v282 = *(uint32_u *)v282 | 0x10;
                if (v280 == 0) {
                    sub_1455db994();
                    v283 = *(uint8_t *)v275;
                    v284 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v285 = v284->f0x8_8;
                    if (v285 != 0) {
                        v286 = v285;
                    } else {
                        sub_1455db994();
                        v287 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v286 = v287->f0x8_8;
                    }
                } else {
                    v283 = *(uint8_t *)v275;
                    v286 = 1;
                }
                v288 = ((uint64_t)(v283 + (uint32_t)*(uint8_t *)v273) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v288 = *(uint32_u *)v288 | 0x10;
                if (v286 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v275;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v275;
                }
                v289 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v273) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v289 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v289 = *(uint8_t *)v289 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x62c_32 = *(uint32_u *)&g_148fcfbf8;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v290 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v291 = v290->f0x8_8;
            if (v291 == 0) {
                sub_1455db994();
                v292 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v293 = v292->f0x8_8;
            } else {
                v293 = v291;
            }
            v294 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v294 != NULL) {
                if (v293 == 0) {
                    sub_1455db994();
                    v295 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v294 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v293 = v295->f0x8_8;
                }
                v294->f0x20_64 = v294->f0x20_64 | 0x10000000000;
            }
            if (v293 == 0) {
                sub_1455db994();
                v296 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v293 = v296->f0x8_8;
            }
            v297 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v298 = *(ptr_u *)v297;
            if (v298 != NULL) {
                if (v293 == 0) {
                    sub_1455db994();
                    v299 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v298 = *(ptr_u *)v297;
                    v293 = v299->f0x8_8;
                }
                v298->f0x20_64 = v298->f0x20_64 | 0x10000000000;
            }
            if (v293 == 0) {
                sub_1455db994();
            }
            v300 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v300 == 1) {
                v301 = (void *)*(uint64_t __seg_gs *)0x58;
                v302 = *(uint64_u *)v301 + 4756;
                v303 = *(ptr_u *)(v301 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v303->f0x8_8 == 0) {
                    sub_1455db994();
                    v304 = *(uint8_t *)v302;
                    v305 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v306 = v305->f0x8_8;
                    if (v306 != 0) {
                        v307 = v306;
                    } else {
                        sub_1455db994();
                        v308 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v307 = v308->f0x8_8;
                    }
                } else {
                    v304 = *(uint8_t *)v302;
                    v307 = 1;
                }
                v309 = ((uint64_t)(v304 + (uint32_t)*(uint8_t *)v300) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v309 = *(uint32_u *)v309 | 0x10;
                if (v307 == 0) {
                    sub_1455db994();
                    v310 = *(uint8_t *)v302;
                    v311 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v312 = v311->f0x8_8;
                    if (v312 != 0) {
                        v313 = v312;
                    } else {
                        sub_1455db994();
                        v314 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v313 = v314->f0x8_8;
                    }
                } else {
                    v310 = *(uint8_t *)v302;
                    v313 = 1;
                }
                v315 = ((uint64_t)(v310 + (uint32_t)*(uint8_t *)v300) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v315 = *(uint32_u *)v315 | 0x10;
                if (v313 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v302;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v302;
                }
                v316 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v300) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v316 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v316 = *(uint8_t *)v316 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x630_32 = *(uint32_u *)&g_146ba7c88;
    v317 = *(float_u *)&g_14ab4a63c;
    v318 = *(float_u *)&g_14ab4a640;
    v319 = *(uint32_u *)&g_14ab4a644;
    v320 = v317 * v317;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v321 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v322 = v321->f0x8_8;
            if (v322 == 0) {
                sub_1455db994();
                v323 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v324 = v323->f0x8_8;
            } else {
                v324 = v322;
            }
            v325 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v325 != NULL) {
                if (v324 == 0) {
                    sub_1455db994();
                    v326 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v325 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v324 = v326->f0x8_8;
                }
                v325->f0x20_64 = v325->f0x20_64 | 0x10000000000;
            }
            if (v324 == 0) {
                sub_1455db994();
                v327 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v324 = v327->f0x8_8;
            }
            v328 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v329 = *(ptr_u *)v328;
            if (v329 != NULL) {
                if (v324 == 0) {
                    sub_1455db994();
                    v330 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v329 = *(ptr_u *)v328;
                    v324 = v330->f0x8_8;
                }
                v329->f0x20_64 = v329->f0x20_64 | 0x10000000000;
            }
            if (v324 == 0) {
                sub_1455db994();
            }
            v331 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v331 == 1) {
                v332 = (void *)*(uint64_t __seg_gs *)0x58;
                v333 = *(uint64_u *)v332 + 4756;
                v334 = *(ptr_u *)(v332 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v334->f0x8_8 == 0) {
                    sub_1455db994();
                    v335 = *(uint8_t *)v333;
                    v336 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v337 = v336->f0x8_8;
                    if (v337 != 0) {
                        v338 = v337;
                    } else {
                        sub_1455db994();
                        v339 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v338 = v339->f0x8_8;
                    }
                } else {
                    v335 = *(uint8_t *)v333;
                    v338 = 1;
                }
                v340 = ((uint64_t)(v335 + (uint32_t)*(uint8_t *)v331) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v340 = *(uint32_u *)v340 | 0x10;
                if (v338 == 0) {
                    sub_1455db994();
                    v341 = *(uint8_t *)v333;
                    v342 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v343 = v342->f0x8_8;
                    if (v343 != 0) {
                        v344 = v343;
                    } else {
                        sub_1455db994();
                        v345 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v344 = v345->f0x8_8;
                    }
                } else {
                    v341 = *(uint8_t *)v333;
                    v344 = 1;
                }
                v346 = ((uint64_t)(v341 + (uint32_t)*(uint8_t *)v331) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v346 = *(uint32_u *)v346 | 0x10;
                if (v344 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v333;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v333;
                }
                v347 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v331) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v347 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v347 = *(uint8_t *)v347 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v348 = v318 * v318;
    v151->f0x634_f32 = v320;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v349 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v350 = v349->f0x8_8;
            if (v350 == 0) {
                sub_1455db994();
                v351 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v352 = v351->f0x8_8;
            } else {
                v352 = v350;
            }
            v353 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v353 != NULL) {
                if (v352 == 0) {
                    sub_1455db994();
                    v354 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v353 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v352 = v354->f0x8_8;
                }
                v353->f0x20_64 = v353->f0x20_64 | 0x10000000000;
            }
            if (v352 == 0) {
                sub_1455db994();
                v355 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v352 = v355->f0x8_8;
            }
            v356 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v357 = *(ptr_u *)v356;
            if (v357 != NULL) {
                if (v352 == 0) {
                    sub_1455db994();
                    v358 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v357 = *(ptr_u *)v356;
                    v352 = v358->f0x8_8;
                }
                v357->f0x20_64 = v357->f0x20_64 | 0x10000000000;
            }
            if (v352 == 0) {
                sub_1455db994();
            }
            v359 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v359 == 1) {
                v360 = (void *)*(uint64_t __seg_gs *)0x58;
                v361 = *(uint64_u *)v360 + 4756;
                v362 = *(ptr_u *)(v360 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v362->f0x8_8 == 0) {
                    sub_1455db994();
                    v363 = *(uint8_t *)v361;
                    v364 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v365 = v364->f0x8_8;
                    if (v365 != 0) {
                        v366 = v365;
                    } else {
                        sub_1455db994();
                        v367 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v366 = v367->f0x8_8;
                    }
                } else {
                    v363 = *(uint8_t *)v361;
                    v366 = 1;
                }
                v368 = ((uint64_t)(v363 + (uint32_t)*(uint8_t *)v359) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v368 = *(uint32_u *)v368 | 0x10;
                if (v366 == 0) {
                    sub_1455db994();
                    v369 = *(uint8_t *)v361;
                    v370 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v371 = v370->f0x8_8;
                    if (v371 != 0) {
                        v372 = v371;
                    } else {
                        sub_1455db994();
                        v373 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v372 = v373->f0x8_8;
                    }
                } else {
                    v369 = *(uint8_t *)v361;
                    v372 = 1;
                }
                v374 = ((uint64_t)(v369 + (uint32_t)*(uint8_t *)v359) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v374 = *(uint32_u *)v374 | 0x10;
                if (v372 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v361;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v361;
                }
                v375 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v359) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v375 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v375 = *(uint8_t *)v375 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x638_f32 = v348;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v376 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v377 = v376->f0x8_8;
            if (v377 == 0) {
                sub_1455db994();
                v378 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v379 = v378->f0x8_8;
            } else {
                v379 = v377;
            }
            v380 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v380 != NULL) {
                if (v379 == 0) {
                    sub_1455db994();
                    v381 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v380 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v379 = v381->f0x8_8;
                }
                v380->f0x20_64 = v380->f0x20_64 | 0x10000000000;
            }
            if (v379 == 0) {
                sub_1455db994();
                v382 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v379 = v382->f0x8_8;
            }
            v383 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v384 = *(ptr_u *)v383;
            if (v384 != NULL) {
                if (v379 == 0) {
                    sub_1455db994();
                    v385 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v384 = *(ptr_u *)v383;
                    v379 = v385->f0x8_8;
                }
                v384->f0x20_64 = v384->f0x20_64 | 0x10000000000;
            }
            if (v379 == 0) {
                sub_1455db994();
            }
            v386 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v386 == 1) {
                v387 = (void *)*(uint64_t __seg_gs *)0x58;
                v388 = *(uint64_u *)v387 + 4756;
                v389 = *(ptr_u *)(v387 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v389->f0x8_8 == 0) {
                    sub_1455db994();
                    v390 = *(uint8_t *)v388;
                    v391 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v392 = v391->f0x8_8;
                    if (v392 != 0) {
                        v393 = v392;
                    } else {
                        sub_1455db994();
                        v394 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v393 = v394->f0x8_8;
                    }
                } else {
                    v390 = *(uint8_t *)v388;
                    v393 = 1;
                }
                v395 = ((uint64_t)(v390 + (uint32_t)*(uint8_t *)v386) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v395 = *(uint32_u *)v395 | 0x10;
                if (v393 == 0) {
                    sub_1455db994();
                    v396 = *(uint8_t *)v388;
                    v397 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v398 = v397->f0x8_8;
                    if (v398 != 0) {
                        v399 = v398;
                    } else {
                        sub_1455db994();
                        v400 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v399 = v400->f0x8_8;
                    }
                } else {
                    v396 = *(uint8_t *)v388;
                    v399 = 1;
                }
                v401 = ((uint64_t)(v396 + (uint32_t)*(uint8_t *)v386) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v401 = *(uint32_u *)v401 | 0x10;
                if (v399 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v388;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v388;
                }
                v402 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v386) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v402 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v402 = *(uint8_t *)v402 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x63c_32 = v319;
    v403 = *(uint32_u *)&g_148fcfbfc;
    v404 = *(uint32_u *)&g_148fcfc00;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v405 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v406 = v405->f0x8_8;
            if (v406 == 0) {
                sub_1455db994();
                v407 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v408 = v407->f0x8_8;
            } else {
                v408 = v406;
            }
            v409 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v409 != NULL) {
                if (v408 == 0) {
                    sub_1455db994();
                    v410 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v409 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v408 = v410->f0x8_8;
                }
                v409->f0x20_64 = v409->f0x20_64 | 0x10000000000;
            }
            if (v408 == 0) {
                sub_1455db994();
                v411 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v408 = v411->f0x8_8;
            }
            v412 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v413 = *(ptr_u *)v412;
            if (v413 != NULL) {
                if (v408 == 0) {
                    sub_1455db994();
                    v414 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v413 = *(ptr_u *)v412;
                    v408 = v414->f0x8_8;
                }
                v413->f0x20_64 = v413->f0x20_64 | 0x10000000000;
            }
            if (v408 == 0) {
                sub_1455db994();
            }
            v415 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v415 == 1) {
                v416 = (void *)*(uint64_t __seg_gs *)0x58;
                v417 = *(uint64_u *)v416 + 4756;
                v418 = *(ptr_u *)(v416 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v418->f0x8_8 == 0) {
                    sub_1455db994();
                    v419 = *(uint8_t *)v417;
                    v420 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v421 = v420->f0x8_8;
                    if (v421 != 0) {
                        v422 = v421;
                    } else {
                        sub_1455db994();
                        v423 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v422 = v423->f0x8_8;
                    }
                } else {
                    v419 = *(uint8_t *)v417;
                    v422 = 1;
                }
                v424 = ((uint64_t)(v419 + (uint32_t)*(uint8_t *)v415) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v424 = *(uint32_u *)v424 | 0x10;
                if (v422 == 0) {
                    sub_1455db994();
                    v425 = *(uint8_t *)v417;
                    v426 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v427 = v426->f0x8_8;
                    if (v427 != 0) {
                        v428 = v427;
                    } else {
                        sub_1455db994();
                        v429 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v428 = v429->f0x8_8;
                    }
                } else {
                    v425 = *(uint8_t *)v417;
                    v428 = 1;
                }
                v430 = ((uint64_t)(v425 + (uint32_t)*(uint8_t *)v415) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v430 = *(uint32_u *)v430 | 0x10;
                if (v428 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v417;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v417;
                }
                v431 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v415) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v431 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v431 = *(uint8_t *)v431 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x640_32 = v403;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v432 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v433 = v432->f0x8_8;
            if (v433 == 0) {
                sub_1455db994();
                v434 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v435 = v434->f0x8_8;
            } else {
                v435 = v433;
            }
            v436 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v436 != NULL) {
                if (v435 == 0) {
                    sub_1455db994();
                    v437 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v436 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v435 = v437->f0x8_8;
                }
                v436->f0x20_64 = v436->f0x20_64 | 0x10000000000;
            }
            if (v435 == 0) {
                sub_1455db994();
                v438 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v435 = v438->f0x8_8;
            }
            v439 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v440 = *(ptr_u *)v439;
            if (v440 != NULL) {
                if (v435 == 0) {
                    sub_1455db994();
                    v441 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v440 = *(ptr_u *)v439;
                    v435 = v441->f0x8_8;
                }
                v440->f0x20_64 = v440->f0x20_64 | 0x10000000000;
            }
            if (v435 == 0) {
                sub_1455db994();
            }
            v442 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v442 == 1) {
                v443 = (void *)*(uint64_t __seg_gs *)0x58;
                v444 = *(uint64_u *)v443 + 4756;
                v445 = *(ptr_u *)(v443 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v445->f0x8_8 == 0) {
                    sub_1455db994();
                    v446 = *(uint8_t *)v444;
                    v447 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v448 = v447->f0x8_8;
                    if (v448 != 0) {
                        v449 = v448;
                    } else {
                        sub_1455db994();
                        v450 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v449 = v450->f0x8_8;
                    }
                } else {
                    v446 = *(uint8_t *)v444;
                    v449 = 1;
                }
                v451 = ((uint64_t)(v446 + (uint32_t)*(uint8_t *)v442) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v451 = *(uint32_u *)v451 | 0x10;
                if (v449 == 0) {
                    sub_1455db994();
                    v452 = *(uint8_t *)v444;
                    v453 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v454 = v453->f0x8_8;
                    if (v454 != 0) {
                        v455 = v454;
                    } else {
                        sub_1455db994();
                        v456 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v455 = v456->f0x8_8;
                    }
                } else {
                    v452 = *(uint8_t *)v444;
                    v455 = 1;
                }
                v457 = ((uint64_t)(v452 + (uint32_t)*(uint8_t *)v442) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v457 = *(uint32_u *)v457 | 0x10;
                if (v455 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v444;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v444;
                }
                v458 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v442) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v458 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v458 = *(uint8_t *)v458 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x644_32 = v404;
    v459 = *(uint32_u *)&g_14ab4a648;
    v460 = *(uint32_u *)&g_14ab4a64c;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v461 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v462 = v461->f0x8_8;
            if (v462 == 0) {
                sub_1455db994();
                v463 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v464 = v463->f0x8_8;
            } else {
                v464 = v462;
            }
            v465 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v465 != NULL) {
                if (v464 == 0) {
                    sub_1455db994();
                    v466 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v465 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v464 = v466->f0x8_8;
                }
                v465->f0x20_64 = v465->f0x20_64 | 0x10000000000;
            }
            if (v464 == 0) {
                sub_1455db994();
                v467 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v464 = v467->f0x8_8;
            }
            v468 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v469 = *(ptr_u *)v468;
            if (v469 != NULL) {
                if (v464 == 0) {
                    sub_1455db994();
                    v470 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v469 = *(ptr_u *)v468;
                    v464 = v470->f0x8_8;
                }
                v469->f0x20_64 = v469->f0x20_64 | 0x10000000000;
            }
            if (v464 == 0) {
                sub_1455db994();
            }
            v471 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v471 == 1) {
                v472 = (void *)*(uint64_t __seg_gs *)0x58;
                v473 = *(uint64_u *)v472 + 4756;
                v474 = *(ptr_u *)(v472 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v474->f0x8_8 == 0) {
                    sub_1455db994();
                    v475 = *(uint8_t *)v473;
                    v476 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v477 = v476->f0x8_8;
                    if (v477 != 0) {
                        v478 = v477;
                    } else {
                        sub_1455db994();
                        v479 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v478 = v479->f0x8_8;
                    }
                } else {
                    v475 = *(uint8_t *)v473;
                    v478 = 1;
                }
                v480 = ((uint64_t)(v475 + (uint32_t)*(uint8_t *)v471) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v480 = *(uint32_u *)v480 | 0x10;
                if (v478 == 0) {
                    sub_1455db994();
                    v481 = *(uint8_t *)v473;
                    v482 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v483 = v482->f0x8_8;
                    if (v483 != 0) {
                        v484 = v483;
                    } else {
                        sub_1455db994();
                        v485 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v484 = v485->f0x8_8;
                    }
                } else {
                    v481 = *(uint8_t *)v473;
                    v484 = 1;
                }
                v486 = ((uint64_t)(v481 + (uint32_t)*(uint8_t *)v471) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v486 = *(uint32_u *)v486 | 0x10;
                if (v484 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v473;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v473;
                }
                v487 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v471) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v487 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v487 = *(uint8_t *)v487 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x648_32 = v459;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v488 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v489 = v488->f0x8_8;
            if (v489 == 0) {
                sub_1455db994();
                v490 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v491 = v490->f0x8_8;
            } else {
                v491 = v489;
            }
            v492 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v492 != NULL) {
                if (v491 == 0) {
                    sub_1455db994();
                    v493 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v492 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v491 = v493->f0x8_8;
                }
                v492->f0x20_64 = v492->f0x20_64 | 0x10000000000;
            }
            if (v491 == 0) {
                sub_1455db994();
                v494 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v491 = v494->f0x8_8;
            }
            v495 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v496 = *(ptr_u *)v495;
            if (v496 != NULL) {
                if (v491 == 0) {
                    sub_1455db994();
                    v497 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v496 = *(ptr_u *)v495;
                    v491 = v497->f0x8_8;
                }
                v496->f0x20_64 = v496->f0x20_64 | 0x10000000000;
            }
            if (v491 == 0) {
                sub_1455db994();
            }
            v498 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v498 == 1) {
                v499 = (void *)*(uint64_t __seg_gs *)0x58;
                v500 = *(uint64_u *)v499 + 4756;
                v501 = *(ptr_u *)(v499 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v501->f0x8_8 == 0) {
                    sub_1455db994();
                    v502 = *(uint8_t *)v500;
                    v503 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v504 = v503->f0x8_8;
                    if (v504 != 0) {
                        v505 = v504;
                    } else {
                        sub_1455db994();
                        v506 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v505 = v506->f0x8_8;
                    }
                } else {
                    v502 = *(uint8_t *)v500;
                    v505 = 1;
                }
                v507 = ((uint64_t)(v502 + (uint32_t)*(uint8_t *)v498) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v507 = *(uint32_u *)v507 | 0x10;
                if (v505 == 0) {
                    sub_1455db994();
                    v508 = *(uint8_t *)v500;
                    v509 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v510 = v509->f0x8_8;
                    if (v510 != 0) {
                        v511 = v510;
                    } else {
                        sub_1455db994();
                        v512 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v511 = v512->f0x8_8;
                    }
                } else {
                    v508 = *(uint8_t *)v500;
                    v511 = 1;
                }
                v513 = ((uint64_t)(v508 + (uint32_t)*(uint8_t *)v498) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v513 = *(uint32_u *)v513 | 0x10;
                if (v511 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v500;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v500;
                }
                v514 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v498) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v514 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v514 = *(uint8_t *)v514 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x64c_32 = v460;
    v515 = *(uint32_u *)&g_146ba7c8c;
    v516 = *(uint32_u *)&g_146ba7c90;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v517 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v518 = v517->f0x8_8;
            if (v518 == 0) {
                sub_1455db994();
                v519 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v520 = v519->f0x8_8;
            } else {
                v520 = v518;
            }
            v521 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v521 != NULL) {
                if (v520 == 0) {
                    sub_1455db994();
                    v522 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v521 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v520 = v522->f0x8_8;
                }
                v521->f0x20_64 = v521->f0x20_64 | 0x10000000000;
            }
            if (v520 == 0) {
                sub_1455db994();
                v523 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v520 = v523->f0x8_8;
            }
            v524 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v525 = *(ptr_u *)v524;
            if (v525 != NULL) {
                if (v520 == 0) {
                    sub_1455db994();
                    v526 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v525 = *(ptr_u *)v524;
                    v520 = v526->f0x8_8;
                }
                v525->f0x20_64 = v525->f0x20_64 | 0x10000000000;
            }
            if (v520 == 0) {
                sub_1455db994();
            }
            v527 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v527 == 1) {
                v528 = (void *)*(uint64_t __seg_gs *)0x58;
                v529 = *(uint64_u *)v528 + 4756;
                v530 = *(ptr_u *)(v528 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v530->f0x8_8 == 0) {
                    sub_1455db994();
                    v531 = *(uint8_t *)v529;
                    v532 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v533 = v532->f0x8_8;
                    if (v533 != 0) {
                        v534 = v533;
                    } else {
                        sub_1455db994();
                        v535 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v534 = v535->f0x8_8;
                    }
                } else {
                    v531 = *(uint8_t *)v529;
                    v534 = 1;
                }
                v536 = ((uint64_t)(v531 + (uint32_t)*(uint8_t *)v527) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v536 = *(uint32_u *)v536 | 0x10;
                if (v534 == 0) {
                    sub_1455db994();
                    v537 = *(uint8_t *)v529;
                    v538 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v539 = v538->f0x8_8;
                    if (v539 != 0) {
                        v540 = v539;
                    } else {
                        sub_1455db994();
                        v541 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v540 = v541->f0x8_8;
                    }
                } else {
                    v537 = *(uint8_t *)v529;
                    v540 = 1;
                }
                v542 = ((uint64_t)(v537 + (uint32_t)*(uint8_t *)v527) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v542 = *(uint32_u *)v542 | 0x10;
                if (v540 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v529;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v529;
                }
                v543 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v527) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v543 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v543 = *(uint8_t *)v543 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
            v96 = *(uint8_t *)&g_148fcf840;
        }
    }
    v151->f0x650_32 = v515;
    if ((v96 & 1) != 0) {
        if (v151 != NULL) {
            v544 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v545 = v544->f0x8_8;
            if (v545 == 0) {
                sub_1455db994();
                v546 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v547 = v546->f0x8_8;
            } else {
                v547 = v545;
            }
            v548 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v548 != NULL) {
                if (v547 == 0) {
                    sub_1455db994();
                    v549 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v548 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v547 = v549->f0x8_8;
                }
                v548->f0x20_64 = v548->f0x20_64 | 0x10000000000;
            }
            if (v547 == 0) {
                sub_1455db994();
                v550 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v547 = v550->f0x8_8;
            }
            v551 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v552 = *(ptr_u *)v551;
            if (v552 != NULL) {
                if (v547 == 0) {
                    sub_1455db994();
                    v553 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v552 = *(ptr_u *)v551;
                    v547 = v553->f0x8_8;
                }
                v552->f0x20_64 = v552->f0x20_64 | 0x10000000000;
            }
            if (v547 == 0) {
                sub_1455db994();
            }
            v554 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v554 == 1) {
                v555 = (void *)*(uint64_t __seg_gs *)0x58;
                v556 = *(uint64_u *)v555 + 4756;
                v557 = *(ptr_u *)(v555 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v557->f0x8_8 == 0) {
                    sub_1455db994();
                    v558 = *(uint8_t *)v556;
                    v559 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v560 = v559->f0x8_8;
                    if (v560 != 0) {
                        v561 = v560;
                    } else {
                        sub_1455db994();
                        v562 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v561 = v562->f0x8_8;
                    }
                } else {
                    v558 = *(uint8_t *)v556;
                    v561 = 1;
                }
                v563 = ((uint64_t)(v558 + (uint32_t)*(uint8_t *)v554) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v563 = *(uint32_u *)v563 | 0x10;
                if (v561 == 0) {
                    sub_1455db994();
                    v564 = *(uint8_t *)v556;
                    v565 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v566 = v565->f0x8_8;
                    if (v566 != 0) {
                        v567 = v566;
                    } else {
                        sub_1455db994();
                        v568 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v567 = v568->f0x8_8;
                    }
                } else {
                    v564 = *(uint8_t *)v556;
                    v567 = 1;
                }
                v569 = ((uint64_t)(v564 + (uint32_t)*(uint8_t *)v554) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v569 = *(uint32_u *)v569 | 0x10;
                if (v567 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v556;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v96 = *(uint8_t *)v556;
                }
                v570 = (void *)&g_148fcf8b0 + ((uint64_t)(v96 + (uint32_t)*(uint8_t *)v554) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v570 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v570 = *(uint8_t *)v570 | 0x10;
            v151 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v151->f0x654_32 = v516;
    v571 = *(float_u *)&g_146ba7c94;
    v572 = *(float_u *)&g_146ba7c98;
    v573 = *(uint32_u *)&g_14ab4a850;
    v574 = *(float_u *)&g_148fcfc04;
    v575 = f32_fma(*(float_u *)&g_14ab4a854 - v571, *(float_u *)&g_14ab4a858, v571);
    v576 = f32_fma(*(float_u *)&g_14ab4a85c - v572, *(float_u *)&g_14ab4a860, v572);
    if (*(uint32_u *)(sub_14504c1b0() + 100) == 0) {
        v575 = 0.0f;
        v576 = 0.0f;
        v574 = 0.0f;
    }
    v577 = *(uint8_t *)&g_148fcf840;
    v578 = v577;
    v579 = *(ptr_u *)&g_148fcf7f8;
    if (v577 == 1) {
        if (v579 != NULL) {
            v580 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v581 = v580->f0x8_8;
            if (v581 == 0) {
                sub_1455db994();
                v582 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v583 = v582->f0x8_8;
            } else {
                v583 = v581;
            }
            v584 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v584 != NULL) {
                if (v583 == 0) {
                    sub_1455db994();
                    v585 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v584 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v583 = v585->f0x8_8;
                }
                v584->f0x20_64 = v584->f0x20_64 | 0x10000000000;
            }
            if (v583 == 0) {
                sub_1455db994();
                v586 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v583 = v586->f0x8_8;
            }
            v587 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v588 = *(ptr_u *)v587;
            if (v588 != NULL) {
                if (v583 == 0) {
                    sub_1455db994();
                    v589 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v588 = *(ptr_u *)v587;
                    v583 = v589->f0x8_8;
                }
                v588->f0x20_64 = v588->f0x20_64 | 0x10000000000;
            }
            if (v583 == 0) {
                sub_1455db994();
            }
            v590 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v590 == 1) {
                v591 = (void *)*(uint64_t __seg_gs *)0x58;
                v592 = *(uint64_u *)v591 + 4756;
                v593 = *(ptr_u *)(v591 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v593->f0x8_8 == 0) {
                    sub_1455db994();
                    v594 = *(uint8_t *)v592;
                    v595 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v596 = v595->f0x8_8;
                    if (v596 != 0) {
                        v597 = v596;
                    } else {
                        sub_1455db994();
                        v598 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v597 = v598->f0x8_8;
                    }
                } else {
                    v594 = *(uint8_t *)v592;
                    v597 = 1;
                }
                v599 = ((uint64_t)(v594 + (uint32_t)*(uint8_t *)v590) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v599 = *(uint32_u *)v599 | 0x10;
                if (v597 == 0) {
                    sub_1455db994();
                    v600 = *(uint8_t *)v592;
                    v601 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v602 = v601->f0x8_8;
                    if (v602 != 0) {
                        v603 = v602;
                    } else {
                        sub_1455db994();
                        v604 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v603 = v604->f0x8_8;
                    }
                } else {
                    v600 = *(uint8_t *)v592;
                    v603 = 1;
                }
                v605 = ((uint64_t)(v600 + (uint32_t)*(uint8_t *)v590) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v605 = *(uint32_u *)v605 | 0x10;
                if (v603 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v592;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v592;
                }
                v606 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v590) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v606 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v606 = *(uint8_t *)v606 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x658_32 = v573;
    v607 = v575 * v575;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v608 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v609 = v608->f0x8_8;
            if (v609 == 0) {
                sub_1455db994();
                v610 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v611 = v610->f0x8_8;
            } else {
                v611 = v609;
            }
            v612 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v612 != NULL) {
                if (v611 == 0) {
                    sub_1455db994();
                    v613 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v612 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v611 = v613->f0x8_8;
                }
                v612->f0x20_64 = v612->f0x20_64 | 0x10000000000;
            }
            if (v611 == 0) {
                sub_1455db994();
                v614 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v611 = v614->f0x8_8;
            }
            v615 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v616 = *(ptr_u *)v615;
            if (v616 != NULL) {
                if (v611 == 0) {
                    sub_1455db994();
                    v617 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v616 = *(ptr_u *)v615;
                    v611 = v617->f0x8_8;
                }
                v616->f0x20_64 = v616->f0x20_64 | 0x10000000000;
            }
            if (v611 == 0) {
                sub_1455db994();
            }
            v618 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v618 == 1) {
                v619 = (void *)*(uint64_t __seg_gs *)0x58;
                v620 = *(uint64_u *)v619 + 4756;
                v621 = *(ptr_u *)(v619 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v621->f0x8_8 == 0) {
                    sub_1455db994();
                    v622 = *(uint8_t *)v620;
                    v623 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v624 = v623->f0x8_8;
                    if (v624 != 0) {
                        v625 = v624;
                    } else {
                        sub_1455db994();
                        v626 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v625 = v626->f0x8_8;
                    }
                } else {
                    v622 = *(uint8_t *)v620;
                    v625 = 1;
                }
                v627 = ((uint64_t)(v622 + (uint32_t)*(uint8_t *)v618) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v627 = *(uint32_u *)v627 | 0x10;
                if (v625 == 0) {
                    sub_1455db994();
                    v628 = *(uint8_t *)v620;
                    v629 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v630 = v629->f0x8_8;
                    if (v630 != 0) {
                        v631 = v630;
                    } else {
                        sub_1455db994();
                        v632 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v631 = v632->f0x8_8;
                    }
                } else {
                    v628 = *(uint8_t *)v620;
                    v631 = 1;
                }
                v633 = ((uint64_t)(v628 + (uint32_t)*(uint8_t *)v618) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v633 = *(uint32_u *)v633 | 0x10;
                if (v631 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v620;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v620;
                }
                v634 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v618) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v634 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v634 = *(uint8_t *)v634 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v635 = v576 * v576;
    v579->f0x65c_f32 = v607;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v636 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v637 = v636->f0x8_8;
            if (v637 == 0) {
                sub_1455db994();
                v638 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v639 = v638->f0x8_8;
            } else {
                v639 = v637;
            }
            v640 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v640 != NULL) {
                if (v639 == 0) {
                    sub_1455db994();
                    v641 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v640 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v639 = v641->f0x8_8;
                }
                v640->f0x20_64 = v640->f0x20_64 | 0x10000000000;
            }
            if (v639 == 0) {
                sub_1455db994();
                v642 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v639 = v642->f0x8_8;
            }
            v643 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v644 = *(ptr_u *)v643;
            if (v644 != NULL) {
                if (v639 == 0) {
                    sub_1455db994();
                    v645 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v644 = *(ptr_u *)v643;
                    v639 = v645->f0x8_8;
                }
                v644->f0x20_64 = v644->f0x20_64 | 0x10000000000;
            }
            if (v639 == 0) {
                sub_1455db994();
            }
            v646 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v646 == 1) {
                v647 = (void *)*(uint64_t __seg_gs *)0x58;
                v648 = *(uint64_u *)v647 + 4756;
                v649 = *(ptr_u *)(v647 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v649->f0x8_8 == 0) {
                    sub_1455db994();
                    v650 = *(uint8_t *)v648;
                    v651 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v652 = v651->f0x8_8;
                    if (v652 != 0) {
                        v653 = v652;
                    } else {
                        sub_1455db994();
                        v654 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v653 = v654->f0x8_8;
                    }
                } else {
                    v650 = *(uint8_t *)v648;
                    v653 = 1;
                }
                v655 = ((uint64_t)(v650 + (uint32_t)*(uint8_t *)v646) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v655 = *(uint32_u *)v655 | 0x10;
                if (v653 == 0) {
                    sub_1455db994();
                    v656 = *(uint8_t *)v648;
                    v657 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v658 = v657->f0x8_8;
                    if (v658 != 0) {
                        v659 = v658;
                    } else {
                        sub_1455db994();
                        v660 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v659 = v660->f0x8_8;
                    }
                } else {
                    v656 = *(uint8_t *)v648;
                    v659 = 1;
                }
                v661 = ((uint64_t)(v656 + (uint32_t)*(uint8_t *)v646) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v661 = *(uint32_u *)v661 | 0x10;
                if (v659 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v648;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v648;
                }
                v662 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v646) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v662 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v662 = *(uint8_t *)v662 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v663 = v574 * v574;
    v579->f0x660_f32 = v635;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v664 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v665 = v664->f0x8_8;
            if (v665 == 0) {
                sub_1455db994();
                v666 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v667 = v666->f0x8_8;
            } else {
                v667 = v665;
            }
            v668 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v668 != NULL) {
                if (v667 == 0) {
                    sub_1455db994();
                    v669 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v668 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v667 = v669->f0x8_8;
                }
                v668->f0x20_64 = v668->f0x20_64 | 0x10000000000;
            }
            if (v667 == 0) {
                sub_1455db994();
                v670 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v667 = v670->f0x8_8;
            }
            v671 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v672 = *(ptr_u *)v671;
            if (v672 != NULL) {
                if (v667 == 0) {
                    sub_1455db994();
                    v673 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v672 = *(ptr_u *)v671;
                    v667 = v673->f0x8_8;
                }
                v672->f0x20_64 = v672->f0x20_64 | 0x10000000000;
            }
            if (v667 == 0) {
                sub_1455db994();
            }
            v674 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v674 == 1) {
                v675 = (void *)*(uint64_t __seg_gs *)0x58;
                v676 = *(uint64_u *)v675 + 4756;
                v677 = *(ptr_u *)(v675 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v677->f0x8_8 == 0) {
                    sub_1455db994();
                    v678 = *(uint8_t *)v676;
                    v679 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v680 = v679->f0x8_8;
                    if (v680 != 0) {
                        v681 = v680;
                    } else {
                        sub_1455db994();
                        v682 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v681 = v682->f0x8_8;
                    }
                } else {
                    v678 = *(uint8_t *)v676;
                    v681 = 1;
                }
                v683 = ((uint64_t)(v678 + (uint32_t)*(uint8_t *)v674) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v683 = *(uint32_u *)v683 | 0x10;
                if (v681 == 0) {
                    sub_1455db994();
                    v684 = *(uint8_t *)v676;
                    v685 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v686 = v685->f0x8_8;
                    if (v686 != 0) {
                        v687 = v686;
                    } else {
                        sub_1455db994();
                        v688 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v687 = v688->f0x8_8;
                    }
                } else {
                    v684 = *(uint8_t *)v676;
                    v687 = 1;
                }
                v689 = ((uint64_t)(v684 + (uint32_t)*(uint8_t *)v674) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v689 = *(uint32_u *)v689 | 0x10;
                if (v687 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v676;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v676;
                }
                v690 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v674) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v690 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v690 = *(uint8_t *)v690 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x664_f32 = v663;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v691 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v692 = v691->f0x8_8;
            if (v692 == 0) {
                sub_1455db994();
                v693 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v694 = v693->f0x8_8;
            } else {
                v694 = v692;
            }
            v695 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v695 != NULL) {
                if (v694 == 0) {
                    sub_1455db994();
                    v696 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v695 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v694 = v696->f0x8_8;
                }
                v695->f0x20_64 = v695->f0x20_64 | 0x10000000000;
            }
            if (v694 == 0) {
                sub_1455db994();
                v697 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v694 = v697->f0x8_8;
            }
            v698 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v699 = *(ptr_u *)v698;
            if (v699 != NULL) {
                if (v694 == 0) {
                    sub_1455db994();
                    v700 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v699 = *(ptr_u *)v698;
                    v694 = v700->f0x8_8;
                }
                v699->f0x20_64 = v699->f0x20_64 | 0x10000000000;
            }
            if (v694 == 0) {
                sub_1455db994();
            }
            v701 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v701 == 1) {
                v702 = (void *)*(uint64_t __seg_gs *)0x58;
                v703 = *(uint64_u *)v702 + 4756;
                v704 = *(ptr_u *)(v702 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v704->f0x8_8 == 0) {
                    sub_1455db994();
                    v705 = *(uint8_t *)v703;
                    v706 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v707 = v706->f0x8_8;
                    if (v707 != 0) {
                        v708 = v707;
                    } else {
                        sub_1455db994();
                        v709 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v708 = v709->f0x8_8;
                    }
                } else {
                    v705 = *(uint8_t *)v703;
                    v708 = 1;
                }
                v710 = ((uint64_t)(v705 + (uint32_t)*(uint8_t *)v701) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v710 = *(uint32_u *)v710 | 0x10;
                if (v708 == 0) {
                    sub_1455db994();
                    v711 = *(uint8_t *)v703;
                    v712 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v713 = v712->f0x8_8;
                    if (v713 != 0) {
                        v714 = v713;
                    } else {
                        sub_1455db994();
                        v715 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v714 = v715->f0x8_8;
                    }
                } else {
                    v711 = *(uint8_t *)v703;
                    v714 = 1;
                }
                v716 = ((uint64_t)(v711 + (uint32_t)*(uint8_t *)v701) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v716 = *(uint32_u *)v716 | 0x10;
                if (v714 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v703;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v703;
                }
                v717 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v701) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v717 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v717 = *(uint8_t *)v717 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x668_f32 = *(float_u *)&g_148fcfc08 * 0.001f;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v718 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v719 = v718->f0x8_8;
            if (v719 == 0) {
                sub_1455db994();
                v720 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v721 = v720->f0x8_8;
            } else {
                v721 = v719;
            }
            v722 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v722 != NULL) {
                if (v721 == 0) {
                    sub_1455db994();
                    v723 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v722 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v721 = v723->f0x8_8;
                }
                v722->f0x20_64 = v722->f0x20_64 | 0x10000000000;
            }
            if (v721 == 0) {
                sub_1455db994();
                v724 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v721 = v724->f0x8_8;
            }
            v725 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v726 = *(ptr_u *)v725;
            if (v726 != NULL) {
                if (v721 == 0) {
                    sub_1455db994();
                    v727 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v726 = *(ptr_u *)v725;
                    v721 = v727->f0x8_8;
                }
                v726->f0x20_64 = v726->f0x20_64 | 0x10000000000;
            }
            if (v721 == 0) {
                sub_1455db994();
            }
            v728 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v728 == 1) {
                v729 = (void *)*(uint64_t __seg_gs *)0x58;
                v730 = *(uint64_u *)v729 + 4756;
                v731 = *(ptr_u *)(v729 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v731->f0x8_8 == 0) {
                    sub_1455db994();
                    v732 = *(uint8_t *)v730;
                    v733 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v734 = v733->f0x8_8;
                    if (v734 != 0) {
                        v735 = v734;
                    } else {
                        sub_1455db994();
                        v736 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v735 = v736->f0x8_8;
                    }
                } else {
                    v732 = *(uint8_t *)v730;
                    v735 = 1;
                }
                v737 = ((uint64_t)(v732 + (uint32_t)*(uint8_t *)v728) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v737 = *(uint32_u *)v737 | 0x10;
                if (v735 == 0) {
                    sub_1455db994();
                    v738 = *(uint8_t *)v730;
                    v739 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v740 = v739->f0x8_8;
                    if (v740 != 0) {
                        v741 = v740;
                    } else {
                        sub_1455db994();
                        v742 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v741 = v742->f0x8_8;
                    }
                } else {
                    v738 = *(uint8_t *)v730;
                    v741 = 1;
                }
                v743 = ((uint64_t)(v738 + (uint32_t)*(uint8_t *)v728) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v743 = *(uint32_u *)v743 | 0x10;
                if (v741 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v730;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v730;
                }
                v744 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v728) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v744 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v744 = *(uint8_t *)v744 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x66c_f32 = *(float_u *)&g_148fcfc0c * 0.001f;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v745 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v746 = v745->f0x8_8;
            if (v746 == 0) {
                sub_1455db994();
                v747 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v748 = v747->f0x8_8;
            } else {
                v748 = v746;
            }
            v749 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v749 != NULL) {
                if (v748 == 0) {
                    sub_1455db994();
                    v750 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v749 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v748 = v750->f0x8_8;
                }
                v749->f0x20_64 = v749->f0x20_64 | 0x10000000000;
            }
            if (v748 == 0) {
                sub_1455db994();
                v751 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v748 = v751->f0x8_8;
            }
            v752 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v753 = *(ptr_u *)v752;
            if (v753 != NULL) {
                if (v748 == 0) {
                    sub_1455db994();
                    v754 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v753 = *(ptr_u *)v752;
                    v748 = v754->f0x8_8;
                }
                v753->f0x20_64 = v753->f0x20_64 | 0x10000000000;
            }
            if (v748 == 0) {
                sub_1455db994();
            }
            v755 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v755 == 1) {
                v756 = (void *)*(uint64_t __seg_gs *)0x58;
                v757 = *(uint64_u *)v756 + 4756;
                v758 = *(ptr_u *)(v756 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v758->f0x8_8 == 0) {
                    sub_1455db994();
                    v759 = *(uint8_t *)v757;
                    v760 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v761 = v760->f0x8_8;
                    if (v761 != 0) {
                        v762 = v761;
                    } else {
                        sub_1455db994();
                        v763 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v762 = v763->f0x8_8;
                    }
                } else {
                    v759 = *(uint8_t *)v757;
                    v762 = 1;
                }
                v764 = ((uint64_t)(v759 + (uint32_t)*(uint8_t *)v755) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v764 = *(uint32_u *)v764 | 0x10;
                if (v762 == 0) {
                    sub_1455db994();
                    v765 = *(uint8_t *)v757;
                    v766 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v767 = v766->f0x8_8;
                    if (v767 != 0) {
                        v768 = v767;
                    } else {
                        sub_1455db994();
                        v769 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v768 = v769->f0x8_8;
                    }
                } else {
                    v765 = *(uint8_t *)v757;
                    v768 = 1;
                }
                v770 = ((uint64_t)(v765 + (uint32_t)*(uint8_t *)v755) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v770 = *(uint32_u *)v770 | 0x10;
                if (v768 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v757;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v757;
                }
                v771 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v755) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v771 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v771 = *(uint8_t *)v771 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x670_f32 = *(float_u *)&g_146ba7c9c * 0.001f;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v772 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v773 = v772->f0x8_8;
            if (v773 == 0) {
                sub_1455db994();
                v774 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v775 = v774->f0x8_8;
            } else {
                v775 = v773;
            }
            v776 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v776 != NULL) {
                if (v775 == 0) {
                    sub_1455db994();
                    v777 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v776 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v775 = v777->f0x8_8;
                }
                v776->f0x20_64 = v776->f0x20_64 | 0x10000000000;
            }
            if (v775 == 0) {
                sub_1455db994();
                v778 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v775 = v778->f0x8_8;
            }
            v779 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v780 = *(ptr_u *)v779;
            if (v780 != NULL) {
                if (v775 == 0) {
                    sub_1455db994();
                    v781 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v780 = *(ptr_u *)v779;
                    v775 = v781->f0x8_8;
                }
                v780->f0x20_64 = v780->f0x20_64 | 0x10000000000;
            }
            if (v775 == 0) {
                sub_1455db994();
            }
            v782 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v782 == 1) {
                v783 = (void *)*(uint64_t __seg_gs *)0x58;
                v784 = *(uint64_u *)v783 + 4756;
                v785 = *(ptr_u *)(v783 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v785->f0x8_8 == 0) {
                    sub_1455db994();
                    v786 = *(uint8_t *)v784;
                    v787 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v788 = v787->f0x8_8;
                    if (v788 != 0) {
                        v789 = v788;
                    } else {
                        sub_1455db994();
                        v790 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v789 = v790->f0x8_8;
                    }
                } else {
                    v786 = *(uint8_t *)v784;
                    v789 = 1;
                }
                v791 = ((uint64_t)(v786 + (uint32_t)*(uint8_t *)v782) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v791 = *(uint32_u *)v791 | 0x10;
                if (v789 == 0) {
                    sub_1455db994();
                    v792 = *(uint8_t *)v784;
                    v793 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v794 = v793->f0x8_8;
                    if (v794 != 0) {
                        v795 = v794;
                    } else {
                        sub_1455db994();
                        v796 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v795 = v796->f0x8_8;
                    }
                } else {
                    v792 = *(uint8_t *)v784;
                    v795 = 1;
                }
                v797 = ((uint64_t)(v792 + (uint32_t)*(uint8_t *)v782) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v797 = *(uint32_u *)v797 | 0x10;
                if (v795 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v784;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v784;
                }
                v798 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v782) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v798 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v798 = *(uint8_t *)v798 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x674_f32 = *(float_u *)&g_148fcfc10 * 0.001f;
    v799 = 1.0f / *(float_u *)&g_146ba7ca8;
    v800 = *(uint32_u *)&g_146ba7ca0;
    v801 = *(uint32_u *)&g_146ba7ca4;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v802 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v803 = v802->f0x8_8;
            if (v803 == 0) {
                sub_1455db994();
                v804 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v805 = v804->f0x8_8;
            } else {
                v805 = v803;
            }
            v806 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v806 != NULL) {
                if (v805 == 0) {
                    sub_1455db994();
                    v807 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v806 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v805 = v807->f0x8_8;
                }
                v806->f0x20_64 = v806->f0x20_64 | 0x10000000000;
            }
            if (v805 == 0) {
                sub_1455db994();
                v808 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v805 = v808->f0x8_8;
            }
            v809 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v810 = *(ptr_u *)v809;
            if (v810 != NULL) {
                if (v805 == 0) {
                    sub_1455db994();
                    v811 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v810 = *(ptr_u *)v809;
                    v805 = v811->f0x8_8;
                }
                v810->f0x20_64 = v810->f0x20_64 | 0x10000000000;
            }
            if (v805 == 0) {
                sub_1455db994();
            }
            v812 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v812 == 1) {
                v813 = (void *)*(uint64_t __seg_gs *)0x58;
                v814 = *(uint64_u *)v813 + 4756;
                v815 = *(ptr_u *)(v813 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v815->f0x8_8 == 0) {
                    sub_1455db994();
                    v816 = *(uint8_t *)v814;
                    v817 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v818 = v817->f0x8_8;
                    if (v818 != 0) {
                        v819 = v818;
                    } else {
                        sub_1455db994();
                        v820 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v819 = v820->f0x8_8;
                    }
                } else {
                    v816 = *(uint8_t *)v814;
                    v819 = 1;
                }
                v821 = ((uint64_t)(v816 + (uint32_t)*(uint8_t *)v812) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v821 = *(uint32_u *)v821 | 0x10;
                if (v819 == 0) {
                    sub_1455db994();
                    v822 = *(uint8_t *)v814;
                    v823 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v824 = v823->f0x8_8;
                    if (v824 != 0) {
                        v825 = v824;
                    } else {
                        sub_1455db994();
                        v826 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v825 = v826->f0x8_8;
                    }
                } else {
                    v822 = *(uint8_t *)v814;
                    v825 = 1;
                }
                v827 = ((uint64_t)(v822 + (uint32_t)*(uint8_t *)v812) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v827 = *(uint32_u *)v827 | 0x10;
                if (v825 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v814;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v814;
                }
                v828 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v812) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v828 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v828 = *(uint8_t *)v828 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x678_32 = v800;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v829 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v830 = v829->f0x8_8;
            if (v830 == 0) {
                sub_1455db994();
                v831 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v832 = v831->f0x8_8;
            } else {
                v832 = v830;
            }
            v833 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v833 != NULL) {
                if (v832 == 0) {
                    sub_1455db994();
                    v834 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v833 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v832 = v834->f0x8_8;
                }
                v833->f0x20_64 = v833->f0x20_64 | 0x10000000000;
            }
            if (v832 == 0) {
                sub_1455db994();
                v835 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v832 = v835->f0x8_8;
            }
            v836 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v837 = *(ptr_u *)v836;
            if (v837 != NULL) {
                if (v832 == 0) {
                    sub_1455db994();
                    v838 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v837 = *(ptr_u *)v836;
                    v832 = v838->f0x8_8;
                }
                v837->f0x20_64 = v837->f0x20_64 | 0x10000000000;
            }
            if (v832 == 0) {
                sub_1455db994();
            }
            v839 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v839 == 1) {
                v840 = (void *)*(uint64_t __seg_gs *)0x58;
                v841 = *(uint64_u *)v840 + 4756;
                v842 = *(ptr_u *)(v840 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v842->f0x8_8 == 0) {
                    sub_1455db994();
                    v843 = *(uint8_t *)v841;
                    v844 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v845 = v844->f0x8_8;
                    if (v845 != 0) {
                        v846 = v845;
                    } else {
                        sub_1455db994();
                        v847 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v846 = v847->f0x8_8;
                    }
                } else {
                    v843 = *(uint8_t *)v841;
                    v846 = 1;
                }
                v848 = ((uint64_t)(v843 + (uint32_t)*(uint8_t *)v839) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v848 = *(uint32_u *)v848 | 0x10;
                if (v846 == 0) {
                    sub_1455db994();
                    v849 = *(uint8_t *)v841;
                    v850 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v851 = v850->f0x8_8;
                    if (v851 != 0) {
                        v852 = v851;
                    } else {
                        sub_1455db994();
                        v853 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v852 = v853->f0x8_8;
                    }
                } else {
                    v849 = *(uint8_t *)v841;
                    v852 = 1;
                }
                v854 = ((uint64_t)(v849 + (uint32_t)*(uint8_t *)v839) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v854 = *(uint32_u *)v854 | 0x10;
                if (v852 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v841;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v841;
                }
                v855 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v839) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v855 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v855 = *(uint8_t *)v855 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x67c_32 = v801;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v856 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v857 = v856->f0x8_8;
            if (v857 == 0) {
                sub_1455db994();
                v858 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v859 = v858->f0x8_8;
            } else {
                v859 = v857;
            }
            v860 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v860 != NULL) {
                if (v859 == 0) {
                    sub_1455db994();
                    v861 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v860 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v859 = v861->f0x8_8;
                }
                v860->f0x20_64 = v860->f0x20_64 | 0x10000000000;
            }
            if (v859 == 0) {
                sub_1455db994();
                v862 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v859 = v862->f0x8_8;
            }
            v863 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v864 = *(ptr_u *)v863;
            if (v864 != NULL) {
                if (v859 == 0) {
                    sub_1455db994();
                    v865 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v864 = *(ptr_u *)v863;
                    v859 = v865->f0x8_8;
                }
                v864->f0x20_64 = v864->f0x20_64 | 0x10000000000;
            }
            if (v859 == 0) {
                sub_1455db994();
            }
            v866 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v866 == 1) {
                v867 = (void *)*(uint64_t __seg_gs *)0x58;
                v868 = *(uint64_u *)v867 + 4756;
                v869 = *(ptr_u *)(v867 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v869->f0x8_8 == 0) {
                    sub_1455db994();
                    v870 = *(uint8_t *)v868;
                    v871 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v872 = v871->f0x8_8;
                    if (v872 != 0) {
                        v873 = v872;
                    } else {
                        sub_1455db994();
                        v874 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v873 = v874->f0x8_8;
                    }
                } else {
                    v870 = *(uint8_t *)v868;
                    v873 = 1;
                }
                v875 = ((uint64_t)(v870 + (uint32_t)*(uint8_t *)v866) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v875 = *(uint32_u *)v875 | 0x10;
                if (v873 == 0) {
                    sub_1455db994();
                    v876 = *(uint8_t *)v868;
                    v877 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v878 = v877->f0x8_8;
                    if (v878 != 0) {
                        v879 = v878;
                    } else {
                        sub_1455db994();
                        v880 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v879 = v880->f0x8_8;
                    }
                } else {
                    v876 = *(uint8_t *)v868;
                    v879 = 1;
                }
                v881 = ((uint64_t)(v876 + (uint32_t)*(uint8_t *)v866) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v881 = *(uint32_u *)v881 | 0x10;
                if (v879 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v868;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v868;
                }
                v882 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v866) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v882 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v882 = *(uint8_t *)v882 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x680_f32 = v799;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v883 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v884 = v883->f0x8_8;
            if (v884 == 0) {
                sub_1455db994();
                v885 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v886 = v885->f0x8_8;
            } else {
                v886 = v884;
            }
            v887 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v887 != NULL) {
                if (v886 == 0) {
                    sub_1455db994();
                    v888 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v887 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v886 = v888->f0x8_8;
                }
                v887->f0x20_64 = v887->f0x20_64 | 0x10000000000;
            }
            if (v886 == 0) {
                sub_1455db994();
                v889 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v886 = v889->f0x8_8;
            }
            v890 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v891 = *(ptr_u *)v890;
            if (v891 != NULL) {
                if (v886 == 0) {
                    sub_1455db994();
                    v892 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v891 = *(ptr_u *)v890;
                    v886 = v892->f0x8_8;
                }
                v891->f0x20_64 = v891->f0x20_64 | 0x10000000000;
            }
            if (v886 == 0) {
                sub_1455db994();
            }
            v893 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v893 == 1) {
                v894 = (void *)*(uint64_t __seg_gs *)0x58;
                v895 = *(uint64_u *)v894 + 4756;
                v896 = *(ptr_u *)(v894 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v896->f0x8_8 == 0) {
                    sub_1455db994();
                    v897 = *(uint8_t *)v895;
                    v898 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v899 = v898->f0x8_8;
                    if (v899 != 0) {
                        v900 = v899;
                    } else {
                        sub_1455db994();
                        v901 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v900 = v901->f0x8_8;
                    }
                } else {
                    v897 = *(uint8_t *)v895;
                    v900 = 1;
                }
                v902 = ((uint64_t)(v897 + (uint32_t)*(uint8_t *)v893) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v902 = *(uint32_u *)v902 | 0x10;
                if (v900 == 0) {
                    sub_1455db994();
                    v903 = *(uint8_t *)v895;
                    v904 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v905 = v904->f0x8_8;
                    if (v905 != 0) {
                        v906 = v905;
                    } else {
                        sub_1455db994();
                        v907 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v906 = v907->f0x8_8;
                    }
                } else {
                    v903 = *(uint8_t *)v895;
                    v906 = 1;
                }
                v908 = ((uint64_t)(v903 + (uint32_t)*(uint8_t *)v893) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v908 = *(uint32_u *)v908 | 0x10;
                if (v906 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v895;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v895;
                }
                v909 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v893) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v909 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v909 = *(uint8_t *)v909 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x684_32 = *(uint32_u *)&g_148fcfc14;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v910 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v911 = v910->f0x8_8;
            if (v911 == 0) {
                sub_1455db994();
                v912 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v913 = v912->f0x8_8;
            } else {
                v913 = v911;
            }
            v914 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v914 != NULL) {
                if (v913 == 0) {
                    sub_1455db994();
                    v915 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v914 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v913 = v915->f0x8_8;
                }
                v914->f0x20_64 = v914->f0x20_64 | 0x10000000000;
            }
            if (v913 == 0) {
                sub_1455db994();
                v916 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v913 = v916->f0x8_8;
            }
            v917 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v918 = *(ptr_u *)v917;
            if (v918 != NULL) {
                if (v913 == 0) {
                    sub_1455db994();
                    v919 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v918 = *(ptr_u *)v917;
                    v913 = v919->f0x8_8;
                }
                v918->f0x20_64 = v918->f0x20_64 | 0x10000000000;
            }
            if (v913 == 0) {
                sub_1455db994();
            }
            v920 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v920 == 1) {
                v921 = (void *)*(uint64_t __seg_gs *)0x58;
                v922 = *(uint64_u *)v921 + 4756;
                v923 = *(ptr_u *)(v921 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v923->f0x8_8 == 0) {
                    sub_1455db994();
                    v924 = *(uint8_t *)v922;
                    v925 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v926 = v925->f0x8_8;
                    if (v926 != 0) {
                        v927 = v926;
                    } else {
                        sub_1455db994();
                        v928 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v927 = v928->f0x8_8;
                    }
                } else {
                    v924 = *(uint8_t *)v922;
                    v927 = 1;
                }
                v929 = ((uint64_t)(v924 + (uint32_t)*(uint8_t *)v920) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v929 = *(uint32_u *)v929 | 0x10;
                if (v927 == 0) {
                    sub_1455db994();
                    v930 = *(uint8_t *)v922;
                    v931 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v932 = v931->f0x8_8;
                    if (v932 != 0) {
                        v933 = v932;
                    } else {
                        sub_1455db994();
                        v934 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v933 = v934->f0x8_8;
                    }
                } else {
                    v930 = *(uint8_t *)v922;
                    v933 = 1;
                }
                v935 = ((uint64_t)(v930 + (uint32_t)*(uint8_t *)v920) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v935 = *(uint32_u *)v935 | 0x10;
                if (v933 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v922;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v922;
                }
                v936 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v920) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v936 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v936 = *(uint8_t *)v936 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x688_32 = *(uint32_u *)&g_148fcfc18;
    v937 = *(uint32_u *)&g_146ba7cac;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v938 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v939 = v938->f0x8_8;
            if (v939 == 0) {
                sub_1455db994();
                v940 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v941 = v940->f0x8_8;
            } else {
                v941 = v939;
            }
            v942 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v942 != NULL) {
                if (v941 == 0) {
                    sub_1455db994();
                    v943 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v942 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v941 = v943->f0x8_8;
                }
                v942->f0x20_64 = v942->f0x20_64 | 0x10000000000;
            }
            if (v941 == 0) {
                sub_1455db994();
                v944 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v941 = v944->f0x8_8;
            }
            v945 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v946 = *(ptr_u *)v945;
            if (v946 != NULL) {
                if (v941 == 0) {
                    sub_1455db994();
                    v947 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v946 = *(ptr_u *)v945;
                    v941 = v947->f0x8_8;
                }
                v946->f0x20_64 = v946->f0x20_64 | 0x10000000000;
            }
            if (v941 == 0) {
                sub_1455db994();
            }
            v948 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v948 == 1) {
                v949 = (void *)*(uint64_t __seg_gs *)0x58;
                v950 = *(uint64_u *)v949 + 4756;
                v951 = *(ptr_u *)(v949 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v951->f0x8_8 == 0) {
                    sub_1455db994();
                    v952 = *(uint8_t *)v950;
                    v953 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v954 = v953->f0x8_8;
                    if (v954 != 0) {
                        v955 = v954;
                    } else {
                        sub_1455db994();
                        v956 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v955 = v956->f0x8_8;
                    }
                } else {
                    v952 = *(uint8_t *)v950;
                    v955 = 1;
                }
                v957 = ((uint64_t)(v952 + (uint32_t)*(uint8_t *)v948) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v957 = *(uint32_u *)v957 | 0x10;
                if (v955 == 0) {
                    sub_1455db994();
                    v958 = *(uint8_t *)v950;
                    v959 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v960 = v959->f0x8_8;
                    if (v960 != 0) {
                        v961 = v960;
                    } else {
                        sub_1455db994();
                        v962 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v961 = v962->f0x8_8;
                    }
                } else {
                    v958 = *(uint8_t *)v950;
                    v961 = 1;
                }
                v963 = ((uint64_t)(v958 + (uint32_t)*(uint8_t *)v948) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v963 = *(uint32_u *)v963 | 0x10;
                if (v961 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v950;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v950;
                }
                v964 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v948) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v964 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v964 = *(uint8_t *)v964 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x690_32 = v937;
    v965 = *(float_u *)&g_146ba7cb4;
    v966 = 1.0f / (*(float_u *)&g_146ba7cb0 - v965);
    v967 = insert128(0x3f800000, as_u32(v966 * as_f32(as_u32(v965) ^ 0x80000000)), 0, 32);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v966), 0, 32),   &v968);
    __unknown("unlifted vcvtps2ph",   v967,   &v969);
    v970 = ((uint32_t)v968 << 16) | (uint16_t)v969;
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v971 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v972 = v971->f0x8_8;
            if (v972 == 0) {
                sub_1455db994();
                v973 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v974 = v973->f0x8_8;
            } else {
                v974 = v972;
            }
            v975 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v975 != NULL) {
                if (v974 == 0) {
                    sub_1455db994();
                    v976 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v975 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v974 = v976->f0x8_8;
                }
                v975->f0x20_64 = v975->f0x20_64 | 0x10000000000;
            }
            if (v974 == 0) {
                sub_1455db994();
                v977 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v974 = v977->f0x8_8;
            }
            v978 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v979 = *(ptr_u *)v978;
            if (v979 != NULL) {
                if (v974 == 0) {
                    sub_1455db994();
                    v980 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v979 = *(ptr_u *)v978;
                    v974 = v980->f0x8_8;
                }
                v979->f0x20_64 = v979->f0x20_64 | 0x10000000000;
            }
            if (v974 == 0) {
                sub_1455db994();
            }
            v981 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v981 == 1) {
                v982 = (void *)*(uint64_t __seg_gs *)0x58;
                v983 = *(uint64_u *)v982 + 4756;
                v984 = *(ptr_u *)(v982 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v984->f0x8_8 == 0) {
                    sub_1455db994();
                    v985 = *(uint8_t *)v983;
                    v986 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v987 = v986->f0x8_8;
                    if (v987 != 0) {
                        v988 = v987;
                    } else {
                        sub_1455db994();
                        v989 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v988 = v989->f0x8_8;
                    }
                } else {
                    v985 = *(uint8_t *)v983;
                    v988 = 1;
                }
                v990 = ((uint64_t)(v985 + (uint32_t)*(uint8_t *)v981) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v990 = *(uint32_u *)v990 | 0x10;
                if (v988 == 0) {
                    sub_1455db994();
                    v991 = *(uint8_t *)v983;
                    v992 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v993 = v992->f0x8_8;
                    if (v993 != 0) {
                        v994 = v993;
                    } else {
                        sub_1455db994();
                        v995 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v994 = v995->f0x8_8;
                    }
                } else {
                    v991 = *(uint8_t *)v983;
                    v994 = 1;
                }
                v996 = ((uint64_t)(v991 + (uint32_t)*(uint8_t *)v981) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v996 = *(uint32_u *)v996 | 0x10;
                if (v994 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v983;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v983;
                }
                v997 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v981) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v997 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v997 = *(uint8_t *)v997 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
            v578 = *(uint8_t *)&g_148fcf840;
        }
    }
    v579->f0x7fc_32 = v970;
    v998 = sinf(*(float_u *)&g_148fcfc1c * 0.017453292f);
    v999 = *(uint32_u *)&g_146ba7cb8;
    v1000 = *(uint32_u *)&g_14ab4b6c0;
    v1001 = *(uint32_u *)&g_146ba7cbc;
    v1002 = *(uint32_u *)&g_146ba7cc0;
    v1003 = *(uint32_u *)&g_148fcfc20;
    v1004 = *(uint32_u *)&g_146ba7cc4;
    v1005 = *(uint32_u *)&g_148fcfc24;
    v1006 = *(uint32_u *)&g_148fcfc28;
    v1007 = *(uint32_u *)&g_148fcfc2c;
    v1008 = *(uint32_u *)&g_148fcfc30;
    v1009 = ~insert128(v998, (uint32_t)-(int32_t)(as_f32((uint32_t)v998) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v998))), 0, 32);
    if ((v578 & 1) != 0) {
        if (v579 != NULL) {
            v1010 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1011 = v1010->f0x8_8;
            if (v1011 == 0) {
                *(uint128_t *)local_358 = v1009;
                sub_1455db994();
                v1012 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1013 = v1012->f0x8_8;
                v1009 = *(uint128_t *)local_358;
            } else {
                v1013 = v1011;
            }
            v1014 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1014 != NULL) {
                if (v1013 == 0) {
                    *(uint128_t *)local_358 = v1009;
                    sub_1455db994();
                    v1015 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1014 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1013 = v1015->f0x8_8;
                    v1009 = *(uint128_t *)local_358;
                }
                v1014->f0x20_64 = v1014->f0x20_64 | 0x10000000000;
            }
            if (v1013 == 0) {
                *(uint128_t *)local_358 = v1009;
                sub_1455db994();
                v1016 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1009 = *(uint128_t *)local_358;
                v1013 = v1016->f0x8_8;
            }
            v1017 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1018 = *(ptr_u *)v1017;
            if (v1018 != NULL) {
                *(uint128_t *)local_358 = v1009;
                if (v1013 == 0) {
                    sub_1455db994();
                    v1019 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1018 = *(ptr_u *)v1017;
                    v1013 = v1019->f0x8_8;
                }
                v1009 = *(uint128_t *)local_358;
                v1018->f0x20_64 = v1018->f0x20_64 | 0x10000000000;
            }
            if (v1013 == 0) {
                *(uint128_t *)local_358 = v1009;
                sub_1455db994();
                v1009 = *(uint128_t *)local_358;
            }
            v1020 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1020 == 1) {
                v1021 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint128_t *)local_358 = v1009;
                v1022 = *(uint64_u *)v1021 + 4756;
                v1023 = *(ptr_u *)(v1021 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1023->f0x8_8 == 0) {
                    sub_1455db994();
                    v1024 = *(uint8_t *)v1022;
                    v1025 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1026 = v1025->f0x8_8;
                    if (v1026 != 0) {
                        v1027 = v1026;
                    } else {
                        sub_1455db994();
                        v1028 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1027 = v1028->f0x8_8;
                    }
                } else {
                    v1024 = *(uint8_t *)v1022;
                    v1027 = 1;
                }
                v1029 = ((uint64_t)(v1024 + (uint32_t)*(uint8_t *)v1020) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1029 = *(uint32_u *)v1029 | 0x10;
                if (v1027 == 0) {
                    sub_1455db994();
                    v1030 = *(uint8_t *)v1022;
                    v1031 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1032 = v1031->f0x8_8;
                    if (v1032 != 0) {
                        v1033 = v1032;
                    } else {
                        sub_1455db994();
                        v1034 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1033 = v1034->f0x8_8;
                    }
                } else {
                    v1030 = *(uint8_t *)v1022;
                    v1033 = 1;
                }
                v1035 = ((uint64_t)(v1030 + (uint32_t)*(uint8_t *)v1020) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1035 = *(uint32_u *)v1035 | 0x10;
                if (v1033 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v1022;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v1022;
                }
                v1036 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v1020) << 2);
                v1009 = *(uint128_t *)local_358;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1036 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1036 = *(uint8_t *)v1036 | 0x10;
            v579 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v579->f0x694_32 = v1009;
    v579->f0x698_32 = v999;
    v579->f0x69c_32 = v1000;
    v579->f0x6a0_32 = v1001;
    v579->f0x6a4_32 = v1002;
    v579->f0x6a8_32 = v1003;
    v579->f0x6ac_32 = v1004;
    v579->f0x6b0_32 = v1005;
    v579->f0x6b4_32 = v1006;
    v579->f0x6b8_32 = v1007;
    v579->f0x6bc_32 = v1008;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (v579 != NULL) {
            v1037 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1038 = v1037->f0x8_8;
            if (v1038 == 0) {
                sub_1455db994();
                v1039 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1040 = v1039->f0x8_8;
            } else {
                v1040 = v1038;
            }
            v1041 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1041 != NULL) {
                if (v1040 == 0) {
                    sub_1455db994();
                    v1042 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1041 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1040 = v1042->f0x8_8;
                }
                v1041->f0x20_64 = v1041->f0x20_64 | 0x10000000000;
            }
            if (v1040 == 0) {
                sub_1455db994();
                v1043 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1040 = v1043->f0x8_8;
            }
            v1044 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1045 = *(ptr_u *)v1044;
            if (v1045 != NULL) {
                if (v1040 == 0) {
                    sub_1455db994();
                    v1046 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1045 = *(ptr_u *)v1044;
                    v1040 = v1046->f0x8_8;
                }
                v1045->f0x20_64 = v1045->f0x20_64 | 0x10000000000;
            }
            if (v1040 == 0) {
                sub_1455db994();
            }
            v1047 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1047 == 1) {
                v1048 = (void *)*(uint64_t __seg_gs *)0x58;
                v1049 = *(uint64_u *)v1048 + 4756;
                v1050 = *(ptr_u *)(v1048 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1050->f0x8_8 == 0) {
                    sub_1455db994();
                    v1051 = *(uint8_t *)v1049;
                    v1052 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1053 = v1052->f0x8_8;
                    if (v1053 != 0) {
                        v1054 = v1053;
                    } else {
                        sub_1455db994();
                        v1055 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1054 = v1055->f0x8_8;
                    }
                } else {
                    v1051 = *(uint8_t *)v1049;
                    v1054 = 1;
                }
                v1056 = ((uint64_t)(v1051 + (uint32_t)*(uint8_t *)v1047) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1056 = *(uint32_u *)v1056 | 0x10;
                if (v1054 == 0) {
                    sub_1455db994();
                    v1057 = *(uint8_t *)v1049;
                    v1058 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1059 = v1058->f0x8_8;
                    if (v1059 != 0) {
                        v1060 = v1059;
                    } else {
                        sub_1455db994();
                        v1061 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1060 = v1061->f0x8_8;
                    }
                } else {
                    v1057 = *(uint8_t *)v1049;
                    v1060 = 1;
                }
                v1062 = ((uint64_t)(v1057 + (uint32_t)*(uint8_t *)v1047) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1062 = *(uint32_u *)v1062 | 0x10;
                if (v1060 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v1049;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v1049;
                }
                v1063 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v1047) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1063 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1063 = *(uint8_t *)v1063 | 0x10;
        }
    }
    v1064 = *(float_u *)&g_146ba7ccc;
    v1065 = v1064 * 0.003921569f;
    if (0.0f >= v1065) {
        v1066 = 0.0f;
    } else if (!(0.04045f >= v1065)) {
        if (!(1.0f >= v1065)) {
            v1066 = 1.0f;
        } else {
            v1066 = as_f32((uint32_t)as_u128(powf(f32_fma(v1064, 0.003717127f, 0.052132703f), 2.4f)));
        }
    } else {
        v1066 = v1064 * 0.000303527f;
    }
    v1067 = *(ptr_u *)&g_148fcf7f8;
    v1067->f0x6c0_f32 = v1066;
    v1068 = *(float_u *)&g_146ba7cc8;
    v1069 = v1068 * 0.003921569f;
    if (0.0f >= v1069) {
        v1070 = 0;
    } else if (0.04045f >= v1069) {
        v1070 = (uint128_t)as_u32(v1068 * 0.000303527f);
    } else if (!(1.0f >= v1069)) {
        v1070 = 0x3f800000;
    } else {
        v1070 = powf(f32_fma(v1068, 0.003717127f, 0.052132703f), 2.4f);
    }
    v1067->f0x6c4_32 = v1070;
    v1071 = *(v256_u *)&g_14ab4a654;
    v1072 = *(v256_u *)&g_14ab4a674;
    v1073 = *(uint128_u *)&g_14ab4a694;
    v1074 = *(uint128_u *)&g_14ab4a6a4;
    v1075 = *(uint64_u *)&g_14ab4a6b4;
    v1076 = *(uint32_u *)&g_14ab4a6bc;
    if (*(uint8_t *)&g_148fcf840 != 1) {
        v1077 = trunc128_256(v1071);
        v1078 = extract128_256(v1071, 128);
        v1079 = trunc128_256(v1072);
        v1080 = extract128_256(v1072, 128);
    } else if (v1067 == NULL) {
        v1077 = trunc128_256(v1071);
        v1078 = extract128_256(v1071, 128);
        v1079 = trunc128_256(v1072);
        v1080 = extract128_256(v1072, 128);
    } else {
        v1081 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v1082 = v1081->f0x8_8;
        if (v1082 == 0) {
            *(v256_u *)local_358 = v1071;
            *(v256_u *)local_338 = v1072;
            sub_1455db994();
            v1083 = *(v256_u *)local_338;
            v1084 = *(v256_u *)local_358;
            v1085 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1086 = v1085->f0x8_8;
            v1077 = trunc128_256(v1084);
            v1078 = extract128_256(v1084, 128);
            v1079 = trunc128_256(v1083);
            v1080 = extract128_256(v1083, 128);
        } else {
            v1086 = v1082;
            v1077 = trunc128_256(v1071);
            v1078 = extract128_256(v1071, 128);
            v1079 = trunc128_256(v1072);
            v1080 = extract128_256(v1072, 128);
        }
        v1087 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
        if (v1087 != NULL) {
            if (v1086 == 0) {
                *(v256_u *)local_358 = concat256_128(v1078, v1077);
                *(v256_u *)local_338 = concat256_128(v1080, v1079);
                sub_1455db994();
                v1088 = *(v256_u *)local_338;
                v1089 = *(v256_u *)local_358;
                v1090 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1087 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                v1086 = v1090->f0x8_8;
                v1077 = trunc128_256(v1089);
                v1078 = extract128_256(v1089, 128);
                v1079 = trunc128_256(v1088);
                v1080 = extract128_256(v1088, 128);
            }
            v1087->f0x20_64 = v1087->f0x20_64 | 0x10000000000;
        }
        if (v1086 == 0) {
            *(v256_u *)local_358 = concat256_128(v1078, v1077);
            *(v256_u *)local_338 = concat256_128(v1080, v1079);
            sub_1455db994();
            v1091 = *(v256_u *)local_338;
            v1092 = *(v256_u *)local_358;
            v1093 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1079 = trunc128_256(v1091);
            v1080 = extract128_256(v1091, 128);
            v1077 = trunc128_256(v1092);
            v1078 = extract128_256(v1092, 128);
            v1086 = v1093->f0x8_8;
        }
        v1094 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v1095 = *(ptr_u *)v1094;
        if (v1095 != NULL) {
            *(v256_u *)local_338 = concat256_128(v1080, v1079);
            *(v256_u *)local_358 = concat256_128(v1078, v1077);
            if (v1086 == 0) {
                sub_1455db994();
                v1096 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1095 = *(ptr_u *)v1094;
                v1086 = v1096->f0x8_8;
            }
            v1097 = *(v256_u *)local_358;
            v1098 = *(v256_u *)local_338;
            v1095->f0x20_64 = v1095->f0x20_64 | 0x10000000000;
            v1077 = trunc128_256(v1097);
            v1078 = extract128_256(v1097, 128);
            v1079 = trunc128_256(v1098);
            v1080 = extract128_256(v1098, 128);
        }
        if (v1086 == 0) {
            *(v256_u *)local_358 = concat256_128(v1078, v1077);
            *(v256_u *)local_338 = concat256_128(v1080, v1079);
            sub_1455db994();
            v1099 = *(v256_u *)local_338;
            v1100 = *(v256_u *)local_358;
            v1079 = trunc128_256(v1099);
            v1080 = extract128_256(v1099, 128);
            v1077 = trunc128_256(v1100);
            v1078 = extract128_256(v1100, 128);
        }
        v1101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        if (*(uint8_t *)v1101 == 1) {
            v1102 = (void *)*(uint64_t __seg_gs *)0x58;
            *(v256_u *)local_338 = concat256_128(v1080, v1079);
            *(v256_u *)local_358 = concat256_128(v1078, v1077);
            v1103 = *(uint64_u *)v1102 + 4756;
            v1104 = *(ptr_u *)(v1102 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v1104->f0x8_8 == 0) {
                sub_1455db994();
                v1105 = *(uint8_t *)v1103;
                v1106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1107 = v1106->f0x8_8;
                if (v1107 != 0) {
                    v1108 = v1107;
                } else {
                    sub_1455db994();
                    v1109 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1108 = v1109->f0x8_8;
                }
            } else {
                v1105 = *(uint8_t *)v1103;
                v1108 = 1;
            }
            v1110 = ((uint64_t)(v1105 + (uint32_t)*(uint8_t *)v1101) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v1110 = *(uint32_u *)v1110 | 0x10;
            if (v1108 == 0) {
                sub_1455db994();
                v1111 = *(uint8_t *)v1103;
                v1112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1113 = v1112->f0x8_8;
                if (v1113 != 0) {
                    v1114 = v1113;
                } else {
                    sub_1455db994();
                    v1115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1114 = v1115->f0x8_8;
                }
            } else {
                v1111 = *(uint8_t *)v1103;
                v1114 = 1;
            }
            v1116 = ((uint64_t)(v1111 + (uint32_t)*(uint8_t *)v1101) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v1116 = *(uint32_u *)v1116 | 0x10;
            if (v1114 == 0) {
                sub_1455db994();
                v578 = *(uint8_t *)v1103;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v578 = *(uint8_t *)v1103;
            }
            v1117 = *(v256_u *)local_358;
            v1118 = *(v256_u *)local_338;
            v1119 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v1101) << 2);
            v1077 = trunc128_256(v1117);
            v1078 = extract128_256(v1117, 128);
            v1079 = trunc128_256(v1118);
            v1080 = extract128_256(v1118, 128);
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v1119 = (void *)&g_148fcf8c4;
        }
        *(uint8_t *)v1119 = *(uint8_t *)v1119 | 0x10;
        v1067 = *(ptr_u *)&g_148fcf7f8;
    }
    *(v256_u *)((void *)v1067 + 1080) = concat256_128(v1078, v1077);
    *(v256_u *)((void *)v1067 + 1112) = concat256_128(v1080, v1079);
    *(uint128_u *)((void *)v1067 + 1144) = v1073;
    *(uint128_u *)((void *)v1067 + 1160) = 0;
    *(uint128_u *)((void *)v1067 + 1176) = v1074;
    *(uint128_u *)((void *)v1067 + 1192) = 0;
    v1067->f0x4b8_64 = v1075;
    v1067->f0x4c0_32 = v1076;
    sub_140ff8e90();
    sub_140ff9ae0();
    sub_140ffd1b0();
    sub_140ffef30();
    sub_140ffda40();
    sub_141002700();
    sub_140ffabf0();
    sub_140fff4d0();
    sub_140ffcab0();
    sub_141001920((float)*(int32_u *)&g_1499aa7b8, (float)*(int32_u *)&g_1499aa7bc, (float)*(int32_u *)&g_149e74d90, (float)*(int32_u *)&g_1499aa7c0, (float)*(int32_u *)&g_1499aa7c4, (float)*(int32_u *)&g_1499aa7c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1120 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v1121 = *(uint32_u *)v1120;
    if (((uint8_t)v1121 & 6) != 0) {
        v1122 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1123 = *(uint32_u *)v1120;
        } else {
            v1123 = v1121;
        }
        if ((v1123 & 0x20) == 0) {
            v1122 = 88;
        } else {
            v1122 = 92;
        }
    }
    v1124 = *(ptr_u *)&g_148fcf7f8;
    v1125 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v1122) * 1840;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (v1124 != NULL) {
            v1126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1127 = v1126->f0x8_8;
            if (v1127 == 0) {
                sub_1455db994();
                v1128 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1129 = v1128->f0x8_8;
            } else {
                v1129 = v1127;
            }
            v1130 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1130 != NULL) {
                if (v1129 == 0) {
                    sub_1455db994();
                    v1131 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1130 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1129 = v1131->f0x8_8;
                }
                v1130->f0x20_64 = v1130->f0x20_64 | 0x10000000000;
            }
            if (v1129 == 0) {
                sub_1455db994();
                v1132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1129 = v1132->f0x8_8;
            }
            v1133 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1134 = *(ptr_u *)v1133;
            if (v1134 != NULL) {
                if (v1129 == 0) {
                    sub_1455db994();
                    v1135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1134 = *(ptr_u *)v1133;
                    v1129 = v1135->f0x8_8;
                }
                v1134->f0x20_64 = v1134->f0x20_64 | 0x10000000000;
            }
            if (v1129 == 0) {
                sub_1455db994();
            }
            v1136 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1136 == 1) {
                v1137 = (void *)*(uint64_t __seg_gs *)0x58;
                v1138 = *(uint64_u *)v1137 + 4756;
                v1139 = *(ptr_u *)(v1137 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1139->f0x8_8 == 0) {
                    sub_1455db994();
                    v1140 = *(uint8_t *)v1138;
                    v1141 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1142 = v1141->f0x8_8;
                    if (v1142 != 0) {
                        v1143 = v1142;
                    } else {
                        sub_1455db994();
                        v1144 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1143 = v1144->f0x8_8;
                    }
                } else {
                    v1140 = *(uint8_t *)v1138;
                    v1143 = 1;
                }
                v1145 = ((uint64_t)(v1140 + (uint32_t)*(uint8_t *)v1136) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1145 = *(uint32_u *)v1145 | 0x10;
                if (v1143 == 0) {
                    sub_1455db994();
                    v1146 = *(uint8_t *)v1138;
                    v1147 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1148 = v1147->f0x8_8;
                    if (v1148 != 0) {
                        v1149 = v1148;
                    } else {
                        sub_1455db994();
                        v1150 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1149 = v1150->f0x8_8;
                    }
                } else {
                    v1146 = *(uint8_t *)v1138;
                    v1149 = 1;
                }
                v1151 = ((uint64_t)(v1146 + (uint32_t)*(uint8_t *)v1136) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1151 = *(uint32_u *)v1151 | 0x10;
                if (v1149 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v1138;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v1138;
                }
                v1152 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v1136) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1152 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1152 = *(uint8_t *)v1152 | 0x10;
            v1124 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    sub_1454e48f0(v1125, local_2c8);
    v1153 = *(v256_u *)&local_2c8[32];
    *(v256_u *)(v1124 + 1328) = *(v256_u *)local_2c8;
    *(v256_u *)(v1124 + 1360) = v1153;
    sub_140ff9390();
    sub_140ffdf90();
    v1154 = sub_144e580b0();
    v1155 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (v1155 != NULL) {
            v1156 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1157 = v1156->f0x8_8;
            if (v1157 == 0) {
                sub_1455db994();
                v1158 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1159 = v1158->f0x8_8;
                v1154 = (uint32_t)v1154;
            } else {
                v1159 = v1157;
            }
            v1160 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1160 != NULL) {
                if (v1159 == 0) {
                    sub_1455db994();
                    v1161 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1160 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1159 = v1161->f0x8_8;
                    v1154 = (uint32_t)v1154;
                }
                v1160->f0x20_64 = v1160->f0x20_64 | 0x10000000000;
            }
            if (v1159 == 0) {
                sub_1455db994();
                v1162 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1154 = (uint32_t)v1154;
                v1159 = v1162->f0x8_8;
            }
            v1163 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1164 = *(ptr_u *)v1163;
            if (v1164 != NULL) {
                if (v1159 == 0) {
                    sub_1455db994();
                    v1165 = (void *)*(uint64_t __seg_gs *)0x58;
                    v1164 = *(ptr_u *)v1163;
                    v1159 = *(uint8_t *)(*(uint64_u *)(v1165 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v1164->f0x20_64 = v1164->f0x20_64 | 0x10000000000;
                v1154 = (uint32_t)v1154;
            }
            if (v1159 == 0) {
                sub_1455db994();
                v1154 = (uint32_t)v1154;
            }
            v1166 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1166 == 1) {
                v1167 = (void *)*(uint64_t __seg_gs *)0x58;
                v1168 = *(uint64_u *)v1167 + 4756;
                v1169 = *(ptr_u *)(v1167 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1169->f0x8_8 == 0) {
                    sub_1455db994();
                    v1170 = *(uint8_t *)v1168;
                    v1171 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1172 = v1171->f0x8_8;
                    if (v1172 != 0) {
                        v1173 = v1172;
                    } else {
                        sub_1455db994();
                        v1174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1173 = v1174->f0x8_8;
                    }
                } else {
                    v1170 = *(uint8_t *)v1168;
                    v1173 = 1;
                }
                v1175 = ((uint64_t)(v1170 + (uint32_t)*(uint8_t *)v1166) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1175 = *(uint32_u *)v1175 | 0x10;
                if (v1173 == 0) {
                    sub_1455db994();
                    v1176 = *(uint8_t *)v1168;
                    v1177 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1178 = v1177->f0x8_8;
                    if (v1178 != 0) {
                        v1179 = v1178;
                    } else {
                        sub_1455db994();
                        v1180 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1179 = v1180->f0x8_8;
                    }
                } else {
                    v1176 = *(uint8_t *)v1168;
                    v1179 = 1;
                }
                v1181 = ((uint64_t)(v1176 + (uint32_t)*(uint8_t *)v1166) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1181 = *(uint32_u *)v1181 | 0x10;
                if (v1179 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v1168;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v1168;
                }
                v1182 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v1166) << 2);
                v1154 = (uint32_t)v1154;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1182 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1182 = *(uint8_t *)v1182 | 0x10;
            v1155 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v1155->f0x5f0_32 = v1154;
    sub_140ff8e70(local_2c8);
    v1183 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (v1183 != NULL) {
            v1184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1185 = v1184->f0x8_8;
            if (v1185 == 0) {
                sub_1455db994();
                v1186 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1187 = v1186->f0x8_8;
            } else {
                v1187 = v1185;
            }
            v1188 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1188 != NULL) {
                if (v1187 == 0) {
                    sub_1455db994();
                    v1189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1188 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1187 = v1189->f0x8_8;
                }
                v1188->f0x20_64 = v1188->f0x20_64 | 0x10000000000;
            }
            if (v1187 == 0) {
                sub_1455db994();
                v1190 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1187 = v1190->f0x8_8;
            }
            v1191 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1192 = *(ptr_u *)v1191;
            if (v1192 != NULL) {
                if (v1187 == 0) {
                    sub_1455db994();
                    v1193 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1192 = *(ptr_u *)v1191;
                    v1187 = v1193->f0x8_8;
                }
                v1192->f0x20_64 = v1192->f0x20_64 | 0x10000000000;
            }
            if (v1187 == 0) {
                sub_1455db994();
            }
            v1194 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1194 == 1) {
                v1195 = (void *)*(uint64_t __seg_gs *)0x58;
                v1196 = *(uint64_u *)v1195 + 4756;
                v1197 = *(ptr_u *)(v1195 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1197->f0x8_8 == 0) {
                    sub_1455db994();
                    v1198 = *(uint8_t *)v1196;
                    v1199 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1200 = v1199->f0x8_8;
                    if (v1200 != 0) {
                        v1201 = v1200;
                    } else {
                        sub_1455db994();
                        v1202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1201 = v1202->f0x8_8;
                    }
                } else {
                    v1198 = *(uint8_t *)v1196;
                    v1201 = 1;
                }
                v1203 = ((uint64_t)(v1198 + (uint32_t)*(uint8_t *)v1194) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1203 = *(uint32_u *)v1203 | 0x10;
                if (v1201 == 0) {
                    sub_1455db994();
                    v1204 = *(uint8_t *)v1196;
                    v1205 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1206 = v1205->f0x8_8;
                    if (v1206 != 0) {
                        v1207 = v1206;
                    } else {
                        sub_1455db994();
                        v1208 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1207 = v1208->f0x8_8;
                    }
                } else {
                    v1204 = *(uint8_t *)v1196;
                    v1207 = 1;
                }
                v1209 = ((uint64_t)(v1204 + (uint32_t)*(uint8_t *)v1194) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1209 = *(uint32_u *)v1209 | 0x10;
                if (v1207 == 0) {
                    sub_1455db994();
                    v578 = *(uint8_t *)v1196;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v578 = *(uint8_t *)v1196;
                }
                v1210 = (void *)&g_148fcf8b0 + ((uint64_t)(v578 + (uint32_t)*(uint8_t *)v1194) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1210 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1210 = *(uint8_t *)v1210 | 0x10;
            v1183 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v1183->f0x5f4_64 = *(uint64_u *)local_2c8;
    sub_140ff8fb0(&local_310);
    v1211 = *(uint8_t *)&g_148fcf840;
    v1212 = v1211;
    v1213 = *(ptr_u *)&g_148fcf7f8;
    if (v1211 == 1) {
        if (v1213 != NULL) {
            v1214 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1215 = v1214->f0x8_8;
            if (v1215 == 0) {
                sub_1455db994();
                v1216 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1217 = v1216->f0x8_8;
            } else {
                v1217 = v1215;
            }
            v1218 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1218 != NULL) {
                if (v1217 == 0) {
                    sub_1455db994();
                    v1219 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1218 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1217 = v1219->f0x8_8;
                }
                v1218->f0x20_64 = v1218->f0x20_64 | 0x10000000000;
            }
            if (v1217 == 0) {
                sub_1455db994();
                v1220 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1217 = v1220->f0x8_8;
            }
            v1221 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1222 = *(ptr_u *)v1221;
            if (v1222 != NULL) {
                if (v1217 == 0) {
                    sub_1455db994();
                    v1223 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1222 = *(ptr_u *)v1221;
                    v1217 = v1223->f0x8_8;
                }
                v1222->f0x20_64 = v1222->f0x20_64 | 0x10000000000;
            }
            if (v1217 == 0) {
                sub_1455db994();
            }
            v1224 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1224 == 1) {
                v1225 = (void *)*(uint64_t __seg_gs *)0x58;
                v1226 = *(uint64_u *)v1225 + 4756;
                v1227 = *(ptr_u *)(v1225 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1227->f0x8_8 == 0) {
                    sub_1455db994();
                    v1228 = *(uint8_t *)v1226;
                    v1229 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1230 = v1229->f0x8_8;
                    if (v1230 != 0) {
                        v1231 = v1230;
                    } else {
                        sub_1455db994();
                        v1232 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1231 = v1232->f0x8_8;
                    }
                } else {
                    v1228 = *(uint8_t *)v1226;
                    v1231 = 1;
                }
                v1233 = ((uint64_t)(v1228 + (uint32_t)*(uint8_t *)v1224) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1233 = *(uint32_u *)v1233 | 0x10;
                if (v1231 == 0) {
                    sub_1455db994();
                    v1234 = *(uint8_t *)v1226;
                    v1235 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1236 = v1235->f0x8_8;
                    if (v1236 != 0) {
                        v1237 = v1236;
                    } else {
                        sub_1455db994();
                        v1238 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1237 = v1238->f0x8_8;
                    }
                } else {
                    v1234 = *(uint8_t *)v1226;
                    v1237 = 1;
                }
                v1239 = ((uint64_t)(v1234 + (uint32_t)*(uint8_t *)v1224) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1239 = *(uint32_u *)v1239 | 0x10;
                if (v1237 == 0) {
                    sub_1455db994();
                    v1212 = *(uint8_t *)v1226;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v1212 = *(uint8_t *)v1226;
                }
                v1240 = (void *)&g_148fcf8b0 + ((uint64_t)(v1212 + (uint32_t)*(uint8_t *)v1224) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1240 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1240 = *(uint8_t *)v1240 | 0x10;
            v1213 = *(ptr_u *)&g_148fcf7f8;
            v1212 = *(uint8_t *)&g_148fcf840;
        }
    }
    v1213->f0x5fc_64 = local_310;
    v1241 = sub_144e580f0();
    if ((v1212 & 1) != 0) {
        if (v1213 != NULL) {
            v1242 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1243 = v1242->f0x8_8;
            if (v1243 == 0) {
                sub_1455db994();
                v1244 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1245 = v1244->f0x8_8;
                v1241 = (uint32_t)v1241;
            } else {
                v1245 = v1243;
            }
            v1246 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1246 != NULL) {
                if (v1245 == 0) {
                    sub_1455db994();
                    v1247 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1246 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1245 = v1247->f0x8_8;
                    v1241 = (uint32_t)v1241;
                }
                v1246->f0x20_64 = v1246->f0x20_64 | 0x10000000000;
            }
            if (v1245 == 0) {
                sub_1455db994();
                v1248 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1241 = (uint32_t)v1241;
                v1245 = v1248->f0x8_8;
            }
            v1249 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1250 = *(ptr_u *)v1249;
            if (v1250 != NULL) {
                if (v1245 == 0) {
                    sub_1455db994();
                    v1251 = (void *)*(uint64_t __seg_gs *)0x58;
                    v1250 = *(ptr_u *)v1249;
                    v1245 = *(uint8_t *)(*(uint64_u *)(v1251 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v1250->f0x20_64 = v1250->f0x20_64 | 0x10000000000;
                v1241 = (uint32_t)v1241;
            }
            if (v1245 == 0) {
                sub_1455db994();
                v1241 = (uint32_t)v1241;
            }
            v1252 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1252 == 1) {
                v1253 = (void *)*(uint64_t __seg_gs *)0x58;
                v1254 = *(uint64_u *)v1253 + 4756;
                v1255 = *(ptr_u *)(v1253 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1255->f0x8_8 == 0) {
                    sub_1455db994();
                    v1256 = *(uint8_t *)v1254;
                    v1257 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1258 = v1257->f0x8_8;
                    if (v1258 != 0) {
                        v1259 = v1258;
                    } else {
                        sub_1455db994();
                        v1260 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1259 = v1260->f0x8_8;
                    }
                } else {
                    v1256 = *(uint8_t *)v1254;
                    v1259 = 1;
                }
                v1261 = ((uint64_t)(v1256 + (uint32_t)*(uint8_t *)v1252) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1261 = *(uint32_u *)v1261 | 0x10;
                if (v1259 == 0) {
                    sub_1455db994();
                    v1262 = *(uint8_t *)v1254;
                    v1263 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1264 = v1263->f0x8_8;
                    if (v1264 != 0) {
                        v1265 = v1264;
                    } else {
                        sub_1455db994();
                        v1266 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1265 = v1266->f0x8_8;
                    }
                } else {
                    v1262 = *(uint8_t *)v1254;
                    v1265 = 1;
                }
                v1267 = ((uint64_t)(v1262 + (uint32_t)*(uint8_t *)v1252) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1267 = *(uint32_u *)v1267 | 0x10;
                if (v1265 == 0) {
                    sub_1455db994();
                    v1212 = *(uint8_t *)v1254;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v1212 = *(uint8_t *)v1254;
                }
                v1268 = (void *)&g_148fcf8b0 + ((uint64_t)(v1212 + (uint32_t)*(uint8_t *)v1252) << 2);
                v1241 = (uint32_t)v1241;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1268 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1268 = *(uint8_t *)v1268 | 0x10;
            v1213 = *(ptr_u *)&g_148fcf7f8;
            v1212 = *(uint8_t *)&g_148fcf840;
        }
    }
    v1213->f0x604_32 = v1241;
    if ((v1212 & 1) != 0) {
        if (v1213 != NULL) {
            v1269 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1270 = v1269->f0x8_8;
            if (v1270 == 0) {
                sub_1455db994();
                v1271 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1272 = v1271->f0x8_8;
            } else {
                v1272 = v1270;
            }
            v1273 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
            if (v1273 != NULL) {
                if (v1272 == 0) {
                    sub_1455db994();
                    v1274 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1273 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
                    v1272 = v1274->f0x8_8;
                }
                v1273->f0x20_64 = v1273->f0x20_64 | 0x10000000000;
            }
            if (v1272 == 0) {
                sub_1455db994();
                v1275 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1272 = v1275->f0x8_8;
            }
            v1276 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v1277 = *(ptr_u *)v1276;
            if (v1277 != NULL) {
                if (v1272 == 0) {
                    sub_1455db994();
                    v1278 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1277 = *(ptr_u *)v1276;
                    v1272 = v1278->f0x8_8;
                }
                v1277->f0x20_64 = v1277->f0x20_64 | 0x10000000000;
            }
            if (v1272 == 0) {
                sub_1455db994();
            }
            v1279 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v1279 == 1) {
                v1280 = (void *)*(uint64_t __seg_gs *)0x58;
                v1281 = *(uint64_u *)v1280 + 4756;
                v1282 = *(ptr_u *)(v1280 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1282->f0x8_8 == 0) {
                    sub_1455db994();
                    v1283 = *(uint8_t *)v1281;
                    v1284 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1285 = v1284->f0x8_8;
                    if (v1285 != 0) {
                        v1286 = v1285;
                    } else {
                        sub_1455db994();
                        v1287 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1286 = v1287->f0x8_8;
                    }
                } else {
                    v1283 = *(uint8_t *)v1281;
                    v1286 = 1;
                }
                v1288 = ((uint64_t)(v1283 + (uint32_t)*(uint8_t *)v1279) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1288 = *(uint32_u *)v1288 | 0x10;
                if (v1286 == 0) {
                    sub_1455db994();
                    v1289 = *(uint8_t *)v1281;
                    v1290 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1291 = v1290->f0x8_8;
                    if (v1291 != 0) {
                        v1292 = v1291;
                    } else {
                        sub_1455db994();
                        v1293 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1292 = v1293->f0x8_8;
                    }
                } else {
                    v1289 = *(uint8_t *)v1281;
                    v1292 = 1;
                }
                v1294 = ((uint64_t)(v1289 + (uint32_t)*(uint8_t *)v1279) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1294 = *(uint32_u *)v1294 | 0x10;
                if (v1292 == 0) {
                    sub_1455db994();
                    v1295 = *(uint8_t *)v1281;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v1295 = *(uint8_t *)v1281;
                }
                v1296 = (void *)&g_148fcf8b0 + ((uint64_t)(v1295 + (uint32_t)*(uint8_t *)v1279) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v1296 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1296 = *(uint8_t *)v1296 | 0x10;
            v1213 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v1213->f0x710_32 = (uint32_t)sub_144ee1290();
    sub_140ffa8a0();
    sub_140ffe520();
    sub_140ffaf70();
    sub_141000520();
    sub_140ff9d00();
    sub_140ff8ff0();
    v1297 = *(ptr_u *)&g_148fdc570;
    if (v1297->f0x340_64 == 0 || (v1297->f0xc_8 & 1) == 0 || (v1297->f0xe_8 & 1) == 0) {
        v1298 = 0x7f7fffff;
    } else {
        v1299 = f32_max_x86(v1297->f0x28_f32, 0.0f);
        v1298 = (uint128_t)as_u32(v1299 * v1299);
    }
    sub_140ffb2c0(v1298);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_308);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1300 = *(ptr_u *)&g_148fcf800;
    v1301 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
    v1302 = *(ptr_u *)((void *)v1300 + ((uint64_t)(uint32_t)sub_144e6cf90(v1300) << 3));
    if (v1302 != NULL) {
        if ((uint16_t)(v1302->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1301->f0x121a4_8 = 1;
            *(uint32_u *)local_316 = 0xffffffff;
            *(uint16_u *)&local_316[4] = 0xffff;
            sub_144dbce00(v1301, 0, v1302, local_316, 257);
        }
    }
    *(uint64_u *)&g_148fcf7f8 = 0;
    *(uint8_t *)&g_148fcf840 = 0;
    sub_140ff8e40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v1303 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        } else {
            sub_1455db994();
            v1304 = (void *)*(uint64_t __seg_gs *)0x58;
            v1303 = *(uint8_t *)(*(uint64_u *)v1304 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v1304 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v1303 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    if ((*(uint8_t *)(g_148fcf881 + ((uint64_t)(v1303 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2)) & 4) != 0) {
        v1305 = *(ptr_u *)&g_148fcf808;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_144db7900(v1305, local_308) != 0) {
            v1306 = (struct s_140ff0120_100 *)v1305->f0x0_64;
            v1307 = ((uint32_t)v1306->f0xc_16 & 0xfff) * v1306->f0x8_32;
            *(uint32_u *)&local_308[12] = v1307;
            *(uint32_u *)&local_308[8] = v1307;
        }
        memcpy(*(uint64_u *)local_308, &g_148fcf6b8, 320);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_308);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v1308 = *(ptr_u *)&g_148fcf808;
        v1309 = (struct s_140ff0120_39 *)v2->f0x12a8_64;
        v1310 = *(ptr_u *)((void *)v1308 + ((uint64_t)(uint32_t)sub_144e6cf90(v1308) << 3));
        if (v1310 != NULL) {
            if ((uint16_t)(v1310->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1309->f0x121a4_8 = 1;
                *(uint32_u *)local_316 = 0xffffffff;
                *(uint16_u *)&local_316[4] = 0xffff;
                sub_144dbce00(v1309, 0, v1310, local_316, 257);
            }
        }
    }
    sub_140fffbb0();
    sub_1453c8f20();
    return;
}

void sub_140ff8e40(void)
{
    if (*(uint64_u *)&g_1491884f8 != 0) {
        sub_140ff8e50(); return;
    }
    return;
}

void sub_140ff8e50(void)
{
    sub_140ffa240(*(uint64_u *)&g_1491884f8 + 472); return;
}

void sub_140ff8e70(struct s_140ff8f40_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e580b0();
    sub_140ff8f40(a1, (uint32_t)v1); return;
}

void sub_140ff8e90(void)
{
    sub_140ff8eb0();
    sub_140ff91a0();
    sub_140ff8f10();
    sub_140ff8ec0(); return;
}

void sub_140ff8eb0(void)
{
    sub_141000ef0(); return;
}

void sub_140ff8ec0(void)
{
    uint8_t local_24[28];

    sub_140ff8ef0(local_24);
    sub_140ffc050(local_24);
    return;
}

void sub_140ff8ef0(struct s_140ff8ef0_0 *a1)
{
    a1->f0x14_64 = 0;
    a1->f0x0_64 = 0x400000003f800000;
    a1->f0xc_64 = 0x3f400000;
    return;
}

void sub_140ff8f10(void)
{
    float v1, v2;
    bool v3;

    v1 = *(float_u *)&g_14ab4a638;
    v2 = *(float_u *)&g_1478abcd0;
    v3 = f32_unordered(v1, v2);
    if (__builtin_expect(!!(f32_lessgreater(v1, v2) || v3), 0)) {
        *(float_u *)&g_1478abcd0 = v1;
        *(uint8_t *)&g_14a9e7c01 = 1;
    }
    return;
}

void sub_140ff8f40(struct s_140ff8f40_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140ff8f70(a2 >> 1);
    a1->f0x0_32 = (uint32_t)sub_140ff8f70(a2);
    a1->f0x4_32 = v1;
    return;
}

int32_t sub_140ff8f70(uint32_t a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1 & 0x55555555;
    v2 = ((v1 >> 1) | v1) & 0x33333333;
    v3 = ((v2 >> 2) | v2) & 0xf0f0f0f;
    v4 = (v3 >> 4) | v3;
    return (uint8_t)v4 | ((v4 >> 8) & 0xff00);
}

void sub_140ff8fb0(struct s_140ff8fb0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_144e580b0();
    v2 = v1 / 3;
    a1->f0x0_32 = v1 % 3;
    a1->f0x4_32 = v2 - (uint32_t)((((uint64_t)v2 * 0x55555556) >> 32) * 3);
    return;
}

void sub_140ff8ff0(void)
{
    uint128_t v1;
    uint32_t v2, v4;
    float v3;
    uint8_t local_18[24];

    v1 = sub_140ff9070(*(uint32_u *)&g_1468ba3a8, *(uint32_u *)&g_1468ba3ac);
    v2 = *(uint32_u *)&g_1468ba3c0;
    *(uint32_u *)local_18 = *(uint32_u *)&g_1468ba3b0;
    *(uint32_u *)&local_18[4] = *(uint32_u *)&g_1468ba3b4;
    v3 = as_f32((uint32_t)v1) * *(float_u *)&g_1468ba3bc;
    *(float_u *)&local_18[8] = as_f32((uint32_t)v1) * *(float_u *)&g_1468ba3b8;
    v4 = *(uint32_u *)&g_1468ba3c4;
    *(float_u *)&local_18[12] = v3;
    *(uint32_u *)&local_18[16] = v2;
    *(uint32_u *)&local_18[20] = v4;
    sub_140ffbce0(local_18);
    return;
}

float sub_140ff9070(float a1, uint128_t a2)
{
    uint64_t v1;
    uint8_t v2;
    float v3;

    v1 = sub_140770d60();
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1.0f;
    }
    if (*(int8_t *)(v1 + 340) >= 0) {
        v2 = *(uint8_t *)(v1 + 341);
        if ((v2 & 8) == 0 && (v2 & 1) == 0) {
            return 1.0f;
        }
    }
    v3 = 1.0f - as_f32((uint32_t)sub_140ae6ec0(sub_1453d3cd0()));
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), as_f32((uint32_t)a2) - a1, a1);
}

void *sub_140ff9100(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (void *)g_14876fb30 + (int64_t)*(int32_u *)(g_14a210cb8 + 88) * 100;
        }
    }
    return (void *)g_14876fb30 + (int64_t)*(int32_u *)(g_14a210cb8 + 92) * 100;
}

void sub_140ff91a0(void)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_48[56];

    v1 = *(uint32_u *)&g_146ba7bf0;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)&g_146ba7bec;
    v3 = v_shuffle32x4(v1, (uint128_t)*(uint32_u *)&g_146ba7bf8, 0, 4, 2, 3);
    *(uint64_u *)&local_48[32] = 0;
    v4 = *(uint32_u *)&g_14ab4b638;
    *(uint64_u *)&local_48[48] = (uint64_t)v_shl32x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)&g_146ba7bf4, 0, 4, 2, 3), u128(0x3dcccccd3f800000, 0x3dcccccd3f800000)), 0), 0x489ffec046fffe00)), 16) | (uint64_t)v_ftosi_rtz32x4(v_fmul32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v3, u128(0x3dcccccd3f800000, 0x3dcccccd3f800000)), 0), 0x491fff60477fff00));
    *(uint32_u *)&local_48[44] = v4;
    sub_140ff9260(local_48);
    sub_140ff92c0(local_48);
    sub_140ff9300(local_48);
    sub_140ffc3c0(local_48);
    return;
}

void sub_140ff9260(void *a1)
{
    sub_140ff9280(*(uint32_u *)&g_148f02a5c, *(uint32_u *)&g_146ba7be4, a1); return;
}

void sub_140ff9280(uint128_t a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2;

    v1 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = (uint128_t)as_u32(1.0f / (1.0f - as_f32((uint32_t)a1)));
    *(uint64_u *)a3 = v_fmul32x4(v_shuffle32x4(a2, insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)a2)), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    return;
}

void sub_140ff92c0(struct s_140ff92c0_0 *a1)
{
    sub_140ff9280(*(uint32_u *)&g_148f02a60, *(uint32_u *)&g_146ba7be8, (void *)a1 + 8);
    a1->f0x28_32 = *(uint32_u *)&g_148f02a64;
    return;
}

void sub_140ff9300(struct s_140ff9300_0 *a1)
{
    float v1, v2;
    uint128_t v3;

    a1->f0x10_32 = *(uint32_u *)&g_146ba7bd0;
    a1->f0x14_32 = *(uint32_u *)&g_146ba7bd4;
    v1 = *(float_u *)&g_148f02a58;
    a1->f0x1c_f32 = v1;
    v2 = *(float_u *)&g_146ba7bdc;
    a1->f0x18_f32 = *(float_u *)&g_146ba7bd8 - v1;
    v3 = (uint128_t)as_u32(1.0f / (*(float_u *)&g_146ba7be0 - v2));
    a1->f0x20_64 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    return;
}

void sub_140ff9390(void)
{
    struct s_140ff9390_32 *v1;
    uint32_t v2, v3, v5, v11;
    uint16_t v4;
    float v6, v7, v8, v9;
    struct s_140ff9390_34 *v10;
    uint64_t v12;
    uint8_t local_20[12];

    v1 = (struct s_140ff9390_32 *)sub_1452b8c10();
    v2 = *(uint32_u *)&g_148d42aa0;
    v3 = *(uint32_u *)&g_148d42aa4;
    v4 = *(uint16_u *)(v1->f0x8_64 + 56);
    v5 = (uint32_t)v4 >> ((v1->f0x12_8 >> 1) & 0xf);
    v6 = (float)(int32_t)(v5 + (v5 == 0));
    v7 = v6 * *(float_u *)&g_14766b574;
    v8 = v6 * *(float_u *)&g_14766b578;
    v9 = v6 * *(float_u *)&g_14766b57c;
    *(uint32_u *)&g_1468bbd20 = f32_to_i64_trunc(v6 * *(float_u *)&g_14766b570);
    *(uint32_u *)&g_1468bbd24 = f32_to_i64_trunc(v7);
    *(uint32_u *)&g_1468bbd28 = f32_to_i64_trunc(v8);
    *(uint32_u *)&g_1468bbd2c = f32_to_i64_trunc(v9);
    v10 = (struct s_140ff9390_34 *)((void * (*)(FD_ANYARGS))sub_1452b8c10)((uint8_t)v4);
    v11 = (uint32_t)*(uint16_u *)(v10->f0x8_64 + 56) >> ((v10->f0x12_8 >> 1) & 0xf);
    sub_140ffd5a0(&g_14766b450, v11 + (v11 == 0), v3, v2);
    v12 = sub_140ff9490(0xfa97ec6);
    *(uint64_u *)local_20 = v_zext8to32x4((uint32_t)insert128((uint128_t)(uint32_t)v12, (uint8_t)sub_140ff9490(0xd11e6e71), 8, 8));
    *(uint32_u *)&local_20[8] = (uint8_t)sub_140ff9490(0x205fff8b);
    sub_140ffb980(local_20);
    return;
}

int32_t sub_140ff9490(uint32_t a1)
{
    uint32_t v1;
    struct s_140ff9490_32 *v2;

    v1 = *(uint32_u *)&g_14766b590;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14766b588 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_140ff9490_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0x4_8;
}

void sub_140ff94d0(void)
{
    struct s_140ff94d0_34 *v1;
    struct s_140ff94d0_35 *v2;
    uint32_t v3;
    struct s_140ff94d0_36 *v4;
    void *v5;
    struct s_140ff94d0_39 *v6;
    struct s_140ff94d0_40 *v7;
    uint8_t local_5e[6];
    uint8_t local_58[61];

    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(g_148fc7140, local_58) == 0) {
        return;
    }
    v2 = *(ptr_u *)g_148fc7140;
    v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
    *(uint32_u *)&local_58[12] = v3;
    *(uint32_u *)&local_58[8] = v3;
    v4 = *(ptr_u *)local_58;
    v4->f0x0_64 = 0x3c8b439600000000;
    v4->f0x8_32 = *(uint32_u *)&g_148fdc4f0;
    *(uint64_u *)((void *)v4 + 12) = 0x3db851ec40400000;
    *(uint64_u *)((void *)v4 + 20) = 0xbe4ccccd3eb33333;
    v4->f0x1c_64 = 0x3e99999a3f4ccccd;
    v4->f0x24_64 = 0x700000002;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = (void *)v1 + 4776;
    sub_144e8abd0(local_58);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v6 = *(ptr_u *)v5;
    v7 = *(ptr_u *)(g_148fc7140 + ((uint64_t)(uint32_t)sub_144e6cf90(g_148fc7140) << 3));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(v6, 0, v7, local_5e, 257);
        }
    }
    return;
}

void sub_140ff9680(void)
{
    struct s_140ff9680_33 *v1;
    struct s_140ff9680_35 *v2;
    struct s_140ff9680_36 *v3;
    uint32_t v4;
    struct s_140ff9680_37 *v5;
    void *v6;
    struct s_144e6cf90_0 *v7;
    struct s_140ff9680_40 *v8;
    struct s_140ff9680_41 *v9;
    uint8_t local_5e[6];
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_148f05dc8;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v3 = (struct s_140ff9680_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_58[12] = v4;
        *(uint32_u *)&local_58[8] = v4;
    }
    v5 = *(ptr_u *)local_58;
    v5->f0x0_32 = *(uint8_t *)&g_146ba7bfd;
    v5->f0x4_64 = 0x3ecccccd3fc00000;
    v5->f0xc_32 = 0;
    v5->f0x10_32 = *(uint32_u *)&g_146ba7c00;
    v5->f0x14_32 = *(uint32_u *)&g_146ba7c04;
    v5->f0x18_32 = (uint32_t)sub_140ff9850(*(uint64_u *)&g_1492e32c8);
    sub_140ff9f70(v5);
    sub_140ff9910(v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)v2 + 4776;
    sub_144e8abd0(local_58);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v8 = *(ptr_u *)v6;
    v7 = *(ptr_u *)&g_148f05dc8;
    v9 = *(ptr_u *)((void *)v7 + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(v8, 0, v9, local_5e, 257);
        }
    }
    sub_144fa8650(16);
    return;
}

float sub_140ff9850(struct s_140ff9850_0 *a1)
{
    float v1, v5, v6;
    uint128_t v2;
    uint32_t v3, v4;

    if (*(uint64_u *)&g_149165190 == 0) {
        return -1.0f;
    }
    v1 = a1->f0x3e8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_1451a8e80)(  &v2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > v1)), 1)) {
        return -1.0f;
    }
    v3 = a1->f0x220_32;
    if (v3 != 1) {
        if ((uint8_t)sub_144e03060(v3) == 0) {
            v4 = 0xbf800000;
        } else {
            v5 = *(float_u *)&g_149165248;
            v6 = v5 + v5;
            v4 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), *(float_u *)(*(uint64_u *)&g_1491651b0 + 60) + -0.85f, 0.85f));
        }
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_149165190 + 60);
    }
    return as_f32(v4);
}

void sub_140ff9910(struct s_140ff9910_0 *a1)
{
    double v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint32_t v6, v7, v8;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.0062831854820251465;
    a1->f0x74_64 = 0x3f80000000000000;
    a1->f0x7c_f32 = (float)v1;
    sub_14022edd0(local_58);
    sub_14022ede0(&local_38);
    v2 = v_fsub32x4(local_38, *(uint128_u *)local_58);
    sub_1452d3bf0(&local_48, 1);
    v3 = local_48;
    v4 = rcpps(v3);
    sub_14022edd0(local_58);
    *(uint128_u *)((void *)a1 + 132) = insert128(*(uint128_t *)local_58, (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v4, v_fneg32x4(v4)), v2), 64, 64);
    sub_1452d3bf0(local_58, 1);
    a1->f0x80_32 = *(uint32_u *)local_58;
    *(v256_u *)((void *)a1 + 172) = *(v256_u *)&g_149588b24;
    a1->f0x94_64 = *(uint64_u *)&g_14ab83e78;
    *(uint64_u *)((void *)a1 + 156) = 0x40a000003f800000;
    *(uint64_u *)((void *)a1 + 164) = 0;
    if (*(uint8_t *)&g_146ba7bfc == 1) {
        v5 = insert128((uint128_t)*(uint32_u *)&g_148f2354c, *(uint32_u *)&g_148f23550, 32, 32);
        v6 = *(uint32_u *)&g_148f2355c;
        v7 = *(uint32_u *)&g_148f23554;
    } else {
        v5 = *(uint64_u *)&g_14ab4b590;
        v8 = *(uint32_u *)&g_14ab4b58c;
        v6 = *(uint32_u *)&g_14ab4b598;
        *(uint32_u *)&g_148f23554 = v8;
        *(uint32_u *)&g_148f2354c = v5;
        *(uint32_u *)&g_148f23550 = (uint32_t)(v5 >> 32);
        *(uint32_u *)&g_148f2355c = v6;
        v7 = v8;
    }
    a1->f0xcc_64 = v5;
    a1->f0xd4_32 = v6;
    a1->f0xd8_32 = v7;
    *(uint64_u *)((void *)a1 + 220) = 0x3c23d70a3f000000;
    *(uint64_u *)((void *)a1 + 228) = 0x404000003e4ccccd;
    a1->f0xec_64 = 0x3f19999a3f000000;
    a1->f0xf4_32 = 0x3ecccccd;
    a1->f0x0_32 = ((uint32_t)*(uint8_t *)&g_148f23558 << 3) | a1->f0x0_32 | 4;
    return;
}

void sub_140ff9ae0(void)
{
    uint128_t v1, v3, v4, v5, v7, v11, v15, v18, v21;
    int32_t v2, v14, v20;
    uint32_t v6, v8, v10, v12, v13, v16, v17, v19, v22, v23, v24, v26;
    int64_t v9, v25;
    uint32_t local_5c;
    uint8_t local_58[16];

    sub_142622200();
    sub_140fde120();
    v1 = *(uint32_u *)&g_1468bebfc;
    v2 = *(uint32_u *)(g_1476af1f0 + ((uint64_t)(uint32_t)sub_144e5ffe0() << 2));
    sub_1426196d0(v2, v1);
    sub_140d28960();
    sub_140fb29e0();
    sub_143753ec0(*(uint32_u *)&g_1468bebfc, *(uint32_u *)&g_1468bec00, *(uint32_u *)&g_1468bec04);
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b87e0,   &v3);
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b87d4,   &v4);
    sub_143754980(v4, v3);
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b8828,   &v5);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v5));
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b881c,   &v7);
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v7));
    v9 = v6 - (int64_t)v8;
    v10 = v9 < 0 ? v8 - (int64_t)v6 : v9;
    *(uint32_u *)local_58 = ((v8 < v6 ? v8 : v6) << 16) | f32_to_i32_trunc(32768.0f / (float)(v10 < 2 ? 1 : v10));
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b87ec,   &v11);
    v12 = f32_to_i32_trunc(as_f32((uint32_t)v11) * 2048.0f);
    v13 = v12 > 32766 ? 32767 : v12;
    v14 = (v13 < -32766 ? -32767 : v13) << 16;
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b87f8,   &v15);
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v15) * 2048.0f);
    v17 = v16 < 32767 ? v16 : 32767;
    *(uint32_u *)&local_58[4] = (v17 < -32766 ? -32767 : v17) | v14;
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b8804,   &v18);
    v19 = f32_to_i32_trunc(as_f32((uint32_t)v18) * 2048.0f);
    v20 = (v19 > 65534 ? 65535 : v19) << 16;
    ((int32_t (*)(FD_ANYARGS))sub_1450c9610)(&g_1476b8810,   &v21);
    v22 = f32_to_i32_trunc(as_f32((uint32_t)v21) * 2048.0f);
    *(uint32_u *)&local_58[8] = (v22 < 65535 ? v22 : 65535) | v20;
    *(uint32_u *)&local_58[12] = 0xfffffffb;
    sub_143753800(local_58);
    v23 = f32_to_i32_trunc(*(float_u *)&g_1476b8928);
    v24 = f32_to_i32_trunc(*(float_u *)&g_1476b8918);
    v25 = v23 - (int64_t)v24;
    v26 = v25 < 0 ? v24 - (int64_t)v23 : v25;
    local_5c = ((v24 < v23 ? v24 : v23) << 16) | f32_to_i32_trunc(32768.0f / (float)(v26 > 1 ? v26 : 1));
    sub_143753b60(&local_5c);
    sub_140f87870(); return;
}

void sub_140ff9d00(void)
{
    float v1, v2, v4, v7, v12, v13, v15, v16, v17, v18, v19;
    uint64_t v3;
    uint32_t v5, v6, v8, v9, v10, v11, v14;
    uint8_t local_90[116];

    v1 = *(float_u *)&g_1468ba328;
    v2 = *(float_u *)&g_1468ba360;
    v3 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v4 = 1.0f / f32_max_x86(1.0f, *(float_u *)&g_1468ba32c - v1);
    *(float_u *)local_90 = v4;
    *(float_u *)&local_90[4] = v4 * as_f32(as_u32(v1) ^ 0x80000000);
    v5 = *(uint32_u *)&g_1468ba33c;
    v6 = *(uint32_u *)&g_1468ba338;
    v7 = 1.0f / (f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v3), -2.0f, 0.5f)) * *(float_u *)(g_14a94bc44 + v3));
    *(uint32_u *)&local_90[12] = *(uint32_u *)&g_1468ba334;
    *(float_u *)&local_90[8] = v7 * *(float_u *)&g_1468ba330;
    v8 = *(uint32_u *)&g_1468ba340;
    *(uint32_u *)&local_90[16] = v6;
    v9 = *(uint32_u *)&g_1468ba350;
    *(uint32_u *)&local_90[20] = v5;
    v10 = *(uint32_u *)&g_1468ba34c;
    *(uint32_u *)&local_90[24] = v8;
    *(uint32_u *)&local_90[36] = *(uint32_u *)&g_1468ba344;
    *(uint32_u *)&local_90[40] = *(uint32_u *)&g_1468ba348;
    v11 = *(uint32_u *)&g_1468ba354;
    *(uint32_u *)&local_90[28] = v10;
    *(uint32_u *)&local_90[32] = v9;
    *(uint32_u *)&local_90[44] = v11;
    *(uint32_u *)&local_90[48] = *(uint32_u *)&g_1468ba358;
    *(uint32_u *)&local_90[52] = *(uint32_u *)&g_1468ba35c;
    *(uint32_u *)&local_90[56] = *(uint32_u *)&g_14765ed84;
    v12 = *(float_u *)&g_14765ed88 - v2;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v12), 0, 32), (uint128_t)as_u32(v12)));
    *(float_u *)&local_90[64] = v13 * as_f32(as_u32(v2) ^ 0x80000000);
    v14 = *(uint32_u *)&g_1468ba368;
    *(float_u *)&local_90[60] = v13;
    *(uint32_u *)&local_90[72] = v14;
    *(uint32_u *)&local_90[68] = *(uint32_u *)&g_1468ba364;
    *(uint32_u *)&local_90[76] = *(uint32_u *)&g_1468ba36c;
    v15 = v7 * *(float_u *)&g_1468ba378;
    *(uint64_u *)&local_90[80] = 0;
    v16 = *(float_u *)&g_14765ed90;
    *(float_u *)&local_90[88] = v15;
    *(uint32_u *)&local_90[92] = *(uint32_u *)&g_1468ba37c;
    *(uint32_u *)&local_90[96] = *(uint32_u *)&g_1468ba380;
    *(uint32_u *)&local_90[100] = *(uint32_u *)&g_14765ed8c;
    v17 = *(float_u *)&g_1468ba388;
    *(uint32_u *)&local_90[112] = *(uint32_u *)&g_1468ba384;
    *(uint32_u *)&local_90[104] = 0x3f800000;
    if (__builtin_expect(!!(v16 != v17), 0)) {
        v18 = 1.0f / (v16 - v17);
        *(float_u *)&local_90[104] = v18;
        v19 = v18;
    } else {
        v19 = 1.0f;
    }
    *(float_u *)&local_90[108] = v19 * as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000)));
    sub_140ffce30(local_90);
    return;
}

void sub_140ff9f70(struct s_140ff9f70_0 *a1)
{
    float v1, v2, v7, v8, v9, v10, v20, v21;
    uint64_t v3, v5, v13, v18;
    uint32_t v4, v6, v12;
    uint128_t v11, v15, v16, v17, v19, v22;
    uint8_t v14;

    v1 = *(float_u *)&g_146ba7c08;
    v2 = *(float_u *)&g_14ab4b9bc;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(((uint8_t)v4 & 6) != 0), 0)) {
        v5 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        v5 = (uint64_t)((v6 & 0x20) >> 5 << 7) + 128;
    }
    v7 = v1 * *(float_u *)&g_14ab4b9c0;
    v8 = *(float_u *)&g_14ab4b9c4;
    v9 = v2 * *(float_u *)(g_14a15e080 + v5);
    *(v256_u *)&a1->f0x30_32 = *(v256_t *)&g_146173120;
    *(uint64_u *)&a1->f0x50_32 = 0x3f19999a3f800000;
    *(uint64_u *)((void *)a1 + 88) = 0x41c800003f19999a;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0x3f800000;
    a1->f0x70_32 = 0x41200000;
    if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
        a1->f0x30_f32 = v9;
    }
    if (v7 >= 0.0f) {
        a1->f0x38_f32 = v7;
        a1->f0x3c_32 = 0xbf800000;
    }
    if (__builtin_expect(!!(v8 >= 0.0f), 0)) {
        a1->f0x40_f32 = v8;
        a1->f0x44_f32 = v8;
    }
    v10 = *(float_u *)&g_146ba7c10;
    a1->f0x20_f32 = v10;
    a1->f0x1c_f32 = *(float_u *)&g_146ba7c0c - v10;
    v11 = *(uint128_t *)&g_148fdbd70;
    a1->f0x24_64 = v11;
    a1->f0x2c_32 = (uint32_t)(v11 >> 64);
    a1->f0x50_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_1454e4a50)(128);
    a1->f0x54_32 = *(uint32_u *)&g_146ba7c14;
    a1->f0x58_32 = *(uint32_u *)&g_146ba7c18;
    a1->f0x5c_32 = *(uint32_u *)&g_146ba7c1c;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint32_u *)v3;
    if (((uint8_t)v12 & 6) != 0) {
        v13 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v14 = *(uint32_u *)v3;
        } else {
            v14 = v12;
        }
        if ((v14 & 0x20) == 0) {
            v13 = 88;
        } else {
            v13 = 92;
        }
    }
    v15 = *(uint32_u *)&g_148fdbdb0;
    v16 = *(uint32_u *)&g_148fdbdb4;
    v17 = *(uint32_u *)&g_148fdbdb8;
    v18 = (int64_t)*(int32_u *)(g_14a210cb8 + v13) * 1840;
    v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(g_14a94bc10 + v18), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(g_14a94bc00 + v18), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(g_14a94bbf0 + v18))));
    v20 = *(float_u *)&g_146ba7c20;
    v21 = f32_fma(v20, *(float_u *)&g_148f23560, 0.5f);
    a1->f0x60_64 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), v19, 0, 5, 2, 3), 0xbf0000003f000000), v_shuffle32x4(v19, (uint128_t)as_u32(v20), 0, 4, 2, 3));
    a1->f0x68_f32 = v21;
    v22 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_146ba7c28, (uint128_t)*(uint32_u *)&g_146ba7c24, 0, 4, 2, 3);
    a1->f0x6c_64 = v_fadd32x4(v22, v22);
    return;
}

void sub_140ffa240(void *a1)
{
    struct s_140ffa240_33 *v1;
    uint8_t v2, v4, v14, v15, v18, v19, v22, v25, v28, v30;
    struct s_140ffa240_38 *v3;
    uint64_t v5, v9, v13, v17, v23, v24, v26, v31, v33, v34, v35, v36, v37;
    struct s_140ffa240_35 *v6;
    struct s_140ffa240_42 *v7;
    struct s_140ffa240_39 *v8;
    struct s_140ffa240_36 *v10;
    struct s_140ffa240_40 *v11;
    void *v12, *v16;
    struct s_140ffa240_43 *v20;
    struct s_140ffa240_44 *v21;
    struct s_140ffa240_37 *v27;
    struct s_140ffa240_45 *v29;
    struct s_140ffa240_46 *v32;

    memcpy(&g_148fcf6b8, a1, 320);
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v4 = v7->f0x8_8;
        }
        v6->f0x20_64 = v6->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v8->f0x8_8;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = *(ptr_u *)v9;
            v4 = v11->f0x8_8;
        }
        v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    v12 = (void *)*(uint64_t __seg_gs *)0x58;
    v13 = *(uint64_u *)v12 + 4368;
    v14 = *(uint8_t *)v13;
    v15 = v14;
    if (__builtin_expect(!!(v14 == 1), 0)) {
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint64_u *)v16 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v18 = *(uint8_t *)v17;
            v19 = v18;
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v20->f0x8_8 == 0) {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = *(uint8_t *)v13;
                v23 = v18 + (uint32_t)v22;
                v24 = (v23 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x400;
                if (__builtin_expect(!!(v21->f0x8_8 != 0), 0)) {
                    v19 = *(uint8_t *)v17;
                    v25 = v22;
                    v26 = ((uint64_t)(v25 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf899;
                    *(uint8_t *)v26 = *(uint8_t *)v26 | 4;
                    v27 = (void *)&g_148fcf8b0 + ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v13) << 2);
                    v27->f0x1_8 = v27->f0x1_8 | 4;
                    return;
                }
                sub_1455db994();
                v28 = *(uint8_t *)v17;
                v19 = v28;
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v29->f0x8_8 != 0) {
                    v30 = *(uint8_t *)v13;
                    v31 = ((uint64_t)(v30 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf899;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
                    v27 = (void *)&g_148fcf8b0 + ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v13) << 2);
                    v27->f0x1_8 = v27->f0x1_8 | 4;
                    return;
                }
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = v28 + (uint32_t)*(uint8_t *)v13;
                v34 = (v33 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v34 = *(uint32_u *)v34 | 0x400;
                if (v32->f0x8_8 != 0) {
                    v19 = *(uint8_t *)v17;
                    v27 = (void *)&g_148fcf8b0 + ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v13) << 2);
                    v27->f0x1_8 = v27->f0x1_8 | 4;
                    return;
                }
                sub_1455db994();
                v19 = *(uint8_t *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v27 = (void *)&g_148fcf8b0 + ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v13) << 2);
                    v27->f0x1_8 = v27->f0x1_8 | 4;
                    return;
                }
                sub_1455db994();
                v27 = (void *)&g_148fcf8b0 + ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v13) << 2);
                v27->f0x1_8 = v27->f0x1_8 | 4;
                return;
            }
            v15 = *(uint8_t *)v13;
            v35 = ((uint64_t)(v15 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf881;
            *(uint8_t *)v35 = *(uint8_t *)v35 | 4;
        } else {
            v19 = *(uint8_t *)v17;
            v36 = ((uint64_t)(v15 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf881;
            *(uint8_t *)v36 = *(uint8_t *)v36 | 4;
        }
        v37 = ((uint64_t)(v15 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf899;
        *(uint8_t *)v37 = *(uint8_t *)v37 | 4;
        v27 = (void *)&g_148fcf8b0 + ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v13) << 2);
        v27->f0x1_8 = v27->f0x1_8 | 4;
        return;
    }
    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 4;
    v27 = (struct s_140ffa240_37 *)&g_148fcf8c4;
    v27->f0x1_8 = v27->f0x1_8 | 4;
    return;
}

void sub_140ffa560(void *a1)
{
    void *v1, *v13, *v17;
    struct s_140ffa560_33 *v2;
    int8_t v3, v5, v15, v16, v19, v20, v23, v25, v28, v30;
    struct s_140ffa560_37 *v4;
    uint64_t v6, v10, v14, v18, v24, v26, v27, v31, v33, v34, v35, v36;
    struct s_140ffa560_35 *v7;
    struct s_140ffa560_38 *v8;
    struct s_140ffa560_39 *v9;
    struct s_140ffa560_36 *v11;
    struct s_140ffa560_40 *v12;
    struct s_140ffa560_42 *v21;
    struct s_140ffa560_43 *v22;
    struct s_140ffa560_44 *v29;
    struct s_140ffa560_45 *v32;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 != 1), 1)) {
        memcpy(v1 + 328, a1, 492); return;
    }
    if (v1 == NULL) {
        memcpy(v1 + 328, a1, 492); return;
    }
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    if (v3 == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8;
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        if (v5 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(ptr_u *)v6;
            v5 = v8->f0x8_8;
        }
        v7->f0x25_8 = v7->f0x25_8 | 1;
    }
    if (v5 == 0) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v9->f0x8_8;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        if (v5 == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(ptr_u *)v10;
            v5 = v12->f0x8_8;
        }
        v11->f0x25_8 = v11->f0x25_8 | 1;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    v14 = *(uint64_u *)v13 + 4368;
    v15 = *(uint8_t *)v14;
    v16 = v15;
    if (v15 == 1) {
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint64_u *)v17 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint8_t *)v18;
            v20 = v19;
            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v21->f0x8_8 == 0) {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = *(uint8_t *)v14;
                v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                if (__builtin_expect(!!(v22->f0x8_8 != 0), 0)) {
                    v20 = *(uint8_t *)v18;
                    v25 = v23;
                    v26 = ((uint64_t)(v25 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v26 = *(uint8_t *)v26 | 0x10;
                    v27 = ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)&g_148fcf8b0;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
                    v1 = *(ptr_u *)&g_148fcf7f8;
                    memcpy(v1 + 328, a1, 492); return;
                }
                sub_1455db994();
                v28 = *(uint8_t *)v18;
                v20 = v28;
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v29->f0x8_8 != 0) {
                    v30 = *(uint8_t *)v14;
                    v31 = ((uint64_t)(v30 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
                    v27 = ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)&g_148fcf8b0;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
                    v1 = *(ptr_u *)&g_148fcf7f8;
                    memcpy(v1 + 328, a1, 492); return;
                }
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v33 = *(uint32_u *)v33 | 0x10;
                if (v32->f0x8_8 != 0) {
                    v20 = *(uint8_t *)v18;
                    v27 = ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)&g_148fcf8b0;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
                    v1 = *(ptr_u *)&g_148fcf7f8;
                    memcpy(v1 + 328, a1, 492); return;
                }
                sub_1455db994();
                v20 = *(uint8_t *)v18;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v27 = ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)&g_148fcf8b0;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
                    v1 = *(ptr_u *)&g_148fcf7f8;
                    memcpy(v1 + 328, a1, 492); return;
                }
                sub_1455db994();
                v27 = ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)&g_148fcf8b0;
                *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
                v1 = *(ptr_u *)&g_148fcf7f8;
                memcpy(v1 + 328, a1, 492); return;
            }
            v16 = *(uint8_t *)v14;
            v34 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x10;
        } else {
            v20 = *(uint8_t *)v18;
            v35 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
            *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
        }
        v36 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v36 = *(uint8_t *)v36 | 0x10;
        v27 = ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)&g_148fcf8b0;
        *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
        v1 = *(ptr_u *)&g_148fcf7f8;
        memcpy(v1 + 328, a1, 492); return;
    }
    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
    v27 = (uint64_t)&g_148fcf8c4;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x10;
    v1 = *(ptr_u *)&g_148fcf7f8;
    memcpy(v1 + 328, a1, 492); return;
}

void sub_140ffa8a0(void)
{
    float v1;
    struct s_140ffa8a0_33 *v2;
    struct s_140ffa8a0_34 *v3;
    uint8_t v4, v6, v16, v17, v20, v21, v24, v27;
    struct s_140ffa8a0_38 *v5;
    uint64_t v7, v11, v15, v19, v25, v26, v30, v31, v32, v33;
    struct s_140ffa8a0_36 *v8;
    struct s_140ffa8a0_39 *v9;
    struct s_140ffa8a0_40 *v10;
    struct s_140ffa8a0_37 *v12;
    struct s_140ffa8a0_41 *v13;
    void *v14, *v18, *v34;
    struct s_140ffa8a0_43 *v22;
    struct s_140ffa8a0_44 *v23;
    struct s_140ffa8a0_45 *v28;
    struct s_140ffa8a0_46 *v29;

    v1 = *(float_u *)&g_14ab4b9d8;
    v2 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (v2 != NULL) {
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v3->f0x8_8;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                sub_1455db994();
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v5->f0x8_8;
            } else {
                v6 = v4;
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = *(ptr_u *)v7;
                    v6 = v9->f0x8_8;
                }
                v8->f0x25_8 = v8->f0x25_8 | 1;
            }
            if (__builtin_expect(!!(v6 == 0), 0)) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v12 = *(ptr_u *)v11;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                if (v6 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = *(ptr_u *)v11;
                    v6 = v13->f0x8_8;
                }
                v12->f0x25_8 = v12->f0x25_8 | 1;
            }
            if (__builtin_expect(!!(v6 == 0), 0)) {
                sub_1455db994();
            }
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint64_u *)v14 + 4368;
            v16 = *(uint8_t *)v15;
            v17 = v16;
            if (__builtin_expect(!!(v16 == 1), 0)) {
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                v19 = *(uint64_u *)v18 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v20 = *(uint8_t *)v19;
                    v21 = v20;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v22->f0x8_8 == 0) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = *(uint8_t *)v15;
                        v25 = v20 + (uint32_t)v24;
                        v26 = (v25 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v26 = *(uint32_u *)v26 | 0x10;
                        if (v23->f0x8_8 != 0) {
                            v21 = *(uint8_t *)v19;
                            v17 = v24;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(uint8_t *)v19;
                        v21 = v27;
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v28->f0x8_8 != 0) {
                            v17 = *(uint8_t *)v15;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v27 + (uint32_t)*(uint8_t *)v15;
                        v31 = (v30 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v31 = *(uint32_u *)v31 | 0x10;
                        if (v29->f0x8_8 != 0) {
                            v21 = *(uint8_t *)v19;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v21 = *(uint8_t *)v19;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v17 = *(uint8_t *)v15;
                } else {
                    v21 = *(uint8_t *)v19;
                }
                v32 = ((uint64_t)(v17 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
            L_b23:
                v33 = ((uint64_t)(v17 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
            L_b24:
                v34 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v15) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v34 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x10;
            v2 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v2->f0x734_32 = 3;
    v2->f0x738_f32 = v1 * 12.0f;
    return;
}

void sub_140ffabf0(void)
{
    struct s_140ffabf0_33 *v1;
    struct s_140ffabf0_34 *v2;
    uint8_t v3, v5, v15, v16, v19, v20, v23, v26;
    struct s_140ffabf0_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v25, v29, v30, v31, v32;
    struct s_140ffabf0_36 *v7;
    struct s_140ffabf0_39 *v8;
    struct s_140ffabf0_40 *v9;
    struct s_140ffabf0_37 *v11;
    struct s_140ffabf0_41 *v12;
    void *v13, *v17, *v33;
    struct s_140ffabf0_43 *v21;
    struct s_140ffabf0_44 *v22;
    struct s_140ffabf0_45 *v27;
    struct s_140ffabf0_46 *v28;
    uint8_t local_38[20];

    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    sub_140ffaf40(local_38);
    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1 && v1 != NULL), 1)) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x25_8 = v7->f0x25_8 | 1;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x25_8 = v11->f0x25_8 | 1;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
        }
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint64_u *)v13 + 4368;
        v15 = *(uint8_t *)v14;
        v16 = v15;
        if (__builtin_expect(!!(v15 == 1), 0)) {
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v19 = *(uint8_t *)v18;
                v20 = v19;
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v21->f0x8_8 == 0) {
                    sub_1455db994();
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = *(uint8_t *)v14;
                    v24 = v19 + (uint32_t)v23;
                    v25 = (v24 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 0x10;
                    if (v22->f0x8_8 != 0) {
                        v20 = *(uint8_t *)v18;
                        v16 = v23;
                        goto L_b23;
                    }
                    sub_1455db994();
                    v26 = *(uint8_t *)v18;
                    v20 = v26;
                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v27->f0x8_8 != 0) {
                        v16 = *(uint8_t *)v14;
                        goto L_b23;
                    }
                    sub_1455db994();
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v26 + (uint32_t)*(uint8_t *)v14;
                    v30 = (v29 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                    if (v28->f0x8_8 != 0) {
                        v20 = *(uint8_t *)v18;
                        goto L_b24;
                    }
                    sub_1455db994();
                    v20 = *(uint8_t *)v18;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                    sub_1455db994();
                    goto L_b24;
                }
                v16 = *(uint8_t *)v14;
            } else {
                v20 = *(uint8_t *)v18;
            }
            v31 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
        L_b23:
            v32 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
        L_b24:
            v33 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v33 = (void *)&g_148fcf8c4;
        }
        *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
        v1 = *(ptr_u *)&g_148fcf7f8;
    }
    v1->f0x708_32 = *(uint32_u *)&local_38[16];
    *(uint128_u *)((void *)v1 + 1784) = *(uint128_u *)local_38;
    return;
}

void sub_140ffaf40(struct s_140ffaf40_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v3;

    v1 = *(uint128_t *)&g_1488cd8b0;
    v2 = *(uint32_u *)&g_1488cd8c0;
    v3 = *(uint32_u *)&g_1488cd8c4;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = (uint32_t)(v1 >> 64);
    a1->f0xc_32 = v2;
    a1->f0x10_32 = v3;
    return;
}

void sub_140ffaf70(void)
{
    struct s_140ffaf70_33 *v1;
    uint32_t v2;
    struct s_140ffaf70_34 *v3;
    struct s_140ffaf70_35 *v4;
    struct s_140ffaf70_36 *v5;
    uint8_t v6, v8, v18, v19, v22, v23, v26, v28;
    struct s_140ffaf70_40 *v7;
    uint64_t v9, v13, v17, v21, v27, v31, v32, v33;
    struct s_140ffaf70_38 *v10;
    struct s_140ffaf70_41 *v11;
    struct s_140ffaf70_42 *v12;
    struct s_140ffaf70_39 *v14;
    struct s_140ffaf70_43 *v15;
    void *v16, *v20, *v34;
    struct s_140ffaf70_45 *v24;
    struct s_140ffaf70_46 *v25;
    struct s_140ffaf70_47 *v29;
    struct s_140ffaf70_48 *v30;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_140ffaf70_34 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v2 = v3->f0xc0_32;
        }
    }
    v4 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 != 1 || v4 == NULL), 0)) {
        v4->f0x714_32 = v2;
        return;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        if (v8 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = *(ptr_u *)v9;
            v8 = v11->f0x8_8;
        }
        v10->f0x25_8 = v10->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v12->f0x8_8;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v14 = *(ptr_u *)v13;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        if (v8 == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v14 = *(ptr_u *)v13;
            v8 = v15->f0x8_8;
        }
        v14->f0x25_8 = v14->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
    }
    v16 = (void *)*(uint64_t __seg_gs *)0x58;
    v17 = *(uint64_u *)v16 + 4368;
    v18 = *(uint8_t *)v17;
    v19 = v18;
    if (__builtin_expect(!!(v18 == 1), 0)) {
        v20 = (void *)*(uint64_t __seg_gs *)0x58;
        v21 = *(uint64_u *)v20 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v22 = *(uint8_t *)v21;
            v23 = v22;
            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v24->f0x8_8 == 0) {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v26 = *(uint8_t *)v17;
                v27 = ((uint64_t)(v22 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x10;
                if (v25->f0x8_8 != 0) {
                    v23 = *(uint8_t *)v21;
                    v19 = v26;
                    goto L_b26;
                }
                sub_1455db994();
                v28 = *(uint8_t *)v21;
                v23 = v28;
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v29->f0x8_8 != 0) {
                    v19 = *(uint8_t *)v17;
                    goto L_b26;
                }
                sub_1455db994();
                v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v31 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v17) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v31 = *(uint32_u *)v31 | 0x10;
                if (v30->f0x8_8 != 0) {
                    v23 = *(uint8_t *)v21;
                    goto L_b27;
                }
                sub_1455db994();
                v23 = *(uint8_t *)v21;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b27;
                sub_1455db994();
                goto L_b27;
            }
            v19 = *(uint8_t *)v17;
        } else {
            v23 = *(uint8_t *)v21;
        }
        v32 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
    L_b26:
        v33 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
    L_b27:
        v34 = (void *)&g_148fcf8b0 + ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v17) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v34 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v34 = *(uint8_t *)v34 | 0x10;
    v4 = *(ptr_u *)&g_148fcf7f8;
    v4->f0x714_32 = v2;
    return;
}

void sub_140ffb2c0(float a1)
{
    struct s_140ffb2c0_33 *v1;
    struct s_140ffb2c0_34 *v2;
    uint8_t v3, v5, v15, v16, v19, v20, v23, v26;
    struct s_140ffb2c0_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v25, v29, v30, v31, v32;
    struct s_140ffb2c0_36 *v7;
    struct s_140ffb2c0_39 *v8;
    struct s_140ffb2c0_40 *v9;
    struct s_140ffb2c0_37 *v11;
    struct s_140ffb2c0_41 *v12;
    void *v13, *v17, *v33;
    struct s_140ffb2c0_43 *v21;
    struct s_140ffb2c0_44 *v22;
    struct s_140ffb2c0_45 *v27;
    struct s_140ffb2c0_46 *v28;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 != 1), 1)) {
        v1->f0x68c_32 = as_u32(a1);
        return;
    }
    if (v1 == NULL) {
        v1->f0x68c_32 = as_u32(a1);
        return;
    }
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    if (v3 == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8;
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(ptr_u *)v6;
            v5 = v8->f0x8_8;
        }
        v7->f0x25_8 = v7->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v5 == 0), 1)) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v9->f0x8_8;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        if (v5 == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(ptr_u *)v10;
            v5 = v12->f0x8_8;
        }
        v11->f0x25_8 = v11->f0x25_8 | 1;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    v14 = *(uint64_u *)v13 + 4368;
    v15 = *(uint8_t *)v14;
    v16 = v15;
    if (v15 == 1) {
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint64_u *)v17 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint8_t *)v18;
            v20 = v19;
            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v21->f0x8_8 == 0) {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = *(uint8_t *)v14;
                v24 = v19 + (uint32_t)v23;
                v25 = (v24 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v25 = *(uint32_u *)v25 | 0x10;
                if (v22->f0x8_8 != 0) {
                    v20 = *(uint8_t *)v18;
                    v16 = v23;
                    goto L_b23;
                }
                sub_1455db994();
                v26 = *(uint8_t *)v18;
                v20 = v26;
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v27->f0x8_8 != 0) {
                    v16 = *(uint8_t *)v14;
                    goto L_b23;
                }
                sub_1455db994();
                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v29 = v26 + (uint32_t)*(uint8_t *)v14;
                v30 = (v29 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                if (v28->f0x8_8 != 0) {
                    v20 = *(uint8_t *)v18;
                    goto L_b24;
                }
                sub_1455db994();
                v20 = *(uint8_t *)v18;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                sub_1455db994();
                goto L_b24;
            }
            v16 = *(uint8_t *)v14;
        } else {
            v20 = *(uint8_t *)v18;
        }
        v31 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
    L_b23:
        v32 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
    L_b24:
        v33 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v33 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
    v1 = *(ptr_u *)&g_148fcf7f8;
    v1->f0x68c_32 = as_u32(a1);
    return;
}

void sub_140ffb620(uint64_t a1)
{
    struct s_140ffb620_33 *v1;
    struct s_140ffb620_34 *v2;
    int8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffb620_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffb620_36 *v7;
    struct s_140ffb620_39 *v8;
    struct s_140ffb620_40 *v9;
    struct s_140ffb620_37 *v11;
    struct s_140ffb620_41 *v12;
    void *v13, *v17, *v31;
    struct s_140ffb620_43 *v21;
    struct s_140ffb620_44 *v22;
    struct s_140ffb620_45 *v26;
    struct s_140ffb620_46 *v27;
    uint32_t v32;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
                a1 = (uint32_t)a1;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                    a1 = (uint32_t)a1;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                a1 = (uint32_t)a1;
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
                a1 = (uint32_t)a1;
            }
            if (v5 == 0) {
                sub_1455db994();
                a1 = (uint32_t)a1;
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b26;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b26;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b27;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b27;
                        sub_1455db994();
                        goto L_b27;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b26:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b27:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
                a1 = (uint32_t)a1;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    if ((uint8_t)a1 != 0) {
        v32 = 0x3f800000;
    } else {
        v32 = 0;
    }
    v1->f0x51c_32 = v32;
    return;
}

void sub_140ffb980(struct s_140ffb980_0 *a1)
{
    struct s_140ffb980_33 *v1;
    struct s_140ffb980_34 *v2;
    int8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffb980_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffb980_36 *v7;
    struct s_140ffb980_39 *v8;
    struct s_140ffb980_40 *v9;
    struct s_140ffb980_37 *v11;
    struct s_140ffb980_41 *v12;
    void *v13, *v17, *v31;
    struct s_140ffb980_43 *v21;
    struct s_140ffb980_44 *v22;
    struct s_140ffb980_45 *v26;
    struct s_140ffb980_46 *v27;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (v15 == 1) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v1->f0x5e4_32 = a1->f0x8_32;
    v1->f0x5dc_64 = a1->f0x0_64;
    return;
}

void sub_140ffbce0(struct s_140ffbce0_0 *a1)
{
    struct s_140ffbce0_33 *v1;
    struct s_140ffbce0_34 *v2;
    int8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffbce0_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffbce0_36 *v7;
    struct s_140ffbce0_39 *v8;
    struct s_140ffbce0_40 *v9;
    struct s_140ffbce0_37 *v11;
    struct s_140ffbce0_41 *v12;
    void *v13, *v17, *v31;
    struct s_140ffbce0_43 *v21;
    struct s_140ffbce0_44 *v22;
    struct s_140ffbce0_45 *v26;
    struct s_140ffbce0_46 *v27;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (v15 == 1) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v1->f0x140_64 = a1->f0x10_64;
    *(uint128_u *)((void *)v1 + 304) = *(uint128_u *)a1;
    return;
}

void sub_140ffc050(void *a1)
{
    void *v1, *v13, *v17, *v31;
    struct s_140ffc050_33 *v2;
    int8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffc050_37 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffc050_35 *v7;
    struct s_140ffc050_38 *v8;
    struct s_140ffc050_39 *v9;
    struct s_140ffc050_36 *v11;
    struct s_140ffc050_40 *v12;
    struct s_140ffc050_42 *v21;
    struct s_140ffc050_43 *v22;
    struct s_140ffc050_44 *v26;
    struct s_140ffc050_45 *v27;
    uint128_t v32;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v32 = *(uint128_u *)a1;
    *(uint128_u *)(v1 + 1828) = *(uint128_u *)(a1 + 12);
    *(uint128_u *)(v1 + 1816) = v32;
    return;
}

void sub_140ffc3c0(void *a1)
{
    void *v1, *v13, *v17, *v31;
    struct s_140ffc3c0_33 *v2;
    int8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffc3c0_37 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffc3c0_35 *v7;
    struct s_140ffc3c0_38 *v8;
    struct s_140ffc3c0_39 *v9;
    struct s_140ffc3c0_36 *v11;
    struct s_140ffc3c0_40 *v12;
    struct s_140ffc3c0_42 *v21;
    struct s_140ffc3c0_43 *v22;
    struct s_140ffc3c0_44 *v26;
    struct s_140ffc3c0_45 *v27;
    v256_t v32;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (v15 == 1) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v32 = *(v256_u *)a1;
    *(v256_u *)(v1 + 1468) = *(v256_u *)(a1 + 24);
    *(v256_u *)(v1 + 1444) = v32;
    return;
}

void sub_140ffc730(struct s_140ffc730_0 *a1)
{
    struct s_140ffc730_33 *v1;
    struct s_140ffc730_34 *v2;
    uint8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffc730_38 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffc730_36 *v7;
    struct s_140ffc730_39 *v8;
    struct s_140ffc730_40 *v9;
    struct s_140ffc730_37 *v11;
    struct s_140ffc730_41 *v12;
    void *v13, *v17, *v31;
    struct s_140ffc730_43 *v21;
    struct s_140ffc730_44 *v22;
    struct s_140ffc730_45 *v26;
    struct s_140ffc730_46 *v27;
    v256_t v32, v33;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v1->f0x12c_32 = a1->f0x60_32;
    v32 = *(v256_u *)a1;
    v33 = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)((void *)v1 + 268) = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)((void *)v1 + 236) = v33;
    *(v256_u *)((void *)v1 + 204) = v32;
    return;
}

void sub_140ffcab0(void)
{
    uint128_t v1, v5;
    int32_t v2, v3;
    struct s_140ffcab0_33 *v4;
    struct s_140ffcab0_34 *v6;
    uint8_t v7, v9, v19, v20, v23, v24, v27, v29;
    struct s_140ffcab0_38 *v8;
    uint64_t v10, v14, v18, v22, v28, v32, v33, v34;
    struct s_140ffcab0_36 *v11;
    struct s_140ffcab0_39 *v12;
    struct s_140ffcab0_40 *v13;
    struct s_140ffcab0_37 *v15;
    struct s_140ffcab0_41 *v16;
    void *v17, *v21, *v35;
    struct s_140ffcab0_43 *v25;
    struct s_140ffcab0_44 *v26;
    struct s_140ffcab0_45 *v30;
    struct s_140ffcab0_46 *v31;

    v1 = *(uint64_u *)&g_14ab5cdd8;
    v2 = *(uint32_u *)&g_14ab5cdd0;
    v3 = *(uint32_u *)&g_14ab5cdd4;
    v4 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 != 1) {
        v5 = v_fmul32x4(v_sitof32x4(v1), 0x3495217d3991a2b4);
        v4->f0x61c_f32 = f32_fma((float)v3, 0.016666668f, (float)v2) + as_f32((uint32_t)v5) + as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        return;
    }
    if (v4 == NULL) {
        v5 = v_fmul32x4(v_sitof32x4(v1), 0x3495217d3991a2b4);
        v4->f0x61c_f32 = f32_fma((float)v3, 0.016666668f, (float)v2) + as_f32((uint32_t)v5) + as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        return;
    }
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v7 = v6->f0x8_8;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
    } else {
        v9 = v7;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(ptr_u *)v10;
            v9 = v12->f0x8_8;
        }
        v11->f0x25_8 = v11->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v13->f0x8_8;
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v15 = *(ptr_u *)v14;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if (v9 == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v15 = *(ptr_u *)v14;
            v9 = v16->f0x8_8;
        }
        v15->f0x25_8 = v15->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_1455db994();
    }
    v17 = (void *)*(uint64_t __seg_gs *)0x58;
    v18 = *(uint64_u *)v17 + 4368;
    v19 = *(uint8_t *)v18;
    v20 = v19;
    if (__builtin_expect(!!(v19 == 1), 0)) {
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint64_u *)v21 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v23 = *(uint8_t *)v22;
            v24 = v23;
            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v25->f0x8_8 == 0) {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27 = *(uint8_t *)v18;
                v28 = ((uint64_t)(v23 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                if (v26->f0x8_8 != 0) {
                    v24 = *(uint8_t *)v22;
                    v20 = v27;
                    goto L_b23;
                }
                sub_1455db994();
                v29 = *(uint8_t *)v22;
                v24 = v29;
                v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v30->f0x8_8 != 0) {
                    v20 = *(uint8_t *)v18;
                    goto L_b23;
                }
                sub_1455db994();
                v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v18) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v32 = *(uint32_u *)v32 | 0x10;
                if (v31->f0x8_8 != 0) {
                    v24 = *(uint8_t *)v22;
                    goto L_b24;
                }
                sub_1455db994();
                v24 = *(uint8_t *)v22;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                sub_1455db994();
                goto L_b24;
            }
            v20 = *(uint8_t *)v18;
        } else {
            v24 = *(uint8_t *)v22;
        }
        v33 = ((uint64_t)(v20 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
    L_b23:
        v34 = ((uint64_t)(v20 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v34 = *(uint8_t *)v34 | 0x10;
    L_b24:
        v35 = (void *)&g_148fcf8b0 + ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v18) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v35 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
    v4 = *(ptr_u *)&g_148fcf7f8;
    v5 = v_fmul32x4(v_sitof32x4(v1), 0x3495217d3991a2b4);
    v4->f0x61c_f32 = f32_fma((float)v3, 0.016666668f, (float)v2) + as_f32((uint32_t)v5) + as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    return;
}

void sub_140ffce30(void *a1)
{
    void *v1, *v13, *v17, *v31;
    struct s_140ffce30_33 *v2;
    uint8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140ffce30_37 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140ffce30_35 *v7;
    struct s_140ffce30_38 *v8;
    struct s_140ffce30_39 *v9;
    struct s_140ffce30_36 *v11;
    struct s_140ffce30_40 *v12;
    struct s_140ffce30_42 *v21;
    struct s_140ffce30_43 *v22;
    struct s_140ffce30_44 *v26;
    struct s_140ffce30_45 *v27;
    v256_t v32, v33, v34;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v32 = *(v256_u *)a1;
    v33 = *(v256_u *)(a1 + 32);
    v34 = *(v256_u *)(a1 + 64);
    *(v256_u *)(v1 + 1936) = *(v256_u *)(a1 + 84);
    *(v256_u *)(v1 + 1916) = v34;
    *(v256_u *)(v1 + 1884) = v33;
    *(v256_u *)(v1 + 1852) = v32;
    return;
}

void sub_140ffd1b0(void)
{
    uint128_t xmm4;
    uint64_t v1, v12, v16, v20, v24, v30, v34, v35, v36;
    float v2, v3, v7;
    uint128_t v4;
    uint32_t v5;
    void *v6, *v19, *v23, *v37;
    struct s_140ffd1b0_33 *v8;
    int8_t v9, v11, v21, v22, v25, v26, v29, v31;
    struct s_140ffd1b0_37 *v10;
    struct s_140ffd1b0_35 *v13;
    struct s_140ffd1b0_38 *v14;
    struct s_140ffd1b0_39 *v15;
    struct s_140ffd1b0_36 *v17;
    struct s_140ffd1b0_40 *v18;
    struct s_140ffd1b0_42 *v27;
    struct s_140ffd1b0_43 *v28;
    struct s_140ffd1b0_44 *v32;
    struct s_140ffd1b0_45 *v33;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = *(float_u *)(g_14a94c280 + v1);
    v3 = *(float_u *)(g_14a94c284 + v1);
    ((void (*)(FD_ANYARGS))sub_144e6bf60)(176,   &v4);
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 != 1) {
        v7 = v3 / (v3 - v2);
        *(uint128_u *)(v6 + 924) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v5 * 0.0001f), 0, 32), v4, 0, 4, 2, 3), (uint128_t)as_u32(v7 * as_f32(as_u32(v2) ^ 0x80000000)), 0, 1, 4, 3), (uint128_t)as_u32(v7), 0, 1, 2, 4);
        return;
    }
    if (v6 == NULL) {
        v7 = v3 / (v3 - v2);
        *(uint128_u *)(v6 + 924) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v5 * 0.0001f), 0, 32), v4, 0, 4, 2, 3), (uint128_t)as_u32(v7 * as_f32(as_u32(v2) ^ 0x80000000)), 0, 1, 4, 3), (uint128_t)as_u32(v7), 0, 1, 2, 4);
        return;
    }
    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v9 = v8->f0x8_8;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v10->f0x8_8;
        xmm4 = __clobbered_xmm4;
    } else {
        v11 = v9;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        if (__builtin_expect(!!(v11 == 0), 0)) {
            sub_1455db994();
            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = *(ptr_u *)v12;
            v11 = v14->f0x8_8;
            xmm4 = __clobbered_xmm4;
        }
        v13->f0x25_8 = v13->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v15->f0x8_8;
        xmm4 = __clobbered_xmm4;
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v17 = *(ptr_u *)v16;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        if (v11 == 0) {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = *(ptr_u *)v16;
            v11 = v18->f0x8_8;
            xmm4 = __clobbered_xmm4;
        }
        v17->f0x25_8 = v17->f0x25_8 | 1;
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        xmm4 = __clobbered_xmm4;
    }
    v19 = (void *)*(uint64_t __seg_gs *)0x58;
    v20 = *(uint64_u *)v19 + 4368;
    v21 = *(uint8_t *)v20;
    v22 = v21;
    if (__builtin_expect(!!(v21 == 1), 0)) {
        v23 = (void *)*(uint64_t __seg_gs *)0x58;
        v24 = *(uint64_u *)v23 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v25 = *(uint8_t *)v24;
            v26 = v25;
            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v27->f0x8_8 == 0) {
                sub_1455db994();
                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v29 = *(uint8_t *)v20;
                v30 = ((uint64_t)(v25 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                if (v28->f0x8_8 != 0) {
                    v26 = *(uint8_t *)v24;
                    v22 = v29;
                    xmm4 = __clobbered_xmm4;
                    goto L_b23;
                }
                sub_1455db994();
                v31 = *(uint8_t *)v24;
                v26 = v31;
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v32->f0x8_8 != 0) {
                    v22 = *(uint8_t *)v20;
                    xmm4 = __clobbered_xmm4;
                    goto L_b23;
                }
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = ((uint64_t)(v31 + (uint32_t)*(uint8_t *)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v34 = *(uint32_u *)v34 | 0x10;
                if (v33->f0x8_8 != 0) {
                    v26 = *(uint8_t *)v24;
                    xmm4 = __clobbered_xmm4;
                    goto L_b24;
                }
                sub_1455db994();
                v26 = *(uint8_t *)v24;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    xmm4 = __clobbered_xmm4;
                    goto L_b24;
                }
                sub_1455db994();
                xmm4 = __clobbered_xmm4;
                goto L_b24;
            }
            v22 = *(uint8_t *)v20;
            xmm4 = __clobbered_xmm4;
        } else {
            v26 = *(uint8_t *)v24;
        }
        v35 = ((uint64_t)(v22 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
    L_b23:
        v36 = ((uint64_t)(v22 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v36 = *(uint8_t *)v36 | 0x10;
    L_b24:
        v37 = (void *)&g_148fcf8b0 + ((uint64_t)(v26 + (uint32_t)*(uint8_t *)v20) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v37 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v37 = *(uint8_t *)v37 | 0x10;
    v6 = *(ptr_u *)&g_148fcf7f8;
    v7 = v3 / (v3 - v2);
    *(uint128_u *)(v6 + 924) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v5 * 0.0001f), 0, 32), v4, 0, 4, 2, 3), (uint128_t)as_u32(v7 * as_f32(as_u32(v2) ^ 0x80000000)), 0, 1, 4, 3), (uint128_t)as_u32(v7), 0, 1, 2, 4);
    return;
}

void sub_140ffd5a0(struct s_140ffd5a0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_140ffd5a0_34 *v1;
    float v2, v4, v5, v6, v7, v49;
    uint32_t v3, v12, v13, v14, v16, v18, v19, v42, v43, v44, v46, v47, v48, v50, v52, v53, v54, v55,
        v56, v57;
    struct s_140ffd5a0_36 *v8;
    uint16_t v9, v11;
    uint64_t v10, v15, v20, v22, v23, v24, v28;
    struct s_140ffd5a0_40 *v17;
    v256_t v21, v25, v29, v30, v31, v32, v34, v37, v38, v39;
    uint128_t v26, v27, v33, v35, v36, v40, v41;
    struct s_140ffd5a0_41 *v45;
    struct s_140ffd5a0_42 *v51;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[61];

    local_114 = a4;
    local_118 = a3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v1 = (struct s_140ffd5a0_34 *)a1->f0x98_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (float)(int64_t)(uint64_t)(uint32_t)a2;
    v3 = *(uint32_u *)&g_14766b550;
    v4 = v2 * *(float_u *)&g_14766b570;
    v5 = v2 * *(float_u *)&g_14766b574;
    v6 = v2 * *(float_u *)&g_14766b578;
    v7 = v2 * *(float_u *)&g_14766b57c;
    local_110 = v3;
    *(uint32_u *)&g_14766b550 = v3 + 1;
    v8 = *(ptr_u *)(a1->f0x90_64 + 8);
    v9 = v8->f0x38_16;
    v10 = sub_145151ee0(v9, 0);
    v11 = v8->f0x3a_16;
    local_11c = v10;
    v12 = (uint32_t)sub_145151ee0(v11, 0);
    local_128 = *(uint32_u *)(a1->f0x50_64 + 8);
    local_120 = (uint32_t)sub_145151ee0(v9, 1);
    v13 = (uint32_t)sub_145151ee0(v11, 1);
    local_12c = *(uint32_u *)(a1->f0x58_64 + 8);
    local_124 = (uint32_t)sub_145151ee0(v9, 2);
    v14 = (uint32_t)sub_145151ee0(v11, 2);
    local_130 = *(uint32_u *)(a1->f0x60_64 + 8);
    v15 = sub_145151ee0(v9, 3);
    v16 = (uint32_t)sub_145151ee0(v11, 3);
    v17 = (struct s_140ffd5a0_40 *)a1->f0x68_64;
    v18 = *(uint32_u *)&g_14766b564;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v19 = 0;
    } else {
        v20 = *(uint64_u *)&g_14766b568;
        v21 = concat256_128(ymm4h, xmm4);
        v22 = (uint64_t)v18 + 0x3fffffffffffffff;
        v23 = v22 & 0x3fffffffffffffff;
        v24 = v23 - ((uint32_t)v22 & 7) + 8;
        v25 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        v27 = 0;
        v28 = 0;
        do {
            v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v31 = v_shuffle64x4(v30, v30, 0, 2, 1, 3);
            v32 = xor256(v31, v_eq32x8(v21, v21));
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v20,   v28,   trunc128_256(v34),   extract128_256(v34, 128),   &v35,   &v36);
            v28 = v28 + 8;
            v37 = concat256_128(v27, v26);
            v38 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), concat256_128(v35, v36)), v37);
            v26 = trunc128_256(v38);
            v27 = extract128_256(v38, 128);
        } while (v24 != v28);
        v39 = v_select32x8(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v37, v38);
        v40 = trunc128_256(v39) | extract128_256(v39, 128);
        v41 = v40 | v_shuffle32x4(v40, v40, 2, 3, 6, 7);
        v19 = (uint32_t)v41 | (uint32_t)v_shuffle32x4(v41, v41, 1, 1, 5, 5);
    }
    v42 = *(uint32_u *)&g_1468bbd30;
    v43 = *(uint32_u *)&g_14766b584;
    *(uint128_u *)&local_108[12] = 0;
    v44 = v17->f0x8_32;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint8_t *)&local_108[60] = 1;
    *(uint128_u *)&local_108[44] = 0;
    if ((uint8_t)sub_144db7900(v1, local_108) != 0) {
        v45 = (struct s_140ffd5a0_41 *)v1->f0x0_64;
        v46 = local_118;
        v47 = f32_to_i64_trunc(v4);
        v48 = ((uint32_t)v45->f0xc_16 & 0xfff) * v45->f0x8_32;
        v49 = 1.0f / (float)(int64_t)(uint64_t)((uint32_t)f32_to_i64_trunc(v5) - v47);
        *(uint32_u *)&local_108[12] = v48;
        *(uint32_u *)&local_108[8] = v48;
        v50 = local_114;
        v51 = *(ptr_u *)local_108;
        v51->f0x0_32 = v47;
        v51->f0x4_f32 = v49;
        v51->f0x8_f32 = v49 * as_f32(as_u32(f32_round_trunc(v4)) ^ 0x80000000);
        v51->f0xc_32 = f32_to_i64_trunc(v6);
        v51->f0x10_32 = f32_to_i64_trunc(v7);
        v51->f0x18_32 = v50;
        v51->f0x14_32 = v46;
        v52 = local_110;
        v53 = local_128;
        v54 = local_12c;
        v51->f0x1c_32 = 1;
        v51->f0x20_32 = v52;
        v51->f0x24_32 = v19;
        v51->f0x28_32 = v42;
        v51->f0x2c_32 = v43;
        v51->f0x34_32 = v54;
        v51->f0x30_32 = v53;
        v55 = local_11c;
        v56 = local_124;
        v51->f0x38_32 = local_130;
        v57 = local_120;
        v51->f0x3c_32 = v44;
        v51->f0x40_64 = ((uint64_t)v12 << 32) | v55;
        v51->f0x50_64 = ((uint64_t)v14 << 32) | v56;
        v51->f0x48_64 = ((uint64_t)v13 << 32) | v57;
        v51->f0x58_64 = ((uint64_t)v16 << 32) | (uint32_t)v15;
        *(v256_u *)((void *)v51 + 96) = v_fdiv32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x8(concat256_128(insert128(insert128(insert128((uint128_t)v56, v14, 32, 32), (uint32_t)v15, 64, 32), v16, 96, 32), insert128(insert128(insert128((uint128_t)v55, v12, 32, 32), v57, 64, 32), v13, 96, 32))));
        sub_144e8abd0(local_108);
    }
    return;
}

void sub_140ffda40(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v44, v45, v46, v47, v48, v49;
    uint64_t v8, v16, v20, v24, v28, v34, v35, v39, v40, v41, v42;
    struct s_140ffda40_33 *v11;
    struct s_140ffda40_34 *v12;
    uint8_t v13, v15, v25, v26, v29, v30, v33, v36;
    struct s_140ffda40_38 *v14;
    struct s_140ffda40_36 *v17;
    struct s_140ffda40_39 *v18;
    struct s_140ffda40_40 *v19;
    struct s_140ffda40_37 *v21;
    struct s_140ffda40_41 *v22;
    void *v23, *v27, *v43;
    struct s_140ffda40_43 *v31;
    struct s_140ffda40_44 *v32;
    struct s_140ffda40_45 *v37;
    struct s_140ffda40_46 *v38;
    uint128_t local_d8;

    v1 = sub_140ffdf20();
    v2 = sub_140ffdf50();
    v3 = sub_140ffdf70();
    sub_140ffdf80(&local_d8);
    v4 = sub_140ffdf20();
    v5 = local_d8;
    sub_140ffdf40(&local_d8);
    v6 = sub_140ffdf20();
    v7 = local_d8;
    v8 = *(uint64_u *)&g_14ab4ba68;
    sub_140ffdf40(&local_d8);
    v9 = sub_140ffdf50();
    v10 = local_d8;
    v11 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = v14->f0x8_8;
            } else {
                v15 = v13;
            }
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v17 = *(ptr_u *)v16;
            if (v17 != NULL) {
                if (v15 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = *(ptr_u *)v16;
                    v15 = v18->f0x8_8;
                }
                v17->f0x25_8 = v17->f0x25_8 | 1;
            }
            if (__builtin_expect(!!(v15 == 0), 0)) {
                sub_1455db994();
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = v19->f0x8_8;
            }
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v21 = *(ptr_u *)v20;
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                if (v15 == 0) {
                    sub_1455db994();
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = *(ptr_u *)v20;
                    v15 = v22->f0x8_8;
                }
                v21->f0x25_8 = v21->f0x25_8 | 1;
            }
            if (v15 == 0) {
                sub_1455db994();
            }
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = *(uint64_u *)v23 + 4368;
            v25 = *(uint8_t *)v24;
            v26 = v25;
            if (__builtin_expect(!!(v25 == 1), 0)) {
                v27 = (void *)*(uint64_t __seg_gs *)0x58;
                v28 = *(uint64_u *)v27 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v29 = *(uint8_t *)v28;
                    v30 = v29;
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v31->f0x8_8 == 0) {
                        sub_1455db994();
                        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = *(uint8_t *)v24;
                        v34 = v29 + (uint32_t)v33;
                        v35 = (v34 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v35 = *(uint32_u *)v35 | 0x10;
                        if (v32->f0x8_8 != 0) {
                            v30 = *(uint8_t *)v28;
                            v26 = v33;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v36 = *(uint8_t *)v28;
                        v30 = v36;
                        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v37->f0x8_8 != 0) {
                            v26 = *(uint8_t *)v24;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v39 = v36 + (uint32_t)*(uint8_t *)v24;
                        v40 = (v39 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | 0x10;
                        if (v38->f0x8_8 != 0) {
                            v30 = *(uint8_t *)v28;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v30 = *(uint8_t *)v28;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v26 = *(uint8_t *)v24;
                } else {
                    v30 = *(uint8_t *)v28;
                }
                v41 = ((uint64_t)(v26 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v41 = *(uint8_t *)v41 | 0x10;
            L_b23:
                v42 = ((uint64_t)(v26 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v42 = *(uint8_t *)v42 | 0x10;
            L_b24:
                v43 = (void *)&g_148fcf8b0 + ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v24) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v43 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v43 = *(uint8_t *)v43 | 0x10;
            v11 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v44 = (uint32_t)v6;
    v45 = (uint32_t)v4;
    v46 = (uint32_t)v9;
    v47 = v_fmul32x4(v7, v_shuffle32x4(v44, v44, 0, 0, 0, 0));
    v48 = v_fmul32x4(v5, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
    v49 = v_fmul32x4(v10, v_shuffle32x4(v46, v46, 0, 0, 0, 0));
    v11->f0x4c4_f32 = 1.0f / as_f32((uint32_t)v3);
    v11->f0x4c8_f32 = as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
    v11->f0x4cc_64 = v48;
    v11->f0x4d4_32 = (uint32_t)(v48 >> 64);
    v11->f0x4d8_64 = v47;
    v11->f0x4e0_32 = (uint32_t)(v47 >> 64);
    v11->f0x4e4_64 = v8;
    v11->f0x4ec_32 = 0;
    v11->f0x4f0_64 = v49;
    v11->f0x4f8_32 = (uint32_t)(v49 >> 64);
    return;
}

float sub_140ffdf20(void)
{
    return *(float_u *)&g_148617e84 * *(float_u *)&g_148617e80;
}

void sub_140ffdf40(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_148617ec0;
    return;
}

float sub_140ffdf50(void)
{
    return *(float_u *)&g_148617e8c * *(float_u *)&g_148617e88;
}

float sub_140ffdf70(void)
{
    return *(float_u *)&g_146add65c;
}

void sub_140ffdf80(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_148617eb0;
    return;
}

void sub_140ffdf90(void)
{
    uint128_t v1, v12, v47;
    float v2, v3, v4, v5, v8, v9, v10, v11, v13, v46, v48, v49;
    int8_t v6, v7, v16, v18, v28, v29, v32, v33, v36, v38;
    struct s_140ffdf90_33 *v14;
    struct s_140ffdf90_34 *v15;
    struct s_140ffdf90_39 *v17;
    uint64_t v19, v23, v27, v31, v37, v41, v42, v43;
    struct s_140ffdf90_36 *v20;
    struct s_140ffdf90_40 *v21;
    struct s_140ffdf90_41 *v22;
    struct s_140ffdf90_37 *v24;
    struct s_140ffdf90_42 *v25;
    void *v26, *v30, *v44;
    struct s_140ffdf90_44 *v34;
    struct s_140ffdf90_45 *v35;
    struct s_140ffdf90_46 *v39;
    struct s_140ffdf90_47 *v40;
    bool v45;

    ((void (*)(FD_ANYARGS))sub_140ffe480)(  &v1);
    v2 = *(float_u *)&g_148fcfa10;
    v3 = *(float_u *)&g_146ba7c60;
    v4 = *(float_u *)&g_146ba7c64;
    v5 = *(float_u *)&g_146ba7c68;
    v6 = *(uint8_t *)&g_146ba7c5c;
    v7 = *(uint8_t *)(g_149199ac0 + (int64_t)*(int32_u *)&g_14a210d14 * 73296);
    v8 = *(float_u *)&g_14abbef4c * *(float_u *)&g_146ba7c70;
    v9 = *(float_u *)&g_148fcfc50;
    v10 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32))), f32_min_x86(1.0f, f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1)) / *(float_u *)&g_146ba7c6c) - v9, v9);
    *(float_u *)&g_148fcfc50 = v10;
    if (v7 == 1) {
        v11 = *(float_u *)(((uint64_t (*)(FD_ANYARGS))sub_144eb0860)(208)   + 260);
        v4 = f32_fma(v11, f32_max_x86(v4, *(float_u *)&g_146ba7c7c) - v4, v4);
        v12 = (uint128_t)as_u32(f32_fma(v11, f32_max_x86(v2, *(float_u *)&g_146ba7c74) - v2, v2));
        v5 = f32_fma(v11, f32_max_x86(v5, *(float_u *)&g_146ba7c80) - v5, v5);
        v3 = f32_fma(v11, f32_max_x86(v3, *(float_u *)&g_146ba7c78) - v3, v3);
    } else {
        v12 = (uint128_t)as_u32(v2);
    }
    v13 = *(float_u *)&g_148fcf8d0;
    v14 = *(ptr_u *)&g_148fcf7f8;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (v14 != NULL) {
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            if (v16 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v17->f0x8_8;
            } else {
                v18 = v16;
            }
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = *(ptr_u *)v19;
                    v18 = v21->f0x8_8;
                }
                v20->f0x25_8 = v20->f0x25_8 | 1;
            }
            if (v18 == 0) {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v22->f0x8_8;
            }
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v24 = *(ptr_u *)v23;
            if (v24 != NULL) {
                if (v18 == 0) {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = *(ptr_u *)v23;
                    v18 = v25->f0x8_8;
                }
                v24->f0x25_8 = v24->f0x25_8 | 1;
            }
            if (v18 == 0) {
                sub_1455db994();
            }
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = *(uint64_u *)v26 + 4368;
            v28 = *(uint8_t *)v27;
            v29 = v28;
            if (v28 == 1) {
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(uint8_t *)v31;
                    v33 = v32;
                    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v34->f0x8_8 == 0) {
                        sub_1455db994();
                        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v36 = *(uint8_t *)v27;
                        v37 = ((uint64_t)(v32 + (uint32_t)v36) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v37 = *(uint32_u *)v37 | 0x10;
                        if (v35->f0x8_8 != 0) {
                            v33 = *(uint8_t *)v31;
                            v29 = v36;
                            goto L_b30;
                        }
                        sub_1455db994();
                        v38 = *(uint8_t *)v31;
                        v33 = v38;
                        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v39->f0x8_8 != 0) {
                            v29 = *(uint8_t *)v27;
                            goto L_b30;
                        }
                        sub_1455db994();
                        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v41 = ((uint64_t)(v38 + (uint32_t)*(uint8_t *)v27) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | 0x10;
                        if (v40->f0x8_8 != 0) {
                            v33 = *(uint8_t *)v31;
                            goto L_b31;
                        }
                        sub_1455db994();
                        v33 = *(uint8_t *)v31;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b31;
                        sub_1455db994();
                        goto L_b31;
                    }
                    v29 = *(uint8_t *)v27;
                } else {
                    v33 = *(uint8_t *)v31;
                }
                v42 = ((uint64_t)(v29 + (uint32_t)v33) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v42 = *(uint8_t *)v42 | 0x10;
            L_b30:
                v43 = ((uint64_t)(v29 + (uint32_t)v33) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v43 = *(uint8_t *)v43 | 0x10;
            L_b31:
                v44 = (void *)&g_148fcf8b0 + ((uint64_t)(v33 + (uint32_t)*(uint8_t *)v27) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v44 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v44 = *(uint8_t *)v44 | 0x10;
            v14 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v45 = v6 == 0;
    if (v6 != 0) {
        v46 = v13 + v4;
        v47 = insert128(v12, as_u32(f32_fma(v10, as_f32((uint32_t)v12) - v46, v46)), 0, 32);
    } else {
        v47 = 0;
    }
    if (v45) {
        v48 = 0.0f;
    } else {
        v49 = v5 - v4;
        v48 = f32_fma(v10, v3 - (as_f32((uint32_t)v12) + v49), v49);
    }
    v14->f0x5e8_64 = v_shuffle32x4(v47, insert128(0x3f800000, as_u32(1.0f / f32_max_x86(v48, 0.0001f)), 0, 32), 0, 4, 2, 3);
    *(uint32_u *)&g_148fcf8d0 = 0;
    return;
}

void sub_140ffe480(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return;
        }
    }
    return;
}

void sub_140ffe520(void)
{
    uint64_t v1, v20, v24, v27, v29, v31, v36, v40, v43, v44, v45, v46, v47;
    float v2, v3, v4, v9, v10, v48, v49;
    uint128_t v5, v6, v8, v11, v13;
    uint8_t v7, v17, v18, v28, v32, v33, v35, v37, v41, v42;
    struct s_140ffe520_33 *v12;
    int32_t v14, v15;
    struct s_140ffe520_34 *v16;
    struct s_140ffe520_35 *v19;
    struct s_140ffe520_37 *v21;
    struct s_140ffe520_38 *v22;
    struct s_140ffe520_39 *v23;
    struct s_140ffe520_40 *v25;
    struct s_140ffe520_41 *v26;
    void *v30;
    struct s_140ffe520_44 *v34;
    struct s_140ffe520_45 *v38;
    struct s_140ffe520_46 *v39;
    uint8_t local_a9;

    v1 = *(int32_u *)&g_14a210d14;
    v3 = *(float_u *)&g_14ab4b9e4;
    v2 = *(float_u *)&g_146ba7c4c;
    v4 = *(float_u *)&g_14ab4b9ec;
    local_a9 = 0;
    v5 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    v6 = sub_1426220e0((uint64_t)v5, &local_a9);
    v7 = local_a9;
    if (__builtin_expect(!!(v7 != 1), 0)) {
        v8 = 0;
    } else {
        v9 = *(float_u *)&g_146ba7c54;
        v10 = as_f32((uint32_t)v6) - as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        v11 = ~insert128(v6, (uint32_t)-(int32_t)(v10 < -1.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 0.5f, 0.5f)), 0, 32);
        v8 = insert128(v11, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v11), 2.0f, -3.0f), as_f32((uint32_t)v11) * as_f32((uint32_t)v11) * (v9 - *(float_u *)&g_146ba7c50), v9)), 0, 32);
    }
    v12 = *(ptr_u *)&g_148fcf7f8;
    v13 = *(uint32_u *)&g_146ba7c58;
    v14 = *(uint32_u *)&g_1499fecfc;
    v15 = *(uint32_u *)&g_1499fecf8;
    if (((v12 != NULL) & *(uint8_t *)&g_148fcf840) == 1) {
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v17 = v16->f0x8_8;
        if (v17 != 0) {
            v18 = v17;
        } else {
            sub_1455db994();
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v19->f0x8_8;
        }
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v21 = *(ptr_u *)v20;
        if (v21 != NULL) {
            if (v18 == 0) {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v21 = *(ptr_u *)v20;
                v18 = v22->f0x8_8;
            }
            v21->f0x20_64 = v21->f0x20_64 | 0x10000000000;
        }
        if (v18 == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v23->f0x8_8;
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            if (v18 == 0) {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v25 = *(ptr_u *)v24;
                v18 = v26->f0x8_8;
            }
            v25->f0x20_64 = v25->f0x20_64 | 0x10000000000;
        }
        if (v18 == 0) {
            sub_1455db994();
        }
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        v28 = *(uint8_t *)v27;
        if (v28 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v29 = (uint64_t)&g_148fcf8c4;
        } else {
            v30 = (void *)*(uint64_t __seg_gs *)0x58;
            v31 = *(uint64_u *)v30 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = *(uint8_t *)v31;
                v33 = v32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = *(uint8_t *)v27;
                    v36 = ((uint64_t)(v32 + (uint32_t)v35) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | 0x10;
                    if (v34->f0x8_8 == 0) {
                        sub_1455db994();
                        v37 = *(uint8_t *)v31;
                        v33 = v37;
                        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v38->f0x8_8 == 0), 0)) {
                            sub_1455db994();
                            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v40 = ((uint64_t)(v37 + (uint32_t)*(uint8_t *)v27) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v40 = *(uint32_u *)v40 | 0x10;
                            if (v39->f0x8_8 != 0) {
                                v33 = *(uint8_t *)v31;
                                goto L_b28;
                            }
                            sub_1455db994();
                            v33 = *(uint8_t *)v31;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b28;
                            sub_1455db994();
                            goto L_b28;
                        }
                        v41 = *(uint8_t *)v27;
                    } else {
                        v33 = *(uint8_t *)v31;
                        v41 = v35;
                    }
                } else {
                    v42 = *(uint8_t *)v27;
                    v43 = ((uint64_t)(v32 + (uint32_t)v42) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | 0x10;
                    v41 = v42;
                }
                v44 = ((uint64_t)(v41 + (uint32_t)v33) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v44 = *(uint8_t *)v44 | 0x10;
            L_b28:
                v29 = ((uint64_t)(v33 + (uint32_t)*(uint8_t *)v27) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v45 = (uint64_t)(v28 + (uint32_t)*(uint8_t *)v31) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x10;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x10;
                v29 = v45 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
        v12 = *(ptr_u *)&g_148fcf7f8;
    }
    v48 = v4 + 1.0f;
    v49 = v3 + v2;
    v12->f0x7b0_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v_shuffle32x4(v8, v13, 0, 4, 2, 3), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
    v12->f0x7b8_f32 = (float)v15;
    v12->f0x7bc_f32 = (float)v14;
    v12->f0x7c0_32 = v7;
    v12->f0x7c4_f32 = as_f32((uint32_t)v6) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < -5.0f), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v49)), 0, 32)));
    v12->f0x7c8_f32 = 1.0f / f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(50.0f, v48))), 0.0001f);
    return;
}

void sub_140ffea20(struct s_140ffea20_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v3;
    float v4, v5;
    v256_t v19, v20;
    uint64_t local_160;
    uint128_t local_158;
    uint64_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    memset((void *)a1 + 48, 0, 444);
    sub_1407b4cb0(&local_160);
    v1 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_160) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    *(uint64_u *)a1 = v1;
    *(uint64_u *)((void *)a1 + 8) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v1);
    v2 = sub_1425e8190();
    v3 = *(uint32_u *)&g_14ab4a650;
    a1->f0x10_32 = 0;
    a1->f0x14_32 = v3;
    a1->f0x18_32 = v2;
    v4 = (float)(int64_t)(uint64_t)(uint32_t)sub_141f8fc60();
    v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_140194990();
    v6 = sub_1425e6a50();
    a1->f0x1c_32 = (uint32_t)sub_1425e6a40();
    a1->f0x20_32 = v6;
    a1->f0x24_f32 = v5;
    a1->f0x28_f32 = v4;
    a1->f0x2c_32 = 0x3f4ccccd;
    sub_1425e7750(&local_a8);
    v7 = local_a8;
    a1->f0x30_64 = v7;
    a1->f0x38_32 = (uint32_t)(v7 >> 64);
    sub_1425e7810(&local_b8);
    v8 = local_b8;
    v9 = *(uint128_t *)&g_1476589c0;
    *(uint128_u *)((void *)a1 + 92) = *(uint128_t *)&g_1476589d0;
    *(uint128_u *)((void *)a1 + 76) = v9;
    *(uint128_u *)((void *)a1 + 60) = v8;
    sub_1425e7a60(&local_c8);
    sub_1425e7990(local_128);
    v10 = *(uint128_t *)local_128;
    v11 = local_c8;
    v12 = *(uint128_t *)&local_128[16];
    v13 = *(uint128_t *)&local_128[32];
    a1->f0x6c_64 = v10;
    a1->f0x74_32 = (uint32_t)(v10 >> 64);
    a1->f0x78_32 = 0;
    a1->f0x7c_64 = v12;
    a1->f0x84_32 = (uint32_t)(v12 >> 64);
    a1->f0x88_32 = 0;
    a1->f0x8c_64 = v13;
    a1->f0x94_32 = (uint32_t)(v13 >> 64);
    a1->f0x98_32 = 0;
    *(uint128_u *)((void *)a1 + 156) = v11;
    sub_141f8fcc0(local_98);
    v14 = *(uint128_t *)&local_98[16];
    v15 = *(uint128_t *)&local_98[32];
    v16 = v_shuffle32x4(*(uint128_t *)local_98, v14, 0, 1, 2, 4);
    *(v256_u *)((void *)a1 + 172) = v_shuffle64x4(concat256_128(v_shuffle32x4(v14, v14, 1, 2, 6, 7), v16), concat256_128(v15, v16), 0, 5, 2, 6);
    a1->f0xcc_32 = (uint32_t)(v15 >> 64);
    sub_1425e8080(local_128);
    v17 = *(uint32_u *)&local_128[12];
    sub_1425e7fc0(local_d8);
    v18 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_d8[12], v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0, 4, 1, 5);
    sub_140cdff30(local_e8);
    a1->f0xd0_32 = *(uint32_u *)&local_e8[12];
    a1->f0xd4_64 = v18;
    a1->f0xdc_64 = 0x3dcccccd3eb33333;
    sub_1425e7bf0(local_128);
    v19 = *(v256_u *)&local_128[32];
    *(v256_u *)((void *)a1 + 228) = *(v256_u *)local_128;
    *(v256_u *)((void *)a1 + 260) = v19;
    sub_1425e7b20(local_128);
    v20 = *(v256_u *)&local_128[32];
    *(v256_u *)((void *)a1 + 292) = *(v256_u *)local_128;
    *(v256_u *)((void *)a1 + 324) = v20;
    sub_1425e7cc0(&local_138);
    *(uint128_u *)((void *)a1 + 356) = local_138;
    sub_1425e7d80(&local_148);
    v21 = *(uint128_t *)&g_1476589f0;
    v22 = *(uint128_t *)&g_1476589e0;
    a1->f0x174_64 = local_148;
    *(uint128_u *)((void *)a1 + 396) = v21;
    *(uint128_u *)((void *)a1 + 380) = v22;
    sub_1425e7f00(&local_158);
    v23 = *(uint128_t *)&g_147658980;
    v24 = *(uint128_t *)&g_147658990;
    v25 = v_fsub32x4(v24, v23);
    *(uint128_u *)((void *)a1 + 412) = local_158;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    a1->f0x1ac_64 = v30;
    a1->f0x1b4_32 = (uint32_t)(v30 >> 64);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v23), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    a1->f0x1b8_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) ^ 0x80000000;
    v33 = *(uint128_t *)&g_1476589a0;
    v34 = v_fsub32x4(v33, v24);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    a1->f0x1bc_64 = v39;
    a1->f0x1c4_32 = (uint32_t)(v39 >> 64);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v24), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    a1->f0x1c8_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) ^ 0x80000000;
    v42 = *(uint128_t *)&g_1476589b0;
    v43 = v_fsub32x4(v42, v33);
    v44 = v_fsub32x4(v23, v42);
    v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v43);
    a1->f0x1cc_64 = v49;
    a1->f0x1d4_32 = (uint32_t)(v49 >> 64);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v33), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    a1->f0x1d8_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) ^ 0x80000000;
    v52 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v44);
    a1->f0x1dc_64 = v56;
    a1->f0x1e4_32 = (uint32_t)(v56 >> 64);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v42), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    a1->f0x1e8_32 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_140ffef30(void)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v48, v51, v53;
    float v3, v4, v18, v26, v28, v29, v42, v46, v47, v49, v50, v52, v54;
    v256_t v12;
    uint32_t v30, v45, v55;
    uint128_t local_68;
    uint8_t local_54[12];

    v1 = *(uint128_t *)&g_14ab4ab50;
    v2 = *(uint32_u *)&g_14ab4ab4c;
    v3 = *(float_u *)&g_14ab4ab2c;
    v4 = *(float_u *)&g_14ab4ba70;
    *(float_u *)&g_148617e60 = v3;
    v5 = *(uint32_u *)&g_14ab4aad0;
    *(uint128_t *)&g_148617f40 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    *(uint32_u *)&g_148617f50 = (uint32_t)(v1 >> 64);
    *(uint32_u *)&g_148617f38 = (uint32_t)(v1 >> 96);
    v6 = *(uint128_u *)&g_14ab4aac8;
    v7 = *(uint32_u *)&g_14ab4aac4;
    *(uint128_t *)&g_148617eb0 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v7, v7, 0, 0, 0, 0), (uint64_t)v6, 64, 64), v6, 0, 2, 5, 7), (uint128_t)*(uint32_u *)&g_14ab4aac4, 0, 1, 2, 4);
    v8 = *(uint128_u *)&g_14ab4aad4;
    v9 = *(uint32_u *)&g_14ab4aadc;
    *(uint128_t *)&g_148617ec0 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v5, v5, 0, 0, 0, 0), (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7), v6, 0, 1, 2, 6);
    v10 = *(uint128_t *)&g_14ab4aae0;
    v11 = *(uint32_u *)&g_14ab4ab08;
    *(uint128_t *)&g_148617ed0 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v9, v9, 0, 0, 0, 0), (uint64_t)v10, 64, 64), v10, 0, 2, 5, 7), v8, 0, 1, 2, 6);
    v12 = zext256_32(*(uint32_u *)&g_14ab4ab00);
    __unknown("unlifted vpermps mem=read",   u128(0x400000001, 0x0),   u128(0x400000001, 0x0),   &v13,   &v14);
    v15 = *(uint128_u *)&g_14ab4ab0c;
    *(v256_u *)&g_148617e80 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14ab4aaac, 8, 9, 10, 11, 4, 13, 14, 15), concat256_128(v13, v14), 0, 1, 2, 3, 4, 13, 14, 15);
    *(uint32_u *)&g_148617ea0 = *(uint32_u *)&g_14ab4ab48;
    v16 = *(uint128_u *)&g_14ab4ab14;
    v17 = rcpps(u128(0x447a0000447a0000, 0x447a0000447a0000));
    v18 = f32_max_x86(1.0f, v4 * *(float_u *)&g_14ab4ab28);
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v16) * v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x447a0000447a0000, 0x447a0000447a0000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v21 = (uint128_t)as_u32(v18 * *(float_u *)&g_14ab4ab24);
    *(uint128_t *)&g_148617f10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v11, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v11, 0, 1, 2, 4)), v20);
    v22 = *(uint32_u *)&g_14ab4ad0c;
    *(uint128_t *)&g_148617e70 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 2, 7, 5)), v20);
    v23 = *(uint128_t *)&g_14ab4ad10;
    v24 = *(uint128_t *)&g_14ab4ad30;
    *(uint128_t *)&g_148617ee0 = v_shuffle32x4(v_shuffle32x4(insert128(v22, (uint64_t)v23, 64, 64), v23, 0, 2, 5, 7), v22, 0, 1, 2, 4);
    *(uint32_u *)&g_148617ef0 = (uint32_t)(v23 >> 64);
    *(uint128_u *)&g_148617ef4 = v_shuffle64x2(*(uint128_u *)&g_14ab4a41c, v24, 0, 2);
    *(uint64_u *)&g_148617f04 = (uint64_t)(v24 >> 64);
    v25 = atanf(0.0125f);
    v26 = v3 * as_f32((uint32_t)v25) * *(float_u *)&g_14ab4ab30;
    v27 = *(uint128_t *)&g_14ab4ba20;
    *(uint128_t *)&g_148617e50 = *(uint128_t *)&g_14ab4ba10;
    *(uint128_t *)&g_148617f70 = v27;
    *(float_u *)&g_146b1638c = v26;
    sub_140b28e40(local_54);
    v28 = *(float_u *)&g_14ab4ba68;
    v29 = *(float_u *)&g_14ab4ba6c;
    *(float_u *)&g_146b16390 = *(float_u *)&g_148617e98 * 0.017453292f;
    if (__builtin_expect(!!(!(v28 > v4) || !(v28 > v29)), 0)) {
        if (!(v29 > v4)) {
            sub_14049a020(&local_68);
            *(uint128_t *)&g_148617f90 = local_68;
            v30 = 0x3f800000;
        } else {
            sub_1411c1420(&local_68);
            *(uint128_t *)&g_148617f90 = local_68;
            v30 = (uint32_t)sub_140ffdf50();
        }
    } else {
        sub_140668bb0(&local_68);
        *(uint128_t *)&g_148617f90 = local_68;
        v30 = (uint32_t)sub_140ffdf20();
    }
    v31 = *(uint128_u *)&g_14ab4aadc;
    *(uint32_u *)&g_148617fa0 = v30;
    v32 = v_shuffle32x4(*(uint128_u *)&g_14ab4aac4, *(uint128_u *)&g_14ab4aac8, 0, 0, 4, 5);
    v33 = v_shuffle32x4(v31, *(uint128_u *)&g_14ab4aae0, 0, 0, 4, 5);
    v34 = v28 > v29;
    v35 = *(uint128_t *)&g_148617f70;
    *(uint128_t *)&g_148617fb0 = v_select32x4(v_shl32x4(v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(v32, v32, 0, 2, 7, 5), v_shuffle32x4(v33, v33, 0, 2, 7, 5));
    v36 = v_fmuladd32x4(u128(0x4812180048121800, 0x4812180048121800), *(uint128_u *)&g_148617e50, v_fmul32x4(v35, u128(0xc3c00000c3c00000, 0xc3c00000c3c00000)));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    *(uint128_t *)&g_148617f60 = v41;
    v42 = *(float_u *)&g_146b16450;
    v43 = v_shuffle32x4(v_fmul32x4(v41, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = *(uint32_u *)&g_14ab4ab60;
    *(float_u *)&g_148617f80 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))), 0.5f, 0.5f);
    v46 = *(float_u *)&g_146b16454;
    *(uint32_u *)&g_146b163b0 = v45;
    v47 = *(float_u *)&g_146b16474;
    v48 = (uint128_t)as_u32(f32_fma(v4, v42 - v46, v46) * (f32_max_x86(1.0f, v4 * *(float_u *)&g_14ab4ab8c) * *(float_u *)&g_14ab4ab6c));
    v49 = f32_fma(v4, *(float_u *)&g_146b16470 - v47, v47);
    v50 = *(float_u *)&g_146b16494;
    *(uint128_t *)&g_146b163c0 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&g_146b16440);
    v51 = (uint128_t)as_u32(v49 * (f32_max_x86(1.0f, v4 * *(float_u *)&g_14ab4ab90) * *(float_u *)&g_14ab4ab70));
    v52 = f32_fma(v4, *(float_u *)&g_146b16490 - v50, v50);
    *(uint128_t *)&g_146b163e0 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&g_146b16460);
    v53 = (uint128_t)as_u32(v52 * (f32_max_x86(1.0f, v4 * *(float_u *)&g_14ab4ab94) * *(float_u *)&g_14ab4ab74));
    *(uint128_t *)&g_146b16400 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)&g_146b16480);
    *(uint32_u *)&g_146b16428 = (uint32_t)sub_140fff4c0();
    v54 = f32_max_x86(1.0f, v4 * *(float_u *)&g_14ab4ab88) * *(float_u *)&g_14ab4ab68;
    *(float_u *)&g_146b1649c = f32_max_x86(1.0f, v4 * *(float_u *)&g_14ab4ab84) * *(float_u *)&g_14ab4ab64;
    v55 = *(uint32_u *)&g_14ab4ab78;
    *(float_u *)&g_146b16498 = v54;
    *(uint32_u *)&g_146b164a0 = v55;
    *(float_u *)&g_146b16420 = 1.0f / (*(float_u *)&g_14ab4ab7c * *(float_u *)&g_146b164a4);
    *(float_u *)&g_146b16424 = 1.0f / (*(float_u *)&g_14ab4ab80 * *(float_u *)&g_146b164a8);
    return;
}

float sub_140fff4c0(void)
{
    return *(float_u *)&g_146c741b8;
}

void sub_140fff4d0(void)
{
    uint64_t v1, v3, v14, v18, v22, v26, v32, v33, v35, v39, v41, v42, v44, v46, v47, v48, v55, v59, v63,
        v67, v73, v74, v76, v80, v82, v83, v85, v87, v88, v89;
    uint32_t v2;
    uint8_t v4, v11, v12, v23, v24, v27, v28, v31, v34, v36, v38, v43, v45, v52, v54, v64, v65, v68, v69,
        v72, v75, v77, v79, v84, v86;
    float v5;
    void *v6, *v21, *v25, *v62, *v66, *v91;
    uint128_t v7, v8, v9, v49, v50;
    struct s_140fff4d0_39 *v10;
    struct s_140fff4d0_40 *v13;
    struct s_140fff4d0_37 *v15, *v56;
    struct s_140fff4d0_41 *v16;
    struct s_140fff4d0_42 *v17;
    struct s_140fff4d0_38 *v19, *v60;
    struct s_140fff4d0_43 *v20;
    struct s_140fff4d0_52 *v29;
    struct s_140fff4d0_54 *v30;
    struct s_140fff4d0_56 *v37;
    struct s_140fff4d0_58 *v40;
    struct s_140fff4d0_36 *v51;
    struct s_140fff4d0_45 *v53;
    struct s_140fff4d0_46 *v57;
    struct s_140fff4d0_47 *v58;
    struct s_140fff4d0_48 *v61;
    struct s_140fff4d0_50 *v70;
    struct s_140fff4d0_51 *v71;
    struct s_140fff4d0_53 *v78;
    struct s_140fff4d0_55 *v81;
    v256_t v90;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) == 1) {
        v5 = *(float_u *)&g_14a94e16c;
        v6 = *(ptr_u *)&g_148fcf7f8;
        v7 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v5), insert128(0x3f800000, as_u32(1.0f - v5), 0, 32), 0, 4, 2, 3));
        v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
        v9 = v_shuffle32x4(v_shuffle32x4(v7, insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32(as_u32(v5) ^ 0x80000000)), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(v5), 0, 1, 2, 4);
        if (__builtin_expect(!!(((v6 != NULL) & *(uint8_t *)&g_148fcf840) != 1), 0)) {
            *(uint128_u *)(v6 + 1312) = v9;
            return;
        }
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v10->f0x8_8;
        if (v11 != 0) {
            v12 = v11;
        } else {
            sub_1455db994();
            v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v13->f0x8_8;
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            if (__builtin_expect(!!(v12 == 0), 0)) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(ptr_u *)v14;
                v12 = v16->f0x8_8;
            }
            v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
        }
        if (v12 == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v17->f0x8_8;
        }
        v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            if (v12 == 0) {
                sub_1455db994();
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = *(ptr_u *)v18;
                v12 = v20->f0x8_8;
            }
            v19->f0x20_64 = v19->f0x20_64 | 0x10000000000;
        }
        if (v12 == 0) {
            sub_1455db994();
        }
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint64_u *)v21 + 4368;
        v23 = *(uint8_t *)v22;
        v24 = v23;
        if (v23 == 1) {
            v25 = (void *)*(uint64_t __seg_gs *)0x58;
            v26 = *(uint64_u *)v25 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v27 = *(uint8_t *)v26;
                v28 = v27;
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v29->f0x8_8 == 0) {
                    sub_1455db994();
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v31 = *(uint8_t *)v22;
                    v32 = v27 + (uint32_t)v31;
                    v33 = (v32 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 0x10;
                    if (v30->f0x8_8 != 0) {
                        v28 = *(uint8_t *)v26;
                        v34 = v31;
                        v35 = ((uint64_t)(v34 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
                        goto L_b41;
                    }
                    sub_1455db994();
                    v36 = *(uint8_t *)v26;
                    v28 = v36;
                    v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v37->f0x8_8 != 0) {
                        v38 = *(uint8_t *)v22;
                        v39 = ((uint64_t)(v38 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v39 = *(uint8_t *)v39 | 0x10;
                        goto L_b41;
                    }
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v41 = v36 + (uint32_t)*(uint8_t *)v22;
                    v42 = (v41 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v42 = *(uint32_u *)v42 | 0x10;
                    if (v40->f0x8_8 != 0) {
                        v43 = *(uint8_t *)v26;
                        v44 = ((uint64_t)(v43 + (uint32_t)*(uint8_t *)v22) << 2) + (uint64_t)&g_148fcf8b0;
                        goto L_b77;
                    }
                    sub_1455db994();
                    v45 = *(uint8_t *)v26;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v44 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v22) << 2) + (uint64_t)&g_148fcf8b0;
                        goto L_b77;
                    }
                    sub_1455db994();
                    v44 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v22) << 2) + (uint64_t)&g_148fcf8b0;
                    goto L_b77;
                }
                v24 = *(uint8_t *)v22;
                v46 = ((uint64_t)(v24 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v46 = *(uint8_t *)v46 | 0x10;
            } else {
                v28 = *(uint8_t *)v26;
                v47 = ((uint64_t)(v24 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x10;
            }
            v48 = ((uint64_t)(v24 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v48 = *(uint8_t *)v48 | 0x10;
        L_b41:
            v44 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v22) << 2) + (uint64_t)&g_148fcf8b0;
        L_b77:
            *(uint8_t *)v44 = *(uint8_t *)v44 | 0x10;
            v6 = *(ptr_u *)&g_148fcf7f8;
            *(uint128_u *)(v6 + 1312) = v9;
            return;
        }
        v49 = u128(0x1000000010, 0x1000000010);
        v50 = u128(0x1000000010, 0x1000000010);
    } else {
        v6 = *(ptr_u *)&g_148fcf7f8;
        if (*(uint8_t *)&g_148fcf840 != 1) {
            v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint128_u *)(v6 + 1312) = v9;
            return;
        }
        if (v6 == NULL) {
            v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint128_u *)(v6 + 1312) = v9;
            return;
        }
        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v52 = v51->f0x8_8;
        if (v52 == 0) {
            sub_1455db994();
            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v54 = v53->f0x8_8;
        } else {
            v54 = v52;
        }
        v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v56 = *(ptr_u *)v55;
        if (v56 != NULL) {
            if (v54 == 0) {
                sub_1455db994();
                v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v56 = *(ptr_u *)v55;
                v54 = v57->f0x8_8;
            }
            v56->f0x25_8 = v56->f0x25_8 | 1;
        }
        if (v54 == 0) {
            sub_1455db994();
            v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v54 = v58->f0x8_8;
        }
        v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v60 = *(ptr_u *)v59;
        if (v60 != NULL) {
            if (v54 == 0) {
                sub_1455db994();
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v60 = *(ptr_u *)v59;
                v54 = v61->f0x8_8;
            }
            v60->f0x25_8 = v60->f0x25_8 | 1;
        }
        if (v54 == 0) {
            sub_1455db994();
        }
        v62 = (void *)*(uint64_t __seg_gs *)0x58;
        v63 = *(uint64_u *)v62 + 4368;
        v64 = *(uint8_t *)v63;
        v65 = v64;
        if (v64 == 1) {
            v66 = (void *)*(uint64_t __seg_gs *)0x58;
            v67 = *(uint64_u *)v66 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v66 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v68 = *(uint8_t *)v67;
                v69 = v68;
                v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v70->f0x8_8 == 0) {
                    sub_1455db994();
                    v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = *(uint8_t *)v63;
                    v73 = v68 + (uint32_t)v72;
                    v74 = (v73 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v74 = *(uint32_u *)v74 | 0x10;
                    if (v71->f0x8_8 != 0) {
                        v69 = *(uint8_t *)v67;
                        v75 = v72;
                        v76 = ((uint64_t)(v75 + (uint32_t)v69) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v76 = *(uint8_t *)v76 | 0x10;
                        goto L_b53;
                    }
                    sub_1455db994();
                    v77 = *(uint8_t *)v67;
                    v69 = v77;
                    v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v78->f0x8_8 != 0) {
                        v79 = *(uint8_t *)v63;
                        v80 = ((uint64_t)(v79 + (uint32_t)v69) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v80 = *(uint8_t *)v80 | 0x10;
                        goto L_b53;
                    }
                    sub_1455db994();
                    v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v82 = v77 + (uint32_t)*(uint8_t *)v63;
                    v83 = (v82 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v83 = *(uint32_u *)v83 | 0x10;
                    if (v81->f0x8_8 != 0) {
                        v84 = *(uint8_t *)v67;
                        v85 = ((uint64_t)(v84 + (uint32_t)*(uint8_t *)v63) << 2) + (uint64_t)&g_148fcf8b0;
                        v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        goto L_b78;
                    }
                    sub_1455db994();
                    v86 = *(uint8_t *)v67;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v85 = ((uint64_t)(v86 + (uint32_t)*(uint8_t *)v63) << 2) + (uint64_t)&g_148fcf8b0;
                        v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        goto L_b78;
                    }
                    sub_1455db994();
                    v85 = ((uint64_t)(v86 + (uint32_t)*(uint8_t *)v63) << 2) + (uint64_t)&g_148fcf8b0;
                    v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    goto L_b78;
                }
                v65 = *(uint8_t *)v63;
                v87 = ((uint64_t)(v65 + (uint32_t)v69) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v87 = *(uint8_t *)v87 | 0x10;
            } else {
                v69 = *(uint8_t *)v67;
                v88 = ((uint64_t)(v65 + (uint32_t)v69) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v88 = *(uint8_t *)v88 | 0x10;
            }
            v89 = ((uint64_t)(v65 + (uint32_t)v69) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v89 = *(uint8_t *)v89 | 0x10;
        L_b53:
            v85 = ((uint64_t)(v69 + (uint32_t)*(uint8_t *)v63) << 2) + (uint64_t)&g_148fcf8b0;
            v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        L_b78:
            *(uint8_t *)v85 = *(uint8_t *)v85 | 0x10;
            v6 = *(ptr_u *)&g_148fcf7f8;
            *(uint128_u *)(v6 + 1312) = v9;
            return;
        }
        v49 = u128(0x1000000010, 0x1000000010);
        v50 = u128(0x1000000010, 0x1000000010);
        v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v90 = concat256_128(v50, v49);
    *(v256_t *)g_148fcf880 = or256(v90, *(v256_u *)g_148fcf880);
    *(v256_t *)&g_148fcf8a0 = or256(v90, *(v256_u *)&g_148fcf8a0);
    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
    v91 = (void *)&g_148fcf8c4;
    *(uint8_t *)v91 = *(uint8_t *)v91 | 0x10;
    v6 = *(ptr_u *)&g_148fcf7f8;
    *(uint128_u *)(v6 + 1312) = v9;
    return;
}

void sub_140fffbb0(void)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v4, v30, v33, v38, v39, v40, v46, v47, v48, v49, v54, v55, v57, v58, v60, v62, v64,
        v66, v67, v68, v70, v71;
    uint32_t v2, v5, v14, v19, v21, v29, v31, v34, v35, v36, v37, v41, v42, v43, v44, v45, v50, v53, v56,
        v59, v61, v63, v65, v73;
    uint64_t v3, v6, v7, v10, v11, v12, v16, v17;
    float v8, v9, v24, v25;
    v256_t v13, v15, v51, v52, v69, v72;
    struct s_140fffbb0_33 *v18;
    void *v20, *v26, *v74;
    struct s_140fffbb0_34 *v22;
    uint8_t v23;
    struct s_140fffbb0_35 *v27;
    struct s_140fffbb0_36 *v28;
    struct s_140fffbb0_37 *v32;
    struct s_144e6cf90_0 *v75;
    struct s_140fffbb0_40 *v76;
    struct s_140fffbb0_41 *v77;
    uint8_t local_3a8[224];
    uint8_t local_2be[6];
    uint8_t local_2b8[496];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm15;
    local_48 = xmm14;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = *(uint128_t *)&g_148fdc310;
    v2 = *(uint32_u *)&g_148fdc324;
    v3 = *(uint64_u *)&g_148fdc334;
    v4 = *(uint128_t *)&g_148fdc370;
    v5 = *(uint32_u *)&g_148fdc384;
    v6 = *(uint64_u *)&g_148fdc394;
    v7 = *(uint64_u *)&g_148fdc3f4;
    v8 = *(float_u *)&g_148fdc454;
    v9 = *(float_u *)&g_148fdc2a4;
    v10 = *(uint64_u *)&g_148fdc184;
    v11 = *(uint64_u *)&g_148fdc1e4;
    v12 = *(uint64_u *)&g_148fdc244;
    v13 = *(v256_u *)&g_148fdc2e4;
    v14 = *(uint32_u *)&g_148fdc2f4;
    v15 = *(v256_u *)&g_148fdc2ec;
    v16 = *(uint64_u *)&g_148fdc4ac;
    v17 = *(uint64_u *)&g_148fdc2fc;
    v18 = *(ptr_u *)&g_148fcf810;
    *(uint128_t *)&local_3a8[176] = *(uint128_t *)&g_148fdc320;
    *(uint32_u *)&local_3a8[124] = *(uint32_u *)&g_148fdc328;
    *(uint32_u *)&local_3a8[120] = *(uint32_u *)&g_148fdc33c;
    *(uint128_t *)&local_3a8[160] = *(uint128_t *)&g_148fdc380;
    *(uint32_u *)&local_3a8[116] = *(uint32_u *)&g_148fdc388;
    *(uint32_u *)&local_3a8[112] = *(uint32_u *)&g_148fdc39c;
    *(uint128_t *)&local_2b8[208] = *(uint128_t *)&g_148fdc3d0;
    *(uint128_t *)&local_3a8[144] = *(uint128_t *)&g_148fdc3e0;
    *(uint32_u *)&local_3a8[108] = *(uint32_u *)&g_148fdc3e8;
    *(uint128_u *)&local_2b8[12] = 0;
    *(uint128_t *)local_2b8 = 0;
    *(uint128_t *)&local_2b8[32] = 0;
    *(uint128_u *)&local_2b8[44] = 0;
    v19 = *(uint32_u *)&g_148fdc3e4;
    *(uint8_t *)&local_2b8[60] = 1;
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_3a8[96] = v19;
    v21 = *(uint32_u *)&g_148fdc3fc;
    v22 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(v256_u *)&local_2b8[400] = v13;
    *(uint32_u *)&local_3a8[100] = v14;
    *(v256_u *)&local_2b8[464] = v15;
    *(uint64_u *)&local_3a8[208] = v12;
    *(uint64_u *)&local_3a8[216] = 0;
    *(uint64_u *)&local_3a8[192] = v10;
    *(uint64_u *)&local_3a8[200] = 0;
    *(uint32_u *)&local_3a8[92] = v21;
    v23 = v22->f0x8_8;
    *(uint128_t *)&local_3a8[128] = *(uint128_t *)&g_148fdc430;
    *(uint128_t *)&local_2b8[80] = *(uint128_t *)&g_148fdc440;
    *(uint32_u *)&local_3a8[88] = *(uint32_u *)&g_148fdc448;
    *(uint32_u *)&local_3a8[80] = *(uint32_u *)&g_148fdc444;
    *(v256_u *)&local_2b8[304] = *(v256_u *)&g_148fdc458;
    *(uint128_t *)&local_2b8[96] = *(uint32_u *)&g_148fdc490;
    *(v256_u *)&local_2b8[336] = *(v256_u *)&g_148fdc494;
    *(uint32_u *)&local_3a8[72] = *(uint32_u *)&g_148fdc4a4;
    *(v256_u *)&local_2b8[368] = *(v256_u *)&g_148fdc49c;
    *(uint128_t *)&local_2b8[112] = *(uint128_t *)&g_148fdc160;
    *(uint128_t *)&local_2b8[160] = *(uint128_t *)&g_148fdc170;
    *(uint32_u *)&local_3a8[68] = *(uint32_u *)&g_148fdc18c;
    *(uint128_t *)&local_2b8[144] = *(uint128_t *)&g_148fdc1c0;
    *(uint128_t *)&local_2b8[192] = *(uint128_t *)&g_148fdc1d0;
    *(uint32_u *)&local_3a8[76] = *(uint32_u *)&g_148fdc1ec;
    *(uint128_t *)&local_2b8[176] = *(uint128_t *)&g_148fdc220;
    *(uint128_t *)&local_2b8[256] = *(uint128_t *)&g_148fdc230;
    *(uint32_u *)&local_3a8[84] = *(uint32_u *)&g_148fdc24c;
    *(uint128_t *)&local_2b8[240] = *(uint128_t *)&g_148fdc280;
    *(uint128_t *)&local_2b8[272] = *(uint128_t *)&g_148fdc290;
    *(v256_u *)&local_2b8[432] = *(v256_u *)&g_148fdc2a8;
    *(uint128_t *)&local_2b8[288] = *(uint32_u *)&g_148fdc2e0;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        sub_1455db994();
        v24 = as_f32((uint32_t)*(uint128_t *)&local_3a8[192]);
        v25 = as_f32((uint32_t)*(uint128_t *)&local_3a8[208]);
    } else {
        v24 = as_f32((uint32_t)v10);
        v25 = as_f32((uint32_t)v12);
    }
    *(uint64_u *)&local_2b8[128] = v11;
    *(uint64_u *)&local_2b8[136] = 0;
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    *(float_u *)&local_3a8[104] = v9;
    *(float_u *)&local_3a8[60] = v8;
    *(float_u *)&local_3a8[64] = v8 - v9;
    *(float_u *)&local_3a8[48] = as_f32((uint32_t)v3) - v24;
    *(float_u *)&local_3a8[52] = as_f32((uint32_t)v6) - as_f32((uint32_t)v11);
    *(float_u *)&local_3a8[56] = as_f32((uint32_t)v7) - v25;
    v27 = *(ptr_u *)v26;
    if ((uint8_t)sub_144db7900(v18, local_2b8) != 0) {
        v28 = (struct s_140fffbb0_36 *)v18->f0x0_64;
        v29 = ((uint32_t)v28->f0xc_16 & 0xfff) * v28->f0x8_32;
        *(uint32_u *)&local_2b8[12] = v29;
        *(uint32_u *)&local_2b8[8] = v29;
    }
    v30 = v_shuffle32x4(v1, (uint128_t)*(uint32_u *)&local_3a8[176], 0, 1, 2, 4);
    v31 = *(uint32_u *)&local_3a8[124];
    v32 = *(ptr_u *)local_2b8;
    v33 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&local_3a8[160], 0, 1, 2, 4);
    v34 = *(uint32_u *)&local_3a8[120];
    v35 = *(uint32_u *)&local_3a8[80];
    v36 = *(uint32_u *)&local_3a8[88];
    v37 = *(uint32_u *)&local_3a8[60];
    v38 = v_shuffle32x4(*(uint128_t *)&local_2b8[208], (uint128_t)*(uint32_u *)&local_3a8[144], 0, 1, 2, 4);
    *(uint64_u *)&local_3a8[144] = v3;
    *(uint64_u *)&local_3a8[152] = 0;
    *(uint32_u *)&local_3a8[128] = v5;
    v39 = *(uint128_t *)&local_3a8[128];
    v40 = v_shuffle32x4(v39, (uint128_t)*(uint32_u *)&local_2b8[80], 0, 1, 2, 4);
    *(uint128_u *)v32 = v30;
    v32->f0x10_32 = v2;
    v32->f0x14_32 = v31;
    v32->f0x18_64 = v3;
    v41 = *(uint32_u *)&local_3a8[116];
    v42 = *(uint32_u *)&local_3a8[112];
    v32->f0x20_32 = v34;
    *(uint128_u *)((void *)v32 + 36) = v33;
    v32->f0x34_32 = v5;
    *(uint128_t *)&local_2b8[64] = v33;
    v43 = *(uint32_u *)&local_3a8[96];
    v44 = *(uint32_u *)&local_3a8[108];
    *(uint128_t *)&local_3a8[160] = v38;
    *(uint128_t *)&local_3a8[176] = v40;
    v32->f0x38_32 = v41;
    v32->f0x3c_64 = v6;
    v32->f0x44_32 = v42;
    *(uint128_u *)((void *)v32 + 72) = v38;
    v45 = *(uint32_u *)&local_3a8[92];
    v32->f0x58_32 = v43;
    v32->f0x5c_32 = v44;
    v32->f0x60_64 = v7;
    v32->f0x68_32 = v45;
    *(uint128_u *)((void *)v32 + 108) = v40;
    v32->f0x7c_32 = v35;
    v32->f0x80_32 = v36;
    v32->f0x84_32 = v37;
    v46 = trunc128_256(*(v256_u *)&local_2b8[304]);
    __unknown("unlifted vpermps mem=read",   local_3a8,   1.06099789553e-313,   0x500000001,   &v47,   &v48);
    v49 = v_shuffle32x4(v46, (uint128_t)*(uint32_u *)&local_2b8[96], 0, 1, 4, 3);
    *(v256_u *)&local_2b8[208] = v256(0x0, 0x500000001, 0x0, 0x500000001);
    v50 = *(uint32_u *)&local_3a8[48];
    v51 = v_shuffle32x8(zext256_128(v49), concat256_128(v47, v48), 0, 1, 2, 11, 12, 13, 14, 15);
    v52 = v_shuffle64x4(v51, concat256_128(*(uint128_u *)&local_2b8[368], trunc128_256(v51)), 0, 5, 2, 6);
    v53 = *(uint32_u *)&local_3a8[72];
    *(v256_u *)((void *)v32 + 136) = v52;
    v32->f0xa8_32 = v53;
    v32->f0xac_64 = v16;
    *(uint128_u *)((void *)v32 + 180) = v30;
    v32->f0xc4_32 = v2;
    v32->f0xc8_32 = v31;
    v32->f0xcc_32 = v50;
    v32->f0xd0_32 = (uint32_t)(*(uint128_t *)&local_3a8[144] >> 32);
    v54 = *(uint128_t *)&local_2b8[64];
    v32->f0xd4_32 = v34;
    *(uint128_u *)((void *)v32 + 216) = v54;
    v32->f0xe8_32 = *(uint32_u *)&local_3a8[128];
    v32->f0xec_32 = v41;
    v55 = *(uint128_t *)&local_3a8[160];
    v32->f0xf0_32 = *(uint32_u *)&local_3a8[52];
    v32->f0xf4_32 = (uint32_t)(v6 >> 32);
    v32->f0xf8_32 = v42;
    *(uint128_u *)((void *)v32 + 252) = v55;
    v56 = *(uint32_u *)&local_3a8[56];
    v32->f0x10c_32 = v43;
    v32->f0x110_32 = v44;
    v57 = *(uint128_t *)&local_2b8[112];
    v32->f0x114_32 = v56;
    v58 = *(uint128_t *)&local_3a8[176];
    v32->f0x118_32 = (uint32_t)(v7 >> 32);
    v32->f0x11c_32 = v45;
    *(uint128_u *)((void *)v32 + 288) = v58;
    v59 = *(uint32_u *)&local_3a8[64];
    v32->f0x130_32 = v35;
    v32->f0x134_32 = v36;
    v32->f0x138_32 = v59;
    v60 = *(uint128_t *)&local_2b8[160];
    *(v256_u *)((void *)v32 + 316) = v52;
    v32->f0x15c_32 = v53;
    v32->f0x160_64 = v16;
    *(uint128_u *)((void *)v32 + 360) = v_shuffle32x4(v57, v60, 0, 1, 2, 4);
    v61 = *(uint32_u *)&local_3a8[68];
    *(uint128_u *)((void *)v32 + 376) = v_shuffle32x4(v60, *(uint128_u *)&local_3a8[192], 1, 2, 4, 5);
    v32->f0x188_32 = v61;
    v62 = *(uint128_t *)&local_2b8[192];
    *(uint128_u *)((void *)v32 + 396) = v_shuffle32x4(*(uint128_t *)&local_2b8[144], v62, 0, 1, 2, 4);
    v63 = *(uint32_u *)&local_3a8[76];
    *(uint128_u *)((void *)v32 + 412) = v_shuffle32x4(v62, *(uint128_u *)&local_2b8[128], 1, 2, 4, 5);
    v32->f0x1ac_32 = v63;
    v64 = *(uint128_t *)&local_2b8[256];
    *(uint128_u *)((void *)v32 + 432) = v_shuffle32x4(*(uint128_t *)&local_2b8[176], v64, 0, 1, 2, 4);
    v65 = *(uint32_u *)&local_3a8[84];
    *(uint128_u *)((void *)v32 + 448) = v_shuffle32x4(v64, *(uint128_u *)&local_3a8[208], 1, 2, 4, 5);
    v32->f0x1d0_32 = v65;
    v66 = *(uint128_t *)&local_2b8[272];
    *(uint128_u *)((void *)v32 + 468) = v_shuffle32x4(*(uint128_t *)&local_2b8[240], v66, 0, 1, 2, 4);
    v67 = trunc128_256(*(v256_u *)&local_2b8[432]);
    v32->f0x1e4_64 = v_shuffle32x4(v66, v66, 1, 2, 6, 7);
    v32->f0x1ec_32 = *(uint32_u *)&local_3a8[104];
    v68 = v_shuffle32x4(v67, (uint128_t)*(uint32_u *)&local_2b8[288], 0, 1, 4, 3);
    v69 = *(v256_u *)&local_2b8[208];
    __unknown("unlifted vpermps mem=read",   local_3a8,   trunc128_256(v69),   extract128_256(v69, 128),   &v70,   &v71);
    v72 = v_shuffle32x8(zext256_128(v68), concat256_128(v70, v71), 0, 1, 2, 11, 12, 13, 14, 15);
    v73 = *(uint32_u *)&local_3a8[100];
    *(v256_u *)((void *)v32 + 496) = v_shuffle64x4(v72, concat256_128(*(uint128_u *)&local_2b8[464], trunc128_256(v72)), 0, 5, 2, 6);
    v32->f0x210_32 = v73;
    v32->f0x214_64 = v17;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v74 = (void *)v27 + 4776;
    sub_144e8abd0(local_2b8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v75 = *(ptr_u *)&g_148fcf810;
    v76 = *(ptr_u *)v74;
    v77 = *(ptr_u *)((void *)v75 + ((uint64_t)(uint32_t)sub_144e6cf90(v75) << 3));
    if (__builtin_expect(!!(v77 != NULL), 0)) {
        if ((uint16_t)((uint32_t)v77->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v76->f0x121a4_8 = 1;
            *(uint32_u *)local_2be = 0xffffffff;
            *(uint16_u *)&local_2be[4] = 0xffff;
            sub_144dbce00(v76, 0, v77, local_2be, 257);
        }
    }
    return;
}

void sub_141000520(void)
{
    uint64_t rbp;
    uint8_t v1, v2, v6, v8, v22, v23, v27, v28, v31, v35, v37, v51, v52, v56, v57, v60, v66, v68, v78,
        v79, v82, v83, v86, v88;
    void *v3, *v17, *v32, *v46, *v61, *v76, *v80, *v94;
    uint128_t v4, v33, v64;
    struct s_141000520_33 *v5;
    struct s_141000520_39 *v7;
    uint64_t v9, v13, v16, v18, v20, v25, v30, v38, v42, v45, v47, v49, v54, v59, v69, v73, v77, v81,
        v87, v91, v92, v93;
    struct s_141000520_35 *v10, *v39, *v70;
    struct s_141000520_40 *v11;
    struct s_141000520_41 *v12;
    struct s_141000520_36 *v14, *v43, *v74;
    struct s_141000520_42 *v15;
    struct s_141000520_43 *v19;
    struct s_141000520_54 *v21;
    struct s_141000520_55 *v24;
    struct s_141000520_56 *v26;
    struct s_141000520_57 *v29;
    struct s_141000520_37 *v34;
    struct s_141000520_44 *v36;
    struct s_141000520_45 *v40;
    struct s_141000520_46 *v41;
    struct s_141000520_47 *v44;
    struct s_141000520_48 *v48;
    struct s_141000520_59 *v50;
    struct s_141000520_60 *v53;
    struct s_141000520_61 *v55;
    struct s_141000520_62 *v58;
    uint32_t v62, v63;
    struct s_141000520_38 *v65;
    struct s_141000520_49 *v67;
    struct s_141000520_50 *v71;
    struct s_141000520_51 *v72;
    struct s_141000520_52 *v75;
    struct s_141000520_64 *v84;
    struct s_141000520_65 *v85;
    struct s_141000520_66 *v89;
    struct s_141000520_67 *v90;

    v1 = *(uint8_t *)&g_148fcf840;
    v2 = v1;
    v3 = *(ptr_u *)&g_148fcf7f8;
    v4 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v7->f0x8_8;
            } else {
                v8 = v6;
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = *(ptr_u *)v9;
                    v8 = v11->f0x8_8;
                }
                v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v8 == 0), 0)) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v12->f0x8_8;
            }
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = *(ptr_u *)v13;
                    v8 = v15->f0x8_8;
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v14 = (struct s_141000520_36 *)__clobbered_rcx;
            }
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v16 == 1), 1)) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                v19 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v19->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v20 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v18;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    if (__builtin_expect(!!(v22 != 0), 0)) {
                        v23 = v22;
                    } else {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = v24->f0x8_8;
                    }
                } else {
                    v20 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v18;
                    v23 = 1;
                }
                v25 = ((uint64_t)((uint8_t)v20 + (uint32_t)*(uint8_t *)v16) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v25 = *(uint32_u *)v25 | 0x10;
                if (v23 == 0) {
                    sub_1455db994();
                    rbp = (v20 & 0xffffffffffffff00) | *(uint8_t *)v18;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (__builtin_expect(!!(v27 != 0), 0)) {
                        v28 = v27;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                    }
                } else {
                    rbp = (v20 & 0xffffffffffffff00) | *(uint8_t *)v18;
                    v28 = 1;
                }
                v30 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v16) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                if (v28 == 0) {
                    sub_1455db994();
                    v31 = *(uint8_t *)v18;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v31 = *(uint8_t *)v18;
                }
                v14 = (struct s_141000520_36 *)(uint64_t)(v31 + (uint32_t)*(uint8_t *)v16);
                v32 = (void *)&g_148fcf8b0 + ((uint64_t)v14 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v32 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
            v2 = *(uint8_t *)&g_148fcf840;
            v3 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    *(uint128_u *)(v3 + 1996) = insert128(v4, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), 64, 64);
    v33 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_148fdc558, *(uint32_u *)&g_148fdc55c, 32, 32));
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v35 = v34->f0x8_8;
            if (__builtin_expect(!!(v35 == 0), 0)) {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = v36->f0x8_8;
            } else {
                v37 = v35;
            }
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v39 = *(ptr_u *)v38;
            if (v39 != NULL) {
                if (__builtin_expect(!!(v37 == 0), 0)) {
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v39 = *(ptr_u *)v38;
                    v37 = v40->f0x8_8;
                }
                v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v37 == 0), 0)) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = v41->f0x8_8;
            }
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v43 = *(ptr_u *)v42;
            if (v43 != NULL) {
                if (__builtin_expect(!!(v37 == 0), 0)) {
                    sub_1455db994();
                    v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v43 = *(ptr_u *)v42;
                    v37 = v44->f0x8_8;
                }
                v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v37 == 0), 0)) {
                sub_1455db994();
                v43 = (struct s_141000520_36 *)__clobbered_rcx;
            }
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v45 == 1), 0)) {
                v46 = (void *)*(uint64_t __seg_gs *)0x58;
                v47 = *(uint64_u *)v46 + 4756;
                v48 = *(ptr_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v48->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v49 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v47;
                    v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v51 = v50->f0x8_8;
                    if (__builtin_expect(!!(v51 != 0), 0)) {
                        v52 = v51;
                    } else {
                        sub_1455db994();
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v52 = v53->f0x8_8;
                    }
                } else {
                    v49 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v47;
                    v52 = 1;
                }
                v54 = ((uint64_t)((uint8_t)v49 + (uint32_t)*(uint8_t *)v45) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 0x10;
                if (__builtin_expect(!!(v52 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v49 & 0xffffffffffffff00) | *(uint8_t *)v47;
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v55->f0x8_8;
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        v57 = v56;
                    } else {
                        sub_1455db994();
                        v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v57 = v58->f0x8_8;
                    }
                } else {
                    rbp = (v49 & 0xffffffffffffff00) | *(uint8_t *)v47;
                    v57 = 1;
                }
                v59 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 0x10;
                if (__builtin_expect(!!(v57 == 0), 0)) {
                    sub_1455db994();
                    v60 = *(uint8_t *)v47;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v60 = *(uint8_t *)v47;
                }
                v43 = (struct s_141000520_36 *)(uint64_t)(v60 + (uint32_t)*(uint8_t *)v45);
                v61 = (void *)&g_148fcf8b0 + ((uint64_t)v43 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v61 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v61 = *(uint8_t *)v61 | 0x10;
            v3 = *(ptr_u *)&g_148fcf7f8;
            v2 = *(uint8_t *)&g_148fcf840;
        }
    }
    *(uint128_u *)(v3 + 2012) = insert128(v33, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33), 64, 64);
    v62 = *(uint32_u *)&g_148fdc560;
    v63 = *(uint32_u *)&g_1491ac9fc;
    if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
        v64 = v_sitof32x4(insert128((uint128_t)v62, v63, 32, 32));
        *(uint128_u *)(v3 + 2028) = insert128(v64, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64), 64, 64);
        return;
    }
    if (v3 == NULL) {
        v64 = v_sitof32x4(insert128((uint128_t)v62, v63, 32, 32));
        *(uint128_u *)(v3 + 2028) = insert128(v64, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64), 64, 64);
        return;
    }
    v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v66 = v65->f0x8_8;
    if (v66 == 0) {
        sub_1455db994();
        v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v68 = v67->f0x8_8;
    } else {
        v68 = v66;
    }
    v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v70 = *(ptr_u *)v69;
    if (v70 != NULL) {
        if (v68 == 0) {
            sub_1455db994();
            v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v70 = *(ptr_u *)v69;
            v68 = v71->f0x8_8;
        }
        v70->f0x20_64 = v70->f0x20_64 | 0x10000000000;
    }
    if (v68 == 0) {
        sub_1455db994();
        v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v68 = v72->f0x8_8;
    }
    v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v74 = *(ptr_u *)v73;
    if (v74 != NULL) {
        if (v68 == 0) {
            sub_1455db994();
            v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v74 = *(ptr_u *)v73;
            v68 = v75->f0x8_8;
        }
        v74->f0x20_64 = v74->f0x20_64 | 0x10000000000;
    }
    if (v68 == 0) {
        sub_1455db994();
    }
    v76 = (void *)*(uint64_t __seg_gs *)0x58;
    v77 = *(uint64_u *)v76 + 4368;
    v78 = *(uint8_t *)v77;
    v79 = v78;
    if (v78 == 1) {
        v80 = (void *)*(uint64_t __seg_gs *)0x58;
        v81 = *(uint64_u *)v80 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v80 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v82 = *(uint8_t *)v81;
            v83 = v82;
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v84->f0x8_8 == 0) {
                sub_1455db994();
                v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = *(uint8_t *)v77;
                v87 = ((uint64_t)(v82 + (uint32_t)v86) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v87 = *(uint32_u *)v87 | 0x10;
                if (v85->f0x8_8 != 0) {
                    v83 = *(uint8_t *)v81;
                    v79 = v86;
                    goto L_b75;
                }
                sub_1455db994();
                v88 = *(uint8_t *)v81;
                v83 = v88;
                v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v89->f0x8_8 != 0) {
                    v79 = *(uint8_t *)v77;
                    goto L_b75;
                }
                sub_1455db994();
                v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = ((uint64_t)(v88 + (uint32_t)*(uint8_t *)v77) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v91 = *(uint32_u *)v91 | 0x10;
                if (v90->f0x8_8 != 0) {
                    v83 = *(uint8_t *)v81;
                    goto L_b76;
                }
                sub_1455db994();
                v83 = *(uint8_t *)v81;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b76;
                sub_1455db994();
                goto L_b76;
            }
            v79 = *(uint8_t *)v77;
        } else {
            v83 = *(uint8_t *)v81;
        }
        v92 = ((uint64_t)(v79 + (uint32_t)v83) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v92 = *(uint8_t *)v92 | 0x10;
    L_b75:
        v93 = ((uint64_t)(v79 + (uint32_t)v83) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v93 = *(uint8_t *)v93 | 0x10;
    L_b76:
        v94 = (void *)&g_148fcf8b0 + ((uint64_t)(v83 + (uint32_t)*(uint8_t *)v77) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v94 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v94 = *(uint8_t *)v94 | 0x10;
    v3 = *(ptr_u *)&g_148fcf7f8;
    v64 = v_sitof32x4(insert128((uint128_t)v62, v63, 32, 32));
    *(uint128_u *)(v3 + 2028) = insert128(v64, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64), 64, 64);
    return;
}

void sub_141000ef0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113;
    void *v17, *v61, *v65, *v81;
    struct s_141000ef0_33 *v50;
    uint8_t v51, v53, v63, v64, v67, v68, v71, v74;
    struct s_141000ef0_37 *v52;
    uint64_t v54, v58, v62, v66, v72, v73, v77, v78, v79, v80;
    struct s_141000ef0_35 *v55;
    struct s_141000ef0_38 *v56;
    struct s_141000ef0_39 *v57;
    struct s_141000ef0_36 *v59;
    struct s_141000ef0_40 *v60;
    struct s_141000ef0_42 *v69;
    struct s_141000ef0_43 *v70;
    struct s_141000ef0_44 *v75;
    struct s_141000ef0_45 *v76;
    v256_t v86, v102;

    v1 = *(uint128_t *)&g_148f02a90;
    v2 = *(uint128_t *)&g_148f02d70;
    v3 = *(uint128_t *)&g_148f02a80;
    v4 = *(uint128_t *)&g_148f02ac0;
    v5 = *(uint128_t *)&g_148f02ad0;
    v6 = *(uint128_t *)&g_148f02af0;
    v7 = *(uint128_t *)&g_148f02b80;
    v8 = *(uint128_t *)&g_148f02b90;
    v9 = *(uint128_t *)&g_148f02bb0;
    v10 = *(uint128_t *)&g_148f02bd0;
    v11 = *(uint128_t *)&g_148f02bf0;
    v12 = *(uint128_t *)&g_148f02c50;
    v13 = *(uint128_t *)&g_148f02c70;
    v14 = *(uint128_t *)&g_148f02cf0;
    v15 = *(uint128_t *)&g_148f02d00;
    v16 = *(uint128_t *)&g_148f02d20;
    v17 = *(ptr_u *)&g_148fcf7f8;
    v18 = *(uint128_t *)&g_148f02aa0;
    v19 = *(uint128_t *)&g_148f02ab0;
    v20 = *(uint128_t *)&g_148f02ae0;
    v21 = *(uint128_t *)&g_148f02b00;
    v22 = *(uint128_t *)&g_148f02b10;
    v23 = *(uint128_t *)&g_148f02b20;
    v24 = *(uint128_t *)&g_148f02b30;
    v25 = *(uint128_t *)&g_148f02b40;
    v26 = *(uint128_t *)&g_148f02b50;
    v27 = *(uint128_t *)&g_148f02b60;
    v28 = *(uint128_t *)&g_148f02b70;
    v29 = *(uint128_t *)&g_148f02ba0;
    v30 = *(uint128_t *)&g_148f02bc0;
    v31 = *(uint128_t *)&g_148f02be0;
    v32 = *(uint128_t *)&g_148f02c00;
    v33 = *(uint128_t *)&g_148f02c10;
    v34 = *(uint128_t *)&g_148f02c20;
    v35 = *(uint128_t *)&g_148f02c30;
    v36 = *(uint128_t *)&g_148f02c40;
    v37 = *(uint128_t *)&g_148f02c60;
    v38 = *(uint128_t *)&g_148f02c80;
    v39 = *(uint128_t *)&g_148f02c90;
    v40 = *(uint128_t *)&g_148f02ca0;
    v41 = *(uint128_t *)&g_148f02cb0;
    v42 = *(uint128_t *)&g_148f02cc0;
    v43 = *(uint128_t *)&g_148f02cd0;
    v44 = *(uint128_t *)&g_148f02ce0;
    v45 = *(uint128_t *)&g_148f02d10;
    v46 = *(uint128_t *)&g_148f02d30;
    v47 = *(uint128_t *)&g_148f02d40;
    v48 = *(uint128_t *)&g_148f02d50;
    v49 = *(uint128_t *)&g_148f02d60;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fcf840 == 1), 0)) {
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = v50->f0x8_8;
            if (__builtin_expect(!!(v51 == 0), 0)) {
                sub_1455db994();
                v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v53 = v52->f0x8_8;
            } else {
                v53 = v51;
            }
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v55 = *(ptr_u *)v54;
            if (v55 != NULL) {
                if (v53 == 0) {
                    sub_1455db994();
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = *(ptr_u *)v54;
                    v53 = v56->f0x8_8;
                }
                v55->f0x25_8 = v55->f0x25_8 | 1;
            }
            if (v53 == 0) {
                sub_1455db994();
                v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v53 = v57->f0x8_8;
            }
            v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v59 = *(ptr_u *)v58;
            if (v59 != NULL) {
                if (v53 == 0) {
                    sub_1455db994();
                    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v59 = *(ptr_u *)v58;
                    v53 = v60->f0x8_8;
                }
                v59->f0x25_8 = v59->f0x25_8 | 1;
            }
            if (v53 == 0) {
                sub_1455db994();
            }
            v61 = (void *)*(uint64_t __seg_gs *)0x58;
            v62 = *(uint64_u *)v61 + 4368;
            v63 = *(uint8_t *)v62;
            v64 = v63;
            if (v63 == 1) {
                v65 = (void *)*(uint64_t __seg_gs *)0x58;
                v66 = *(uint64_u *)v65 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v65 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v67 = *(uint8_t *)v66;
                    v68 = v67;
                    v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v69->f0x8_8 == 0) {
                        sub_1455db994();
                        v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v71 = *(uint8_t *)v62;
                        v72 = v67 + (uint32_t)v71;
                        v73 = (v72 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v73 = *(uint32_u *)v73 | 0x10;
                        if (v70->f0x8_8 != 0) {
                            v68 = *(uint8_t *)v66;
                            v64 = v71;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v74 = *(uint8_t *)v66;
                        v68 = v74;
                        v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v75->f0x8_8 != 0) {
                            v64 = *(uint8_t *)v62;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v77 = v74 + (uint32_t)*(uint8_t *)v62;
                        v78 = (v77 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v78 = *(uint32_u *)v78 | 0x10;
                        if (v76->f0x8_8 != 0) {
                            v68 = *(uint8_t *)v66;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v68 = *(uint8_t *)v66;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v64 = *(uint8_t *)v62;
                } else {
                    v68 = *(uint8_t *)v66;
                }
                v79 = ((uint64_t)(v64 + (uint32_t)v68) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v79 = *(uint8_t *)v79 | 0x10;
            L_b23:
                v80 = ((uint64_t)(v64 + (uint32_t)v68) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v80 = *(uint8_t *)v80 | 0x10;
            L_b24:
                v81 = (void *)&g_148fcf8b0 + ((uint64_t)(v68 + (uint32_t)*(uint8_t *)v62) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v81 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v81 = *(uint8_t *)v81 | 0x10;
            v17 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v20,   u128(0x400000000, 0x400000000),   v6,   &v82,   &v83);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v4,   u128(0x400000000, 0x400000000),   v5,   &v84,   &v85);
    v86 = v_shuffle32x8(concat256_128(v84, v85), concat256_128(v82, v83), 0, 1, 2, 3, 4, 5, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v18,   u128(0x400000000, 0x400000000),   v19,   &v87);
    *(v256_u *)(v17 + 12) = v_shuffle32x8(zext256_128(v_shuffle32x4(v87, v_shuffle32x4(v3, v1, 0, 4, 1, 5), 4, 5, 2, 3)), v86, 0, 1, 2, 3, 12, 13, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v23,   u128(0x400000000, 0x400000000),   v24,   &v88);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v25,   u128(0x400000000, 0x400000000),   v26,   &v89,   &v90);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v27,   u128(0x400000000, 0x400000000),   v28,   &v91,   &v92);
    *(v256_u *)(v17 + 44) = v_shuffle32x8(zext256_128(v_shuffle32x4(v88, v_shuffle32x4(v21, v22, 0, 4, 1, 5), 4, 5, 2, 3)), v_shuffle32x8(concat256_128(v89, v90), concat256_128(v91, v92), 0, 1, 2, 3, 4, 5, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v29,   u128(0x400000000, 0x400000000),   v9,   &v93);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v30,   u128(0x400000000, 0x400000000),   v10,   &v94,   &v95);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v31,   u128(0x400000000, 0x400000000),   v11,   &v96,   &v97);
    *(v256_u *)(v17 + 76) = v_shuffle32x8(zext256_128(v_shuffle32x4(v93, v_shuffle32x4(v7, v8, 0, 4, 1, 5), 4, 5, 2, 3)), v_shuffle32x8(concat256_128(v94, v95), concat256_128(v96, v97), 0, 1, 2, 3, 4, 5, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v36,   u128(0x400000000, 0x400000000),   v12,   &v98,   &v99);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v37,   u128(0x400000000, 0x400000000),   v13,   &v100,   &v101);
    v102 = v_shuffle32x8(concat256_128(v98, v99), concat256_128(v100, v101), 0, 1, 2, 3, 4, 5, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v34,   u128(0x400000000, 0x400000000),   v35,   &v103);
    *(v256_u *)(v17 + 108) = v_shuffle32x8(zext256_128(v_shuffle32x4(v103, v_shuffle32x4(v32, v33, 0, 4, 1, 5), 4, 5, 2, 3)), v102, 0, 1, 2, 3, 12, 13, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v44,   u128(0x400000000, 0x400000000),   v14,   &v104,   &v105);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v40,   u128(0x400000000, 0x400000000),   v41,   &v106);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v42,   u128(0x400000000, 0x400000000),   v43,   &v107,   &v108);
    *(v256_u *)(v17 + 140) = v_shuffle32x8(zext256_128(v_shuffle32x4(v106, v_shuffle32x4(v38, v39, 0, 4, 1, 5), 4, 5, 2, 3)), v_shuffle32x8(concat256_128(v107, v108), concat256_128(v104, v105), 0, 1, 2, 3, 4, 5, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v47,   u128(0x400000000, 0x400000000),   v48,   &v109,   &v110);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v49,   u128(0x400000000, 0x400000000),   v2,   &v111,   &v112);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v16,   u128(0x400000000, 0x400000000),   v46,   &v113);
    *(v256_u *)(v17 + 172) = v_shuffle32x8(zext256_128(v_shuffle32x4(v113, v_shuffle32x4(v15, v45, 0, 4, 1, 5), 4, 5, 2, 3)), v_shuffle32x8(concat256_128(v109, v110), concat256_128(v111, v112), 0, 1, 2, 3, 4, 5, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15);
    return;
}

void sub_141001920(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1;
    uint128_t v2, v6, v34, v62, v63, v64, v65, v126;
    uint8_t v3, v4, v8, v10, v24, v25, v29, v30, v36, v38, v52, v53, v57, v58, v67, v69, v81, v83, v84,
        v87, v89, v90, v95, v97, v107, v108, v111, v112, v115, v118;
    struct s_141001920_33 *v5;
    struct s_141001920_34 *v7;
    struct s_141001920_41 *v9;
    uint64_t v11, v15, v18, v20, v22, v27, v32, v39, v43, v46, v48, v50, v55, v60, v70, v74, v77, v79,
        v86, v92, v98, v102, v106, v110, v116, v117, v121, v122, v123, v124;
    struct s_141001920_36 *v12, *v40, *v71, *v99;
    struct s_141001920_42 *v13;
    struct s_141001920_43 *v14;
    struct s_141001920_37 *v16, *v44, *v75, *v103;
    struct s_141001920_44 *v17;
    void *v19, *v33, *v47, *v61, *v78, *v93, *v105, *v109, *v125;
    struct s_141001920_45 *v21;
    struct s_141001920_61 *v23;
    struct s_141001920_62 *v26;
    struct s_141001920_63 *v28;
    struct s_141001920_64 *v31;
    struct s_141001920_38 *v35;
    struct s_141001920_46 *v37;
    struct s_141001920_47 *v41;
    struct s_141001920_48 *v42;
    struct s_141001920_49 *v45;
    struct s_141001920_50 *v49;
    struct s_141001920_66 *v51;
    struct s_141001920_67 *v54;
    struct s_141001920_68 *v56;
    struct s_141001920_69 *v59;
    struct s_141001920_39 *v66;
    struct s_141001920_51 *v68;
    struct s_141001920_52 *v72;
    struct s_141001920_53 *v73;
    struct s_141001920_54 *v76;
    struct s_141001920_55 *v80;
    struct s_141001920_71 *v82;
    struct s_141001920_72 *v85;
    struct s_141001920_73 *v88;
    struct s_141001920_74 *v91;
    struct s_141001920_40 *v94;
    struct s_141001920_56 *v96;
    struct s_141001920_57 *v100;
    struct s_141001920_58 *v101;
    struct s_141001920_59 *v104;
    struct s_141001920_76 *v113;
    struct s_141001920_77 *v114;
    struct s_141001920_78 *v119;
    struct s_141001920_79 *v120;

    v1 = a6;
    v2 = v_shuffle32x4(a4, (uint128_t)a5, 0, 4, 2, 3);
    v3 = *(uint8_t *)&g_148fcf840;
    v4 = v3;
    v5 = *(ptr_u *)&g_148fcf7f8;
    v6 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    if (v3 == 1) {
        if (v5 != NULL) {
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v7->f0x8_8;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = v9->f0x8_8;
            } else {
                v10 = v8;
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = *(ptr_u *)v11;
                    v10 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v10 == 0) {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = v14->f0x8_8;
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = *(ptr_u *)v15;
                    v10 = v17->f0x8_8;
                }
                v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
            }
            if (v10 == 0) {
                sub_1455db994();
                v16 = (struct s_141001920_37 *)__clobbered_rcx;
            }
            v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v18 == 1), 0)) {
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(uint64_u *)v19 + 4756;
                v21 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v21->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v22 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v20;
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = v23->f0x8_8;
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v22 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v20;
                    v25 = 1;
                }
                v27 = ((uint64_t)((uint8_t)v22 + (uint32_t)*(uint8_t *)v18) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x10;
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v22 & 0xffffffffffffff00) | *(uint8_t *)v20;
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v28->f0x8_8;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        v30 = v29;
                    } else {
                        sub_1455db994();
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v31->f0x8_8;
                    }
                } else {
                    rbp = (v22 & 0xffffffffffffff00) | *(uint8_t *)v20;
                    v30 = 1;
                }
                v32 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v18) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v32 = *(uint32_u *)v32 | 0x10;
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    sub_1455db994();
                    rbx = (v20 & 0xffffffffffffff00) | *(uint8_t *)v20;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v20 & 0xffffffffffffff00) | *(uint8_t *)v20;
                }
                v16 = (struct s_141001920_37 *)(uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v18);
                v33 = (void *)&g_148fcf8b0 + ((uint64_t)v16 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v33 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v33 = *(uint8_t *)v33 | 0x10;
            v5 = *(ptr_u *)&g_148fcf7f8;
            v4 = *(uint8_t *)&g_148fcf840;
        }
    }
    v34 = v_shuffle32x4(v_shuffle32x4(v6, a3, 0, 1, 4, 3), a1, 0, 1, 2, 4);
    v5->f0x6c8_64 = v6;
    v5->f0x6d0_32 = a3;
    if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
        if (v5 != NULL) {
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v35->f0x8_8;
            if (v36 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = v37->f0x8_8;
            } else {
                v38 = v36;
            }
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                if (v38 == 0) {
                    sub_1455db994();
                    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v40 = *(ptr_u *)v39;
                    v38 = v41->f0x8_8;
                }
                v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
            }
            if (v38 == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = v42->f0x8_8;
            }
            v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v44 = *(ptr_u *)v43;
            if (v44 != NULL) {
                if (v38 == 0) {
                    sub_1455db994();
                    v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v44 = *(ptr_u *)v43;
                    v38 = v45->f0x8_8;
                }
                v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
            }
            if (v38 == 0) {
                sub_1455db994();
                v44 = (struct s_141001920_37 *)__clobbered_rcx;
            }
            v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v46 == 1) {
                v47 = (void *)*(uint64_t __seg_gs *)0x58;
                v48 = *(uint64_u *)v47 + 4756;
                v49 = *(ptr_u *)(v47 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v49->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v50 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v48;
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52 = v51->f0x8_8;
                    if (__builtin_expect(!!(v52 != 0), 0)) {
                        v53 = v52;
                    } else {
                        sub_1455db994();
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v53 = v54->f0x8_8;
                    }
                } else {
                    v50 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v48;
                    v53 = 1;
                }
                v55 = ((uint64_t)((uint8_t)v50 + (uint32_t)*(uint8_t *)v46) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 0x10;
                if (__builtin_expect(!!(v53 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v50 & 0xffffffffffffff00) | *(uint8_t *)v48;
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v57 = v56->f0x8_8;
                    if (__builtin_expect(!!(v57 != 0), 0)) {
                        v58 = v57;
                    } else {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v58 = v59->f0x8_8;
                    }
                } else {
                    rbp = (v50 & 0xffffffffffffff00) | *(uint8_t *)v48;
                    v58 = 1;
                }
                v60 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v46) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 0x10;
                if (__builtin_expect(!!(v58 == 0), 0)) {
                    sub_1455db994();
                    rbx = (v48 & 0xffffffffffffff00) | *(uint8_t *)v48;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v48 & 0xffffffffffffff00) | *(uint8_t *)v48;
                }
                v44 = (struct s_141001920_37 *)(uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v46);
                v61 = (void *)&g_148fcf8b0 + ((uint64_t)v44 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v61 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v61 = *(uint8_t *)v61 | 0x10;
            v5 = *(ptr_u *)&g_148fcf7f8;
            v4 = *(uint8_t *)&g_148fcf840;
        }
    }
    v5->f0x6d4_64 = v2;
    v5->f0x6dc_32 = v1;
    v62 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)v1, 0, 1, 4, 3), a4, 0, 1, 2, 4), v34);
    v63 = rcpps(v62);
    v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
    v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((v4 & 1) != 0) {
        if (v5 != NULL) {
            v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v67 = v66->f0x8_8;
            if (__builtin_expect(!!(v67 == 0), 0)) {
                sub_1455db994();
                v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v69 = v68->f0x8_8;
            } else {
                v69 = v67;
            }
            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v71 = *(ptr_u *)v70;
            if (v71 != NULL) {
                if (__builtin_expect(!!(v69 == 0), 0)) {
                    sub_1455db994();
                    v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v71 = *(ptr_u *)v70;
                    v69 = v72->f0x8_8;
                }
                v71->f0x20_64 = v71->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v69 == 0), 0)) {
                sub_1455db994();
                v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v69 = v73->f0x8_8;
            }
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v75 = *(ptr_u *)v74;
            if (v75 != NULL) {
                if (__builtin_expect(!!(v69 == 0), 0)) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v75 = *(ptr_u *)v74;
                    v69 = v76->f0x8_8;
                }
                v75->f0x20_64 = v75->f0x20_64 | 0x10000000000;
            }
            if (v69 == 0) {
                sub_1455db994();
                v75 = (struct s_141001920_37 *)__clobbered_rcx;
            }
            v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v77 == 1), 0)) {
                v78 = (void *)*(uint64_t __seg_gs *)0x58;
                v79 = *(uint64_u *)v78 + 4756;
                v80 = *(ptr_u *)(v78 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v80->f0x8_8 == 0) {
                    sub_1455db994();
                    v81 = *(uint8_t *)v79;
                    v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v83 = v82->f0x8_8;
                    if (__builtin_expect(!!(v83 != 0), 0)) {
                        v84 = v83;
                    } else {
                        sub_1455db994();
                        v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v84 = v85->f0x8_8;
                    }
                } else {
                    v81 = *(uint8_t *)v79;
                    v84 = 1;
                }
                v86 = ((uint64_t)(v81 + (uint32_t)*(uint8_t *)v77) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v86 = *(uint32_u *)v86 | 0x10;
                if (v84 == 0) {
                    sub_1455db994();
                    v87 = *(uint8_t *)v79;
                    v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v89 = v88->f0x8_8;
                    if (__builtin_expect(!!(v89 != 0), 0)) {
                        v90 = v89;
                    } else {
                        sub_1455db994();
                        v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v90 = v91->f0x8_8;
                    }
                } else {
                    v87 = *(uint8_t *)v79;
                    v90 = 1;
                }
                v92 = ((uint64_t)(v87 + (uint32_t)*(uint8_t *)v77) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v92 = *(uint32_u *)v92 | 0x10;
                if (v90 == 0) {
                    sub_1455db994();
                    rbx = (v79 & 0xffffffffffffff00) | *(uint8_t *)v79;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v79 & 0xffffffffffffff00) | *(uint8_t *)v79;
                }
                v75 = (struct s_141001920_37 *)(uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v77);
                v93 = (void *)&g_148fcf8b0 + ((uint64_t)v75 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v93 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v93 = *(uint8_t *)v93 | 0x10;
            v5 = *(ptr_u *)&g_148fcf7f8;
            v4 = *(uint8_t *)&g_148fcf840;
        }
    }
    v5->f0x6e0_64 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
    v5->f0x6e8_32 = (uint32_t)(v64 >> 64);
    if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
        if (v5 != NULL) {
            v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v95 = v94->f0x8_8;
            if (v95 == 0) {
                sub_1455db994();
                v96 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v97 = v96->f0x8_8;
            } else {
                v97 = v95;
            }
            v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v99 = *(ptr_u *)v98;
            if (v99 != NULL) {
                if (v97 == 0) {
                    sub_1455db994();
                    v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v99 = *(ptr_u *)v98;
                    v97 = v100->f0x8_8;
                }
                v99->f0x20_64 = v99->f0x20_64 | 0x10000000000;
            }
            if (v97 == 0) {
                sub_1455db994();
                v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v97 = v101->f0x8_8;
            }
            v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v103 = *(ptr_u *)v102;
            if (v103 != NULL) {
                if (v97 == 0) {
                    sub_1455db994();
                    v104 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v103 = *(ptr_u *)v102;
                    v97 = v104->f0x8_8;
                }
                v103->f0x20_64 = v103->f0x20_64 | 0x10000000000;
            }
            if (v97 == 0) {
                sub_1455db994();
            }
            v105 = (void *)*(uint64_t __seg_gs *)0x58;
            v106 = *(uint64_u *)v105 + 4368;
            v107 = *(uint8_t *)v106;
            v108 = v107;
            if (v107 == 1) {
                v109 = (void *)*(uint64_t __seg_gs *)0x58;
                v110 = *(uint64_u *)v109 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v109 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v111 = *(uint8_t *)v110;
                    v112 = v111;
                    v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v113->f0x8_8 == 0) {
                        sub_1455db994();
                        v114 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v115 = *(uint8_t *)v106;
                        v116 = v111 + (uint32_t)v115;
                        v117 = (v116 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v117 = *(uint32_u *)v117 | 0x10;
                        if (v114->f0x8_8 != 0) {
                            v112 = *(uint8_t *)v110;
                            v108 = v115;
                            goto L_b101;
                        }
                        sub_1455db994();
                        v118 = *(uint8_t *)v110;
                        v112 = v118;
                        v119 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v119->f0x8_8 != 0) {
                            v108 = *(uint8_t *)v106;
                            goto L_b101;
                        }
                        sub_1455db994();
                        v120 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v121 = v118 + (uint32_t)*(uint8_t *)v106;
                        v122 = (v121 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v122 = *(uint32_u *)v122 | 0x10;
                        if (v120->f0x8_8 != 0) {
                            v112 = *(uint8_t *)v110;
                            goto L_b102;
                        }
                        sub_1455db994();
                        v112 = *(uint8_t *)v110;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b102;
                        sub_1455db994();
                        goto L_b102;
                    }
                    v108 = *(uint8_t *)v106;
                } else {
                    v112 = *(uint8_t *)v110;
                }
                v123 = ((uint64_t)(v108 + (uint32_t)v112) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v123 = *(uint8_t *)v123 | 0x10;
            L_b101:
                v124 = ((uint64_t)(v108 + (uint32_t)v112) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v124 = *(uint8_t *)v124 | 0x10;
            L_b102:
                v125 = (void *)&g_148fcf8b0 + ((uint64_t)(v112 + (uint32_t)*(uint8_t *)v106) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v125 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v125 = *(uint8_t *)v125 | 0x10;
            v5 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v126 = v_fmul32x4(v64, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    v5->f0x6ec_64 = v_shuffle32x4(v126, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v126, v126, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3);
    v5->f0x6f4_32 = (uint32_t)(v126 >> 64);
    return;
}

void sub_141002700(void)
{
    uint64_t rbp;
    struct s_141002700_33 *v1;
    uint8_t v2, v3, v5, v6, v22, v23, v27, v28, v33, v34, v50, v51, v55, v56, v60, v61, v77, v78, v82,
        v83, v86, v99, v100, v102, v103, v117, v119, v120, v123, v125, v126, v130, v131, v145, v147, v148,
        v152, v153, v156, v158, v159, v170, v171, v175, v176, v179, v182;
    struct s_141002700_34 *v4;
    struct s_141002700_35 *v7;
    uint64_t v8, v12, v15, v18, v20, v25, v30, v36, v40, v43, v46, v48, v53, v58, v63, v67, v70, v73,
        v75, v80, v85, v88, v91, v96, v105, v109, v112, v115, v122, v128, v133, v137, v140, v143, v150,
        v155, v161, v165, v169, v174, v180, v181, v185, v186, v187, v188;
    struct s_141002700_37 *v9, *v37, *v64, *v106, *v134, *v162;
    struct s_141002700_38 *v10;
    struct s_141002700_39 *v11;
    struct s_141002700_40 *v13, *v41, *v68, *v110, *v138, *v166;
    struct s_141002700_41 *v14;
    void *v16, *v17, *v44, *v45, *v71, *v72, *v113, *v114, *v141, *v142, *v168, *v172, *v173;
    struct s_141002700_42 *v19;
    struct s_141002700_43 *v21;
    struct s_141002700_44 *v24;
    struct s_141002700_45 *v26;
    struct s_141002700_46 *v29;
    v256_t v31;
    struct s_141002700_48 *v32;
    struct s_141002700_49 *v35;
    struct s_141002700_50 *v38;
    struct s_141002700_51 *v39;
    struct s_141002700_52 *v42;
    struct s_141002700_53 *v47;
    struct s_141002700_54 *v49;
    struct s_141002700_55 *v52;
    struct s_141002700_56 *v54;
    struct s_141002700_57 *v57;
    struct s_141002700_59 *v59;
    struct s_141002700_60 *v62;
    struct s_141002700_61 *v65;
    struct s_141002700_62 *v66;
    struct s_141002700_63 *v69;
    struct s_141002700_64 *v74;
    struct s_141002700_65 *v76;
    struct s_141002700_66 *v79;
    struct s_141002700_67 *v81;
    struct s_141002700_68 *v84;
    uint32_t v87, v89, v90, v92, v93, v94, v95;
    float v97;
    struct s_141002700_71 *v98;
    struct s_141002700_72 *v101;
    struct s_141002700_73 *v104;
    struct s_141002700_74 *v107;
    struct s_141002700_75 *v108;
    struct s_141002700_76 *v111;
    struct s_141002700_77 *v116;
    struct s_141002700_78 *v118;
    struct s_141002700_79 *v121;
    struct s_141002700_80 *v124;
    struct s_141002700_81 *v127;
    struct s_141002700_83 *v129;
    struct s_141002700_84 *v132;
    struct s_141002700_85 *v135;
    struct s_141002700_86 *v136;
    struct s_141002700_87 *v139;
    struct s_141002700_88 *v144;
    struct s_141002700_89 *v146;
    struct s_141002700_90 *v149;
    struct s_141002700_91 *v151;
    struct s_141002700_92 *v154;
    struct s_141002700_94 *v157;
    struct s_141002700_95 *v160;
    struct s_141002700_96 *v163;
    struct s_141002700_97 *v164;
    struct s_141002700_98 *v167;
    struct s_141002700_100 *v177;
    struct s_141002700_101 *v178;
    struct s_141002700_102 *v183;
    struct s_141002700_103 *v184;
    uint8_t local_74[12];
    uint8_t local_68[52];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[32] = 0;
    sub_140bed870(local_68);
    v1 = *(ptr_u *)&g_148fcf7f8;
    v2 = *(uint8_t *)&g_148fcf840;
    v3 = v2;
    if (__builtin_expect(!!(((v1 != NULL) & v2) == 1), 1)) {
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v7->f0x8_8;
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = *(ptr_u *)v8;
                v6 = v10->f0x8_8;
            }
            v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
        }
        if (v6 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v11->f0x8_8;
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            if (v6 == 0) {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = *(ptr_u *)v12;
                v6 = v14->f0x8_8;
            }
            v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
        }
        if (v6 == 0) {
            sub_1455db994();
        }
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        if (*(uint8_t *)v15 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v16 = (void *)&g_148fcf8c4;
        } else {
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 4756;
            v19 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v19->f0x8_8 == 0) {
                sub_1455db994();
                v20 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v18;
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = v21->f0x8_8;
                if (v22 != 0) {
                    v23 = v22;
                } else {
                    sub_1455db994();
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v24->f0x8_8;
                }
            } else {
                v20 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v18;
                v23 = 1;
            }
            v25 = ((uint64_t)((uint8_t)v20 + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v25 = *(uint32_u *)v25 | 0x10;
            if (v23 == 0) {
                sub_1455db994();
                rbp = (v20 & 0xffffffffffffff00) | *(uint8_t *)v18;
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27 = v26->f0x8_8;
                if (v27 != 0) {
                    v28 = v27;
                } else {
                    sub_1455db994();
                    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v28 = v29->f0x8_8;
                }
            } else {
                rbp = (v20 & 0xffffffffffffff00) | *(uint8_t *)v18;
                v28 = 1;
            }
            v30 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
            if (v28 == 0) {
                sub_1455db994();
                v3 = *(uint8_t *)v18;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v3 = *(uint8_t *)v18;
            }
            v16 = (void *)&g_148fcf8b0 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)v15) << 2);
        }
        *(uint8_t *)v16 = *(uint8_t *)v16 | 0x10;
        v1 = *(ptr_u *)&g_148fcf7f8;
        v3 = *(uint8_t *)&g_148fcf840;
    }
    v31 = *(v256_u *)local_68;
    *(v256_u *)((void *)v1 + 1412) = *(v256_u *)&local_68[20];
    *(v256_u *)((void *)v1 + 1392) = v31;
    if (((~v3 | (v1 == NULL)) & 1) == 0) {
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v32->f0x8_8;
        if (v33 != 0) {
            v34 = v33;
        } else {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v35->f0x8_8;
        }
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v34 = v38->f0x8_8;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v39->f0x8_8;
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = *(ptr_u *)v40;
                v34 = v42->f0x8_8;
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        if (*(uint8_t *)v43 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v44 = (void *)&g_148fcf8c4;
        } else {
            v45 = (void *)*(uint64_t __seg_gs *)0x58;
            v46 = *(uint64_u *)v45 + 4756;
            v47 = *(ptr_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v47->f0x8_8 == 0) {
                sub_1455db994();
                v48 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v46;
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v50 = v49->f0x8_8;
                if (v50 != 0) {
                    v51 = v50;
                } else {
                    sub_1455db994();
                    v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v51 = v52->f0x8_8;
                }
            } else {
                v48 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v46;
                v51 = 1;
            }
            v53 = ((uint64_t)((uint8_t)v48 + (uint32_t)*(uint8_t *)v43) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v53 = *(uint32_u *)v53 | 0x10;
            if (v51 == 0) {
                sub_1455db994();
                rbp = (v48 & 0xffffffffffffff00) | *(uint8_t *)v46;
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = v54->f0x8_8;
                if (v55 != 0) {
                    v56 = v55;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v57->f0x8_8;
                }
            } else {
                rbp = (v48 & 0xffffffffffffff00) | *(uint8_t *)v46;
                v56 = 1;
            }
            v58 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v43) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v58 = *(uint32_u *)v58 | 0x10;
            if (v56 == 0) {
                sub_1455db994();
                v3 = *(uint8_t *)v46;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v3 = *(uint8_t *)v46;
            }
            v44 = (void *)&g_148fcf8b0 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)v43) << 2);
        }
        *(uint8_t *)v44 = *(uint8_t *)v44 | 0x10;
        v1 = *(ptr_u *)&g_148fcf7f8;
        v3 = *(uint8_t *)&g_148fcf840;
    }
    v1->f0x508_32 = (uint32_t)sub_1443452f0();
    if (((~v3 | (v1 == NULL)) & 1) == 0) {
        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v60 = v59->f0x8_8;
        if (v60 != 0) {
            v61 = v60;
        } else {
            sub_1455db994();
            v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v61 = v62->f0x8_8;
        }
        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v64 = *(ptr_u *)v63;
        if (v64 != NULL) {
            if (v61 == 0) {
                sub_1455db994();
                v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = *(ptr_u *)v63;
                v61 = v65->f0x8_8;
            }
            v64->f0x20_64 = v64->f0x20_64 | 0x10000000000;
        }
        if (v61 == 0) {
            sub_1455db994();
            v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v61 = v66->f0x8_8;
        }
        v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v68 = *(ptr_u *)v67;
        if (v68 != NULL) {
            if (v61 == 0) {
                sub_1455db994();
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = *(ptr_u *)v67;
                v61 = v69->f0x8_8;
            }
            v68->f0x20_64 = v68->f0x20_64 | 0x10000000000;
        }
        if (v61 == 0) {
            sub_1455db994();
        }
        v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        if (*(uint8_t *)v70 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v71 = (void *)&g_148fcf8c4;
        } else {
            v72 = (void *)*(uint64_t __seg_gs *)0x58;
            v73 = *(uint64_u *)v72 + 4756;
            v74 = *(ptr_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v74->f0x8_8 == 0) {
                sub_1455db994();
                v75 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v73;
                v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v77 = v76->f0x8_8;
                if (v77 != 0) {
                    v78 = v77;
                } else {
                    sub_1455db994();
                    v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v78 = v79->f0x8_8;
                }
            } else {
                v75 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v73;
                v78 = 1;
            }
            v80 = ((uint64_t)((uint8_t)v75 + (uint32_t)*(uint8_t *)v70) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v80 = *(uint32_u *)v80 | 0x10;
            if (v78 == 0) {
                sub_1455db994();
                rbp = (v75 & 0xffffffffffffff00) | *(uint8_t *)v73;
                v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v82 = v81->f0x8_8;
                if (v82 != 0) {
                    v83 = v82;
                } else {
                    sub_1455db994();
                    v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v83 = v84->f0x8_8;
                }
            } else {
                rbp = (v75 & 0xffffffffffffff00) | *(uint8_t *)v73;
                v83 = 1;
            }
            v85 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v70) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v85 = *(uint32_u *)v85 | 0x10;
            if (v83 == 0) {
                sub_1455db994();
                v86 = *(uint8_t *)v73;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v86 = *(uint8_t *)v73;
            }
            v71 = (void *)&g_148fcf8b0 + ((uint64_t)(v86 + (uint32_t)*(uint8_t *)v70) << 2);
        }
        *(uint8_t *)v71 = *(uint8_t *)v71 | 0x10;
        v1 = *(ptr_u *)&g_148fcf7f8;
    }
    v87 = *(uint32_u *)&g_14ab4a4d0;
    v1->f0x4fc_64 = *(uint64_u *)&g_14ab4a4c8;
    v1->f0x504_32 = v87;
    v88 = (uint8_t)sub_1453c8ec0();
    v89 = v88 + ((uint64_t)(uint8_t)sub_1450cde00() << 1);
    v90 = ((uint32_t)(uint8_t)sub_14092e890() << 4) | v89;
    v91 = sub_140a95760();
    v92 = ((uint32_t)(*(float_u *)&g_14ab4ba50 > 0.0f) << 6) | (((uint32_t)(uint8_t)v91 << 23) | v90);
    v93 = (((uint32_t)*(uint8_t *)&g_14ab4baa4 ^ 1) << 5) | v92;
    v94 = v93 | 0x21b300;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140075140)((uint8_t)v92)   == 0) {
        v95 = v94;
    } else {
        v95 = (uint32_t)sub_145400190() == 7 ? v93 | 0x21b304 : v94;
    }
    v96 = sub_14525e770();
    if (v96 != 0) {
        v97 = *(float_u *)(sub_144db8000(v96) + 272);
        if (v97 != 0.0f) {
            v95 = v95 | 0x100000;
        }
    }
    v98 = *(ptr_u *)&g_148fcf7f8;
    v99 = *(uint8_t *)&g_148fcf840;
    v100 = v99;
    if (__builtin_expect(!!(((v98 != NULL) & v99) == 1), 1)) {
        v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v102 = v101->f0x8_8;
        if (v102 != 0) {
            v103 = v102;
        } else {
            sub_1455db994();
            v104 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v103 = v104->f0x8_8;
        }
        v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v106 = *(ptr_u *)v105;
        if (v106 != NULL) {
            if (v103 == 0) {
                sub_1455db994();
                v107 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = *(ptr_u *)v105;
                v103 = v107->f0x8_8;
            }
            v106->f0x20_64 = v106->f0x20_64 | 0x10000000000;
        }
        if (v103 == 0) {
            sub_1455db994();
            v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v103 = v108->f0x8_8;
        }
        v109 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v110 = *(ptr_u *)v109;
        if (v110 != NULL) {
            if (v103 == 0) {
                sub_1455db994();
                v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v110 = *(ptr_u *)v109;
                v103 = v111->f0x8_8;
            }
            v110->f0x20_64 = v110->f0x20_64 | 0x10000000000;
        }
        if (v103 == 0) {
            sub_1455db994();
        }
        v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        if (*(uint8_t *)v112 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v113 = (void *)&g_148fcf8c4;
        } else {
            v114 = (void *)*(uint64_t __seg_gs *)0x58;
            v115 = *(uint64_u *)v114 + 4756;
            v116 = *(ptr_u *)(v114 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v116->f0x8_8 == 0) {
                sub_1455db994();
                v117 = *(uint8_t *)v115;
                v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v119 = v118->f0x8_8;
                if (v119 != 0) {
                    v120 = v119;
                } else {
                    sub_1455db994();
                    v121 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v120 = v121->f0x8_8;
                }
            } else {
                v117 = *(uint8_t *)v115;
                v120 = 1;
            }
            v122 = ((uint64_t)(v117 + (uint32_t)*(uint8_t *)v112) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v122 = *(uint32_u *)v122 | 0x10;
            if (v120 == 0) {
                sub_1455db994();
                v123 = *(uint8_t *)v115;
                v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v125 = v124->f0x8_8;
                if (v125 != 0) {
                    v126 = v125;
                } else {
                    sub_1455db994();
                    v127 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v126 = v127->f0x8_8;
                }
            } else {
                v123 = *(uint8_t *)v115;
                v126 = 1;
            }
            v128 = ((uint64_t)(v123 + (uint32_t)*(uint8_t *)v112) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v128 = *(uint32_u *)v128 | 0x10;
            if (v126 == 0) {
                sub_1455db994();
                v100 = *(uint8_t *)v115;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v100 = *(uint8_t *)v115;
            }
            v113 = (void *)&g_148fcf8b0 + ((uint64_t)(v100 + (uint32_t)*(uint8_t *)v112) << 2);
        }
        *(uint8_t *)v113 = *(uint8_t *)v113 | 0x10;
        v98 = *(ptr_u *)&g_148fcf7f8;
        v100 = *(uint8_t *)&g_148fcf840;
    }
    v98->f0x70c_32 = v95;
    sub_143560910(local_74);
    if (((~v100 | (v98 == NULL)) & 1) == 0) {
        v129 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v130 = v129->f0x8_8;
        if (v130 != 0) {
            v131 = v130;
        } else {
            sub_1455db994();
            v132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v131 = v132->f0x8_8;
        }
        v133 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v134 = *(ptr_u *)v133;
        if (v134 != NULL) {
            if (v131 == 0) {
                sub_1455db994();
                v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v134 = *(ptr_u *)v133;
                v131 = v135->f0x8_8;
            }
            v134->f0x20_64 = v134->f0x20_64 | 0x10000000000;
        }
        if (v131 == 0) {
            sub_1455db994();
            v136 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v131 = v136->f0x8_8;
        }
        v137 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v138 = *(ptr_u *)v137;
        if (v138 != NULL) {
            if (v131 == 0) {
                sub_1455db994();
                v139 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v138 = *(ptr_u *)v137;
                v131 = v139->f0x8_8;
            }
            v138->f0x20_64 = v138->f0x20_64 | 0x10000000000;
        }
        if (v131 == 0) {
            sub_1455db994();
        }
        v140 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        if (*(uint8_t *)v140 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
            v141 = (void *)&g_148fcf8c4;
        } else {
            v142 = (void *)*(uint64_t __seg_gs *)0x58;
            v143 = *(uint64_u *)v142 + 4756;
            v144 = *(ptr_u *)(v142 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v144->f0x8_8 == 0) {
                sub_1455db994();
                v145 = *(uint8_t *)v143;
                v146 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v147 = v146->f0x8_8;
                if (v147 != 0) {
                    v148 = v147;
                } else {
                    sub_1455db994();
                    v149 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v148 = v149->f0x8_8;
                }
            } else {
                v145 = *(uint8_t *)v143;
                v148 = 1;
            }
            v150 = ((uint64_t)(v145 + (uint32_t)*(uint8_t *)v140) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v150 = *(uint32_u *)v150 | 0x10;
            if (v148 == 0) {
                sub_1455db994();
                v100 = *(uint8_t *)v143;
                v151 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v152 = v151->f0x8_8;
                if (v152 != 0) {
                    v153 = v152;
                } else {
                    sub_1455db994();
                    v154 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v153 = v154->f0x8_8;
                }
            } else {
                v100 = *(uint8_t *)v143;
                v153 = 1;
            }
            v155 = ((uint64_t)(v100 + (uint32_t)*(uint8_t *)v140) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v155 = *(uint32_u *)v155 | 0x10;
            if (v153 == 0) {
                sub_1455db994();
                v156 = *(uint8_t *)v143;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v156 = *(uint8_t *)v143;
            }
            v141 = (void *)&g_148fcf8b0 + ((uint64_t)(v156 + (uint32_t)*(uint8_t *)v140) << 2);
        }
        *(uint8_t *)v141 = *(uint8_t *)v141 | 0x10;
        v98 = *(ptr_u *)&g_148fcf7f8;
        v100 = *(uint8_t *)&g_148fcf840;
    }
    v98->f0x514_32 = *(uint32_u *)&local_74[8];
    v98->f0x50c_64 = *(uint64_u *)local_74;
    if (((~v100 | (v98 == NULL)) & 1) != 0) {
        v98->f0x518_32 = 32;
        return;
    }
    v157 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v158 = v157->f0x8_8;
    if (v158 != 0) {
        v159 = v158;
    } else {
        sub_1455db994();
        v160 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v159 = v160->f0x8_8;
    }
    v161 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v162 = *(ptr_u *)v161;
    if (v162 != NULL) {
        if (v159 == 0) {
            sub_1455db994();
            v163 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v162 = *(ptr_u *)v161;
            v159 = v163->f0x8_8;
        }
        v162->f0x20_64 = v162->f0x20_64 | 0x10000000000;
    }
    if (v159 == 0) {
        sub_1455db994();
        v164 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v159 = v164->f0x8_8;
    }
    v165 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v166 = *(ptr_u *)v165;
    if (v166 != NULL) {
        if (v159 == 0) {
            sub_1455db994();
            v167 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v166 = *(ptr_u *)v165;
            v159 = v167->f0x8_8;
        }
        v166->f0x20_64 = v166->f0x20_64 | 0x10000000000;
    }
    if (v159 == 0) {
        sub_1455db994();
    }
    v168 = (void *)*(uint64_t __seg_gs *)0x58;
    v169 = *(uint64_u *)v168 + 4368;
    v170 = *(uint8_t *)v169;
    v171 = v170;
    if (v170 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v172 = (void *)&g_148fcf8c4;
    } else {
        v173 = (void *)*(uint64_t __seg_gs *)0x58;
        v174 = *(uint64_u *)v173 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v173 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v175 = *(uint8_t *)v174;
            v176 = v175;
            v177 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v177->f0x8_8 == 0) {
                sub_1455db994();
                v178 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v179 = *(uint8_t *)v169;
                v180 = v175 + (uint32_t)v179;
                v181 = (v180 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v181 = *(uint32_u *)v181 | 0x10;
                if (v178->f0x8_8 != 0) {
                    v176 = *(uint8_t *)v174;
                    v171 = v179;
                    goto L_b183;
                }
                sub_1455db994();
                v182 = *(uint8_t *)v174;
                v176 = v182;
                v183 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v183->f0x8_8 != 0) {
                    v171 = *(uint8_t *)v169;
                    goto L_b183;
                }
                sub_1455db994();
                v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v185 = v182 + (uint32_t)*(uint8_t *)v169;
                v186 = (v185 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v186 = *(uint32_u *)v186 | 0x10;
                if (v184->f0x8_8 != 0) {
                    v176 = *(uint8_t *)v174;
                    goto L_b184;
                }
                sub_1455db994();
                v176 = *(uint8_t *)v174;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b184;
                sub_1455db994();
                goto L_b184;
            }
            v171 = *(uint8_t *)v169;
        } else {
            v176 = *(uint8_t *)v174;
        }
        v187 = ((uint64_t)(v171 + (uint32_t)v176) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v187 = *(uint8_t *)v187 | 0x10;
    L_b183:
        v188 = ((uint64_t)(v171 + (uint32_t)v176) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v188 = *(uint8_t *)v188 | 0x10;
    L_b184:
        v172 = (void *)&g_148fcf8b0 + ((uint64_t)(v176 + (uint32_t)*(uint8_t *)v169) << 2);
    }
    *(uint8_t *)v172 = *(uint8_t *)v172 | 0x10;
    v98 = *(ptr_u *)&g_148fcf7f8;
    v98->f0x518_32 = 32;
    return;
}
