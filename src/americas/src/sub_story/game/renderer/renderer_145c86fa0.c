#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c86fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/renderer/renderer_142054740.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/renderer/renderer_1437521b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efb0.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/system/system_144e37260.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_14557d730.h"
#include "americas/src/sub_story/game/peds/peds_14557de80.h"
#include "americas/src/sub_story/game/system/system_1455c11d0.h"
#include "americas/src/sub_story/game/system/system_1455c11f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf30.h"

void sub_145c86fa0(void)
{
    struct s_1415e6800_0 *v1;
    struct s_1415e6800_0 *v2;
    struct s_1415e6800_0 *v3;
    v256_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    struct s_145c86fa0_32 *v64;
    uint8_t local_e0[37];

    *(ptr_u *)&g_149c3b790 = (void *)sub_1455c11f0;
    *(ptr_u *)&g_149c3b798 = (void *)sub_144e37260;
    *(ptr_u *)&g_149c3b788 = (void *)sub_1455c11d0;
    *(ptr_u *)&g_149c3b7a0 = (void *)sub_144e37260;
    memset(&g_148fca220, 0, 768);
    memset(&g_148fca520, 0, 408);
    memset(&g_148fca6c0, 0, 2040);
    memset(&g_148fcaec0, 0, 0x2fe8);
    memset(&g_148fcdeb0, 0, 3936);
    *(uint64_u *)&g_148fcee50 = 0;
    *(v256_u *)&g_148fcee10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcee30 = v256(0, 0, 0, 0);
    memset(&g_148fcf6b8, 0, 320);
    if (*(uint64_u *)&g_148fcf800 == 0) {
        v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v1);
        *(ptr_u *)&g_148fcf800 = v1;
        sub_141d20d40(v1, 0, 1, 2048, 0, 0);
    }
    if (*(uint64_u *)&g_148fcf808 == 0) {
        *(ptr_u *)local_e0 = (void *)&g_148fcf6b8;
        *(uint64_u *)&local_e0[8] = 320;
        *(uint128_u *)&local_e0[16] = 0;
        *(uint64_u *)&local_e0[29] = 0;
        v2 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v2);
        *(ptr_u *)&g_148fcf808 = v2;
        sub_141d20d40(v2, 0, 1, 320, local_e0, 0);
    }
    if (*(uint64_u *)&g_148fcf810 == 0) {
        v3 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v3);
        *(ptr_u *)&g_148fcf810 = v3;
        sub_141d20d40(v3, 0, 3, 180, 0, 0);
    }
    v4 = *(v256_t *)&g_1461733a0;
    v5 = or256(v4, zext256_32(*(uint32_u *)&g_148fcf890));
    v6 = or256(zext256_32(*(uint32_u *)&g_148fcf8c4), v4);
    v7 = or256(v4, zext256_32(*(uint32_u *)&g_148fcf8b0));
    v8 = or256(zext256_32(*(uint32_u *)&g_148fcf8b4), v4);
    v9 = or256(v4, zext256_32(*(uint32_u *)&g_148fcf894));
    v10 = or256(zext256_32(*(uint32_u *)&g_148fcf8c0), v4);
    v11 = or256(v4, zext256_32(*(uint32_u *)&g_148fcf898));
    v12 = or256(zext256_32(*(uint32_u *)&g_148fcf8bc), v4);
    v13 = or256(v4, zext256_32(*(uint32_u *)&g_148fcf89c));
    v14 = or256(zext256_32(*(uint32_u *)&g_148fcf8b8), v4);
    v15 = extract128_256(v6, 128) | trunc128_256(v6);
    v16 = v_shuffle32x4(v15, v15, 2, 3, 6, 7) | v15;
    v17 = v_shuffle32x4(v16, v16, 1, 1, 5, 5) | v16;
    v18 = extract128_256(v10, 128) | trunc128_256(v10);
    v19 = v_shuffle32x4(v18, v18, 2, 3, 6, 7) | v18;
    v20 = extract128_256(v12, 128) | trunc128_256(v12);
    v21 = v_shuffle32x4(v20, v20, 2, 3, 6, 7) | v20;
    v22 = extract128_256(v14, 128) | trunc128_256(v14);
    v23 = v_shuffle32x4(v22, v22, 2, 3, 6, 7) | v22;
    v24 = extract128_256(v8, 128) | trunc128_256(v8);
    v25 = v_shuffle32x4(v24, v24, 2, 3, 6, 7) | v24;
    v26 = extract128_256(v7, 128) | trunc128_256(v7);
    v27 = v_shuffle32x4(v26, v26, 2, 3, 6, 7) | v26;
    v28 = trunc128_256(v13) | extract128_256(v13, 128);
    v29 = v28 | v_shuffle32x4(v28, v28, 2, 3, 6, 7);
    v30 = trunc128_256(v11) | extract128_256(v11, 128);
    v31 = v30 | v_shuffle32x4(v30, v30, 2, 3, 6, 7);
    v32 = extract128_256(v9, 128) | trunc128_256(v9);
    v33 = (uint32_t)v29;
    v34 = (uint32_t)v31;
    v35 = v_shuffle32x4(v32, v32, 2, 3, 6, 7) | v32;
    v36 = extract128_256(v5, 128) | trunc128_256(v5);
    v37 = v_shuffle32x4(v36, v36, 2, 3, 6, 7) | v36;
    v38 = (uint128_t)*(uint32_u *)&g_148fcf88c | u128(0x88800000444, 0x22200001111);
    v39 = (uint128_t)*(uint32_u *)&g_148fcf884 | u128(0x88800000444, 0x22200001111);
    v40 = v38 | v_shuffle32x4(v38, v38, 2, 3, 6, 7);
    v41 = v39 | v_shuffle32x4(v39, v39, 2, 3, 6, 7);
    v42 = (uint128_t)*(uint32_u *)&g_148fcf888 | u128(0x88800000444, 0x22200001111);
    v43 = (uint128_t)*(uint32_u *)&g_148fcf880 | u128(0x88800000444, 0x22200001111);
    v44 = v42 | v_shuffle32x4(v42, v42, 2, 3, 6, 7);
    v45 = v43 | v_shuffle32x4(v43, v43, 2, 3, 6, 7);
    v46 = (uint32_t)v40;
    v47 = (uint32_t)v44;
    v48 = *(uint32_u *)&g_148fcf8a4;
    v49 = *(uint32_u *)&g_148fcf8ac;
    v50 = *(uint32_u *)&g_148fcf8a8;
    v51 = *(uint32_u *)&g_148fcf8a0;
    *(v256_t *)&g_148fcf880 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v37, v35, 0, 4, 1, 5) | v_shuffle32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v35, 0, 5, 2, 3), v17), concat256_128(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0), 0, 4, 1, 5) | v_shuffle32x4(v31, v29, 0, 4, 1, 5), v17), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(v45, v41, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 0, 0, 0, 0), 0, 4, 1, 5), 0, 1, 6, 7) | v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v41, 0, 5, 2, 3), v_shuffle32x4(v44, v40, 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v52 = (uint32_t)v21;
    v53 = (uint32_t)v23;
    v54 = v48 | u128(0x88800000444, 0x22200001111);
    v55 = v49 | u128(0x88800000444, 0x22200001111);
    v56 = v_shuffle32x4(v54, v54, 2, 3, 6, 7) | v54;
    v57 = v55 | v_shuffle32x4(v55, v55, 2, 3, 6, 7);
    v58 = v50 | u128(0x88800000444, 0x22200001111);
    v59 = v51 | u128(0x88800000444, 0x22200001111);
    v60 = v58 | v_shuffle32x4(v58, v58, 2, 3, 6, 7);
    v61 = v_shuffle32x4(v59, v59, 2, 3, 6, 7) | v59;
    v62 = (uint32_t)v57;
    v63 = (uint32_t)v60;
    *(v256_t *)&g_148fcf8a0 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v27, v25, 0, 4, 1, 5) | v_shuffle32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v25, 0, 5, 2, 3), v17), concat256_128(v_shuffle32x4(v23, v21, 0, 4, 1, 5) | v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 0, 0, 0, 0), 0, 4, 1, 5), v17), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(v61, v56, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 0, 0, 0, 0), 0, 4, 1, 5), 0, 1, 6, 7) | v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v56, 0, 5, 2, 3), v_shuffle32x4(v60, v57, 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    *(uint32_u *)&g_148fcf8c0 = v_shuffle32x4(v19, v19, 1, 1, 5, 5) | v19;
    *(uint32_u *)&g_148fcf8c4 = v17;
    sub_145c875b0();
    v64 = (struct s_145c86fa0_32 *)sub_1456bdf30(0xafc9dfb, 3);
    if (v64 != NULL) {
        *(uint32_u *)&g_146cae568 = (uint32_t)v64->f0xc_16 >> 4;
    }
    return;
}

void sub_145c875b0(void)
{
    uint64_t rbp;
    uint64_t v1, v4, v6, v10, v17, v19, v24, v29, v59, v64, v78, v82, v85, v89, v98, v102, v107, v109,
        v114, v119, v127, v132, v146, v150, v153, v157, v164, v166, v170, v174, v177, v179, v184, v189,
        v203, v212, v216, v221, v235, v239, v242, v246, v251, v254, v256, v260, v264, v267, v269, v274,
        v279, v293, v302, v306, v311, v325, v329, v332, v336, v341, v344, v346, v350, v354, v357, v359,
        v364, v369, v383, v395, v413, v417, v420, v424, v432, v436, v441, v443, v448, v453, v462, v467,
        v481, v485, v488, v492, v501, v505, v510, v512, v517, v522, v531, v536, v550, v554, v557, v561,
        v570, v574, v579, v581, v586, v591, v600, v605, v619, v623, v626, v630, v639, v643, v648, v650,
        v655, v660, v669, v674, v688, v692, v695, v699, v706, v708, v712, v716, v719, v721, v726, v731,
        v745, v754, v758, v763, v777, v781, v784, v788, v793, v798, v802, v807, v809, v814, v819, v822,
        v826, v831, v845, v849, v852, v856, v861, v864, v866, v870, v874, v877, v879, v884, v889, v906,
        v910, v915, v929, v933, v936, v940, v945, v950, v954, v959, v961, v966, v971, v979, v984, v998,
        v1002, v1005, v1009, v1017, v1035, v1039, v1042, v1046, v1052, v1054, v1058, v1065, v1070, v1071,
        v1075, v1076, v1077, v1078;
    struct s_145c875b0_204 *v2;
    uint8_t v3, v13, v14, v21, v22, v26, v27, v30, v31, v35, v36, v38, v39, v43, v45, v46, v49, v50, v52,
        v54, v55, v61, v74, v77, v79, v84, v86, v91, v95, v96, v111, v112, v116, v117, v121, v122, v123,
        v129, v142, v145, v147, v152, v154, v159, v163, v173, v181, v182, v186, v187, v190, v191, v195,
        v196, v198, v202, v204, v207, v208, v209, v210, v218, v231, v234, v236, v241, v243, v248, v253,
        v263, v271, v272, v276, v277, v280, v281, v285, v286, v288, v292, v294, v297, v298, v299, v300,
        v308, v321, v324, v326, v331, v333, v338, v343, v353, v361, v362, v366, v367, v370, v371, v375,
        v376, v378, v382, v384, v387, v388, v389, v390, v397, v400, v412, v414, v419, v421, v429, v430,
        v445, v446, v450, v451, v455, v456, v458, v464, v477, v480, v482, v487, v489, v494, v498, v499,
        v514, v515, v519, v520, v524, v525, v527, v533, v546, v549, v551, v556, v558, v563, v567, v568,
        v583, v584, v588, v589, v593, v594, v596, v602, v615, v618, v620, v625, v627, v632, v636, v637,
        v652, v653, v657, v658, v662, v663, v665, v671, v684, v687, v689, v694, v696, v701, v705, v715,
        v723, v724, v728, v729, v732, v733, v737, v738, v740, v744, v746, v749, v750, v751, v752, v760,
        v773, v776, v778, v783, v785, v790, v795, v796, v811, v812, v816, v817, v821, v828, v841, v844,
        v846, v851, v853, v858, v863, v873, v881, v882, v886, v887, v890, v891, v895, v896, v898, v902,
        v903, v904, v912, v925, v928, v930, v935, v937, v942, v947, v948, v963, v964, v968, v969, v973,
        v974, v975, v981, v994, v997, v999, v1004, v1006, v1011, v1019, v1022, v1034, v1036, v1041, v1043,
        v1051, v1061, v1062, v1066, v1069, v1072, v1080;
    struct s_145c875b0_205 *v5;
    struct s_145c875b0_36 *v7, *v65, *v99, *v133, *v167, *v222, *v257, *v312, *v347, *v401, *v433, *v468,
        *v502, *v537, *v571, *v606, *v640, *v675, *v709, *v764, *v799, *v832, *v867, *v916, *v951, *v985,
        *v1023, *v1055;
    struct s_145c875b0_206 *v8;
    struct s_145c875b0_207 *v9;
    struct s_145c875b0_37 *v11, *v70, *v103, *v138, *v171, *v227, *v261, *v317, *v351, *v406, *v437, *v473,
        *v506, *v542, *v575, *v611, *v644, *v680, *v713, *v769, *v803, *v837, *v871, *v921, *v955, *v990,
        *v1028, *v1059;
    struct s_145c875b0_208 *v12;
    void *v15, *v16, *v32, *v40, *v41, *v47, *v75, *v81, *v88, *v92, *v105, *v106, *v120, *v143, *v149,
        *v156, *v160, *v175, *v176, *v192, *v199, *v200, *v205, *v232, *v238, *v245, *v249, *v265, *v266,
        *v282, *v289, *v290, *v295, *v322, *v328, *v335, *v339, *v355, *v356, *v372, *v379, *v380, *v385,
        *v410, *v416, *v423, *v426, *v439, *v440, *v454, *v478, *v484, *v491, *v495, *v508, *v509, *v523,
        *v547, *v553, *v560, *v564, *v577, *v578, *v592, *v616, *v622, *v629, *v633, *v646, *v647, *v661,
        *v685, *v691, *v698, *v702, *v717, *v718, *v734, *v741, *v742, *v747, *v774, *v780, *v787, *v791,
        *v805, *v806, *v820, *v842, *v848, *v855, *v859, *v875, *v876, *v892, *v899, *v900, *v926, *v932,
        *v939, *v943, *v957, *v958, *v972, *v995, *v1001, *v1008, *v1012, *v1032, *v1038, *v1045, *v1048,
        *v1063, *v1064, *v1079;
    struct s_145c875b0_209 *v18;
    struct s_145c875b0_317 *v20;
    struct s_145c875b0_318 *v23;
    struct s_145c875b0_319 *v25;
    struct s_145c875b0_320 *v28;
    struct s_145c875b0_303 *v33;
    struct s_145c875b0_34 *v34, *v53, *v56, *v124, *v194, *v211, *v213, *v284, *v301, *v303, *v374, *v391,
        *v392, *v459, *v528, *v597, *v666, *v736, *v753, *v755, *v823, *v894, *v905, *v907, *v976, *v1014;
    struct s_145c875b0_383 *v37;
    struct s_145c875b0_390 *v42;
    struct s_145c875b0_289 *v44;
    struct s_145c875b0_397 *v48;
    struct s_145c875b0_406 *v51;
    uint128_t v57, v58, v125, v126, v214, v215, v304, v305, v393, v394, v460, v461, v529, v530, v598,
        v599, v667, v668, v756, v757, v824, v825, v908, v909, v977, v978, v1015, v1016;
    struct s_145c875b0_35 *v60;
    v256_t v62, v66, v68, v72, v73, v90, v93, v130, v134, v136, v140, v141, v158, v161, v219, v223, v225,
        v229, v230, v247, v250, v309, v313, v315, v319, v320, v337, v340, v398, v402, v404, v408, v409,
        v425, v427, v465, v469, v471, v475, v476, v493, v496, v534, v538, v540, v544, v545, v562, v565,
        v603, v607, v609, v613, v614, v631, v634, v672, v676, v678, v682, v683, v700, v703, v761, v765,
        v767, v771, v772, v789, v792, v829, v833, v835, v839, v840, v857, v860, v913, v917, v919, v923,
        v924, v941, v944, v982, v986, v988, v992, v993, v1010, v1013, v1020, v1024, v1026, v1030, v1031,
        v1047, v1049;
    struct s_145c875b0_64 *v63;
    struct s_145c875b0_120 *v67;
    struct s_145c875b0_65 *v69;
    struct s_145c875b0_66 *v71;
    struct s_145c875b0_134 *v76;
    struct s_145c875b0_135 *v80;
    struct s_145c875b0_136 *v83;
    struct s_145c875b0_137 *v87;
    struct s_145c875b0_210 *v94;
    struct s_145c875b0_211 *v97;
    struct s_145c875b0_212 *v100;
    struct s_145c875b0_213 *v101;
    struct s_145c875b0_214 *v104;
    struct s_145c875b0_215 *v108;
    struct s_145c875b0_322 *v110;
    struct s_145c875b0_323 *v113;
    struct s_145c875b0_324 *v115;
    struct s_145c875b0_325 *v118;
    struct s_145c875b0_39 *v128;
    struct s_145c875b0_68 *v131;
    struct s_145c875b0_121 *v135;
    struct s_145c875b0_69 *v137;
    struct s_145c875b0_70 *v139;
    struct s_145c875b0_139 *v144;
    struct s_145c875b0_140 *v148;
    struct s_145c875b0_141 *v151;
    struct s_145c875b0_142 *v155;
    struct s_145c875b0_216 *v162;
    struct s_145c875b0_217 *v165;
    struct s_145c875b0_218 *v168;
    struct s_145c875b0_219 *v169;
    struct s_145c875b0_220 *v172;
    struct s_145c875b0_221 *v178;
    struct s_145c875b0_327 *v180;
    struct s_145c875b0_328 *v183;
    struct s_145c875b0_329 *v185;
    struct s_145c875b0_330 *v188;
    struct s_145c875b0_305 *v193;
    struct s_145c875b0_384 *v197;
    struct s_145c875b0_391 *v201;
    struct s_145c875b0_398 *v206;
    struct s_145c875b0_41 *v217;
    struct s_145c875b0_72 *v220;
    struct s_145c875b0_122 *v224;
    struct s_145c875b0_73 *v226;
    struct s_145c875b0_74 *v228;
    struct s_145c875b0_144 *v233;
    struct s_145c875b0_145 *v237;
    struct s_145c875b0_146 *v240;
    struct s_145c875b0_147 *v244;
    struct s_145c875b0_222 *v252;
    struct s_145c875b0_223 *v255;
    struct s_145c875b0_224 *v258;
    struct s_145c875b0_225 *v259;
    struct s_145c875b0_226 *v262;
    struct s_145c875b0_227 *v268;
    struct s_145c875b0_332 *v270;
    struct s_145c875b0_333 *v273;
    struct s_145c875b0_334 *v275;
    struct s_145c875b0_335 *v278;
    struct s_145c875b0_306 *v283;
    struct s_145c875b0_385 *v287;
    struct s_145c875b0_392 *v291;
    struct s_145c875b0_399 *v296;
    struct s_145c875b0_43 *v307;
    struct s_145c875b0_76 *v310;
    struct s_145c875b0_123 *v314;
    struct s_145c875b0_77 *v316;
    struct s_145c875b0_78 *v318;
    struct s_145c875b0_149 *v323;
    struct s_145c875b0_150 *v327;
    struct s_145c875b0_151 *v330;
    struct s_145c875b0_152 *v334;
    struct s_145c875b0_228 *v342;
    struct s_145c875b0_229 *v345;
    struct s_145c875b0_230 *v348;
    struct s_145c875b0_231 *v349;
    struct s_145c875b0_232 *v352;
    struct s_145c875b0_233 *v358;
    struct s_145c875b0_337 *v360;
    struct s_145c875b0_338 *v363;
    struct s_145c875b0_339 *v365;
    struct s_145c875b0_340 *v368;
    struct s_145c875b0_307 *v373;
    struct s_145c875b0_386 *v377;
    struct s_145c875b0_393 *v381;
    struct s_145c875b0_400 *v386;
    struct s_145c875b0_45 *v396;
    struct s_145c875b0_80 *v399;
    struct s_145c875b0_124 *v403;
    struct s_145c875b0_81 *v405;
    struct s_145c875b0_82 *v407;
    struct s_145c875b0_154 *v411;
    struct s_145c875b0_155 *v415;
    struct s_145c875b0_156 *v418;
    struct s_145c875b0_157 *v422;
    struct s_145c875b0_234 *v428;
    struct s_145c875b0_235 *v431;
    struct s_145c875b0_236 *v434;
    struct s_145c875b0_237 *v435;
    struct s_145c875b0_238 *v438;
    struct s_145c875b0_239 *v442;
    struct s_145c875b0_342 *v444;
    struct s_145c875b0_343 *v447;
    struct s_145c875b0_344 *v449;
    struct s_145c875b0_345 *v452;
    uint32_t v457, v526, v595, v664;
    struct s_145c875b0_47 *v463;
    struct s_145c875b0_84 *v466;
    struct s_145c875b0_125 *v470;
    struct s_145c875b0_85 *v472;
    struct s_145c875b0_86 *v474;
    struct s_145c875b0_159 *v479;
    struct s_145c875b0_160 *v483;
    struct s_145c875b0_161 *v486;
    struct s_145c875b0_162 *v490;
    struct s_145c875b0_240 *v497;
    struct s_145c875b0_241 *v500;
    struct s_145c875b0_242 *v503;
    struct s_145c875b0_243 *v504;
    struct s_145c875b0_244 *v507;
    struct s_145c875b0_245 *v511;
    struct s_145c875b0_347 *v513;
    struct s_145c875b0_348 *v516;
    struct s_145c875b0_349 *v518;
    struct s_145c875b0_350 *v521;
    struct s_145c875b0_49 *v532;
    struct s_145c875b0_88 *v535;
    struct s_145c875b0_126 *v539;
    struct s_145c875b0_89 *v541;
    struct s_145c875b0_90 *v543;
    struct s_145c875b0_164 *v548;
    struct s_145c875b0_165 *v552;
    struct s_145c875b0_166 *v555;
    struct s_145c875b0_167 *v559;
    struct s_145c875b0_246 *v566;
    struct s_145c875b0_247 *v569;
    struct s_145c875b0_248 *v572;
    struct s_145c875b0_249 *v573;
    struct s_145c875b0_250 *v576;
    struct s_145c875b0_251 *v580;
    struct s_145c875b0_352 *v582;
    struct s_145c875b0_353 *v585;
    struct s_145c875b0_354 *v587;
    struct s_145c875b0_355 *v590;
    struct s_145c875b0_51 *v601;
    struct s_145c875b0_92 *v604;
    struct s_145c875b0_127 *v608;
    struct s_145c875b0_93 *v610;
    struct s_145c875b0_94 *v612;
    struct s_145c875b0_169 *v617;
    struct s_145c875b0_170 *v621;
    struct s_145c875b0_171 *v624;
    struct s_145c875b0_172 *v628;
    struct s_145c875b0_252 *v635;
    struct s_145c875b0_253 *v638;
    struct s_145c875b0_254 *v641;
    struct s_145c875b0_255 *v642;
    struct s_145c875b0_256 *v645;
    struct s_145c875b0_257 *v649;
    struct s_145c875b0_357 *v651;
    struct s_145c875b0_358 *v654;
    struct s_145c875b0_359 *v656;
    struct s_145c875b0_360 *v659;
    struct s_145c875b0_53 *v670;
    struct s_145c875b0_96 *v673;
    struct s_145c875b0_128 *v677;
    struct s_145c875b0_97 *v679;
    struct s_145c875b0_98 *v681;
    struct s_145c875b0_174 *v686;
    struct s_145c875b0_175 *v690;
    struct s_145c875b0_176 *v693;
    struct s_145c875b0_177 *v697;
    struct s_145c875b0_258 *v704;
    struct s_145c875b0_259 *v707;
    struct s_145c875b0_260 *v710;
    struct s_145c875b0_261 *v711;
    struct s_145c875b0_262 *v714;
    struct s_145c875b0_263 *v720;
    struct s_145c875b0_362 *v722;
    struct s_145c875b0_363 *v725;
    struct s_145c875b0_364 *v727;
    struct s_145c875b0_365 *v730;
    struct s_145c875b0_312 *v735;
    struct s_145c875b0_387 *v739;
    struct s_145c875b0_394 *v743;
    struct s_145c875b0_401 *v748;
    struct s_145c875b0_55 *v759;
    struct s_145c875b0_100 *v762;
    struct s_145c875b0_129 *v766;
    struct s_145c875b0_101 *v768;
    struct s_145c875b0_102 *v770;
    struct s_145c875b0_179 *v775;
    struct s_145c875b0_180 *v779;
    struct s_145c875b0_181 *v782;
    struct s_145c875b0_182 *v786;
    struct s_145c875b0_264 *v794;
    struct s_145c875b0_265 *v797;
    struct s_145c875b0_266 *v800;
    struct s_145c875b0_267 *v801;
    struct s_145c875b0_268 *v804;
    struct s_145c875b0_269 *v808;
    struct s_145c875b0_367 *v810;
    struct s_145c875b0_368 *v813;
    struct s_145c875b0_369 *v815;
    struct s_145c875b0_370 *v818;
    struct s_145c875b0_57 *v827;
    struct s_145c875b0_104 *v830;
    struct s_145c875b0_130 *v834;
    struct s_145c875b0_105 *v836;
    struct s_145c875b0_106 *v838;
    struct s_145c875b0_184 *v843;
    struct s_145c875b0_185 *v847;
    struct s_145c875b0_186 *v850;
    struct s_145c875b0_187 *v854;
    struct s_145c875b0_270 *v862;
    struct s_145c875b0_271 *v865;
    struct s_145c875b0_272 *v868;
    struct s_145c875b0_273 *v869;
    struct s_145c875b0_274 *v872;
    struct s_145c875b0_275 *v878;
    struct s_145c875b0_372 *v880;
    struct s_145c875b0_373 *v883;
    struct s_145c875b0_374 *v885;
    struct s_145c875b0_375 *v888;
    struct s_145c875b0_314 *v893;
    struct s_145c875b0_388 *v897;
    struct s_145c875b0_395 *v901;
    struct s_145c875b0_59 *v911;
    struct s_145c875b0_108 *v914;
    struct s_145c875b0_131 *v918;
    struct s_145c875b0_109 *v920;
    struct s_145c875b0_110 *v922;
    struct s_145c875b0_189 *v927;
    struct s_145c875b0_190 *v931;
    struct s_145c875b0_191 *v934;
    struct s_145c875b0_192 *v938;
    struct s_145c875b0_276 *v946;
    struct s_145c875b0_277 *v949;
    struct s_145c875b0_278 *v952;
    struct s_145c875b0_279 *v953;
    struct s_145c875b0_280 *v956;
    struct s_145c875b0_281 *v960;
    struct s_145c875b0_377 *v962;
    struct s_145c875b0_378 *v965;
    struct s_145c875b0_379 *v967;
    struct s_145c875b0_380 *v970;
    struct s_145c875b0_61 *v980;
    struct s_145c875b0_112 *v983;
    struct s_145c875b0_132 *v987;
    struct s_145c875b0_113 *v989;
    struct s_145c875b0_114 *v991;
    struct s_145c875b0_194 *v996;
    struct s_145c875b0_195 *v1000;
    struct s_145c875b0_196 *v1003;
    struct s_145c875b0_197 *v1007;
    struct s_145c875b0_63 *v1018;
    struct s_145c875b0_116 *v1021;
    struct s_145c875b0_133 *v1025;
    struct s_145c875b0_117 *v1027;
    struct s_145c875b0_118 *v1029;
    struct s_145c875b0_199 *v1033;
    struct s_145c875b0_200 *v1037;
    struct s_145c875b0_201 *v1040;
    struct s_145c875b0_202 *v1044;
    struct s_145c875b0_282 *v1050;
    struct s_145c875b0_283 *v1053;
    struct s_145c875b0_284 *v1056;
    struct s_145c875b0_285 *v1057;
    struct s_145c875b0_286 *v1060;
    struct s_145c875b0_382 *v1067;
    struct s_145c875b0_389 *v1068;
    struct s_145c875b0_396 *v1073;
    struct s_145c875b0_404 *v1074;
    uint64_t local_90;
    uint8_t local_88[32];
    uint128_t local_68;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (v3 != 0) {
            v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        } else {
            sub_1455db994();
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0x8_8;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if ((uint8_t)v4 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v4 = ((uint64_t)v8 & 0xffffffffffffff00) | v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v4 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if ((uint8_t)v4 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v4 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v4 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4);
        }
        v13 = *(uint8_t *)v1;
        v14 = v13;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v15 = (void *)&g_148fcf8c4;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v18->f0x8_8 == 0) {
                sub_1455db994();
                v19 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v17;
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v21 = v20->f0x8_8;
                if (v21 != 0) {
                    v22 = v21;
                } else {
                    sub_1455db994();
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v23->f0x8_8;
                }
            } else {
                v19 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v17;
                v22 = 1;
            }
            v24 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v24 = *(uint32_u *)v24 | 1;
            if (v22 == 0) {
                sub_1455db994();
                rbp = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v26 = v25->f0x8_8;
                if (v26 != 0) {
                    v27 = v26;
                } else {
                    sub_1455db994();
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v28->f0x8_8;
                }
            } else {
                rbp = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                v27 = 1;
            }
            v29 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
            if (v27 == 0) {
                sub_1455db994();
                v30 = *(uint8_t *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v30 = *(uint8_t *)v17;
            }
            v31 = *(uint8_t *)v1;
            v15 = (void *)&g_148fcf8b0 + ((uint64_t)(v30 + (uint32_t)v31) << 2);
            v14 = v31;
        }
        *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = *(ptr_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = *(ptr_u *)v32;
            v35 = v34->f0x1294_8;
            v36 = v35;
            if (v33->f0x8_8 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(uint8_t *)v1;
                v39 = v37->f0x8_8;
                *(uint32_u *)(g_148fca220 + ((v35 + (uint32_t)v38) << 7)) = 0x3f800000;
                if (v39 != 0) {
                    v36 = v34->f0x1294_8;
                    v14 = v38;
                    v40 = (void *)v34 + 4756;
                    goto L_b787;
                }
                sub_1455db994();
                v41 = (void *)*(uint64_t __seg_gs *)0x58;
                v42 = *(ptr_u *)(v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = v34->f0x1294_8;
                v36 = v43;
                if (v42->f0x8_8 != 0) {
                    v14 = *(uint8_t *)v1;
                    v40 = (void *)v34 + 4756;
                    goto L_b787;
                }
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = *(uint8_t *)v1;
                v46 = v44->f0x8_8;
                *(uint32_u *)(g_148fca224 + ((v43 + (uint32_t)v45) << 7)) = 0x3f800000;
                if (v46 != 0) {
                    v40 = (void *)v34 + 4756;
                    v14 = v45;
                    goto L_b788;
                }
                sub_1455db994();
                v47 = (void *)*(uint64_t __seg_gs *)0x58;
                v48 = *(ptr_u *)(v47 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = v34->f0x1294_8;
                v50 = v49;
                if (v48->f0x8_8 != 0) {
                    v14 = *(uint8_t *)v1;
                    v40 = (void *)v34 + 4756;
                    goto L_b789;
                }
                sub_1455db994();
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)(g_148fca228 + ((v49 + (uint32_t)*(uint8_t *)v1) << 7)) = 0x3f800000;
                if (v51->f0x8_8 != 0) {
                    v40 = (void *)v34 + 4756;
                    goto L_b790;
                }
                sub_1455db994();
                v52 = v34->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b791;
                sub_1455db994();
                goto L_b791;
            }
            v14 = *(uint8_t *)v1;
            v40 = (void *)v34 + 4756;
        } else {
            v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v36 = v53->f0x1294_8;
            v40 = (void *)v53 + 4756;
        }
        *(uint32_u *)(g_148fca220 + ((v14 + (uint32_t)v36) << 7)) = 0x3f800000;
    L_b787:
        *(uint32_u *)(g_148fca224 + ((v14 + (uint32_t)v36) << 7)) = 0x3f800000;
        v44 = (struct s_145c875b0_289 *)g_148fca220;
    L_b788:
        v50 = *(uint8_t *)v40;
    L_b789:
        *(uint32_u *)(g_148fca228 + ((v14 + (uint32_t)v50) << 7)) = 0x3f800000;
    L_b790:
        v52 = *(uint8_t *)v40;
    L_b791:
        v54 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca22c + ((v52 + (uint32_t)v54) << 7)) = 0x3f800000;
        v55 = v54;
    } else {
        v56 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v57 = u128(0x100000001, 0x100000001);
        v58 = u128(0x100000001, 0x100000001);
        v59 = 0;
        do {
            v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v61 = v60->f0x8_8;
            if (v61 == 0) {
                *(v256_u *)local_88 = concat256_128(v58, v57);
                sub_1455db994();
                v62 = *(v256_u *)local_88;
                v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = ((uint64_t)v63 & 0xffffffffffffff00) | v63->f0x8_8;
                v57 = trunc128_256(v62);
                v58 = extract128_256(v62, 128);
            } else {
                v64 = ((uint64_t)v60 & 0xffffffffffffff00) | v61;
            }
            v65 = (struct s_145c875b0_36 *)v56->f0x12a8_64;
            if (v65 != NULL) {
                if ((uint8_t)v64 == 0) {
                    *(v256_u *)local_88 = concat256_128(v58, v57);
                    sub_1455db994();
                    v66 = *(v256_u *)local_88;
                    v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v65 = (struct s_145c875b0_36 *)v56->f0x12a8_64;
                    v64 = ((uint64_t)v67 & 0xffffffffffffff00) | v67->f0x8_8;
                    v57 = trunc128_256(v66);
                    v58 = extract128_256(v66, 128);
                }
                v65->f0x20_64 = v65->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v64 == 0) {
                *(v256_u *)local_88 = concat256_128(v58, v57);
                sub_1455db994();
                v68 = *(v256_u *)local_88;
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = trunc128_256(v68);
                v58 = extract128_256(v68, 128);
                v64 = ((uint64_t)v69 & 0xffffffffffffff00) | v69->f0x8_8;
            }
            v70 = (struct s_145c875b0_37 *)v56->f0x1108_64;
            if (v70 != NULL) {
                *(v256_u *)local_88 = concat256_128(v58, v57);
                if ((uint8_t)v64 == 0) {
                    sub_1455db994();
                    v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v70 = (struct s_145c875b0_37 *)v56->f0x1108_64;
                    v64 = ((uint64_t)v71 & 0xffffffffffffff00) | v71->f0x8_8;
                }
                v72 = *(v256_u *)local_88;
                v70->f0x20_64 = v70->f0x20_64 | 0x10000000000;
                v57 = trunc128_256(v72);
                v58 = extract128_256(v72, 128);
            }
            if ((uint8_t)v64 == 0) {
                *(v256_u *)local_88 = concat256_128(v58, v57);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v64);
                v73 = *(v256_u *)local_88;
                v57 = trunc128_256(v73);
                v58 = extract128_256(v73, 128);
            }
            v74 = *(uint8_t *)v1;
            v55 = v74;
            if (v74 == 1) {
                v75 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v58, v57);
                local_90 = *(uint64_u *)v75 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v75 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v77 = v76->f0x8_8;
                    v78 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v77 != 0) {
                        v79 = v77;
                    } else {
                        sub_1455db994();
                        v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v79 = v80->f0x8_8;
                    }
                } else {
                    v81 = (void *)local_90;
                    v78 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v81;
                    v79 = 1;
                }
                v82 = ((uint64_t)((uint8_t)v78 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v82 = *(uint32_u *)v82 | 1;
                if (v79 == 0) {
                    sub_1455db994();
                    v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v84 = v83->f0x8_8;
                    v85 = (v78 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v84 != 0) {
                        v86 = v84;
                    } else {
                        sub_1455db994();
                        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v86 = v87->f0x8_8;
                    }
                } else {
                    v88 = (void *)local_90;
                    v85 = (v78 & 0xffffffffffffff00) | *(uint8_t *)v88;
                    v86 = 1;
                }
                v89 = ((uint64_t)((uint8_t)v85 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v89 = *(uint32_u *)v89 | 1;
                if (v86 == 0) {
                    sub_1455db994();
                    rbp = (v85 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v85 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v90 = *(v256_u *)local_88;
                v91 = *(uint8_t *)v1;
                v92 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v91) << 2);
                v57 = trunc128_256(v90);
                v58 = extract128_256(v90, 128);
                v55 = v91;
            } else {
                v93 = concat256_128(v58, v57);
                *(v256_t *)g_148fcf880 = or256(v93, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v93, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v92 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v92 = *(uint8_t *)v92 | 1;
            *(uint64_u *)(g_148fca220 + v59) = 0x3f8000003f800000;
            *(uint64_u *)(g_148fca220 + v59 + 8) = 0x3f8000003f800000;
            v59 = v59 + 128;
        } while (v59 != 768);
        v52 = (uint8_t)(uint64_t)&v56->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(uint8_t *)v1;
    }
    if ((v55 & 1) != 0) {
        v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v95 = v94->f0x8_8;
        if (v95 != 0) {
            v96 = v95;
        } else {
            sub_1455db994();
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v96 = v97->f0x8_8;
        }
        v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v99 = *(ptr_u *)v98;
        if (v99 != NULL) {
            if (v96 == 0) {
                sub_1455db994();
                v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v99 = *(ptr_u *)v98;
                v96 = v100->f0x8_8;
                v52 = v98;
            }
            v99->f0x20_64 = v99->f0x20_64 | 0x10000000000;
        }
        if (v96 == 0) {
            sub_1455db994();
            v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v96 = v101->f0x8_8;
        }
        v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v103 = *(ptr_u *)v102;
        if (v103 != NULL) {
            if (v96 == 0) {
                sub_1455db994();
                v104 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v103 = *(ptr_u *)v102;
                v96 = v104->f0x8_8;
                v52 = v102;
            }
            v103->f0x20_64 = v103->f0x20_64 | 0x10000000000;
        }
        if (v96 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v105 = (void *)&g_148fcf8c4;
        } else {
            v106 = (void *)*(uint64_t __seg_gs *)0x58;
            v107 = *(uint64_u *)v106 + 4756;
            v108 = *(ptr_u *)(v106 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v108->f0x8_8 == 0) {
                sub_1455db994();
                v109 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v107;
                v110 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v111 = v110->f0x8_8;
                if (v111 != 0) {
                    v112 = v111;
                } else {
                    sub_1455db994();
                    v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v112 = v113->f0x8_8;
                }
            } else {
                v109 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v107;
                v112 = 1;
            }
            v114 = ((uint64_t)((uint8_t)v109 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v114 = *(uint32_u *)v114 | 1;
            if (v112 == 0) {
                sub_1455db994();
                rbp = (v109 & 0xffffffffffffff00) | *(uint8_t *)v107;
                v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v116 = v115->f0x8_8;
                if (v116 != 0) {
                    v117 = v116;
                } else {
                    sub_1455db994();
                    v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v117 = v118->f0x8_8;
                }
            } else {
                rbp = (v109 & 0xffffffffffffff00) | *(uint8_t *)v107;
                v117 = 1;
            }
            v119 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v119 = *(uint32_u *)v119 | 1;
            if (v117 == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)v107;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v52 = *(uint8_t *)v107;
            }
            v105 = (void *)&g_148fcf8b0 + ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v105 = *(uint8_t *)v105 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v120 = (void *)*(uint64_t __seg_gs *)0x58;
            v121 = *(uint8_t *)(*(uint64_u *)v120 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v120 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v121 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v122 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca224 + ((v121 + (uint32_t)v122) << 7)) = 0;
        v123 = v122;
    } else {
        v124 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v125 = u128(0x100000001, 0x100000001);
        v126 = u128(0x100000001, 0x100000001);
        v127 = 4;
        do {
            v128 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v129 = v128->f0x8_8;
            if (v129 == 0) {
                *(v256_u *)local_88 = concat256_128(v126, v125);
                sub_1455db994();
                v130 = *(v256_u *)local_88;
                v131 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v132 = ((uint64_t)v131 & 0xffffffffffffff00) | v131->f0x8_8;
                v125 = trunc128_256(v130);
                v126 = extract128_256(v130, 128);
            } else {
                v132 = ((uint64_t)v128 & 0xffffffffffffff00) | v129;
            }
            v133 = (struct s_145c875b0_36 *)v124->f0x12a8_64;
            if (v133 != NULL) {
                if ((uint8_t)v132 == 0) {
                    *(v256_u *)local_88 = concat256_128(v126, v125);
                    sub_1455db994();
                    v134 = *(v256_u *)local_88;
                    v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v133 = (struct s_145c875b0_36 *)v124->f0x12a8_64;
                    v132 = ((uint64_t)v135 & 0xffffffffffffff00) | v135->f0x8_8;
                    v125 = trunc128_256(v134);
                    v126 = extract128_256(v134, 128);
                }
                v133->f0x20_64 = v133->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v132 == 0) {
                *(v256_u *)local_88 = concat256_128(v126, v125);
                sub_1455db994();
                v136 = *(v256_u *)local_88;
                v137 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v125 = trunc128_256(v136);
                v126 = extract128_256(v136, 128);
                v132 = ((uint64_t)v137 & 0xffffffffffffff00) | v137->f0x8_8;
            }
            v138 = (struct s_145c875b0_37 *)v124->f0x1108_64;
            if (v138 != NULL) {
                *(v256_u *)local_88 = concat256_128(v126, v125);
                if ((uint8_t)v132 == 0) {
                    sub_1455db994();
                    v139 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v138 = (struct s_145c875b0_37 *)v124->f0x1108_64;
                    v132 = ((uint64_t)v139 & 0xffffffffffffff00) | v139->f0x8_8;
                }
                v140 = *(v256_u *)local_88;
                v138->f0x20_64 = v138->f0x20_64 | 0x10000000000;
                v125 = trunc128_256(v140);
                v126 = extract128_256(v140, 128);
            }
            if ((uint8_t)v132 == 0) {
                *(v256_u *)local_88 = concat256_128(v126, v125);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v132);
                v141 = *(v256_u *)local_88;
                v125 = trunc128_256(v141);
                v126 = extract128_256(v141, 128);
            }
            v142 = *(uint8_t *)v1;
            v123 = v142;
            if (v142 == 1) {
                v143 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v126, v125);
                local_90 = *(uint64_u *)v143 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v143 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v144 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v145 = v144->f0x8_8;
                    v146 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v145 != 0) {
                        v147 = v145;
                    } else {
                        sub_1455db994();
                        v148 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v147 = v148->f0x8_8;
                    }
                } else {
                    v149 = (void *)local_90;
                    v146 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v149;
                    v147 = 1;
                }
                v150 = ((uint64_t)((uint8_t)v146 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v150 = *(uint32_u *)v150 | 1;
                if (v147 == 0) {
                    sub_1455db994();
                    v151 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v152 = v151->f0x8_8;
                    v153 = (v146 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v152 != 0) {
                        v154 = v152;
                    } else {
                        sub_1455db994();
                        v155 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v154 = v155->f0x8_8;
                    }
                } else {
                    v156 = (void *)local_90;
                    v153 = (v146 & 0xffffffffffffff00) | *(uint8_t *)v156;
                    v154 = 1;
                }
                v157 = ((uint64_t)((uint8_t)v153 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v157 = *(uint32_u *)v157 | 1;
                if (v154 == 0) {
                    sub_1455db994();
                    rbp = (v153 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v153 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v158 = *(v256_u *)local_88;
                v159 = *(uint8_t *)v1;
                v160 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v159) << 2);
                v125 = trunc128_256(v158);
                v126 = extract128_256(v158, 128);
                v123 = v159;
            } else {
                v161 = concat256_128(v126, v125);
                *(v256_t *)g_148fcf880 = or256(v161, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v161, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v160 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v160 = *(uint8_t *)v160 | 1;
            *(uint32_u *)(g_148fca220 + v127) = 0;
            v127 = v127 + 128;
        } while (v127 != 772);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v123 = *(uint8_t *)v1;
    }
    if ((v123 & 1) != 0) {
        v162 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v163 = v162->f0x8_8;
        if (v163 != 0) {
            v164 = ((uint64_t)v162 & 0xffffffffffffff00) | v163;
        } else {
            sub_1455db994();
            v165 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v164 = ((uint64_t)v165 & 0xffffffffffffff00) | v165->f0x8_8;
        }
        v166 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v167 = *(ptr_u *)v166;
        if (v167 != NULL) {
            if ((uint8_t)v164 == 0) {
                sub_1455db994();
                v168 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v167 = *(ptr_u *)v166;
                v164 = ((uint64_t)v168 & 0xffffffffffffff00) | v168->f0x8_8;
            }
            v167->f0x20_64 = v167->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v164 == 0) {
            sub_1455db994();
            v169 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v164 = ((uint64_t)v169 & 0xffffffffffffff00) | v169->f0x8_8;
        }
        v170 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v171 = *(ptr_u *)v170;
        if (v171 != NULL) {
            if ((uint8_t)v164 == 0) {
                sub_1455db994();
                v172 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v171 = *(ptr_u *)v170;
                v164 = ((uint64_t)v172 & 0xffffffffffffff00) | v172->f0x8_8;
            }
            v171->f0x20_64 = v171->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v164 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v164);
        }
        v173 = *(uint8_t *)v1;
        v174 = (v164 & 0xffffffffffffff00) | v173;
        if (v173 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v175 = (void *)&g_148fcf8c4;
        } else {
            v176 = (void *)*(uint64_t __seg_gs *)0x58;
            v177 = *(uint64_u *)v176 + 4756;
            v178 = *(ptr_u *)(v176 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v178->f0x8_8 == 0) {
                sub_1455db994();
                v179 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v177;
                v180 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v181 = v180->f0x8_8;
                if (v181 != 0) {
                    v182 = v181;
                } else {
                    sub_1455db994();
                    v183 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v182 = v183->f0x8_8;
                }
            } else {
                v179 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v177;
                v182 = 1;
            }
            v184 = ((uint64_t)((uint8_t)v179 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v184 = *(uint32_u *)v184 | 8;
            if (v182 == 0) {
                sub_1455db994();
                rbp = (v179 & 0xffffffffffffff00) | *(uint8_t *)v177;
                v185 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v186 = v185->f0x8_8;
                if (v186 != 0) {
                    v187 = v186;
                } else {
                    sub_1455db994();
                    v188 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v187 = v188->f0x8_8;
                }
            } else {
                rbp = (v179 & 0xffffffffffffff00) | *(uint8_t *)v177;
                v187 = 1;
            }
            v189 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v189 = *(uint32_u *)v189 | 8;
            if (v187 == 0) {
                sub_1455db994();
                v190 = *(uint8_t *)v177;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v190 = *(uint8_t *)v177;
            }
            v191 = *(uint8_t *)v1;
            v175 = (void *)&g_148fcf8b0 + ((uint64_t)(v190 + (uint32_t)v191) << 2);
            v174 = v191;
        }
        *(uint8_t *)v175 = *(uint8_t *)v175 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v192 = (void *)*(uint64_t __seg_gs *)0x58;
            v193 = *(ptr_u *)(v192 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v194 = *(ptr_u *)v192;
            v195 = v194->f0x1294_8;
            v196 = v195;
            if (v193->f0x8_8 == 0) {
                sub_1455db994();
                v197 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v174 = *(uint8_t *)v1;
                v198 = v197->f0x8_8;
                *(uint32_u *)(g_148fcb0f0 + (v195 + v174) * 2044) = 0;
                if (v198 != 0) {
                    v196 = v194->f0x1294_8;
                    v199 = (void *)v194 + 4756;
                    goto L_b800;
                }
                sub_1455db994();
                v200 = (void *)*(uint64_t __seg_gs *)0x58;
                v201 = *(ptr_u *)(v200 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v202 = v194->f0x1294_8;
                v196 = v202;
                if (v201->f0x8_8 != 0) {
                    v174 = ((uint64_t)v201 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v199 = (void *)v194 + 4756;
                    goto L_b800;
                }
                sub_1455db994();
                v174 = *(uint8_t *)v1;
                v203 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v204 = *(uint8_t *)(v203 + 8);
                *(uint32_u *)(g_148fcb0f4 + (v202 + v174) * 2044) = 0x3f800000;
                if (v204 != 0) {
                    v199 = (void *)v194 + 4756;
                    goto L_b801;
                }
                sub_1455db994();
                v205 = (void *)*(uint64_t __seg_gs *)0x58;
                v206 = *(ptr_u *)(v205 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v207 = v194->f0x1294_8;
                v208 = v207;
                if (v206->f0x8_8 != 0) {
                    v174 = ((uint64_t)v206 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v199 = (void *)v194 + 4756;
                    goto L_b802;
                }
                sub_1455db994();
                v209 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcb0f8 + (*(uint8_t *)v1 + (uint64_t)v207) * 2044) = 0;
                if (v209 != 0) {
                    v199 = (void *)v194 + 4756;
                    goto L_b803;
                }
                sub_1455db994();
                v210 = v194->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b804;
                sub_1455db994();
                goto L_b804;
            }
            v174 = ((uint64_t)v193 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v199 = (void *)v194 + 4756;
        } else {
            v211 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v196 = v211->f0x1294_8;
            v199 = (void *)v211 + 4756;
        }
        *(uint32_u *)(g_148fcb0f0 + ((uint8_t)v174 + (uint64_t)v196) * 2044) = 0;
    L_b800:
        v203 = ((uint8_t)v174 + (uint64_t)v196) * 2044;
        *(uint32_u *)(g_148fcb0f4 + v203) = 0x3f800000;
    L_b801:
        v208 = *(uint8_t *)v199;
    L_b802:
        *(uint32_u *)(g_148fcb0f8 + ((uint8_t)v174 + (uint64_t)v208) * 2044) = 0;
    L_b803:
        v210 = *(uint8_t *)v199;
    L_b804:
        v212 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb0fc + (v210 + v212) * 2044) = 0;
    } else {
        v213 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v214 = u128(0x800000008, 0x800000008);
        v215 = u128(0x800000008, 0x800000008);
        v216 = 560;
        do {
            v217 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v218 = v217->f0x8_8;
            if (v218 == 0) {
                *(v256_u *)local_88 = concat256_128(v215, v214);
                sub_1455db994();
                v219 = *(v256_u *)local_88;
                v220 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v221 = ((uint64_t)v220 & 0xffffffffffffff00) | v220->f0x8_8;
                v214 = trunc128_256(v219);
                v215 = extract128_256(v219, 128);
            } else {
                v221 = ((uint64_t)v217 & 0xffffffffffffff00) | v218;
            }
            v222 = (struct s_145c875b0_36 *)v213->f0x12a8_64;
            if (v222 != NULL) {
                if ((uint8_t)v221 == 0) {
                    *(v256_u *)local_88 = concat256_128(v215, v214);
                    sub_1455db994();
                    v223 = *(v256_u *)local_88;
                    v224 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v222 = (struct s_145c875b0_36 *)v213->f0x12a8_64;
                    v221 = ((uint64_t)v224 & 0xffffffffffffff00) | v224->f0x8_8;
                    v214 = trunc128_256(v223);
                    v215 = extract128_256(v223, 128);
                }
                v222->f0x20_64 = v222->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v221 == 0) {
                *(v256_u *)local_88 = concat256_128(v215, v214);
                sub_1455db994();
                v225 = *(v256_u *)local_88;
                v226 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v214 = trunc128_256(v225);
                v215 = extract128_256(v225, 128);
                v221 = ((uint64_t)v226 & 0xffffffffffffff00) | v226->f0x8_8;
            }
            v227 = (struct s_145c875b0_37 *)v213->f0x1108_64;
            if (v227 != NULL) {
                *(v256_u *)local_88 = concat256_128(v215, v214);
                if ((uint8_t)v221 == 0) {
                    sub_1455db994();
                    v228 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v227 = (struct s_145c875b0_37 *)v213->f0x1108_64;
                    v221 = ((uint64_t)v228 & 0xffffffffffffff00) | v228->f0x8_8;
                }
                v229 = *(v256_u *)local_88;
                v227->f0x20_64 = v227->f0x20_64 | 0x10000000000;
                v214 = trunc128_256(v229);
                v215 = extract128_256(v229, 128);
            }
            if ((uint8_t)v221 == 0) {
                *(v256_u *)local_88 = concat256_128(v215, v214);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v221);
                v230 = *(v256_u *)local_88;
                v214 = trunc128_256(v230);
                v215 = extract128_256(v230, 128);
            }
            v231 = *(uint8_t *)v1;
            v212 = (v221 & 0xffffffffffffff00) | v231;
            if (v231 == 1) {
                v232 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v215, v214);
                local_90 = *(uint64_u *)v232 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v232 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v233 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v234 = v233->f0x8_8;
                    v235 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v234 != 0) {
                        v236 = v234;
                    } else {
                        sub_1455db994();
                        v237 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v236 = v237->f0x8_8;
                    }
                } else {
                    v238 = (void *)local_90;
                    v235 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v238;
                    v236 = 1;
                }
                v239 = ((uint64_t)((uint8_t)v235 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v239 = *(uint32_u *)v239 | 8;
                if (v236 == 0) {
                    sub_1455db994();
                    v240 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v241 = v240->f0x8_8;
                    v242 = (v235 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v241 != 0) {
                        v243 = v241;
                    } else {
                        sub_1455db994();
                        v244 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v243 = v244->f0x8_8;
                    }
                } else {
                    v245 = (void *)local_90;
                    v242 = (v235 & 0xffffffffffffff00) | *(uint8_t *)v245;
                    v243 = 1;
                }
                v246 = ((uint64_t)((uint8_t)v242 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v246 = *(uint32_u *)v246 | 8;
                if (v243 == 0) {
                    sub_1455db994();
                    rbp = (v242 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v242 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v247 = *(v256_u *)local_88;
                v248 = *(uint8_t *)v1;
                v249 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v248) << 2);
                v214 = trunc128_256(v247);
                v215 = extract128_256(v247, 128);
                v212 = v248;
            } else {
                v250 = concat256_128(v215, v214);
                *(v256_t *)g_148fcf880 = or256(v250, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v250, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v249 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v249 = *(uint8_t *)v249 | 8;
            *(uint64_u *)(g_148fcaec0 + v216) = 0x3f80000000000000;
            *(uint64_u *)(g_148fcaec0 + v216 + 8) = 0;
            v216 = v216 + 2044;
        } while (v216 != 0x3218);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v251);
        v212 = (v251 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v212 & 1) != 0) {
        v252 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v253 = v252->f0x8_8;
        if (v253 != 0) {
            v254 = ((uint64_t)v252 & 0xffffffffffffff00) | v253;
        } else {
            sub_1455db994();
            v255 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v254 = ((uint64_t)v255 & 0xffffffffffffff00) | v255->f0x8_8;
        }
        v256 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v257 = *(ptr_u *)v256;
        if (v257 != NULL) {
            if ((uint8_t)v254 == 0) {
                sub_1455db994();
                v258 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v257 = *(ptr_u *)v256;
                v254 = ((uint64_t)v258 & 0xffffffffffffff00) | v258->f0x8_8;
            }
            v257->f0x20_64 = v257->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v254 == 0) {
            sub_1455db994();
            v259 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v254 = ((uint64_t)v259 & 0xffffffffffffff00) | v259->f0x8_8;
        }
        v260 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v261 = *(ptr_u *)v260;
        if (v261 != NULL) {
            if ((uint8_t)v254 == 0) {
                sub_1455db994();
                v262 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v261 = *(ptr_u *)v260;
                v254 = ((uint64_t)v262 & 0xffffffffffffff00) | v262->f0x8_8;
            }
            v261->f0x20_64 = v261->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v254 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v254);
        }
        v263 = *(uint8_t *)v1;
        v264 = (v254 & 0xffffffffffffff00) | v263;
        if (v263 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v265 = (void *)&g_148fcf8c4;
        } else {
            v266 = (void *)*(uint64_t __seg_gs *)0x58;
            v267 = *(uint64_u *)v266 + 4756;
            v268 = *(ptr_u *)(v266 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v268->f0x8_8 == 0) {
                sub_1455db994();
                v269 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v267;
                v270 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v271 = v270->f0x8_8;
                if (v271 != 0) {
                    v272 = v271;
                } else {
                    sub_1455db994();
                    v273 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v272 = v273->f0x8_8;
                }
            } else {
                v269 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v267;
                v272 = 1;
            }
            v274 = ((uint64_t)((uint8_t)v269 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v274 = *(uint32_u *)v274 | 8;
            if (v272 == 0) {
                sub_1455db994();
                rbp = (v269 & 0xffffffffffffff00) | *(uint8_t *)v267;
                v275 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v276 = v275->f0x8_8;
                if (v276 != 0) {
                    v277 = v276;
                } else {
                    sub_1455db994();
                    v278 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v277 = v278->f0x8_8;
                }
            } else {
                rbp = (v269 & 0xffffffffffffff00) | *(uint8_t *)v267;
                v277 = 1;
            }
            v279 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v279 = *(uint32_u *)v279 | 8;
            if (v277 == 0) {
                sub_1455db994();
                v280 = *(uint8_t *)v267;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v280 = *(uint8_t *)v267;
            }
            v281 = *(uint8_t *)v1;
            v265 = (void *)&g_148fcf8b0 + ((uint64_t)(v280 + (uint32_t)v281) << 2);
            v264 = v281;
        }
        *(uint8_t *)v265 = *(uint8_t *)v265 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v282 = (void *)*(uint64_t __seg_gs *)0x58;
            v283 = *(ptr_u *)(v282 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v284 = *(ptr_u *)v282;
            v285 = v284->f0x1294_8;
            v286 = v285;
            if (v283->f0x8_8 == 0) {
                sub_1455db994();
                v287 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v264 = *(uint8_t *)v1;
                v288 = v287->f0x8_8;
                *(uint32_u *)(g_148fcb100 + (v285 + v264) * 2044) = 0;
                if (v288 != 0) {
                    v286 = v284->f0x1294_8;
                    v289 = (void *)v284 + 4756;
                    goto L_b809;
                }
                sub_1455db994();
                v290 = (void *)*(uint64_t __seg_gs *)0x58;
                v291 = *(ptr_u *)(v290 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v292 = v284->f0x1294_8;
                v286 = v292;
                if (v291->f0x8_8 != 0) {
                    v264 = ((uint64_t)v291 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v289 = (void *)v284 + 4756;
                    goto L_b809;
                }
                sub_1455db994();
                v264 = *(uint8_t *)v1;
                v293 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v294 = *(uint8_t *)(v293 + 8);
                *(uint32_u *)(g_148fcb104 + (v292 + v264) * 2044) = 0;
                if (v294 != 0) {
                    v289 = (void *)v284 + 4756;
                    goto L_b810;
                }
                sub_1455db994();
                v295 = (void *)*(uint64_t __seg_gs *)0x58;
                v296 = *(ptr_u *)(v295 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v297 = v284->f0x1294_8;
                v298 = v297;
                if (v296->f0x8_8 != 0) {
                    v264 = ((uint64_t)v296 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v289 = (void *)v284 + 4756;
                    goto L_b811;
                }
                sub_1455db994();
                v299 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcb108 + (*(uint8_t *)v1 + (uint64_t)v297) * 2044) = 0;
                if (v299 != 0) {
                    v289 = (void *)v284 + 4756;
                    goto L_b812;
                }
                sub_1455db994();
                v300 = v284->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b813;
                sub_1455db994();
                goto L_b813;
            }
            v264 = ((uint64_t)v283 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v289 = (void *)v284 + 4756;
        } else {
            v301 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v286 = v301->f0x1294_8;
            v289 = (void *)v301 + 4756;
        }
        *(uint32_u *)(g_148fcb100 + ((uint8_t)v264 + (uint64_t)v286) * 2044) = 0;
    L_b809:
        v293 = ((uint8_t)v264 + (uint64_t)v286) * 2044;
        *(uint32_u *)(g_148fcb104 + v293) = 0;
    L_b810:
        v298 = *(uint8_t *)v289;
    L_b811:
        *(uint32_u *)(g_148fcb108 + ((uint8_t)v264 + (uint64_t)v298) * 2044) = 0;
    L_b812:
        v300 = *(uint8_t *)v289;
    L_b813:
        v302 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb10c + (v300 + v302) * 2044) = 0;
    } else {
        v303 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v304 = u128(0x800000008, 0x800000008);
        v305 = u128(0x800000008, 0x800000008);
        v306 = 576;
        do {
            v307 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v308 = v307->f0x8_8;
            if (v308 == 0) {
                *(v256_u *)local_88 = concat256_128(v305, v304);
                sub_1455db994();
                v309 = *(v256_u *)local_88;
                v310 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v311 = ((uint64_t)v310 & 0xffffffffffffff00) | v310->f0x8_8;
                v304 = trunc128_256(v309);
                v305 = extract128_256(v309, 128);
            } else {
                v311 = ((uint64_t)v307 & 0xffffffffffffff00) | v308;
            }
            v312 = (struct s_145c875b0_36 *)v303->f0x12a8_64;
            if (v312 != NULL) {
                if ((uint8_t)v311 == 0) {
                    *(v256_u *)local_88 = concat256_128(v305, v304);
                    sub_1455db994();
                    v313 = *(v256_u *)local_88;
                    v314 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v312 = (struct s_145c875b0_36 *)v303->f0x12a8_64;
                    v311 = ((uint64_t)v314 & 0xffffffffffffff00) | v314->f0x8_8;
                    v304 = trunc128_256(v313);
                    v305 = extract128_256(v313, 128);
                }
                v312->f0x20_64 = v312->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v311 == 0) {
                *(v256_u *)local_88 = concat256_128(v305, v304);
                sub_1455db994();
                v315 = *(v256_u *)local_88;
                v316 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v304 = trunc128_256(v315);
                v305 = extract128_256(v315, 128);
                v311 = ((uint64_t)v316 & 0xffffffffffffff00) | v316->f0x8_8;
            }
            v317 = (struct s_145c875b0_37 *)v303->f0x1108_64;
            if (v317 != NULL) {
                *(v256_u *)local_88 = concat256_128(v305, v304);
                if ((uint8_t)v311 == 0) {
                    sub_1455db994();
                    v318 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v317 = (struct s_145c875b0_37 *)v303->f0x1108_64;
                    v311 = ((uint64_t)v318 & 0xffffffffffffff00) | v318->f0x8_8;
                }
                v319 = *(v256_u *)local_88;
                v317->f0x20_64 = v317->f0x20_64 | 0x10000000000;
                v304 = trunc128_256(v319);
                v305 = extract128_256(v319, 128);
            }
            if ((uint8_t)v311 == 0) {
                *(v256_u *)local_88 = concat256_128(v305, v304);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v311);
                v320 = *(v256_u *)local_88;
                v304 = trunc128_256(v320);
                v305 = extract128_256(v320, 128);
            }
            v321 = *(uint8_t *)v1;
            v302 = (v311 & 0xffffffffffffff00) | v321;
            if (v321 == 1) {
                v322 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v305, v304);
                local_90 = *(uint64_u *)v322 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v322 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v323 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v324 = v323->f0x8_8;
                    v325 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v324 != 0) {
                        v326 = v324;
                    } else {
                        sub_1455db994();
                        v327 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v326 = v327->f0x8_8;
                    }
                } else {
                    v328 = (void *)local_90;
                    v325 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v328;
                    v326 = 1;
                }
                v329 = ((uint64_t)((uint8_t)v325 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v329 = *(uint32_u *)v329 | 8;
                if (v326 == 0) {
                    sub_1455db994();
                    v330 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v331 = v330->f0x8_8;
                    v332 = (v325 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v331 != 0) {
                        v333 = v331;
                    } else {
                        sub_1455db994();
                        v334 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v333 = v334->f0x8_8;
                    }
                } else {
                    v335 = (void *)local_90;
                    v332 = (v325 & 0xffffffffffffff00) | *(uint8_t *)v335;
                    v333 = 1;
                }
                v336 = ((uint64_t)((uint8_t)v332 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v336 = *(uint32_u *)v336 | 8;
                if (v333 == 0) {
                    sub_1455db994();
                    rbp = (v332 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v332 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v337 = *(v256_u *)local_88;
                v338 = *(uint8_t *)v1;
                v339 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v338) << 2);
                v304 = trunc128_256(v337);
                v305 = extract128_256(v337, 128);
                v302 = v338;
            } else {
                v340 = concat256_128(v305, v304);
                *(v256_t *)g_148fcf880 = or256(v340, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v340, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v339 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v339 = *(uint8_t *)v339 | 8;
            *(uint128_u *)(g_148fcaec0 + v306) = 0;
            v306 = v306 + 2044;
        } while (v306 != 0x3228);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v341);
        v302 = (v341 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v302 & 1) != 0) {
        v342 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v343 = v342->f0x8_8;
        if (v343 != 0) {
            v344 = ((uint64_t)v342 & 0xffffffffffffff00) | v343;
        } else {
            sub_1455db994();
            v345 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v344 = ((uint64_t)v345 & 0xffffffffffffff00) | v345->f0x8_8;
        }
        v346 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v347 = *(ptr_u *)v346;
        if (v347 != NULL) {
            if ((uint8_t)v344 == 0) {
                sub_1455db994();
                v348 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v347 = *(ptr_u *)v346;
                v344 = ((uint64_t)v348 & 0xffffffffffffff00) | v348->f0x8_8;
            }
            v347->f0x20_64 = v347->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v344 == 0) {
            sub_1455db994();
            v349 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v344 = ((uint64_t)v349 & 0xffffffffffffff00) | v349->f0x8_8;
        }
        v350 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v351 = *(ptr_u *)v350;
        if (v351 != NULL) {
            if ((uint8_t)v344 == 0) {
                sub_1455db994();
                v352 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v351 = *(ptr_u *)v350;
                v344 = ((uint64_t)v352 & 0xffffffffffffff00) | v352->f0x8_8;
            }
            v351->f0x20_64 = v351->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v344 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v344);
        }
        v353 = *(uint8_t *)v1;
        v354 = (v344 & 0xffffffffffffff00) | v353;
        if (v353 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v355 = (void *)&g_148fcf8c4;
        } else {
            v356 = (void *)*(uint64_t __seg_gs *)0x58;
            v357 = *(uint64_u *)v356 + 4756;
            v358 = *(ptr_u *)(v356 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v358->f0x8_8 == 0) {
                sub_1455db994();
                v359 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v357;
                v360 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v361 = v360->f0x8_8;
                if (v361 != 0) {
                    v362 = v361;
                } else {
                    sub_1455db994();
                    v363 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v362 = v363->f0x8_8;
                }
            } else {
                v359 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v357;
                v362 = 1;
            }
            v364 = ((uint64_t)((uint8_t)v359 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v364 = *(uint32_u *)v364 | 8;
            if (v362 == 0) {
                sub_1455db994();
                rbp = (v359 & 0xffffffffffffff00) | *(uint8_t *)v357;
                v365 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v366 = v365->f0x8_8;
                if (v366 != 0) {
                    v367 = v366;
                } else {
                    sub_1455db994();
                    v368 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v367 = v368->f0x8_8;
                }
            } else {
                rbp = (v359 & 0xffffffffffffff00) | *(uint8_t *)v357;
                v367 = 1;
            }
            v369 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v369 = *(uint32_u *)v369 | 8;
            if (v367 == 0) {
                sub_1455db994();
                v370 = *(uint8_t *)v357;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v370 = *(uint8_t *)v357;
            }
            v371 = *(uint8_t *)v1;
            v355 = (void *)&g_148fcf8b0 + ((uint64_t)(v370 + (uint32_t)v371) << 2);
            v354 = v371;
        }
        *(uint8_t *)v355 = *(uint8_t *)v355 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v372 = (void *)*(uint64_t __seg_gs *)0x58;
            v373 = *(ptr_u *)(v372 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v374 = *(ptr_u *)v372;
            v375 = v374->f0x1294_8;
            v376 = v375;
            if (v373->f0x8_8 == 0) {
                sub_1455db994();
                v377 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v354 = *(uint8_t *)v1;
                v378 = v377->f0x8_8;
                *(uint32_u *)(g_148fcb110 + (v375 + v354) * 2044) = 0x3f800000;
                if (v378 != 0) {
                    v376 = v374->f0x1294_8;
                    v379 = (void *)v374 + 4756;
                    goto L_b818;
                }
                sub_1455db994();
                v380 = (void *)*(uint64_t __seg_gs *)0x58;
                v381 = *(ptr_u *)(v380 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v382 = v374->f0x1294_8;
                v376 = v382;
                if (v381->f0x8_8 != 0) {
                    v354 = ((uint64_t)v381 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v379 = (void *)v374 + 4756;
                    goto L_b818;
                }
                sub_1455db994();
                v354 = *(uint8_t *)v1;
                v383 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v384 = *(uint8_t *)(v383 + 8);
                *(uint32_u *)(g_148fcb114 + (v382 + v354) * 2044) = 0;
                if (v384 != 0) {
                    v379 = (void *)v374 + 4756;
                    goto L_b819;
                }
                sub_1455db994();
                v385 = (void *)*(uint64_t __seg_gs *)0x58;
                v386 = *(ptr_u *)(v385 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v387 = v374->f0x1294_8;
                v388 = v387;
                if (v386->f0x8_8 != 0) {
                    v354 = ((uint64_t)v386 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v379 = (void *)v374 + 4756;
                    goto L_b820;
                }
                sub_1455db994();
                v389 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcb118 + (*(uint8_t *)v1 + (uint64_t)v387) * 2044) = 0x3f800000;
                if (v389 != 0) {
                    v379 = (void *)v374 + 4756;
                    goto L_b821;
                }
                sub_1455db994();
                v390 = v374->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b822;
                sub_1455db994();
                goto L_b822;
            }
            v354 = ((uint64_t)v373 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v379 = (void *)v374 + 4756;
        } else {
            v391 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v376 = v391->f0x1294_8;
            v379 = (void *)v391 + 4756;
        }
        *(uint32_u *)(g_148fcb110 + ((uint8_t)v354 + (uint64_t)v376) * 2044) = 0x3f800000;
    L_b818:
        v383 = ((uint8_t)v354 + (uint64_t)v376) * 2044;
        *(uint32_u *)(g_148fcb114 + v383) = 0;
    L_b819:
        v388 = *(uint8_t *)v379;
    L_b820:
        *(uint32_u *)(g_148fcb118 + ((uint8_t)v354 + (uint64_t)v388) * 2044) = 0x3f800000;
    L_b821:
        v390 = *(uint8_t *)v379;
    L_b822:
        *(uint32_u *)(g_148fcb11c + (*(uint8_t *)v1 + (uint64_t)v390) * 2044) = 0;
    } else {
        v392 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v393 = u128(0x800000008, 0x800000008);
        v394 = u128(0x800000008, 0x800000008);
        v395 = 592;
        do {
            v396 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v397 = v396->f0x8_8;
            if (v397 == 0) {
                *(v256_u *)local_88 = concat256_128(v394, v393);
                sub_1455db994();
                v398 = *(v256_u *)local_88;
                v399 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v400 = v399->f0x8_8;
                v393 = trunc128_256(v398);
                v394 = extract128_256(v398, 128);
            } else {
                v400 = v397;
            }
            v401 = (struct s_145c875b0_36 *)v392->f0x12a8_64;
            if (v401 != NULL) {
                if (v400 == 0) {
                    *(v256_u *)local_88 = concat256_128(v394, v393);
                    sub_1455db994();
                    v402 = *(v256_u *)local_88;
                    v403 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v401 = (struct s_145c875b0_36 *)v392->f0x12a8_64;
                    v400 = v403->f0x8_8;
                    v393 = trunc128_256(v402);
                    v394 = extract128_256(v402, 128);
                }
                v401->f0x20_64 = v401->f0x20_64 | 0x10000000000;
            }
            if (v400 == 0) {
                *(v256_u *)local_88 = concat256_128(v394, v393);
                sub_1455db994();
                v404 = *(v256_u *)local_88;
                v405 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v393 = trunc128_256(v404);
                v394 = extract128_256(v404, 128);
                v400 = v405->f0x8_8;
            }
            v406 = (struct s_145c875b0_37 *)v392->f0x1108_64;
            if (v406 != NULL) {
                *(v256_u *)local_88 = concat256_128(v394, v393);
                if (v400 == 0) {
                    sub_1455db994();
                    v407 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v406 = (struct s_145c875b0_37 *)v392->f0x1108_64;
                    v400 = v407->f0x8_8;
                }
                v408 = *(v256_u *)local_88;
                v406->f0x20_64 = v406->f0x20_64 | 0x10000000000;
                v393 = trunc128_256(v408);
                v394 = extract128_256(v408, 128);
            }
            if (v400 == 0) {
                *(v256_u *)local_88 = concat256_128(v394, v393);
                sub_1455db994();
                v409 = *(v256_u *)local_88;
                v393 = trunc128_256(v409);
                v394 = extract128_256(v409, 128);
            }
            if (*(uint8_t *)v1 == 1) {
                v410 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v394, v393);
                local_90 = *(uint64_u *)v410 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v410 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v411 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v412 = v411->f0x8_8;
                    v413 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v412 != 0) {
                        v414 = v412;
                    } else {
                        sub_1455db994();
                        v415 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v414 = v415->f0x8_8;
                    }
                } else {
                    v416 = (void *)local_90;
                    v413 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v416;
                    v414 = 1;
                }
                v417 = ((uint64_t)((uint8_t)v413 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v417 = *(uint32_u *)v417 | 8;
                if (v414 == 0) {
                    sub_1455db994();
                    v418 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v419 = v418->f0x8_8;
                    v420 = (v413 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v419 != 0) {
                        v421 = v419;
                    } else {
                        sub_1455db994();
                        v422 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v421 = v422->f0x8_8;
                    }
                } else {
                    v423 = (void *)local_90;
                    v420 = (v413 & 0xffffffffffffff00) | *(uint8_t *)v423;
                    v421 = 1;
                }
                v424 = ((uint64_t)((uint8_t)v420 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v424 = *(uint32_u *)v424 | 8;
                if (v421 == 0) {
                    sub_1455db994();
                    rbp = (v420 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v420 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v425 = *(v256_u *)local_88;
                v426 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
                v393 = trunc128_256(v425);
                v394 = extract128_256(v425, 128);
            } else {
                v427 = concat256_128(v394, v393);
                *(v256_t *)g_148fcf880 = or256(v427, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v427, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v426 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v426 = *(uint8_t *)v426 | 8;
            *(uint64_u *)(g_148fcaec0 + v395) = 0x3f800000;
            *(uint64_u *)(g_148fcaec0 + v395 + 8) = 0x3f800000;
            v395 = v395 + 2044;
        } while (v395 != 0x3238);
        v390 = (uint8_t)(uint64_t)&v392->f0x12a8_64;
    }
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_145005bc0(&local_68);
    sub_140209050(1.0f, 1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)v1 != 0) {
        v428 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v429 = v428->f0x8_8;
        if (v429 != 0) {
            v430 = v429;
        } else {
            sub_1455db994();
            v431 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v430 = v431->f0x8_8;
        }
        v432 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v433 = *(ptr_u *)v432;
        if (v433 != NULL) {
            if (v430 == 0) {
                sub_1455db994();
                v434 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v433 = *(ptr_u *)v432;
                v430 = v434->f0x8_8;
                v390 = v432;
            }
            v433->f0x20_64 = v433->f0x20_64 | 0x10000000000;
        }
        if (v430 == 0) {
            sub_1455db994();
            v435 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v430 = v435->f0x8_8;
        }
        v436 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v437 = *(ptr_u *)v436;
        if (v437 != NULL) {
            if (v430 == 0) {
                sub_1455db994();
                v438 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v437 = *(ptr_u *)v436;
                v430 = v438->f0x8_8;
                v390 = v436;
            }
            v437->f0x20_64 = v437->f0x20_64 | 0x10000000000;
        }
        if (v430 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v439 = (void *)&g_148fcf8c4;
        } else {
            v440 = (void *)*(uint64_t __seg_gs *)0x58;
            v441 = *(uint64_u *)v440 + 4756;
            v442 = *(ptr_u *)(v440 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v442->f0x8_8 == 0) {
                sub_1455db994();
                v443 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v441;
                v444 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v445 = v444->f0x8_8;
                if (v445 != 0) {
                    v446 = v445;
                } else {
                    sub_1455db994();
                    v447 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v446 = v447->f0x8_8;
                }
            } else {
                v443 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v441;
                v446 = 1;
            }
            v448 = ((uint64_t)((uint8_t)v443 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v448 = *(uint32_u *)v448 | 2;
            if (v446 == 0) {
                sub_1455db994();
                rbp = (v443 & 0xffffffffffffff00) | *(uint8_t *)v441;
                v449 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v450 = v449->f0x8_8;
                if (v450 != 0) {
                    v451 = v450;
                } else {
                    sub_1455db994();
                    v452 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v451 = v452->f0x8_8;
                }
            } else {
                rbp = (v443 & 0xffffffffffffff00) | *(uint8_t *)v441;
                v451 = 1;
            }
            v453 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v453 = *(uint32_u *)v453 | 2;
            if (v451 == 0) {
                sub_1455db994();
                v390 = *(uint8_t *)v441;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v390 = *(uint8_t *)v441;
            }
            v439 = (void *)&g_148fcf8b0 + ((uint64_t)(v390 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v439 = *(uint8_t *)v439 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v454 = (void *)*(uint64_t __seg_gs *)0x58;
            v455 = *(uint8_t *)(*(uint64_u *)v454 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v454 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v455 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v456 = *(uint8_t *)v1;
        v457 = v456 + (uint32_t)v455;
        *(uint32_u *)(g_148fca520 + ((v457 << 6) + ((uint64_t)v457 << 2))) = 0;
        v458 = v456;
    } else {
        v459 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v460 = u128(0x200000002, 0x200000002);
        v461 = u128(0x200000002, 0x200000002);
        v462 = 0;
        do {
            v463 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v464 = v463->f0x8_8;
            if (v464 == 0) {
                *(v256_u *)local_88 = concat256_128(v461, v460);
                sub_1455db994();
                v465 = *(v256_u *)local_88;
                v466 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v467 = ((uint64_t)v466 & 0xffffffffffffff00) | v466->f0x8_8;
                v460 = trunc128_256(v465);
                v461 = extract128_256(v465, 128);
            } else {
                v467 = ((uint64_t)v463 & 0xffffffffffffff00) | v464;
            }
            v468 = (struct s_145c875b0_36 *)v459->f0x12a8_64;
            if (v468 != NULL) {
                if ((uint8_t)v467 == 0) {
                    *(v256_u *)local_88 = concat256_128(v461, v460);
                    sub_1455db994();
                    v469 = *(v256_u *)local_88;
                    v470 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v468 = (struct s_145c875b0_36 *)v459->f0x12a8_64;
                    v467 = ((uint64_t)v470 & 0xffffffffffffff00) | v470->f0x8_8;
                    v460 = trunc128_256(v469);
                    v461 = extract128_256(v469, 128);
                }
                v468->f0x20_64 = v468->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v467 == 0) {
                *(v256_u *)local_88 = concat256_128(v461, v460);
                sub_1455db994();
                v471 = *(v256_u *)local_88;
                v472 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v460 = trunc128_256(v471);
                v461 = extract128_256(v471, 128);
                v467 = ((uint64_t)v472 & 0xffffffffffffff00) | v472->f0x8_8;
            }
            v473 = (struct s_145c875b0_37 *)v459->f0x1108_64;
            if (v473 != NULL) {
                *(v256_u *)local_88 = concat256_128(v461, v460);
                if ((uint8_t)v467 == 0) {
                    sub_1455db994();
                    v474 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v473 = (struct s_145c875b0_37 *)v459->f0x1108_64;
                    v467 = ((uint64_t)v474 & 0xffffffffffffff00) | v474->f0x8_8;
                }
                v475 = *(v256_u *)local_88;
                v473->f0x20_64 = v473->f0x20_64 | 0x10000000000;
                v460 = trunc128_256(v475);
                v461 = extract128_256(v475, 128);
            }
            if ((uint8_t)v467 == 0) {
                *(v256_u *)local_88 = concat256_128(v461, v460);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v467);
                v476 = *(v256_u *)local_88;
                v460 = trunc128_256(v476);
                v461 = extract128_256(v476, 128);
            }
            v477 = *(uint8_t *)v1;
            v458 = v477;
            if (v477 == 1) {
                v478 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v461, v460);
                local_90 = *(uint64_u *)v478 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v478 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v479 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v480 = v479->f0x8_8;
                    v481 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v480 != 0) {
                        v482 = v480;
                    } else {
                        sub_1455db994();
                        v483 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v482 = v483->f0x8_8;
                    }
                } else {
                    v484 = (void *)local_90;
                    v481 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v484;
                    v482 = 1;
                }
                v485 = ((uint64_t)((uint8_t)v481 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v485 = *(uint32_u *)v485 | 2;
                if (v482 == 0) {
                    sub_1455db994();
                    v486 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v487 = v486->f0x8_8;
                    v488 = (v481 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v487 != 0) {
                        v489 = v487;
                    } else {
                        sub_1455db994();
                        v490 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v489 = v490->f0x8_8;
                    }
                } else {
                    v491 = (void *)local_90;
                    v488 = (v481 & 0xffffffffffffff00) | *(uint8_t *)v491;
                    v489 = 1;
                }
                v492 = ((uint64_t)((uint8_t)v488 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v492 = *(uint32_u *)v492 | 2;
                if (v489 == 0) {
                    sub_1455db994();
                    rbp = (v488 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v488 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v493 = *(v256_u *)local_88;
                v494 = *(uint8_t *)v1;
                v495 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v494) << 2);
                v460 = trunc128_256(v493);
                v461 = extract128_256(v493, 128);
                v458 = v494;
            } else {
                v496 = concat256_128(v461, v460);
                *(v256_t *)g_148fcf880 = or256(v496, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v496, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v495 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v495 = *(uint8_t *)v495 | 2;
            *(uint32_u *)(g_148fca520 + v462) = 0;
            v462 = v462 + 68;
        } while (v462 != 408);
        v455 = (uint8_t)(uint64_t)&v459->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v458 = *(uint8_t *)v1;
    }
    if ((v458 & 1) != 0) {
        v497 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v498 = v497->f0x8_8;
        if (v498 != 0) {
            v499 = v498;
        } else {
            sub_1455db994();
            v500 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v499 = v500->f0x8_8;
        }
        v501 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v502 = *(ptr_u *)v501;
        if (v502 != NULL) {
            if (v499 == 0) {
                sub_1455db994();
                v503 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v502 = *(ptr_u *)v501;
                v499 = v503->f0x8_8;
                v455 = v501;
            }
            v502->f0x20_64 = v502->f0x20_64 | 0x10000000000;
        }
        if (v499 == 0) {
            sub_1455db994();
            v504 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v499 = v504->f0x8_8;
        }
        v505 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v506 = *(ptr_u *)v505;
        if (v506 != NULL) {
            if (v499 == 0) {
                sub_1455db994();
                v507 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v506 = *(ptr_u *)v505;
                v499 = v507->f0x8_8;
                v455 = v505;
            }
            v506->f0x20_64 = v506->f0x20_64 | 0x10000000000;
        }
        if (v499 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v508 = (void *)&g_148fcf8c4;
        } else {
            v509 = (void *)*(uint64_t __seg_gs *)0x58;
            v510 = *(uint64_u *)v509 + 4756;
            v511 = *(ptr_u *)(v509 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v511->f0x8_8 == 0) {
                sub_1455db994();
                v512 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v510;
                v513 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v514 = v513->f0x8_8;
                if (v514 != 0) {
                    v515 = v514;
                } else {
                    sub_1455db994();
                    v516 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v515 = v516->f0x8_8;
                }
            } else {
                v512 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v510;
                v515 = 1;
            }
            v517 = ((uint64_t)((uint8_t)v512 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v517 = *(uint32_u *)v517 | 2;
            if (v515 == 0) {
                sub_1455db994();
                rbp = (v512 & 0xffffffffffffff00) | *(uint8_t *)v510;
                v518 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v519 = v518->f0x8_8;
                if (v519 != 0) {
                    v520 = v519;
                } else {
                    sub_1455db994();
                    v521 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v520 = v521->f0x8_8;
                }
            } else {
                rbp = (v512 & 0xffffffffffffff00) | *(uint8_t *)v510;
                v520 = 1;
            }
            v522 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v522 = *(uint32_u *)v522 | 2;
            if (v520 == 0) {
                sub_1455db994();
                v455 = *(uint8_t *)v510;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v455 = *(uint8_t *)v510;
            }
            v508 = (void *)&g_148fcf8b0 + ((uint64_t)(v455 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v508 = *(uint8_t *)v508 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v523 = (void *)*(uint64_t __seg_gs *)0x58;
            v524 = *(uint8_t *)(*(uint64_u *)v523 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v523 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v524 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v525 = *(uint8_t *)v1;
        v526 = v525 + (uint32_t)v524;
        *(uint32_u *)(g_148fca524 + ((v526 << 6) + ((uint64_t)v526 << 2))) = 0;
        v527 = v525;
    } else {
        v528 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v529 = u128(0x200000002, 0x200000002);
        v530 = u128(0x200000002, 0x200000002);
        v531 = 4;
        do {
            v532 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v533 = v532->f0x8_8;
            if (v533 == 0) {
                *(v256_u *)local_88 = concat256_128(v530, v529);
                sub_1455db994();
                v534 = *(v256_u *)local_88;
                v535 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v536 = ((uint64_t)v535 & 0xffffffffffffff00) | v535->f0x8_8;
                v529 = trunc128_256(v534);
                v530 = extract128_256(v534, 128);
            } else {
                v536 = ((uint64_t)v532 & 0xffffffffffffff00) | v533;
            }
            v537 = (struct s_145c875b0_36 *)v528->f0x12a8_64;
            if (v537 != NULL) {
                if ((uint8_t)v536 == 0) {
                    *(v256_u *)local_88 = concat256_128(v530, v529);
                    sub_1455db994();
                    v538 = *(v256_u *)local_88;
                    v539 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v537 = (struct s_145c875b0_36 *)v528->f0x12a8_64;
                    v536 = ((uint64_t)v539 & 0xffffffffffffff00) | v539->f0x8_8;
                    v529 = trunc128_256(v538);
                    v530 = extract128_256(v538, 128);
                }
                v537->f0x20_64 = v537->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v536 == 0) {
                *(v256_u *)local_88 = concat256_128(v530, v529);
                sub_1455db994();
                v540 = *(v256_u *)local_88;
                v541 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v529 = trunc128_256(v540);
                v530 = extract128_256(v540, 128);
                v536 = ((uint64_t)v541 & 0xffffffffffffff00) | v541->f0x8_8;
            }
            v542 = (struct s_145c875b0_37 *)v528->f0x1108_64;
            if (v542 != NULL) {
                *(v256_u *)local_88 = concat256_128(v530, v529);
                if ((uint8_t)v536 == 0) {
                    sub_1455db994();
                    v543 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v542 = (struct s_145c875b0_37 *)v528->f0x1108_64;
                    v536 = ((uint64_t)v543 & 0xffffffffffffff00) | v543->f0x8_8;
                }
                v544 = *(v256_u *)local_88;
                v542->f0x20_64 = v542->f0x20_64 | 0x10000000000;
                v529 = trunc128_256(v544);
                v530 = extract128_256(v544, 128);
            }
            if ((uint8_t)v536 == 0) {
                *(v256_u *)local_88 = concat256_128(v530, v529);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v536);
                v545 = *(v256_u *)local_88;
                v529 = trunc128_256(v545);
                v530 = extract128_256(v545, 128);
            }
            v546 = *(uint8_t *)v1;
            v527 = v546;
            if (v546 == 1) {
                v547 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v530, v529);
                local_90 = *(uint64_u *)v547 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v547 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v548 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v549 = v548->f0x8_8;
                    v550 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v549 != 0) {
                        v551 = v549;
                    } else {
                        sub_1455db994();
                        v552 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v551 = v552->f0x8_8;
                    }
                } else {
                    v553 = (void *)local_90;
                    v550 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v553;
                    v551 = 1;
                }
                v554 = ((uint64_t)((uint8_t)v550 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v554 = *(uint32_u *)v554 | 2;
                if (v551 == 0) {
                    sub_1455db994();
                    v555 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v556 = v555->f0x8_8;
                    v557 = (v550 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v556 != 0) {
                        v558 = v556;
                    } else {
                        sub_1455db994();
                        v559 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v558 = v559->f0x8_8;
                    }
                } else {
                    v560 = (void *)local_90;
                    v557 = (v550 & 0xffffffffffffff00) | *(uint8_t *)v560;
                    v558 = 1;
                }
                v561 = ((uint64_t)((uint8_t)v557 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v561 = *(uint32_u *)v561 | 2;
                if (v558 == 0) {
                    sub_1455db994();
                    rbp = (v557 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v557 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v562 = *(v256_u *)local_88;
                v563 = *(uint8_t *)v1;
                v564 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v563) << 2);
                v529 = trunc128_256(v562);
                v530 = extract128_256(v562, 128);
                v527 = v563;
            } else {
                v565 = concat256_128(v530, v529);
                *(v256_t *)g_148fcf880 = or256(v565, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v565, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v564 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v564 = *(uint8_t *)v564 | 2;
            *(uint32_u *)(g_148fca520 + v531) = 0;
            v531 = v531 + 68;
        } while (v531 != 412);
        v524 = (uint8_t)(uint64_t)&v528->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v527 = *(uint8_t *)v1;
    }
    if ((v527 & 1) != 0) {
        v566 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v567 = v566->f0x8_8;
        if (v567 != 0) {
            v568 = v567;
        } else {
            sub_1455db994();
            v569 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v568 = v569->f0x8_8;
        }
        v570 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v571 = *(ptr_u *)v570;
        if (v571 != NULL) {
            if (v568 == 0) {
                sub_1455db994();
                v572 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v571 = *(ptr_u *)v570;
                v568 = v572->f0x8_8;
                v524 = v570;
            }
            v571->f0x20_64 = v571->f0x20_64 | 0x10000000000;
        }
        if (v568 == 0) {
            sub_1455db994();
            v573 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v568 = v573->f0x8_8;
        }
        v574 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v575 = *(ptr_u *)v574;
        if (v575 != NULL) {
            if (v568 == 0) {
                sub_1455db994();
                v576 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v575 = *(ptr_u *)v574;
                v568 = v576->f0x8_8;
                v524 = v574;
            }
            v575->f0x20_64 = v575->f0x20_64 | 0x10000000000;
        }
        if (v568 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v577 = (void *)&g_148fcf8c4;
        } else {
            v578 = (void *)*(uint64_t __seg_gs *)0x58;
            v579 = *(uint64_u *)v578 + 4756;
            v580 = *(ptr_u *)(v578 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v580->f0x8_8 == 0) {
                sub_1455db994();
                v581 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v579;
                v582 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v583 = v582->f0x8_8;
                if (v583 != 0) {
                    v584 = v583;
                } else {
                    sub_1455db994();
                    v585 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v584 = v585->f0x8_8;
                }
            } else {
                v581 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v579;
                v584 = 1;
            }
            v586 = ((uint64_t)((uint8_t)v581 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v586 = *(uint32_u *)v586 | 2;
            if (v584 == 0) {
                sub_1455db994();
                rbp = (v581 & 0xffffffffffffff00) | *(uint8_t *)v579;
                v587 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v588 = v587->f0x8_8;
                if (v588 != 0) {
                    v589 = v588;
                } else {
                    sub_1455db994();
                    v590 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v589 = v590->f0x8_8;
                }
            } else {
                rbp = (v581 & 0xffffffffffffff00) | *(uint8_t *)v579;
                v589 = 1;
            }
            v591 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v591 = *(uint32_u *)v591 | 2;
            if (v589 == 0) {
                sub_1455db994();
                v524 = *(uint8_t *)v579;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v524 = *(uint8_t *)v579;
            }
            v577 = (void *)&g_148fcf8b0 + ((uint64_t)(v524 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v577 = *(uint8_t *)v577 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v592 = (void *)*(uint64_t __seg_gs *)0x58;
            v593 = *(uint8_t *)(*(uint64_u *)v592 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v592 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v593 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v594 = *(uint8_t *)v1;
        v595 = v594 + (uint32_t)v593;
        *(uint32_u *)(g_148fca528 + ((v595 << 6) + ((uint64_t)v595 << 2))) = 0;
        v596 = v594;
    } else {
        v597 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v598 = u128(0x200000002, 0x200000002);
        v599 = u128(0x200000002, 0x200000002);
        v600 = 8;
        do {
            v601 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v602 = v601->f0x8_8;
            if (v602 == 0) {
                *(v256_u *)local_88 = concat256_128(v599, v598);
                sub_1455db994();
                v603 = *(v256_u *)local_88;
                v604 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v605 = ((uint64_t)v604 & 0xffffffffffffff00) | v604->f0x8_8;
                v598 = trunc128_256(v603);
                v599 = extract128_256(v603, 128);
            } else {
                v605 = ((uint64_t)v601 & 0xffffffffffffff00) | v602;
            }
            v606 = (struct s_145c875b0_36 *)v597->f0x12a8_64;
            if (v606 != NULL) {
                if ((uint8_t)v605 == 0) {
                    *(v256_u *)local_88 = concat256_128(v599, v598);
                    sub_1455db994();
                    v607 = *(v256_u *)local_88;
                    v608 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v606 = (struct s_145c875b0_36 *)v597->f0x12a8_64;
                    v605 = ((uint64_t)v608 & 0xffffffffffffff00) | v608->f0x8_8;
                    v598 = trunc128_256(v607);
                    v599 = extract128_256(v607, 128);
                }
                v606->f0x20_64 = v606->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v605 == 0) {
                *(v256_u *)local_88 = concat256_128(v599, v598);
                sub_1455db994();
                v609 = *(v256_u *)local_88;
                v610 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v598 = trunc128_256(v609);
                v599 = extract128_256(v609, 128);
                v605 = ((uint64_t)v610 & 0xffffffffffffff00) | v610->f0x8_8;
            }
            v611 = (struct s_145c875b0_37 *)v597->f0x1108_64;
            if (v611 != NULL) {
                *(v256_u *)local_88 = concat256_128(v599, v598);
                if ((uint8_t)v605 == 0) {
                    sub_1455db994();
                    v612 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v611 = (struct s_145c875b0_37 *)v597->f0x1108_64;
                    v605 = ((uint64_t)v612 & 0xffffffffffffff00) | v612->f0x8_8;
                }
                v613 = *(v256_u *)local_88;
                v611->f0x20_64 = v611->f0x20_64 | 0x10000000000;
                v598 = trunc128_256(v613);
                v599 = extract128_256(v613, 128);
            }
            if ((uint8_t)v605 == 0) {
                *(v256_u *)local_88 = concat256_128(v599, v598);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v605);
                v614 = *(v256_u *)local_88;
                v598 = trunc128_256(v614);
                v599 = extract128_256(v614, 128);
            }
            v615 = *(uint8_t *)v1;
            v596 = v615;
            if (v615 == 1) {
                v616 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v599, v598);
                local_90 = *(uint64_u *)v616 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v616 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v617 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v618 = v617->f0x8_8;
                    v619 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v618 != 0) {
                        v620 = v618;
                    } else {
                        sub_1455db994();
                        v621 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v620 = v621->f0x8_8;
                    }
                } else {
                    v622 = (void *)local_90;
                    v619 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v622;
                    v620 = 1;
                }
                v623 = ((uint64_t)((uint8_t)v619 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v623 = *(uint32_u *)v623 | 2;
                if (v620 == 0) {
                    sub_1455db994();
                    v624 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v625 = v624->f0x8_8;
                    v626 = (v619 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v625 != 0) {
                        v627 = v625;
                    } else {
                        sub_1455db994();
                        v628 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v627 = v628->f0x8_8;
                    }
                } else {
                    v629 = (void *)local_90;
                    v626 = (v619 & 0xffffffffffffff00) | *(uint8_t *)v629;
                    v627 = 1;
                }
                v630 = ((uint64_t)((uint8_t)v626 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v630 = *(uint32_u *)v630 | 2;
                if (v627 == 0) {
                    sub_1455db994();
                    rbp = (v626 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v626 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v631 = *(v256_u *)local_88;
                v632 = *(uint8_t *)v1;
                v633 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v632) << 2);
                v598 = trunc128_256(v631);
                v599 = extract128_256(v631, 128);
                v596 = v632;
            } else {
                v634 = concat256_128(v599, v598);
                *(v256_t *)g_148fcf880 = or256(v634, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v634, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v633 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v633 = *(uint8_t *)v633 | 2;
            *(uint32_u *)(g_148fca520 + v600) = 0;
            v600 = v600 + 68;
        } while (v600 != 416);
        v593 = (uint8_t)(uint64_t)&v597->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v596 = *(uint8_t *)v1;
    }
    if ((v596 & 1) != 0) {
        v635 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v636 = v635->f0x8_8;
        if (v636 != 0) {
            v637 = v636;
        } else {
            sub_1455db994();
            v638 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v637 = v638->f0x8_8;
        }
        v639 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v640 = *(ptr_u *)v639;
        if (v640 != NULL) {
            if (v637 == 0) {
                sub_1455db994();
                v641 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v640 = *(ptr_u *)v639;
                v637 = v641->f0x8_8;
                v593 = v639;
            }
            v640->f0x20_64 = v640->f0x20_64 | 0x10000000000;
        }
        if (v637 == 0) {
            sub_1455db994();
            v642 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v637 = v642->f0x8_8;
        }
        v643 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v644 = *(ptr_u *)v643;
        if (v644 != NULL) {
            if (v637 == 0) {
                sub_1455db994();
                v645 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v644 = *(ptr_u *)v643;
                v637 = v645->f0x8_8;
                v593 = v643;
            }
            v644->f0x20_64 = v644->f0x20_64 | 0x10000000000;
        }
        if (v637 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v646 = (void *)&g_148fcf8c4;
        } else {
            v647 = (void *)*(uint64_t __seg_gs *)0x58;
            v648 = *(uint64_u *)v647 + 4756;
            v649 = *(ptr_u *)(v647 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v649->f0x8_8 == 0) {
                sub_1455db994();
                v650 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v648;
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
                v650 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v648;
                v653 = 1;
            }
            v655 = ((uint64_t)((uint8_t)v650 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v655 = *(uint32_u *)v655 | 2;
            if (v653 == 0) {
                sub_1455db994();
                rbp = (v650 & 0xffffffffffffff00) | *(uint8_t *)v648;
                v656 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v657 = v656->f0x8_8;
                if (v657 != 0) {
                    v658 = v657;
                } else {
                    sub_1455db994();
                    v659 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v658 = v659->f0x8_8;
                }
            } else {
                rbp = (v650 & 0xffffffffffffff00) | *(uint8_t *)v648;
                v658 = 1;
            }
            v660 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v660 = *(uint32_u *)v660 | 2;
            if (v658 == 0) {
                sub_1455db994();
                v593 = *(uint8_t *)v648;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v593 = *(uint8_t *)v648;
            }
            v646 = (void *)&g_148fcf8b0 + ((uint64_t)(v593 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v646 = *(uint8_t *)v646 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v661 = (void *)*(uint64_t __seg_gs *)0x58;
            v662 = *(uint8_t *)(*(uint64_u *)v661 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v661 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v662 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v663 = *(uint8_t *)v1;
        v664 = v663 + (uint32_t)v662;
        *(uint32_u *)(g_148fca52c + ((v664 << 6) + ((uint64_t)v664 << 2))) = 0;
        v665 = v663;
    } else {
        v666 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v667 = u128(0x200000002, 0x200000002);
        v668 = u128(0x200000002, 0x200000002);
        v669 = 12;
        do {
            v670 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v671 = v670->f0x8_8;
            if (v671 == 0) {
                *(v256_u *)local_88 = concat256_128(v668, v667);
                sub_1455db994();
                v672 = *(v256_u *)local_88;
                v673 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v674 = ((uint64_t)v673 & 0xffffffffffffff00) | v673->f0x8_8;
                v667 = trunc128_256(v672);
                v668 = extract128_256(v672, 128);
            } else {
                v674 = ((uint64_t)v670 & 0xffffffffffffff00) | v671;
            }
            v675 = (struct s_145c875b0_36 *)v666->f0x12a8_64;
            if (v675 != NULL) {
                if ((uint8_t)v674 == 0) {
                    *(v256_u *)local_88 = concat256_128(v668, v667);
                    sub_1455db994();
                    v676 = *(v256_u *)local_88;
                    v677 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v675 = (struct s_145c875b0_36 *)v666->f0x12a8_64;
                    v674 = ((uint64_t)v677 & 0xffffffffffffff00) | v677->f0x8_8;
                    v667 = trunc128_256(v676);
                    v668 = extract128_256(v676, 128);
                }
                v675->f0x20_64 = v675->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v674 == 0) {
                *(v256_u *)local_88 = concat256_128(v668, v667);
                sub_1455db994();
                v678 = *(v256_u *)local_88;
                v679 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v667 = trunc128_256(v678);
                v668 = extract128_256(v678, 128);
                v674 = ((uint64_t)v679 & 0xffffffffffffff00) | v679->f0x8_8;
            }
            v680 = (struct s_145c875b0_37 *)v666->f0x1108_64;
            if (v680 != NULL) {
                *(v256_u *)local_88 = concat256_128(v668, v667);
                if ((uint8_t)v674 == 0) {
                    sub_1455db994();
                    v681 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v680 = (struct s_145c875b0_37 *)v666->f0x1108_64;
                    v674 = ((uint64_t)v681 & 0xffffffffffffff00) | v681->f0x8_8;
                }
                v682 = *(v256_u *)local_88;
                v680->f0x20_64 = v680->f0x20_64 | 0x10000000000;
                v667 = trunc128_256(v682);
                v668 = extract128_256(v682, 128);
            }
            if ((uint8_t)v674 == 0) {
                *(v256_u *)local_88 = concat256_128(v668, v667);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v674);
                v683 = *(v256_u *)local_88;
                v667 = trunc128_256(v683);
                v668 = extract128_256(v683, 128);
            }
            v684 = *(uint8_t *)v1;
            v665 = v684;
            if (v684 == 1) {
                v685 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v668, v667);
                local_90 = *(uint64_u *)v685 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v685 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v686 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v687 = v686->f0x8_8;
                    v688 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v687 != 0) {
                        v689 = v687;
                    } else {
                        sub_1455db994();
                        v690 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v689 = v690->f0x8_8;
                    }
                } else {
                    v691 = (void *)local_90;
                    v688 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v691;
                    v689 = 1;
                }
                v692 = ((uint64_t)((uint8_t)v688 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v692 = *(uint32_u *)v692 | 2;
                if (v689 == 0) {
                    sub_1455db994();
                    v693 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v694 = v693->f0x8_8;
                    v695 = (v688 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v694 != 0) {
                        v696 = v694;
                    } else {
                        sub_1455db994();
                        v697 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v696 = v697->f0x8_8;
                    }
                } else {
                    v698 = (void *)local_90;
                    v695 = (v688 & 0xffffffffffffff00) | *(uint8_t *)v698;
                    v696 = 1;
                }
                v699 = ((uint64_t)((uint8_t)v695 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v699 = *(uint32_u *)v699 | 2;
                if (v696 == 0) {
                    sub_1455db994();
                    rbp = (v695 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v695 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v700 = *(v256_u *)local_88;
                v701 = *(uint8_t *)v1;
                v702 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v701) << 2);
                v667 = trunc128_256(v700);
                v668 = extract128_256(v700, 128);
                v665 = v701;
            } else {
                v703 = concat256_128(v668, v667);
                *(v256_t *)g_148fcf880 = or256(v703, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v703, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v702 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v702 = *(uint8_t *)v702 | 2;
            *(uint32_u *)(g_148fca520 + v669) = 0;
            v669 = v669 + 68;
        } while (v669 != 420);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v665 = *(uint8_t *)v1;
    }
    if ((v665 & 1) != 0) {
        v704 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v705 = v704->f0x8_8;
        if (v705 != 0) {
            v706 = ((uint64_t)v704 & 0xffffffffffffff00) | v705;
        } else {
            sub_1455db994();
            v707 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v706 = ((uint64_t)v707 & 0xffffffffffffff00) | v707->f0x8_8;
        }
        v708 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v709 = *(ptr_u *)v708;
        if (v709 != NULL) {
            if ((uint8_t)v706 == 0) {
                sub_1455db994();
                v710 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v709 = *(ptr_u *)v708;
                v706 = ((uint64_t)v710 & 0xffffffffffffff00) | v710->f0x8_8;
            }
            v709->f0x20_64 = v709->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v706 == 0) {
            sub_1455db994();
            v711 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v706 = ((uint64_t)v711 & 0xffffffffffffff00) | v711->f0x8_8;
        }
        v712 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v713 = *(ptr_u *)v712;
        if (v713 != NULL) {
            if ((uint8_t)v706 == 0) {
                sub_1455db994();
                v714 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v713 = *(ptr_u *)v712;
                v706 = ((uint64_t)v714 & 0xffffffffffffff00) | v714->f0x8_8;
            }
            v713->f0x20_64 = v713->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v706 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v706);
        }
        v715 = *(uint8_t *)v1;
        v716 = (v706 & 0xffffffffffffff00) | v715;
        if (v715 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
            v717 = (void *)&g_148fcf8c4;
        } else {
            v718 = (void *)*(uint64_t __seg_gs *)0x58;
            v719 = *(uint64_u *)v718 + 4756;
            v720 = *(ptr_u *)(v718 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v720->f0x8_8 == 0) {
                sub_1455db994();
                v721 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v719;
                v722 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v723 = v722->f0x8_8;
                if (v723 != 0) {
                    v724 = v723;
                } else {
                    sub_1455db994();
                    v725 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v724 = v725->f0x8_8;
                }
            } else {
                v721 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v719;
                v724 = 1;
            }
            v726 = ((uint64_t)((uint8_t)v721 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v726 = *(uint32_u *)v726 | 4;
            if (v724 == 0) {
                sub_1455db994();
                rbp = (v721 & 0xffffffffffffff00) | *(uint8_t *)v719;
                v727 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v728 = v727->f0x8_8;
                if (v728 != 0) {
                    v729 = v728;
                } else {
                    sub_1455db994();
                    v730 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v729 = v730->f0x8_8;
                }
            } else {
                rbp = (v721 & 0xffffffffffffff00) | *(uint8_t *)v719;
                v729 = 1;
            }
            v731 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v731 = *(uint32_u *)v731 | 4;
            if (v729 == 0) {
                sub_1455db994();
                v732 = *(uint8_t *)v719;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v732 = *(uint8_t *)v719;
            }
            v733 = *(uint8_t *)v1;
            v717 = (void *)&g_148fcf8b0 + ((uint64_t)(v732 + (uint32_t)v733) << 2);
            v716 = v733;
        }
        *(uint8_t *)v717 = *(uint8_t *)v717 | 4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v734 = (void *)*(uint64_t __seg_gs *)0x58;
            v735 = *(ptr_u *)(v734 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v736 = *(ptr_u *)v734;
            v737 = v736->f0x1294_8;
            v738 = v737;
            if (v735->f0x8_8 == 0) {
                sub_1455db994();
                v739 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v716 = *(uint8_t *)v1;
                v740 = v739->f0x8_8;
                *(uint32_u *)(g_148fca780 + (v737 + v716) * 340) = 0;
                if (v740 != 0) {
                    v738 = v736->f0x1294_8;
                    v741 = (void *)v736 + 4756;
                    goto L_b843;
                }
                sub_1455db994();
                v742 = (void *)*(uint64_t __seg_gs *)0x58;
                v743 = *(ptr_u *)(v742 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v744 = v736->f0x1294_8;
                v738 = v744;
                if (v743->f0x8_8 != 0) {
                    v716 = ((uint64_t)v743 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v741 = (void *)v736 + 4756;
                    goto L_b843;
                }
                sub_1455db994();
                v716 = *(uint8_t *)v1;
                v745 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v746 = *(uint8_t *)(v745 + 8);
                *(uint32_u *)(g_148fca784 + (v744 + v716) * 340) = 0x41000000;
                if (v746 != 0) {
                    v741 = (void *)v736 + 4756;
                    goto L_b844;
                }
                sub_1455db994();
                v747 = (void *)*(uint64_t __seg_gs *)0x58;
                v748 = *(ptr_u *)(v747 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v749 = v736->f0x1294_8;
                v750 = v749;
                if (v748->f0x8_8 != 0) {
                    v716 = ((uint64_t)v748 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v741 = (void *)v736 + 4756;
                    goto L_b845;
                }
                sub_1455db994();
                v751 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fca788 + (*(uint8_t *)v1 + (uint64_t)v749) * 340) = 0x3f800000;
                if (v751 != 0) {
                    v741 = (void *)v736 + 4756;
                    goto L_b846;
                }
                sub_1455db994();
                v752 = v736->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b847;
                sub_1455db994();
                goto L_b847;
            }
            v716 = ((uint64_t)v735 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v741 = (void *)v736 + 4756;
        } else {
            v753 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v738 = v753->f0x1294_8;
            v741 = (void *)v753 + 4756;
        }
        *(uint32_u *)(g_148fca780 + ((uint8_t)v716 + (uint64_t)v738) * 340) = 0;
    L_b843:
        v745 = ((uint8_t)v716 + (uint64_t)v738) * 340;
        *(uint32_u *)(g_148fca784 + v745) = 0x41000000;
    L_b844:
        v750 = *(uint8_t *)v741;
    L_b845:
        *(uint32_u *)(g_148fca788 + ((uint8_t)v716 + (uint64_t)v750) * 340) = 0x3f800000;
    L_b846:
        v752 = *(uint8_t *)v741;
    L_b847:
        v754 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca78c + (v752 + v754) * 340) = 0;
    } else {
        v755 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v756 = u128(0x400000004, 0x400000004);
        v757 = u128(0x400000004, 0x400000004);
        v758 = 0;
        do {
            v759 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v760 = v759->f0x8_8;
            if (v760 == 0) {
                *(v256_u *)local_88 = concat256_128(v757, v756);
                sub_1455db994();
                v761 = *(v256_u *)local_88;
                v762 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v763 = ((uint64_t)v762 & 0xffffffffffffff00) | v762->f0x8_8;
                v756 = trunc128_256(v761);
                v757 = extract128_256(v761, 128);
            } else {
                v763 = ((uint64_t)v759 & 0xffffffffffffff00) | v760;
            }
            v764 = (struct s_145c875b0_36 *)v755->f0x12a8_64;
            if (v764 != NULL) {
                if ((uint8_t)v763 == 0) {
                    *(v256_u *)local_88 = concat256_128(v757, v756);
                    sub_1455db994();
                    v765 = *(v256_u *)local_88;
                    v766 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v764 = (struct s_145c875b0_36 *)v755->f0x12a8_64;
                    v763 = ((uint64_t)v766 & 0xffffffffffffff00) | v766->f0x8_8;
                    v756 = trunc128_256(v765);
                    v757 = extract128_256(v765, 128);
                }
                v764->f0x20_64 = v764->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v763 == 0) {
                *(v256_u *)local_88 = concat256_128(v757, v756);
                sub_1455db994();
                v767 = *(v256_u *)local_88;
                v768 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v756 = trunc128_256(v767);
                v757 = extract128_256(v767, 128);
                v763 = ((uint64_t)v768 & 0xffffffffffffff00) | v768->f0x8_8;
            }
            v769 = (struct s_145c875b0_37 *)v755->f0x1108_64;
            if (v769 != NULL) {
                *(v256_u *)local_88 = concat256_128(v757, v756);
                if ((uint8_t)v763 == 0) {
                    sub_1455db994();
                    v770 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v769 = (struct s_145c875b0_37 *)v755->f0x1108_64;
                    v763 = ((uint64_t)v770 & 0xffffffffffffff00) | v770->f0x8_8;
                }
                v771 = *(v256_u *)local_88;
                v769->f0x20_64 = v769->f0x20_64 | 0x10000000000;
                v756 = trunc128_256(v771);
                v757 = extract128_256(v771, 128);
            }
            if ((uint8_t)v763 == 0) {
                *(v256_u *)local_88 = concat256_128(v757, v756);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v763);
                v772 = *(v256_u *)local_88;
                v756 = trunc128_256(v772);
                v757 = extract128_256(v772, 128);
            }
            v773 = *(uint8_t *)v1;
            v754 = (v763 & 0xffffffffffffff00) | v773;
            if (v773 == 1) {
                v774 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v757, v756);
                local_90 = *(uint64_u *)v774 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v774 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v775 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v776 = v775->f0x8_8;
                    v777 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v776 != 0) {
                        v778 = v776;
                    } else {
                        sub_1455db994();
                        v779 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v778 = v779->f0x8_8;
                    }
                } else {
                    v780 = (void *)local_90;
                    v777 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v780;
                    v778 = 1;
                }
                v781 = ((uint64_t)((uint8_t)v777 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v781 = *(uint32_u *)v781 | 4;
                if (v778 == 0) {
                    sub_1455db994();
                    v782 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v783 = v782->f0x8_8;
                    v784 = (v777 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v783 != 0) {
                        v785 = v783;
                    } else {
                        sub_1455db994();
                        v786 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v785 = v786->f0x8_8;
                    }
                } else {
                    v787 = (void *)local_90;
                    v784 = (v777 & 0xffffffffffffff00) | *(uint8_t *)v787;
                    v785 = 1;
                }
                v788 = ((uint64_t)((uint8_t)v784 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v788 = *(uint32_u *)v788 | 4;
                if (v785 == 0) {
                    sub_1455db994();
                    rbp = (v784 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v784 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v789 = *(v256_u *)local_88;
                v790 = *(uint8_t *)v1;
                v791 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v790) << 2);
                v756 = trunc128_256(v789);
                v757 = extract128_256(v789, 128);
                v754 = v790;
            } else {
                v792 = concat256_128(v757, v756);
                *(v256_t *)g_148fcf880 = or256(v792, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v792, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v791 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v791 = *(uint8_t *)v791 | 4;
            *(uint64_u *)(g_148fca780 + v758) = 0x4100000000000000;
            *(uint64_u *)(g_148fca780 + v758 + 8) = 0x3f800000;
            v758 = v758 + 340;
        } while (v758 != 2040);
        v752 = (uint8_t)(uint64_t)&v755->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v793);
        v754 = (v793 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v754 & 1) != 0) {
        v794 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v795 = v794->f0x8_8;
        if (v795 != 0) {
            v796 = v795;
        } else {
            sub_1455db994();
            v797 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v796 = v797->f0x8_8;
        }
        v798 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v799 = *(ptr_u *)v798;
        if (v799 != NULL) {
            if (v796 == 0) {
                sub_1455db994();
                v800 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v799 = *(ptr_u *)v798;
                v796 = v800->f0x8_8;
                v752 = v798;
            }
            v799->f0x20_64 = v799->f0x20_64 | 0x10000000000;
        }
        if (v796 == 0) {
            sub_1455db994();
            v801 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v796 = v801->f0x8_8;
        }
        v802 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v803 = *(ptr_u *)v802;
        if (v803 != NULL) {
            if (v796 == 0) {
                sub_1455db994();
                v804 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v803 = *(ptr_u *)v802;
                v796 = v804->f0x8_8;
                v752 = v802;
            }
            v803->f0x20_64 = v803->f0x20_64 | 0x10000000000;
        }
        if (v796 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v805 = (void *)&g_148fcf8c4;
        } else {
            v806 = (void *)*(uint64_t __seg_gs *)0x58;
            v807 = *(uint64_u *)v806 + 4756;
            v808 = *(ptr_u *)(v806 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v808->f0x8_8 == 0) {
                sub_1455db994();
                v809 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v807;
                v810 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v811 = v810->f0x8_8;
                if (v811 != 0) {
                    v812 = v811;
                } else {
                    sub_1455db994();
                    v813 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v812 = v813->f0x8_8;
                }
            } else {
                v809 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v807;
                v812 = 1;
            }
            v814 = ((uint64_t)((uint8_t)v809 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v814 = *(uint32_u *)v814 | 8;
            if (v812 == 0) {
                sub_1455db994();
                rbp = (v809 & 0xffffffffffffff00) | *(uint8_t *)v807;
                v815 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v816 = v815->f0x8_8;
                if (v816 != 0) {
                    v817 = v816;
                } else {
                    sub_1455db994();
                    v818 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v817 = v818->f0x8_8;
                }
            } else {
                rbp = (v809 & 0xffffffffffffff00) | *(uint8_t *)v807;
                v817 = 1;
            }
            v819 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v819 = *(uint32_u *)v819 | 8;
            if (v817 == 0) {
                sub_1455db994();
                v752 = *(uint8_t *)v807;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v752 = *(uint8_t *)v807;
            }
            v805 = (void *)&g_148fcf8b0 + ((uint64_t)(v752 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v805 = *(uint8_t *)v805 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v820 = (void *)*(uint64_t __seg_gs *)0x58;
            v821 = *(uint8_t *)(*(uint64_u *)v820 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v820 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v821 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v822 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcaf8c + (v821 + v822) * 2044) = 0;
    } else {
        v823 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v824 = u128(0x800000008, 0x800000008);
        v825 = u128(0x800000008, 0x800000008);
        v826 = 204;
        do {
            v827 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v828 = v827->f0x8_8;
            if (v828 == 0) {
                *(v256_u *)local_88 = concat256_128(v825, v824);
                sub_1455db994();
                v829 = *(v256_u *)local_88;
                v830 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v831 = ((uint64_t)v830 & 0xffffffffffffff00) | v830->f0x8_8;
                v824 = trunc128_256(v829);
                v825 = extract128_256(v829, 128);
            } else {
                v831 = ((uint64_t)v827 & 0xffffffffffffff00) | v828;
            }
            v832 = (struct s_145c875b0_36 *)v823->f0x12a8_64;
            if (v832 != NULL) {
                if ((uint8_t)v831 == 0) {
                    *(v256_u *)local_88 = concat256_128(v825, v824);
                    sub_1455db994();
                    v833 = *(v256_u *)local_88;
                    v834 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v832 = (struct s_145c875b0_36 *)v823->f0x12a8_64;
                    v831 = ((uint64_t)v834 & 0xffffffffffffff00) | v834->f0x8_8;
                    v824 = trunc128_256(v833);
                    v825 = extract128_256(v833, 128);
                }
                v832->f0x20_64 = v832->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v831 == 0) {
                *(v256_u *)local_88 = concat256_128(v825, v824);
                sub_1455db994();
                v835 = *(v256_u *)local_88;
                v836 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v824 = trunc128_256(v835);
                v825 = extract128_256(v835, 128);
                v831 = ((uint64_t)v836 & 0xffffffffffffff00) | v836->f0x8_8;
            }
            v837 = (struct s_145c875b0_37 *)v823->f0x1108_64;
            if (v837 != NULL) {
                *(v256_u *)local_88 = concat256_128(v825, v824);
                if ((uint8_t)v831 == 0) {
                    sub_1455db994();
                    v838 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v837 = (struct s_145c875b0_37 *)v823->f0x1108_64;
                    v831 = ((uint64_t)v838 & 0xffffffffffffff00) | v838->f0x8_8;
                }
                v839 = *(v256_u *)local_88;
                v837->f0x20_64 = v837->f0x20_64 | 0x10000000000;
                v824 = trunc128_256(v839);
                v825 = extract128_256(v839, 128);
            }
            if ((uint8_t)v831 == 0) {
                *(v256_u *)local_88 = concat256_128(v825, v824);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v831);
                v840 = *(v256_u *)local_88;
                v824 = trunc128_256(v840);
                v825 = extract128_256(v840, 128);
            }
            v841 = *(uint8_t *)v1;
            v822 = (v831 & 0xffffffffffffff00) | v841;
            if (v841 == 1) {
                v842 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v825, v824);
                local_90 = *(uint64_u *)v842 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v842 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v843 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v844 = v843->f0x8_8;
                    v845 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v844 != 0) {
                        v846 = v844;
                    } else {
                        sub_1455db994();
                        v847 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v846 = v847->f0x8_8;
                    }
                } else {
                    v848 = (void *)local_90;
                    v845 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v848;
                    v846 = 1;
                }
                v849 = ((uint64_t)((uint8_t)v845 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v849 = *(uint32_u *)v849 | 8;
                if (v846 == 0) {
                    sub_1455db994();
                    v850 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v851 = v850->f0x8_8;
                    v852 = (v845 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v851 != 0) {
                        v853 = v851;
                    } else {
                        sub_1455db994();
                        v854 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v853 = v854->f0x8_8;
                    }
                } else {
                    v855 = (void *)local_90;
                    v852 = (v845 & 0xffffffffffffff00) | *(uint8_t *)v855;
                    v853 = 1;
                }
                v856 = ((uint64_t)((uint8_t)v852 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v856 = *(uint32_u *)v856 | 8;
                if (v853 == 0) {
                    sub_1455db994();
                    rbp = (v852 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v852 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v857 = *(v256_u *)local_88;
                v858 = *(uint8_t *)v1;
                v859 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v858) << 2);
                v824 = trunc128_256(v857);
                v825 = extract128_256(v857, 128);
                v822 = v858;
            } else {
                v860 = concat256_128(v825, v824);
                *(v256_t *)g_148fcf880 = or256(v860, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v860, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v859 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v859 = *(uint8_t *)v859 | 8;
            *(uint32_u *)(g_148fcaec0 + v826) = 0;
            v826 = v826 + 2044;
        } while (v826 != 0x30b4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v861);
        v822 = (v861 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v822 & 1) != 0) {
        v862 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v863 = v862->f0x8_8;
        if (v863 != 0) {
            v864 = ((uint64_t)v862 & 0xffffffffffffff00) | v863;
        } else {
            sub_1455db994();
            v865 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v864 = ((uint64_t)v865 & 0xffffffffffffff00) | v865->f0x8_8;
        }
        v866 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v867 = *(ptr_u *)v866;
        if (v867 != NULL) {
            if ((uint8_t)v864 == 0) {
                sub_1455db994();
                v868 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v867 = *(ptr_u *)v866;
                v864 = ((uint64_t)v868 & 0xffffffffffffff00) | v868->f0x8_8;
            }
            v867->f0x20_64 = v867->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v864 == 0) {
            sub_1455db994();
            v869 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v864 = ((uint64_t)v869 & 0xffffffffffffff00) | v869->f0x8_8;
        }
        v870 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v871 = *(ptr_u *)v870;
        if (v871 != NULL) {
            if ((uint8_t)v864 == 0) {
                sub_1455db994();
                v872 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v871 = *(ptr_u *)v870;
                v864 = ((uint64_t)v872 & 0xffffffffffffff00) | v872->f0x8_8;
            }
            v871->f0x20_64 = v871->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v864 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v864);
        }
        v873 = *(uint8_t *)v1;
        v874 = (v864 & 0xffffffffffffff00) | v873;
        if (v873 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v875 = (void *)&g_148fcf8c4;
        } else {
            v876 = (void *)*(uint64_t __seg_gs *)0x58;
            v877 = *(uint64_u *)v876 + 4756;
            v878 = *(ptr_u *)(v876 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v878->f0x8_8 == 0) {
                sub_1455db994();
                v879 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v877;
                v880 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v881 = v880->f0x8_8;
                if (v881 != 0) {
                    v882 = v881;
                } else {
                    sub_1455db994();
                    v883 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v882 = v883->f0x8_8;
                }
            } else {
                v879 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v877;
                v882 = 1;
            }
            v884 = ((uint64_t)((uint8_t)v879 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v884 = *(uint32_u *)v884 | 8;
            if (v882 == 0) {
                sub_1455db994();
                rbp = (v879 & 0xffffffffffffff00) | *(uint8_t *)v877;
                v885 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v886 = v885->f0x8_8;
                if (v886 != 0) {
                    v887 = v886;
                } else {
                    sub_1455db994();
                    v888 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v887 = v888->f0x8_8;
                }
            } else {
                rbp = (v879 & 0xffffffffffffff00) | *(uint8_t *)v877;
                v887 = 1;
            }
            v889 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v889 = *(uint32_u *)v889 | 8;
            if (v887 == 0) {
                sub_1455db994();
                v890 = *(uint8_t *)v877;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v890 = *(uint8_t *)v877;
            }
            v891 = *(uint8_t *)v1;
            v875 = (void *)&g_148fcf8b0 + ((uint64_t)(v890 + (uint32_t)v891) << 2);
            v874 = v891;
        }
        *(uint8_t *)v875 = *(uint8_t *)v875 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v892 = (void *)*(uint64_t __seg_gs *)0x58;
            v893 = *(ptr_u *)(v892 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v894 = *(ptr_u *)v892;
            v895 = v894->f0x1294_8;
            v896 = v895;
            if (v893->f0x8_8 == 0) {
                sub_1455db994();
                v897 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v874 = *(uint8_t *)v1;
                v898 = v897->f0x8_8;
                *(uint32_u *)(g_148fcaf9c + (v895 + v874) * 2044) = 0;
                if (v898 != 0) {
                    v896 = v894->f0x1294_8;
                    v899 = (void *)v894 + 4756;
                    goto L_b856;
                }
                sub_1455db994();
                v900 = (void *)*(uint64_t __seg_gs *)0x58;
                v901 = *(ptr_u *)(v900 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v902 = v894->f0x1294_8;
                v896 = v902;
                if (v901->f0x8_8 != 0) {
                    v874 = ((uint64_t)v901 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v899 = (void *)v894 + 4756;
                    goto L_b856;
                }
                sub_1455db994();
                v903 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcafa0 + (*(uint8_t *)v1 + (uint64_t)v902) * 2044) = 0;
                if (v903 != 0) {
                    v899 = (void *)v894 + 4756;
                    goto L_b857;
                }
                sub_1455db994();
                v904 = v894->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b858;
                sub_1455db994();
                goto L_b858;
            }
            v874 = ((uint64_t)v893 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v899 = (void *)v894 + 4756;
        } else {
            v905 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v896 = v905->f0x1294_8;
            v899 = (void *)v905 + 4756;
        }
        *(uint32_u *)(g_148fcaf9c + ((uint8_t)v874 + (uint64_t)v896) * 2044) = 0;
    L_b856:
        *(uint32_u *)(g_148fcafa0 + ((uint8_t)v874 + (uint64_t)v896) * 2044) = 0;
    L_b857:
        v904 = *(uint8_t *)v899;
    L_b858:
        v906 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcafa4 + (v904 + v906) * 2044) = 0;
    } else {
        v907 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v908 = u128(0x800000008, 0x800000008);
        v909 = u128(0x800000008, 0x800000008);
        v910 = 228;
        do {
            v911 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v912 = v911->f0x8_8;
            if (v912 == 0) {
                *(v256_u *)local_88 = concat256_128(v909, v908);
                sub_1455db994();
                v913 = *(v256_u *)local_88;
                v914 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v915 = ((uint64_t)v914 & 0xffffffffffffff00) | v914->f0x8_8;
                v908 = trunc128_256(v913);
                v909 = extract128_256(v913, 128);
            } else {
                v915 = ((uint64_t)v911 & 0xffffffffffffff00) | v912;
            }
            v916 = (struct s_145c875b0_36 *)v907->f0x12a8_64;
            if (v916 != NULL) {
                if ((uint8_t)v915 == 0) {
                    *(v256_u *)local_88 = concat256_128(v909, v908);
                    sub_1455db994();
                    v917 = *(v256_u *)local_88;
                    v918 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v916 = (struct s_145c875b0_36 *)v907->f0x12a8_64;
                    v915 = ((uint64_t)v918 & 0xffffffffffffff00) | v918->f0x8_8;
                    v908 = trunc128_256(v917);
                    v909 = extract128_256(v917, 128);
                }
                v916->f0x20_64 = v916->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v915 == 0) {
                *(v256_u *)local_88 = concat256_128(v909, v908);
                sub_1455db994();
                v919 = *(v256_u *)local_88;
                v920 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v908 = trunc128_256(v919);
                v909 = extract128_256(v919, 128);
                v915 = ((uint64_t)v920 & 0xffffffffffffff00) | v920->f0x8_8;
            }
            v921 = (struct s_145c875b0_37 *)v907->f0x1108_64;
            if (v921 != NULL) {
                *(v256_u *)local_88 = concat256_128(v909, v908);
                if ((uint8_t)v915 == 0) {
                    sub_1455db994();
                    v922 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v921 = (struct s_145c875b0_37 *)v907->f0x1108_64;
                    v915 = ((uint64_t)v922 & 0xffffffffffffff00) | v922->f0x8_8;
                }
                v923 = *(v256_u *)local_88;
                v921->f0x20_64 = v921->f0x20_64 | 0x10000000000;
                v908 = trunc128_256(v923);
                v909 = extract128_256(v923, 128);
            }
            if ((uint8_t)v915 == 0) {
                *(v256_u *)local_88 = concat256_128(v909, v908);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v915);
                v924 = *(v256_u *)local_88;
                v908 = trunc128_256(v924);
                v909 = extract128_256(v924, 128);
            }
            v925 = *(uint8_t *)v1;
            v906 = (v915 & 0xffffffffffffff00) | v925;
            if (v925 == 1) {
                v926 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v909, v908);
                local_90 = *(uint64_u *)v926 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v926 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v927 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v928 = v927->f0x8_8;
                    v929 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v928 != 0) {
                        v930 = v928;
                    } else {
                        sub_1455db994();
                        v931 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v930 = v931->f0x8_8;
                    }
                } else {
                    v932 = (void *)local_90;
                    v929 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v932;
                    v930 = 1;
                }
                v933 = ((uint64_t)((uint8_t)v929 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v933 = *(uint32_u *)v933 | 8;
                if (v930 == 0) {
                    sub_1455db994();
                    v934 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v935 = v934->f0x8_8;
                    v936 = (v929 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v935 != 0) {
                        v937 = v935;
                    } else {
                        sub_1455db994();
                        v938 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v937 = v938->f0x8_8;
                    }
                } else {
                    v939 = (void *)local_90;
                    v936 = (v929 & 0xffffffffffffff00) | *(uint8_t *)v939;
                    v937 = 1;
                }
                v940 = ((uint64_t)((uint8_t)v936 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v940 = *(uint32_u *)v940 | 8;
                if (v937 == 0) {
                    sub_1455db994();
                    rbp = (v936 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v936 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v941 = *(v256_u *)local_88;
                v942 = *(uint8_t *)v1;
                v943 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v942) << 2);
                v908 = trunc128_256(v941);
                v909 = extract128_256(v941, 128);
                v906 = v942;
            } else {
                v944 = concat256_128(v909, v908);
                *(v256_t *)g_148fcf880 = or256(v944, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v944, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v943 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v943 = *(uint8_t *)v943 | 8;
            *(uint64_u *)(g_148fcaeb8 + v910) = 0;
            *(uint32_u *)(g_148fcaec0 + v910) = 0;
            v910 = v910 + 2044;
        } while (v910 != 0x30cc);
        v904 = (uint8_t)(uint64_t)&v907->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v945);
        v906 = (v945 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v906 & 1) != 0) {
        v946 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v947 = v946->f0x8_8;
        if (v947 != 0) {
            v948 = v947;
        } else {
            sub_1455db994();
            v949 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v948 = v949->f0x8_8;
        }
        v950 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v951 = *(ptr_u *)v950;
        if (v951 != NULL) {
            if (v948 == 0) {
                sub_1455db994();
                v952 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v951 = *(ptr_u *)v950;
                v948 = v952->f0x8_8;
                v904 = v950;
            }
            v951->f0x20_64 = v951->f0x20_64 | 0x10000000000;
        }
        if (v948 == 0) {
            sub_1455db994();
            v953 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v948 = v953->f0x8_8;
        }
        v954 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v955 = *(ptr_u *)v954;
        if (v955 != NULL) {
            if (v948 == 0) {
                sub_1455db994();
                v956 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v955 = *(ptr_u *)v954;
                v948 = v956->f0x8_8;
                v904 = v954;
            }
            v955->f0x20_64 = v955->f0x20_64 | 0x10000000000;
        }
        if (v948 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v957 = (void *)&g_148fcf8c4;
        } else {
            v958 = (void *)*(uint64_t __seg_gs *)0x58;
            v959 = *(uint64_u *)v958 + 4756;
            v960 = *(ptr_u *)(v958 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v960->f0x8_8 == 0) {
                sub_1455db994();
                v961 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v959;
                v962 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v963 = v962->f0x8_8;
                if (v963 != 0) {
                    v964 = v963;
                } else {
                    sub_1455db994();
                    v965 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v964 = v965->f0x8_8;
                }
            } else {
                v961 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v959;
                v964 = 1;
            }
            v966 = ((uint64_t)((uint8_t)v961 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v966 = *(uint32_u *)v966 | 1;
            if (v964 == 0) {
                sub_1455db994();
                rbp = (v961 & 0xffffffffffffff00) | *(uint8_t *)v959;
                v967 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v968 = v967->f0x8_8;
                if (v968 != 0) {
                    v969 = v968;
                } else {
                    sub_1455db994();
                    v970 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v969 = v970->f0x8_8;
                }
            } else {
                rbp = (v961 & 0xffffffffffffff00) | *(uint8_t *)v959;
                v969 = 1;
            }
            v971 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v971 = *(uint32_u *)v971 | 1;
            if (v969 == 0) {
                sub_1455db994();
                v904 = *(uint8_t *)v959;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v904 = *(uint8_t *)v959;
            }
            v957 = (void *)&g_148fcf8b0 + ((uint64_t)(v904 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v957 = *(uint8_t *)v957 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v972 = (void *)*(uint64_t __seg_gs *)0x58;
            v973 = *(uint8_t *)(*(uint64_u *)v972 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v972 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v973 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v974 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fca270 + ((v973 + (uint32_t)v974) << 7)) = 0;
        v975 = v974;
    } else {
        v976 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v977 = u128(0x100000001, 0x100000001);
        v978 = u128(0x100000001, 0x100000001);
        v979 = 80;
        do {
            v980 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v981 = v980->f0x8_8;
            if (v981 == 0) {
                *(v256_u *)local_88 = concat256_128(v978, v977);
                sub_1455db994();
                v982 = *(v256_u *)local_88;
                v983 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v984 = ((uint64_t)v983 & 0xffffffffffffff00) | v983->f0x8_8;
                v977 = trunc128_256(v982);
                v978 = extract128_256(v982, 128);
            } else {
                v984 = ((uint64_t)v980 & 0xffffffffffffff00) | v981;
            }
            v985 = (struct s_145c875b0_36 *)v976->f0x12a8_64;
            if (v985 != NULL) {
                if ((uint8_t)v984 == 0) {
                    *(v256_u *)local_88 = concat256_128(v978, v977);
                    sub_1455db994();
                    v986 = *(v256_u *)local_88;
                    v987 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v985 = (struct s_145c875b0_36 *)v976->f0x12a8_64;
                    v984 = ((uint64_t)v987 & 0xffffffffffffff00) | v987->f0x8_8;
                    v977 = trunc128_256(v986);
                    v978 = extract128_256(v986, 128);
                }
                v985->f0x20_64 = v985->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v984 == 0) {
                *(v256_u *)local_88 = concat256_128(v978, v977);
                sub_1455db994();
                v988 = *(v256_u *)local_88;
                v989 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v977 = trunc128_256(v988);
                v978 = extract128_256(v988, 128);
                v984 = ((uint64_t)v989 & 0xffffffffffffff00) | v989->f0x8_8;
            }
            v990 = (struct s_145c875b0_37 *)v976->f0x1108_64;
            if (v990 != NULL) {
                *(v256_u *)local_88 = concat256_128(v978, v977);
                if ((uint8_t)v984 == 0) {
                    sub_1455db994();
                    v991 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v990 = (struct s_145c875b0_37 *)v976->f0x1108_64;
                    v984 = ((uint64_t)v991 & 0xffffffffffffff00) | v991->f0x8_8;
                }
                v992 = *(v256_u *)local_88;
                v990->f0x20_64 = v990->f0x20_64 | 0x10000000000;
                v977 = trunc128_256(v992);
                v978 = extract128_256(v992, 128);
            }
            if ((uint8_t)v984 == 0) {
                *(v256_u *)local_88 = concat256_128(v978, v977);
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v984);
                v993 = *(v256_u *)local_88;
                v977 = trunc128_256(v993);
                v978 = extract128_256(v993, 128);
            }
            v994 = *(uint8_t *)v1;
            v975 = v994;
            if (v994 == 1) {
                v995 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v978, v977);
                local_90 = *(uint64_u *)v995 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v995 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v996 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v997 = v996->f0x8_8;
                    v998 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v997 != 0) {
                        v999 = v997;
                    } else {
                        sub_1455db994();
                        v1000 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v999 = v1000->f0x8_8;
                    }
                } else {
                    v1001 = (void *)local_90;
                    v998 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v1001;
                    v999 = 1;
                }
                v1002 = ((uint64_t)((uint8_t)v998 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1002 = *(uint32_u *)v1002 | 1;
                if (v999 == 0) {
                    sub_1455db994();
                    v1003 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1004 = v1003->f0x8_8;
                    v1005 = (v998 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v1004 != 0) {
                        v1006 = v1004;
                    } else {
                        sub_1455db994();
                        v1007 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1006 = v1007->f0x8_8;
                    }
                } else {
                    v1008 = (void *)local_90;
                    v1005 = (v998 & 0xffffffffffffff00) | *(uint8_t *)v1008;
                    v1006 = 1;
                }
                v1009 = ((uint64_t)((uint8_t)v1005 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1009 = *(uint32_u *)v1009 | 1;
                if (v1006 == 0) {
                    sub_1455db994();
                    rbp = (v1005 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v1005 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v1010 = *(v256_u *)local_88;
                v1011 = *(uint8_t *)v1;
                v1012 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v1011) << 2);
                v977 = trunc128_256(v1010);
                v978 = extract128_256(v1010, 128);
                v975 = v1011;
            } else {
                v1013 = concat256_128(v978, v977);
                *(v256_t *)g_148fcf880 = or256(v1013, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v1013, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v1012 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1012 = *(uint8_t *)v1012 | 1;
            *(uint32_u *)(g_148fca220 + v979) = 0;
            v979 = v979 + 128;
        } while (v979 != 848);
        v973 = (uint8_t)(uint64_t)&v976->f0x12a8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v975 = *(uint8_t *)v1;
    }
    if ((v975 & 1) == 0) {
        v1014 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1015 = u128(0x100000001, 0x100000001);
        v1016 = u128(0x100000001, 0x100000001);
        v1017 = 88;
        for (;;) {
            v1018 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1019 = v1018->f0x8_8;
            if (v1019 == 0) {
                *(v256_u *)local_88 = concat256_128(v1016, v1015);
                sub_1455db994();
                v1020 = *(v256_u *)local_88;
                v1021 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1022 = v1021->f0x8_8;
                v1015 = trunc128_256(v1020);
                v1016 = extract128_256(v1020, 128);
            } else {
                v1022 = v1019;
            }
            v1023 = (struct s_145c875b0_36 *)v1014->f0x12a8_64;
            if (v1023 != NULL) {
                if (v1022 == 0) {
                    *(v256_u *)local_88 = concat256_128(v1016, v1015);
                    sub_1455db994();
                    v1024 = *(v256_u *)local_88;
                    v1025 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1023 = (struct s_145c875b0_36 *)v1014->f0x12a8_64;
                    v1022 = v1025->f0x8_8;
                    v1015 = trunc128_256(v1024);
                    v1016 = extract128_256(v1024, 128);
                }
                v1023->f0x20_64 = v1023->f0x20_64 | 0x10000000000;
            }
            if (v1022 == 0) {
                *(v256_u *)local_88 = concat256_128(v1016, v1015);
                sub_1455db994();
                v1026 = *(v256_u *)local_88;
                v1027 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1015 = trunc128_256(v1026);
                v1016 = extract128_256(v1026, 128);
                v1022 = v1027->f0x8_8;
            }
            v1028 = (struct s_145c875b0_37 *)v1014->f0x1108_64;
            if (v1028 != NULL) {
                *(v256_u *)local_88 = concat256_128(v1016, v1015);
                if (v1022 == 0) {
                    sub_1455db994();
                    v1029 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1028 = (struct s_145c875b0_37 *)v1014->f0x1108_64;
                    v1022 = v1029->f0x8_8;
                }
                v1030 = *(v256_u *)local_88;
                v1028->f0x20_64 = v1028->f0x20_64 | 0x10000000000;
                v1015 = trunc128_256(v1030);
                v1016 = extract128_256(v1030, 128);
            }
            if (v1022 == 0) {
                *(v256_u *)local_88 = concat256_128(v1016, v1015);
                sub_1455db994();
                v1031 = *(v256_u *)local_88;
                v1015 = trunc128_256(v1031);
                v1016 = extract128_256(v1031, 128);
            }
            if (*(uint8_t *)v1 == 1) {
                v1032 = (void *)*(uint64_t __seg_gs *)0x58;
                *(v256_u *)local_88 = concat256_128(v1016, v1015);
                local_90 = *(uint64_u *)v1032 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v1032 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v1033 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1034 = v1033->f0x8_8;
                    v1035 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v1034 != 0) {
                        v1036 = v1034;
                    } else {
                        sub_1455db994();
                        v1037 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1036 = v1037->f0x8_8;
                    }
                } else {
                    v1038 = (void *)local_90;
                    v1035 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v1038;
                    v1036 = 1;
                }
                v1039 = ((uint64_t)((uint8_t)v1035 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1039 = *(uint32_u *)v1039 | 1;
                if (v1036 == 0) {
                    sub_1455db994();
                    v1040 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v1041 = v1040->f0x8_8;
                    v1042 = (v1035 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (v1041 != 0) {
                        v1043 = v1041;
                    } else {
                        sub_1455db994();
                        v1044 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v1043 = v1044->f0x8_8;
                    }
                } else {
                    v1045 = (void *)local_90;
                    v1042 = (v1035 & 0xffffffffffffff00) | *(uint8_t *)v1045;
                    v1043 = 1;
                }
                v1046 = ((uint64_t)((uint8_t)v1042 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1046 = *(uint32_u *)v1046 | 1;
                if (v1043 == 0) {
                    sub_1455db994();
                    rbp = (v1042 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v1042 & 0xffffffffffffff00) | *(uint8_t *)local_90;
                }
                v1047 = *(v256_u *)local_88;
                v1048 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
                v1015 = trunc128_256(v1047);
                v1016 = extract128_256(v1047, 128);
            } else {
                v1049 = concat256_128(v1016, v1015);
                *(v256_t *)g_148fcf880 = or256(v1049, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v1049, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v1048 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v1048 = *(uint8_t *)v1048 | 1;
            *(uint32_u *)(g_148fca220 + v1017) = 0;
            if (v1017 == 728) {
                sub_144d9efb0(); return;
            }
            v1017 = v1017 + 128;
        }
    }
    v1050 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v1051 = v1050->f0x8_8;
    if (v1051 != 0) {
        v1052 = ((uint64_t)v1050 & 0xffffffffffffff00) | v1051;
    } else {
        sub_1455db994();
        v1053 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v1052 = ((uint64_t)v1053 & 0xffffffffffffff00) | v1053->f0x8_8;
    }
    v1054 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v1055 = *(ptr_u *)v1054;
    if (v1055 != NULL) {
        if ((uint8_t)v1052 == 0) {
            sub_1455db994();
            v1056 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1055 = *(ptr_u *)v1054;
            v1052 = ((uint64_t)v1056 & 0xffffffffffffff00) | v1056->f0x8_8;
            v973 = v1054;
        }
        v1055->f0x20_64 = v1055->f0x20_64 | 0x10000000000;
    }
    if ((uint8_t)v1052 == 0) {
        sub_1455db994();
        v1057 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v1052 = ((uint64_t)v1057 & 0xffffffffffffff00) | v1057->f0x8_8;
    }
    v1058 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v1059 = *(ptr_u *)v1058;
    if (v1059 != NULL) {
        if ((uint8_t)v1052 == 0) {
            sub_1455db994();
            v1060 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v1059 = *(ptr_u *)v1058;
            v1052 = ((uint64_t)v1060 & 0xffffffffffffff00) | v1060->f0x8_8;
            v973 = v1058;
        }
        v1059->f0x20_64 = v1059->f0x20_64 | 0x10000000000;
    }
    if ((uint8_t)v1052 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1052);
    }
    v1061 = *(uint8_t *)v1;
    v1062 = v1061;
    if (v1061 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v1063 = (void *)&g_148fcf8c4;
    } else {
        v1064 = (void *)*(uint64_t __seg_gs *)0x58;
        v1065 = *(uint64_u *)v1064 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v1064 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1066 = *(uint8_t *)v1065;
            v973 = v1066;
            v1067 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v1067->f0x8_8 == 0) {
                sub_1455db994();
                v1068 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1069 = *(uint8_t *)v1;
                v1070 = v1066 + (uint32_t)v1069;
                v1071 = (v1070 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v1071 = *(uint32_u *)v1071 | 1;
                if (v1068->f0x8_8 != 0) {
                    v973 = *(uint8_t *)v1065;
                    v1062 = v1069;
                    goto L_b781;
                }
                sub_1455db994();
                v1072 = *(uint8_t *)v1065;
                v973 = v1072;
                v1073 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v1073->f0x8_8 != 0) {
                    v1062 = *(uint8_t *)v1;
                    goto L_b781;
                }
                sub_1455db994();
                v1074 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v1075 = v1072 + (uint32_t)*(uint8_t *)v1;
                v1076 = (v1075 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v1076 = *(uint32_u *)v1076 | 1;
                if (v1074->f0x8_8 != 0) {
                    v973 = *(uint8_t *)v1065;
                    goto L_b782;
                }
                sub_1455db994();
                v973 = *(uint8_t *)v1065;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b782;
                sub_1455db994();
                goto L_b782;
            }
            v1062 = *(uint8_t *)v1;
        } else {
            v973 = *(uint8_t *)v1065;
        }
        v1077 = ((uint64_t)(v1062 + (uint32_t)v973) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v1077 = *(uint8_t *)v1077 | 1;
    L_b781:
        v1078 = ((uint64_t)(v1062 + (uint32_t)v973) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v1078 = *(uint8_t *)v1078 | 1;
    L_b782:
        v1063 = (void *)&g_148fcf8b0 + ((uint64_t)(v973 + (uint32_t)*(uint8_t *)v1) << 2);
    }
    *(uint8_t *)v1063 = *(uint8_t *)v1063 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1079 = (void *)*(uint64_t __seg_gs *)0x58;
        v1080 = *(uint8_t *)(*(uint64_u *)v1079 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1079 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v1080 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(uint32_u *)(g_148fca278 + ((v1080 + (uint32_t)*(uint8_t *)v1) << 7)) = 0;
    sub_144d9efb0(); return;
}
