#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8de80.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/streaming/streaming_141490df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/scene/scene_1415999c0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/peds/peds_14205da00.h"
#include "americas/src/sub_story/game/peds/peds_14205db40.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/audio/audio_14225ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_14225d2c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1425530e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/streaming/streaming_1433385f0.h"
#include "americas/src/sub_story/game/audio/audio_14339d210.h"
#include "americas/src/sub_story/game/audio/audio_14339d8c0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/scene/scene_143d57060.h"
#include "americas/src/sub_story/game/scene/scene_143d57e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1445534a0.h"
#include "americas/src/sub_story/game/scene/scene_1445534b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1445558b0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145362760.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"
#include "americas/src/sub_story/game/peds/peds_145ecb060.h"

float sub_143828780(uint32_t a1, struct s_143828780_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15;
    float v7, v16, v17, v18;
    uint64_t v8;
    uint32_t local_ec;
    uint8_t local_e8[12];
    uint8_t local_d8[28];
    uint8_t local_b8[40];
    uint8_t local_88[48];

    if (a1 == -1) {
        v1 = 0;
    } else {
        sub_1424e2a80(a2, a1, local_e8);
        v2 = *(uint32_u *)local_e8;
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = *(uint32_u *)&local_e8[4];
        v5 = *(uint32_u *)&local_e8[8];
        v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v3)));
        local_ec = 0;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_d8);
        v7 = *(float_u *)&local_d8[24] - *(float_u *)&local_d8[8];
        v8 = sub_144dd1230(a2->f0x9c_32);
        if (v8 == 0) {
            v1 = 0;
        } else {
            v9 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
            *(ptr_u *)local_88 = &local_ec;
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
            v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
            v13 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0)), 0, 1, 2, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
            *(uint128_t *)local_b8 = v15;
            *(uint64_u *)&local_b8[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_b8[24] = 0;
            *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[40] = 0;
            if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v8 + 16)), ((struct s_1453325c0_1 *)(local_b8)), ((struct s_1453325c0_2 *)(local_88))) == 0) {
                v1 = 0;
            } else {
                v16 = v7 * 0.02f;
                v17 = as_f32(local_ec);
                v18 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
                if (!(v17 > v18 - v16)) {
                    v1 = 0;
                } else {
                    v1 = as_u32(f32_min_x86(1.0f, (v17 + v16 - v18) / v16));
                }
            }
        }
    }
    return as_f32(v1);
}

void sub_143828960(void *a1, float a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_149095bf0;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 * 112;
    v3 = 0;
    do {
        if (*(uint64_u *)(g_149095c00 + v3) != (uint64_t)a1) goto continue_143828990;
        v4 = v3 + (uint64_t)g_149095c58;
        if (a2 > *(float_u *)v4) {
            *(float_u *)v4 = a2;
        }
    continue_143828990:
        v3 = v3 + 112;
    } while (v2 != v3);
    return;
}

void sub_1438289a0(struct s_1438289a0_0 *a1, struct s_1438289a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint32_t a11)
{
    uint64_t v1, v3, v9, v22, v23, v29, v34, v35, v36, v37, v44, v45, v47, v55, v59, v63, v64, v74, v75,
        v76, v78, v79, v80, v81, v91, v95, v98, v109, v114, v117, v118, v119, v120, v121, v130, v133,
        v135, v136, v137, v139, v140, v141, v142, v146, v149, v150, v155, v167, v168, v185, v187, v190,
        v193, v197, v203, v204, v205, v206, v208, v209, v210, v211, v217, v220, v221, v235, v238, v241,
        v242, v243, v244, v254, v255, v258, v261, v266, v273, v278, v281, v282, v283, v284, v285, v335,
        v336, v337, v338, v341, v342, v375, v378, v379, v380, v382, v383, v384, v385, v395, v399, v402,
        v413, v418, v421, v422, v423, v424, v425, v434, v437, v439, v440, v441, v443, v444, v445, v446,
        v450, v453, v454, v459, v469, v473, v478, v482, v483, v484, v496, v500, v503, v514, v519, v522,
        v523, v524, v525, v526, v535, v538, v540, v541, v542, v544, v545, v546, v547, v551, v554, v555,
        v556, v561, v575, v576, v583, v584, v585, v587, v588, v589, v590, v600, v604, v607, v618, v623,
        v626, v627, v628, v629, v630, v639, v642, v644, v645, v646, v648, v649, v650, v651, v655, v658,
        v659, v664, v676, v678, v683, v687, v688, v689, v701, v705, v708, v719, v724, v725, v728, v729,
        v730, v731, v732, v741, v744, v746, v747, v748, v750, v751, v752, v753, v757, v760, v761, v762,
        v767, v781, v782, v793, v794, v795, v797, v798, v799, v800, v810, v814, v817, v828, v833, v836,
        v837, v838, v839, v840, v849, v852, v854, v855, v856, v858, v859, v860, v861, v865, v868, v869,
        v874, v886, v888, v893, v897, v898, v899, v911, v915, v918, v929, v934, v937, v938, v939, v940,
        v941, v950, v953, v955, v956, v957, v959, v960, v961, v962, v966, v969, v970, v971, v976, v990,
        v991, v992, v995, v998, v999, v1000, v1006, v1007, v1017, v1021, v1022, v1023, v1035, v1039, v1042,
        v1054, v1060, v1063, v1064, v1065, v1066, v1067, v1076, v1079, v1081, v1082, v1083, v1085, v1086,
        v1087, v1088, v1092, v1095, v1096, v1101, v1102;
    uint32_t v2, v13, v15, v18, v21, v39, v40, v42, v48, v60, v62, v69, v71, v73, v82, v83, v84, v85,
        v87, v88, v96, v105, v106, v125, v134, v144, v152, v153, v156, v158, v160, v198, v213, v214, v223,
        v224, v226, v228, v230, v245, v246, v247, v248, v250, v251, v259, v269, v270, v288, v295, v377,
        v386, v387, v388, v389, v391, v392, v400, v409, v410, v429, v438, v448, v456, v457, v460, v462,
        v464, v485, v486, v488, v489, v490, v492, v493, v501, v510, v511, v530, v539, v549, v558, v559,
        v562, v564, v566, v577, v579, v591, v592, v593, v594, v596, v597, v605, v614, v615, v634, v643,
        v653, v661, v662, v665, v667, v669, v690, v691, v693, v694, v695, v697, v698, v706, v715, v716,
        v736, v745, v755, v764, v765, v768, v770, v772, v783, v788, v801, v802, v803, v804, v806, v807,
        v815, v824, v825, v844, v853, v863, v871, v872, v875, v877, v879, v900, v901, v903, v904, v905,
        v907, v908, v916, v925, v926, v945, v954, v964, v973, v974, v977, v979, v981, v997, v1024, v1025,
        v1027, v1028, v1029, v1031, v1032, v1040, v1050, v1051, v1071, v1080, v1090, v1098, v1099, v1103,
        v1105, v1107;
    struct s_1438289a0_33 *v4;
    float v5, v6, v61, v178, v179, v181, v287, v294, v314, v323, v345, v349, v351, v354, v1011, v1012;
    struct s_1438289a0_34 *v7;
    void *v8, *v17, *v24, *v54, *v56, *v89, *v94, *v151, *v169, *v170, *v172, *v222, *v252, *v333, *v356,
        *v393, *v398, *v455, *v474, *v475, *v476, *v479, *v480, *v481, *v494, *v499, *v557, *v573, *v574,
        *v598, *v603, *v660, *v679, *v680, *v681, *v684, *v685, *v686, *v699, *v704, *v763, *v779, *v780,
        *v808, *v813, *v870, *v889, *v890, *v891, *v894, *v895, *v896, *v909, *v914, *v972, *v988, *v989,
        *v1008, *v1018, *v1019, *v1020, *v1033, *v1038, *v1097;
    uint8_t v10, v11, v12, v31, v46, v66, v103, v104, v110, v111, v123, v124, v128, v129, v184, v188,
        v191, v195, v201, v240, v267, v268, v274, v275, v290, v292, v298, v369, v373, v407, v408, v414,
        v415, v427, v428, v432, v433, v477, v508, v509, v515, v516, v528, v529, v533, v534, v580, v612,
        v613, v619, v620, v632, v633, v637, v638, v682, v713, v714, v720, v721, v734, v735, v739, v740,
        v790, v822, v823, v829, v830, v842, v843, v847, v848, v892, v923, v924, v930, v931, v943, v944,
        v948, v949, v1016, v1048, v1049, v1055, v1056, v1059, v1069, v1070, v1074, v1075;
    uint128_t v14, v25, v26, v171, v173, v175, v176, v177, v180, v182, v186, v289, v291, v296, v297, v299,
        v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v315, v316,
        v317, v318, v319, v320, v321, v322, v324, v325, v326, v327, v328, v329, v330, v331, v332, v343,
        v344, v346, v347, v348, v350, v352, v353, v355, v357, v360, v361, v362, v364, v365, v366, v367,
        v368, v370, v371, v372, v785, v786, v787, v789, v996, v1009, v1010, v1013, v1014;
    struct s_1438289a0_46 *v16;
    struct s_1438289a0_47 *v19;
    struct s_1438289a0_48 *v20;
    struct s_1438289a0_44 *v27;
    struct s_1438289a0_45 *v28, *v30;
    struct s_1438289a0_80 *v32;
    struct s_1438289a0_81 *v33;
    struct s_1438289a0_82 *v38;
    uint16_t v41, v57, v58, v68, v72, v107, v112, v115, v116, v126, v131, v145, v147, v192, v196, v199,
        v202, v215, v218, v271, v276, v279, v280, v376, v411, v416, v419, v420, v430, v435, v449, v451,
        v512, v517, v520, v521, v531, v536, v550, v552, v582, v616, v621, v624, v625, v635, v640, v654,
        v656, v717, v722, v726, v727, v737, v742, v756, v758, v792, v826, v831, v834, v835, v845, v850,
        v864, v866, v927, v932, v935, v936, v946, v951, v965, v967, v1003, v1052, v1057, v1061, v1062,
        v1072, v1077, v1091, v1093;
    struct class_14651c7e0 *v43;
    struct s_1438289a0_38 *v49;
    struct s_1438289a0_35 *v50;
    int16_t v51;
    struct s_1438289a0_37 *v52;
    struct s_1454e3ba0_0 *v53;
    struct s_1438289a0_40 *v65, *v77, *v194, *v381, *v472, *v586, *v677, *v796, *v887, *v1015;
    struct s_1438289a0_41 *v67;
    struct s_1438289a0_42 *v70;
    bool v86, v93, v97, v99, v102, v108, v113, v122, v127, v132, v138, v143, v148, v154, v157, v162, v166,
        v200, v207, v212, v216, v219, v225, v227, v232, v237, v249, v257, v260, v262, v265, v272, v277,
        v286, v293, v390, v397, v401, v403, v406, v412, v417, v426, v431, v436, v442, v447, v452, v458,
        v461, v466, v471, v487, v491, v498, v502, v504, v507, v513, v518, v527, v532, v537, v543, v548,
        v553, v560, v563, v568, v572, v595, v602, v606, v608, v611, v617, v622, v631, v636, v641, v647,
        v652, v657, v663, v666, v671, v675, v692, v696, v703, v707, v709, v712, v718, v723, v733, v738,
        v743, v749, v754, v759, v766, v769, v774, v778, v805, v812, v816, v818, v821, v827, v832, v841,
        v846, v851, v857, v862, v867, v873, v876, v881, v885, v902, v906, v913, v917, v919, v922, v928,
        v933, v942, v947, v952, v958, v963, v968, v975, v978, v983, v987, v1026, v1030, v1037, v1041,
        v1043, v1046, v1053, v1058, v1068, v1073, v1078, v1084, v1089, v1094, v1100, v1104, v1109, v1113;
    int64_t v90, v92, v100, v101, v159, v161, v163, v164, v165, v229, v231, v233, v234, v236, v253, v256,
        v263, v264, v394, v396, v404, v405, v463, v465, v467, v468, v470, v495, v497, v505, v506, v565,
        v567, v569, v570, v571, v599, v601, v609, v610, v668, v670, v672, v673, v674, v700, v702, v710,
        v711, v771, v773, v775, v776, v777, v809, v811, v819, v820, v878, v880, v882, v883, v884, v910,
        v912, v920, v921, v980, v982, v984, v985, v986, v1034, v1036, v1044, v1045, v1106, v1108, v1110,
        v1111, v1112;
    struct s_1438289a0_50 *v174;
    struct s_1438289a0_51 *v183, *v358;
    struct s_1438289a0_54 *v189;
    struct s_1438289a0_55 *v239;
    struct s_14382cc20_0 *v334;
    struct s_1438289a0_61 *v339;
    struct s_1438289a0_63 *v340;
    struct s_1438289a0_66 *v359;
    struct s_1438289a0_65 *v363;
    struct s_1438289a0_79 *v374;
    struct s_1438289a0_73 *v578;
    struct s_1438289a0_76 *v581;
    struct s_1438289a0_68 *v784;
    struct s_1438289a0_71 *v791;
    struct s_1438289a0_84 *v993;
    struct s_1438289a0_86 *v994;
    struct s_1438289a0_87 *v1001;
    struct s_1438289a0_89 *v1002, *v1004;
    struct s_143d57060_0 *v1005;
    struct s_1438289a0_90 *v1047;
    uint8_t local_970[72];
    uint8_t local_928[112];
    uint8_t local_8b8[104];
    uint8_t local_848[16];
    uint8_t local_838[64];
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[24];
    uint8_t local_690[24];
    uint8_t local_678[112];
    uint8_t local_608[64];
    uint8_t local_5c8[8];
    uint8_t local_5c0[280];

    v1 = (uint16_t)a4;
    v2 = (uint32_t)a4 >> 16;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(a4 >> 16)), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v4 = ((struct s_1438289a0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = as_f32(a9);
    v6 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5);
    if (2.0f >= v6) {
        return;
    }
    v7 = (struct s_1438289a0_34 *)v4->f0x48_64;
    v8 = (void *)a6;
    *(uint64_u *)&local_970[16] = a4;
    *(uint64_u *)&local_970[56] = a3;
    *(ptr_u *)&local_970[24] = a1;
    v9 = a4 >> 48;
    v10 = v4->f0x154_8 & 1;
    *(uint64_u *)&local_928[48] = a4 >> 32;
    v11 = (v7 == NULL) | (v10 == 0);
    *(uint8_t *)&local_928[32] = v11;
    if (v11 == 0) {
        v12 = v7->f0x30_8;
        *(ptr_u *)&local_970[48] = v7;
        if (v12 == 2) {
            if ((uint8_t)(v7->f0xfa_8 - 7) > 1) {
                v13 = v2;
            } else {
                v14 = *(uint128_t *)v8;
                v15 = v7->f0x9c_32;
                *(ptr_u *)&local_970[32] = v4;
                *(uint64_u *)&local_970[40] = v1;
                *(uint32_u *)&local_970[12] = v2;
                *(uint64_u *)&local_928[24] = v9;
                v16 = (struct s_1438289a0_46 *)sub_144eb3780(v15);
                v17 = ((char *)((void *)v16)) + 64;
                v18 = 0;
                for (;;) {
                    if (v18 >= (uint32_t)sub_144db6280(v16->f0x8_64)) break;
                    v19 = (struct s_1438289a0_47 *)sub_144db6390(v17, v18);
                    if (v19 == NULL) goto continue_b50;
                    v20 = (struct s_1438289a0_48 *)sub_1452f71a0(v19->f0x9c_32);
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        v21 = v20->f0x10_32;
                        if (((uint8_t)v21 & 4) != 0 || ((v20->f0x14_32 & 0x14) | (v21 & 0x10)) != 0) goto continue_b50;
                    }
                    sub_140ecb270(((struct s_14053f670_0 *)(local_608)));
                    *(uint64_u *)local_8b8 = 0;
                    local_798 = v14;
                    sub_1425530e0(local_6a8);
                    sub_14152d830(((struct s_140a5bdf0_0 *)(local_608)), a2, v19, ((struct s_140001830_35 *)(local_6a8)), 0x447a0000, ((uint64_t)(&local_798)), 0, ((uint64_t)(local_8b8)), 0, 0xffffffff00000000, 0, 0);
                    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_608)), 0, 0);
                    sub_1404b6960(((struct s_1404b6960_0 *)(local_608)));
                continue_b50:
                    v18 = v18 + 1;
                }
                v13 = *(uint32_u *)&local_970[12];
                v9 = *(uint64_u *)&local_928[24];
                v4 = ((struct s_1438289a0_33 *)(*(ptr_u *)&local_970[32]));
                v1 = *(uint64_u *)&local_970[40];
                v8 = (void *)a6;
                a1 = ((struct s_140060340_1 *)(*(ptr_u *)&local_970[24]));
            }
        } else if (v12 == 3) {
            if (15.0f >= v6 || v4->f0x155_8 == 9) {
                return;
            }
            v22 = sub_143d57e70(a2, *(uint32_u *)(*(uint64_u *)&local_970[48] + 156));
            v23 = *(uint64_u *)&local_970[16];
            if ((uint8_t)v22 == 0) {
                return;
            }
            v24 = (void *)a5;
            v25 = *(uint128_t *)v8;
            *(uint64_u *)&local_928[24] = v9;
            *(ptr_u *)&local_970[32] = v4;
            *(uint128_t *)&local_838[32] = 0;
            *(uint16_u *)&local_838[40] = 0xffff;
            v26 = v_shuffle32x4(0, *(uint128_u *)v24, 4, 5, 6, 3);
            *(uint8_t *)&local_838[42] = 1;
            *(uint64_u *)&local_838[32] = v23;
            *(uint64_u *)local_848 = 0;
            *(uint32_u *)&local_848[8] = 0;
            *(uint64_u *)local_928 = 0;
            *(uint8_t *)&local_848[12] = 0;
            *(uint128_t *)local_838 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
            *(uint128_t *)&local_838[16] = v26;
            *(uint128_t *)&local_838[48] = v26;
            *(uint32_u *)&local_838[12] = 0;
            *(uint32_u *)&local_838[28] = 0;
            sub_1425530e0(local_608);
            sub_140019da0(*(uint32_u *)&local_608[4], local_8b8);
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_970[48]));
            sub_143baf0c0(v27, ((struct s_140862b80_1 *)(local_848)), *(uint32_u *)local_8b8, 1000.0f);
            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_848));
            *(uint64_u *)&local_970[40] = v1;
            if (v28 == NULL) {
                v28 = (struct s_1438289a0_45 *)sub_140ef1de0(a2, v27);
                if (v28 == NULL) {
                    v29 = sub_144e238f0(v27->f0x9c_32);
                    v28 = NULL;
                    v30 = NULL;
                    goto L_b296;
                }
            }
            v31 = v28->f0x30_8;
            v30 = v31 == 3 ? v28 : NULL;
            if ((uint8_t)sub_144e238f0(v27->f0x9c_32) != 0) goto L_b298;
            if (v31 != 3) {
                v30 = NULL;
                *(uint64_u *)local_928 = 0x800000000000;
                goto L_b298;
            }
            v29 = sub_144e238f0(v30->f0x9c_32);
        L_b296:
            if (__builtin_expect(!!((uint8_t)v29 == 0), 0)) {
                *(uint64_u *)local_928 = 0x800000000000;
            }
        L_b298:
            sub_140ecb270(((struct s_14053f670_0 *)(local_608)));
            local_6b8 = v25;
            sub_1425530e0(local_690);
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_970[48]));
            sub_14152d830(((struct s_140a5bdf0_0 *)(local_608)), v28, v32, ((struct s_140001830_35 *)(local_690)), 0x447a0000, ((uint64_t)(&local_6b8)), ((uint64_t)(local_838)), ((uint64_t)(local_928)), 0, *(uint64_u *)&local_970[16], 0, 0);
            sub_145302dc0(local_5c8, v28);
            sub_145302dc0(local_5c0, v30);
            v33 = (struct s_1438289a0_81 *)sub_1450f21c0(v32->f0x9c_32);
            if (v33 == NULL) {
                v9 = *(uint64_u *)&local_928[24];
                v1 = *(uint64_u *)&local_970[40];
                v34 = 0;
                v4 = ((struct s_1438289a0_33 *)(*(ptr_u *)&local_970[32]));
            } else {
                v35 = sub_142d7b1d0(v33, *(uint64_u *)&local_970[16]);
                v1 = *(uint64_u *)&local_970[40];
                if ((uint8_t)v35 == 0) {
                    v9 = *(uint64_u *)&local_928[24];
                    v34 = 0;
                    v4 = ((struct s_1438289a0_33 *)(*(ptr_u *)&local_970[32]));
                } else {
                    v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v1 << 4);
                    if (*(uint16_u *)(v36 + 8) != (uint16_t)(a4 >> 16)) {
                        v37 = 0;
                    } else {
                        v38 = ((struct s_1438289a0_82 *)(*(ptr_u *)v36));
                        if (v38 == NULL) {
                            v37 = 0;
                        } else {
                            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v38->f0x8_64 + 32)));
                            if (v28 != NULL) {
                                if (*(uint16_u *)&local_928[48] == 0xfffe) {
                                    v39 = *(uint64_u *)&local_928[24];
                                    VCALL(v28, 9)(v28, v39 != 0xffff ? v39 : 0,   &v37);
                                } else if (v28->f0x10_8 != 6) {
                                    v40 = *(uint64_u *)&local_928[24];
                                    VCALL(v28, 9)(v28, v40 != 0xffff ? v40 : 0,   &v37);
                                } else {
                                    v41 = (uint16_t)sub_1403dc2f0(v38, *(uint64_u *)&local_928[48]);
                                    if (v41 == 0xffff) {
                                        v37 = 0;
                                    } else if (v41 >= v28->f0x9a_16) {
                                        v37 = 0;
                                    } else {
                                        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v28->f0x70_64 + ((uint64_t)v41 << 3))));
                                        if (v28 == NULL) {
                                            v37 = 0;
                                        } else {
                                            v42 = *(uint64_u *)&local_928[24];
                                            VCALL(v28, 9)(v28, v42 != 0xffff ? v42 : 0,   &v37);
                                        }
                                    }
                                }
                            } else {
                                v37 = 0;
                            }
                        }
                    }
                    v43 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v4 = ((struct s_1438289a0_33 *)(*(ptr_u *)&local_970[32]));
                    if (((uint8_t (*)(FD_ANYARGS))v43->vt->vf13)(v43, v37, 0x9f385242)   == 0) {
                        v44 = *(uint64_u *)&g_146df5b88;
                        v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                        *(uint64_u *)&g_146df5b88 = v45;
                        v46 = 0.2f >= (float)(int32_t)((uint32_t)v45 & 0x7fff) * 3.051851e-5f;
                    } else {
                        v46 = 0;
                    }
                    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_8b8)));
                    v47 = sub_145ecb060(1);
                    sub_1433a8d00(((struct s_14031ff90_0 *)(local_8b8)), *(uint64_u *)&local_970[16], (uint8_t)v47, v46);
                    v48 = *(uint32_u *)&g_14abbef40;
                    v9 = *(uint64_u *)&local_928[24];
                    *(uint64_u *)&local_5c0[272] = *(uint64_u *)&local_8b8[96];
                    v33->f0xa60_32 = v48;
                    v34 = 4096;
                }
            }
            sub_141ac9120(((struct s_140a5bdf0_0 *)(local_608)), v34, 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_608)));
            v13 = v2;
            a1 = ((struct s_140060340_1 *)(*(ptr_u *)&local_970[24]));
        } else if (v12 != 4) {
            v13 = v2;
        } else {
            v49 = (struct s_1438289a0_38 *)sub_14504f500(v7->f0x9c_32);
            if (v49 == NULL) {
                v13 = v2;
            } else {
                if (((uint64_t)(sub_1407b2900(v49->f0x2c_32))) != (uint64_t)a2) {
                    *(ptr_u *)local_678 = (void *)&g_146661e20;
                    *(uint32_u *)&local_678[16] = 0x1ffff;
                    *(uint64_u *)&local_678[24] = 0;
                    *(uint64_u *)&local_678[32] = 0xffffffff00000000;
                    *(uint64_u *)&local_678[40] = 0xffffffff00000000;
                    *(uint32_u *)&local_678[108] = 0;
                    *(v256_u *)&local_678[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_678[74] = v256(0, 0, 0, 0);
                    sub_143b02c10(v49, ((struct class_146661e20 *)(local_678)), 0, 0);
                    return;
                }
                v13 = v2;
            }
        }
    } else {
        *(uint64_u *)&local_970[48] = 0;
        v13 = v2;
    }
    v50 = (struct s_1438289a0_35 *)sub_1450569d0(a1->f0x38_32, a2);
    v51 = *(uint16_u *)(*(uint64_u *)&local_970[24] + 176);
    if (__builtin_expect(!!(v51 == -1), 1)) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        return;
    }
    *(uint32_u *)&local_970[12] = v13;
    v52 = (struct s_1438289a0_37 *)v50->f0x1a8_64;
    v53 = (struct s_1454e3ba0_0 *)v50->f0x170_64;
    *(uint64_u *)&local_928[24] = v9;
    *(ptr_u *)&local_970[32] = v4;
    *(uint64_u *)&local_970[40] = v1;
    v54 = (void *)v52->f0x20_64;
    v55 = (uint32_t)sub_1454e3ba0(v53, (uint16_t)v51) << 2;
    v56 = ((char *)(v54)) + (int64_t)v51 * 112;
    v57 = *(uint16_u *)(((char *)(v56)) + ((int64_t)*(int32_u *)(g_1466c7130 + v55) << 1) + 26);
    v58 = *(uint16_u *)(((char *)(v56)) + ((int64_t)*(int32_u *)(g_146161460 + v55) << 1) + 26);
    if (v57 >= v58) {
        v59 = v57;
    } else {
        v59 = v57;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v50, 129))(v50, (uint32_t)v59)   != 0xffff) break;
            v60 = (uint32_t)v59 + 1;
            if (v58 == (uint16_t)v60) {
                v61 = 0.0f;
                goto L_b23;
            }
            v59 = v60;
        }
    }
    if ((uint16_t)v59 >= v58) {
        v61 = 0.0f;
    } else {
        v61 = 0.0f;
        for (;;) {
            v61 = v61 + *(float_u *)(v52->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v59 * 5) << 4) + 44);
            do {
                v62 = v59 + 1;
                if ((uint16_t)v62 >= v58) goto L_b23;
                v63 = VCALL(v50, 129)(v50, v62);
                v59 = (uint32_t)v59 + 1;
            } while ((uint16_t)v63 == 0xffff);
        }
    }
L_b23:
    v64 = sub_14010a630(((struct class_146208640 *)(v50)), *(uint32_u *)(((char *)(v56)) + 8));
    VCALL(a2, 29)(a2, (uint32_t)v64, local_608);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v66 = v65->f0x138b_8;
    v67 = (struct s_1438289a0_41 *)sub_144db7a10(a2->f0x9c_32);
    v68 = *(uint32_u *)&local_970[12];
    v69 = *(uint64_u *)&local_970[40];
    v70 = ((struct s_1438289a0_42 *)(*(ptr_u *)&local_970[32]));
    *(uint32_u *)&local_928[60] = 0;
    *(ptr_u *)&local_928[40] = v67;
    *(ptr_u *)&local_928[96] = v65;
    if (v67 == NULL) {
        v71 = 0;
    } else if (v66 == 0) {
        v71 = 0;
    } else {
        v72 = v67->f0x214_16;
        v73 = ((uint64_t)v65 & 0xffffffffffffff00) | 1;
        v74 = (uint64_t)v72 & 0xff;
        if (__builtin_expect(!!(v74 != 255), 0)) {
            v75 = (uint64_t)((uint32_t)v74 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v75 + 5008) >> ((uint64_t)v72 & 0x3f)) & 1) {
                *(uint32_u *)&local_928[60] = 0;
                v71 = 0;
                goto L_b82;
            }
            v76 = (uint64_t)1 << ((uint8_t)v72 & 0x3f);
            v77 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v78 = *(uint64_u *)(((char *)((void *)v77)) + v75 + 5016);
            if ((v78 & v76) != 0) {
                *(uint64_u *)(((char *)((void *)v77)) + 5016 + v75) = ~v76 & v78;
                v79 = (uint8_t)v67->f0x214_16;
                v80 = v79 * 24;
                v81 = v80 + (uint64_t)g_14a9b3708;
                v82 = atomic_add32(v81, 0xffffffff);
                v83 = v82 - 1;
                if (__builtin_expect(!!((uint8_t)v83 == 0), 1)) {
                    if ((v83 & 0xff0000) == 0) {
                        if ((v83 & 0xff00) != 0) {
                            v84 = *(uint32_u *)v81;
                            for (;;) {
                                v85 = atomic_cas32(v81, v84, v84 & 0xffff00ff);
                                v86 = v84 == v85;
                                v87 = v86 ? (uint64_t)v84 : (uint64_t)v85;
                                if (v84 != v85) {
                                    v84 = v87;
                                } else {
                                    break;
                                }
                            }
                            v88 = (v87 >> 8) & 0xff;
                            if (v88 != 0) {
                                v89 = ((char *)((void *)g_14a9b3710)) + v80;
                                v90 = *(uint64_u *)v89;
                                v91 = (uint64_t)v88 << 32;
                                *(uint64_u *)local_8b8 = v90;
                                for (;;) {
                                    if (v90 < 0) {
                                        if ((uint8_t)sub_1400062d0(v89, v88, local_8b8) != 0) break;
                                        v90 = *(uint64_u *)local_8b8;
                                    } else {
                                        v92 = atomic_cas64((uint64_t)v89, (uint64_t)v90, v90 + v91);
                                        v93 = v90 == v92;
                                        v90 = v93 ? v90 : v92;
                                        if (*(uint64_u *)local_8b8 == (uint64_t)v90) break;
                                        *(uint64_u *)local_8b8 = v90;
                                    }
                                }
                            }
                        }
                    } else {
                        v94 = ((char *)((void *)g_14a9b3718)) + v80;
                        v95 = v83;
                        for (;;) {
                            if (((uint32_t)v95 & 0xff0000) == 0) break;
                            v96 = atomic_cas32(v81, (uint32_t)v95, (uint32_t)(v95 - 0x10000));
                            v97 = (uint32_t)v95 == v96;
                            v98 = v97 ? (uint64_t)(uint32_t)v95 : (uint64_t)v96;
                            v99 = (uint32_t)v95 != v96;
                            if (__builtin_expect(!!(v99), 1)) {
                                v95 = v98;
                            } else {
                                v100 = *(uint64_u *)v94;
                                for (;;) {
                                    *(uint64_u *)local_8b8 = v100;
                                    for (;;) {
                                        if (v100 > -1) {
                                            v101 = atomic_cas64((uint64_t)v94, (uint64_t)v100, (uint64_t)(v100 + 4294967296));
                                            v102 = v100 == v101;
                                            v100 = v102 ? v100 : v101;
                                            if (*(uint64_u *)local_8b8 == (uint64_t)v100) goto break_b234;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v94, 1, local_8b8) != 0) goto break_b234;
                                        v100 = *(uint64_u *)local_8b8;
                                    }
                                }
                            }
                        break_b234:
                            if (!v99) break;
                        }
                    }
                }
                v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
                v103 = v67->f0x215_8;
                v104 = v67->f0x214_8;
                v105 = (uint64_t)v103 - 1;
                v106 = ((uint32_t)v103 << 8) | v104;
                v107 = atomic_cas16((uint64_t)&v67->f0x214_8, (uint16_t)v106, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v105 == 0) | v104) | ((uint32_t)(uint8_t)v105 << 8)));
                v108 = (uint16_t)v106 == v107;
                v109 = v108 ? (uint64_t)v106 : ((uint64_t)v106 & 0xffffffffffff0000) | v107;
                if (v108) {
                    v110 = v105;
                } else {
                    for (;;) {
                        v111 = (uint8_t)(v109 >> 8) - 1;
                        v112 = atomic_cas16((uint64_t)&v67->f0x214_8, (uint16_t)v109, (uint16_t)(((uint8_t)(v109 >> 8) == 1 ? 255 : (uint32_t)v109 & 0xff) | ((uint32_t)v111 << 8)));
                        v113 = (uint16_t)v109 == v112;
                        if ((uint16_t)v109 != v112) {
                            v109 = v113 ? v109 : (v109 & 0xffffffffffff0000) | v112;
                        } else {
                            v110 = v111;
                            break;
                        }
                    }
                }
                if (v110 == 0) {
                    v114 = v79 << 32;
                    v115 = *(uint16_u *)&g_14a9b3dac;
                    v116 = *(uint16_u *)&g_14a9b3dae;
                    v117 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v118 = v115;
                        *(uint16_u *)(g_14a9b3d20 + (v79 << 1)) = v115;
                        v119 = (uint32_t)v117;
                        v120 = (v118 << 32) | ((uint64_t)v116 << 48) | v119;
                        v121 = atomic_cas64((uint64_t)&g_14a9b3da8, v120, (v118 << 48) | v114 | v119);
                        v122 = v120 == v121;
                        v117 = v122 ? v120 : v121;
                        v115 = v117 >> 32;
                        v116 = v117 >> 48;
                    } while (v120 != v121);
                }
                v73 = 0;
            }
        }
        v123 = v67->f0x215_8;
        v124 = v67->f0x214_8;
        v125 = ((uint32_t)v123 << 8) | v124;
        v126 = atomic_cas16((uint64_t)&v67->f0x214_8, (uint16_t)v125, (uint16_t)(((uint32_t)(uint8_t)(v123 + 1) << 8) | v124));
        v127 = (uint16_t)v125 == v126;
        if (v127) {
            v128 = v123;
            v129 = v124;
        } else {
            v130 = v127 ? (uint64_t)v125 : ((uint64_t)v125 & 0xffffffffffff0000) | v126;
            for (;;) {
                v131 = atomic_cas16((uint64_t)&v67->f0x214_8, (uint16_t)v130, (uint16_t)((uint32_t)v130 + 256));
                v132 = (uint16_t)v130 == v131;
                if (__builtin_expect(!!((uint16_t)v130 != v131), 0)) {
                    v130 = v132 ? v130 : (v130 & 0xffffffffffff0000) | v131;
                } else {
                    break;
                }
            }
            v128 = (uint32_t)v130 >> 8;
            v129 = v130;
        }
        *(uint32_u *)&local_928[60] = v73;
        if (v128 == 0) {
            for (;;) {
            continue_1438290ee:
                v133 = *(uint64_u *)&g_14a9b3da8;
                v134 = v133 >> 32;
                if ((uint16_t)(v133 >> 32) == 64) continue;
                v135 = v133 >> 48;
                v136 = (uint32_t)(v133 + 1) | ((v135 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v135 << 1)) << 48));
                v137 = atomic_cas64((uint64_t)&g_14a9b3da8, v133, v136);
                v138 = v133 == v137;
                if (!v138) {
                    v139 = v138 ? v133 : v137;
                    for (;;) {
                        v134 = v139 >> 32;
                        if ((uint16_t)(v139 >> 32) == 64) goto continue_1438290ee;
                        v140 = v139 >> 48;
                        v141 = (uint32_t)(v139 + 1) | ((v140 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v140 << 1)) << 48));
                        v142 = atomic_cas64((uint64_t)&g_14a9b3da8, v139, v141);
                        v143 = v139 == v142;
                        if (v139 != v142) {
                            v139 = v143 ? v139 : v142;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v134 <= 63) break;
            }
            v144 = (uint8_t)v134;
            v145 = v144 | 0x100;
            v146 = (uint32_t)v129 | 0x100;
            for (;;) {
                v147 = atomic_cas16((uint64_t)&v67->f0x214_8, (uint16_t)v146, v145);
                v148 = (uint16_t)v146 == v147;
                v146 = v148 ? v146 : (v146 & 0xffffffffffff0000) | v147;
                if (v148) break;
                v145 = ((uint32_t)v146 & 0xffffff00) | v144;
            }
            v129 = v134;
        } else {
            for (; v129 == 255; v129 = v67->f0x214_16) {
            }
        }
        v149 = (uint64_t)v129 * 24;
        v150 = v149 + (uint64_t)g_14a9b3708;
        v151 = ((char *)((void *)g_14a9b3718)) + v149;
        v152 = *(uint32_u *)v150;
        for (;;) {
        continue_b66:
            if ((v152 & 0x10000ff) == 0) {
                v153 = atomic_cas32(v150, v152, v152 | 0x1000000);
                v154 = v152 == v153;
                if (v152 == v153) break;
                v152 = v154 ? (uint64_t)v152 : (uint64_t)v153;
            } else {
                v155 = v152;
                v156 = atomic_cas32(v150, v152, v152 + 0x10000);
                v157 = v152 == v156;
                if (v152 != v156) {
                    v152 = v157 ? v155 : (uint64_t)v156;
                    continue;
                }
                v158 = ((uint32_t)*(uint64_u *)v151 >> 7) & 0xffffff;
                v159 = *(uint64_u *)v151;
                v160 = v158;
                while (v160 != 0) {
                    if (__builtin_expect(!!(v159 < 4294967296), 0)) {
                        pause();
                        v159 = *(uint64_u *)v151;
                    } else {
                        v161 = atomic_cas64((uint64_t)v151, (uint64_t)v159, (uint64_t)(v159 + -4294967296));
                        v162 = v159 == v161;
                        v163 = v162 ? v159 : v161;
                        if (v159 == v163) {
                            v152 = v155;
                            goto continue_b66;
                        }
                        v159 = v163;
                    }
                    v160 = v160 - 1;
                }
                v164 = *(uint64_u *)v151;
                do {
                    *(uint64_u *)local_8b8 = v164;
                    for (; v164 <= 4294967295; v164 = *(uint64_u *)local_8b8) {
                        if ((uint8_t)sub_140006180(v151, 1, local_8b8) != 0) {
                            v152 = v155;
                            goto continue_b66;
                        }
                    }
                    v165 = atomic_cas64((uint64_t)v151, (uint64_t)v164, (uint64_t)(v164 + -4294967296));
                    v166 = v164 == v165;
                    v164 = v166 ? v164 : v165;
                } while (*(uint64_u *)local_8b8 != (uint64_t)v164);
                v152 = v155;
            }
        }
        v8 = (void *)a6;
        v68 = *(uint32_u *)&local_970[12];
        v69 = *(uint64_u *)&local_970[40];
        v70 = ((struct s_1438289a0_42 *)(*(ptr_u *)&local_970[32]));
        v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
        v167 = (uint64_t)1 << (v129 & 0x3f);
        v168 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v129 >> 6 << 3);
        v169 = (void *)(v168 + 5016);
        *(uint64_u *)v169 = *(uint64_u *)v169 | v167;
        v170 = (void *)(v168 + 5008);
        *(uint64_u *)v170 = *(uint64_u *)v170 | v167;
        v71 = (v167 & 0xffffffffffffff00) | 1;
    }
L_b82:
    v171 = *(uint128_t *)&local_608[48];
    v172 = (void *)a7;
    *(uint32_u *)&local_928[92] = v71;
    local_6c8 = v171;
    sub_1400e2180(v67->f0x8_64, local_8b8, &local_6c8);
    v173 = *(uint128_t *)local_8b8;
    if (*(uint8_t *)&local_928[32] == 0) {
        v174 = (struct s_1438289a0_50 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)&local_970[48] + 156));
        if (v174 != NULL) {
            local_6e8 = *(uint128_t *)v172;
            sub_1400e2180(v174->f0x8_64, &local_6d8, &local_6e8);
            v173 = v_fsub32x4(v173, local_6d8);
        }
    }
    local_768 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_768, &local_6f8);
    v175 = v_fsub32x4(*(uint128_t *)v8, local_6f8);
    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    v178 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_6f8));
    v179 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
    if (v179 > v178 * v178) {
        v180 = VCALL(a2, 66)(a2);
        v181 = as_f32(rsqrtss(as_u32(v179)));
        v182 = (uint128_t)as_u32(as_f32((uint32_t)v180) / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v179), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v181 * v181 * v179, -0.5f, 0.5f), v181, v181) * v179), 0, 32))));
        v175 = v_fmul32x4(v175, v_shuffle32x4(v182, v182, 0, 0, 0, 0));
    }
    *(uint128_t *)local_838 = 0;
    *(uint128_t *)local_848 = 0;
    v183 = (struct s_1438289a0_51 *)v70->f0x8_64;
    v184 = v70->f0x155_8;
    v185 = v183->f0x0_64;
    *(uint64_u *)&local_928[72] = *(uint64_u *)&local_928[96] + 5003;
    *(uint32_u *)&local_928[96] = v184;
    v186 = VTCALL(v185, 6)(v183, v184);
    v187 = v70->f0xf8_64;
    if (*(uint8_t *)&local_928[32] == 0) {
        *(ptr_u *)&local_928[64] = a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v188 = *(uint8_t *)*(uint64_u *)&local_928[72];
        v185 = (v185 & 0xffffffffffffff00) | v188;
        v189 = (struct s_1438289a0_54 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&local_970[48] + 156));
        v190 = *(uint64_u *)&local_970[56];
        v191 = (v189 != NULL) & v188;
        if (v191 == 1) {
            v192 = v189->f0x214_16;
            v193 = (uint64_t)v192 & 0xff;
            if (v193 != 255) {
                v194 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                if ((*(uint64_u *)(((char *)((void *)v194)) + ((uint64_t)((uint32_t)v193 >> 6) << 3) + 5016) >> ((uint64_t)v192 & 0x3f)) & 1) {
                    v195 = 1;
                    goto L_b139;
                }
            }
            v196 = ((uint32_t)v192 & 0xffffff00) + v193 + 256;
            v197 = v192;
            v198 = v192;
            for (;;) {
                v199 = atomic_cas16((uint64_t)&v189->f0x214_8, (uint16_t)v197, v196);
                v200 = (uint16_t)v197 == v199;
                v197 = v200 ? v197 : (v197 & 0xffffffffffff0000) | v199;
                if (v200) break;
                v196 = (uint32_t)v197 + 256;
                v198 = v197;
            }
            *(uint64_u *)&local_928[80] = v187;
            if ((uint16_t)v198 > 255) {
                if ((uint8_t)v198 != 255) {
                    v201 = v198;
                } else {
                    do {
                        v202 = v189->f0x214_16;
                    } while ((uint8_t)v202 == 255);
                    v201 = v202;
                }
            } else {
                for (;;) {
                continue_143829566:
                    v203 = *(uint64_u *)&g_14a9b3da8;
                    v201 = v203 >> 32;
                    if ((uint16_t)(v203 >> 32) == 64) continue;
                    v204 = v203 >> 48;
                    v205 = (uint32_t)(v203 + 1) | ((v204 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v204 << 1)) << 48));
                    v206 = atomic_cas64((uint64_t)&g_14a9b3da8, v203, v205);
                    v207 = v203 == v206;
                    if (__builtin_expect(!!(!v207), 0)) {
                        v208 = v207 ? v203 : v206;
                        for (;;) {
                            v201 = v208 >> 32;
                            if ((uint16_t)(v208 >> 32) == 64) goto continue_143829566;
                            v209 = v208 >> 48;
                            v210 = (uint32_t)(v208 + 1) | ((v209 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v209 << 1)) << 48));
                            v211 = atomic_cas64((uint64_t)&g_14a9b3da8, v208, v210);
                            v212 = v208 == v211;
                            if (v208 != v211) {
                                v208 = v212 ? v208 : v211;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v201 <= 63) break;
                }
                v213 = v201;
                v214 = v198 | 0x100;
                v215 = atomic_cas16((uint64_t)&v189->f0x214_8, (uint16_t)v214, (uint16_t)(v213 | 0x100));
                v216 = (uint16_t)v214 == v215;
                if (!v216) {
                    v217 = v216 ? (uint64_t)v214 : ((uint64_t)v214 & 0xffffffffffff0000) | v215;
                    for (;;) {
                        v218 = atomic_cas16((uint64_t)&v189->f0x214_8, (uint16_t)v217, (uint16_t)(((uint32_t)v217 & 0xffffff00) | v213));
                        v219 = (uint16_t)v217 == v218;
                        if ((uint16_t)v217 != v218) {
                            v217 = v219 ? v217 : (v217 & 0xffffffffffff0000) | v218;
                        } else {
                            break;
                        }
                    }
                }
            }
            v220 = (uint64_t)v201 * 24;
            v221 = v220 + (uint64_t)g_14a9b3708;
            v222 = ((char *)((void *)g_14a9b3710)) + v220;
            v223 = *(uint32_u *)v221;
            for (;;) {
            continue_b120:
                v185 = v223;
                if (__builtin_expect(!!((v223 & 0x1ff0000) == 0), 1)) {
                    v224 = atomic_cas32(v221, v223, v223 + 1);
                    v225 = v223 == v224;
                    if (v223 == v224) break;
                    v223 = v225 ? v185 : (uint64_t)v224;
                } else {
                    v226 = atomic_cas32(v221, v223, v223 + 256);
                    v227 = v223 == v226;
                    if (__builtin_expect(!!(v223 != v226), 1)) {
                        v223 = v227 ? v185 : (uint64_t)v226;
                        continue;
                    }
                    v228 = ((uint32_t)*(uint64_u *)v222 >> 7) & 0xffffff;
                    v229 = *(uint64_u *)v222;
                    v230 = v228;
                    while (v230 != 0) {
                        if (v229 < 4294967296) {
                            pause();
                            v229 = *(uint64_u *)v222;
                        } else {
                            v231 = atomic_cas64((uint64_t)v222, (uint64_t)v229, (uint64_t)(v229 + -4294967296));
                            v232 = v229 == v231;
                            v233 = v232 ? v229 : v231;
                            if (v229 == v233) {
                                v223 = v185;
                                goto continue_b120;
                            }
                            v229 = v233;
                        }
                        v230 = v230 - 1;
                    }
                    v234 = *(uint64_u *)v222;
                    do {
                        *(uint64_u *)local_928 = v234;
                        for (; v234 <= 4294967295; v234 = *(uint64_u *)local_928) {
                            v235 = sub_140006180(v222, 1, local_928);
                            v190 = *(uint64_u *)&local_970[56];
                            if ((uint8_t)v235 != 0) {
                                v223 = v185;
                                goto continue_b120;
                            }
                        }
                        v236 = atomic_cas64((uint64_t)v222, (uint64_t)v234, (uint64_t)(v234 + -4294967296));
                        v237 = v234 == v236;
                        v234 = v237 ? v234 : v236;
                    } while (*(uint64_u *)local_928 != (uint64_t)v234);
                    v223 = v185;
                }
            }
            v68 = *(uint32_u *)&local_970[12];
            v69 = *(uint64_u *)&local_970[40];
            v70 = ((struct s_1438289a0_42 *)(*(ptr_u *)&local_970[32]));
            v187 = *(uint64_u *)&local_928[80];
            v238 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v201 >> 6) << 3) + 5016;
            *(uint64_u *)v238 = *(uint64_u *)v238 | ((uint64_t)1 << (v201 & 0x3f));
        }
        if (v189 == NULL) {
            *(uint32_u *)&local_970[68] = 0;
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[64]));
            v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
            v8 = (void *)a6;
            goto L_b151;
        }
        v195 = v191 ^ 1;
    L_b139:
        v239 = (struct s_1438289a0_55 *)v189->f0x928_64;
        if (v239 == NULL) {
            *(uint32_u *)&local_970[68] = 0;
        } else {
            *(uint32_u *)&local_970[68] = ((uint64_t)v239 & 0xffffffffffffff00) | (uint8_t)(v239->f0xc_8 == 2);
        }
        if (v195 != 0) {
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[64]));
            v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
            v8 = (void *)a6;
        } else {
            *(uint64_u *)&local_928[80] = v187;
            v240 = v189->f0x214_16;
            v241 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v240 >> 6) << 3) + 5016;
            *(uint64_u *)v241 = *(uint64_u *)v241 & rol64(0xfffffffffffffffe, v240 & 0x3f);
            v242 = (uint8_t)v189->f0x214_16;
            v243 = v242 * 24;
            v244 = v243 + (uint64_t)g_14a9b3708;
            v245 = atomic_add32(v244, 0xffffffff);
            v246 = v245 - 1;
            if ((uint8_t)v246 == 0) {
                if ((v246 & 0xff0000) == 0) {
                    if (__builtin_expect(!!((v246 & 0xff00) != 0), 1)) {
                        v247 = *(uint32_u *)v244;
                        for (;;) {
                            v248 = atomic_cas32(v244, v247, v247 & 0xffff00ff);
                            v249 = v247 == v248;
                            v250 = v249 ? (uint64_t)v247 : (uint64_t)v248;
                            if (v247 != v248) {
                                v247 = v250;
                            } else {
                                break;
                            }
                        }
                        v251 = (v250 >> 8) & 0xff;
                        if (v251 != 0) {
                            v252 = ((char *)((void *)g_14a9b3710)) + v243;
                            v253 = *(uint64_u *)v252;
                            v254 = (uint64_t)v251 << 32;
                            *(uint64_u *)local_928 = v253;
                            for (;;) {
                                if (v253 < 0) {
                                    v255 = sub_1400062d0(v252, v251, local_928);
                                    v190 = *(uint64_u *)&local_970[56];
                                    if ((uint8_t)v255 != 0) {
                                        v185 = (uint64_t)local_928;
                                        break;
                                    }
                                    v253 = *(uint64_u *)local_928;
                                } else {
                                    v256 = atomic_cas64((uint64_t)v252, (uint64_t)v253, v253 + v254);
                                    v257 = v253 == v256;
                                    v253 = v257 ? v253 : v256;
                                    if (*(uint64_u *)local_928 == (uint64_t)v253) {
                                        v185 = (uint64_t)local_928;
                                        break;
                                    }
                                    *(uint64_u *)local_928 = v253;
                                }
                            }
                        }
                    }
                } else {
                    v185 = v243 + (uint64_t)g_14a9b3718;
                    v258 = v246;
                    for (;;) {
                        if (((uint32_t)v258 & 0xff0000) == 0) break;
                        v259 = atomic_cas32(v244, (uint32_t)v258, (uint32_t)(v258 - 0x10000));
                        v260 = (uint32_t)v258 == v259;
                        v261 = v260 ? (uint64_t)(uint32_t)v258 : (uint64_t)v259;
                        v262 = (uint32_t)v258 != v259;
                        if (v262) {
                            v258 = v261;
                        } else {
                            v263 = *(uint64_u *)v185;
                            for (;;) {
                                *(uint64_u *)local_928 = v263;
                                for (;;) {
                                    if (v263 > -1) {
                                        v264 = atomic_cas64(v185, (uint64_t)v263, (uint64_t)(v263 + 4294967296));
                                        v265 = v263 == v264;
                                        v263 = v265 ? v263 : v264;
                                        if (*(uint64_u *)local_928 == (uint64_t)v263) goto break_b205;
                                        break;
                                    }
                                    v266 = sub_1400062d0(((void *)(v185)), 1, local_928);
                                    v190 = *(uint64_u *)&local_970[56];
                                    if ((uint8_t)v266 != 0) goto break_b205;
                                    v263 = *(uint64_u *)local_928;
                                }
                            }
                        }
                    break_b205:
                        if (!v262) break;
                    }
                }
            }
            v267 = v189->f0x215_8;
            v268 = v189->f0x214_8;
            v269 = (uint64_t)v267 - 1;
            v270 = ((uint32_t)v267 << 8) | v268;
            v271 = atomic_cas16((uint64_t)&v189->f0x214_8, (uint16_t)v270, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v269 == 0) | v268) | ((uint32_t)(uint8_t)v269 << 8)));
            v272 = (uint16_t)v270 == v271;
            v273 = v272 ? (uint64_t)v270 : ((uint64_t)v270 & 0xffffffffffff0000) | v271;
            if (v272) {
                v274 = v269;
            } else {
                for (;;) {
                    v275 = (uint8_t)(v273 >> 8) - 1;
                    v276 = atomic_cas16((uint64_t)&v189->f0x214_8, (uint16_t)v273, (uint16_t)(((uint8_t)(v273 >> 8) == 1 ? 255 : (uint32_t)v273 & 0xff) | ((uint32_t)v275 << 8)));
                    v277 = (uint16_t)v273 == v276;
                    if ((uint16_t)v273 != v276) {
                        v273 = v277 ? v273 : (v273 & 0xffffffffffff0000) | v276;
                    } else {
                        v274 = v275;
                        break;
                    }
                }
            }
            v68 = *(uint32_u *)&local_970[12];
            v69 = *(uint64_u *)&local_970[40];
            v70 = ((struct s_1438289a0_42 *)(*(ptr_u *)&local_970[32]));
            v187 = *(uint64_u *)&local_928[80];
            if (v274 == 0) {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[64]));
                v278 = v242 << 32;
                v279 = *(uint16_u *)&g_14a9b3dac;
                v280 = *(uint16_u *)&g_14a9b3dae;
                v281 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v282 = v279;
                    *(uint16_u *)(g_14a9b3d20 + (v242 << 1)) = v279;
                    v283 = (uint32_t)v281;
                    v284 = (v282 << 32) | ((uint64_t)v280 << 48) | v283;
                    v285 = atomic_cas64((uint64_t)&g_14a9b3da8, v284, (v282 << 48) | v278 | v283);
                    v286 = v284 == v285;
                    v281 = v286 ? v284 : v285;
                    v279 = v281 >> 32;
                    v280 = v281 >> 48;
                } while (v284 != v285);
                v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
                v8 = (void *)a6;
            } else {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[64]));
                v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
                v8 = (void *)a6;
            }
        }
    } else {
        v190 = *(uint64_u *)&local_970[56];
        *(uint32_u *)&local_970[68] = 0;
    }
L_b151:
    v287 = v61 + as_f32((uint32_t)v186);
    v288 = *(uint32_u *)&local_928[96];
    if (v287 > 0.0f) {
        if (!(v288 > 15)) {
            v290 = 1;
            if (!(((uint32_t)0x80c0 >> (v288 & 0x1f)) & 1)) {
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v67->f0x8_64,   &v291);
                v290 = as_f32((uint32_t)v186) > as_f32((uint32_t)v291) + as_f32((uint32_t)v291);
                v190 = *(uint64_u *)&local_970[56];
            }
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v67->f0x8_64,   &v289);
            v290 = as_f32((uint32_t)v186) > as_f32((uint32_t)v289) + as_f32((uint32_t)v289);
            v190 = *(uint64_u *)&local_970[56];
        }
        if ((v187 >> 19) & 1 || v290 == 0 || a10 == 0) {
            v292 = *(uint8_t *)&local_970[68];
            *(uint64_u *)&local_928[96] = 0x8000000080000000;
            *(uint64_u *)&local_928[104] = 0x8000000080000000;
            v293 = v292 != 0;
            if (v293) {
                v294 = 0.05f;
            } else {
                v294 = 0.02f;
            }
            if (v293) {
                v295 = 0x3d4ccccd;
            } else {
                v295 = 0x3c23d70a;
            }
            if (__builtin_expect(!!((v187 >> 19) & 1), 0)) {
                v294 = 0.005f;
                v295 = 0x3ba3d70a;
            }
            if (a2->f0xfa_8 == 5) {
                if ((uint8_t)sub_1402cde80(a2->f0x9c_32) != 0) {
                    v294 = v294 * 0.2f;
                    v295 = as_u32(as_f32(v295) * 0.2f);
                }
            }
            v296 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a5, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            if (__builtin_expect(!!(((v290 ^ 1) | !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7))) > 0.7f)) != 0), 0)) {
                v298 = 0;
            } else if ((uint8_t)sub_144e24610(a2->f0x9c_32, 25) != 0) {
                v298 = 1;
            } else {
                v298 = (uint8_t)sub_1450568f0(((struct class_1465468b0 *)(*(uint64_u *)&local_970[24])), a2);
            }
            v299 = *(uint128_t *)&local_608[32];
            v300 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
            v301 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
            v302 = v_fmuladd32x4(v_fneg32x4(v301), v_shuffle32x4(v299, v299, 2, 0, 5, 7), v_fmul32x4(v300, v_shuffle32x4(v299, v299, 1, 2, 4, 7)));
            v303 = v_shuffle32x4(v_fmul32x4(v173, v302), 0, 0, 1, 2, 7);
            v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
            v305 = a11;
            v306 = v_shuffle32x4(v305, v305, 0, 0, 0, 0);
            v307 = rcpps(v306);
            v308 = (uint128_t)as_u32(v61 * (as_f32((uint32_t)v186) + as_f32((uint32_t)v186)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7))) + v5) / v287);
            v309 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v307, v306, u128(0xbf800000bf800000, 0xbf800000bf800000)), v307, v_fneg32x4(v307)), v302), v_shuffle32x4(v308, v308, 0, 0, 0, 0));
            *(uint128_t *)local_838 = v309;
            v310 = v_fmul32x4(v309, v_shuffle32x4((uint128_t)as_u32(v294), (uint128_t)as_u32(v294), 0, 0, 0, 0));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v67->f0x8_64,   &v311);
            v312 = v_shuffle32x4(v_fmul32x4(v310, v310), 0, 0, 1, 2, 7);
            v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
            v314 = f32_max_x86(1.0f, as_f32((uint32_t)v311)) * 10.0f;
            v315 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
            v316 = rsqrtps(v315);
            v317 = (uint128_t)as_u32(v314 * v314);
            v318 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v316, v316), v315), u128(0x3f0000003f000000, 0x3f0000003f000000)), v316, v316), v310);
            v319 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v315), v_fmul32x4(v318, v_shuffle32x4((uint128_t)as_u32(v314), (uint128_t)as_u32(v314), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v315, 0), v_fmul32x4(0, v318), v310));
            *(uint128_t *)local_848 = v319;
            if (v298 == 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_970[24] + 112) + 13) != 0) {
                local_778 = v319;
                sub_1402c9390(v67, &local_778);
            }
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v67->f0x8_64,   &v320);
            v321 = *(uint128_t *)&local_928[96];
            if ((v298 | (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_970[24] + 112) + 13) ^ 1)) == 0) {
                v322 = v295;
                v323 = f32_max_x86(1.0f, as_f32((uint32_t)v320)) * 10.0f;
                v324 = v_fmul32x4(v309, v_shuffle32x4(v322, v322, 0, 0, 0, 0));
                v325 = v_shuffle32x4(v_fmul32x4(v324, v324), 0, 0, 1, 2, 7);
                v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                v327 = (uint128_t)as_u32(v323 * v323);
                v328 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                v329 = rsqrtps(v328);
                v330 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v329, v329), v328), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329), v324);
                v331 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v327, v327, 0, 0, 0, 0), v328), v_fmul32x4(v330, v_shuffle32x4((uint128_t)as_u32(v323), (uint128_t)as_u32(v323), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v328, 0), v_fmul32x4(v330, 0), v324));
                local_788 = v_fmuladd32x4(v301 ^ v321, v_shuffle32x4(v331, v331, 2, 0, 5, 7), v_fmul32x4(v300, v_shuffle32x4(v331, v331, 1, 2, 4, 7)));
                sub_1402c95e0(v67, &local_788);
            }
            v332 = v_fmul32x4(v309, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        } else {
            v333 = (void *)a5;
            local_708 = *(uint128_t *)local_8b8;
            local_718 = *(uint128_t *)v8;
            v334 = ((struct s_14382cc20_0 *)(*(ptr_u *)&local_970[24]));
            local_728 = *(uint128_t *)v333;
            sub_14382cc20(v334, a2, v190, local_608, ((uint64_t)(&local_728)), ((uint64_t)(&local_718)), ((uint64_t)(&local_708)), v5, v61, ((uint64_t)(local_838)), ((uint64_t)(local_848)));
            v321 = u128(0x8000000080000000, 0x8000000080000000);
            v319 = *(uint128_t *)local_848;
            v332 = *(uint128_t *)local_838;
        }
        v335 = *(uint64_u *)&local_970[16];
        v336 = *(uint64_u *)&local_970[56];
        if (*(uint8_t *)&local_928[32] == 0) {
            if (((uint32_t)28 >> (*(uint32_u *)(*(uint64_u *)&local_970[48] + 48) & 0x1f)) & 1) {
                v337 = v69 << 4;
                v338 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v337;
                if (*(uint16_u *)(v338 + 8) == v68) {
                    v339 = ((struct s_1438289a0_61 *)(*(ptr_u *)v338));
                    if (v339 != NULL) {
                        v340 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v339->f0x8_64 + 32)));
                        if (v340 != NULL) {
                            v341 = *(uint64_u *)&local_928[48];
                            if ((((uint16_t)v341 == 0xfffe) | (v340->f0x10_8 != 6)) == 0) {
                                v342 = ((uint64_t)(sub_1403dc2f0(v339, v341)));
                                v336 = *(uint64_u *)&local_970[56];
                                v335 = *(uint64_u *)&local_970[16];
                                if ((uint16_t)v342 == 0xffff || (uint16_t)v342 >= v340->f0x9a_16) goto L_b643;
                                if (*(uint64_u *)(v340->f0x70_64 + ((uint64_t)(uint16_t)v342 << 3)) == 0) goto L_b643;
                                v339 = ((struct s_1438289a0_61 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v337)));
                            }
                            v343 = v321 ^ v319;
                            sub_144e43930(((struct s_14002cd70_0 *)(v339)), ((struct s_14016a100_0 *)(local_928)));
                            v344 = VCALL(v339, 7)(v339, *(uint64_u *)local_928, 1, 0, 0);
                            v345 = f32_min_x86(as_f32((uint32_t)v344), 200.0f) * 300.0f;
                            v346 = (uint32_t)v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(3.0f <= *(float_u *)(*(uint64_u *)&local_970[24] + 1164)), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v347 = v_fmul32x4(v_shuffle32x4(v346, v346, 0, 0, 0, 0), v343);
                            v348 = v_shuffle32x4(v_fmul32x4(v347, v347), 0, 0, 1, 2, 7);
                            v349 = v345 * v345;
                            v350 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
                            v351 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7)));
                            if (__builtin_expect(!!(!(v351 > v349)), 0)) {
                                v352 = insert128(v344, as_u32(v349), 0, 32);
                                v353 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            } else {
                                v354 = as_f32(rsqrtss(as_u32(v351)));
                                v352 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v354 * v354 * v351, -0.5f, 0.5f), v354, v354) * v351), 0, 32);
                                v355 = (uint128_t)as_u32(v345 / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v351), 0, 32) & v352)));
                                v353 = 0x800000;
                                v347 = v_fmul32x4(v347, v_shuffle32x4(v355, v355, 0, 0, 0, 0));
                            }
                            v356 = (void *)a7;
                            *(ptr_u *)&local_928[64] = a2;
                            v357 = *(uint128_t *)v356;
                            v358 = (struct s_1438289a0_51 *)v70->f0x8_64;
                            if (v358 == NULL) {
                                v359 = ((struct s_1438289a0_66 *)(*(ptr_u *)&local_970[48]));
                                v360 = VCALL(v359, 67)(v359, local_928, v352, v353);
                                v361 = *(uint128_t *)local_928;
                            } else {
                                v362 = *(uint128_t *)(((char *)((void *)v70)) + 128);
                                v363 = (struct s_1438289a0_65 *)v358->f0x20_64;
                                v359 = ((struct s_1438289a0_66 *)(*(ptr_u *)&local_970[48]));
                                v364 = v363->f0x40_32;
                                v365 = v363->f0x48_32;
                                v366 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v362, v362, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v367 = v363->f0x44_32;
                                v361 = v_fmuladd32x4(v_shuffle32x4(v365, v365, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v70)) + 112), v_fmuladd32x4(v_shuffle32x4(v367, v367, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v70)) + 96), v_fmuladd32x4(v_shuffle32x4(v364, v364, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v70)) + 80), v_fmuladd32x4(v_shuffle64x2(v366, v366, 1, 3), 0x4200000042000000, v362))));
                                *(uint128_t *)local_928 = v361;
                                v360 = *(uint32_u *)(*(uint64_u *)(v70->f0x8_64 + 32) + 20);
                            }
                            v368 = v_fsub32x4(v357, v361);
                            v369 = v359->f0x30_8;
                            v370 = v_shuffle32x4(v_fmul32x4(v368, v368), 0, 0, 1, 2, 7);
                            v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
                            v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v360) * as_f32((uint32_t)v360) >= as_f32((uint32_t)v372)) {
                                if (v369 != 3) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v373 = *(uint8_t *)*(uint64_u *)&local_928[72];
                                    v374 = (struct s_1438289a0_79 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)&local_970[48] + 156));
                                    v375 = *(uint64_u *)&local_970[16];
                                    if (v374 != NULL && v373 != 0) {
                                        v376 = v374->f0x214_16;
                                        v377 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
                                        v378 = (uint64_t)v376 & 0xff;
                                        if (v378 != 255) {
                                            v379 = (uint64_t)((uint32_t)v378 >> 6) << 3;
                                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v379 + 5008) >> ((uint64_t)v376 & 0x3f)) & 1) goto L_14382aa7d;
                                            v380 = (uint64_t)1 << ((uint8_t)v376 & 0x3f);
                                            v381 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                            v382 = *(uint64_u *)(((char *)((void *)v381)) + v379 + 5016);
                                            if ((v382 & v380) != 0) {
                                                *(uint64_u *)(((char *)((void *)v381)) + 5016 + v379) = ~v380 & v382;
                                                v383 = (uint8_t)v374->f0x214_16;
                                                v384 = v383 * 24;
                                                v385 = v384 + (uint64_t)g_14a9b3708;
                                                v386 = atomic_add32(v385, 0xffffffff);
                                                v387 = v386 - 1;
                                                if ((uint8_t)v387 == 0) {
                                                    if ((v387 & 0xff0000) == 0) {
                                                        if ((v387 & 0xff00) != 0) {
                                                            v388 = *(uint32_u *)v385;
                                                            for (;;) {
                                                                v389 = atomic_cas32(v385, v388, v388 & 0xffff00ff);
                                                                v390 = v388 == v389;
                                                                v391 = v390 ? (uint64_t)v388 : (uint64_t)v389;
                                                                if (v388 != v389) {
                                                                    v388 = v391;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            v392 = (v391 >> 8) & 0xff;
                                                            if (v392 != 0) {
                                                                v393 = ((char *)((void *)g_14a9b3710)) + v384;
                                                                v394 = *(uint64_u *)v393;
                                                                v395 = (uint64_t)v392 << 32;
                                                                *(uint64_u *)local_970 = v394;
                                                                for (;;) {
                                                                    if (v394 < 0) {
                                                                        if ((uint8_t)sub_1400062d0(v393, v392, local_970) != 0) break;
                                                                        v394 = *(uint64_u *)local_970;
                                                                    } else {
                                                                        v396 = atomic_cas64((uint64_t)v393, (uint64_t)v394, v394 + v395);
                                                                        v397 = v394 == v396;
                                                                        v394 = v397 ? v394 : v396;
                                                                        if (*(uint64_u *)local_970 == (uint64_t)v394) break;
                                                                        *(uint64_u *)local_970 = v394;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        v398 = ((char *)((void *)g_14a9b3718)) + v384;
                                                        v399 = v387;
                                                        for (;;) {
                                                            if (((uint32_t)v399 & 0xff0000) == 0) break;
                                                            v400 = atomic_cas32(v385, (uint32_t)v399, (uint32_t)(v399 - 0x10000));
                                                            v401 = (uint32_t)v399 == v400;
                                                            v402 = v401 ? (uint64_t)(uint32_t)v399 : (uint64_t)v400;
                                                            v403 = (uint32_t)v399 != v400;
                                                            if (v403) {
                                                                v399 = v402;
                                                            } else {
                                                                v404 = *(uint64_u *)v398;
                                                                for (;;) {
                                                                    *(uint64_u *)local_970 = v404;
                                                                    for (;;) {
                                                                        if (v404 > -1) {
                                                                            v405 = atomic_cas64((uint64_t)v398, (uint64_t)v404, (uint64_t)(v404 + 4294967296));
                                                                            v406 = v404 == v405;
                                                                            v404 = v406 ? v404 : v405;
                                                                            if (*(uint64_u *)local_970 == (uint64_t)v404) goto break_b584;
                                                                            break;
                                                                        }
                                                                        if ((uint8_t)sub_1400062d0(v398, 1, local_970) != 0) goto break_b584;
                                                                        v404 = *(uint64_u *)local_970;
                                                                    }
                                                                }
                                                            }
                                                        break_b584:
                                                            if (!v403) break;
                                                        }
                                                    }
                                                }
                                                v407 = v374->f0x215_8;
                                                v408 = v374->f0x214_8;
                                                v409 = (uint64_t)v407 - 1;
                                                v410 = ((uint32_t)v407 << 8) | v408;
                                                v411 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v410, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v409 == 0) | v408) | ((uint32_t)(uint8_t)v409 << 8)));
                                                v412 = (uint16_t)v410 == v411;
                                                v413 = v412 ? (uint64_t)v410 : ((uint64_t)v410 & 0xffffffffffff0000) | v411;
                                                if (v412) {
                                                    v414 = v409;
                                                } else {
                                                    for (;;) {
                                                        v415 = (uint8_t)(v413 >> 8) - 1;
                                                        v416 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v413, (uint16_t)(((uint8_t)(v413 >> 8) == 1 ? 255 : (uint32_t)v413 & 0xff) | ((uint32_t)v415 << 8)));
                                                        v417 = (uint16_t)v413 == v416;
                                                        if ((uint16_t)v413 != v416) {
                                                            v413 = v417 ? v413 : (v413 & 0xffffffffffff0000) | v416;
                                                        } else {
                                                            v414 = v415;
                                                            break;
                                                        }
                                                    }
                                                }
                                                if (v414 == 0) {
                                                    v418 = v383 << 32;
                                                    v419 = *(uint16_u *)&g_14a9b3dac;
                                                    v420 = *(uint16_u *)&g_14a9b3dae;
                                                    v421 = *(uint32_u *)&g_14a9b3da8;
                                                    do {
                                                        v422 = v419;
                                                        *(uint16_u *)(g_14a9b3d20 + (v383 << 1)) = v419;
                                                        v423 = (uint32_t)v421;
                                                        v424 = (v422 << 32) | ((uint64_t)v420 << 48) | v423;
                                                        v425 = atomic_cas64((uint64_t)&g_14a9b3da8, v424, (v422 << 48) | v418 | v423);
                                                        v426 = v424 == v425;
                                                        v421 = v426 ? v424 : v425;
                                                        v419 = v421 >> 32;
                                                        v420 = v421 >> 48;
                                                    } while (v424 != v425);
                                                }
                                                v377 = 0;
                                                v375 = *(uint64_u *)&local_970[16];
                                            }
                                        }
                                        v427 = v374->f0x215_8;
                                        v428 = v374->f0x214_8;
                                        v429 = ((uint32_t)v427 << 8) | v428;
                                        v430 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v429, (uint16_t)(((uint32_t)(uint8_t)(v427 + 1) << 8) | v428));
                                        v431 = (uint16_t)v429 == v430;
                                        if (v431) {
                                            v432 = v427;
                                            v433 = v428;
                                        } else {
                                            v434 = v431 ? (uint64_t)v429 : ((uint64_t)v429 & 0xffffffffffff0000) | v430;
                                            for (;;) {
                                                v435 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v434, (uint16_t)((uint32_t)v434 + 256));
                                                v436 = (uint16_t)v434 == v435;
                                                if ((uint16_t)v434 != v435) {
                                                    v434 = v436 ? v434 : (v434 & 0xffffffffffff0000) | v435;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v432 = (uint32_t)v434 >> 8;
                                            v433 = v434;
                                        }
                                        *(uint32_u *)&local_970[24] = v377;
                                        if (v432 != 0) {
                                            for (; v433 == 255; v433 = v374->f0x214_16) {
                                            }
                                        } else {
                                            for (;;) {
                                            continue_14382a734:
                                                v437 = *(uint64_u *)&g_14a9b3da8;
                                                v438 = v437 >> 32;
                                                if ((uint16_t)(v437 >> 32) == 64) continue;
                                                v439 = v437 >> 48;
                                                v440 = (uint32_t)(v437 + 1) | ((v439 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v439 << 1)) << 48));
                                                v441 = atomic_cas64((uint64_t)&g_14a9b3da8, v437, v440);
                                                v442 = v437 == v441;
                                                if (!v442) {
                                                    v443 = v442 ? v437 : v441;
                                                    for (;;) {
                                                        v438 = v443 >> 32;
                                                        if ((uint16_t)(v443 >> 32) == 64) goto continue_14382a734;
                                                        v444 = v443 >> 48;
                                                        v445 = (uint32_t)(v443 + 1) | ((v444 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v444 << 1)) << 48));
                                                        v446 = atomic_cas64((uint64_t)&g_14a9b3da8, v443, v445);
                                                        v447 = v443 == v446;
                                                        if (v443 != v446) {
                                                            v443 = v447 ? v443 : v446;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                if ((uint8_t)v438 <= 63) break;
                                            }
                                            v448 = (uint8_t)v438;
                                            v449 = v448 | 0x100;
                                            v450 = (uint32_t)v433 | 0x100;
                                            for (;;) {
                                                v451 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v450, v449);
                                                v452 = (uint16_t)v450 == v451;
                                                v450 = v452 ? v450 : (v450 & 0xffffffffffff0000) | v451;
                                                if (v452) break;
                                                v449 = ((uint32_t)v450 & 0xffffff00) | v448;
                                            }
                                            v433 = v438;
                                            v375 = *(uint64_u *)&local_970[16];
                                        }
                                        v453 = (uint64_t)v433 * 24;
                                        v454 = v453 + (uint64_t)g_14a9b3708;
                                        v455 = ((char *)((void *)g_14a9b3718)) + v453;
                                        v456 = *(uint32_u *)v454;
                                        for (;;) {
                                        continue_b327:
                                            if ((v456 & 0x10000ff) == 0) {
                                                v457 = atomic_cas32(v454, v456, v456 | 0x1000000);
                                                v458 = v456 == v457;
                                                if (v456 == v457) break;
                                                v456 = v458 ? (uint64_t)v456 : (uint64_t)v457;
                                            } else {
                                                v459 = v456;
                                                v460 = atomic_cas32(v454, v456, v456 + 0x10000);
                                                v461 = v456 == v460;
                                                if (v456 != v460) {
                                                    v456 = v461 ? v459 : (uint64_t)v460;
                                                    continue;
                                                }
                                                v462 = ((uint32_t)*(uint64_u *)v455 >> 7) & 0xffffff;
                                                v463 = *(uint64_u *)v455;
                                                v464 = v462;
                                                while (v464 != 0) {
                                                    if (v463 < 4294967296) {
                                                        pause();
                                                        v463 = *(uint64_u *)v455;
                                                    } else {
                                                        v465 = atomic_cas64((uint64_t)v455, (uint64_t)v463, (uint64_t)(v463 + -4294967296));
                                                        v466 = v463 == v465;
                                                        v467 = v466 ? v463 : v465;
                                                        if (v463 == v467) {
                                                            v456 = v459;
                                                            goto continue_b327;
                                                        }
                                                        v463 = v467;
                                                    }
                                                    v464 = v464 - 1;
                                                }
                                                v468 = *(uint64_u *)v455;
                                                do {
                                                    *(uint64_u *)local_970 = v468;
                                                    for (; v468 <= 4294967295; v468 = *(uint64_u *)local_970) {
                                                        v469 = sub_140006180(v455, 1, local_970);
                                                        v375 = *(uint64_u *)&local_970[16];
                                                        if ((uint8_t)v469 != 0) {
                                                            v456 = v459;
                                                            goto continue_b327;
                                                        }
                                                    }
                                                    v470 = atomic_cas64((uint64_t)v455, (uint64_t)v468, (uint64_t)(v468 + -4294967296));
                                                    v471 = v468 == v470;
                                                    v468 = v471 ? v468 : v470;
                                                } while (*(uint64_u *)local_970 != (uint64_t)v468);
                                                v456 = v459;
                                            }
                                        }
                                        v472 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        local_7c8 = v347;
                                        local_7d8 = v357;
                                        *(ptr_u *)&local_928[32] = ((char *)((void *)v472)) + 5016;
                                        v473 = (uint64_t)1 << (v433 & 0x3f);
                                        v474 = ((char *)((void *)v472)) + ((uint32_t)v433 >> 6 << 3);
                                        v475 = ((char *)(v474)) + 5016;
                                        *(uint64_u *)v475 = *(uint64_u *)v475 | v473;
                                        v476 = ((char *)(v474)) + 5008;
                                        *(uint64_u *)v476 = *(uint64_u *)v476 | v473;
                                        sub_1417cb640(v375, &local_7d8, &local_7c8);
                                        v477 = v374->f0x214_16;
                                        v478 = rol64(0xfffffffffffffffe, v477 & 0x3f);
                                        v479 = ((char *)((void *)v472)) + ((uint32_t)v477 >> 6 << 3);
                                        v480 = ((char *)(v479)) + 5016;
                                        *(uint64_u *)v480 = *(uint64_u *)v480 & v478;
                                        v481 = ((char *)(v479)) + 5008;
                                        *(uint64_u *)v481 = *(uint64_u *)v481 & v478;
                                        v482 = (uint8_t)v374->f0x214_16;
                                        v483 = v482 * 24;
                                        v484 = v483 + (uint64_t)g_14a9b3708;
                                        v485 = *(uint32_u *)v484;
                                        for (;;) {
                                            v486 = atomic_cas32(v484, v485, v485 & 0xfeffffff);
                                            v487 = v485 == v486;
                                            v488 = v487 ? (uint64_t)v485 : (uint64_t)v486;
                                            if (v485 != v486) {
                                                v485 = v488;
                                            } else {
                                                break;
                                            }
                                        }
                                        if ((v488 & 0xff0000) == 0) {
                                            if ((v488 & 0xff00) != 0) {
                                                v489 = *(uint32_u *)v484;
                                                for (;;) {
                                                    v490 = atomic_cas32(v484, v489, v489 & 0xffff00ff);
                                                    v491 = v489 == v490;
                                                    v492 = v491 ? (uint64_t)v489 : (uint64_t)v490;
                                                    if (v489 != v490) {
                                                        v489 = v492;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v493 = (v492 >> 8) & 0xff;
                                                if (v493 != 0) {
                                                    v494 = ((char *)((void *)g_14a9b3710)) + v483;
                                                    v495 = *(uint64_u *)v494;
                                                    v496 = (uint64_t)v493 << 32;
                                                    *(uint64_u *)local_970 = v495;
                                                    for (;;) {
                                                        if (v495 < 0) {
                                                            if ((uint8_t)sub_1400062d0(v494, v493, local_970) != 0) break;
                                                            v495 = *(uint64_u *)local_970;
                                                        } else {
                                                            v497 = atomic_cas64((uint64_t)v494, (uint64_t)v495, v495 + v496);
                                                            v498 = v495 == v497;
                                                            v495 = v498 ? v495 : v497;
                                                            if (*(uint64_u *)local_970 == (uint64_t)v495) break;
                                                            *(uint64_u *)local_970 = v495;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            v499 = ((char *)((void *)g_14a9b3718)) + v483;
                                            v500 = v488 & 0xfeffffff;
                                            for (;;) {
                                                if (((uint32_t)v500 & 0xff0000) == 0) break;
                                                v501 = atomic_cas32(v484, (uint32_t)v500, (uint32_t)(v500 - 0x10000));
                                                v502 = (uint32_t)v500 == v501;
                                                v503 = v502 ? (uint64_t)(uint32_t)v500 : (uint64_t)v501;
                                                v504 = (uint32_t)v500 != v501;
                                                if (v504) {
                                                    v500 = v503;
                                                } else {
                                                    v505 = *(uint64_u *)v499;
                                                    for (;;) {
                                                        *(uint64_u *)local_970 = v505;
                                                        for (;;) {
                                                            if (v505 > -1) {
                                                                v506 = atomic_cas64((uint64_t)v499, (uint64_t)v505, (uint64_t)(v505 + 4294967296));
                                                                v507 = v505 == v506;
                                                                v505 = v507 ? v505 : v506;
                                                                if (*(uint64_u *)local_970 == (uint64_t)v505) goto break_b357;
                                                                break;
                                                            }
                                                            if ((uint8_t)sub_1400062d0(v499, 1, local_970) != 0) goto break_b357;
                                                            v505 = *(uint64_u *)local_970;
                                                        }
                                                    }
                                                }
                                            break_b357:
                                                if (!v504) break;
                                            }
                                        }
                                        v508 = v374->f0x215_8;
                                        v509 = v374->f0x214_8;
                                        v510 = (uint64_t)v508 - 1;
                                        v511 = ((uint32_t)v508 << 8) | v509;
                                        v512 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v511, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v510 == 0) | v509) | ((uint32_t)(uint8_t)v510 << 8)));
                                        v513 = (uint16_t)v511 == v512;
                                        v514 = v513 ? (uint64_t)v511 : ((uint64_t)v511 & 0xffffffffffff0000) | v512;
                                        if (v513) {
                                            v515 = v510;
                                        } else {
                                            for (;;) {
                                                v516 = (uint8_t)(v514 >> 8) - 1;
                                                v517 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v514, (uint16_t)(((uint8_t)(v514 >> 8) == 1 ? 255 : (uint32_t)v514 & 0xff) | ((uint32_t)v516 << 8)));
                                                v518 = (uint16_t)v514 == v517;
                                                if ((uint16_t)v514 != v517) {
                                                    v514 = v518 ? v514 : (v514 & 0xffffffffffff0000) | v517;
                                                } else {
                                                    v515 = v516;
                                                    break;
                                                }
                                            }
                                        }
                                        v68 = *(uint32_u *)&local_970[12];
                                        v69 = *(uint64_u *)&local_970[40];
                                        if (v515 == 0) {
                                            v519 = v482 << 32;
                                            v520 = *(uint16_u *)&g_14a9b3dac;
                                            v521 = *(uint16_u *)&g_14a9b3dae;
                                            v522 = *(uint32_u *)&g_14a9b3da8;
                                            do {
                                                v523 = v520;
                                                *(uint16_u *)(g_14a9b3d20 + (v482 << 1)) = v520;
                                                v524 = (uint32_t)v522;
                                                v525 = (v523 << 32) | ((uint64_t)v521 << 48) | v524;
                                                v526 = atomic_cas64((uint64_t)&g_14a9b3da8, v525, (v523 << 48) | v519 | v524);
                                                v527 = v525 == v526;
                                                v522 = v527 ? v525 : v526;
                                                v520 = v522 >> 32;
                                                v521 = v522 >> 48;
                                            } while (v525 != v526);
                                        }
                                        if (*(uint8_t *)&local_970[24] != 0) goto L_b642;
                                        v528 = v374->f0x215_8;
                                        v529 = v374->f0x214_8;
                                        v530 = ((uint32_t)v528 << 8) | v529;
                                        v531 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v530, (uint16_t)(((uint32_t)(uint8_t)(v528 + 1) << 8) | v529));
                                        v532 = (uint16_t)v530 == v531;
                                        if (v532) {
                                            v533 = v528;
                                            v534 = v529;
                                        } else {
                                            v535 = v532 ? (uint64_t)v530 : ((uint64_t)v530 & 0xffffffffffff0000) | v531;
                                            for (;;) {
                                                v536 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v535, (uint16_t)((uint32_t)v535 + 256));
                                                v537 = (uint16_t)v535 == v536;
                                                if ((uint16_t)v535 != v536) {
                                                    v535 = v537 ? v535 : (v535 & 0xffffffffffff0000) | v536;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v533 = (uint32_t)v535 >> 8;
                                            v534 = v535;
                                        }
                                        if (v533 != 0) {
                                            for (; v534 == 255; v534 = v374->f0x214_16) {
                                            }
                                        } else {
                                            for (;;) {
                                            continue_14382ae86:
                                                v538 = *(uint64_u *)&g_14a9b3da8;
                                                v539 = v538 >> 32;
                                                if ((uint16_t)(v538 >> 32) == 64) continue;
                                                v540 = v538 >> 48;
                                                v541 = (uint32_t)(v538 + 1) | ((v540 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v540 << 1)) << 48));
                                                v542 = atomic_cas64((uint64_t)&g_14a9b3da8, v538, v541);
                                                v543 = v538 == v542;
                                                if (!v543) {
                                                    v544 = v543 ? v538 : v542;
                                                    for (;;) {
                                                        v539 = v544 >> 32;
                                                        if ((uint16_t)(v544 >> 32) == 64) goto continue_14382ae86;
                                                        v545 = v544 >> 48;
                                                        v546 = (uint32_t)(v544 + 1) | ((v545 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v545 << 1)) << 48));
                                                        v547 = atomic_cas64((uint64_t)&g_14a9b3da8, v544, v546);
                                                        v548 = v544 == v547;
                                                        if (v544 != v547) {
                                                            v544 = v548 ? v544 : v547;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                if ((uint8_t)v539 <= 63) break;
                                            }
                                            v549 = (uint8_t)v539;
                                            v550 = v549 | 0x100;
                                            v551 = (uint32_t)v534 | 0x100;
                                            for (;;) {
                                                v552 = atomic_cas16((uint64_t)&v374->f0x214_8, (uint16_t)v551, v550);
                                                v553 = (uint16_t)v551 == v552;
                                                v551 = v553 ? v551 : (v551 & 0xffffffffffff0000) | v552;
                                                if (v553) break;
                                                v550 = ((uint32_t)v551 & 0xffffff00) | v549;
                                            }
                                            v534 = v539;
                                        }
                                        v554 = v534;
                                        v555 = v554 * 24;
                                        v556 = v555 + (uint64_t)g_14a9b3708;
                                        v557 = ((char *)((void *)g_14a9b3710)) + v555;
                                        v558 = *(uint32_u *)v556;
                                        for (;;) {
                                        continue_b407:
                                            if ((v558 & 0x1ff0000) == 0) {
                                                v559 = atomic_cas32(v556, v558, v558 + 1);
                                                v560 = v558 == v559;
                                                if (v558 == v559) break;
                                                v558 = v560 ? (uint64_t)v558 : (uint64_t)v559;
                                            } else {
                                                v561 = v558;
                                                v562 = atomic_cas32(v556, v558, v558 + 256);
                                                v563 = v558 == v562;
                                                if (v558 != v562) {
                                                    v558 = v563 ? v561 : (uint64_t)v562;
                                                    continue;
                                                }
                                                v564 = ((uint32_t)*(uint64_u *)v557 >> 7) & 0xffffff;
                                                v565 = *(uint64_u *)v557;
                                                v566 = v564;
                                                while (v566 != 0) {
                                                    if (v565 < 4294967296) {
                                                        pause();
                                                        v565 = *(uint64_u *)v557;
                                                    } else {
                                                        v567 = atomic_cas64((uint64_t)v557, (uint64_t)v565, (uint64_t)(v565 + -4294967296));
                                                        v568 = v565 == v567;
                                                        v569 = v568 ? v565 : v567;
                                                        if (v565 == v569) {
                                                            v558 = v561;
                                                            goto continue_b407;
                                                        }
                                                        v565 = v569;
                                                    }
                                                    v566 = v566 - 1;
                                                }
                                                v570 = *(uint64_u *)v557;
                                                do {
                                                    *(uint64_u *)local_970 = v570;
                                                    for (; v570 <= 4294967295; v570 = *(uint64_u *)local_970) {
                                                        if ((uint8_t)sub_140006180(v557, 1, local_970) != 0) {
                                                            v558 = v561;
                                                            goto continue_b407;
                                                        }
                                                    }
                                                    v571 = atomic_cas64((uint64_t)v557, (uint64_t)v570, (uint64_t)(v570 + -4294967296));
                                                    v572 = v570 == v571;
                                                    v570 = v572 ? v570 : v571;
                                                } while (*(uint64_u *)local_970 != (uint64_t)v570);
                                                v558 = v561;
                                            }
                                        }
                                        v573 = *(ptr_u *)&local_928[32];
                                        v574 = ((char *)(v573)) + ((uint64_t)((uint32_t)v554 >> 6) << 3);
                                        *(uint64_u *)v574 = *(uint64_u *)v574 | ((uint64_t)1 << ((uint8_t)v554 & 0x3f));
                                        v69 = *(uint64_u *)&local_970[40];
                                        v68 = *(uint32_u *)&local_970[12];
                                        goto L_b642;
                                    }
                                L_14382aa7d:
                                    local_7c8 = v347;
                                    local_7d8 = v357;
                                    v575 = (uint64_t)&local_7d8;
                                    v576 = (uint64_t)&local_7c8;
                                    sub_1417cb640(v375, ((void *)(v575)), ((void *)(v576)));
                                    goto L_b642;
                                }
                                v577 = *(uint32_u *)(*(uint64_u *)&local_970[48] + 156);
                                v578 = (struct s_1438289a0_73 *)sub_1450f21c0(v577);
                                if (v578 == NULL) goto L_b642;
                                if ((uint8_t)sub_144ead4e0(v578->f0x8_64, ((void *)(v578->f0x28_64))) == 0) goto L_b642;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v579 = v577;
                                } else {
                                    sub_1455db994();
                                    v579 = *(uint32_u *)(*(uint64_u *)&local_970[48] + 156);
                                }
                                v580 = *(uint8_t *)*(uint64_u *)&local_928[72];
                                v581 = (struct s_1438289a0_76 *)sub_144e63d10(v579);
                                if (v581 != NULL && v580 != 0) {
                                    v582 = v581->f0x214_16;
                                    v583 = (uint64_t)v582 & 0xff;
                                    *(uint32_u *)&local_970[24] = ((uint64_t)v582 & 0xffffffffffffff00) | 1;
                                    if (v583 != 255) {
                                        v584 = (uint64_t)((uint32_t)v583 >> 6) << 3;
                                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v584 + 5008) >> ((uint64_t)v582 & 0x3f)) & 1) goto L_14382b158;
                                        v585 = (uint64_t)1 << ((uint8_t)v582 & 0x3f);
                                        v586 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v587 = *(uint64_u *)(((char *)((void *)v586)) + v584 + 5016);
                                        if ((v587 & v585) != 0) {
                                            *(uint64_u *)(((char *)((void *)v586)) + 5016 + v584) = ~v585 & v587;
                                            v588 = (uint8_t)v581->f0x214_16;
                                            v589 = v588 * 24;
                                            v590 = v589 + (uint64_t)g_14a9b3708;
                                            v591 = atomic_add32(v590, 0xffffffff);
                                            v592 = v591 - 1;
                                            if ((uint8_t)v592 == 0) {
                                                if ((v592 & 0xff0000) == 0) {
                                                    if ((v592 & 0xff00) != 0) {
                                                        v593 = *(uint32_u *)v590;
                                                        for (;;) {
                                                            v594 = atomic_cas32(v590, v593, v593 & 0xffff00ff);
                                                            v595 = v593 == v594;
                                                            v596 = v595 ? (uint64_t)v593 : (uint64_t)v594;
                                                            if (v593 != v594) {
                                                                v593 = v596;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v597 = (v596 >> 8) & 0xff;
                                                        if (v597 != 0) {
                                                            v598 = ((char *)((void *)g_14a9b3710)) + v589;
                                                            v599 = *(uint64_u *)v598;
                                                            v600 = (uint64_t)v597 << 32;
                                                            *(uint64_u *)local_970 = v599;
                                                            for (;;) {
                                                                if (v599 < 0) {
                                                                    if ((uint8_t)sub_1400062d0(v598, v597, local_970) != 0) break;
                                                                    v599 = *(uint64_u *)local_970;
                                                                } else {
                                                                    v601 = atomic_cas64((uint64_t)v598, (uint64_t)v599, v599 + v600);
                                                                    v602 = v599 == v601;
                                                                    v599 = v602 ? v599 : v601;
                                                                    if (*(uint64_u *)local_970 == (uint64_t)v599) break;
                                                                    *(uint64_u *)local_970 = v599;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v603 = ((char *)((void *)g_14a9b3718)) + v589;
                                                    v604 = v592;
                                                    for (;;) {
                                                        if (((uint32_t)v604 & 0xff0000) == 0) break;
                                                        v605 = atomic_cas32(v590, (uint32_t)v604, (uint32_t)(v604 - 0x10000));
                                                        v606 = (uint32_t)v604 == v605;
                                                        v607 = v606 ? (uint64_t)(uint32_t)v604 : (uint64_t)v605;
                                                        v608 = (uint32_t)v604 != v605;
                                                        if (v608) {
                                                            v604 = v607;
                                                        } else {
                                                            v609 = *(uint64_u *)v603;
                                                            for (;;) {
                                                                *(uint64_u *)local_970 = v609;
                                                                for (;;) {
                                                                    if (v609 > -1) {
                                                                        v610 = atomic_cas64((uint64_t)v603, (uint64_t)v609, (uint64_t)(v609 + 4294967296));
                                                                        v611 = v609 == v610;
                                                                        v609 = v611 ? v609 : v610;
                                                                        if (*(uint64_u *)local_970 == (uint64_t)v609) goto break_b756;
                                                                        break;
                                                                    }
                                                                    if ((uint8_t)sub_1400062d0(v603, 1, local_970) != 0) goto break_b756;
                                                                    v609 = *(uint64_u *)local_970;
                                                                }
                                                            }
                                                        }
                                                    break_b756:
                                                        if (!v608) break;
                                                    }
                                                }
                                            }
                                            v612 = v581->f0x215_8;
                                            v613 = v581->f0x214_8;
                                            v614 = (uint64_t)v612 - 1;
                                            v615 = ((uint32_t)v612 << 8) | v613;
                                            v616 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v615, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v614 == 0) | v613) | ((uint32_t)(uint8_t)v614 << 8)));
                                            v617 = (uint16_t)v615 == v616;
                                            v618 = v617 ? (uint64_t)v615 : ((uint64_t)v615 & 0xffffffffffff0000) | v616;
                                            if (v617) {
                                                v619 = v614;
                                            } else {
                                                for (;;) {
                                                    v620 = (uint8_t)(v618 >> 8) - 1;
                                                    v621 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v618, (uint16_t)(((uint8_t)(v618 >> 8) == 1 ? 255 : (uint32_t)v618 & 0xff) | ((uint32_t)v620 << 8)));
                                                    v622 = (uint16_t)v618 == v621;
                                                    if ((uint16_t)v618 != v621) {
                                                        v618 = v622 ? v618 : (v618 & 0xffffffffffff0000) | v621;
                                                    } else {
                                                        v619 = v620;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (v619 == 0) {
                                                v623 = v588 << 32;
                                                v624 = *(uint16_u *)&g_14a9b3dac;
                                                v625 = *(uint16_u *)&g_14a9b3dae;
                                                v626 = *(uint32_u *)&g_14a9b3da8;
                                                do {
                                                    v627 = v624;
                                                    *(uint16_u *)(g_14a9b3d20 + (v588 << 1)) = v624;
                                                    v628 = (uint32_t)v626;
                                                    v629 = (v627 << 32) | ((uint64_t)v625 << 48) | v628;
                                                    v630 = atomic_cas64((uint64_t)&g_14a9b3da8, v629, (v627 << 48) | v623 | v628);
                                                    v631 = v629 == v630;
                                                    v626 = v631 ? v629 : v630;
                                                    v624 = v626 >> 32;
                                                    v625 = v626 >> 48;
                                                } while (v629 != v630);
                                            }
                                            *(uint32_u *)&local_970[24] = 0;
                                        }
                                    }
                                    v632 = v581->f0x215_8;
                                    v633 = v581->f0x214_8;
                                    v634 = ((uint32_t)v632 << 8) | v633;
                                    v635 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v634, (uint16_t)(((uint32_t)(uint8_t)(v632 + 1) << 8) | v633));
                                    v636 = (uint16_t)v634 == v635;
                                    if (v636) {
                                        v637 = v632;
                                        v638 = v633;
                                    } else {
                                        v639 = v636 ? (uint64_t)v634 : ((uint64_t)v634 & 0xffffffffffff0000) | v635;
                                        for (;;) {
                                            v640 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v639, (uint16_t)((uint32_t)v639 + 256));
                                            v641 = (uint16_t)v639 == v640;
                                            if ((uint16_t)v639 != v640) {
                                                v639 = v641 ? v639 : (v639 & 0xffffffffffff0000) | v640;
                                            } else {
                                                break;
                                            }
                                        }
                                        v637 = (uint32_t)v639 >> 8;
                                        v638 = v639;
                                    }
                                    if (v637 == 0) {
                                        for (;;) {
                                        continue_14382b299:
                                            v642 = *(uint64_u *)&g_14a9b3da8;
                                            v643 = v642 >> 32;
                                            if ((uint16_t)(v642 >> 32) == 64) continue;
                                            v644 = v642 >> 48;
                                            v645 = (uint32_t)(v642 + 1) | ((v644 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v644 << 1)) << 48));
                                            v646 = atomic_cas64((uint64_t)&g_14a9b3da8, v642, v645);
                                            v647 = v642 == v646;
                                            if (!v647) {
                                                v648 = v647 ? v642 : v646;
                                                for (;;) {
                                                    v643 = v648 >> 32;
                                                    if ((uint16_t)(v648 >> 32) == 64) goto continue_14382b299;
                                                    v649 = v648 >> 48;
                                                    v650 = (uint32_t)(v648 + 1) | ((v649 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v649 << 1)) << 48));
                                                    v651 = atomic_cas64((uint64_t)&g_14a9b3da8, v648, v650);
                                                    v652 = v648 == v651;
                                                    if (v648 != v651) {
                                                        v648 = v652 ? v648 : v651;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v643 <= 63) break;
                                        }
                                        v653 = (uint8_t)v643;
                                        v654 = v653 | 0x100;
                                        v655 = (uint32_t)v638 | 0x100;
                                        for (;;) {
                                            v656 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v655, v654);
                                            v657 = (uint16_t)v655 == v656;
                                            v655 = v657 ? v655 : (v655 & 0xffffffffffff0000) | v656;
                                            if (v657) break;
                                            v654 = ((uint32_t)v655 & 0xffffff00) | v653;
                                        }
                                        v638 = v643;
                                    } else {
                                        for (; v638 == 255; v638 = v581->f0x214_16) {
                                        }
                                    }
                                    v658 = (uint64_t)v638 * 24;
                                    v659 = v658 + (uint64_t)g_14a9b3708;
                                    v660 = ((char *)((void *)g_14a9b3718)) + v658;
                                    v661 = *(uint32_u *)v659;
                                    for (;;) {
                                    continue_b438:
                                        if ((v661 & 0x10000ff) == 0) {
                                            v662 = atomic_cas32(v659, v661, v661 | 0x1000000);
                                            v663 = v661 == v662;
                                            if (v661 == v662) break;
                                            v661 = v663 ? (uint64_t)v661 : (uint64_t)v662;
                                        } else {
                                            v664 = v661;
                                            v665 = atomic_cas32(v659, v661, v661 + 0x10000);
                                            v666 = v661 == v665;
                                            if (v661 != v665) {
                                                v661 = v666 ? v664 : (uint64_t)v665;
                                                continue;
                                            }
                                            v667 = ((uint32_t)*(uint64_u *)v660 >> 7) & 0xffffff;
                                            v668 = *(uint64_u *)v660;
                                            v669 = v667;
                                            while (v669 != 0) {
                                                if (v668 < 4294967296) {
                                                    pause();
                                                    v668 = *(uint64_u *)v660;
                                                } else {
                                                    v670 = atomic_cas64((uint64_t)v660, (uint64_t)v668, (uint64_t)(v668 + -4294967296));
                                                    v671 = v668 == v670;
                                                    v672 = v671 ? v668 : v670;
                                                    if (v668 == v672) {
                                                        v661 = v664;
                                                        goto continue_b438;
                                                    }
                                                    v668 = v672;
                                                }
                                                v669 = v669 - 1;
                                            }
                                            v673 = *(uint64_u *)v660;
                                            do {
                                                *(uint64_u *)local_970 = v673;
                                                for (; v673 <= 4294967295; v673 = *(uint64_u *)local_970) {
                                                    if ((uint8_t)sub_140006180(v660, 1, local_970) != 0) {
                                                        v661 = v664;
                                                        goto continue_b438;
                                                    }
                                                }
                                                v674 = atomic_cas64((uint64_t)v660, (uint64_t)v673, (uint64_t)(v673 + -4294967296));
                                                v675 = v673 == v674;
                                                v673 = v675 ? v673 : v674;
                                            } while (*(uint64_u *)local_970 != (uint64_t)v673);
                                            v661 = v664;
                                        }
                                    }
                                    v676 = *(uint64_u *)&local_970[16];
                                    v677 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    local_7a8 = v347;
                                    local_7b8 = v357;
                                    *(ptr_u *)&local_970[48] = ((char *)((void *)v677)) + 5016;
                                    v678 = (uint64_t)1 << (v638 & 0x3f);
                                    v679 = ((char *)((void *)v677)) + ((uint32_t)v638 >> 6 << 3);
                                    v680 = ((char *)(v679)) + 5016;
                                    *(uint64_u *)v680 = *(uint64_u *)v680 | v678;
                                    v681 = ((char *)(v679)) + 5008;
                                    *(uint64_u *)v681 = *(uint64_u *)v681 | v678;
                                    sub_1417cb640(v676, &local_7b8, &local_7a8);
                                    v682 = v581->f0x214_16;
                                    v683 = rol64(0xfffffffffffffffe, v682 & 0x3f);
                                    v684 = ((char *)((void *)v677)) + ((uint32_t)v682 >> 6 << 3);
                                    v685 = ((char *)(v684)) + 5016;
                                    *(uint64_u *)v685 = *(uint64_u *)v685 & v683;
                                    v686 = ((char *)(v684)) + 5008;
                                    *(uint64_u *)v686 = *(uint64_u *)v686 & v683;
                                    v687 = (uint8_t)v581->f0x214_16;
                                    *(uint64_u *)&local_928[32] = v687;
                                    v688 = v687 * 24;
                                    v689 = v688 + (uint64_t)g_14a9b3708;
                                    v690 = *(uint32_u *)v689;
                                    for (;;) {
                                        v691 = atomic_cas32(v689, v690, v690 & 0xfeffffff);
                                        v692 = v690 == v691;
                                        v693 = v692 ? (uint64_t)v690 : (uint64_t)v691;
                                        if (v690 != v691) {
                                            v690 = v693;
                                        } else {
                                            break;
                                        }
                                    }
                                    if ((v693 & 0xff0000) == 0) {
                                        if ((v693 & 0xff00) != 0) {
                                            v694 = *(uint32_u *)v689;
                                            for (;;) {
                                                v695 = atomic_cas32(v689, v694, v694 & 0xffff00ff);
                                                v696 = v694 == v695;
                                                v697 = v696 ? (uint64_t)v694 : (uint64_t)v695;
                                                if (v694 != v695) {
                                                    v694 = v697;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v698 = (v697 >> 8) & 0xff;
                                            if (v698 != 0) {
                                                v699 = ((char *)((void *)g_14a9b3710)) + v688;
                                                v700 = *(uint64_u *)v699;
                                                v701 = (uint64_t)v698 << 32;
                                                *(uint64_u *)local_970 = v700;
                                                for (;;) {
                                                    if (v700 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v699, v698, local_970) != 0) break;
                                                        v700 = *(uint64_u *)local_970;
                                                    } else {
                                                        v702 = atomic_cas64((uint64_t)v699, (uint64_t)v700, v700 + v701);
                                                        v703 = v700 == v702;
                                                        v700 = v703 ? v700 : v702;
                                                        if (*(uint64_u *)local_970 == (uint64_t)v700) break;
                                                        *(uint64_u *)local_970 = v700;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v704 = ((char *)((void *)g_14a9b3718)) + v688;
                                        v705 = v693 & 0xfeffffff;
                                        for (;;) {
                                            if (((uint32_t)v705 & 0xff0000) == 0) break;
                                            v706 = atomic_cas32(v689, (uint32_t)v705, (uint32_t)(v705 - 0x10000));
                                            v707 = (uint32_t)v705 == v706;
                                            v708 = v707 ? (uint64_t)(uint32_t)v705 : (uint64_t)v706;
                                            v709 = (uint32_t)v705 != v706;
                                            if (v709) {
                                                v705 = v708;
                                            } else {
                                                v710 = *(uint64_u *)v704;
                                                for (;;) {
                                                    *(uint64_u *)local_970 = v710;
                                                    for (;;) {
                                                        if (v710 > -1) {
                                                            v711 = atomic_cas64((uint64_t)v704, (uint64_t)v710, (uint64_t)(v710 + 4294967296));
                                                            v712 = v710 == v711;
                                                            v710 = v712 ? v710 : v711;
                                                            if (*(uint64_u *)local_970 == (uint64_t)v710) goto break_b467;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v704, 1, local_970) != 0) goto break_b467;
                                                        v710 = *(uint64_u *)local_970;
                                                    }
                                                }
                                            }
                                        break_b467:
                                            if (!v709) break;
                                        }
                                    }
                                    v713 = v581->f0x215_8;
                                    v714 = v581->f0x214_8;
                                    v715 = (uint64_t)v713 - 1;
                                    v716 = ((uint32_t)v713 << 8) | v714;
                                    v717 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v716, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v715 == 0) | v714) | ((uint32_t)(uint8_t)v715 << 8)));
                                    v718 = (uint16_t)v716 == v717;
                                    v719 = v718 ? (uint64_t)v716 : ((uint64_t)v716 & 0xffffffffffff0000) | v717;
                                    if (v718) {
                                        v720 = v715;
                                    } else {
                                        for (;;) {
                                            v721 = (uint8_t)(v719 >> 8) - 1;
                                            v722 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v719, (uint16_t)(((uint8_t)(v719 >> 8) == 1 ? 255 : (uint32_t)v719 & 0xff) | ((uint32_t)v721 << 8)));
                                            v723 = (uint16_t)v719 == v722;
                                            if ((uint16_t)v719 != v722) {
                                                v719 = v723 ? v719 : (v719 & 0xffffffffffff0000) | v722;
                                            } else {
                                                v720 = v721;
                                                break;
                                            }
                                        }
                                    }
                                    v724 = *(uint64_u *)&local_928[32];
                                    if (v720 == 0) {
                                        v725 = v724 << 32;
                                        v726 = *(uint16_u *)&g_14a9b3dac;
                                        v727 = *(uint16_u *)&g_14a9b3dae;
                                        v728 = *(uint32_u *)&g_14a9b3da8;
                                        do {
                                            v729 = v726;
                                            *(uint16_u *)(g_14a9b3d20 + (v724 << 1)) = v726;
                                            v730 = (uint32_t)v728;
                                            v731 = (v729 << 32) | ((uint64_t)v727 << 48) | v730;
                                            v732 = atomic_cas64((uint64_t)&g_14a9b3da8, v731, (v729 << 48) | v725 | v730);
                                            v733 = v731 == v732;
                                            v728 = v733 ? v731 : v732;
                                            v726 = v728 >> 32;
                                            v727 = v728 >> 48;
                                        } while (v731 != v732);
                                    }
                                    if (*(uint8_t *)&local_970[24] != 0) {
                                        v69 = *(uint64_u *)&local_970[40];
                                        v68 = *(uint32_u *)&local_970[12];
                                        goto L_b642;
                                    }
                                    v734 = v581->f0x215_8;
                                    v735 = v581->f0x214_8;
                                    v736 = ((uint32_t)v734 << 8) | v735;
                                    v737 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v736, (uint16_t)(((uint32_t)(uint8_t)(v734 + 1) << 8) | v735));
                                    v738 = (uint16_t)v736 == v737;
                                    if (v738) {
                                        v739 = v734;
                                        v740 = v735;
                                    } else {
                                        v741 = v738 ? (uint64_t)v736 : ((uint64_t)v736 & 0xffffffffffff0000) | v737;
                                        for (;;) {
                                            v742 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v741, (uint16_t)((uint32_t)v741 + 256));
                                            v743 = (uint16_t)v741 == v742;
                                            if ((uint16_t)v741 != v742) {
                                                v741 = v743 ? v741 : (v741 & 0xffffffffffff0000) | v742;
                                            } else {
                                                break;
                                            }
                                        }
                                        v739 = (uint32_t)v741 >> 8;
                                        v740 = v741;
                                    }
                                    if (v739 == 0) {
                                        for (;;) {
                                        continue_14382bede:
                                            v744 = *(uint64_u *)&g_14a9b3da8;
                                            v745 = v744 >> 32;
                                            if ((uint16_t)(v744 >> 32) == 64) continue;
                                            v746 = v744 >> 48;
                                            v747 = (uint32_t)(v744 + 1) | ((v746 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v746 << 1)) << 48));
                                            v748 = atomic_cas64((uint64_t)&g_14a9b3da8, v744, v747);
                                            v749 = v744 == v748;
                                            if (!v749) {
                                                v750 = v749 ? v744 : v748;
                                                for (;;) {
                                                    v745 = v750 >> 32;
                                                    if ((uint16_t)(v750 >> 32) == 64) goto continue_14382bede;
                                                    v751 = v750 >> 48;
                                                    v752 = (uint32_t)(v750 + 1) | ((v751 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v751 << 1)) << 48));
                                                    v753 = atomic_cas64((uint64_t)&g_14a9b3da8, v750, v752);
                                                    v754 = v750 == v753;
                                                    if (v750 != v753) {
                                                        v750 = v754 ? v750 : v753;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v745 <= 63) break;
                                        }
                                        v755 = (uint8_t)v745;
                                        v756 = v755 | 0x100;
                                        v757 = (uint32_t)v740 | 0x100;
                                        for (;;) {
                                            v758 = atomic_cas16((uint64_t)&v581->f0x214_8, (uint16_t)v757, v756);
                                            v759 = (uint16_t)v757 == v758;
                                            v757 = v759 ? v757 : (v757 & 0xffffffffffff0000) | v758;
                                            if (v759) break;
                                            v756 = ((uint32_t)v757 & 0xffffff00) | v755;
                                        }
                                        v740 = v745;
                                    } else {
                                        for (; v740 == 255; v740 = v581->f0x214_16) {
                                        }
                                    }
                                    v760 = v740;
                                    v761 = v760 * 24;
                                    v762 = v761 + (uint64_t)g_14a9b3708;
                                    v763 = ((char *)((void *)g_14a9b3710)) + v761;
                                    v764 = *(uint32_u *)v762;
                                    for (;;) {
                                    continue_b597:
                                        if ((v764 & 0x1ff0000) == 0) {
                                            v765 = atomic_cas32(v762, v764, v764 + 1);
                                            v766 = v764 == v765;
                                            if (v764 == v765) break;
                                            v764 = v766 ? (uint64_t)v764 : (uint64_t)v765;
                                        } else {
                                            v767 = v764;
                                            v768 = atomic_cas32(v762, v764, v764 + 256);
                                            v769 = v764 == v768;
                                            if (v764 != v768) {
                                                v764 = v769 ? v767 : (uint64_t)v768;
                                                continue;
                                            }
                                            v770 = ((uint32_t)*(uint64_u *)v763 >> 7) & 0xffffff;
                                            v771 = *(uint64_u *)v763;
                                            v772 = v770;
                                            while (v772 != 0) {
                                                if (v771 < 4294967296) {
                                                    pause();
                                                    v771 = *(uint64_u *)v763;
                                                } else {
                                                    v773 = atomic_cas64((uint64_t)v763, (uint64_t)v771, (uint64_t)(v771 + -4294967296));
                                                    v774 = v771 == v773;
                                                    v775 = v774 ? v771 : v773;
                                                    if (v771 == v775) {
                                                        v764 = v767;
                                                        goto continue_b597;
                                                    }
                                                    v771 = v775;
                                                }
                                                v772 = v772 - 1;
                                            }
                                            v776 = *(uint64_u *)v763;
                                            do {
                                                *(uint64_u *)local_970 = v776;
                                                for (; v776 <= 4294967295; v776 = *(uint64_u *)local_970) {
                                                    if ((uint8_t)sub_140006180(v763, 1, local_970) != 0) {
                                                        v764 = v767;
                                                        goto continue_b597;
                                                    }
                                                }
                                                v777 = atomic_cas64((uint64_t)v763, (uint64_t)v776, (uint64_t)(v776 + -4294967296));
                                                v778 = v776 == v777;
                                                v776 = v778 ? v776 : v777;
                                            } while (*(uint64_u *)local_970 != (uint64_t)v776);
                                            v764 = v767;
                                        }
                                    }
                                    v779 = *(ptr_u *)&local_970[48];
                                    v780 = ((char *)(v779)) + ((uint64_t)((uint32_t)v760 >> 6) << 3);
                                    *(uint64_u *)v780 = *(uint64_u *)v780 | ((uint64_t)1 << ((uint8_t)v760 & 0x3f));
                                    v69 = *(uint64_u *)&local_970[40];
                                    v68 = *(uint32_u *)&local_970[12];
                                    goto L_b642;
                                }
                            L_14382b158:
                                local_7a8 = v347;
                                local_7b8 = v357;
                                v781 = (uint64_t)&local_7b8;
                                v782 = (uint64_t)&local_7a8;
                            } else {
                                if (v369 != 3) goto L_b642;
                                v783 = *(uint32_u *)(*(uint64_u *)&local_970[48] + 156);
                                if ((uint8_t)sub_144ed9fc0(v783) == 0) goto L_b642;
                                v784 = (struct s_1438289a0_68 *)sub_1450f21c0(v783);
                                if ((uint8_t)sub_144ead4e0(v784->f0x8_64, ((void *)(v784->f0x28_64))) == 0) goto L_b642;
                                v785 = rsqrtps(v372);
                                v786 = (uint32_t)v360;
                                v787 = v_fcmp_olt32x4(0, v372) & v_fmul32x4(v368, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v372, v_fmul32x4(v785, v785)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v785, v785));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v788 = v783;
                                } else {
                                    sub_1455db994();
                                    v788 = *(uint32_u *)(*(uint64_u *)&local_970[48] + 156);
                                }
                                v789 = v_fmuladd32x4(v787, v_shuffle32x4(v786, v786, 0, 0, 0, 0), v361);
                                v790 = *(uint8_t *)*(uint64_u *)&local_928[72];
                                v791 = (struct s_1438289a0_71 *)sub_144e63d10(v788);
                                if (v791 != NULL && v790 != 0) {
                                    v792 = v791->f0x214_16;
                                    v793 = (uint64_t)v792 & 0xff;
                                    *(uint32_u *)&local_970[24] = ((uint64_t)v792 & 0xffffffffffffff00) | 1;
                                    if (v793 != 255) {
                                        v794 = (uint64_t)((uint32_t)v793 >> 6) << 3;
                                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v794 + 5008) >> ((uint64_t)v792 & 0x3f)) & 1) {
                                            v69 = *(uint64_u *)&local_970[40];
                                            v68 = *(uint32_u *)&local_970[12];
                                            goto L_b424;
                                        }
                                        v795 = (uint64_t)1 << ((uint8_t)v792 & 0x3f);
                                        v796 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v797 = *(uint64_u *)(((char *)((void *)v796)) + v794 + 5016);
                                        if ((v797 & v795) != 0) {
                                            *(uint64_u *)(((char *)((void *)v796)) + 5016 + v794) = ~v795 & v797;
                                            v798 = (uint8_t)v791->f0x214_16;
                                            v799 = v798 * 24;
                                            v800 = v799 + (uint64_t)g_14a9b3708;
                                            v801 = atomic_add32(v800, 0xffffffff);
                                            v802 = v801 - 1;
                                            if ((uint8_t)v802 == 0) {
                                                if ((v802 & 0xff0000) == 0) {
                                                    if ((v802 & 0xff00) != 0) {
                                                        v803 = *(uint32_u *)v800;
                                                        for (;;) {
                                                            v804 = atomic_cas32(v800, v803, v803 & 0xffff00ff);
                                                            v805 = v803 == v804;
                                                            v806 = v805 ? (uint64_t)v803 : (uint64_t)v804;
                                                            if (v803 != v804) {
                                                                v803 = v806;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v807 = (v806 >> 8) & 0xff;
                                                        if (v807 != 0) {
                                                            v808 = ((char *)((void *)g_14a9b3710)) + v799;
                                                            v809 = *(uint64_u *)v808;
                                                            v810 = (uint64_t)v807 << 32;
                                                            *(uint64_u *)local_970 = v809;
                                                            for (;;) {
                                                                if (v809 < 0) {
                                                                    if ((uint8_t)sub_1400062d0(v808, v807, local_970) != 0) break;
                                                                    v809 = *(uint64_u *)local_970;
                                                                } else {
                                                                    v811 = atomic_cas64((uint64_t)v808, (uint64_t)v809, v809 + v810);
                                                                    v812 = v809 == v811;
                                                                    v809 = v812 ? v809 : v811;
                                                                    if (*(uint64_u *)local_970 == (uint64_t)v809) break;
                                                                    *(uint64_u *)local_970 = v809;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v813 = ((char *)((void *)g_14a9b3718)) + v799;
                                                    v814 = v802;
                                                    for (;;) {
                                                        if (((uint32_t)v814 & 0xff0000) == 0) break;
                                                        v815 = atomic_cas32(v800, (uint32_t)v814, (uint32_t)(v814 - 0x10000));
                                                        v816 = (uint32_t)v814 == v815;
                                                        v817 = v816 ? (uint64_t)(uint32_t)v814 : (uint64_t)v815;
                                                        v818 = (uint32_t)v814 != v815;
                                                        if (v818) {
                                                            v814 = v817;
                                                        } else {
                                                            v819 = *(uint64_u *)v813;
                                                            for (;;) {
                                                                *(uint64_u *)local_970 = v819;
                                                                for (;;) {
                                                                    if (v819 > -1) {
                                                                        v820 = atomic_cas64((uint64_t)v813, (uint64_t)v819, (uint64_t)(v819 + 4294967296));
                                                                        v821 = v819 == v820;
                                                                        v819 = v821 ? v819 : v820;
                                                                        if (*(uint64_u *)local_970 == (uint64_t)v819) goto break_b770;
                                                                        break;
                                                                    }
                                                                    if ((uint8_t)sub_1400062d0(v813, 1, local_970) != 0) goto break_b770;
                                                                    v819 = *(uint64_u *)local_970;
                                                                }
                                                            }
                                                        }
                                                    break_b770:
                                                        if (!v818) break;
                                                    }
                                                }
                                            }
                                            v822 = v791->f0x215_8;
                                            v823 = v791->f0x214_8;
                                            v824 = (uint64_t)v822 - 1;
                                            v825 = ((uint32_t)v822 << 8) | v823;
                                            v826 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v825, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v824 == 0) | v823) | ((uint32_t)(uint8_t)v824 << 8)));
                                            v827 = (uint16_t)v825 == v826;
                                            v828 = v827 ? (uint64_t)v825 : ((uint64_t)v825 & 0xffffffffffff0000) | v826;
                                            if (v827) {
                                                v829 = v824;
                                            } else {
                                                for (;;) {
                                                    v830 = (uint8_t)(v828 >> 8) - 1;
                                                    v831 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v828, (uint16_t)(((uint8_t)(v828 >> 8) == 1 ? 255 : (uint32_t)v828 & 0xff) | ((uint32_t)v830 << 8)));
                                                    v832 = (uint16_t)v828 == v831;
                                                    if ((uint16_t)v828 != v831) {
                                                        v828 = v832 ? v828 : (v828 & 0xffffffffffff0000) | v831;
                                                    } else {
                                                        v829 = v830;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (v829 == 0) {
                                                v833 = v798 << 32;
                                                v834 = *(uint16_u *)&g_14a9b3dac;
                                                v835 = *(uint16_u *)&g_14a9b3dae;
                                                v836 = *(uint32_u *)&g_14a9b3da8;
                                                do {
                                                    v837 = v834;
                                                    *(uint16_u *)(g_14a9b3d20 + (v798 << 1)) = v834;
                                                    v838 = (uint32_t)v836;
                                                    v839 = (v837 << 32) | ((uint64_t)v835 << 48) | v838;
                                                    v840 = atomic_cas64((uint64_t)&g_14a9b3da8, v839, (v837 << 48) | v833 | v838);
                                                    v841 = v839 == v840;
                                                    v836 = v841 ? v839 : v840;
                                                    v834 = v836 >> 32;
                                                    v835 = v836 >> 48;
                                                } while (v839 != v840);
                                            }
                                            *(uint32_u *)&local_970[24] = 0;
                                        }
                                    }
                                    v842 = v791->f0x215_8;
                                    v843 = v791->f0x214_8;
                                    v844 = ((uint32_t)v842 << 8) | v843;
                                    v845 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v844, (uint16_t)(((uint32_t)(uint8_t)(v842 + 1) << 8) | v843));
                                    v846 = (uint16_t)v844 == v845;
                                    if (v846) {
                                        v847 = v842;
                                        v848 = v843;
                                    } else {
                                        v849 = v846 ? (uint64_t)v844 : ((uint64_t)v844 & 0xffffffffffff0000) | v845;
                                        for (;;) {
                                            v850 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v849, (uint16_t)((uint32_t)v849 + 256));
                                            v851 = (uint16_t)v849 == v850;
                                            if ((uint16_t)v849 != v850) {
                                                v849 = v851 ? v849 : (v849 & 0xffffffffffff0000) | v850;
                                            } else {
                                                break;
                                            }
                                        }
                                        v847 = (uint32_t)v849 >> 8;
                                        v848 = v849;
                                    }
                                    if (v847 != 0) {
                                        for (; v848 == 255; v848 = v791->f0x214_16) {
                                        }
                                    } else {
                                        for (;;) {
                                        continue_14382a47c:
                                            v852 = *(uint64_u *)&g_14a9b3da8;
                                            v853 = v852 >> 32;
                                            if ((uint16_t)(v852 >> 32) == 64) continue;
                                            v854 = v852 >> 48;
                                            v855 = (uint32_t)(v852 + 1) | ((v854 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v854 << 1)) << 48));
                                            v856 = atomic_cas64((uint64_t)&g_14a9b3da8, v852, v855);
                                            v857 = v852 == v856;
                                            if (!v857) {
                                                v858 = v857 ? v852 : v856;
                                                for (;;) {
                                                    v853 = v858 >> 32;
                                                    if ((uint16_t)(v858 >> 32) == 64) goto continue_14382a47c;
                                                    v859 = v858 >> 48;
                                                    v860 = (uint32_t)(v858 + 1) | ((v859 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v859 << 1)) << 48));
                                                    v861 = atomic_cas64((uint64_t)&g_14a9b3da8, v858, v860);
                                                    v862 = v858 == v861;
                                                    if (v858 != v861) {
                                                        v858 = v862 ? v858 : v861;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v853 <= 63) break;
                                        }
                                        v863 = (uint8_t)v853;
                                        v864 = v863 | 0x100;
                                        v865 = (uint32_t)v848 | 0x100;
                                        for (;;) {
                                            v866 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v865, v864);
                                            v867 = (uint16_t)v865 == v866;
                                            v865 = v867 ? v865 : (v865 & 0xffffffffffff0000) | v866;
                                            if (v867) break;
                                            v864 = ((uint32_t)v865 & 0xffffff00) | v863;
                                        }
                                        v848 = v853;
                                    }
                                    v868 = (uint64_t)v848 * 24;
                                    v869 = v868 + (uint64_t)g_14a9b3708;
                                    v870 = ((char *)((void *)g_14a9b3718)) + v868;
                                    v871 = *(uint32_u *)v869;
                                    for (;;) {
                                    continue_b494:
                                        if ((v871 & 0x10000ff) == 0) {
                                            v872 = atomic_cas32(v869, v871, v871 | 0x1000000);
                                            v873 = v871 == v872;
                                            if (v871 == v872) break;
                                            v871 = v873 ? (uint64_t)v871 : (uint64_t)v872;
                                        } else {
                                            v874 = v871;
                                            v875 = atomic_cas32(v869, v871, v871 + 0x10000);
                                            v876 = v871 == v875;
                                            if (v871 != v875) {
                                                v871 = v876 ? v874 : (uint64_t)v875;
                                                continue;
                                            }
                                            v877 = ((uint32_t)*(uint64_u *)v870 >> 7) & 0xffffff;
                                            v878 = *(uint64_u *)v870;
                                            v879 = v877;
                                            while (v879 != 0) {
                                                if (v878 < 4294967296) {
                                                    pause();
                                                    v878 = *(uint64_u *)v870;
                                                } else {
                                                    v880 = atomic_cas64((uint64_t)v870, (uint64_t)v878, (uint64_t)(v878 + -4294967296));
                                                    v881 = v878 == v880;
                                                    v882 = v881 ? v878 : v880;
                                                    if (v878 == v882) {
                                                        v871 = v874;
                                                        goto continue_b494;
                                                    }
                                                    v878 = v882;
                                                }
                                                v879 = v879 - 1;
                                            }
                                            v883 = *(uint64_u *)v870;
                                            do {
                                                *(uint64_u *)local_970 = v883;
                                                for (; v883 <= 4294967295; v883 = *(uint64_u *)local_970) {
                                                    if ((uint8_t)sub_140006180(v870, 1, local_970) != 0) {
                                                        v871 = v874;
                                                        goto continue_b494;
                                                    }
                                                }
                                                v884 = atomic_cas64((uint64_t)v870, (uint64_t)v883, (uint64_t)(v883 + -4294967296));
                                                v885 = v883 == v884;
                                                v883 = v885 ? v883 : v884;
                                            } while (*(uint64_u *)local_970 != (uint64_t)v883);
                                            v871 = v874;
                                        }
                                    }
                                    v886 = *(uint64_u *)&local_970[16];
                                    v887 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    local_7e8 = v347;
                                    local_7f8 = v789;
                                    *(ptr_u *)&local_928[32] = ((char *)((void *)v887)) + 5016;
                                    v888 = (uint64_t)1 << (v848 & 0x3f);
                                    v889 = ((char *)((void *)v887)) + ((uint32_t)v848 >> 6 << 3);
                                    v890 = ((char *)(v889)) + 5016;
                                    *(uint64_u *)v890 = *(uint64_u *)v890 | v888;
                                    v891 = ((char *)(v889)) + 5008;
                                    *(uint64_u *)v891 = *(uint64_u *)v891 | v888;
                                    sub_1417cb640(v886, &local_7f8, &local_7e8);
                                    v892 = v791->f0x214_16;
                                    v893 = rol64(0xfffffffffffffffe, v892 & 0x3f);
                                    v894 = ((char *)((void *)v887)) + ((uint32_t)v892 >> 6 << 3);
                                    v895 = ((char *)(v894)) + 5016;
                                    *(uint64_u *)v895 = *(uint64_u *)v895 & v893;
                                    v896 = ((char *)(v894)) + 5008;
                                    *(uint64_u *)v896 = *(uint64_u *)v896 & v893;
                                    v897 = (uint8_t)v791->f0x214_16;
                                    v898 = v897 * 24;
                                    v899 = v898 + (uint64_t)g_14a9b3708;
                                    v900 = *(uint32_u *)v899;
                                    for (;;) {
                                        v901 = atomic_cas32(v899, v900, v900 & 0xfeffffff);
                                        v902 = v900 == v901;
                                        v903 = v902 ? (uint64_t)v900 : (uint64_t)v901;
                                        if (v900 != v901) {
                                            v900 = v903;
                                        } else {
                                            break;
                                        }
                                    }
                                    if ((v903 & 0xff0000) == 0) {
                                        if ((v903 & 0xff00) != 0) {
                                            v904 = *(uint32_u *)v899;
                                            for (;;) {
                                                v905 = atomic_cas32(v899, v904, v904 & 0xffff00ff);
                                                v906 = v904 == v905;
                                                v907 = v906 ? (uint64_t)v904 : (uint64_t)v905;
                                                if (v904 != v905) {
                                                    v904 = v907;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v908 = (v907 >> 8) & 0xff;
                                            if (v908 != 0) {
                                                v909 = ((char *)((void *)g_14a9b3710)) + v898;
                                                v910 = *(uint64_u *)v909;
                                                v911 = (uint64_t)v908 << 32;
                                                *(uint64_u *)local_970 = v910;
                                                for (;;) {
                                                    if (v910 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v909, v908, local_970) != 0) break;
                                                        v910 = *(uint64_u *)local_970;
                                                    } else {
                                                        v912 = atomic_cas64((uint64_t)v909, (uint64_t)v910, v910 + v911);
                                                        v913 = v910 == v912;
                                                        v910 = v913 ? v910 : v912;
                                                        if (*(uint64_u *)local_970 == (uint64_t)v910) break;
                                                        *(uint64_u *)local_970 = v910;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v914 = ((char *)((void *)g_14a9b3718)) + v898;
                                        v915 = v903 & 0xfeffffff;
                                        for (;;) {
                                            if (((uint32_t)v915 & 0xff0000) == 0) break;
                                            v916 = atomic_cas32(v899, (uint32_t)v915, (uint32_t)(v915 - 0x10000));
                                            v917 = (uint32_t)v915 == v916;
                                            v918 = v917 ? (uint64_t)(uint32_t)v915 : (uint64_t)v916;
                                            v919 = (uint32_t)v915 != v916;
                                            if (v919) {
                                                v915 = v918;
                                            } else {
                                                v920 = *(uint64_u *)v914;
                                                for (;;) {
                                                    *(uint64_u *)local_970 = v920;
                                                    for (;;) {
                                                        if (v920 > -1) {
                                                            v921 = atomic_cas64((uint64_t)v914, (uint64_t)v920, (uint64_t)(v920 + 4294967296));
                                                            v922 = v920 == v921;
                                                            v920 = v922 ? v920 : v921;
                                                            if (*(uint64_u *)local_970 == (uint64_t)v920) goto break_b523;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v914, 1, local_970) != 0) goto break_b523;
                                                        v920 = *(uint64_u *)local_970;
                                                    }
                                                }
                                            }
                                        break_b523:
                                            if (!v919) break;
                                        }
                                    }
                                    v923 = v791->f0x215_8;
                                    v924 = v791->f0x214_8;
                                    v925 = (uint64_t)v923 - 1;
                                    v926 = ((uint32_t)v923 << 8) | v924;
                                    v927 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v926, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v925 == 0) | v924) | ((uint32_t)(uint8_t)v925 << 8)));
                                    v928 = (uint16_t)v926 == v927;
                                    v929 = v928 ? (uint64_t)v926 : ((uint64_t)v926 & 0xffffffffffff0000) | v927;
                                    if (v928) {
                                        v930 = v925;
                                    } else {
                                        for (;;) {
                                            v931 = (uint8_t)(v929 >> 8) - 1;
                                            v932 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v929, (uint16_t)(((uint8_t)(v929 >> 8) == 1 ? 255 : (uint32_t)v929 & 0xff) | ((uint32_t)v931 << 8)));
                                            v933 = (uint16_t)v929 == v932;
                                            if ((uint16_t)v929 != v932) {
                                                v929 = v933 ? v929 : (v929 & 0xffffffffffff0000) | v932;
                                            } else {
                                                v930 = v931;
                                                break;
                                            }
                                        }
                                    }
                                    if (v930 == 0) {
                                        v934 = v897 << 32;
                                        v935 = *(uint16_u *)&g_14a9b3dac;
                                        v936 = *(uint16_u *)&g_14a9b3dae;
                                        v937 = *(uint32_u *)&g_14a9b3da8;
                                        do {
                                            v938 = v935;
                                            *(uint16_u *)(g_14a9b3d20 + (v897 << 1)) = v935;
                                            v939 = (uint32_t)v937;
                                            v940 = (v938 << 32) | ((uint64_t)v936 << 48) | v939;
                                            v941 = atomic_cas64((uint64_t)&g_14a9b3da8, v940, (v938 << 48) | v934 | v939);
                                            v942 = v940 == v941;
                                            v937 = v942 ? v940 : v941;
                                            v935 = v937 >> 32;
                                            v936 = v937 >> 48;
                                        } while (v940 != v941);
                                    }
                                    if (*(uint8_t *)&local_970[24] != 0) {
                                        v69 = *(uint64_u *)&local_970[40];
                                        v68 = *(uint32_u *)&local_970[12];
                                        goto L_b642;
                                    }
                                    v943 = v791->f0x215_8;
                                    v944 = v791->f0x214_8;
                                    v945 = ((uint32_t)v943 << 8) | v944;
                                    v946 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v945, (uint16_t)(((uint32_t)(uint8_t)(v943 + 1) << 8) | v944));
                                    v947 = (uint16_t)v945 == v946;
                                    if (v947) {
                                        v948 = v943;
                                        v949 = v944;
                                    } else {
                                        v950 = v947 ? (uint64_t)v945 : ((uint64_t)v945 & 0xffffffffffff0000) | v946;
                                        for (;;) {
                                            v951 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v950, (uint16_t)((uint32_t)v950 + 256));
                                            v952 = (uint16_t)v950 == v951;
                                            if ((uint16_t)v950 != v951) {
                                                v950 = v952 ? v950 : (v950 & 0xffffffffffff0000) | v951;
                                            } else {
                                                break;
                                            }
                                        }
                                        v948 = (uint32_t)v950 >> 8;
                                        v949 = v950;
                                    }
                                    if (v948 == 0) {
                                        for (;;) {
                                        continue_14382c062:
                                            v953 = *(uint64_u *)&g_14a9b3da8;
                                            v954 = v953 >> 32;
                                            if ((uint16_t)(v953 >> 32) == 64) continue;
                                            v955 = v953 >> 48;
                                            v956 = (uint32_t)(v953 + 1) | ((v955 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v955 << 1)) << 48));
                                            v957 = atomic_cas64((uint64_t)&g_14a9b3da8, v953, v956);
                                            v958 = v953 == v957;
                                            if (!v958) {
                                                v959 = v958 ? v953 : v957;
                                                for (;;) {
                                                    v954 = v959 >> 32;
                                                    if ((uint16_t)(v959 >> 32) == 64) goto continue_14382c062;
                                                    v960 = v959 >> 48;
                                                    v961 = (uint32_t)(v959 + 1) | ((v960 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v960 << 1)) << 48));
                                                    v962 = atomic_cas64((uint64_t)&g_14a9b3da8, v959, v961);
                                                    v963 = v959 == v962;
                                                    if (v959 != v962) {
                                                        v959 = v963 ? v959 : v962;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v954 <= 63) break;
                                        }
                                        v964 = (uint8_t)v954;
                                        v965 = v964 | 0x100;
                                        v966 = (uint32_t)v949 | 0x100;
                                        for (;;) {
                                            v967 = atomic_cas16((uint64_t)&v791->f0x214_8, (uint16_t)v966, v965);
                                            v968 = (uint16_t)v966 == v967;
                                            v966 = v968 ? v966 : (v966 & 0xffffffffffff0000) | v967;
                                            if (v968) break;
                                            v965 = ((uint32_t)v966 & 0xffffff00) | v964;
                                        }
                                        v949 = v954;
                                    } else {
                                        for (; v949 == 255; v949 = v791->f0x214_16) {
                                        }
                                    }
                                    v969 = v949;
                                    v970 = v969 * 24;
                                    v971 = v970 + (uint64_t)g_14a9b3708;
                                    v972 = ((char *)((void *)g_14a9b3710)) + v970;
                                    v973 = *(uint32_u *)v971;
                                    for (;;) {
                                    continue_b624:
                                        if ((v973 & 0x1ff0000) == 0) {
                                            v974 = atomic_cas32(v971, v973, v973 + 1);
                                            v975 = v973 == v974;
                                            if (v973 == v974) break;
                                            v973 = v975 ? (uint64_t)v973 : (uint64_t)v974;
                                        } else {
                                            v976 = v973;
                                            v977 = atomic_cas32(v971, v973, v973 + 256);
                                            v978 = v973 == v977;
                                            if (v973 != v977) {
                                                v973 = v978 ? v976 : (uint64_t)v977;
                                                continue;
                                            }
                                            v979 = ((uint32_t)*(uint64_u *)v972 >> 7) & 0xffffff;
                                            v980 = *(uint64_u *)v972;
                                            v981 = v979;
                                            while (v981 != 0) {
                                                if (v980 < 4294967296) {
                                                    pause();
                                                    v980 = *(uint64_u *)v972;
                                                } else {
                                                    v982 = atomic_cas64((uint64_t)v972, (uint64_t)v980, (uint64_t)(v980 + -4294967296));
                                                    v983 = v980 == v982;
                                                    v984 = v983 ? v980 : v982;
                                                    if (v980 == v984) {
                                                        v973 = v976;
                                                        goto continue_b624;
                                                    }
                                                    v980 = v984;
                                                }
                                                v981 = v981 - 1;
                                            }
                                            v985 = *(uint64_u *)v972;
                                            do {
                                                *(uint64_u *)local_970 = v985;
                                                for (; v985 <= 4294967295; v985 = *(uint64_u *)local_970) {
                                                    if ((uint8_t)sub_140006180(v972, 1, local_970) != 0) {
                                                        v973 = v976;
                                                        goto continue_b624;
                                                    }
                                                }
                                                v986 = atomic_cas64((uint64_t)v972, (uint64_t)v985, (uint64_t)(v985 + -4294967296));
                                                v987 = v985 == v986;
                                                v985 = v987 ? v985 : v986;
                                            } while (*(uint64_u *)local_970 != (uint64_t)v985);
                                            v973 = v976;
                                        }
                                    }
                                    v988 = *(ptr_u *)&local_928[32];
                                    v989 = ((char *)(v988)) + ((uint64_t)((uint32_t)v969 >> 6) << 3);
                                    *(uint64_u *)v989 = *(uint64_u *)v989 | ((uint64_t)1 << ((uint8_t)v969 & 0x3f));
                                    v69 = *(uint64_u *)&local_970[40];
                                    v68 = *(uint32_u *)&local_970[12];
                                    goto L_b642;
                                }
                            L_b424:
                                local_7e8 = v347;
                                local_7f8 = v789;
                                v781 = (uint64_t)&local_7f8;
                                v782 = (uint64_t)&local_7e8;
                            }
                            v990 = *(uint64_u *)&local_970[16];
                            sub_1417cb640(v990, ((void *)(v781)), ((void *)(v782)));
                        L_b642:
                            v70 = ((struct s_1438289a0_42 *)(*(ptr_u *)&local_970[32]));
                            v336 = *(uint64_u *)&local_970[56];
                            v335 = *(uint64_u *)&local_970[16];
                            v8 = (void *)a6;
                            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[64]));
                            v67 = ((struct s_1438289a0_41 *)(*(ptr_u *)&local_928[40]));
                        }
                    }
                }
            }
        }
    L_b643:
        v991 = v69 << 4;
        v992 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v991;
        if (*(uint16_u *)(v992 + 8) == v68) {
            v993 = ((struct s_1438289a0_84 *)(*(ptr_u *)v992));
            if (v993 != NULL) {
                v994 = ((struct s_1438289a0_86 *)(*(ptr_u *)(v993->f0x8_64 + 32)));
                if (v994 != NULL) {
                    if (((*(uint16_u *)&local_928[48] == 0xfffe) | (v994->f0x10_8 != 6)) == 0) {
                        v995 = ((uint64_t)(sub_1403dc2f0(v993, *(uint64_u *)&local_928[48])));
                        v336 = *(uint64_u *)&local_970[56];
                        v335 = *(uint64_u *)&local_970[16];
                        if ((uint16_t)v995 == 0xffff || (uint16_t)v995 >= v994->f0x9a_16) goto L_b665;
                        if (*(uint64_u *)(v994->f0x70_64 + ((uint64_t)(uint16_t)v995 << 3)) == 0) goto L_b665;
                    }
                    if (v70->f0x10_32 != 0) {
                        if ((uint8_t)sub_14205da00(v336, v335, (uint8_t)*(uint32_u *)&local_970[68]) == 0) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v332, 0)) & 7) != 0) {
                                v996 = a11;
                                v332 = v_fmul32x4(v332, v_shuffle32x4(v996, v996, 0, 0, 0, 0));
                            }
                            v997 = *(uint64_u *)&local_928[24];
                            v998 = *(uint64_u *)&local_928[48];
                            v999 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v991;
                            if (*(uint16_u *)(v999 + 8) != v68) {
                                v1000 = 0;
                            } else {
                                v1001 = ((struct s_1438289a0_87 *)(*(ptr_u *)v999));
                                if (v1001 == NULL) {
                                    v1000 = 0;
                                } else {
                                    v1002 = ((struct s_1438289a0_89 *)(*(ptr_u *)(v1001->f0x8_64 + 32)));
                                    if (v1002 == NULL) {
                                        v1000 = 0;
                                    } else if (((v1002->f0x10_8 != 6) | ((uint16_t)v998 == 0xfffe)) != 0) {
                                        v1000 = VCALL(v1002, 9)(v1002, v997 != 0xffff ? v997 : 0);
                                    } else {
                                        v1003 = (uint16_t)sub_1403dc2f0(v1001, v998);
                                        if (v1003 == 0xffff) {
                                            v1000 = 0;
                                        } else if (v1003 >= v1002->f0x9a_16) {
                                            v1000 = 0;
                                        } else {
                                            v1004 = ((struct s_1438289a0_89 *)(*(ptr_u *)(v1002->f0x70_64 + ((uint64_t)v1003 << 3))));
                                            if (v1004 == NULL) {
                                                v1000 = 0;
                                            } else {
                                                v1000 = VCALL(v1004, 9)(v1004, v997 != 0xffff ? v997 : 0);
                                            }
                                        }
                                    }
                                }
                            }
                            v1005 = (struct s_143d57060_0 *)sub_144ebbf10(a2->f0x9c_32);
                            v1006 = *(uint64_u *)&local_970[16];
                            v1007 = *(uint64_u *)&local_970[56];
                            if (v1005 != NULL) {
                                v1008 = (void *)a5;
                                v1009 = v_shuffle32x4(v_fmul32x4(v332, v332), 0, 0, 1, 2, 7);
                                v1010 = v_fadd32x4(v_shuffle32x4(v1009, v1009, 0, 2, 4, 6), v_shuffle32x4(v1009, v1009, 1, 3, 5, 7));
                                v1011 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1010, v1010, 0, 2, 4, 6), v_shuffle32x4(v1010, v1010, 1, 3, 5, 7)));
                                v1012 = as_f32(rsqrtss(as_u32(v1011)));
                                v1013 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v1011), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v1012 * v1012 * v1011, -0.5f, 0.5f), v1012, v1012) * v1011), 0, 32);
                                v1014 = insert128(v1013, as_u32(as_f32((uint32_t)v1013) + as_f32(a8)), 0, 32);
                                local_738 = *(uint128_t *)a7;
                                local_748 = *(uint128_t *)v1008;
                                local_758 = *(uint128_t *)v8;
                                sub_143d57060(v1005, v1014, v1007, v1006, ((uint64_t)(&local_758)), ((uint64_t)(&local_748)), ((uint64_t)(&local_738)), v1000);
                            }
                        }
                    }
                }
            }
        }
    }
L_b665:
    if (*(uint8_t *)&local_928[92] == 0) {
        return;
    }
    v1015 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1016 = v67->f0x214_16;
    v1017 = rol64(0xfffffffffffffffe, v1016 & 0x3f);
    v1018 = ((char *)((void *)v1015)) + ((uint32_t)v1016 >> 6 << 3);
    v1019 = ((char *)(v1018)) + 5016;
    *(uint64_u *)v1019 = *(uint64_u *)v1019 & v1017;
    v1020 = ((char *)(v1018)) + 5008;
    *(uint64_u *)v1020 = *(uint64_u *)v1020 & v1017;
    *(ptr_u *)&local_970[56] = ((char *)((void *)v1015)) + 5016;
    v1021 = (uint8_t)v67->f0x214_16;
    v1022 = v1021 * 24;
    v1023 = v1022 + (uint64_t)g_14a9b3708;
    v1024 = *(uint32_u *)v1023;
    for (;;) {
        v1025 = atomic_cas32(v1023, v1024, v1024 & 0xfeffffff);
        v1026 = v1024 == v1025;
        v1027 = v1026 ? (uint64_t)v1024 : (uint64_t)v1025;
        if (v1024 != v1025) {
            v1024 = v1027;
        } else {
            break;
        }
    }
    if ((v1027 & 0xff0000) == 0) {
        if ((v1027 & 0xff00) != 0) {
            v1028 = *(uint32_u *)v1023;
            for (;;) {
                v1029 = atomic_cas32(v1023, v1028, v1028 & 0xffff00ff);
                v1030 = v1028 == v1029;
                v1031 = v1030 ? (uint64_t)v1028 : (uint64_t)v1029;
                if (v1028 != v1029) {
                    v1028 = v1031;
                } else {
                    break;
                }
            }
            v1032 = (v1031 >> 8) & 0xff;
            if (v1032 != 0) {
                v1033 = ((char *)((void *)g_14a9b3710)) + v1022;
                v1034 = *(uint64_u *)v1033;
                v1035 = (uint64_t)v1032 << 32;
                *(uint64_u *)local_8b8 = v1034;
                for (;;) {
                    if (v1034 < 0) {
                        if ((uint8_t)sub_1400062d0(v1033, v1032, local_8b8) != 0) break;
                        v1034 = *(uint64_u *)local_8b8;
                    } else {
                        v1036 = atomic_cas64((uint64_t)v1033, (uint64_t)v1034, v1034 + v1035);
                        v1037 = v1034 == v1036;
                        v1034 = v1037 ? v1034 : v1036;
                        if (*(uint64_u *)local_8b8 == (uint64_t)v1034) break;
                        *(uint64_u *)local_8b8 = v1034;
                    }
                }
            }
        }
    } else {
        v1038 = ((char *)((void *)g_14a9b3718)) + v1022;
        v1039 = v1027 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v1039 & 0xff0000) == 0) break;
            v1040 = atomic_cas32(v1023, (uint32_t)v1039, (uint32_t)(v1039 - 0x10000));
            v1041 = (uint32_t)v1039 == v1040;
            v1042 = v1041 ? (uint64_t)(uint32_t)v1039 : (uint64_t)v1040;
            v1043 = (uint32_t)v1039 != v1040;
            if (v1043) {
                v1039 = v1042;
            } else {
                v1044 = *(uint64_u *)v1038;
                for (;;) {
                    *(uint64_u *)local_8b8 = v1044;
                    for (;;) {
                        if (v1044 > -1) {
                            v1045 = atomic_cas64((uint64_t)v1038, (uint64_t)v1044, (uint64_t)(v1044 + 4294967296));
                            v1046 = v1044 == v1045;
                            v1044 = v1046 ? v1044 : v1045;
                            if (*(uint64_u *)local_8b8 == (uint64_t)v1044) goto break_b680;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v1038, 1, local_8b8) != 0) goto break_b680;
                        v1044 = *(uint64_u *)local_8b8;
                    }
                }
            }
        break_b680:
            if (!v1043) break;
        }
    }
    v1047 = ((struct s_1438289a0_90 *)(*(ptr_u *)&local_928[40]));
    v1048 = v1047->f0x215_8;
    v1049 = v1047->f0x214_8;
    v1050 = (uint64_t)v1048 - 1;
    v1051 = ((uint32_t)v1048 << 8) | v1049;
    v1052 = atomic_cas16((uint64_t)&v1047->f0x214_8, (uint16_t)v1051, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v1050 == 0) | v1049) | ((uint32_t)(uint8_t)v1050 << 8)));
    v1053 = (uint16_t)v1051 == v1052;
    v1054 = v1053 ? (uint64_t)v1051 : ((uint64_t)v1051 & 0xffffffffffff0000) | v1052;
    if (v1053) {
        v1055 = v1050;
    } else {
        for (;;) {
            v1056 = (uint8_t)(v1054 >> 8) - 1;
            v1057 = atomic_cas16((uint64_t)&v1047->f0x214_8, (uint16_t)v1054, (uint16_t)(((uint8_t)(v1054 >> 8) == 1 ? 255 : (uint32_t)v1054 & 0xff) | ((uint32_t)v1056 << 8)));
            v1058 = (uint16_t)v1054 == v1057;
            if ((uint16_t)v1054 != v1057) {
                v1054 = v1058 ? v1054 : (v1054 & 0xffffffffffff0000) | v1057;
            } else {
                v1055 = v1056;
                break;
            }
        }
    }
    v1059 = *(uint32_u *)&local_928[60];
    if (v1055 == 0) {
        v1060 = v1021 << 32;
        v1061 = *(uint16_u *)&g_14a9b3dac;
        v1062 = *(uint16_u *)&g_14a9b3dae;
        v1063 = *(uint32_u *)&g_14a9b3da8;
        do {
            v1064 = v1061;
            *(uint16_u *)(g_14a9b3d20 + (v1021 << 1)) = v1061;
            v1065 = (uint32_t)v1063;
            v1066 = (v1064 << 32) | ((uint64_t)v1062 << 48) | v1065;
            v1067 = atomic_cas64((uint64_t)&g_14a9b3da8, v1066, (v1064 << 48) | v1060 | v1065);
            v1068 = v1066 == v1067;
            v1063 = v1068 ? v1066 : v1067;
            v1061 = v1063 >> 32;
            v1062 = v1063 >> 48;
        } while (v1066 != v1067);
    }
    if (v1059 != 0) {
        return;
    }
    v1069 = v1047->f0x215_8;
    v1070 = v1047->f0x214_8;
    v1071 = ((uint32_t)v1069 << 8) | v1070;
    v1072 = atomic_cas16((uint64_t)&v1047->f0x214_8, (uint16_t)v1071, (uint16_t)(((uint32_t)(uint8_t)(v1069 + 1) << 8) | v1070));
    v1073 = (uint16_t)v1071 == v1072;
    if (v1073) {
        v1074 = v1069;
        v1075 = v1070;
    } else {
        v1076 = v1073 ? (uint64_t)v1071 : ((uint64_t)v1071 & 0xffffffffffff0000) | v1072;
        for (;;) {
            v1077 = atomic_cas16((uint64_t)&v1047->f0x214_8, (uint16_t)v1076, (uint16_t)((uint32_t)v1076 + 256));
            v1078 = (uint16_t)v1076 == v1077;
            if ((uint16_t)v1076 != v1077) {
                v1076 = v1078 ? v1076 : (v1076 & 0xffffffffffff0000) | v1077;
            } else {
                break;
            }
        }
        v1074 = (uint32_t)v1076 >> 8;
        v1075 = v1076;
    }
    if (v1074 != 0) {
        for (; v1075 == 255; v1075 = v1047->f0x214_16) {
        }
    } else {
        for (;;) {
        continue_14382c756:
            v1079 = *(uint64_u *)&g_14a9b3da8;
            v1080 = v1079 >> 32;
            if ((uint16_t)(v1079 >> 32) == 64) continue;
            v1081 = v1079 >> 48;
            v1082 = (uint32_t)(v1079 + 1) | ((v1081 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v1081 << 1)) << 48));
            v1083 = atomic_cas64((uint64_t)&g_14a9b3da8, v1079, v1082);
            v1084 = v1079 == v1083;
            if (!v1084) {
                v1085 = v1084 ? v1079 : v1083;
                for (;;) {
                    v1080 = v1085 >> 32;
                    if ((uint16_t)(v1085 >> 32) == 64) goto continue_14382c756;
                    v1086 = v1085 >> 48;
                    v1087 = (uint32_t)(v1085 + 1) | ((v1086 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v1086 << 1)) << 48));
                    v1088 = atomic_cas64((uint64_t)&g_14a9b3da8, v1085, v1087);
                    v1089 = v1085 == v1088;
                    if (v1085 != v1088) {
                        v1085 = v1089 ? v1085 : v1088;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v1080 <= 63) break;
        }
        v1090 = (uint8_t)v1080;
        v1091 = v1090 | 0x100;
        v1092 = (uint32_t)v1075 | 0x100;
        for (;;) {
            v1093 = atomic_cas16((uint64_t)&v1047->f0x214_8, (uint16_t)v1092, v1091);
            v1094 = (uint16_t)v1092 == v1093;
            v1092 = v1094 ? v1092 : (v1092 & 0xffffffffffff0000) | v1093;
            if (v1094) break;
            v1091 = ((uint32_t)v1092 & 0xffffff00) | v1090;
        }
        v1075 = v1080;
    }
    v1095 = (uint64_t)v1075 * 24;
    v1096 = v1095 + (uint64_t)g_14a9b3708;
    v1097 = ((char *)((void *)g_14a9b3710)) + v1095;
    v1098 = *(uint32_u *)v1096;
    for (;;) {
    continue_b717:
        if ((v1098 & 0x1ff0000) == 0) {
            v1099 = atomic_cas32(v1096, v1098, v1098 + 1);
            v1100 = v1098 == v1099;
            if (v1098 == v1099) {
                v1101 = *(uint64_u *)&local_970[56] + ((uint64_t)((uint32_t)v1075 >> 6) << 3);
                *(uint64_u *)v1101 = *(uint64_u *)v1101 | ((uint64_t)1 << (v1075 & 0x3f));
                break;
            }
            v1098 = v1100 ? (uint64_t)v1098 : (uint64_t)v1099;
        } else {
            v1102 = v1098;
            v1103 = atomic_cas32(v1096, v1098, v1098 + 256);
            v1104 = v1098 == v1103;
            if (v1098 != v1103) {
                v1098 = v1104 ? v1102 : (uint64_t)v1103;
                continue;
            }
            v1105 = ((uint32_t)*(uint64_u *)v1097 >> 7) & 0xffffff;
            v1106 = *(uint64_u *)v1097;
            v1107 = v1105;
            while (v1107 != 0) {
                if (v1106 < 4294967296) {
                    pause();
                    v1106 = *(uint64_u *)v1097;
                } else {
                    v1108 = atomic_cas64((uint64_t)v1097, (uint64_t)v1106, (uint64_t)(v1106 + -4294967296));
                    v1109 = v1106 == v1108;
                    v1110 = v1109 ? v1106 : v1108;
                    if (v1106 == v1110) {
                        v1098 = v1102;
                        goto continue_b717;
                    }
                    v1106 = v1110;
                }
                v1107 = v1107 - 1;
            }
            v1111 = *(uint64_u *)v1097;
            do {
                *(uint64_u *)local_8b8 = v1111;
                for (; v1111 <= 4294967295; v1111 = *(uint64_u *)local_8b8) {
                    if ((uint8_t)sub_140006180(v1097, 1, local_8b8) != 0) {
                        v1098 = v1102;
                        goto continue_b717;
                    }
                }
                v1112 = atomic_cas64((uint64_t)v1097, (uint64_t)v1111, (uint64_t)(v1111 + -4294967296));
                v1113 = v1111 == v1112;
                v1111 = v1113 ? v1111 : v1112;
            } while (*(uint64_u *)local_8b8 != (uint64_t)v1111);
            v1098 = v1102;
        }
    }
    return;
}

void sub_14382cc20(struct s_14382cc20_0 *a1, struct s_14382cc20_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v29;
    void *v2, *v3, *v4, *v27, *v28, *v92, *v99, *v108;
    struct s_14382cc20_32 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v25, v30, v31, v32, v33, v34, v36, v37, v38, v50, v51,
        v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v90, v91, v98, v101, v102,
        v103, v104, v105, v110, v111, v112;
    float v7, v26, v35, v40, v46, v47, v48, v49, v52, v84, v94, v95, v96, v97, v100, v106, v107;
    uint64_t v15, v16, v44, v89, v93, v109;
    struct s_14382cc20_34 *v17;
    struct s_14382cc20_35 *v18;
    struct s_14382cc20_36 *v19, *v24;
    uint8_t v20, v21, v22, v41;
    int16_t v23;
    struct s_14382cc20_39 *v39;
    struct s_14382cc20_40 *v42, *v45;
    struct s_14208ec30_0 *v43;
    bool v61;
    struct class_1462e6510 *v62;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    local_188 = (uint64_t)a2;
    v5 = (struct s_14382cc20_32 *)sub_144db7a10(v1);
    v6 = *(uint128_t *)v3;
    v7 = a1->f0x48c_f32;
    v8 = *(uint128_t *)v4;
    local_180 = (uint64_t)a4;
    v9 = v_fsub32x4(v6, *(uint128_u *)(((char *)(a4)) + 48));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    if (0.0f >= v7) {
        v15 = (uint32_t)(uint16_t)a3 << 4;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v15;
        if (*(uint16_u *)(v16 + 8) == (uint16_t)(a3 >> 16)) {
            v17 = ((struct s_14382cc20_34 *)(*(ptr_u *)v16));
            if (v17 != NULL) {
                v18 = (struct s_14382cc20_35 *)v17->f0x8_64;
                v19 = (struct s_14382cc20_36 *)v18->f0x20_64;
                if (v19 != NULL) {
                    v20 = v19->f0x10_8;
                    v21 = (uint16_t)(a3 >> 32) == 0xfffe;
                    if ((v21 | (v20 != 6)) != 0) {
                        v22 = v20;
                    } else {
                        v23 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)(uint32_t)(a3 >> 32));
                        if (v23 == 0xffff || v23 >= v19->f0x9a_16 || *(uint64_u *)(v19->f0x70_64 + ((uint64_t)v23 << 3)) == 0) goto L_b11;
                        v17 = ((struct s_14382cc20_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v15)));
                        v24 = ((struct s_140039400_35 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                        v22 = v24->f0x10_8;
                    }
                    if (((v22 != 6) | v21) == 0) {
                        sub_1403dc2f0(v17, (uint16_t)(uint32_t)(a3 >> 32));
                    }
                }
            }
        }
    }
L_b11:
    v25 = *(uint128_t *)v4;
    v26 = as_f32(a9);
    v27 = (void *)a11;
    v28 = (void *)a10;
    v29 = *(uint32_u *)(local_188 + 156);
    v30 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v14, v_fmul32x4(v25, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v34) * 15.0f;
    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 < 5.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x43160000, as_u32(f32_min_x86(150.0f, v35)), 0, 32));
    v37 = (uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36);
    v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v25);
    v39 = (struct s_14382cc20_39 *)sub_1450572a0(v29);
    if (__builtin_expect(!!(v39 == NULL), 0)) {
        v40 = 1.0f;
        v41 = 0;
        v42 = NULL;
    } else {
        if ((int32_t)v39->f0xec_32 < 1) {
            v42 = NULL;
        } else {
            v42 = (struct s_14382cc20_40 *)v39->f0xf0_64;
        }
        v43 = (struct s_14208ec30_0 *)sub_144ebbf10(v29);
        if (v43 != NULL) {
            v44 = sub_14208ec30(v43, a3);
            v45 = (struct s_14382cc20_40 *)sub_14019b370(v39->f0xec_32, ((void *)(v39->f0xf0_64)), (uint32_t)v44);
            v42 = v45 != NULL ? v45 : v42;
        }
        if (v42 == NULL) {
            v40 = 1.0f;
            v41 = 0;
            v42 = NULL;
        } else {
            v46 = as_f32((uint32_t)sub_14519bf00(v42->f0x34_32, v42->f0x70_32));
            v47 = 1.0f - v46;
            v48 = as_f32((uint32_t)v_select32x4(insert128(0x3f333333, (uint32_t)-(int32_t)(0.7f < v46), 0, 32), insert128(0x3f800000, as_u32(v47 * 0.3333333f), 0, 32), insert128(0x3f800000, as_u32(v47), 0, 32)));
            v40 = as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(1.0f, v48)));
            v41 = 1;
        }
    }
    v49 = v40 * v26;
    *(uint128_t *)v28 = v38;
    *(uint128_t *)v27 = v_fmul32x4(v38, v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v50);
    v51 = *(uint128_t *)v27;
    v52 = f32_max_x86(1.0f, as_f32((uint32_t)v50)) * 100.0f;
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = (uint128_t)as_u32(v52 * v52);
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v51);
    *(uint128_t *)v27 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v56), v_fmul32x4(v58, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v56, 0), v_fmul32x4(v58, 0), v51));
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x70_64 + 13) != 1), 1)) {
        return;
    }
    local_f8 = *(uint128_t *)v27;
    v59 = v_shuffle32x4(v_fmul32x4(v8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    sub_1459dbb80(v5->f0x8_64, &local_f8);
    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.7f;
    if (!v61) {
        v62 = (struct class_1462e6510 *)local_188;
        class_1462e6510__vf70(v62, local_118);
        v63 = *(uint128_t *)(((char *)((void *)v62)) + 112);
        v64 = *(uint128_t *)(((char *)((void *)v62)) + 64);
        v65 = *(uint128_t *)(((char *)((void *)v62)) + 80);
        v66 = *(uint128_t *)(((char *)((void *)v62)) + 96);
        local_178 = *(uint128_t *)&local_118[16];
        local_138 = v63;
        sub_144dc3790(&local_138, &local_168);
        v67 = v_shuffle32x4(v65, v65, 0, 1, -1, 4);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70), v_fmuladd32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), u128(0x80000000bf800000, 0x8000000080000000)), u128(0xbf800000, 0x0));
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        v77 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
        if (((uint8_t)(v_fcmp_olt32x4(v77, v65) >> 64) & 1) != 0) {
            v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v79 = local_178;
            v80 = v_fmuladd32x4(0, v66, v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 1, 1, 1), v65, v_fmuladd32x4(0, v64, v63)));
            v81 = v_shuffle32x4(v80, v63, 0, 1, 2, 7);
            v82 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78), v81));
            v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
            v84 = v40 * 20.0f;
            v85 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v63, v_shuffle32x4(v83, v83, 0, 0, 0, 0)), 0, 1, 2, 7);
            v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v87 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85), local_168);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v88);
            v89 = v5->f0x8_64;
            v90 = (uint128_t)as_u32(v84 * as_f32((uint32_t)v88));
            v91 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v77);
            local_148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
            sub_14084f1f0(v89, &local_148);
        }
    }
    v92 = (void *)local_188;
    v93 = VCALL(v92, 144)(v92, 1);
    if (!v61 && (v41 & (uint8_t)v93) != 0) {
        v94 = as_f32(a8);
        sub_144fae500(v5, local_128);
        v95 = v42->f0x70_f32;
        v96 = v95 * f32_max_x86(v42->f0x110_f32 * 0.6f, 0.3f);
        v97 = v42->f0x34_f32 - v96;
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v98);
        v99 = (void *)local_188;
        v100 = v97 * (v49 * (v94 * -5.0f)) / (v95 * as_f32((uint32_t)v98));
        v101 = *(uint128_t *)(((char *)(v99)) + 112);
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v103 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v102, v102, 1, 3)), 0x4200000042000000, v_fneg32x4(v101)), *(uint128_u *)a6), *(uint128_u *)(((char *)(v99)) + 64)), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = (uint128_t)as_u32(v100) ^ u128(0x8000000080000000, 0x8000000080000000);
        v106 = f32_max_x86(as_f32((uint32_t)v105), v100);
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v5->f0x8_64, local_118);
        v107 = *(float_u *)&local_118[8];
        v108 = (void *)local_180;
        v109 = v5->f0x8_64;
        v110 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))), insert128(v105, as_u32(v106 * v107), 0, 32), insert128(v105, as_u32(f32_fma(-v107, v106, -0.0f)), 0, 32));
        v111 = v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        v112 = (uint32_t)v111;
        local_158 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), *(uint128_u *)(((char *)(v108)) + 32), v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), *(uint128_u *)(((char *)(v108)) + 16), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_t *)v108, *(uint128_u *)(((char *)(v108)) + 48))));
        sub_143be3810(v109, &local_158);
        v42->f0x10c_8 = 1;
        v42->f0x110_f32 = v96 / v42->f0x70_f32;
        a1->f0x491_8 = 1;
    }
    return;
}

uint64_t sub_14382d3e0(struct s_14382d3e0_0 *a1, struct s_14382d3e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v10, v11;
    struct s_14382d3e0_32 *v4;
    uint8_t v5, v7;
    uint16_t v6;
    int32_t v8, v22;
    void *v9, *v12, *v15;
    uint32_t v13, v14, v16;
    struct s_14018f980_0 *v17;
    struct s_14382d3e0_33 *v18;
    uint128_t v19, v20;
    float v21, v23;
    uint8_t local_a0[24];
    uint8_t local_88[32];

    v1 = sub_14382d620(a1->f0xbc_32, ((void *)(a1->f0xc0_64)));
    v2 = sub_145056980(a1, a2);
    v3 = (uint32_t)v2;
    v4 = (struct s_14382d3e0_32 *)sub_1450569d0(a1->f0x38_32, a2);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v6 = a1->f0x488_16;
        if (v6 == 0xffff) {
            v5 = v2;
        } else {
            v5 = (uint8_t)v2 | (uint8_t)sub_145056aa0(((struct s_140007c20_0 *)(v4->f0x170_64)), v6);
            v3 = (v3 & 0xffffffffffffff00) | v5;
        }
    }
    if (v5 != 0) {
        v7 = 1;
        v8 = 0;
    } else if (a1->f0xbc_32 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (void *)a1->f0xc0_64;
        v10 = 0;
        v8 = 0;
        v11 = 0;
        v7 = 1;
        do {
            sub_14205db40(((struct s_14205db40_0 *)(((char *)(v9)) + v10)), a2);
            v9 = (void *)a1->f0xc0_64;
            v12 = ((char *)(v9)) + v10;
            v13 = *(uint32_u *)(((char *)(v12)) + 116);
            v14 = *(uint32_u *)(((char *)(v12)) + 52);
            v8 = v8 + v13;
            v11 = v11 + 1;
            v7 = v7 & (v13 == v14 + (v14 == 0));
            v10 = v10 + 120;
        } while (v11 < a1->f0xbc_32);
    }
    v15 = (void *)sub_14506c3d0(a2->f0x9c_32);
    if (v15 != NULL) {
        v15 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v15, 44)(v15))), 0xc0ecdc9a);
        if (v15 != NULL) {
            sub_1445534a0(((struct s_1445534a0_0 *)(v15)), v7, a3);
        }
    }
    a1->f0x490_8 = v7;
    if ((int32_t)v1 >= v8) {
        return (uint64_t)v15;
    }
    v16 = a2->f0x9c_32;
    v15 = (void *)sub_145049640(v16);
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    v17 = (struct s_14018f980_0 *)sub_14006e7f0(v16, 0x666afe64);
    if (v17 == NULL) {
        v15 = (void *)v17;
    } else {
        v18 = (struct s_14382d3e0_33 *)sub_14018f980(v17, a1->f0x3c_32);
        if (v18 == NULL) {
            v15 = (void *)v18;
        } else {
            ((void (*)(FD_ANYARGS))sub_144797120)(v17, a1->f0x3c_32,   &v19);
            ((void (*)(FD_ANYARGS))sub_1447971c0)(v17, a1->f0x3c_32,   &v20);
            v21 = (as_f32((uint32_t)v20) - as_f32((uint32_t)v19)) * (float)(v8 - 1);
            v22 = (uint32_t)sub_14382d650(a1->f0xbc_32, ((void *)(a1->f0xc0_64))) - 1;
            v23 = as_f32((uint32_t)v19) - v18->f0x10_f32 + v21 / (float)v22;
            if (0.0f >= v23) {
                v15 = (void *)(uint64_t)(uint32_t)v22;
            } else {
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_14382d680;
                *(float_u *)local_a0 = v23;
                *(ptr_u *)&local_a0[8] = v18;
                *(ptr_u *)&local_a0[16] = v15;
                *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                v15 = (void *)sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_88)));
            }
        }
    }
    return (uint64_t)v15;
}

int32_t sub_14382d620(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 120;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = v2 + *(uint32_u *)(((char *)(a2)) + v3 + 116);
            v3 = v3 + 120;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_14382d650(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 120;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a2)) + v2 + 52);
        v5 = v3 + v4 + (v4 == 0);
        v2 = v2 + 120;
        v3 = v5;
    } while (v1 != v2);
    return v5;
}

void sub_14382d680(struct s_14382d680_0 *a1)
{
    uint64_t v1, v2;
    struct s_140dd76f0_0 *v3;
    uint8_t local_1858[12];
    uint8_t local_1848[5632];
    uint8_t local_248[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1848)));
    *(uint64_u *)local_248 = 1000;
    *(uint64_u *)&local_248[8] = 123;
    *(uint32_u *)&local_248[508] = 0x1ffff;
    *(uint64_u *)&local_248[512] = 0;
    *(uint64_u *)&local_248[520] = 0x100000000;
    *(uint32_u *)&local_248[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)&local_248[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[536] = 0;
    }
    *(uint8_t *)&local_248[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[544] = 0;
    }
    *(uint8_t *)&local_248[532] = *(uint8_t *)&local_248[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_248)), a1->f0x0_32);
    sub_14053f650(((struct s_14053f610_0 *)(local_248)), ((void *)(*(uint64_u *)a1->f0x8_64)));
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_248)), 0);
    v3 = (struct s_140dd76f0_0 *)a1->f0x10_64;
    *(uint32_u *)&local_1858[8] = 0xffffffff;
    sub_140dd76f0(v3, ((struct s_1404b6850_0 *)(local_1848)), ((struct s_140014c20_0 *)(local_1858)), 0);
    *(uint64_u *)&local_248[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1848)));
    return;
}

void sub_14382d830(struct s_14382d830_0 *a1, struct s_14382d830_1 *a2)
{
    float v1, v2, v12, v15, v26, v28, v29, v30, v64, v65, v67, v68, v69, v100, v105, v107, v109, v119,
        v120, v123, v160, v164, v187, v217, v218, v224, v239, v240, v241, v242, v243, v249, v250, v251,
        v256, v258, v259, v261, v271, v273, v274, v278;
    struct s_14382d830_32 *v3;
    uint16_t v4, v115, v116;
    uint32_t v5, v9, v11, v54, v103, v118, v121, v127, v196, v198, v255, v269, v272, v276, v277;
    struct s_14382d830_33 *v6;
    struct s_14382d830_34 *v7;
    uint128_t v8, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v31, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v66, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v124, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v143, v144,
        v145, v146, v147, v149, v150, v152, v153, v154, v155, v156, v157, v159, v161, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v188, v189, v190, v191, v192, v193, v194, v195, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v220, v221, v222,
        v223, v226, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v245, v246, v247,
        v248, v252, v253, v254, v257, v260, v262, v264, v265, v266, v267, v268, v275, v279, v280, v281,
        v282;
    uint64_t v10, v101, v108, v111, v113, v114, v117, v122, v148, v158, v162, v163, v197, v225, v227,
        v270, v287, v291;
    void *v32, *v140, *v141;
    uint8_t v102, v219, v263;
    struct s_14018f980_0 *v104;
    struct s_14382d830_35 *v106;
    int16_t v110;
    struct s_14382d830_37 *v112;
    int32_t v125, v126, v284;
    struct s_14382d830_38 *v142;
    struct s_14382d830_39 *v151;
    bool v244;
    struct s_14382d830_40 *v283;
    struct s_14382d830_41 *v285, *v286, *v288, *v289;
    struct s_14382d830_43 *v290;
    uint8_t local_550[24];
    uint8_t local_529;
    uint8_t local_528[72];
    uint32_t local_4e0;
    uint8_t local_4dc[116];
    uint8_t local_468[32];
    uint8_t local_448[128];
    uint8_t local_3c8[24];
    uint8_t local_3b0[72];
    uint8_t local_368[128];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[64];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[256];
    uint8_t local_128[64];

    v1 = a1->f0x48c_f32;
    if (0.0f > v1) {
        return;
    }
    a1->f0xac_32 = 0;
    v2 = a1->f0xac_f32;
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        return;
    }
    if (1.0f >= a1->f0xc_f32) {
        return;
    }
    v3 = (struct s_14382d830_32 *)sub_144e258f0(a2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0xb0_16;
    if (v4 == 0xffff) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v3->f0x170_64)), v4) != 0), 0)) {
        return;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_14382d830_33 *)sub_144ebbf10(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14382d830_34 *)sub_144dd1230(v5);
    if (v7 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v7->f0x10_8 & 1) == 0), 0)) {
        return;
    }
    VCALL(a2, 29)(a2, a1->f0x38_32, local_128);
    v8 = *(uint128_t *)&local_128[48];
    v9 = a1->f0x30_32;
    v10 = a1->f0x38_32;
    *(uint32_u *)&local_4dc[84] = *(uint32_u *)&local_128[56];
    sub_140cd81a0(v9, v10, &local_2a8, a2);
    sub_144f414d0(((struct s_144f414d0_0 *)(local_228)));
    if (v7->f0x14_32 == 0) {
        v11 = 0xccbebc20;
    } else {
        v11 = v7->f0x18_32;
    }
    *(uint32_u *)local_4dc = v11;
    *(uint128_t *)local_368 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_145362750(local_298);
    local_238 = v8;
    *(uint128_u *)&local_550[8] = 0;
    sub_145362760(((uint64_t)(local_228)), &local_238, ((uint64_t)(local_4dc)), 2, 0, ((uint64_t)(local_368)), *(uint64_u *)&local_550[8], *(uint64_u *)&local_550[16], ((uint64_t)(local_298)));
    v12 = *(float_u *)local_4dc;
    v13 = local_2a8;
    v14 = *(uint128_t *)local_368;
    *(uint128_t *)&local_4dc[36] = v8;
    *(uint128_t *)&local_4dc[20] = v13;
    v15 = v1 + 1e-6f;
    *(uint64_u *)&local_4dc[52] = 0x8000000080000000;
    *(uint64_u *)&local_4dc[60] = 0x8000000080000000;
    *(uint128_t *)&local_4dc[4] = v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)as_u32(v12), 0, 1, 4, 3), v8, 0, 1, 2, 4);
    *(uint128_t *)&local_448[64] = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    *(uint128_t *)&local_3b0[56] = v16;
    *(uint128_t *)&local_448[80] = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fmuladd32x4(v_fneg32x4(v19), v13, v14);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    *(uint64_u *)&local_448[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_448[56] = 0x7fffffff7fffffff;
    v26 = as_f32((uint32_t)v19 & 0x7fffffff) + -1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
        v27 = (uint128_t)as_u32(v1);
    } else {
        v28 = f32_fma(-as_f32((uint32_t)v19), as_f32((uint32_t)v19), 1.0f);
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v27 = (uint128_t)as_u32(f32_min_x86((*(float_u *)&local_4dc[84] - v12) * (v29 * -0.5f) * f32_fma(v29, v28 * v29, -3.0f), v15));
    }
    v30 = as_f32((uint32_t)v27) / v1;
    v31 = acosf(v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v30 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32)));
    v32 = ((char *)((void *)a2)) + 80;
    v33 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), *(uint128_u *)&local_448[80], v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), *(uint128_u *)&local_448[64]));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), *(uint128_t *)v32);
    v39 = sinf(v31);
    v40 = (uint32_t)v27;
    v41 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_4dc[36]);
    v42 = (uint128_t)as_u32(v1 * as_f32((uint32_t)v39));
    v43 = v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
    *(uint128_t *)&local_528[16] = v_fsub32x4(v41, v43);
    *(uint128_t *)local_528 = v_fadd32x4(v43, v41);
    sub_145362750(local_298);
    local_2b8 = *(uint128_t *)&local_528[16];
    *(uint128_u *)local_550 = 0;
    sub_145362760(((uint64_t)(local_228)), &local_2b8, ((uint64_t)(&local_528[24])), 2, 0, *(uint64_u *)local_550, *(uint64_u *)&local_550[8], 0, ((uint64_t)(local_298)));
    sub_145362750(local_298);
    local_2c8 = *(uint128_t *)local_528;
    *(uint128_u *)local_550 = 0;
    sub_145362760(((uint64_t)(local_228)), &local_2c8, ((uint64_t)(&local_528[8])), 2, 0, *(uint64_u *)local_550, *(uint64_u *)&local_550[8], 0, ((uint64_t)(local_298)));
    v44 = *(uint128_t *)&local_4dc[4];
    v45 = v_fsub32x4(v44, *(uint128_u *)local_528);
    v46 = v_fsub32x4(v44, *(uint128_u *)&local_528[16]);
    v47 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), u128(0x3f800000, 0x0));
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2))) {
        v53 = *(uint128_t *)&local_4dc[52];
        v52 = v52 ^ v53;
        v54 = v53;
    } else {
        v54 = *(uint128_t *)&local_4dc[52];
    }
    v55 = *(uint128_t *)&local_4dc[20];
    *(uint128_t *)local_368 = v52;
    v56 = v_shuffle32x4(v_fmul32x4(v52, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fmuladd32x4(v_fneg32x4(v58), v55, v52);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    *(uint128_t *)&local_4dc[100] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
    v64 = *(float_u *)&local_4dc[84] - *(float_u *)local_4dc;
    v65 = as_f32((uint32_t)v58 & (uint32_t)*(uint128_u *)&local_448[48]) + -1.0f;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v65) ^ v54), v65)), 0)) {
        v66 = (uint128_t)as_u32(v1);
    } else {
        v67 = f32_fma(-as_f32((uint32_t)v58), as_f32((uint32_t)v58), 1.0f);
        v68 = as_f32(rsqrtss(as_u32(v67)));
        v66 = (uint128_t)as_u32(f32_min_x86(v64 * (v68 * -0.5f) * f32_fma(v68, v67 * v68, -3.0f), v15));
    }
    v69 = as_f32((uint32_t)v66) / v1;
    v70 = acosf(v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v69 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32)));
    v71 = *(uint128_t *)&local_4dc[100];
    v72 = *(uint128_t *)v32;
    v73 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    *(uint128_t *)&local_4dc[68] = v73;
    v75 = v_fmul32x4(v73, *(uint128_u *)&local_448[64]);
    *(uint128_t *)&local_4dc[84] = v74;
    v76 = v_fmuladd32x4(v74, *(uint128_u *)&local_448[80], v75);
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = sinf(v70);
    v82 = (uint32_t)v66;
    v83 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)&local_4dc[36]);
    *(uint128_t *)&local_3b0[40] = v66;
    v84 = (uint128_t)as_u32(v1 * as_f32((uint32_t)v81));
    v85 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v79), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76), v72), v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    *(uint128_t *)&local_528[16] = v_fsub32x4(v83, v85);
    *(uint128_t *)local_528 = v_fadd32x4(v85, v83);
    sub_145362750(local_298);
    local_2b8 = *(uint128_t *)&local_528[16];
    *(uint128_u *)local_550 = 0;
    sub_145362760(((uint64_t)(local_228)), &local_2b8, ((uint64_t)(&local_528[24])), 2, 0, *(uint64_u *)local_550, *(uint64_u *)&local_550[8], 0, ((uint64_t)(local_298)));
    sub_145362750(local_298);
    local_2c8 = *(uint128_t *)local_528;
    *(uint128_u *)local_550 = 0;
    sub_145362760(((uint64_t)(local_228)), &local_2c8, ((uint64_t)(&local_528[8])), 2, 0, *(uint64_u *)local_550, *(uint64_u *)&local_550[8], 0, ((uint64_t)(local_298)));
    v86 = *(uint128_t *)&local_4dc[4];
    v87 = v_fsub32x4(v86, *(uint128_u *)local_528);
    v88 = v_fsub32x4(v86, *(uint128_u *)&local_528[16]);
    v89 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_shuffle32x4(v87, v87, 2, 0, 5, 7)));
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v92), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89), u128(0x3f800000, 0x0));
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v94, v94, 1, 2))) {
        v94 = v94 ^ *(uint128_u *)&local_4dc[52];
    }
    *(uint128_t *)local_368 = v94;
    v95 = *(uint128_t *)&local_4dc[100];
    v96 = *(uint128_t *)&local_3b0[40];
    v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) && v64 > 0.0f), 0)) {
        return;
    }
    v99 = v96 & *(uint128_u *)&local_448[48];
    *(uint128_t *)&local_3b0[24] = v99;
    if (as_f32((uint32_t)v99) > v1 && v64 > 0.0f) {
        return;
    }
    v100 = v2 + *(float_u *)&g_14abbef4c;
    a1->f0xac_f32 = v100;
    if (!(v64 > 0.0f)) {
        v101 = a2->f0x9c_32;
        local_529 = 1;
    } else {
        v102 = a2->f0xfa_8;
        v103 = a2->f0x9c_32;
        local_529 = 1;
        if (v102 != 1) {
            v101 = v103;
        } else {
            local_529 = ((uint8_t)sub_144efce30(v103) ^ 1) | !(1.0f > v100);
            v101 = v103;
        }
    }
    v104 = (struct s_14018f980_0 *)sub_14006e7f0(v101, 0x666afe64);
    if (v104 == NULL) {
        v105 = 0.0f;
    } else {
        v106 = (struct s_14382d830_35 *)sub_14018f980(v104, a1->f0x38_32);
        if (v106 == NULL) {
            v105 = 0.0f;
        } else {
            v107 = v106->f0x10_f32;
            v108 = v106->f0x8_64;
            if (v108 == 0) {
                v108 = *(uint64_u *)(v106->f0x0_64 + 16) + 8;
            }
            v109 = v107 / *(float_u *)v108;
            v105 = as_f32((uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(1.0f, v109)));
        }
    }
    sub_14032bdc0(v3->f0x10_32, ((struct s_1402c5990_0 *)(local_3b0)), a1->f0xb4_16);
    v110 = a1->f0xb0_16;
    v111 = sub_1454e3ba0(((struct s_14002cd70_38 *)(v3->f0x170_64)), (uint16_t)v110);
    v112 = (struct s_14382d830_37 *)v3->f0x1a8_64;
    v113 = (uint32_t)v111 << 2;
    v114 = (int64_t)v110 * 112 + v112->f0x20_64;
    v115 = *(uint16_u *)(v114 + ((int64_t)*(int32_u *)(g_1466c7130 + v113) << 1) + 26);
    v116 = *(uint16_u *)(v114 + ((int64_t)*(int32_u *)(g_146161460 + v113) << 1) + 26);
    if (v115 >= v116) {
        v117 = v115;
    } else {
        v117 = v115;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v3, 129))(v3, (uint32_t)v117)   != 0xffff) break;
            v118 = (uint32_t)v117 + 1;
            if (v116 == (uint16_t)v118) {
                v119 = 0.0f;
                goto L_b45;
            }
            v117 = v118;
        }
    }
    if ((uint16_t)v117 >= v116) {
        v119 = 0.0f;
    } else {
        v120 = 0.0f;
        for (;;) {
            v119 = v120 + *(float_u *)(v112->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v117 * 5) << 4) + 44);
            v120 = v119;
            do {
                v121 = v117 + 1;
                if ((uint16_t)v121 >= v116) goto L_b45;
                v122 = VCALL(v3, 129)(v3, v121);
                v117 = (uint32_t)v117 + 1;
            } while ((uint16_t)v122 == 0xffff);
        }
    }
L_b45:
    v123 = v1 * v1 * 0.5f;
    v124 = *(uint128_t *)&local_4dc[36];
    v125 = a1->f0xbc_32;
    v126 = v125 > 0 ? v125 : 4;
    v127 = a2->f0x9c_32;
    *(uint32_u *)&local_4dc[4] = *(uint32_u *)&g_14abbef4c;
    v128 = v_fsub32x4(*(uint128_t *)&local_528[16], v124);
    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = rsqrtps(v131);
    *(uint128_t *)&local_3b0[8] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v128);
    v133 = v_fsub32x4(*(uint128_t *)local_528, v124);
    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = rsqrtps(v136);
    v138 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137);
    v139 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v136) & v_fmul32x4(v138, v133);
    v140 = (void *)sub_14506c3d0(v127);
    if (v140 == NULL) {
        *(uint64_u *)&local_528[40] = 0;
    } else {
        v141 = *(ptr_u *)v140;
        *(uint64_u *)&local_528[40] = ((uint64_u)(sub_144dd9c70(((struct class_146629d10 *)(VTCALL(v141, 44)(v140, v141, v137, v138))), 0xc0ecdc9a)));
    }
    v142 = (struct s_14382d830_38 *)v3->f0x8_64;
    v143 = *(uint128_t *)&local_4dc[100];
    v144 = *(uint128_t *)&local_3b0[8];
    v145 = *(uint128_t *)&local_4dc[84];
    v146 = *(uint128_t *)&local_4dc[68];
    v147 = *(uint128_t *)&local_4dc[20];
    v148 = *(uint64_u *)atan2f;
    v149 = v146 ^ *(uint128_u *)&local_4dc[52];
    *(float_u *)&local_528[52] = v123 * v119;
    v150 = *(uint128_t *)(((char *)((void *)v3)) + 128);
    v151 = (struct s_14382d830_39 *)v142->f0x20_64;
    v152 = v151->f0x50_32;
    v153 = v151->f0x58_32;
    *(uint128_t *)&local_368[96] = v149;
    v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v150, v150, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v155 = v151->f0x54_32;
    v156 = v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle64x2(v154, v154, 1, 3), 0x4200000042000000, v150));
    *(uint128_t *)&local_368[112] = v_shuffle32x4(v_fmul32x4(v143, v144), 0, 0, 1, 2, 7);
    v157 = v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v156);
    v158 = (uint32_t)(v126 < 2 ? 1 : v126);
    *(uint64_u *)&local_3c8[16] = *(uint64_u *)local_3b0;
    v159 = v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 112), v157);
    v160 = 1.0f / (float)v126;
    v161 = v_fneg32x4(v146);
    *(uint128_t *)&local_368[80] = v_shuffle32x4(v_fmul32x4(v147, v_fmuladd32x4(v161, v_shuffle32x4(v144, v144, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v144, v144, 1, 2, 4, 7), v145))), 0, 0, 1, 2, 7);
    *(float_u *)&local_528[60] = v160;
    *(uint128_t *)&local_368[32] = v159;
    *(uint128_t *)&local_368[64] = v_shuffle32x4(v_fmul32x4(v147, v_fmuladd32x4(v161, v_shuffle32x4(v139, v139, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 1, 2, 4, 7), v145))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_368[48] = v_shuffle32x4(v_fmul32x4(v139, v143), 0, 0, 1, 2, 7);
    *(float_u *)&local_528[64] = v160 * 6.2831855f;
    *(uint128_t *)&local_368[16] = v_fsub32x4(v139, v144);
    *(float_u *)&local_528[56] = f32_max_x86(1.0f - v105, 0.01f) * 10.0f * v160;
    *(uint128_t *)&local_448[96] = 0;
    *(uint128_t *)&local_4dc[68] = 0;
    *(uint128_t *)&local_448[112] = 0;
    v162 = 104;
    v163 = 0;
    v164 = as_f32((uint32_t)v96);
    do {
        if (a1->f0xbc_32 == 0) {
            v165 = *(uint128_t *)v32;
            v166 = *(uint128_t *)&local_448[64];
            v167 = v_fmuladd32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 7), *(uint128_u *)&local_448[80], v_fmul32x4(v_shuffle32x4(v165, v165, 1, 2, 4, 7), v166));
            v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = rsqrtps(v170);
            v172 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v170), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v167), *(uint128_t *)(((char *)((void *)a2)) + 64));
            v173 = v_shuffle32x4(v172, v172, 2, 0, 5, 7);
            v174 = v_shuffle32x4(v172, v172, 1, 2, 4, 7);
            v175 = v_fmuladd32x4(v_fneg32x4(v174), v166, v_fmul32x4(v173, *(uint128_u *)&local_3b0[56]));
            v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = rsqrtps(v178);
            v180 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v178), v_fmul32x4(v175, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179)), v165);
            v181 = v_fmuladd32x4(v_fneg32x4(v173), v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7), v174));
            v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
            v185 = rsqrtps(v184);
            v186 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v184), v_fmul32x4(v181, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185)), *(uint128_t *)(((char *)((void *)a2)) + 96));
            v187 = f32_fma((float)(int32_t)v163, *(float_u *)&local_528[64], 0.3926991f) + a1->f0x10_f32;
            *(uint128_t *)local_468 = v147;
            sub_145058cd0(((struct s_140822e30_0 *)(local_448)), ((struct s_14001b8c0_0 *)(local_468)), v187);
            v188 = *(uint128_t *)local_448;
            v189 = *(uint128_t *)&local_448[16];
            v190 = (uint32_t)v172;
            v191 = *(uint128_t *)&local_448[32];
            v192 = v_shuffle32x4(v172, v172, 2, 2, 6, 6);
            v193 = (uint32_t)v180;
            v194 = (uint32_t)v186;
            v195 = v_fmuladd32x4(v191, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v188)));
            *(uint128_t *)local_298 = v_fmuladd32x4(v191, v192, v_fmuladd32x4(v189, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v188)));
            *(uint128_t *)&local_298[16] = v195;
            *(uint128_t *)&local_298[32] = v_fmuladd32x4(v191, v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v188)));
            v196 = as_u32(v1);
        } else {
            v197 = a1->f0xc0_64 + v162;
            v198 = *(uint32_u *)(v197 - 96);
            if (v198 == -1) goto continue_b83;
            VCALL(a2, 29)(a2, v198, local_298);
            v199 = v_fsub32x4(*(uint128_t *)&local_298[48], *(uint128_u *)&local_4dc[36]);
            v200 = v_shuffle32x4(v_fmul32x4(v147, v199), 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = v_fmuladd32x4(v_fneg32x4(v147), v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)), v199);
            v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v192 = rsqrtps(v205);
            v188 = u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
            v195 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v202);
            v196 = *(uint32_u *)v197;
        }
        v206 = *(uint128_t *)&local_368[112];
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = *(uint128_t *)&local_368[80];
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        v210 = ((fn_t)v148)(v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)), v192, v188);
        v211 = v_shuffle32x4(v_fmul32x4(v195, *(uint128_u *)&local_4dc[100]), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), *(uint128_u *)&local_368[96], v_fmul32x4(v_shuffle32x4(v195, v195, 1, 2, 4, 7), *(uint128_u *)&local_4dc[84]));
        v214 = v_shuffle32x4(v_fmul32x4(v147, v213), 0, 0, 1, 2, 7);
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = ((fn_t)v148)(v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7)), v213);
        v217 = a1->f0xc_f32;
        v218 = f32_fma(-v217, *(float_u *)&local_4dc[4], as_f32((uint32_t)v216));
        v219 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v210, v216) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v218), v210)) & 1;
        if (v219 != 0) {
            v220 = *(uint128_t *)&local_368[64];
            v221 = *(uint128_t *)&local_368[48];
            v222 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v223 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v224 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v148))(v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))));
            if (__builtin_expect(!!(v224 > v218), 0)) {
                if (as_f32((uint32_t)v216) > v224) {
                    v225 = *(uint64_u *)&g_146df5b88;
                    v226 = *(uint128_t *)&local_368[16];
                    v227 = (uint64_t)(uint32_t)v225 * 0x5cdcfaa7 + (v225 >> 32);
                    *(uint64_u *)&g_146df5b88 = v227;
                    v228 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v227 & 0x7fff) * 3.051851e-5f);
                    v229 = v_fmuladd32x4(v226, v_shuffle32x4(v228, v228, 0, 0, 0, 0), *(uint128_u *)&local_3b0[8]);
                    v230 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                    v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                    v233 = rsqrtps(v232);
                    v195 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v232) & v_fmul32x4(v229, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233));
                }
            }
        }
        v234 = v196;
        v235 = v_fmul32x4(v195, v_shuffle32x4(v234, v234, 0, 0, 0, 0));
        v236 = v_shuffle32x4(v_fmul32x4(v235, *(uint128_u *)&local_4dc[100]), 0, 0, 1, 2, 7);
        v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
        v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
        if (!(v164 > 0.0f)) {
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v238)), 0)) {
                v239 = 1.0f;
                goto L_b68;
            }
            v240 = as_f32((uint32_t)(v238 & *(uint128_u *)&local_448[48]));
            v241 = (v240 - *(float_u *)&local_3b0[24]) / v240;
            if (0.0f > v241) {
                v239 = 1.0f;
                goto L_b68;
            }
            v239 = 1.0f - f32_min_x86(1.0f, v241);
        } else {
            if (!(0.0f > as_f32((uint32_t)v238))) {
                v147 = *(uint128_t *)&local_4dc[20];
                goto continue_b83;
            }
            v242 = as_f32((uint32_t)(v238 & *(uint128_u *)&local_448[48]));
            v243 = (v242 - *(float_u *)&local_3b0[24]) / v242;
            if (0.0f > v243) {
                v147 = *(uint128_t *)&local_4dc[20];
                goto continue_b83;
            }
            v239 = f32_min_x86(1.0f, v243);
        }
        v244 = f32_unordered(v239, 0.0f);
        if (!f32_lessgreater(v239, 0.0f) && !v244) {
            v147 = *(uint128_t *)&local_4dc[20];
            goto continue_b83;
        }
    L_b68:
        v245 = (uint128_t)as_u32(1.0f - v239);
        v246 = v_fmul32x4(v235, v_shuffle32x4(v245, v245, 0, 0, 0, 0));
        v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
        v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
        v249 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)));
        v250 = as_f32(rsqrtss(as_u32(v249)));
        v251 = v217 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v249) & as_u32(f32_fma(f32_fma(v250 * v250 * v249, -0.5f, 0.5f), v250, v250) * v249));
        if (!(1.0f > v239) || a2->f0xfa_8 != 5) {
            v252 = (uint128_t)as_u32(v217);
        } else {
            v253 = v_fadd32x4(v246, *(uint128_u *)&local_4dc[36]);
            v254 = sub_144e8f130(v251, *(uint32_u *)&g_1499a6418, *(uint32_u *)&g_1499a641c);
            v255 = *(uint32_u *)&g_1499a6414;
            *(ptr_u *)local_448 = a2;
            *(uint128_t *)&local_448[16] = v253;
            *(uint32_u *)&local_448[32] = v254;
            *(ptr_u *)local_468 = local_448;
            *(ptr_u *)&local_468[8] = (void *)sub_14382f020;
            *(ptr_u *)&local_468[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_468[24] = (void *)sub_140004380;
            *(uint32_u *)&local_448[36] = v255;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_468)));
            v252 = a1->f0xc_32;
        }
        v256 = as_f32((uint32_t)v252) * as_f32(v196);
        v257 = insert128(v252, as_u32(v256), 0, 32);
        v258 = (v251 + v256) * 0.5f;
        if (v219 != 0) {
            v259 = 3.0f;
        } else {
            v259 = 1.0f;
        }
        v260 = v_fadd32x4(v235, *(uint128_u *)&local_4dc[36]);
        v261 = v258 * v258 * (v239 * as_f32(v196));
        v262 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v195, v195, 1, 2, 4, 7)), *(uint128_u *)&local_448[64], v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), *(uint128_u *)&local_3b0[56]));
        v263 = (v258 > 30.0f) & local_529;
        v264 = v_shuffle32x4(v_fmul32x4(v262, v262), 0, 0, 1, 2, 7);
        v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
        v267 = rsqrtps(v266);
        v268 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v266), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v267, v267), v266), u128(0x3f0000003f000000, 0x3f0000003f000000))), v267, v_fneg32x4(v267)), v262), u128(0x8000000080000000, 0x8000000080000000));
        *(float_u *)&local_528[68] = v261 * 0.049999997f;
        if (v263 == 1) {
            v269 = *(uint32_u *)&local_4dc[4];
            v270 = *(uint64_u *)&local_3c8[16];
            local_2d8 = v268;
            local_2e8 = v260;
            sub_143d577b0(v6, v270, &local_2e8, ((uint64_t)(&local_2d8)), v269, v239, v258, v219);
        }
        sub_145362750(local_448);
        *(uint64_u *)local_3c8 = v260;
        v271 = as_f32((uint32_t)v_shuffle64x2(v260, v260, 1, 2));
        *(float_u *)&local_3c8[8] = v271;
        v272 = v_shuffle32x4(v260, v260, 3, 3, 7, 7);
        *(uint32_u *)&local_3c8[12] = v272;
        *(uint128_u *)local_550 = 0;
        if ((uint32_t)sub_145362760(((uint64_t)(local_228)), local_3c8, ((uint64_t)(&local_4e0)), 1, 0, *(uint64_u *)local_550, *(uint64_u *)&local_550[8], 0, ((uint64_t)(local_448))) != 0) {
            v273 = as_f32(local_4e0);
            if (v273 > v271) {
                v274 = v271 + 1.0f;
                if (a2->f0xfa_8 == 5 && v274 > v273) {
                    v275 = sub_144e8f130(v257, *(uint32_u *)&g_1499a6418, *(uint32_u *)&g_1499a641c);
                    v276 = *(uint32_u *)&g_1499a6414;
                    *(ptr_u *)local_448 = a2;
                    *(uint64_u *)&local_448[16] = v260;
                    *(float_u *)&local_448[24] = v273;
                    *(uint32_u *)&local_448[28] = v272;
                    *(uint32_u *)&local_448[32] = v275;
                    *(ptr_u *)local_468 = local_448;
                    *(ptr_u *)&local_468[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_468[8] = (void *)sub_14382f020;
                    *(ptr_u *)&local_468[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_448[36] = v276;
                    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_468)));
                }
                if (__builtin_expect(!!(*(uint64_u *)&local_528[40] != 0), 0)) {
                    sub_1445534b0(((struct s_1416918b0_0 *)(*(uint64_u *)&local_528[40])));
                }
            }
        }
        v147 = *(uint128_t *)&local_4dc[20];
        v277 = *(uint128_t *)&local_3b0[40];
        v278 = v259 * *(float_u *)&local_528[60] * *(float_u *)&local_528[68];
        v279 = (uint128_t)as_u32(v261 * *(float_u *)&local_528[56]);
        v280 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v278), (uint128_t)as_u32(v278), 0, 0, 0, 0), v268, v_fmul32x4(v147, v_shuffle32x4(v279, v279, 0, 0, 0, 0)));
        v281 = v_fsub32x4(v260, *(uint128_u *)&local_368[32]);
        *(uint128_t *)&local_4dc[68] = v_fadd32x4(*(uint128_t *)&local_4dc[68], v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v281, v281, 2, 0, 5, 7)), v_shuffle32x4(v280, v280, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v280, v280, 2, 0, 5, 7), v_shuffle32x4(v281, v281, 1, 2, 4, 7))));
        *(uint128_t *)&local_448[112] = v_fadd32x4(v280, *(uint128_t *)&local_448[112]);
        v282 = *(uint128_t *)&local_448[96];
        *(uint128_t *)&local_448[96] = insert128(v282, as_u32(f32_fma(v278, as_f32(v196), as_f32((uint32_t)v282))), 0, 32);
        v164 = as_f32(v277);
    continue_b83:
        v163 = v163 + 1;
        v162 = v162 + 120;
    } while (v158 != v163);
    v283 = (struct s_14382d830_40 *)sub_1450572a0(a2->f0x9c_32);
    if (v283 != NULL) {
        v284 = v283->f0xec_32;
        v285 = (struct s_14382d830_41 *)v283->f0xf0_64;
        v286 = v284 > 0 ? v285 : NULL;
        v287 = sub_1450469c0(v6->f0x2c4_32, ((void *)(v6->f0x2c8_64)), a1->f0x38_32);
        v288 = (struct s_14382d830_41 *)sub_14019b370((uint32_t)v284, v285, (uint32_t)v287);
        v289 = v288 != NULL ? v288 : v286;
        if (v289 != NULL && v289->f0xec_8 == 1) {
            *(uint128_u *)&local_298[9] = 0;
            *(uint128_t *)local_298 = 0;
            sub_145199350(v289, local_298);
            sub_145199370(v289, ((struct s_141f7fcf0_1 *)(local_298)), *(uint128_t *)&local_448[96] ^ *(uint128_u *)&local_4dc[52], *(uint32_u *)&local_528[52], *(uint32_u *)&local_4dc[4]);
            sub_145199330(v289, local_298);
        }
    }
    if (*(uint8_t *)(a1->f0x70_64 + 15) == 1) {
        v290 = (struct s_14382d830_43 *)sub_144db7a10(a2->f0x9c_32);
        if (v290 != NULL) {
            local_248 = *(uint128_t *)&local_448[112];
            sub_14084f010(v290->f0x8_64, &local_248);
            v291 = v290->f0x8_64;
            local_258 = *(uint128_t *)&local_4dc[68];
            sub_14084f1f0(v291, &local_258);
        }
    }
    return;
}

uint64_t sub_14382f020(struct s_14382f020_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return sub_14339d8c0(((struct s_1401aded0_32 *)(a1->f0x0_64)), &local_18, v1, v2);
}

int8_t sub_14382f050(struct s_14382f050_0 *a1, uint16_t a2)
{
    uint64_t rax;
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_14382f0b0_0 *v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0xb0_16 == a2 || a1->f0xb2_16 == a2) {
        return v1;
    }
    v2 = a1->f0xbc_32;
    if (v2 == 0) {
        v1 = 0;
    } else {
        v3 = (struct s_14382f0b0_0 *)a1->f0xc0_64;
        v4 = (uint64_t)v2 - 1;
        for (;;) {
            v1 = sub_14382f0b0(v3, a2);
            v5 = v4 - 1;
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v4 != 0) {
                v3 = ((struct s_14382f0b0_0 *)(((char *)((void *)v3)) + 120));
                v4 = v5;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_14382f0b0(struct s_14382f0b0_0 *a1, uint16_t a2)
{
    uint16_t v1, v9, v10;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5, v7, v8;

    v1 = a1->f0xc_16;
    v2 = 1;
    if (((v1 != 0xffff) & (v1 == a2)) != 0) {
        return v2;
    }
    v3 = a1->f0x34_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x38_64;
    v5 = a1->f0x4c_32;
    v6 = (void *)a1->f0x50_64;
    v7 = 0;
    do {
        v8 = v7 << 1;
        v9 = *(uint16_u *)(((char *)(v4)) + v8);
        if (((v9 != 0xffff) & (v9 == a2)) != 0 || (v7 < v5 && (v10 = *(uint16_u *)(((char *)(v6)) + v8), ((v10 != 0xffff) & (v10 == a2)) != 0))) {
            return v2;
        }
        v7 = v7 + 1;
    } while (v3 != v7);
    return 0;
}

int32_t sub_14382f130(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v6;
    uint32_t v4, v5;
    bool v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = ((char *)(a2)) + 116;
    v3 = 0;
    v4 = 0;
    do {
        if (a3 != v1) {
            v5 = *(uint32_u *)(((char *)(v2)) - 64);
            v6 = v5 + (v5 == 0) - *(uint32_u *)v2;
            v7 = v6 > v3;
            v3 = v7 ? v6 : v3;
            v4 = v7 ? (uint32_t)v1 : v4;
        }
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 120;
    } while (a1 != v1);
    return v4;
}

int32_t sub_14382f180(struct s_14382f180_0 *a1, struct s_14382f180_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v24, v27, v29, v30, v31;
    struct s_14382f180_32 *v4;
    uint32_t v5, v6, v7, v8, v12, v16, v17, v19, v21, v23, v28;
    uint64_t v9, v11, v14, v18, v22;
    uint16_t v10;
    uint8_t v13;
    void *v15;
    struct s_14382f180_33 *v20;
    int32_t v25;
    uint128_t v26;
    uint8_t local_ad;
    uint32_t local_ac;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = as_f32(a7);
    if (a1->f0x490_8 == 0) {
        v4 = (struct s_14382f180_32 *)sub_1450569d0(a1->f0x38_32, a2);
        v5 = *(uint32_u *)(a1->f0xc0_64 + 52);
        v6 = v5 + (v5 == 0);
        if (v2 >= v3) {
            sub_14382f430(a1, a2);
            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        } else {
            v8 = a1->f0xbc_32;
            v9 = *(uint64_u *)a3;
            local_ac = v8;
            v10 = (uint16_t)sub_140193d70(v4, v9, 1);
            if (v10 == 0xffff) {
                v11 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
            } else {
                v11 = *(uint16_u *)(*(uint64_u *)(v4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v10 * 5) << 4) + 72);
            }
            v12 = (uint32_t)sub_14382f480(a1->f0xbc_32, ((struct s_14382f180_33 *)(a1->f0xc0_64)), v11);
            v13 = (uint8_t)sub_1450568f0(a1, a2);
            local_ad = v13;
            if (v13 == 0) {
                v14 = v12 != -1 ? v12 : 0;
                v15 = (void *)(a1->f0xc0_64 + v14 * 120);
                v16 = *(uint32_u *)(((char *)(v15)) + 52);
                v17 = a2->f0x9c_32;
                if ((int32_t)(v16 + (v16 == 0)) < 2) {
                    v18 = sub_14382f550(((struct s_14382f550_0 *)(v15)), v17);
                    v19 = a1->f0xbc_32;
                    v20 = (struct s_14382f180_33 *)a1->f0xc0_64;
                    v14 = (uint32_t)sub_14382f130(v19, v20, 0xffffffff);
                    v21 = v19;
                    v22 = (uint32_t)v18;
                } else {
                    v22 = (uint32_t)sub_14382f4e0(((struct s_14382f4e0_0 *)(v15)), v17);
                    v20 = (struct s_14382f180_33 *)a1->f0xc0_64;
                    v21 = a1->f0xbc_32;
                }
            } else {
                v20 = (struct s_14382f180_33 *)a1->f0xc0_64;
                v23 = a1->f0xbc_32;
                if (v12 == -1) {
                    v14 = (uint32_t)sub_14382f130(v23, v20, 0xffffffff);
                    v21 = v23;
                    v22 = 0;
                } else {
                    v21 = v23;
                    v14 = v12;
                    v22 = 0;
                }
            }
            v24 = v3 - v1;
            v25 = v6 * v8 - 1;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(v4->f0x1a8_64 + 32) + (int64_t)(int16_t)v20->f0xc_16 * 112 + 50),   &v26);
            v27 = (float)v25;
            v28 = (uint32_t)sub_14382d620(v21, v20);
            if (v28 == 0) {
                v29 = 0.0f;
            } else {
                v29 = f32_max_x86(0.0f, v1 + (as_f32((uint32_t)a4) - v2) + v24 * (float)(int32_t)(v28 - 1) / (float)(int32_t)((uint32_t)sub_14382d650(v21, v20) - 1));
            }
            v30 = as_f32((uint32_t)v26) * v27;
            if (v13 != 0) {
                v31 = as_f32((uint32_t)a4) - v29;
            } else {
                v31 = v2 - v1;
            }
            v7 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | (uint8_t)sub_14382f5e0(a1, a2, (uint32_t)v14, insert128(v26, as_u32(v30 * v31 / v24), 0, 32)));
        }
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_14382f430(struct s_14382f430_0 *a1, struct s_14382f430_1 *a2)
{
    uint64_t v1;
    int64_t v2;

    if ((int32_t)a1->f0xbc_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14382f550(((struct s_14382f550_0 *)(a1->f0xc0_64 + v1)), a2->f0x9c_32);
            v2 = v2 + 1;
            v1 = v1 + 120;
        } while (v2 < (int32_t)a1->f0xbc_32);
    }
    return;
}

int32_t sub_14382f480(uint32_t a1, struct s_14382f9e0_0 *a2, uint16_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a1 == 0) | (a3 == 0xffff)) != 0), 0)) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if ((uint8_t)sub_14382f9e0(a2, a3) != 0) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = ((struct s_14382f180_33 *)(((char *)((void *)a2)) + 120));
    }
    return v1;
}

int8_t sub_14382f4e0(struct s_14382f4e0_0 *a1, uint32_t a2)
{
    struct s_14382f4e0_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;

    v1 = (struct s_14382f4e0_32 *)sub_144e25990(a2);
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = a1->f0x74_32;
        if (v3 < v2) {
            v4 = *(uint16_u *)(a1->f0x38_64 + ((uint64_t)v3 << 1));
            if (v4 != 0xffff) {
                sub_142690870(((struct class_146208640 *)(v1->f0x18_64)), v4, -1.0f, 0xffffffff00000000, 0, 1);
                a1->f0x74_32 = a1->f0x74_32 + 1;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14382f550(struct s_14382f550_0 *a1, uint32_t a2)
{
    struct s_14382f550_33 *v1;
    uint32_t v2, v3, v4;

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a2))) + 24)));
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        v3 = a1->f0xc_16;
    } else {
        v3 = *(uint16_u *)(a1->f0x38_64 + ((uint64_t)(v2 - 1) << 1));
    }
    if ((uint16_t)v3 != 0xffff) {
        if ((uint8_t)sub_145056aa0(((struct s_140007c20_0 *)(v1->f0x170_64)), (uint16_t)v3) == 0) {
            sub_142690870(v1, v3, -1.0f, 0xffffffff00000000, 0, 1);
            v4 = a1->f0x34_32;
            a1->f0x74_32 = v4;
            return 1;
        }
    }
    return 0;
}

int32_t sub_14382f5e0(struct s_14382f5e0_0 *a1, struct s_14382f5e0_1 *a2, uint32_t a3, float a4)
{
    struct s_14382f5e0_32 *v1, *v12, *v19;
    uint32_t v2, v5, v8, v9, v10, v11, v17, v18;
    int32_t v3, v14, v21;
    uint8_t v4;
    uint64_t v6, v7, v13, v15, v16, v20;
    uint32_t local_5c;

    local_5c = as_u32(a4);
    v1 = (struct s_14382f5e0_32 *)a1->f0xc0_64;
    v2 = v1->f0x34_32;
    v3 = v2 + (v2 == 0);
    v4 = atomic_xchg8((uint64_t)&a1->f0x492_8, 0);
    if (!(a4 > 0.0f)) {
        return 0;
    }
    v5 = a1->f0xbc_32;
    v6 = a3;
    v7 = sub_14382d650(v5, v1);
    if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
        if (__builtin_expect(!!((int32_t)v7 < 1), 0)) {
            return 0;
        }
        if (*(int32_u *)(((char *)((void *)v1)) + v6 * 120 + 116) < v3) {
            v8 = v6;
        } else {
            v6 = (uint32_t)sub_14382f130(v5, v1, a3);
            v8 = v6;
        }
        if ((uint8_t)sub_14382f7f0(((struct s_14382f550_0 *)(((char *)((void *)v1)) + v6 * 120)), a2->f0x9c_32, &local_5c) == 0) {
            return 0;
        }
        v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if (!(as_f32(local_5c) > 0.0f)) {
            return v9;
        }
        v10 = 0;
        do {
            v11 = a1->f0xbc_32;
            v12 = (struct s_14382f5e0_32 *)a1->f0xc0_64;
            v13 = sub_14382d650(v11, v12);
            v14 = v10 + 1;
            if (v14 >= (int32_t)v13) {
                return v9;
            }
            v15 = v8;
            if (*(int32_u *)(((char *)((void *)v12)) + v15 * 120 + 116) >= v3) {
                v15 = (uint32_t)sub_14382f130(v11, v12, v8);
                v8 = v15;
            }
            if ((uint8_t)sub_14382f7f0(((struct s_14382f550_0 *)(((char *)((void *)v12)) + v15 * 120)), a2->f0x9c_32, &local_5c) == 0) {
                return v9;
            }
            v10 = v14;
        } while (as_f32(local_5c) > 0.0f);
        return v9;
    }
    if ((int32_t)v7 < 1) {
        return 0;
    }
    v16 = (uint32_t)sub_14382f130(v5, v1, a3);
    if ((uint8_t)sub_14382f7f0(((struct s_14382f550_0 *)(((char *)((void *)v1)) + v16 * 120)), a2->f0x9c_32, &local_5c) == 0) {
        return 0;
    }
    v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (!(as_f32(local_5c) > 0.0f)) {
        return v9;
    }
    v17 = 0;
    do {
        v18 = a1->f0xbc_32;
        v19 = (struct s_14382f5e0_32 *)a1->f0xc0_64;
        v20 = sub_14382d650(v18, v19);
        v21 = v17 + 1;
        if (__builtin_expect(!!(v21 >= (int32_t)v20), 1)) {
            return v9;
        }
        v16 = (uint32_t)sub_14382f130(v18, v19, (uint32_t)v16);
        if ((uint8_t)sub_14382f7f0(((struct s_14382f550_0 *)(((char *)((void *)v19)) + v16 * 120)), a2->f0x9c_32, &local_5c) == 0) {
            return v9;
        }
        v17 = v21;
    } while (as_f32(local_5c) > 0.0f);
    return v9;
}

int32_t sub_14382f7f0(struct s_14382f7f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    struct s_14382f7f0_33 *v1;
    uint32_t v2, v3, v17;
    int16_t v4, v12;
    uint64_t v5;
    uint8_t v6;
    float v7, v10, v11, v15, v16, v18;
    struct s_14382f7f0_34 *v8, *v13;
    int64_t v9, v14;

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a2))) + 24)));
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = a1->f0x74_32;
        if (v3 < v2) {
            v4 = *(uint16_u *)(a1->f0x38_64 + ((uint64_t)v3 << 1));
            if (v4 == -1) {
                v5 = 0;
                v6 = 0;
                v7 = 0.0f;
                *(float_u *)a3 = v7;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v6);
            }
            v8 = (struct s_14382f7f0_34 *)v1->f0x170_64;
            v9 = (uint32_t)v4;
            if ((uint8_t)sub_145056aa0(v8, (uint16_t)v4) != 0) {
                v5 = 0;
                v6 = 0;
                v7 = 0.0f;
                *(float_u *)a3 = v7;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v6);
            }
            if ((uint8_t)sub_144e3f970(v8, (uint16_t)v4) == 0) {
                v10 = *(float_u *)a3;
                v11 = *(float_u *)(v8->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v8->f0x180_64 + (v9 << 1)) * 24);
                if (v11 > v10) {
                    sub_142690870(v1, v9, v11 - v10, 0xffffffff00000000, 0, 1);
                    v5 = (rbp & 0xffffffffffffff00) | 1;
                    v6 = 0;
                    v7 = 0.0f;
                    *(float_u *)a3 = v7;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v6);
                }
                sub_142690870(v1, v9, -1.0f, 0xffffffff00000000, 0, 1);
                a1->f0x74_32 = a1->f0x74_32 + 1;
                v5 = (rbp & 0xffffffffffffff00) | 1;
                v6 = 1;
                v7 = *(float_u *)a3 - v11;
                *(float_u *)a3 = v7;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v6);
            }
            v5 = 0;
            v6 = 0;
            v7 = 0.0f;
            *(float_u *)a3 = v7;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v6);
        }
    }
    v12 = a1->f0xc_16;
    if (v12 == -1) {
        *(uint32_u *)a3 = 0;
        return 0;
    }
    v13 = (struct s_14382f7f0_34 *)v1->f0x170_64;
    v14 = (uint32_t)v12;
    if ((uint8_t)sub_145056aa0(v13, (uint16_t)v12) != 0) {
        *(uint32_u *)a3 = 0;
        return 0;
    }
    if ((uint8_t)sub_144e3f970(v13, (uint16_t)v12) != 0) {
        *(uint32_u *)a3 = 0;
        return 0;
    }
    v15 = *(float_u *)a3;
    v16 = *(float_u *)(v13->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v13->f0x180_64 + (v14 << 1)) * 24);
    v17 = (rbp & 0xffffffffffffff00) | (uint8_t)!(v16 > v15);
    if (v16 > v15) {
        sub_142690870(v1, v14, v16 - v15, 0xffffffff00000000, 0, 1);
        v18 = 0.0f;
    } else {
        sub_142690870(v1, v14, -1.0f, 0xffffffff00000000, 0, 1);
        a1->f0x74_32 = a1->f0x74_32 + 1;
        v18 = *(float_u *)a3 - v16;
    }
    *(float_u *)a3 = v18;
    return v17;
}

int8_t sub_14382f9e0(struct s_14382f9e0_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = 1;
    if (a1->f0xc_16 == a2) {
        return v1;
    }
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = *(uint16_u *)(((char *)(v3)) + (v5 << 1)) == a2;
        v1 = v6;
        if (v6) break;
        if (v4 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v1;
}

void sub_14382fa20(struct s_14382fa20_0 *a1, struct s_144e258f0_0 *a2)
{
    int32_t v1;
    uint64_t v2, v3;

    sub_140a8de80(a1, a2);
    v1 = a1->f0xbc_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 * 120;
        v3 = 0;
        do {
            sub_14382fa70(((struct s_14382fa70_0 *)(a1->f0xc0_64 + v3)));
            v3 = v3 + 120;
        } while (v2 != v3);
    }
    return;
}

void sub_14382fa70(struct s_14382fa70_0 *a1)
{
    uint64_t v1, v2, v5;
    float v3, v4, v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 8.850368e-6f, 0.01f);
    v4 = a1->f0x64_f32;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (__builtin_expect(!!(((uint32_t)v5 & 0x7fff) < 0x3fff), 1)) {
        v6 = v3 * v4;
    } else {
        v6 = f32_fma(-v3, v4, -0.0f);
    }
    a1->f0x70_32 = as_u32(v6);
    return;
}

uint64_t class_1465468b0::vf3(uint128_t a2)
{
    this->f0x4c8_32 = (uint32_t)-(int32_t)(this->f0x530_f32 * 33.0f < as_f32((uint32_t)a2 & 0x7fffffff)) & 0x3f800000;
    return (__tailcall_value(uint64_t, (((struct class_1465468e0 *)((struct class_1465468e0 *)this))->vf3(a2))));
}

void sub_14382fb30(struct s_14382fb30_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 9) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14382fba0(struct class_1465468b0 *a1)
{
    void *v1, *v2, *v3, *v4;

    a1->f0x4d4_32 = 0;
    v1 = ((char *)((void *)a1)) + 1248;
    v2 = (void *)a1->f0x4d8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x4d8_64 = (uint64_t)v1;
    a1->f0x4d0_32 = 8;
    a1->f0x504_32 = 0;
    v3 = ((char *)((void *)a1)) + 1296;
    v4 = (void *)a1->f0x508_64;
    if (((v4 == NULL) | (v3 == v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x508_64 = (uint64_t)v3;
    a1->f0x500_32 = 8;
    return;
}

void sub_14382fc30(struct s_14382fc30_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    return;
}

void sub_14382fcb0(float a1)
{
    struct s_14382fcb0_32 *v1;
    uint8_t v2, v44;
    uint128_t v3, v4, v14, v18, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v42, v43;
    struct s_14382fcb0_33 *v5;
    int64_t v6;
    uint32_t v7, v12, v40, v41;
    uint64_t v8, v13, v26, v46, v47;
    struct s_1438289a0_1 *v9;
    struct s_14382fcb0_35 *v10;
    struct s_14382fcb0_36 *v11;
    struct s_14382fcb0_38 *v15;
    struct s_14382fcb0_39 *v16;
    struct s_14382fcb0_40 *v17;
    uint16_t v19, v20;
    struct s_1438289a0_0 *v45;
    uint8_t local_e1;
    uint8_t local_e0[6];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((struct s_14382fc30_0 *)(*(ptr_u *)&g_14a95dee0));
    v2 = v1->f0x20e01_8;
    v1->f0x20e01_8 = 1;
    if (*(int32_u *)&g_149095bf0 >= 1) {
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
        v5 = (struct s_14382fcb0_33 *)&g_149095c00;
        v6 = 0;
        do {
            v7 = v5->f0x10_32;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) goto continue_b18;
            v9 = (struct s_1438289a0_1 *)v5->f0x0_64;
            v10 = ((struct s_14382fcb0_35 *)(*(ptr_u *)v8));
            if (((v10 == NULL) | (v9 == NULL)) != 0) goto continue_b18;
            v11 = (struct s_14382fcb0_36 *)v10->f0x48_64;
            if (__builtin_expect(!!(((v11 == NULL) | ((v10->f0x154_8 & 1) == 0)) == 0), 1)) {
                if (__builtin_expect(!!(v11->f0x30_8 == 3), 1)) {
                    sub_14016a100(((struct s_14016a100_0 *)(local_e0)), v11, 0x8133de19);
                    v12 = *(uint32_u *)local_e0;
                    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
                    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                        v14 = 0;
                    } else {
                        v15 = ((struct s_14382fcb0_38 *)(*(ptr_u *)v13));
                        if (v15 == NULL) {
                            v14 = 0;
                        } else {
                            v16 = (struct s_14382fcb0_39 *)v15->f0x8_64;
                            local_e1 = v2;
                            v17 = (struct s_14382fcb0_40 *)v16->f0x20_64;
                            if (v17 == NULL) {
                                v18 = 0;
                            } else if (v17->f0x10_8 != 6) {
                                v18 = 0;
                            } else {
                                v19 = *(uint16_u *)&local_e0[4];
                                if (v19 == 0xfffe) {
                                    v18 = 0;
                                } else {
                                    v20 = (uint16_t)sub_1403dc2f0(v15, v19);
                                    if (v20 == 0xffff || v20 >= v17->f0x9a_16) {
                                        v18 = 0;
                                    } else {
                                        v18 = *(uint128_t *)(v17->f0x78_64 + ((uint32_t)v20 << 6) + 48);
                                    }
                                }
                            }
                            v21 = *(uint128_t *)(((char *)((void *)v15)) + 128);
                            v22 = (uint32_t)v18;
                            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
                            v25 = v_fround_rtz32x4(v_fmul32x4(v4, v24));
                            v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                            v27 = ((uint128_t)v26 << 64) | v26;
                            v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v27, 0, 1, 2, 4);
                            v29 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 112), 4, 5, 6, 3), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 96), 4, 5, 6, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v15)) + 80), v28)));
                            v30 = v_shuffle32x4(v29, v27, 0, 1, 2, 4);
                            v31 = v_fround_rtz32x4(v_fmul32x4(v4, v30));
                            v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
                            v14 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                            v2 = local_e1;
                        }
                    }
                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v34 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v14), *(uint128_u *)&v5->f0x40_32);
                    v9 = (struct s_1438289a0_1 *)v5->f0x0_64;
                    goto L_b17;
                }
            }
            v35 = *(uint128_t *)(((char *)((void *)v10)) + 128);
            v36 = v5->f0x44_32;
            v37 = v5->f0x48_32;
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v39 = v5->f0x40_32;
            v34 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 112), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v35))));
        L_b17:
            v40 = v5->f0x5c_32;
            v41 = v5->f0x58_32;
            v42 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v43 = *(uint128_t *)(((char *)((void *)v5)) + 32);
            v44 = v5->f0x60_8;
            v45 = (struct s_1438289a0_0 *)v5->f0x50_64;
            v46 = v5->f0x8_64;
            v47 = v5->f0x10_64;
            local_b8 = v34;
            local_c8 = v42;
            local_d8 = v43;
            sub_1438289a0(v45, v9, v46, v47, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), v41, v40, v44, a1);
        continue_b18:
            sub_14382fc30(v5);
            v6 = v6 + 1;
            v5 = ((struct s_14382fc30_0 *)(((char *)((void *)v5)) + 112));
        } while (v6 < *(int32_u *)&g_149095bf0);
        v1 = ((struct s_14382fc30_0 *)(*(ptr_u *)&g_14a95dee0));
    }
    v1->f0x20e01_8 = v2;
    *(uint32_u *)&g_149095bf0 = 0;
    return;
}

struct class_146512658 *class_146512658::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_146512658_vtbl *)((void *)&g_146512658));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 61) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 93) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 125) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_8 = 0;
    sub_143830190(((struct s_143338630_0 *)(((char *)((void *)this)) + 176)));
    sub_1416c0060(((struct s_1416bfba0_0 *)(((char *)((void *)this)) + 192)));
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 576)))->ctor();
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 1792)))->ctor();
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 3008)))->ctor();
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 4224)))->ctor();
    this->f0x44_32 = 0;
    this->f0x64_32 = 0;
    this->f0x84_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x230_64 = 0;
    this->f0x1540_32 = 0;
    this->f0x155c_16 = 1;
    this->f0x1568_8 = (this->f0x1568_8 & 0xf0) + 1;
    this->f0x1560_32 = 0;
    this->f0x1550_64 = 0x3f4ccccd;
    this->f0x1558_32 = 0;
    sub_1438301b0(((struct s_1438301b0_0 *)(this)));
    return this;
}

struct s_143830190_0 *sub_143830190(struct s_143830190_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_32 = 6;
    a1->f0x4_16 = 1;
    return a1;
}

float sub_1438301b0(struct s_1438301b0_0 *a1)
{
    uint64_t v1, v2, v3;
    float v4;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.07324219f;
    a1->f0x1564_32 = v2 + f32_to_i32_trunc(v4) + 100;
    return v4;
}

struct class_146512658 *class_146512658::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146512658::dtor()
{
    this->vt = ((struct class_146512658_vtbl *)((void *)&g_146512658));
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 4224)))->dtor();
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 3008)))->dtor();
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 1792)))->dtor();
    ((struct class_1465468e0 *)((struct class_1465468e0 *)((uint64_t)this + 576)))->dtor(); return;
}

void sub_143830280(struct s_143830280_0 *a1, struct s_143830280_1 *a2)
{
    void *v1, *v5, *v6, *v9, *v10, *v13, *v14, *v17, *v18;
    struct s_143830280_33 *v2;
    int16_t v3, v7, v11, v15;
    int32_t v4, v8, v12, v16;
    uint128_t local_30;
    uint32_t local_20;

    v1 = ((char *)((void *)a1)) + 576;
    v2 = ((struct s_143830280_33 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
    v3 = v2->f0x484_16;
    if (v3 >= 0) {
        v4 = a1->f0x1540_32;
        if (v4 <= 3) {
            v5 = ((char *)(v1)) + (int64_t)v4 * 1216;
            v6 = *(ptr_u *)v5;
            local_30 = 0;
            local_20 = 0x7f7fffff;
            VTCALL(v6, 1)(v5, (uint32_t)v3, 4, a2, 0);
            a1->f0x1540_32 = a1->f0x1540_32 + 1;
            v2 = ((struct s_143830280_33 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
        }
    }
    v7 = v2->f0x486_16;
    if (v7 >= 0) {
        v8 = a1->f0x1540_32;
        if (v8 <= 3) {
            v9 = ((char *)(v1)) + (int64_t)v8 * 1216;
            v10 = *(ptr_u *)v9;
            local_30 = 0;
            local_20 = 0x7f7fffff;
            VTCALL(v10, 1)(v9, (uint32_t)v7, 4, a2, 0);
            a1->f0x1540_32 = a1->f0x1540_32 + 1;
            v2 = ((struct s_143830280_33 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
        }
    }
    v11 = v2->f0x488_16;
    if (v11 >= 0) {
        v12 = a1->f0x1540_32;
        if (v12 <= 3) {
            v13 = ((char *)(v1)) + (int64_t)v12 * 1216;
            v14 = *(ptr_u *)v13;
            local_30 = 0;
            local_20 = 0x7f7fffff;
            VTCALL(v14, 1)(v13, (uint32_t)v11, 4, a2, 0);
            a1->f0x1540_32 = a1->f0x1540_32 + 1;
            v2 = ((struct s_143830280_33 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
        }
    }
    v15 = v2->f0x48a_16;
    if (v15 >= 0) {
        v16 = a1->f0x1540_32;
        if (v16 <= 3) {
            v17 = ((char *)(v1)) + (int64_t)v16 * 1216;
            v18 = *(ptr_u *)v17;
            local_30 = 0;
            local_20 = 0x7f7fffff;
            VTCALL(v18, 1)(v17, (uint32_t)v15, 4, a2, 0);
            a1->f0x1540_32 = a1->f0x1540_32 + 1;
        }
    }
    sub_1416bfba0(((struct s_1416bfba0_0 *)(((char *)((void *)a1)) + 192)), a2); return;
}

float sub_143830430(struct s_143830430_0 *a1, float a2, float a3)
{
    uint32_t v1, v4, v8, v12, v13, v15, v17, v18, v19, v20, v21, v23, v24, v27, v28, v29, v30;
    struct s_143830430_32 *v2;
    uint128_t v3, v9, v11, v22, v26, v35, v40, v46;
    struct s_143830430_33 *v5;
    struct s_143830430_34 *v6;
    struct s_143830430_35 *v7;
    float v10, v14, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v44, v45;
    void *v16, *v25;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143830430_32 *)sub_144fe37f0(v1);
    v3 = sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v1))));
    v4 = a1->f0x9c_32;
    v5 = (struct s_143830430_33 *)sub_1450572a0(v4);
    v6 = (struct s_143830430_34 *)sub_145056860(v4);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return 0.0f;
    }
    v7 = (struct s_143830430_35 *)v5->f0xf0_64;
    v8 = (v5->f0x10_32 & 4) >> 2;
    v9 = sub_14519bf00(v7->f0x34_32, v7->f0x70_32);
    sub_140c07d60(((struct s_140c07d60_0 *)(((char *)((void *)v6)) + 16)), a1, (uint8_t)v8, v3, (uint32_t)v9);
    if (!(v8 == 0)) {
        v13 = v2->f0x30_32;
        v14 = f32_fma(a2, -0.5f, 1.0f);
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v15 = 0xffffffff;
            v16 = (void *)v2->f0x38_64;
        } else {
            v17 = v13 - 1;
            v18 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
            v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v16 = (void *)v2->f0x38_64;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & v17;
                v25 = ((char *)(v16)) + (uint64_t)v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 3) + 16) == v18) {
                            v15 = v29 | (v24 << 4);
                            goto break_b13;
                        }
                        v30 = (v28 - 1) & v28;
                        v28 = v30;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v15 = 0xffffffff;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    break_b13:
        v31 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v16)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3)) + 24);
        v32 = v14 / f32_max_x86(1.0f, v31);
        if ((!(0.0f > as_f32((uint32_t)v3)) || (int32_t)v6->f0xd4_32 <= 0) && (!(as_f32((uint32_t)v3) > 0.0f) || v6->f0xd4_32 != 0)) {
            v33 = f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3));
            v34 = f32_max_x86(0.1f, v33);
            v35 = insert128(0x3dcccccd, as_u32(v34), 0, 32);
            if (__builtin_expect(!!(!(v34 > as_f32((uint32_t)v9))), 1)) {
                if (as_f32((uint32_t)v9) > v34) {
                    v36 = f32_fma(-v32, a3, as_f32((uint32_t)v9));
                    if (!(v34 > v36)) {
                        v9 = insert128(v9, as_u32(v36), 0, 32);
                    } else {
                        v9 = v35;
                    }
                }
            } else {
                v37 = f32_fma(a3 * v33, v32, as_f32((uint32_t)v9));
                v9 = insert128(v9, as_u32(v37), 0, 32);
                if (__builtin_expect(!!(v37 > v34), 1)) {
                    v9 = v35;
                }
            }
            v38 = v7->f0x70_f32;
            v39 = as_f32((uint32_t)v9) * v38;
            if (v7->f0xec_8 != 0) {
                v40 = v7->f0x74_32;
            } else {
                v40 = 0;
            }
            v7->f0x34_32 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v39 < as_f32((uint32_t)v40)), 0, 32), v40, (uint128_t)as_u32(f32_min_x86(v38, v39)));
            v41 = as_f32((uint32_t)v9) * as_f32((uint32_t)v3) * *(float_u *)(v5->f0xf0_64 + 120) / v34;
            if (v6->f0xd4_32 != 0) {
                v42 = v41;
            } else {
                v42 = v41 * 0.5f;
            }
            return v42 * a2;
        }
        v43 = v7->f0x70_f32;
        v44 = f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3));
        v45 = v43 * f32_fma(-(a3 * (v44 + v44)), v32, as_f32((uint32_t)v9));
        if (v7->f0xec_8 != 0) {
            v46 = v7->f0x74_32;
        } else {
            v46 = 0;
        }
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < as_f32((uint32_t)v46)), v46, (uint128_t)as_u32(f32_min_x86(v43, v45)));
    } else {
        v10 = v7->f0x70_f32;
        if (v7->f0xec_8 != 0) {
            v11 = v7->f0x74_32;
        } else {
            v11 = 0;
        }
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), v11, (uint128_t)as_u32(f32_min_x86(v10, 0.0f)));
    }
    v7->f0x34_32 = v12;
    return 0.0f;
}

float sub_143830790(void *a1, uint32_t a2)
{
    struct s_143830790_32 *v1;
    float v2, v3;
    uint8_t local_28[12];
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_144dc3790(&local_18, local_28);
    v1 = (struct s_143830790_32 *)sub_144dd1230(a2);
    if ((v1->f0x10_8 & 1) == 0 || v1->f0x14_32 == 0) {
        v2 = 0.0f;
    } else {
        v3 = v1->f0x18_f32;
        v2 = as_f32((uint32_t)-(int32_t)(-100000000.0f < v3) & as_u32(v3));
    }
    return *(float_u *)&local_28[8] - v2;
}

uint64_t sub_1438307f0(struct s_1438307f0_0 *a1, struct s_1438307f0_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v7;
    uint128_t v3, v5, v8;
    uint64_t v4, v6;
    bool v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a2)) + 112;
    v2 = a2->f0x9c_32;
    local_28 = *(uint128_t *)v1;
    v3 = sub_143830790(&local_28, v2);
    if (a1->f0x1548_f32 > as_f32((uint32_t)v3)) {
        a1->f0xac_32 = a1->f0xac_32 + 1;
    }
    if (a3 == 0) {
        v4 = 100;
        v5 = 0x44bb8000;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        sub_142b86770(a2, 64, 0, ((struct s_140001830_35 *)(&g_14ab767a0)));
        v6 = ((uint64_t)(((char *)(sub_144db7a10(a2->f0x9c_32))) + 546));
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
        sub_14339d210(a2);
        v4 = 750;
        v5 = 0x3f800000;
    }
    sub_14112d920(v4, v5, 0);
    local_38 = *(uint128_t *)v1;
    v7 = a2->f0x9c_32;
    v8 = sub_143830790(&local_38, v7);
    v9 = a1->f0x1548_f32 > as_f32((uint32_t)v8);
    return sub_1445558b0(a2, a3, v9);
}

void sub_143830930(struct s_143830930_0 *a1, struct s_143830930_1 *a2)
{
    void *v1;
    uint32_t v2, v6, v11;
    uint128_t v3, v5, v7, v8, v12;
    uint8_t v4;
    uint64_t v9, v10;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = ((char *)((void *)a2)) + 112;
    v2 = a2->f0x9c_32;
    local_58 = *(uint128_t *)v1;
    v3 = sub_143830790(&local_58, v2);
    if (a1->f0xa8_f32 + -1.0f > as_f32((uint32_t)v3)) {
        a1->f0xa8_32 = v3;
    }
    if (a1->f0x155d_8 != 1) {
        a1->f0x155c_8 = 1;
        a1->f0x1544_64 = 0xc32a0000c3160000;
        a1->f0x154c_32 = 0xc3390000;
        v4 = 1;
    } else {
        v4 = a1->f0x155c_8;
    }
    if ((v4 & 1) != 0 && *(uint64_u *)&g_14ab760c8 == (uint64_t)a2) {
        sub_143830b10(a1, a2);
        v4 = a1->f0x155c_8;
    }
    if ((v4 & 1) == 0) {
        a1->f0x155d_8 = 0;
        return;
    }
    v5 = *(uint128_t *)v1;
    v6 = a2->f0x9c_32;
    local_68 = v5;
    v7 = sub_143830790(&local_68, v6);
    if (!(a1->f0x1544_f32 > as_f32((uint32_t)v7))) {
        a1->f0x155d_8 = 0;
        return;
    }
    if ((uint8_t)sub_14525ef70(v6) == 0) {
        a1->f0x155d_8 = 0;
        return;
    }
    local_78 = v5;
    v8 = sub_143830790(&local_78, v6);
    if (!(a1->f0x154c_f32 > as_f32((uint32_t)v8))) {
        if (*(uint32_u *)&g_14abbef40 <= a1->f0x1564_32) goto L_b16;
        *(ptr_u *)local_98 = a1;
        *(ptr_u *)local_48 = local_98;
        *(ptr_u *)&local_98[8] = a2;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[8] = (void *)sub_143830c10;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)local_48;
    } else {
        *(ptr_u *)local_98 = a1;
        *(ptr_u *)local_48 = local_98;
        *(ptr_u *)&local_98[8] = a2;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[8] = (void *)sub_143830bf0;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)local_48;
    }
    *(uint64_u *)(v10 + 24) = v9;
    sub_1402e5b80(7, ((struct s_140007b80_0 *)(v10)));
L_b16:
    v11 = a2->f0x9c_32;
    local_88 = *(uint128_t *)v1;
    v12 = sub_143830790(&local_88, v11);
    if (a1->f0x1548_f32 > as_f32((uint32_t)v12)) {
        sub_14112d920(1000, 0.1f, 0);
    }
    a1->f0x155d_8 = 0;
    return;
}

void sub_143830b10(struct s_143830b10_0 *a1, struct s_143830b10_1 *a2)
{
    struct s_141ca1cd0_0 *v1;
    uint128_t v2, v4, v5, v6;
    uint32_t v3;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ec8b40();
    v1 = (struct s_141ca1cd0_0 *)sub_1401268f0();
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = a2->f0x9c_32;
    local_38 = v2;
    v4 = sub_143830790(&local_38, v3);
    if (!(a1->f0x154c_f32 > as_f32((uint32_t)v4))) {
        local_48 = v2;
        v5 = sub_143830790(&local_48, v3);
        if (!(a1->f0x1548_f32 > as_f32((uint32_t)v5))) {
            local_58 = v2;
            v6 = sub_143830790(&local_58, v3);
            if (!(a1->f0x1544_f32 > as_f32((uint32_t)v6))) {
                if ((a1->f0x1568_8 & 4) == 0) {
                    return;
                }
                sub_14225d2c0(v1, 4);
                a1->f0x1568_8 = a1->f0x1568_8 & 0xfb;
                return;
            }
            v7 = 0x9310ec25;
        } else {
            v7 = 0xf76e4ef;
        }
    } else {
        v7 = 0x9ea3834a;
    }
    sub_14225ca60(v1, sub_1410fbf80(v7, 1));
    a1->f0x1568_8 = a1->f0x1568_8 | 4;
    return;
}

uint64_t sub_143830bf0(struct s_143830bf0_0 *a1)
{
    return sub_1438307f0(((struct s_1438307f0_0 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
}

uint64_t sub_143830c10(struct s_143830c10_0 *a1)
{
    struct s_1438301b0_0 *v1;

    v1 = (struct s_1438301b0_0 *)a1->f0x0_64;
    sub_1438307f0(((struct s_1438307f0_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    return sub_1438301b0(v1);
}

void sub_143830c40(struct s_143830c40_0 *a1, struct s_143830c40_1 *a2, uint128_t a3)
{
    int32_t v1;
    int64_t v2, v6;
    uint128_t v3, v7, v8, v9, v10, v11, v12;
    void *v4;
    float v5;
    struct s_143830c40_33 *v13;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    sub_143830930(a1, a2);
    v1 = a1->f0x1540_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 632;
        v5 = 0.0f;
        v6 = 0;
        do {
            v7 = sub_143828780(*(uint32_u *)v4, a2);
            v2 = (int32_t)a1->f0x1540_32;
            v5 = as_f32((uint32_t)v7) + v5;
            v3 = insert128(v7, as_u32(v5), 0, 32);
            v6 = v6 + 1;
            v4 = ((char *)(v4)) + 1216;
        } while (v6 < v2);
    }
    if ((int32_t)v2 >= 1) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) / (float)(int32_t)v2), 0, 32);
    }
    a1->f0x1568_8 = (a1->f0x1568_8 & 0xf7) | ((as_f32((uint32_t)v3) > 0.0f) << 3);
    if ((uint8_t)sub_1402c2360(a2) != 0) {
        sub_143830430(a2, v3, a3); return;
    }
    sub_143830dd0(a1, a2, a3, v3);
    sub_1438317e0(a2);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, local_58), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v11);
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * -0.25f * as_f32((uint32_t)v11));
    v13 = (struct s_143830c40_33 *)sub_1450bb780(a2->f0x9c_32);
    local_68 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8);
    sub_14084f010(v13->f0x8_64, &local_68);
    return;
}

void sub_143830dd0(struct s_143830dd0_0 *a1, struct s_143830dd0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v97, v109, v110, v116;
    struct s_143830dd0_32 *v2;
    void *v9, *v13, *v22, *v57, *v58, *v61;
    uint128_t v10, v14, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v41, v42,
        v44, v45, v47, v48, v50, v52, v54, v56, v59, v60, v62, v63, v64, v65, v66, v67, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v79, v80, v84, v87, v88, v90, v92, v93, v95, v96, v112, v113, v114;
    struct s_143830dd0_34 *v19;
    struct s_143830dd0_35 *v20;
    struct s_143830dd0_37 *v21, *v102;
    float v37, v38, v39, v40, v43, v46, v51, v78, v82, v83, v85, v86, v89;
    uint64_t v49, v53, v55, v81, v91, v94;
    struct s_143830dd0_38 *v68;
    struct s_143830dd0_49 *v98;
    struct s_143830dd0_50 *v99;
    struct s_143830dd0_52 *v100;
    int64_t v101;
    int16_t v103, v105;
    uint16_t v104, v108;
    bool v106, v111;
    uint8_t v107;
    struct s_143830dd0_54 *v115;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143830dd0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143830ecb;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_143830dd0_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                if (as_f32((uint32_t)a4) > 0.0f) {
                    if ((uint8_t)sub_14525ef70(v1) != 0) {
                        v20 = (struct s_143830dd0_35 *)sub_144dd1230(v1);
                        v21 = ((struct s_143830dd0_37 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
                        if (((int16_t)v21->f0x48c_16 < 0 || (int16_t)v21->f0x48e_16 <= -1) && ((int16_t)v21->f0x284_16 < 0 || (int16_t)v21->f0x28a_16 < 0)) {
                            v22 = ((char *)((void *)a2)) + 96;
                            v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                            v24 = v_fmul32x4(v23, v23);
                            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                            v27 = rsqrtps(v26);
                            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
                            v29 = v_fcmp_olt32x4(*(uint128_t *)v22, 0);
                            v30 = v_select32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
                            v31 = a2->f0x58_32;
                            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                            v33 = rcpps(v30);
                            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v32);
                            v35 = rcpps(v34);
                            v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v37 = as_f32((uint32_t)v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34));
                            v38 = v37 * v37;
                            v39 = v38 * v38;
                            v40 = f32_fma(v39 * v39 * v37, f32_fma(v38, f32_fma(v38, f32_fma(v38, f32_fma(v38, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v38 * v37, f32_fma(v38, f32_fma(v38, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v36 & (((uint32_t)v34 & 0x80000000) | 0x3fc90fdb)) + v37));
                            v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v28)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v32)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v40 + as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v40), 0, 32)));
                            v42 = sub_1452a1570(insert128(v41, as_u32(f32_fma(v19->f0x2c_f32 * 0.017453294f, a1->f0x44_f32, -as_f32((uint32_t)v41))), 0, 32));
                            v43 = as_f32((uint32_t)v42) * 4.0f;
                            VCALL(a2, 65)(a2, local_158);
                            if (v20 == NULL) {
                                v44 = 0;
                            } else {
                                if (v20->f0x14_32 == 0) {
                                    v45 = 0xccbebc20;
                                } else {
                                    v45 = v20->f0x18_32;
                                }
                                v44 = insert128(v45, as_u32(as_f32((uint32_t)v45) - *(float_u *)&local_158[8]), 0, 32);
                            }
                            v46 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32)));
                            if (v46 > 0.0f) {
                                v46 = v46 * as_f32((uint32_t)(~insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 1.2f), 0, 32) & insert128(0x3f44ec4f, as_u32(f32_fma(f32_min_x86(2.5f, as_f32((uint32_t)v44)), 0.7692308f, -0.923077f)), 0, 32)));
                            }
                            v47 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                            sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
                            v48 = (uint128_t)as_u32(v46 * as_f32(local_168) * v19->f0x28_f32 * as_f32((uint32_t)a4));
                            v49 = *(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8);
                            local_e8 = v_fmul32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                            sub_14084f1f0(v49, &local_e8);
                            v50 = *(uint128_t *)v22;
                            v51 = a1->f0x64_f32;
                            sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
                            v52 = (uint128_t)as_u32(v51 * as_f32(local_160) * v19->f0x30_f32 * as_f32((uint32_t)a4));
                            v53 = *(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8);
                            v54 = v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0));
                            v55 = (uint64_t)local_f8;
                        } else {
                            class_1462e6510__vf70((struct class_1462e6510 *)a2, local_158);
                            v56 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            v57 = ((char *)((void *)a2)) + 64;
                            v58 = ((char *)((void *)a2)) + 80;
                            v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v60 = (uint128_t)as_u32(*(float_u *)&local_158[8] * 0.9f);
                            v61 = ((char *)((void *)a2)) + 96;
                            v62 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)v61, v_fmuladd32x4(0, *(uint128_u *)v58, v_fmuladd32x4(*(uint128_t *)v57, 0, v56)));
                            v63 = v_shuffle32x4(v62, v56, 0, 1, 2, 7);
                            v64 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v63));
                            v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                            v66 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v56), 0, 1, 2, 7);
                            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v68 = (struct s_143830dd0_38 *)sub_1450bb780(a2->f0x9c_32);
                            local_c8 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66);
                            sub_1400e2180(v68->f0x8_64, local_158, &local_c8);
                            v69 = *(uint128_t *)v61;
                            v70 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)v58), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            v73 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < -20.0f), 0, 32), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, as_f32((uint32_t)v72))), 0, 32));
                            v74 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v75 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v74), as_f32((uint32_t)v73)) < 1.0f), 0, 32), v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < as_f32((uint32_t)v74)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73);
                            v76 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v77 = (uint128_t)v19->f0x30_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v78 = as_f32((uint32_t)v77) * a1->f0x230_f32;
                            v79 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) < as_f32((uint32_t)v75)), 0, 32), insert128(v77, as_u32(f32_fma(-as_f32((uint32_t)v75), v78, -0.0f)), 0, 32), insert128(v75, as_u32(as_f32((uint32_t)v75) * v78), 0, 32));
                            sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
                            v80 = (uint128_t)as_u32(as_f32((uint32_t)v79) * as_f32(local_160) * as_f32((uint32_t)a4));
                            v81 = *(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8);
                            local_108 = v_fmul32x4(v69, v_shuffle32x4(v80, v80, 0, 0, 0, 0));
                            sub_14084f1f0(v81, &local_108);
                            v82 = as_f32((uint32_t)v76) * v19->f0x28_f32;
                            v83 = a1->f0x234_f32;
                            if (as_f32((uint32_t)v75) > as_f32((uint32_t)v76)) {
                                v84 = (uint128_t)as_u32(f32_fma(-v82, v83, -0.0f));
                            } else {
                                v84 = (uint128_t)as_u32(v83 * v82);
                            }
                            if (v20 == NULL || (v20->f0x10_8 & 1) == 0) {
                                v85 = as_f32((uint32_t)v84);
                            } else {
                                v86 = v20->f0x44_f32;
                                if (v86 != 1.0f) {
                                    v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v84)), insert128(v84, as_u32(as_f32((uint32_t)v84) * 0.6f), 0, 32), v84));
                                } else {
                                    v85 = as_f32((uint32_t)v84);
                                }
                            }
                            sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
                            v87 = *(uint128_t *)v57;
                            v88 = *(uint128_t *)v61;
                            v89 = a2->f0x48_f32;
                            v90 = (uint128_t)as_u32(v85 * as_f32(local_168) * as_f32((uint32_t)a4));
                            v91 = *(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8);
                            local_118 = v_fmul32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0));
                            sub_14084f1f0(v91, &local_118);
                            v92 = (uint128_t)as_u32(as_f32((uint32_t)v75) * -9.8f * v19->f0x3c_f32 * a1->f0x230_f32 * as_f32(local_164));
                            v93 = v_fmul32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0));
                            v94 = *(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8);
                            local_128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
                            sub_14084f1f0(v94, &local_128);
                            v95 = (uint128_t)as_u32(v89 * 4.9f * v19->f0x40_f32 * as_f32(local_164));
                            v54 = v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)v58);
                            v53 = *(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8);
                            v55 = (uint64_t)local_138;
                        }
                        *(uint128_t *)v55 = v54;
                        sub_14084f1f0(v53, ((void *)(v55)));
                    }
                }
                v96 = sub_143830430(a2, a4, a3);
                v97 = a2->f0x9c_32;
                v98 = (struct s_143830dd0_49 *)sub_1450572a0(v97);
                if (v98 != NULL) {
                    v99 = (struct s_143830dd0_50 *)v98->f0xf0_64;
                    sub_14519bf00(v99->f0x34_32, v99->f0x70_32);
                }
                sub_145056860(v97);
                if ((int32_t)a1->f0x1540_32 >= 1) {
                    v100 = ((struct s_141884160_38 *)(((char *)((void *)a1)) + 576));
                    v101 = 0;
                    do {
                        v102 = ((struct s_143830dd0_37 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
                        v103 = v102->f0x48a_16;
                        if (v103 != 0xffff) {
                            v104 = v103;
                        } else {
                            v104 = v102->f0x486_16;
                        }
                        v105 = v102->f0x488_16;
                        v106 = v104 == -1;
                        v107 = (v105 != 0xffff) | v106;
                        if (v107 != 0) {
                            v108 = v105;
                        } else {
                            v108 = v102->f0x484_16;
                        }
                        if (v108 == -1) {
                            if (v106) goto continue_b52;
                            v109 = v100->f0x38_32;
                        } else {
                            v110 = v100->f0x38_32;
                            v111 = v110 != (uint32_t)v108;
                            if (v106) goto continue_b52;
                            if (!v111) goto continue_b52;
                            v109 = v110;
                        }
                    continue_b52:
                        VCALL(v100, 2)(v100, a2, v106, v107, 0);
                        sub_143828780(v100->f0x38_32, a2);
                        v101 = v101 + 1;
                        v100 = ((struct s_141884160_38 *)(((char *)((void *)v100)) + 1216));
                    } while (v101 < (int32_t)a1->f0x1540_32);
                }
                if (f32_lessgreater(as_f32((uint32_t)v96), 0.0f) || f32_unordered(as_f32((uint32_t)v96), 0.0f)) {
                    v112 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v113);
                    v114 = (uint128_t)as_u32(as_f32((uint32_t)v113) * as_f32((uint32_t)v96));
                    v115 = (struct s_143830dd0_54 *)sub_1450bb780(a2->f0x9c_32);
                    local_d8 = v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v112);
                    sub_14084f010(v115->f0x8_64, &local_d8);
                }
                return;
            continue_143830ecb:
                v116 = (v16 - 1) & v16;
                v16 = v116;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_1438317e0(struct s_1438317e0_0 *a1)
{
    uint128_t v1, v4, v5;
    float v2, v3;
    struct s_1438317e0_33 *v6;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_58 = v1;
    sub_144dc3790(&local_58, local_78);
    if (-250.0f > *(float_u *)&local_78[8]) {
        local_68 = v1;
        sub_144dc3790(&local_68, local_78);
        v2 = *(float_u *)&local_78[8];
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_78);
        v3 = f32_max_x86(-250.0f - (v2 + *(float_u *)&local_78[8]), 0.0f);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8),   &v4);
        v5 = (uint128_t)as_u32(v3 * as_f32((uint32_t)v4));
        v6 = (struct s_1438317e0_33 *)sub_1450bb780(a1->f0x9c_32);
        local_48 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        sub_14084f010(v6->f0x8_64, &local_48);
    }
    return;
}
